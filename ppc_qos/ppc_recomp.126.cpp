#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825D378C"))) PPC_WEAK_FUNC(sub_825D378C);
PPC_FUNC_IMPL(__imp__sub_825D378C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D3790"))) PPC_WEAK_FUNC(sub_825D3790);
PPC_FUNC_IMPL(__imp__sub_825D3790) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x825d37d4
	if (!cr6.eq) goto loc_825D37D4;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825d3820
	if (cr6.eq) goto loc_825D3820;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d3530
	ctx.lr = 0x825D37C4;
	sub_825D3530(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82424730
	ctx.lr = 0x825D37D0;
	sub_82424730(ctx, base);
	// b 0x825d3818
	goto loc_825D3818;
loc_825D37D4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne cr6,0x825d37f8
	if (!cr6.eq) goto loc_825D37F8;
	// bl 0x825d3530
	ctx.lr = 0x825D37E4;
	sub_825D3530(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x82424730
	ctx.lr = 0x825D37F0;
	sub_82424730(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x825d381c
	goto loc_825D381C;
loc_825D37F8:
	// bl 0x825d3530
	ctx.lr = 0x825D37FC;
	sub_825D3530(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d3530
	ctx.lr = 0x825D3804;
	sub_825D3530(ctx, base);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x825d30c0
	ctx.lr = 0x825D3810;
	sub_825D30C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d35a8
	ctx.lr = 0x825D3818;
	sub_825D35A8(ctx, base);
loc_825D3818:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_825D381C:
	// bl 0x825d35a8
	ctx.lr = 0x825D3820;
	sub_825D35A8(ctx, base);
loc_825D3820:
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

__attribute__((alias("__imp__sub_825D3838"))) PPC_WEAK_FUNC(sub_825D3838);
PPC_FUNC_IMPL(__imp__sub_825D3838) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824240d8
	sub_824240D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825D3840"))) PPC_WEAK_FUNC(sub_825D3840);
PPC_FUNC_IMPL(__imp__sub_825D3840) {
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
	// clrlwi r10,r5,31
	ctx.r10.u64 = ctx.r5.u32 & 0x1;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// beq cr6,0x825d38a0
	if (cr6.eq) goto loc_825D38A0;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d38a0
	if (!cr6.eq) goto loc_825D38A0;
	// bl 0x825d3530
	ctx.lr = 0x825D3884;
	sub_825D3530(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82424730
	ctx.lr = 0x825D3890;
	sub_82424730(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d35a8
	ctx.lr = 0x825D3898;
	sub_825D35A8(ctx, base);
	// li r31,1
	r31.s64 = 1;
	// b 0x825d38c8
	goto loc_825D38C8;
loc_825D38A0:
	// li r11,4
	r11.s64 = 4;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r4,-1
	ctx.r4.s64 = -1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82424730
	ctx.lr = 0x825D38B4;
	sub_82424730(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x825c09e0
	ctx.lr = 0x825D38C4;
	sub_825C09E0(ctx, base);
	// li r31,0
	r31.s64 = 0;
loc_825D38C8:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x824240e0
	ctx.lr = 0x825D38D0;
	sub_824240E0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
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

__attribute__((alias("__imp__sub_825D38F4"))) PPC_WEAK_FUNC(sub_825D38F4);
PPC_FUNC_IMPL(__imp__sub_825D38F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D38F8"))) PPC_WEAK_FUNC(sub_825D38F8);
PPC_FUNC_IMPL(__imp__sub_825D38F8) {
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
	ctx.lr = 0x825D3900;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	r26.s64 = 0;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// bl 0x825d3058
	ctx.lr = 0x825D3924;
	sub_825D3058(ctx, base);
	// li r29,1
	r29.s64 = 1;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825d3934
	if (cr6.eq) goto loc_825D3934;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
loc_825D3934:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d3058
	ctx.lr = 0x825D3940;
	sub_825D3058(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825d394c
	if (cr6.eq) goto loc_825D394C;
	// ori r8,r8,2
	ctx.r8.u64 = ctx.r8.u64 | 2;
loc_825D394C:
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// beq cr6,0x825d3ac8
	if (cr6.eq) goto loc_825D3AC8;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// beq cr6,0x825d3ab0
	if (cr6.eq) goto loc_825D3AB0;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// beq cr6,0x825d3970
	if (cr6.eq) goto loc_825D3970;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825D3970:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// clrlwi r10,r5,31
	ctx.r10.u64 = ctx.r5.u32 & 0x1;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// lwz r11,32(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// stw r8,32(r30)
	PPC_STORE_U32(r30.u32 + 32, ctx.r8.u32);
	// beq cr6,0x825d3a34
	if (cr6.eq) goto loc_825D3A34;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// bne cr6,0x825d39f4
	if (!cr6.eq) goto loc_825D39F4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne cr6,0x825d39c0
	if (!cr6.eq) goto loc_825D39C0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x825d3790
	ctx.lr = 0x825D39B8;
	sub_825D3790(ctx, base);
	// li r31,3
	r31.s64 = 3;
	// b 0x825d3a8c
	goto loc_825D3A8C;
loc_825D39C0:
	// bl 0x825d3530
	ctx.lr = 0x825D39C4;
	sub_825D3530(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// lwz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x825d30c0
	ctx.lr = 0x825D39D8;
	sub_825D30C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d35a8
	ctx.lr = 0x825D39E0;
	sub_825D35A8(ctx, base);
	// stw r29,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r29.u32);
	// lwz r3,20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// bl 0x825c09e0
	ctx.lr = 0x825D39EC;
	sub_825C09E0(ctx, base);
	// mr r31,r29
	r31.u64 = r29.u64;
	// b 0x825d3a8c
	goto loc_825D3A8C;
loc_825D39F4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d3a34
	if (!cr6.eq) goto loc_825D3A34;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d3530
	ctx.lr = 0x825D3A04;
	sub_825D3530(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x825d30c0
	ctx.lr = 0x825D3A18;
	sub_825D30C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d35a8
	ctx.lr = 0x825D3A20;
	sub_825D35A8(ctx, base);
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x825c09e0
	ctx.lr = 0x825D3A2C;
	sub_825C09E0(ctx, base);
	// li r31,2
	r31.s64 = 2;
	// b 0x825d3a8c
	goto loc_825D3A8C;
loc_825D3A34:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d3618
	ctx.lr = 0x825D3A40;
	sub_825D3618(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825d3a5c
	if (!cr6.eq) goto loc_825D3A5C;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82424790
	ctx.lr = 0x825D3A58;
	sub_82424790(ctx, base);
	// b 0x825d3a64
	goto loc_825D3A64;
loc_825D3A5C:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x825c09e0
	ctx.lr = 0x825D3A64;
	sub_825C09E0(ctx, base);
loc_825D3A64:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r29,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r29.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825d3a80
	if (!cr6.eq) goto loc_825D3A80;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x82424790
	ctx.lr = 0x825D3A7C;
	sub_82424790(ctx, base);
	// b 0x825d3a88
	goto loc_825D3A88;
loc_825D3A80:
	// lwz r3,20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// bl 0x825c09e0
	ctx.lr = 0x825D3A88;
	sub_825C09E0(ctx, base);
loc_825D3A88:
	// mr r31,r26
	r31.u64 = r26.u64;
loc_825D3A8C:
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// bl 0x824240e0
	ctx.lr = 0x825D3A94;
	sub_824240E0(ctx, base);
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// bl 0x824240e0
	ctx.lr = 0x825D3A9C;
	sub_824240E0(ctx, base);
	// stw r26,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r26.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r26,4(r27)
	PPC_STORE_U32(r27.u32 + 4, r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825D3AB0:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d3840
	ctx.lr = 0x825D3ABC;
	sub_825D3840(ctx, base);
	// rlwinm r3,r3,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825D3AC8:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d3840
	ctx.lr = 0x825D3AD4;
	sub_825D3840(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825D3ADC"))) PPC_WEAK_FUNC(sub_825D3ADC);
PPC_FUNC_IMPL(__imp__sub_825D3ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D3AE0"))) PPC_WEAK_FUNC(sub_825D3AE0);
PPC_FUNC_IMPL(__imp__sub_825D3AE0) {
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
	// bl 0x82425810
	ctx.lr = 0x825D3AF0;
	sub_82425810(ctx, base);
	// lis r11,-31665
	r11.s64 = -2075197440;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r10,r11,-16664
	ctx.r10.s64 = r11.s64 + -16664;
	// lwz r11,-16664(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16664);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d3b10
	if (!cr6.eq) goto loc_825D3B10;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_825D3B10:
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r11,r11,r9
	r11.s64 = ctx.r9.s64 - r11.s64;
	// lis r9,-16384
	ctx.r9.s64 = -1073741824;
	// subf r8,r3,r11
	ctx.r8.s64 = r11.s64 - ctx.r3.s64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x825d3b30
	if (cr6.gt) goto loc_825D3B30;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r11.u32);
loc_825D3B30:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825D3B40"))) PPC_WEAK_FUNC(sub_825D3B40);
PPC_FUNC_IMPL(__imp__sub_825D3B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x825D3B48;
	// stfd f29,-144(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -144, f29.u64);
	// stfd f30,-136(r1)
	PPC_STORE_U64(ctx.r1.u32 + -136, f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// mr r18,r4
	r18.u64 = ctx.r4.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// mr r20,r8
	r20.u64 = ctx.r8.u64;
	// lfs f29,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f29.f64 = double(temp.f32);
	// li r26,0
	r26.s64 = 0;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r30,0(r21)
	r30.u64 = PPC_LOAD_U32(r21.u32 + 0);
	// lwz r28,4(r21)
	r28.u64 = PPC_LOAD_U32(r21.u32 + 4);
	// fmr f31,f29
	f31.f64 = f29.f64;
	// lwz r31,8(r21)
	r31.u64 = PPC_LOAD_U32(r21.u32 + 8);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, ctx.xer);
	// fmr f30,f29
	f30.f64 = f29.f64;
	// bge cr6,0x825d3bc0
	if (!cr6.lt) goto loc_825D3BC0;
	// li r11,0
	r11.s64 = 0;
loc_825D3BA0:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// lfsx f31,r11,r22
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + r22.u32);
	f31.f64 = double(temp.f32);
	// fneg f30,f31
	f30.u64 = f31.u64 ^ 0x8000000000000000;
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r24
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r24.u32);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, ctx.xer);
	// blt cr6,0x825d3ba0
	if (cr6.lt) goto loc_825D3BA0;
loc_825D3BC0:
	// addi r23,r3,8
	r23.s64 = ctx.r3.s64 + 8;
	// li r6,2
	ctx.r6.s64 = 2;
	// cmplwi cr6,r18,2
	cr6.compare<uint32_t>(r18.u32, 2, ctx.xer);
	// ble cr6,0x825d3e24
	if (!cr6.gt) goto loc_825D3E24;
	// lis r11,-31665
	r11.s64 = -2075197440;
	// li r25,-1
	r25.s64 = -1;
	// addi r19,r11,-16656
	r19.s64 = r11.s64 + -16656;
loc_825D3BDC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d3bf8
	if (!cr6.eq) goto loc_825D3BF8;
	// cmplw cr6,r28,r20
	cr6.compare<uint32_t>(r28.u32, r20.u32, ctx.xer);
	// bge cr6,0x825d3e24
	if (!cr6.lt) goto loc_825D3E24;
	// lwz r30,0(r28)
	r30.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// li r31,32
	r31.s64 = 32;
loc_825D3BF8:
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d3c68
	if (cr6.eq) goto loc_825D3C68;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d3c4c
	if (!cr6.lt) goto loc_825D3C4C;
	// cmplw cr6,r28,r20
	cr6.compare<uint32_t>(r28.u32, r20.u32, ctx.xer);
	// bge cr6,0x825d3e24
	if (!cr6.lt) goto loc_825D3E24;
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// subfic r10,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r10.s64 = 4 - r31.s64;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// slw r9,r11,r31
	ctx.r9.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 | r30.u64;
	// srw r30,r11,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r11,r8,28
	r11.u64 = ctx.r8.u32 & 0xF;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// lbzx r11,r11,r19
	r11.u64 = PPC_LOAD_U8(r11.u32 + r19.u32);
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r27,r11,r6
	r27.u64 = r11.u64 + ctx.r6.u64;
	// b 0x825d3c6c
	goto loc_825D3C6C;
loc_825D3C4C:
	// clrlwi r11,r30,28
	r11.u64 = r30.u32 & 0xF;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// lbzx r11,r11,r19
	r11.u64 = PPC_LOAD_U8(r11.u32 + r19.u32);
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r27,r11,r6
	r27.u64 = r11.u64 + ctx.r6.u64;
	// b 0x825d3c6c
	goto loc_825D3C6C;
loc_825D3C68:
	// addi r27,r6,8
	r27.s64 = ctx.r6.s64 + 8;
loc_825D3C6C:
	// cmplw cr6,r27,r18
	cr6.compare<uint32_t>(r27.u32, r18.u32, ctx.xer);
	// ble cr6,0x825d3c78
	if (!cr6.gt) goto loc_825D3C78;
	// mr r27,r18
	r27.u64 = r18.u64;
loc_825D3C78:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d3cac
	if (!cr6.lt) goto loc_825D3CAC;
	// cmplw cr6,r28,r20
	cr6.compare<uint32_t>(r28.u32, r20.u32, ctx.xer);
	// bge cr6,0x825d3e24
	if (!cr6.lt) goto loc_825D3E24;
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// subfic r10,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r10.s64 = 4 - r31.s64;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// slw r9,r11,r31
	ctx.r9.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 | r30.u64;
	// srw r30,r11,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r11,r8,28
	r11.u64 = ctx.r8.u32 & 0xF;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// b 0x825d3cb8
	goto loc_825D3CB8;
loc_825D3CAC:
	// clrlwi r11,r30,28
	r11.u64 = r30.u32 & 0xF;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
loc_825D3CB8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d3d18
	if (!cr6.eq) goto loc_825D3D18;
	// subf r11,r6,r27
	r11.s64 = r27.s64 - ctx.r6.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825D3CD8;
	sub_825A8B10(ctx, base);
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// add r23,r29,r23
	r23.u64 = r29.u64 + r23.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwzx r10,r11,r24
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r24.u32);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r27,r9
	cr6.compare<uint32_t>(r27.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x825d3e1c
	if (!cr6.gt) goto loc_825D3E1C;
loc_825D3CF4:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// lfsx f31,r11,r22
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + r22.u32);
	f31.f64 = double(temp.f32);
	// fneg f30,f31
	f30.u64 = f31.u64 ^ 0x8000000000000000;
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r24
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r24.u32);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r27,r9
	cr6.compare<uint32_t>(r27.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x825d3cf4
	if (cr6.gt) goto loc_825D3CF4;
	// b 0x825d3e1c
	goto loc_825D3E1C;
loc_825D3D18:
	// cmplw cr6,r6,r27
	cr6.compare<uint32_t>(ctx.r6.u32, r27.u32, ctx.xer);
	// bge cr6,0x825d3e1c
	if (!cr6.lt) goto loc_825D3E1C;
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r7,r22,r24
	ctx.r7.s64 = r24.s64 - r22.s64;
	// add r8,r10,r22
	ctx.r8.u64 = ctx.r10.u64 + r22.u64;
loc_825D3D2C:
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x825d3d4c
	if (!cr6.eq) goto loc_825D3D4C;
	// lfs f31,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	f31.f64 = double(temp.f32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// fneg f30,f31
	f30.u64 = f31.u64 ^ 0x8000000000000000;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
loc_825D3D4C:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d3d8c
	if (!cr6.lt) goto loc_825D3D8C;
	// cmplw cr6,r28,r20
	cr6.compare<uint32_t>(r28.u32, r20.u32, ctx.xer);
	// bge cr6,0x825d3e1c
	if (!cr6.lt) goto loc_825D3E1C;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// subfic r4,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r4.s64 = 32 - r11.s64;
	// subf r3,r31,r11
	ctx.r3.s64 = r11.s64 - r31.s64;
	// slw r10,r5,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// srw r4,r25,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r4.u8 & 0x3F));
	// subf r10,r11,r31
	ctx.r10.s64 = r31.s64 - r11.s64;
	// and r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 & ctx.r9.u64;
	// srw r30,r5,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r3.u8 & 0x3F));
	// addi r31,r10,32
	r31.s64 = ctx.r10.s64 + 32;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// b 0x825d3da0
	goto loc_825D3DA0;
loc_825D3D8C:
	// subfic r10,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r10.s64 = 32 - r11.s64;
	// subf r31,r11,r31
	r31.s64 = r31.s64 - r11.s64;
	// srw r9,r25,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r10.u8 & 0x3F));
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// srw r30,r30,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
loc_825D3DA0:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825d3e08
	if (cr6.eq) goto loc_825D3E08;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d3dc4
	if (!cr6.eq) goto loc_825D3DC4;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d3dd0
	goto loc_825D3DD0;
loc_825D3DC4:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D3DD0:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d3de4
	if (cr6.eq) goto loc_825D3DE4;
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = f30.f64;
	// b 0x825d3de8
	goto loc_825D3DE8;
loc_825D3DE4:
	// fmr f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = f31.f64;
loc_825D3DE8:
	// extsw r10,r9
	ctx.r10.s64 = ctx.r9.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,0(r23)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r23.u32 + 0, temp.u32);
	// b 0x825d3e0c
	goto loc_825D3E0C;
loc_825D3E08:
	// stfs f29,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r23.u32 + 0, temp.u32);
loc_825D3E0C:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// cmplw cr6,r6,r27
	cr6.compare<uint32_t>(ctx.r6.u32, r27.u32, ctx.xer);
	// blt cr6,0x825d3d2c
	if (cr6.lt) goto loc_825D3D2C;
loc_825D3E1C:
	// cmplw cr6,r6,r18
	cr6.compare<uint32_t>(ctx.r6.u32, r18.u32, ctx.xer);
	// blt cr6,0x825d3bdc
	if (cr6.lt) goto loc_825D3BDC;
loc_825D3E24:
	// stw r28,4(r21)
	PPC_STORE_U32(r21.u32 + 4, r28.u32);
	// stw r30,0(r21)
	PPC_STORE_U32(r21.u32 + 0, r30.u32);
	// stw r31,8(r21)
	PPC_STORE_U32(r21.u32 + 8, r31.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f29,-144(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f30,-136(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_825D3E44"))) PPC_WEAK_FUNC(sub_825D3E44);
PPC_FUNC_IMPL(__imp__sub_825D3E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D3E48"))) PPC_WEAK_FUNC(sub_825D3E48);
PPC_FUNC_IMPL(__imp__sub_825D3E48) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x825D3E50;
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, f31.u64);
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// ld r12,-12288(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -12288);
	// ld r12,-16384(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16384);
	// stwu r1,-16720(r1)
	ea = -16720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r25,r6,31
	r25.u64 = ctx.r6.u32 & 0x1;
	// lwz r30,16804(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 16804);
	// mr r20,r9
	r20.u64 = ctx.r9.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
	// mr r21,r8
	r21.u64 = ctx.r8.u64;
	// li r11,0
	r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x825d3ecc
	if (cr6.eq) goto loc_825D3ECC;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// blt cr6,0x825d3eb8
	if (cr6.lt) goto loc_825D3EB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,16720
	ctx.r1.s64 = ctx.r1.s64 + 16720;
	// lfd f31,-112(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	return;
loc_825D3EB8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// li r11,30
	r11.s64 = 30;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
loc_825D3ECC:
	// addi r28,r1,224
	r28.s64 = ctx.r1.s64 + 224;
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x825d4294
	if (cr6.eq) goto loc_825D4294;
	// lis r8,-31665
	ctx.r8.s64 = -2075197440;
	// lwz r23,16820(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 16820);
	// lwz r29,16812(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 16812);
	// addi r31,r8,-16152
	r31.s64 = ctx.r8.s64 + -16152;
	// b 0x825d3ef8
	goto loc_825D3EF8;
loc_825D3EF0:
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_825D3EF8:
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(r11.u32, 29, ctx.xer);
	// bge cr6,0x825d3f30
	if (!cr6.lt) goto loc_825D3F30;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4294
	if (!cr6.lt) goto loc_825D4294;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r7,r11,29
	xer.ca = r11.u32 <= 29;
	ctx.r7.s64 = 29 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r6,r8,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (r11.u8 & 0x3F));
	// or r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// srw r9,r8,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// clrlwi r8,r5,3
	ctx.r8.u64 = ctx.r5.u32 & 0x1FFFFFFF;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// b 0x825d3f3c
	goto loc_825D3F3C;
loc_825D3F30:
	// clrlwi r8,r9,3
	ctx.r8.u64 = ctx.r9.u32 & 0x1FFFFFFF;
	// rlwinm r9,r9,3,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0x7;
	// addi r11,r11,-29
	r11.s64 = r11.s64 + -29;
loc_825D3F3C:
	// rlwinm r5,r8,27,5,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// rlwinm r6,r8,2,25,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x7C;
	// rlwinm r5,r5,0,9,7
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// rlwinm r4,r8,0,3,3
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x10000000;
	// clrldi r5,r5,32
	ctx.r5.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// std r5,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r5.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfsx f11,r6,r31
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// beq cr6,0x825d3f74
	if (cr6.eq) goto loc_825D3F74;
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
loc_825D3F74:
	// stfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(r11.u32, 29, ctx.xer);
	// bge cr6,0x825d3fb0
	if (!cr6.lt) goto loc_825D3FB0;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4294
	if (!cr6.lt) goto loc_825D4294;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r7,r11,29
	xer.ca = r11.u32 <= 29;
	ctx.r7.s64 = 29 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r6,r8,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (r11.u8 & 0x3F));
	// or r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// srw r9,r8,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// clrlwi r8,r5,3
	ctx.r8.u64 = ctx.r5.u32 & 0x1FFFFFFF;
	// b 0x825d3fbc
	goto loc_825D3FBC;
loc_825D3FB0:
	// clrlwi r8,r9,3
	ctx.r8.u64 = ctx.r9.u32 & 0x1FFFFFFF;
	// rlwinm r9,r9,3,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0x7;
	// addi r11,r11,-29
	r11.s64 = r11.s64 + -29;
loc_825D3FBC:
	// rlwinm r5,r8,27,5,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// rlwinm r6,r8,2,25,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x7C;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// rlwinm r5,r5,0,9,7
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// rlwinm r4,r8,0,3,3
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x10000000;
	// clrldi r5,r5,32
	ctx.r5.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// std r5,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r5.u64);
	// lfsx f11,r6,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + r31.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfd f0,104(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// beq cr6,0x825d3ffc
	if (cr6.eq) goto loc_825D3FFC;
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
loc_825D3FFC:
	// stfs f0,4(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 4, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, ctx.xer);
	// blt cr6,0x825d41b8
	if (cr6.lt) goto loc_825D41B8;
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
loc_825D4010:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// bge cr6,0x825d4044
	if (!cr6.lt) goto loc_825D4044;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4240
	if (!cr6.lt) goto loc_825D4240;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r7,r11,8
	xer.ca = r11.u32 <= 8;
	ctx.r7.s64 = 8 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r4,r8,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (r11.u8 & 0x3F));
	// or r3,r4,r9
	ctx.r3.u64 = ctx.r4.u64 | ctx.r9.u64;
	// srw r7,r8,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// b 0x825d4050
	goto loc_825D4050;
loc_825D4044:
	// rlwinm r7,r9,24,8,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFFFF;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
loc_825D4050:
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// cmplwi cr6,r8,95
	cr6.compare<uint32_t>(ctx.r8.u32, 95, ctx.xer);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// ble cr6,0x825d4064
	if (!cr6.gt) goto loc_825D4064;
	// li r8,95
	ctx.r8.s64 = 95;
loc_825D4064:
	// addi r9,r31,-384
	ctx.r9.s64 = r31.s64 + -384;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// lfsx f0,r8,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,-4(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + -4, temp.u32);
	// bge cr6,0x825d40a8
	if (!cr6.lt) goto loc_825D40A8;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4240
	if (!cr6.lt) goto loc_825D4240;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r8,r11,8
	xer.ca = r11.u32 <= 8;
	ctx.r8.s64 = 8 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r4,r9,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// or r3,r4,r7
	ctx.r3.u64 = ctx.r4.u64 | ctx.r7.u64;
	// srw r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// b 0x825d40b4
	goto loc_825D40B4;
loc_825D40A8:
	// rlwinm r8,r7,24,8,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 24) & 0xFFFFFF;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// clrlwi r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
loc_825D40B4:
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// cmplwi cr6,r9,95
	cr6.compare<uint32_t>(ctx.r9.u32, 95, ctx.xer);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// ble cr6,0x825d40c8
	if (!cr6.gt) goto loc_825D40C8;
	// li r9,95
	ctx.r9.s64 = 95;
loc_825D40C8:
	// addi r7,r31,-384
	ctx.r7.s64 = r31.s64 + -384;
	// rlwinm r4,r9,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// lfsx f0,r4,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// bge cr6,0x825d410c
	if (!cr6.lt) goto loc_825D410C;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4240
	if (!cr6.lt) goto loc_825D4240;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r7,r11,8
	xer.ca = r11.u32 <= 8;
	ctx.r7.s64 = 8 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r4,r9,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// or r3,r4,r8
	ctx.r3.u64 = ctx.r4.u64 | ctx.r8.u64;
	// srw r7,r9,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// b 0x825d4118
	goto loc_825D4118;
loc_825D410C:
	// rlwinm r7,r8,24,8,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFFFFFF;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
loc_825D4118:
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// cmplwi cr6,r9,95
	cr6.compare<uint32_t>(ctx.r9.u32, 95, ctx.xer);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// ble cr6,0x825d412c
	if (!cr6.gt) goto loc_825D412C;
	// li r9,95
	ctx.r9.s64 = 95;
loc_825D412C:
	// addi r8,r31,-384
	ctx.r8.s64 = r31.s64 + -384;
	// rlwinm r4,r9,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// lfsx f0,r4,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// bge cr6,0x825d4170
	if (!cr6.lt) goto loc_825D4170;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4240
	if (!cr6.lt) goto loc_825D4240;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r8,r11,8
	xer.ca = r11.u32 <= 8;
	ctx.r8.s64 = 8 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r4,r9,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// or r3,r4,r7
	ctx.r3.u64 = ctx.r4.u64 | ctx.r7.u64;
	// srw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// b 0x825d417c
	goto loc_825D417C;
loc_825D4170:
	// rlwinm r9,r7,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 24) & 0xFFFFFF;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
loc_825D417C:
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// cmplwi cr6,r8,95
	cr6.compare<uint32_t>(ctx.r8.u32, 95, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// ble cr6,0x825d4190
	if (!cr6.gt) goto loc_825D4190;
	// li r8,95
	ctx.r8.s64 = 95;
loc_825D4190:
	// addi r7,r31,-384
	ctx.r7.s64 = r31.s64 + -384;
	// rlwinm r4,r8,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// addi r3,r29,-3
	ctx.r3.s64 = r29.s64 + -3;
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, ctx.xer);
	// lfsx f0,r4,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// blt cr6,0x825d4010
	if (cr6.lt) goto loc_825D4010;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_825D41B8:
	// cmplw cr6,r5,r29
	cr6.compare<uint32_t>(ctx.r5.u32, r29.u32, ctx.xer);
	// bge cr6,0x825d4244
	if (!cr6.lt) goto loc_825D4244;
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
loc_825D41CC:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// bge cr6,0x825d4200
	if (!cr6.lt) goto loc_825D4200;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bge cr6,0x825d4238
	if (!cr6.lt) goto loc_825D4238;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subfic r6,r11,8
	xer.ca = r11.u32 <= 8;
	ctx.r6.s64 = 8 - r11.s64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// slw r4,r8,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (r11.u8 & 0x3F));
	// or r3,r4,r9
	ctx.r3.u64 = ctx.r4.u64 | ctx.r9.u64;
	// srw r9,r8,r6
	ctx.r9.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r6.u8 & 0x3F));
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// b 0x825d420c
	goto loc_825D420C;
loc_825D4200:
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFFFF;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
loc_825D420C:
	// cmplwi cr6,r8,95
	cr6.compare<uint32_t>(ctx.r8.u32, 95, ctx.xer);
	// ble cr6,0x825d4218
	if (!cr6.gt) goto loc_825D4218;
	// li r8,95
	ctx.r8.s64 = 95;
loc_825D4218:
	// addi r6,r31,-384
	ctx.r6.s64 = r31.s64 + -384;
	// rlwinm r4,r8,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplw cr6,r5,r29
	cr6.compare<uint32_t>(ctx.r5.u32, r29.u32, ctx.xer);
	// lfsx f0,r4,r6
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// blt cr6,0x825d41cc
	if (cr6.lt) goto loc_825D41CC;
loc_825D4238:
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
loc_825D4240:
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_825D4244:
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825d3b40
	ctx.lr = 0x825D4260;
	sub_825D3B40(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x825d427c
	if (cr6.eq) goto loc_825D427C;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825dc830
	ctx.lr = 0x825D427C;
	sub_825DC830(ctx, base);
loc_825D427C:
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// add r28,r11,r28
	r28.u64 = r11.u64 + r28.u64;
	// cmplw cr6,r26,r24
	cr6.compare<uint32_t>(r26.u32, r24.u32, ctx.xer);
	// blt cr6,0x825d3ef0
	if (cr6.lt) goto loc_825D3EF0;
loc_825D4294:
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(r24.u32, 1, ctx.xer);
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// bne cr6,0x825d4318
	if (!cr6.eq) goto loc_825D4318;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825d42e8
	if (cr6.eq) goto loc_825D42E8;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f13,13768(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 13768);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3196(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3196);
	f0.f64 = double(temp.f32);
loc_825D42BC:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 + f0.f64));
	// fsel f9,f10,f11,f13
	ctx.f9.f64 = ctx.f10.f64 >= 0.0 ? ctx.f11.f64 : ctx.f13.f64;
	// fsubs f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fsel f7,f8,f0,f9
	ctx.f7.f64 = ctx.f8.f64 >= 0.0 ? f0.f64 : ctx.f9.f64;
	// fctiwz f6,f7
	ctx.f6.s64 = (ctx.f7.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// stfiwx f6,0,r11
	PPC_STORE_U32(r11.u32, ctx.f6.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x825d42bc
	if (!cr0.eq) goto loc_825D42BC;
loc_825D42E8:
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// mr r8,r20
	ctx.r8.u64 = r20.u64;
	// mr r11,r27
	r11.u64 = r27.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825d4398
	if (cr6.eq) goto loc_825D4398;
loc_825D42FC:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// sth r7,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r7.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bne 0x825d42fc
	if (!cr0.eq) goto loc_825D42FC;
	// b 0x825d4398
	goto loc_825D4398;
loc_825D4318:
	// rlwinm r9,r27,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825d4360
	if (cr6.eq) goto loc_825D4360;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f13,13768(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 13768);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,3196(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3196);
	f0.f64 = double(temp.f32);
loc_825D4334:
	// lfs f12,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// fmuls f11,f31,f12
	ctx.f11.f64 = double(float(f31.f64 * ctx.f12.f64));
	// fadds f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 + f0.f64));
	// fsel f9,f10,f11,f13
	ctx.f9.f64 = ctx.f10.f64 >= 0.0 ? ctx.f11.f64 : ctx.f13.f64;
	// fsubs f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fsel f7,f8,f0,f9
	ctx.f7.f64 = ctx.f8.f64 >= 0.0 ? f0.f64 : ctx.f9.f64;
	// fctiwz f6,f7
	ctx.f6.s64 = (ctx.f7.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// stfiwx f6,0,r11
	PPC_STORE_U32(r11.u32, ctx.f6.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x825d4334
	if (!cr0.eq) goto loc_825D4334;
loc_825D4360:
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825d4398
	if (cr6.eq) goto loc_825D4398;
	// addi r7,r1,224
	ctx.r7.s64 = ctx.r1.s64 + 224;
	// rlwinm r8,r27,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r7,r7,r20
	ctx.r7.s64 = r20.s64 - ctx.r7.s64;
loc_825D437C:
	// lwzx r6,r8,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// rlwimi r6,r5,16,0,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0xFFFF0000) | (ctx.r6.u64 & 0xFFFFFFFF0000FFFF);
	// stwx r6,r7,r11
	PPC_STORE_U32(ctx.r7.u32 + r11.u32, ctx.r6.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x825d437c
	if (!cr0.eq) goto loc_825D437C;
loc_825D4398:
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - r11.s64;
	// clrlwi r3,r10,3
	ctx.r3.u64 = ctx.r10.u32 & 0x1FFFFFFF;
	// addi r1,r1,16720
	ctx.r1.s64 = ctx.r1.s64 + 16720;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_825D43B0"))) PPC_WEAK_FUNC(sub_825D43B0);
PPC_FUNC_IMPL(__imp__sub_825D43B0) {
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
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x825D43B8;
	// stfd f29,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, f29.u64);
	// stfd f30,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, f30.u64);
	// stfd f31,-120(r1)
	PPC_STORE_U64(ctx.r1.u32 + -120, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,44100
	cr6.compare<uint32_t>(ctx.r3.u32, 44100, ctx.xer);
	// blt cr6,0x825d43e0
	if (cr6.lt) goto loc_825D43E0;
	// li r28,2048
	r28.s64 = 2048;
	// b 0x825d43f4
	goto loc_825D43F4;
loc_825D43E0:
	// li r11,22050
	r11.s64 = 22050;
	// subfc r10,r11,r3
	xer.ca = ctx.r3.u32 >= r11.u32;
	ctx.r10.s64 = ctx.r3.s64 - r11.s64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r9,0,0,22
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFE00;
	// addi r28,r11,1024
	r28.s64 = r11.s64 + 1024;
loc_825D43F4:
	// mullw r11,r28,r23
	r11.s64 = int64_t(r28.s32) * int64_t(r23.s32);
	// clrlwi r10,r20,31
	ctx.r10.u64 = r20.u32 & 0x1;
	// li r19,1
	r19.s64 = 1;
	// rlwinm r25,r11,1,0,30
	r25.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d4418
	if (!cr6.eq) goto loc_825D4418;
	// mullw r3,r3,r23
	ctx.r3.s64 = int64_t(ctx.r3.s32) * int64_t(r23.s32);
	// mr r28,r11
	r28.u64 = r11.u64;
	// mr r23,r19
	r23.u64 = r19.u64;
loc_825D4418:
	// lis r11,-31665
	r11.s64 = -2075197440;
	// addi r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 1;
	// addi r21,r11,-16640
	r21.s64 = r11.s64 + -16640;
	// rlwinm r22,r28,31,1,31
	r22.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r24,r9,31,1,31
	r24.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// li r26,0
	r26.s64 = 0;
	// addi r11,r21,4
	r11.s64 = r21.s64 + 4;
loc_825D4434:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, r24.u32, ctx.xer);
	// bge cr6,0x825d44a0
	if (!cr6.lt) goto loc_825D44A0;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, r24.u32, ctx.xer);
	// bge cr6,0x825d4484
	if (!cr6.lt) goto loc_825D4484;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, r24.u32, ctx.xer);
	// bge cr6,0x825d448c
	if (!cr6.lt) goto loc_825D448C;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, r24.u32, ctx.xer);
	// bge cr6,0x825d4494
	if (!cr6.lt) goto loc_825D4494;
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, r24.u32, ctx.xer);
	// bge cr6,0x825d449c
	if (!cr6.lt) goto loc_825D449C;
	// addi r26,r26,5
	r26.s64 = r26.s64 + 5;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmplwi cr6,r26,25
	cr6.compare<uint32_t>(r26.u32, 25, ctx.xer);
	// blt cr6,0x825d4434
	if (cr6.lt) goto loc_825D4434;
	// b 0x825d44a0
	goto loc_825D44A0;
loc_825D4484:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// b 0x825d44a0
	goto loc_825D44A0;
loc_825D448C:
	// addi r26,r26,2
	r26.s64 = r26.s64 + 2;
	// b 0x825d44a0
	goto loc_825D44A0;
loc_825D4494:
	// addi r26,r26,3
	r26.s64 = r26.s64 + 3;
	// b 0x825d44a0
	goto loc_825D44A0;
loc_825D449C:
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
loc_825D44A0:
	// clrldi r11,r22,32
	r11.u64 = r22.u64 & 0xFFFFFFFF;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// rlwinm r11,r25,31,1,31
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 31) & 0x7FFFFFFF;
	// frsp f0,f13
	f0.f64 = double(float(ctx.f13.f64));
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// lfs f29,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f29.f64 = double(temp.f32);
	// addi r6,r11,175
	ctx.r6.s64 = r11.s64 + 175;
	// rlwinm r27,r6,0,0,27
	r27.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF0;
	// lfd f30,-8968(r8)
	f30.u64 = PPC_LOAD_U64(ctx.r8.u32 + -8968);
	// lfd f31,27512(r7)
	f31.u64 = PPC_LOAD_U64(ctx.r7.u32 + 27512);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x825d451c
	if (!cr6.gt) goto loc_825D451C;
	// frsqrte f13,f0
	ctx.f13.f64 = 1.0 / sqrt(f0.f64);
	// fmul f12,f0,f13
	ctx.f12.f64 = f0.f64 * ctx.f13.f64;
	// fnmsub f11,f12,f13,f31
	ctx.f11.f64 = -(ctx.f12.f64 * ctx.f13.f64 - f31.f64);
	// fmul f10,f11,f13
	ctx.f10.f64 = ctx.f11.f64 * ctx.f13.f64;
	// fmul f9,f10,f30
	ctx.f9.f64 = ctx.f10.f64 * f30.f64;
	// fmul f8,f0,f9
	ctx.f8.f64 = f0.f64 * ctx.f9.f64;
	// fnmsub f7,f8,f9,f31
	ctx.f7.f64 = -(ctx.f8.f64 * ctx.f9.f64 - f31.f64);
	// fmul f6,f7,f9
	ctx.f6.f64 = ctx.f7.f64 * ctx.f9.f64;
	// fmul f5,f6,f30
	ctx.f5.f64 = ctx.f6.f64 * f30.f64;
	// fmul f4,f0,f5
	ctx.f4.f64 = f0.f64 * ctx.f5.f64;
	// fnmsub f3,f4,f5,f31
	ctx.f3.f64 = -(ctx.f4.f64 * ctx.f5.f64 - f31.f64);
	// fmul f2,f3,f5
	ctx.f2.f64 = ctx.f3.f64 * ctx.f5.f64;
	// fmul f1,f2,f30
	ctx.f1.f64 = ctx.f2.f64 * f30.f64;
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
loc_825D451C:
	// fctiwz f0,f0
	ctx.fpscr.disableFlushMode();
	f0.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r10,r11,23
	ctx.r10.s64 = r11.s64 + 23;
	// rlwinm r29,r10,0,0,27
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// beq cr6,0x825d455c
	if (cr6.eq) goto loc_825D455C;
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// clrlwi r11,r11,2
	r11.u64 = r11.u32 & 0x3FFFFFFF;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r10,r11,15
	ctx.r10.s64 = r11.s64 + 15;
	// rlwinm r30,r10,0,0,27
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// b 0x825d456c
	goto loc_825D456C;
loc_825D455C:
	// rlwinm r11,r22,2,0,29
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r11,r11,15
	r11.s64 = r11.s64 + 15;
	// rlwinm r30,r11,0,0,27
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
loc_825D456C:
	// add r11,r30,r25
	r11.u64 = r30.u64 + r25.u64;
	// addi r11,r11,15
	r11.s64 = r11.s64 + 15;
	// rlwinm r3,r11,0,0,27
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x825c1698
	ctx.lr = 0x825D457C;
	sub_825C1698(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d459c
	if (!cr6.eq) goto loc_825D459C;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f29,-136(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f30,-128(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f31,-120(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	return;
loc_825D459C:
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825D45AC;
	sub_825A8B10(ctx, base);
	// clrldi r11,r28,32
	r11.u64 = r28.u64 & 0xFFFFFFFF;
	// addi r10,r31,160
	ctx.r10.s64 = r31.s64 + 160;
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// add r9,r31,r27
	ctx.r9.u64 = r31.u64 + r27.u64;
	// frsp f0,f13
	f0.f64 = double(float(ctx.f13.f64));
	// add r8,r31,r29
	ctx.r8.u64 = r31.u64 + r29.u64;
	// add r7,r31,r30
	ctx.r7.u64 = r31.u64 + r30.u64;
	// stw r10,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// rlwinm r6,r25,28,4,31
	ctx.r6.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 28) & 0xFFFFFFF;
	// stw r9,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r9.u32);
	// stw r8,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r8.u32);
	// stw r7,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r7.u32);
	// stw r20,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r20.u32);
	// stw r23,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r23.u32);
	// stw r26,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r26.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
	// stw r25,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r25.u32);
	// stw r6,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r6.u32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x825d4644
	if (!cr6.gt) goto loc_825D4644;
	// frsqrte f13,f0
	ctx.f13.f64 = 1.0 / sqrt(f0.f64);
	// fmul f12,f0,f13
	ctx.f12.f64 = f0.f64 * ctx.f13.f64;
	// fnmsub f11,f12,f13,f31
	ctx.f11.f64 = -(ctx.f12.f64 * ctx.f13.f64 - f31.f64);
	// fmul f10,f11,f13
	ctx.f10.f64 = ctx.f11.f64 * ctx.f13.f64;
	// fmul f9,f10,f30
	ctx.f9.f64 = ctx.f10.f64 * f30.f64;
	// fmul f8,f0,f9
	ctx.f8.f64 = f0.f64 * ctx.f9.f64;
	// fnmsub f7,f8,f9,f31
	ctx.f7.f64 = -(ctx.f8.f64 * ctx.f9.f64 - f31.f64);
	// fmul f6,f7,f9
	ctx.f6.f64 = ctx.f7.f64 * ctx.f9.f64;
	// fmul f5,f6,f30
	ctx.f5.f64 = ctx.f6.f64 * f30.f64;
	// fmul f4,f0,f5
	ctx.f4.f64 = f0.f64 * ctx.f5.f64;
	// fnmsub f3,f4,f5,f31
	ctx.f3.f64 = -(ctx.f4.f64 * ctx.f5.f64 - f31.f64);
	// fmul f2,f3,f5
	ctx.f2.f64 = ctx.f3.f64 * ctx.f5.f64;
	// fmul f1,f2,f30
	ctx.f1.f64 = ctx.f2.f64 * f30.f64;
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
loc_825D4644:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// lfs f13,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 / f0.f64));
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// beq cr6,0x825d4698
	if (cr6.eq) goto loc_825D4698;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// addi r11,r31,52
	r11.s64 = r31.s64 + 52;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
loc_825D4670:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mullw r6,r22,r7
	ctx.r6.s64 = int64_t(r22.s32) * int64_t(ctx.r7.s32);
	// divwu. r5,r6,r24
	ctx.r5.u32 = PPCDivide(ctx.r6.u32, r24.u32);
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// stw r5,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// bne 0x825d4688
	if (!cr0.eq) goto loc_825D4688;
	// stw r19,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r19.u32);
loc_825D4688:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x825d4670
	if (!cr0.eq) goto loc_825D4670;
loc_825D4698:
	// addi r11,r8,13
	r11.s64 = ctx.r8.s64 + 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stwx r22,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, r22.u32);
	// lwz r8,36(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// stw r10,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
	// stw r19,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r19.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f29,-136(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f30,-128(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f31,-120(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_825D46CC"))) PPC_WEAK_FUNC(sub_825D46CC);
PPC_FUNC_IMPL(__imp__sub_825D46CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D46D0"))) PPC_WEAK_FUNC(sub_825D46D0);
PPC_FUNC_IMPL(__imp__sub_825D46D0) {
	PPC_FUNC_PROLOGUE();
	// b 0x825c1760
	sub_825C1760(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825D46D4"))) PPC_WEAK_FUNC(sub_825D46D4);
PPC_FUNC_IMPL(__imp__sub_825D46D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D46D8"))) PPC_WEAK_FUNC(sub_825D46D8);
PPC_FUNC_IMPL(__imp__sub_825D46D8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825D46E0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r26,r31,52
	r26.s64 = r31.s64 + 52;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r8,40(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lwz r7,36(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lwz r6,44(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r26.u32);
	// stw r4,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x825d3e48
	ctx.lr = 0x825D4734;
	sub_825D3E48(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x825d4750
	if (cr6.eq) goto loc_825D4750;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// b 0x825d47a8
	goto loc_825D47A8;
loc_825D4750:
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm r9,r10,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825d47a8
	if (cr6.eq) goto loc_825D47A8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_825D4764:
	// lwz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// subf r7,r11,r9
	ctx.r7.s64 = ctx.r9.s64 - r11.s64;
	// lwz r6,32(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lhzx r5,r10,r6
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r6.u32);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lhz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// extsh r3,r5
	ctx.r3.s64 = ctx.r5.s16;
	// extsh r6,r4
	ctx.r6.s64 = ctx.r4.s16;
	// mullw r7,r3,r7
	ctx.r7.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r7.s32);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(r11.s32);
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// divwu r4,r5,r9
	ctx.r4.u32 = PPCDivide(ctx.r5.u32, ctx.r9.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// sth r4,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r4.u16);
	// blt cr6,0x825d4764
	if (cr6.lt) goto loc_825D4764;
loc_825D47A8:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// subf r11,r11,r9
	r11.s64 = ctx.r9.s64 - r11.s64;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825D47C8;
	sub_825A8C70(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825d47e0
	if (cr6.eq) goto loc_825D47E0;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// subf r9,r10,r11
	ctx.r9.s64 = r11.s64 - ctx.r10.s64;
	// stw r9,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r9.u32);
loc_825D47E0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x825d47f0
	if (cr6.eq) goto loc_825D47F0;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
loc_825D47F0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825d4800
	if (cr6.eq) goto loc_825D4800;
	// add r11,r26,r29
	r11.u64 = r26.u64 + r29.u64;
	// stw r11,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r11.u32);
loc_825D4800:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825D4808"))) PPC_WEAK_FUNC(sub_825D4808);
PPC_FUNC_IMPL(__imp__sub_825D4808) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r3,r11,128
	ctx.r3.s64 = r11.s64 + 128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825D4814"))) PPC_WEAK_FUNC(sub_825D4814);
PPC_FUNC_IMPL(__imp__sub_825D4814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D4818"))) PPC_WEAK_FUNC(sub_825D4818);
PPC_FUNC_IMPL(__imp__sub_825D4818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// li r3,0
	ctx.r3.s64 = 0;
loc_825D4824:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825d4844
	if (cr6.eq) goto loc_825D4844;
	// lbz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// b 0x825d4850
	goto loc_825D4850;
loc_825D4844:
	// lbz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
loc_825D4850:
	// stb r9,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r9.u8);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825d4888
	if (cr6.eq) goto loc_825D4888;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d4824
	if (!cr6.eq) goto loc_825D4824;
loc_825D486C:
	// lbz r11,0(r5)
	r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// bne 0x825d486c
	if (!cr0.eq) goto loc_825D486C;
	// blr 
	return;
loc_825D4888:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_825D4890:
	// lbz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// bne 0x825d4890
	if (!cr0.eq) goto loc_825D4890;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825D48AC"))) PPC_WEAK_FUNC(sub_825D48AC);
PPC_FUNC_IMPL(__imp__sub_825D48AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D48B0"))) PPC_WEAK_FUNC(sub_825D48B0);
PPC_FUNC_IMPL(__imp__sub_825D48B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825D48B8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r11,8(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// lwz r8,4(r27)
	ctx.r8.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// bge cr6,0x825d48fc
	if (!cr6.lt) goto loc_825D48FC;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subfic r7,r11,4
	xer.ca = r11.u32 <= 4;
	ctx.r7.s64 = 4 - r11.s64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// slw r6,r10,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r11.u8 & 0x3F));
	// or r3,r6,r9
	ctx.r3.u64 = ctx.r6.u64 | ctx.r9.u64;
	// srw r30,r10,r7
	r30.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
	// clrlwi r10,r3,28
	ctx.r10.u64 = ctx.r3.u32 & 0xF;
	// addi r31,r11,28
	r31.s64 = r11.s64 + 28;
	// b 0x825d4908
	goto loc_825D4908;
loc_825D48FC:
	// clrlwi r10,r9,28
	ctx.r10.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r30,r9,28,4,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
loc_825D4908:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-11776
	r11.s64 = r11.s64 + -11776;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r7,r11,992
	ctx.r7.s64 = r11.s64 + 992;
	// addi r6,r11,976
	ctx.r6.s64 = r11.s64 + 976;
	// lwzx r9,r9,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + r11.u64;
	// stw r3,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// lbzx r11,r10,r6
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r6.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// bne cr6,0x825d4960
	if (!cr6.eq) goto loc_825D4960;
	// li r11,0
	r11.s64 = 0;
loc_825D493C:
	// stbx r11,r11,r28
	PPC_STORE_U8(r11.u32 + r28.u32, r11.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, ctx.xer);
	// blt cr6,0x825d493c
	if (cr6.lt) goto loc_825D493C;
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
loc_825D4960:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d497c
	if (!cr6.eq) goto loc_825D497C;
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r10,r9,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d4988
	goto loc_825D4988;
loc_825D497C:
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// rlwinm r10,r30,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
loc_825D4988:
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825d4fd8
	if (!cr6.eq) goto loc_825D4FD8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bge cr6,0x825d49c0
	if (!cr6.lt) goto loc_825D49C0;
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subfic r7,r11,2
	xer.ca = r11.u32 <= 2;
	ctx.r7.s64 = 2 - r11.s64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// slw r6,r9,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// or r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 | ctx.r10.u64;
	// srw r30,r9,r7
	r30.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// clrlwi r29,r5,30
	r29.u64 = ctx.r5.u32 & 0x3;
	// addi r31,r11,30
	r31.s64 = r11.s64 + 30;
	// b 0x825d49cc
	goto loc_825D49CC;
loc_825D49C0:
	// clrlwi r29,r10,30
	r29.u64 = ctx.r10.u32 & 0x3;
	// rlwinm r30,r10,30,2,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r31,r11,-2
	r31.s64 = r11.s64 + -2;
loc_825D49CC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x825d4a4c
	if (!cr6.eq) goto loc_825D4A4C;
	// addi r9,r28,-1
	ctx.r9.s64 = r28.s64 + -1;
loc_825D49DC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d49f8
	if (!cr6.eq) goto loc_825D49F8;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d4a04
	goto loc_825D4A04;
loc_825D49F8:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D4A04:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r10,r11,255
	ctx.r10.s64 = r11.s64 + 255;
	// beq cr6,0x825d4a20
	if (cr6.eq) goto loc_825D4A20;
	// stbx r11,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + r11.u32, r11.u8);
	// stbx r10,r11,r28
	PPC_STORE_U8(r11.u32 + r28.u32, ctx.r10.u8);
	// b 0x825d4a28
	goto loc_825D4A28;
loc_825D4A20:
	// stbx r11,r11,r28
	PPC_STORE_U8(r11.u32 + r28.u32, r11.u8);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + r11.u32, ctx.r10.u8);
loc_825D4A28:
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, ctx.xer);
	// blt cr6,0x825d49dc
	if (cr6.lt) goto loc_825D49DC;
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
loc_825D4A4C:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
loc_825D4A58:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d4a74
	if (!cr6.eq) goto loc_825D4A74;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d4a80
	goto loc_825D4A80;
loc_825D4A74:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D4A80:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x825d4a9c
	if (cr6.eq) goto loc_825D4A9C;
	// stbx r11,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + r11.u32, r11.u8);
	// stbx r9,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// b 0x825d4aa4
	goto loc_825D4AA4;
loc_825D4A9C:
	// stbx r9,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + r11.u32, ctx.r9.u8);
	// stbx r11,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, r11.u8);
loc_825D4AA4:
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(r11.u32, 17, ctx.xer);
	// blt cr6,0x825d4a58
	if (cr6.lt) goto loc_825D4A58;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// bne cr6,0x825d4c60
	if (!cr6.eq) goto loc_825D4C60;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4ad8
	if (!cr6.lt) goto loc_825D4AD8;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4adc
	goto loc_825D4ADC;
loc_825D4AD8:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4ADC:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,82
	ctx.r6.s64 = ctx.r1.s64 + 82;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x825d4818
	ctx.lr = 0x825D4AF0;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4b14
	if (!cr6.lt) goto loc_825D4B14;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4b1c
	goto loc_825D4B1C;
loc_825D4B14:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4B1C:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4b38
	if (!cr6.lt) goto loc_825D4B38;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4b3c
	goto loc_825D4B3C;
loc_825D4B38:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4B3C:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,86
	ctx.r6.s64 = ctx.r1.s64 + 86;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r28,4
	ctx.r4.s64 = r28.s64 + 4;
	// bl 0x825d4818
	ctx.lr = 0x825D4B50;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4b74
	if (!cr6.lt) goto loc_825D4B74;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4b7c
	goto loc_825D4B7C;
loc_825D4B74:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4B7C:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4b98
	if (!cr6.lt) goto loc_825D4B98;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4b9c
	goto loc_825D4B9C;
loc_825D4B98:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4B9C:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,90
	ctx.r6.s64 = ctx.r1.s64 + 90;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r28,8
	ctx.r4.s64 = r28.s64 + 8;
	// bl 0x825d4818
	ctx.lr = 0x825D4BB0;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4bd4
	if (!cr6.lt) goto loc_825D4BD4;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4bdc
	goto loc_825D4BDC;
loc_825D4BD4:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4BDC:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4bf8
	if (!cr6.lt) goto loc_825D4BF8;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4bfc
	goto loc_825D4BFC;
loc_825D4BF8:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4BFC:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,94
	ctx.r6.s64 = ctx.r1.s64 + 94;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r28,12
	ctx.r4.s64 = r28.s64 + 12;
	// bl 0x825d4818
	ctx.lr = 0x825D4C10;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4c44
	if (!cr6.lt) goto loc_825D4C44;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
loc_825D4C44:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
loc_825D4C60:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4c7c
	if (!cr6.lt) goto loc_825D4C7C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4c80
	goto loc_825D4C80;
loc_825D4C7C:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4C80:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,82
	ctx.r6.s64 = ctx.r1.s64 + 82;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x825d4818
	ctx.lr = 0x825D4C94;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4cb8
	if (!cr6.lt) goto loc_825D4CB8;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4cc0
	goto loc_825D4CC0;
loc_825D4CB8:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4CC0:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4cdc
	if (!cr6.lt) goto loc_825D4CDC;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4ce0
	goto loc_825D4CE0;
loc_825D4CDC:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4CE0:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,86
	ctx.r6.s64 = ctx.r1.s64 + 86;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// bl 0x825d4818
	ctx.lr = 0x825D4CF4;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4d18
	if (!cr6.lt) goto loc_825D4D18;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4d20
	goto loc_825D4D20;
loc_825D4D18:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4D20:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4d3c
	if (!cr6.lt) goto loc_825D4D3C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4d40
	goto loc_825D4D40;
loc_825D4D3C:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4D40:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,90
	ctx.r6.s64 = ctx.r1.s64 + 90;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// bl 0x825d4818
	ctx.lr = 0x825D4D54;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4d78
	if (!cr6.lt) goto loc_825D4D78;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4d80
	goto loc_825D4D80;
loc_825D4D78:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4D80:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, ctx.xer);
	// bge cr6,0x825d4d9c
	if (!cr6.lt) goto loc_825D4D9C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,29
	ctx.r3.u64 = ctx.r9.u32 & 0x7;
	// b 0x825d4da0
	goto loc_825D4DA0;
loc_825D4D9C:
	// clrlwi r3,r30,29
	ctx.r3.u64 = r30.u32 & 0x7;
loc_825D4DA0:
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r6,r1,94
	ctx.r6.s64 = ctx.r1.s64 + 94;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// bl 0x825d4818
	ctx.lr = 0x825D4DB4;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4dd8
	if (!cr6.lt) goto loc_825D4DD8;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4de0
	goto loc_825D4DE0;
loc_825D4DD8:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4DE0:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(r29.u32, 2, ctx.xer);
	// bne cr6,0x825d4eb0
	if (!cr6.eq) goto loc_825D4EB0;
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(r31.u32, 7, ctx.xer);
	// bge cr6,0x825d4e04
	if (!cr6.lt) goto loc_825D4E04;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,25
	ctx.r3.u64 = ctx.r9.u32 & 0x7F;
	// b 0x825d4e08
	goto loc_825D4E08;
loc_825D4E04:
	// clrlwi r3,r30,25
	ctx.r3.u64 = r30.u32 & 0x7F;
loc_825D4E08:
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x825d4818
	ctx.lr = 0x825D4E1C;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4e40
	if (!cr6.lt) goto loc_825D4E40;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4e48
	goto loc_825D4E48;
loc_825D4E40:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4E48:
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(r31.u32, 7, ctx.xer);
	// bge cr6,0x825d4e64
	if (!cr6.lt) goto loc_825D4E64;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,25
	ctx.r3.u64 = ctx.r9.u32 & 0x7F;
	// b 0x825d4e68
	goto loc_825D4E68;
loc_825D4E64:
	// clrlwi r3,r30,25
	ctx.r3.u64 = r30.u32 & 0x7F;
loc_825D4E68:
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r1,108
	ctx.r6.s64 = ctx.r1.s64 + 108;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r28,8
	ctx.r4.s64 = r28.s64 + 8;
	// bl 0x825d4818
	ctx.lr = 0x825D4E7C;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4c44
	if (!cr6.lt) goto loc_825D4C44;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
loc_825D4EB0:
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(r31.u32, 7, ctx.xer);
	// bge cr6,0x825d4ecc
	if (!cr6.lt) goto loc_825D4ECC;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,25
	ctx.r3.u64 = ctx.r9.u32 & 0x7F;
	// b 0x825d4ed0
	goto loc_825D4ED0;
loc_825D4ECC:
	// clrlwi r3,r30,25
	ctx.r3.u64 = r30.u32 & 0x7F;
loc_825D4ED0:
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825d4818
	ctx.lr = 0x825D4EE4;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4f08
	if (!cr6.lt) goto loc_825D4F08;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4f10
	goto loc_825D4F10;
loc_825D4F08:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4F10:
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(r31.u32, 7, ctx.xer);
	// bge cr6,0x825d4f2c
	if (!cr6.lt) goto loc_825D4F2C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,25
	ctx.r3.u64 = ctx.r9.u32 & 0x7F;
	// b 0x825d4f30
	goto loc_825D4F30;
loc_825D4F2C:
	// clrlwi r3,r30,25
	ctx.r3.u64 = r30.u32 & 0x7F;
loc_825D4F30:
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r1,108
	ctx.r6.s64 = ctx.r1.s64 + 108;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x825d4818
	ctx.lr = 0x825D4F44;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4f68
	if (!cr6.lt) goto loc_825D4F68;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x825d4f70
	goto loc_825D4F70;
loc_825D4F68:
	// srw r30,r30,r3
	r30.u64 = ctx.r3.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r3.u8 & 0x3F));
	// subf r31,r3,r31
	r31.s64 = r31.s64 - ctx.r3.s64;
loc_825D4F70:
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(r31.u32, 15, ctx.xer);
	// bge cr6,0x825d4f8c
	if (!cr6.lt) goto loc_825D4F8C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// slw r10,r11,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 | r30.u64;
	// clrlwi r3,r9,17
	ctx.r3.u64 = ctx.r9.u32 & 0x7FFF;
	// b 0x825d4f90
	goto loc_825D4F90;
loc_825D4F8C:
	// clrlwi r3,r30,17
	ctx.r3.u64 = r30.u32 & 0x7FFF;
loc_825D4F90:
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x825d4818
	ctx.lr = 0x825D4FA4;
	sub_825D4818(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x825d4c44
	if (!cr6.lt) goto loc_825D4C44;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subf r9,r31,r3
	ctx.r9.s64 = ctx.r3.s64 - r31.s64;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
loc_825D4FD8:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bge cr6,0x825d5004
	if (!cr6.lt) goto loc_825D5004;
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subfic r7,r11,3
	xer.ca = r11.u32 <= 3;
	ctx.r7.s64 = 3 - r11.s64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// slw r6,r9,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// or r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 | ctx.r10.u64;
	// srw r30,r9,r7
	r30.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// clrlwi r9,r5,29
	ctx.r9.u64 = ctx.r5.u32 & 0x7;
	// addi r31,r11,29
	r31.s64 = r11.s64 + 29;
	// b 0x825d5010
	goto loc_825D5010;
loc_825D5004:
	// clrlwi r9,r10,29
	ctx.r9.u64 = ctx.r10.u32 & 0x7;
	// rlwinm r30,r10,29,3,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r31,r11,-3
	r31.s64 = r11.s64 + -3;
loc_825D5010:
	// lis r7,0
	ctx.r7.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r7,r7,65535
	ctx.r7.u64 = ctx.r7.u64 | 65535;
	// li r6,1
	ctx.r6.s64 = 1;
loc_825D5020:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d504c
	if (!cr6.lt) goto loc_825D504C;
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// subfic r5,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r5.s64 = 4 - r31.s64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// slw r4,r11,r31
	ctx.r4.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r3,r4,r30
	ctx.r3.u64 = ctx.r4.u64 | r30.u64;
	// srw r30,r11,r5
	r30.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r5.u8 & 0x3F));
	// clrlwi r11,r3,28
	r11.u64 = ctx.r3.u32 & 0xF;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// b 0x825d5058
	goto loc_825D5058;
loc_825D504C:
	// clrlwi r11,r30,28
	r11.u64 = r30.u32 & 0xF;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
loc_825D5058:
	// stbx r11,r10,r28
	PPC_STORE_U8(ctx.r10.u32 + r28.u32, r11.u8);
	// slw r4,r6,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r6.u32 << (r11.u8 & 0x3F));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// andc r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 & ~ctx.r4.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// ble cr6,0x825d5020
	if (!cr6.gt) goto loc_825D5020;
	// li r11,0
	r11.s64 = 0;
loc_825D5074:
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d5090
	if (cr6.eq) goto loc_825D5090;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r9,15
	cr6.compare<uint32_t>(ctx.r9.u32, 15, ctx.xer);
	// stbx r11,r9,r28
	PPC_STORE_U8(ctx.r9.u32 + r28.u32, r11.u8);
	// beq cr6,0x825d50a0
	if (cr6.eq) goto loc_825D50A0;
loc_825D5090:
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x825d5074
	if (!cr6.eq) goto loc_825D5074;
loc_825D50A0:
	// stw r8,4(r27)
	PPC_STORE_U32(r27.u32 + 4, ctx.r8.u32);
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825D50B4"))) PPC_WEAK_FUNC(sub_825D50B4);
PPC_FUNC_IMPL(__imp__sub_825D50B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D50B8"))) PPC_WEAK_FUNC(sub_825D50B8);
PPC_FUNC_IMPL(__imp__sub_825D50B8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x825D50C0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d53a8
	if (!cr6.eq) goto loc_825D53A8;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r10,8(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 8);
	// lwz r9,0(r24)
	ctx.r9.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// lwz r29,4(r24)
	r29.u64 = PPC_LOAD_U32(r24.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d5124
	if (!cr6.lt) goto loc_825D5124;
	// lwz r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// subf r4,r10,r11
	ctx.r4.s64 = r11.s64 - ctx.r10.s64;
	// slw r5,r8,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// or r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 | ctx.r9.u64;
	// srw r7,r6,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r30,r8,r4
	r30.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r4.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d5134
	goto loc_825D5134;
loc_825D5124:
	// subfic r8,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r8.s64 = 32 - r11.s64;
	// subf r31,r11,r10
	r31.s64 = ctx.r10.s64 - r11.s64;
	// srw r7,r6,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (ctx.r8.u8 & 0x3F));
	// srw r30,r9,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
loc_825D5134:
	// and r5,r7,r9
	ctx.r5.u64 = ctx.r7.u64 & ctx.r9.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x825d538c
	if (cr6.eq) goto loc_825D538C;
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825d538c
	if (cr6.gt) goto loc_825D538C;
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// add r10,r11,r5
	ctx.r10.u64 = r11.u64 + ctx.r5.u64;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bne cr6,0x825d5178
	if (!cr6.eq) goto loc_825D5178;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d5184
	goto loc_825D5184;
loc_825D5178:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D5184:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d5320
	if (!cr6.eq) goto loc_825D5320;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// lwz r4,32(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r28,36(r3)
	r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// addi r27,r3,16
	r27.s64 = ctx.r3.s64 + 16;
	// li r26,0
	r26.s64 = 0;
	// addi r25,r10,-10720
	r25.s64 = ctx.r10.s64 + -10720;
loc_825D51A8:
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(r31.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x825d51d8
	if (cr6.lt) goto loc_825D51D8;
	// subfic r10,r4,32
	xer.ca = ctx.r4.u32 <= 32;
	ctx.r10.s64 = 32 - ctx.r4.s64;
	// srw r9,r6,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (ctx.r10.u8 & 0x3F));
	// and r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 & r30.u64;
	// lbzx r7,r8,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + r28.u32);
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// rlwinm r9,r7,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFF;
	// srw r30,r30,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r9.u8 & 0x3F));
	// lbzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + r27.u32);
	// subf r31,r9,r31
	r31.s64 = r31.s64 - ctx.r9.s64;
	// b 0x825d5230
	goto loc_825D5230;
loc_825D51D8:
	// cmplw cr6,r29,r23
	cr6.compare<uint32_t>(r29.u32, r23.u32, ctx.xer);
	// bge cr6,0x825d538c
	if (!cr6.lt) goto loc_825D538C;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r10,r4,32
	xer.ca = ctx.r4.u32 <= 32;
	ctx.r10.s64 = 32 - ctx.r4.s64;
	// slw r8,r9,r31
	ctx.r8.u64 = r31.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r31.u8 & 0x3F));
	// srw r7,r6,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (ctx.r10.u8 & 0x3F));
	// or r10,r8,r30
	ctx.r10.u64 = ctx.r8.u64 | r30.u64;
	// and r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 & ctx.r10.u64;
	// lbzx r7,r8,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + r28.u32);
	// clrlwi r8,r7,28
	ctx.r8.u64 = ctx.r7.u32 & 0xF;
	// rlwinm r10,r7,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, ctx.xer);
	// lbzx r8,r8,r27
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + r27.u32);
	// blt cr6,0x825d521c
	if (cr6.lt) goto loc_825D521C;
	// srw r30,r30,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r10.u8 & 0x3F));
	// subf r31,r10,r31
	r31.s64 = r31.s64 - ctx.r10.s64;
	// b 0x825d5230
	goto loc_825D5230;
loc_825D521C:
	// subf r7,r31,r10
	ctx.r7.s64 = ctx.r10.s64 - r31.s64;
	// subf r10,r10,r31
	ctx.r10.s64 = r31.s64 - ctx.r10.s64;
	// srw r30,r9,r7
	r30.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// addi r31,r10,32
	r31.s64 = ctx.r10.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
loc_825D5230:
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, ctx.xer);
	// blt cr6,0x825d52f4
	if (cr6.lt) goto loc_825D52F4;
	// rlwinm r9,r26,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 8) & 0xFFFFFF00;
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + r25.u64;
	// or r8,r9,r26
	ctx.r8.u64 = ctx.r9.u64 | r26.u64;
	// rlwinm r9,r8,16,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFFFF0000;
	// lbz r10,-12(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + -12);
	// or r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 | ctx.r8.u64;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, ctx.xer);
	// bgt cr6,0x825d539c
	if (cr6.gt) goto loc_825D539C;
	// clrlwi r9,r11,30
	ctx.r9.u64 = r11.u32 & 0x3;
	// subf r5,r10,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r10.s64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825d52d8
	if (cr6.eq) goto loc_825D52D8;
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
loc_825D5270:
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// stb r7,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d5270
	if (!cr6.eq) goto loc_825D5270;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, ctx.xer);
	// blt cr6,0x825d52b0
	if (cr6.lt) goto loc_825D52B0;
loc_825D5294:
	// addi r10,r9,252
	ctx.r10.s64 = ctx.r9.s64 + 252;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, ctx.xer);
	// bge cr6,0x825d5294
	if (!cr6.lt) goto loc_825D5294;
loc_825D52B0:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d5304
	if (cr6.eq) goto loc_825D5304;
loc_825D52BC:
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// stb r7,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d52bc
	if (!cr6.eq) goto loc_825D52BC;
	// b 0x825d5304
	goto loc_825D5304;
loc_825D52D8:
	// addi r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 + 252;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d52d8
	if (!cr6.eq) goto loc_825D52D8;
	// b 0x825d5304
	goto loc_825D5304;
loc_825D52F4:
	// stb r8,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
loc_825D5304:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825d51a8
	if (!cr6.eq) goto loc_825D51A8;
	// stw r29,4(r24)
	PPC_STORE_U32(r24.u32 + 4, r29.u32);
	// stw r30,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r30.u32);
	// stw r31,8(r24)
	PPC_STORE_U32(r24.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
loc_825D5320:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d5364
	if (!cr6.lt) goto loc_825D5364;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r9,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r9.s64 = 4 - r31.s64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// slw r8,r10,r31
	ctx.r8.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r31.u8 & 0x3F));
	// or r7,r8,r30
	ctx.r7.u64 = ctx.r8.u64 | r30.u64;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// clrlwi r4,r7,28
	ctx.r4.u64 = ctx.r7.u32 & 0xF;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// bl 0x825a8b10
	ctx.lr = 0x825D5350;
	sub_825A8B10(ctx, base);
	// stw r29,4(r24)
	PPC_STORE_U32(r24.u32 + 4, r29.u32);
	// stw r30,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r30.u32);
	// stw r31,8(r24)
	PPC_STORE_U32(r24.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
loc_825D5364:
	// clrlwi r4,r30,28
	ctx.r4.u64 = r30.u32 & 0xF;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// bl 0x825a8b10
	ctx.lr = 0x825D5378;
	sub_825A8B10(ctx, base);
	// stw r29,4(r24)
	PPC_STORE_U32(r24.u32 + 4, r29.u32);
	// stw r30,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r30.u32);
	// stw r31,8(r24)
	PPC_STORE_U32(r24.u32 + 8, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
loc_825D538C:
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
loc_825D539C:
	// stw r29,4(r24)
	PPC_STORE_U32(r24.u32 + 4, r29.u32);
	// stw r30,0(r24)
	PPC_STORE_U32(r24.u32 + 0, r30.u32);
	// stw r31,8(r24)
	PPC_STORE_U32(r24.u32 + 8, r31.u32);
loc_825D53A8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_825D53B0"))) PPC_WEAK_FUNC(sub_825D53B0);
PPC_FUNC_IMPL(__imp__sub_825D53B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825D53B8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d565c
	if (!cr6.eq) goto loc_825D565C;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r10,8(r21)
	ctx.r10.u64 = PPC_LOAD_U32(r21.u32 + 8);
	// lwz r9,0(r21)
	ctx.r9.u64 = PPC_LOAD_U32(r21.u32 + 0);
	// lwz r28,4(r21)
	r28.u64 = PPC_LOAD_U32(r21.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d541c
	if (!cr6.lt) goto loc_825D541C;
	// lwz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// subf r31,r10,r11
	r31.s64 = r11.s64 - ctx.r10.s64;
	// subfic r5,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r5.s64 = 32 - r11.s64;
	// slw r4,r7,r10
	ctx.r4.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// srw r30,r7,r31
	r30.u64 = r31.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (r31.u8 & 0x3F));
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// srw r5,r8,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r5.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// b 0x825d542c
	goto loc_825D542C;
loc_825D541C:
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// subf r31,r11,r10
	r31.s64 = ctx.r10.s64 - r11.s64;
	// srw r5,r8,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r30,r9,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
loc_825D542C:
	// and r24,r5,r9
	r24.u64 = ctx.r5.u64 & ctx.r9.u64;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// beq cr6,0x825d5640
	if (cr6.eq) goto loc_825D5640;
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(r24.s32, r11.s32, ctx.xer);
	// bgt cr6,0x825d5640
	if (cr6.gt) goto loc_825D5640;
	// lwz r23,48(r3)
	r23.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r25,r3,16
	r25.s64 = ctx.r3.s64 + 16;
	// lwz r4,32(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// add r11,r23,r24
	r11.u64 = r23.u64 + r24.u64;
	// lwz r26,36(r3)
	r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r22,r23
	r22.u64 = r23.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r23,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r23.u32);
	// lwz r29,384(r27)
	r29.u64 = PPC_LOAD_U32(r27.u32 + 384);
	// bne cr6,0x825d5484
	if (!cr6.eq) goto loc_825D5484;
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d5490
	goto loc_825D5490;
loc_825D5484:
	// mr r11,r30
	r11.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D5490:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d54a0
	if (cr6.eq) goto loc_825D54A0;
	// subfic r24,r24,-20
	xer.ca = r24.u32 <= 4294967276;
	r24.s64 = -20 - r24.s64;
loc_825D54A0:
	// addi r11,r29,64
	r11.s64 = r29.s64 + 64;
	// addi r24,r24,-1
	r24.s64 = r24.s64 + -1;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r27
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x825d54f4
	if (cr6.lt) goto loc_825D54F4;
	// addi r10,r29,80
	ctx.r10.s64 = r29.s64 + 80;
	// subfic r9,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r9.s64 = 32 - r11.s64;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// srw r5,r8,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// lwzx r10,r7,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + r27.u32);
	// and r9,r5,r30
	ctx.r9.u64 = ctx.r5.u64 & r30.u64;
	// rlwinm r11,r29,4,0,27
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// lbzx r7,r9,r10
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// rlwinm r5,r7,28,4,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFF;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// srw r10,r30,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r5.u8 & 0x3F));
	// lbzx r29,r11,r27
	r29.u64 = PPC_LOAD_U8(r11.u32 + r27.u32);
	// subf r11,r5,r31
	r11.s64 = r31.s64 - ctx.r5.s64;
	// b 0x825d5560
	goto loc_825D5560;
loc_825D54F4:
	// cmplw cr6,r28,r6
	cr6.compare<uint32_t>(r28.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x825d5640
	if (!cr6.lt) goto loc_825D5640;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// addi r9,r29,80
	ctx.r9.s64 = r29.s64 + 80;
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r5,r10,r31
	ctx.r5.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r31.u8 & 0x3F));
	// srw r7,r8,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// lwzx r11,r11,r27
	r11.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// or r5,r5,r30
	ctx.r5.u64 = ctx.r5.u64 | r30.u64;
	// rlwinm r9,r29,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// and r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 & ctx.r5.u64;
	// lbzx r5,r7,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + r11.u32);
	// clrlwi r7,r5,28
	ctx.r7.u64 = ctx.r5.u32 & 0xF;
	// rlwinm r11,r5,28,4,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFF;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// lbzx r29,r9,r27
	r29.u64 = PPC_LOAD_U8(ctx.r9.u32 + r27.u32);
	// blt cr6,0x825d554c
	if (cr6.lt) goto loc_825D554C;
	// srw r10,r30,r11
	ctx.r10.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// b 0x825d5560
	goto loc_825D5560;
loc_825D554C:
	// subf r9,r31,r11
	ctx.r9.s64 = r11.s64 - r31.s64;
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
loc_825D5560:
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// subfic r9,r4,32
	xer.ca = ctx.r4.u32 <= 32;
	ctx.r9.s64 = 32 - ctx.r4.s64;
	// blt cr6,0x825d5590
	if (cr6.lt) goto loc_825D5590;
	// srw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// and r5,r7,r10
	ctx.r5.u64 = ctx.r7.u64 & ctx.r10.u64;
	// lbzx r9,r5,r26
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + r26.u32);
	// clrlwi r7,r9,28
	ctx.r7.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r9,r9,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// lbzx r5,r7,r25
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + r25.u32);
	// subf r31,r9,r11
	r31.s64 = r11.s64 - ctx.r9.s64;
	// b 0x825d55dc
	goto loc_825D55DC;
loc_825D5590:
	// lwz r7,0(r28)
	ctx.r7.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// srw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// slw r5,r7,r11
	ctx.r5.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// or r5,r5,r10
	ctx.r5.u64 = ctx.r5.u64 | ctx.r10.u64;
	// and r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 & ctx.r5.u64;
	// lbzx r5,r9,r26
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + r26.u32);
	// clrlwi r31,r5,28
	r31.u64 = ctx.r5.u32 & 0xF;
	// rlwinm r9,r5,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// lbzx r5,r31,r25
	ctx.r5.u64 = PPC_LOAD_U8(r31.u32 + r25.u32);
	// blt cr6,0x825d55c8
	if (cr6.lt) goto loc_825D55C8;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// subf r31,r9,r11
	r31.s64 = r11.s64 - ctx.r9.s64;
	// b 0x825d55dc
	goto loc_825D55DC;
loc_825D55C8:
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - r11.s64;
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// srw r30,r7,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
loc_825D55DC:
	// rlwinm r11,r29,4,0,27
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// or r11,r11,r5
	r11.u64 = r11.u64 | ctx.r5.u64;
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// clrlwi r11,r11,25
	r11.u64 = r11.u32 & 0x7F;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d55fc
	if (cr6.eq) goto loc_825D55FC;
	// neg r10,r11
	ctx.r10.s64 = -r11.s64;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
loc_825D55FC:
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// stb r11,0(r22)
	PPC_STORE_U8(r22.u32 + 0, r11.u8);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// bgt cr6,0x825d54a0
	if (cr6.gt) goto loc_825D54A0;
	// cmpwi cr6,r24,-22
	cr6.compare<int32_t>(r24.s32, -22, ctx.xer);
	// bge cr6,0x825d5628
	if (!cr6.lt) goto loc_825D5628;
	// subfic r5,r24,-21
	xer.ca = r24.u32 <= 4294967275;
	ctx.r5.s64 = -21 - r24.s64;
	// lbz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U8(r23.u32 + 0);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825D5628;
	sub_825A8B10(ctx, base);
loc_825D5628:
	// stw r29,384(r27)
	PPC_STORE_U32(r27.u32 + 384, r29.u32);
	// stw r28,4(r21)
	PPC_STORE_U32(r21.u32 + 4, r28.u32);
	// stw r30,0(r21)
	PPC_STORE_U32(r21.u32 + 0, r30.u32);
	// stw r31,8(r21)
	PPC_STORE_U32(r21.u32 + 8, r31.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
loc_825D5640:
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r28,4(r21)
	PPC_STORE_U32(r21.u32 + 4, r28.u32);
	// stw r30,0(r21)
	PPC_STORE_U32(r21.u32 + 0, r30.u32);
	// stw r31,8(r21)
	PPC_STORE_U32(r21.u32 + 8, r31.u32);
loc_825D565C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825D5664"))) PPC_WEAK_FUNC(sub_825D5664);
PPC_FUNC_IMPL(__imp__sub_825D5664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D5668"))) PPC_WEAK_FUNC(sub_825D5668);
PPC_FUNC_IMPL(__imp__sub_825D5668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825D5670;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d58fc
	if (!cr6.eq) goto loc_825D58FC;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r10,8(r20)
	ctx.r10.u64 = PPC_LOAD_U32(r20.u32 + 8);
	// lwz r8,0(r20)
	ctx.r8.u64 = PPC_LOAD_U32(r20.u32 + 0);
	// lwz r29,4(r20)
	r29.u64 = PPC_LOAD_U32(r20.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d56d4
	if (!cr6.lt) goto loc_825D56D4;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subf r31,r10,r11
	r31.s64 = r11.s64 - ctx.r10.s64;
	// subfic r5,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r5.s64 = 32 - r11.s64;
	// slw r4,r7,r10
	ctx.r4.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// srw r30,r7,r31
	r30.u64 = r31.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (r31.u8 & 0x3F));
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// srw r5,r9,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r5.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d56e4
	goto loc_825D56E4;
loc_825D56D4:
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// subf r31,r11,r10
	r31.s64 = ctx.r10.s64 - r11.s64;
	// srw r5,r9,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r30,r8,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
loc_825D56E4:
	// and r23,r5,r8
	r23.u64 = ctx.r5.u64 & ctx.r8.u64;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// beq cr6,0x825d58e0
	if (cr6.eq) goto loc_825D58E0;
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(r23.s32, r11.s32, ctx.xer);
	// bgt cr6,0x825d58e0
	if (cr6.gt) goto loc_825D58E0;
	// lwz r22,48(r3)
	r22.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r24,r3,16
	r24.s64 = ctx.r3.s64 + 16;
	// lwz r26,32(r3)
	r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// add r11,r22,r23
	r11.u64 = r22.u64 + r23.u64;
	// lwz r25,36(r3)
	r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r21,r22
	r21.u64 = r22.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r22,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r22.u32);
	// lwz r5,384(r27)
	ctx.r5.u64 = PPC_LOAD_U32(r27.u32 + 384);
	// bne cr6,0x825d573c
	if (!cr6.eq) goto loc_825D573C;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d5748
	goto loc_825D5748;
loc_825D573C:
	// mr r11,r30
	r11.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D5748:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d5758
	if (cr6.eq) goto loc_825D5758;
	// subfic r23,r23,-20
	xer.ca = r23.u32 <= 4294967276;
	r23.s64 = -20 - r23.s64;
loc_825D5758:
	// addi r11,r5,64
	r11.s64 = ctx.r5.s64 + 64;
	// addi r23,r23,-1
	r23.s64 = r23.s64 + -1;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r27
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x825d57ac
	if (cr6.lt) goto loc_825D57AC;
	// addi r10,r5,80
	ctx.r10.s64 = ctx.r5.s64 + 80;
	// subfic r8,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r8.s64 = 32 - r11.s64;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// srw r4,r9,r8
	ctx.r4.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// lwzx r10,r7,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + r27.u32);
	// and r8,r4,r30
	ctx.r8.u64 = ctx.r4.u64 & r30.u64;
	// rlwinm r11,r5,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// lbzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// rlwinm r5,r7,28,4,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFF;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// srw r10,r30,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r5.u8 & 0x3F));
	// lbzx r28,r4,r27
	r28.u64 = PPC_LOAD_U8(ctx.r4.u32 + r27.u32);
	// subf r11,r5,r31
	r11.s64 = r31.s64 - ctx.r5.s64;
	// b 0x825d5818
	goto loc_825D5818;
loc_825D57AC:
	// cmplw cr6,r29,r6
	cr6.compare<uint32_t>(r29.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x825d58e0
	if (!cr6.lt) goto loc_825D58E0;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r8,r5,80
	ctx.r8.s64 = ctx.r5.s64 + 80;
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r4,r10,r31
	ctx.r4.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r31.u8 & 0x3F));
	// srw r7,r9,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// lwzx r11,r11,r27
	r11.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// or r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 | r30.u64;
	// rlwinm r8,r5,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// and r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 & ctx.r4.u64;
	// lbzx r5,r7,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + r11.u32);
	// clrlwi r7,r5,28
	ctx.r7.u64 = ctx.r5.u32 & 0xF;
	// rlwinm r11,r5,28,4,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFF;
	// add r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 + ctx.r8.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// lbzx r28,r4,r27
	r28.u64 = PPC_LOAD_U8(ctx.r4.u32 + r27.u32);
	// blt cr6,0x825d5804
	if (cr6.lt) goto loc_825D5804;
	// srw r10,r30,r11
	ctx.r10.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// b 0x825d5818
	goto loc_825D5818;
loc_825D5804:
	// subf r8,r31,r11
	ctx.r8.s64 = r11.s64 - r31.s64;
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// srw r10,r10,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r8.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
loc_825D5818:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, ctx.xer);
	// subfic r8,r26,32
	xer.ca = r26.u32 <= 32;
	ctx.r8.s64 = 32 - r26.s64;
	// blt cr6,0x825d584c
	if (cr6.lt) goto loc_825D584C;
	// srw r7,r9,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// and r4,r7,r10
	ctx.r4.u64 = ctx.r7.u64 & ctx.r10.u64;
	// lbzx r8,r4,r25
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + r25.u32);
	// clrlwi r7,r8,28
	ctx.r7.u64 = ctx.r8.u32 & 0xF;
	// rlwinm r8,r8,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// srw r30,r10,r8
	r30.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r8.u8 & 0x3F));
	// lbzx r4,r7,r24
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r7.u32 + r24.u32);
	// subf r31,r8,r11
	r31.s64 = r11.s64 - ctx.r8.s64;
	// b 0x825d5898
	goto loc_825D5898;
loc_825D584C:
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// srw r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// slw r4,r7,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// or r4,r4,r10
	ctx.r4.u64 = ctx.r4.u64 | ctx.r10.u64;
	// and r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 & ctx.r4.u64;
	// lbzx r4,r8,r25
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r8.u32 + r25.u32);
	// clrlwi r31,r4,28
	r31.u64 = ctx.r4.u32 & 0xF;
	// rlwinm r8,r4,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// lbzx r4,r31,r24
	ctx.r4.u64 = PPC_LOAD_U8(r31.u32 + r24.u32);
	// blt cr6,0x825d5884
	if (cr6.lt) goto loc_825D5884;
	// srw r30,r10,r8
	r30.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r8.u8 & 0x3F));
	// subf r31,r8,r11
	r31.s64 = r11.s64 - ctx.r8.s64;
	// b 0x825d5898
	goto loc_825D5898;
loc_825D5884:
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - r11.s64;
	// subf r11,r8,r11
	r11.s64 = r11.s64 - ctx.r8.s64;
	// srw r30,r7,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
loc_825D5898:
	// rlwinm r11,r28,4,0,27
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 4) & 0xFFFFFFF0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// or r10,r11,r4
	ctx.r10.u64 = r11.u64 | ctx.r4.u64;
	// stb r10,0(r21)
	PPC_STORE_U8(r21.u32 + 0, ctx.r10.u8);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// bgt cr6,0x825d5758
	if (cr6.gt) goto loc_825D5758;
	// cmpwi cr6,r23,-22
	cr6.compare<int32_t>(r23.s32, -22, ctx.xer);
	// bge cr6,0x825d58c8
	if (!cr6.lt) goto loc_825D58C8;
	// subfic r5,r23,-21
	xer.ca = r23.u32 <= 4294967275;
	ctx.r5.s64 = -21 - r23.s64;
	// lbz r4,0(r22)
	ctx.r4.u64 = PPC_LOAD_U8(r22.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825D58C8;
	sub_825A8B10(ctx, base);
loc_825D58C8:
	// stw r28,384(r27)
	PPC_STORE_U32(r27.u32 + 384, r28.u32);
	// stw r29,4(r20)
	PPC_STORE_U32(r20.u32 + 4, r29.u32);
	// stw r30,0(r20)
	PPC_STORE_U32(r20.u32 + 0, r30.u32);
	// stw r31,8(r20)
	PPC_STORE_U32(r20.u32 + 8, r31.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
loc_825D58E0:
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r29,4(r20)
	PPC_STORE_U32(r20.u32 + 4, r29.u32);
	// stw r30,0(r20)
	PPC_STORE_U32(r20.u32 + 0, r30.u32);
	// stw r31,8(r20)
	PPC_STORE_U32(r20.u32 + 8, r31.u32);
loc_825D58FC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_825D5904"))) PPC_WEAK_FUNC(sub_825D5904);
PPC_FUNC_IMPL(__imp__sub_825D5904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D5908"))) PPC_WEAK_FUNC(sub_825D5908);
PPC_FUNC_IMPL(__imp__sub_825D5908) {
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
	ctx.lr = 0x825D5910;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d5b2c
	if (!cr6.eq) goto loc_825D5B2C;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r29,4(r28)
	r29.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d5974
	if (!cr6.lt) goto loc_825D5974;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r6,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r6.s64 = 32 - r11.s64;
	// subf r4,r10,r11
	ctx.r4.s64 = r11.s64 - ctx.r10.s64;
	// slw r5,r7,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// or r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 | ctx.r9.u64;
	// srw r6,r8,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r30,r7,r4
	r30.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r4.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d5984
	goto loc_825D5984;
loc_825D5974:
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// subf r31,r11,r10
	r31.s64 = ctx.r10.s64 - r11.s64;
	// srw r6,r8,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r30,r9,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
loc_825D5984:
	// and r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 & ctx.r9.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x825d5b10
	if (cr6.eq) goto loc_825D5B10;
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825d5b10
	if (cr6.gt) goto loc_825D5B10;
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// add r10,r11,r5
	ctx.r10.u64 = r11.u64 + ctx.r5.u64;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bne cr6,0x825d59c8
	if (!cr6.eq) goto loc_825D59C8;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d59d4
	goto loc_825D59D4;
loc_825D59C8:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D59D4:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d5aa4
	if (!cr6.eq) goto loc_825D5AA4;
	// lwz r7,32(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r4,r3,16
	ctx.r4.s64 = ctx.r3.s64 + 16;
	// lwz r6,36(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_825D59EC:
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// cmplw cr6,r31,r7
	cr6.compare<uint32_t>(r31.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d5a28
	if (cr6.lt) goto loc_825D5A28;
	// subfic r10,r7,32
	xer.ca = ctx.r7.u32 <= 32;
	ctx.r10.s64 = 32 - ctx.r7.s64;
	// srw r9,r8,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// and r10,r9,r30
	ctx.r10.u64 = ctx.r9.u64 & r30.u64;
	// lbzx r9,r10,r6
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r6.u32);
	// clrlwi r10,r9,28
	ctx.r10.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r9,r9,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// srw r30,r30,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r9.u8 & 0x3F));
	// lbzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// subf r31,r9,r31
	r31.s64 = r31.s64 - ctx.r9.s64;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// b 0x825d5a88
	goto loc_825D5A88;
loc_825D5A28:
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(r29.u32, r27.u32, ctx.xer);
	// bge cr6,0x825d5b10
	if (!cr6.lt) goto loc_825D5B10;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r10,r7,32
	xer.ca = ctx.r7.u32 <= 32;
	ctx.r10.s64 = 32 - ctx.r7.s64;
	// slw r26,r9,r31
	r26.u64 = r31.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r31.u8 & 0x3F));
	// srw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// or r26,r26,r30
	r26.u64 = r26.u64 | r30.u64;
	// and r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 & r26.u64;
	// lbzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r6.u32);
	// clrlwi r26,r10,28
	r26.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, ctx.xer);
	// lbzx r26,r26,r4
	r26.u64 = PPC_LOAD_U8(r26.u32 + ctx.r4.u32);
	// stb r26,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r26.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// blt cr6,0x825d5a74
	if (cr6.lt) goto loc_825D5A74;
	// srw r30,r30,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r10.u8 & 0x3F));
	// subf r31,r10,r31
	r31.s64 = r31.s64 - ctx.r10.s64;
	// b 0x825d5a88
	goto loc_825D5A88;
loc_825D5A74:
	// subf r30,r31,r10
	r30.s64 = ctx.r10.s64 - r31.s64;
	// subf r10,r10,r31
	ctx.r10.s64 = r31.s64 - ctx.r10.s64;
	// srw r30,r9,r30
	r30.u64 = r30.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r30.u8 & 0x3F));
	// addi r31,r10,32
	r31.s64 = ctx.r10.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
loc_825D5A88:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825d59ec
	if (!cr6.eq) goto loc_825D59EC;
	// stw r29,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r29.u32);
	// stw r30,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r30.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(r28.u32 + 8, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825D5AA4:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d5ae8
	if (!cr6.lt) goto loc_825D5AE8;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r9,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r9.s64 = 4 - r31.s64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// slw r8,r10,r31
	ctx.r8.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r31.u8 & 0x3F));
	// or r7,r8,r30
	ctx.r7.u64 = ctx.r8.u64 | r30.u64;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// clrlwi r4,r7,28
	ctx.r4.u64 = ctx.r7.u32 & 0xF;
	// srw r30,r10,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// bl 0x825a8b10
	ctx.lr = 0x825D5AD4;
	sub_825A8B10(ctx, base);
	// stw r29,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r29.u32);
	// stw r30,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r30.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(r28.u32 + 8, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825D5AE8:
	// clrlwi r4,r30,28
	ctx.r4.u64 = r30.u32 & 0xF;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// bl 0x825a8b10
	ctx.lr = 0x825D5AFC;
	sub_825A8B10(ctx, base);
	// stw r29,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r29.u32);
	// stw r30,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r30.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(r28.u32 + 8, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_825D5B10:
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r29,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r29.u32);
	// stw r30,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r30.u32);
	// stw r31,8(r28)
	PPC_STORE_U32(r28.u32 + 8, r31.u32);
loc_825D5B2C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825D5B34"))) PPC_WEAK_FUNC(sub_825D5B34);
PPC_FUNC_IMPL(__imp__sub_825D5B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D5B38"))) PPC_WEAK_FUNC(sub_825D5B38);
PPC_FUNC_IMPL(__imp__sub_825D5B38) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825D5B40;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d5d24
	if (!cr6.eq) goto loc_825D5D24;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r29,-1
	r29.s64 = -1;
	// lwz r11,8(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825d5b9c
	if (!cr6.lt) goto loc_825D5B9C;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subf r30,r11,r10
	r30.s64 = ctx.r10.s64 - r11.s64;
	// subfic r7,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r7.s64 = 32 - ctx.r10.s64;
	// slw r31,r8,r11
	r31.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (r11.u8 & 0x3F));
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// or r10,r31,r9
	ctx.r10.u64 = r31.u64 | ctx.r9.u64;
	// srw r9,r29,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x20 ? 0 : (r29.u32 >> (ctx.r7.u8 & 0x3F));
	// and r26,r9,r10
	r26.u64 = ctx.r9.u64 & ctx.r10.u64;
	// srw r10,r8,r30
	ctx.r10.u64 = r30.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r30.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x825d5bb0
	goto loc_825D5BB0;
loc_825D5B9C:
	// subfic r8,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	ctx.r8.s64 = 32 - ctx.r10.s64;
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// srw r7,r29,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r29.u32 >> (ctx.r8.u8 & 0x3F));
	// and r26,r7,r9
	r26.u64 = ctx.r7.u64 & ctx.r9.u64;
	// srw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
loc_825D5BB0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x825d5d08
	if (cr6.eq) goto loc_825D5D08;
	// lwz r9,44(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplw cr6,r26,r9
	cr6.compare<uint32_t>(r26.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x825d5d08
	if (cr6.gt) goto loc_825D5D08;
	// lwz r9,48(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r31,r3,16
	r31.s64 = ctx.r3.s64 + 16;
	// lwz r28,32(r3)
	r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// add r8,r9,r26
	ctx.r8.u64 = ctx.r9.u64 + r26.u64;
	// lwz r30,36(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_825D5BE4:
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, ctx.xer);
	// blt cr6,0x825d5c18
	if (cr6.lt) goto loc_825D5C18;
	// subfic r9,r28,32
	xer.ca = r28.u32 <= 32;
	ctx.r9.s64 = 32 - r28.s64;
	// srw r8,r29,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r29.u32 >> (ctx.r9.u8 & 0x3F));
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r9,r7,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + r30.u32);
	// clrlwi r7,r9,28
	ctx.r7.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r9,r9,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// lbzx r27,r7,r31
	r27.u64 = PPC_LOAD_U8(ctx.r7.u32 + r31.u32);
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// b 0x825d5c70
	goto loc_825D5C70;
loc_825D5C18:
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, ctx.xer);
	// bge cr6,0x825d5d08
	if (!cr6.lt) goto loc_825D5D08;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subfic r9,r28,32
	xer.ca = r28.u32 <= 32;
	ctx.r9.s64 = 32 - r28.s64;
	// slw r27,r7,r11
	r27.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// srw r8,r29,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r29.u32 >> (ctx.r9.u8 & 0x3F));
	// or r9,r27,r10
	ctx.r9.u64 = r27.u64 | ctx.r10.u64;
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// lbzx r9,r9,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + r30.u32);
	// clrlwi r27,r9,28
	r27.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r9,r9,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// lbzx r27,r27,r31
	r27.u64 = PPC_LOAD_U8(r27.u32 + r31.u32);
	// blt cr6,0x825d5c5c
	if (cr6.lt) goto loc_825D5C5C;
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// b 0x825d5c70
	goto loc_825D5C70;
loc_825D5C5C:
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - r11.s64;
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// srw r10,r7,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
loc_825D5C70:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, ctx.xer);
	// blt cr6,0x825d5c98
	if (cr6.lt) goto loc_825D5C98;
	// and r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r8,r9,r30
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + r30.u32);
	// clrlwi r7,r8,28
	ctx.r7.u64 = ctx.r8.u32 & 0xF;
	// rlwinm r9,r8,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// lbzx r8,r7,r31
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + r31.u32);
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// b 0x825d5ce0
	goto loc_825D5CE0;
loc_825D5C98:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// slw r9,r7,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// or r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 | ctx.r10.u64;
	// and r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 & ctx.r8.u64;
	// lbzx r9,r8,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + r30.u32);
	// clrlwi r8,r9,28
	ctx.r8.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r9,r9,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// lbzx r8,r8,r31
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + r31.u32);
	// blt cr6,0x825d5ccc
	if (cr6.lt) goto loc_825D5CCC;
	// srw r10,r10,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// b 0x825d5ce0
	goto loc_825D5CE0;
loc_825D5CCC:
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - r11.s64;
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// srw r10,r7,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
loc_825D5CE0:
	// rlwinm r9,r8,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// or r8,r9,r27
	ctx.r8.u64 = ctx.r9.u64 | r27.u64;
	// stb r8,0(r25)
	PPC_STORE_U8(r25.u32 + 0, ctx.r8.u8);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// bne cr6,0x825d5be4
	if (!cr6.eq) goto loc_825D5BE4;
	// stw r6,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r6.u32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r11,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, r11.u32);
	// b 0x825a8a3c
	return;
loc_825D5D08:
	// lwz r9,48(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r8,r9,4
	ctx.r8.s64 = ctx.r9.s64 + 4;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r6,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r6.u32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r11,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, r11.u32);
loc_825D5D24:
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825D5D28"))) PPC_WEAK_FUNC(sub_825D5D28);
PPC_FUNC_IMPL(__imp__sub_825D5D28) {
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
	ctx.lr = 0x825D5D30;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d5fb0
	if (!cr6.eq) goto loc_825D5FB0;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r10,8(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// lwz r29,4(r27)
	r29.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d5d94
	if (!cr6.lt) goto loc_825D5D94;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r6,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r6.s64 = 32 - r11.s64;
	// subf r4,r10,r11
	ctx.r4.s64 = r11.s64 - ctx.r10.s64;
	// slw r5,r7,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// or r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 | ctx.r9.u64;
	// srw r6,r8,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r6.u8 & 0x3F));
	// srw r30,r7,r4
	r30.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r4.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d5da4
	goto loc_825D5DA4;
loc_825D5D94:
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// subf r31,r11,r10
	r31.s64 = ctx.r10.s64 - r11.s64;
	// srw r6,r8,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r7.u8 & 0x3F));
	// srw r30,r9,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
loc_825D5DA4:
	// and r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 & ctx.r9.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x825d5f94
	if (cr6.eq) goto loc_825D5F94;
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825d5f94
	if (cr6.gt) goto loc_825D5F94;
	// lwz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// add r11,r10,r5
	r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// bne cr6,0x825d5de8
	if (!cr6.eq) goto loc_825D5DE8;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d5df4
	goto loc_825D5DF4;
loc_825D5DE8:
	// mr r11,r30
	r11.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D5DF4:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d5f00
	if (!cr6.eq) goto loc_825D5F00;
	// lwz r7,32(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r28,r10
	r28.u64 = ctx.r10.u64;
	// lwz r6,36(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// addi r4,r3,16
	ctx.r4.s64 = ctx.r3.s64 + 16;
loc_825D5E10:
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// cmplw cr6,r31,r7
	cr6.compare<uint32_t>(r31.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d5e44
	if (cr6.lt) goto loc_825D5E44;
	// subfic r11,r7,32
	xer.ca = ctx.r7.u32 <= 32;
	r11.s64 = 32 - ctx.r7.s64;
	// srw r10,r8,r11
	ctx.r10.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
	// and r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 & r30.u64;
	// lbzx r11,r9,r6
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r6.u32);
	// clrlwi r10,r11,28
	ctx.r10.u64 = r11.u32 & 0xF;
	// rlwinm r11,r11,28,4,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFF;
	// srw r30,r30,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
	// lbzx r9,r10,r4
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// subf r31,r11,r31
	r31.s64 = r31.s64 - r11.s64;
	// b 0x825d5e9c
	goto loc_825D5E9C;
loc_825D5E44:
	// cmplw cr6,r29,r26
	cr6.compare<uint32_t>(r29.u32, r26.u32, ctx.xer);
	// bge cr6,0x825d5f94
	if (!cr6.lt) goto loc_825D5F94;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r11,r7,32
	xer.ca = ctx.r7.u32 <= 32;
	r11.s64 = 32 - ctx.r7.s64;
	// slw r9,r10,r31
	ctx.r9.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r31.u8 & 0x3F));
	// or r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 | r30.u64;
	// srw r11,r8,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r11.u8 & 0x3F));
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// lbzx r9,r11,r6
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + ctx.r6.u32);
	// clrlwi r25,r9,28
	r25.u64 = ctx.r9.u32 & 0xF;
	// rlwinm r11,r9,28,4,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFFFFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// lbzx r9,r25,r4
	ctx.r9.u64 = PPC_LOAD_U8(r25.u32 + ctx.r4.u32);
	// blt cr6,0x825d5e88
	if (cr6.lt) goto loc_825D5E88;
	// srw r30,r30,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
	// subf r31,r11,r31
	r31.s64 = r31.s64 - r11.s64;
	// b 0x825d5e9c
	goto loc_825D5E9C;
loc_825D5E88:
	// subf r30,r31,r11
	r30.s64 = r11.s64 - r31.s64;
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// srw r30,r10,r30
	r30.u64 = r30.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r30.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
loc_825D5E9C:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825d5edc
	if (cr6.eq) goto loc_825D5EDC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d5ec0
	if (!cr6.eq) goto loc_825D5EC0;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d5ecc
	goto loc_825D5ECC;
loc_825D5EC0:
	// mr r11,r30
	r11.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D5ECC:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d5edc
	if (cr6.eq) goto loc_825D5EDC;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825D5EDC:
	// stb r9,0(r28)
	PPC_STORE_U8(r28.u32 + 0, ctx.r9.u8);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// bne cr6,0x825d5e10
	if (!cr6.eq) goto loc_825D5E10;
	// stw r29,4(r27)
	PPC_STORE_U32(r27.u32 + 4, r29.u32);
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
loc_825D5F00:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d5f2c
	if (!cr6.lt) goto loc_825D5F2C;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r9,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r9.s64 = 4 - r31.s64;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// slw r8,r11,r31
	ctx.r8.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r7,r8,r30
	ctx.r7.u64 = ctx.r8.u64 | r30.u64;
	// srw r30,r11,r9
	r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi r4,r7,28
	ctx.r4.u64 = ctx.r7.u32 & 0xF;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// b 0x825d5f38
	goto loc_825D5F38;
loc_825D5F2C:
	// clrlwi r4,r30,28
	ctx.r4.u64 = r30.u32 & 0xF;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
loc_825D5F38:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x825d5f78
	if (cr6.eq) goto loc_825D5F78;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d5f5c
	if (!cr6.eq) goto loc_825D5F5C;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d5f68
	goto loc_825D5F68;
loc_825D5F5C:
	// mr r11,r30
	r11.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D5F68:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d5f78
	if (cr6.eq) goto loc_825D5F78;
	// neg r4,r4
	ctx.r4.s64 = -ctx.r4.s64;
loc_825D5F78:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825D5F80;
	sub_825A8B10(ctx, base);
	// stw r29,4(r27)
	PPC_STORE_U32(r27.u32 + 4, r29.u32);
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
loc_825D5F94:
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r29,4(r27)
	PPC_STORE_U32(r27.u32 + 4, r29.u32);
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
	// stw r31,8(r27)
	PPC_STORE_U32(r27.u32 + 8, r31.u32);
loc_825D5FB0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825D5FB8"))) PPC_WEAK_FUNC(sub_825D5FB8);
PPC_FUNC_IMPL(__imp__sub_825D5FB8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825D5FC0;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// lwz r11,0(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 0);
	// lwz r10,4(r22)
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825d62d0
	if (!cr6.eq) goto loc_825D62D0;
	// lwz r11,40(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 40);
	// li r25,-1
	r25.s64 = -1;
	// lwz r10,8(r21)
	ctx.r10.u64 = PPC_LOAD_U32(r21.u32 + 8);
	// lwz r9,0(r21)
	ctx.r9.u64 = PPC_LOAD_U32(r21.u32 + 0);
	// lwz r29,4(r21)
	r29.u64 = PPC_LOAD_U32(r21.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d602c
	if (!cr6.lt) goto loc_825D602C;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r6,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r6.s64 = 32 - r11.s64;
	// subf r4,r10,r11
	ctx.r4.s64 = r11.s64 - ctx.r10.s64;
	// slw r5,r7,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// or r3,r5,r9
	ctx.r3.u64 = ctx.r5.u64 | ctx.r9.u64;
	// srw r9,r25,r6
	ctx.r9.u64 = ctx.r6.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r6.u8 & 0x3F));
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// and r8,r9,r3
	ctx.r8.u64 = ctx.r9.u64 & ctx.r3.u64;
	// srw r30,r7,r4
	r30.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r4.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d6040
	goto loc_825D6040;
loc_825D602C:
	// subfic r8,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r8.s64 = 32 - r11.s64;
	// subf r31,r11,r10
	r31.s64 = ctx.r10.s64 - r11.s64;
	// srw r7,r25,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r8.u8 & 0x3F));
	// and r8,r7,r9
	ctx.r8.u64 = ctx.r7.u64 & ctx.r9.u64;
	// srw r30,r9,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
loc_825D6040:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825d62b4
	if (cr6.eq) goto loc_825D62B4;
	// lwz r11,44(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 44);
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x825d62b4
	if (cr6.gt) goto loc_825D62B4;
	// lwz r11,12(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 12);
	// lwz r9,48(r22)
	ctx.r9.u64 = PPC_LOAD_U32(r22.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,8(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 8);
	// beq cr6,0x825d6108
	if (cr6.eq) goto loc_825D6108;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825d60ac
	if (!cr6.lt) goto loc_825D60AC;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subf r10,r31,r11
	ctx.r10.s64 = r11.s64 - r31.s64;
	// subfic r6,r11,33
	xer.ca = r11.u32 <= 33;
	ctx.r6.s64 = 33 - r11.s64;
	// slw r5,r7,r31
	ctx.r5.u64 = r31.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r31.u8 & 0x3F));
	// or r4,r5,r30
	ctx.r4.u64 = ctx.r5.u64 | r30.u64;
	// srw r3,r25,r6
	ctx.r3.u64 = ctx.r6.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r6.u8 & 0x3F));
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// and r26,r3,r4
	r26.u64 = ctx.r3.u64 & ctx.r4.u64;
	// srw r30,r7,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r31,r11,33
	r31.s64 = r11.s64 + 33;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d60c4
	goto loc_825D60C4;
loc_825D60AC:
	// subfic r7,r11,33
	xer.ca = r11.u32 <= 33;
	ctx.r7.s64 = 33 - r11.s64;
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// srw r6,r25,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r7.u8 & 0x3F));
	// and r26,r6,r30
	r26.u64 = ctx.r6.u64 & r30.u64;
	// srw r30,r30,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (r30.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
loc_825D60C4:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// beq cr6,0x825d6154
	if (cr6.eq) goto loc_825D6154;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d60e8
	if (!cr6.eq) goto loc_825D60E8;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r11,31,1,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d60f4
	goto loc_825D60F4;
loc_825D60E8:
	// mr r11,r30
	r11.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D60F4:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d6154
	if (cr6.eq) goto loc_825D6154;
	// neg r26,r26
	r26.s64 = -r26.s64;
	// b 0x825d6154
	goto loc_825D6154;
loc_825D6108:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d6140
	if (!cr6.lt) goto loc_825D6140;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r7,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r7.s64 = 32 - r11.s64;
	// subf r6,r31,r11
	ctx.r6.s64 = r11.s64 - r31.s64;
	// slw r5,r10,r31
	ctx.r5.u64 = r31.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r31.u8 & 0x3F));
	// or r4,r5,r30
	ctx.r4.u64 = ctx.r5.u64 | r30.u64;
	// srw r3,r25,r7
	ctx.r3.u64 = ctx.r7.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r7.u8 & 0x3F));
	// subf r11,r11,r31
	r11.s64 = r31.s64 - r11.s64;
	// and r26,r3,r4
	r26.u64 = ctx.r3.u64 & ctx.r4.u64;
	// srw r30,r10,r6
	r30.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r6.u8 & 0x3F));
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d6154
	goto loc_825D6154;
loc_825D6140:
	// subfic r10,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r10.s64 = 32 - r11.s64;
	// subf r31,r11,r31
	r31.s64 = r31.s64 - r11.s64;
	// srw r7,r25,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r10.u8 & 0x3F));
	// and r26,r7,r30
	r26.u64 = ctx.r7.u64 & r30.u64;
	// srw r30,r30,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
loc_825D6154:
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r9,0(r22)
	PPC_STORE_U32(r22.u32 + 0, ctx.r9.u32);
	// clrlwi r28,r26,16
	r28.u64 = r26.u32 & 0xFFFF;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addic. r23,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	r23.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(r23.s32, 0, ctx.xer);
	// sth r28,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, r28.u16);
	// addi r27,r9,2
	r27.s64 = ctx.r9.s64 + 2;
	// stw r11,4(r22)
	PPC_STORE_U32(r22.u32 + 4, r11.u32);
	// beq 0x825d62c4
	if (cr0.eq) goto loc_825D62C4;
loc_825D6178:
	// cmplwi cr6,r23,8
	cr6.compare<uint32_t>(r23.u32, 8, ctx.xer);
	// li r24,8
	r24.s64 = 8;
	// bgt cr6,0x825d6188
	if (cr6.gt) goto loc_825D6188;
	// mr r24,r23
	r24.u64 = r23.u64;
loc_825D6188:
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, ctx.xer);
	// bge cr6,0x825d61bc
	if (!cr6.lt) goto loc_825D61BC;
	// cmplw cr6,r29,r20
	cr6.compare<uint32_t>(r29.u32, r20.u32, ctx.xer);
	// bge cr6,0x825d62b4
	if (!cr6.lt) goto loc_825D62B4;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subfic r10,r31,4
	xer.ca = r31.u32 <= 4;
	ctx.r10.s64 = 4 - r31.s64;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// slw r9,r11,r31
	ctx.r9.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// or r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 | r30.u64;
	// srw r30,r11,r10
	r30.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r11,r8,28
	r11.u64 = ctx.r8.u32 & 0xF;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// b 0x825d61c8
	goto loc_825D61C8;
loc_825D61BC:
	// clrlwi r11,r30,28
	r11.u64 = r30.u32 & 0xF;
	// rlwinm r30,r30,28,4,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 28) & 0xFFFFFFF;
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
loc_825D61C8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d6280
	if (cr6.eq) goto loc_825D6280;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// beq cr6,0x825d6298
	if (cr6.eq) goto loc_825D6298;
	// subfic r10,r11,32
	xer.ca = r11.u32 <= 32;
	ctx.r10.s64 = 32 - r11.s64;
	// srw r8,r25,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (r25.u32 >> (ctx.r10.u8 & 0x3F));
loc_825D61E4:
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bge cr6,0x825d6218
	if (!cr6.lt) goto loc_825D6218;
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// subf r6,r31,r11
	ctx.r6.s64 = r11.s64 - r31.s64;
	// subf r10,r11,r31
	ctx.r10.s64 = r31.s64 - r11.s64;
	// slw r5,r9,r31
	ctx.r5.u64 = r31.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r31.u8 & 0x3F));
	// or r4,r5,r30
	ctx.r4.u64 = ctx.r5.u64 | r30.u64;
	// srw r30,r9,r6
	r30.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r6.u8 & 0x3F));
	// and r9,r4,r8
	ctx.r9.u64 = ctx.r4.u64 & ctx.r8.u64;
	// addi r31,r10,32
	r31.s64 = ctx.r10.s64 + 32;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825d6224
	goto loc_825D6224;
loc_825D6218:
	// and r9,r8,r30
	ctx.r9.u64 = ctx.r8.u64 & r30.u64;
	// srw r30,r30,r11
	r30.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 >> (r11.u8 & 0x3F));
	// subf r31,r11,r31
	r31.s64 = r31.s64 - r11.s64;
loc_825D6224:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825d6264
	if (cr6.eq) goto loc_825D6264;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825d6248
	if (!cr6.eq) goto loc_825D6248;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// li r31,31
	r31.s64 = 31;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d6254
	goto loc_825D6254;
loc_825D6248:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rlwinm r30,r30,31,1,31
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_825D6254:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d6264
	if (cr6.eq) goto loc_825D6264;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825D6264:
	// add r26,r9,r26
	r26.u64 = ctx.r9.u64 + r26.u64;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// clrlwi r28,r26,16
	r28.u64 = r26.u32 & 0xFFFF;
	// sth r28,0(r27)
	PPC_STORE_U16(r27.u32 + 0, r28.u16);
	// addi r27,r27,2
	r27.s64 = r27.s64 + 2;
	// bne cr6,0x825d61e4
	if (!cr6.eq) goto loc_825D61E4;
	// b 0x825d6298
	goto loc_825D6298;
loc_825D6280:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825dca18
	ctx.lr = 0x825D6290;
	sub_825DCA18(ctx, base);
	// rlwinm r11,r24,1,0,30
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 1) & 0xFFFFFFFE;
	// add r27,r11,r27
	r27.u64 = r11.u64 + r27.u64;
loc_825D6298:
	// subf. r23,r24,r23
	r23.s64 = r23.s64 - r24.s64;
	cr0.compare<int32_t>(r23.s32, 0, ctx.xer);
	// bne 0x825d6178
	if (!cr0.eq) goto loc_825D6178;
	// stw r29,4(r21)
	PPC_STORE_U32(r21.u32 + 4, r29.u32);
	// stw r30,0(r21)
	PPC_STORE_U32(r21.u32 + 0, r30.u32);
	// stw r31,8(r21)
	PPC_STORE_U32(r21.u32 + 8, r31.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
loc_825D62B4:
	// lwz r11,48(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 48);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,0(r22)
	PPC_STORE_U32(r22.u32 + 0, ctx.r10.u32);
	// stw r11,4(r22)
	PPC_STORE_U32(r22.u32 + 4, r11.u32);
loc_825D62C4:
	// stw r29,4(r21)
	PPC_STORE_U32(r21.u32 + 4, r29.u32);
	// stw r30,0(r21)
	PPC_STORE_U32(r21.u32 + 0, r30.u32);
	// stw r31,8(r21)
	PPC_STORE_U32(r21.u32 + 8, r31.u32);
loc_825D62D0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_825D62D8"))) PPC_WEAK_FUNC(sub_825D62D8);
PPC_FUNC_IMPL(__imp__sub_825D62D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// rlwinm r11,r4,1,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFF0;
	// rlwinm r10,r4,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r8,r4,3,3,25
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0x1FFFFFC0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r4,0,3,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x1FFFFFF8;
	// rlwinm r7,r10,1,3,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1FFFFFFE;
	// addi r6,r11,527
	ctx.r6.s64 = r11.s64 + 527;
	// rlwinm r9,r4,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFF;
	// rlwinm r10,r4,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFF;
	// rlwinm r11,r4,30,3,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x1FFFFFFE;
	// addi r5,r8,527
	ctx.r5.s64 = ctx.r8.s64 + 527;
	// addi r4,r7,527
	ctx.r4.s64 = ctx.r7.s64 + 527;
	// addi r8,r9,527
	ctx.r8.s64 = ctx.r9.s64 + 527;
	// addi r7,r10,527
	ctx.r7.s64 = ctx.r10.s64 + 527;
	// addi r31,r11,1039
	r31.s64 = r11.s64 + 1039;
	// rlwinm r9,r5,0,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r10,r6,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r11,r4,0,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r6,r8,0,0,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r4,r7,0,0,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// rlwinm r5,r31,0,0,27
	ctx.r5.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r6,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// stw r6,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r6.u32);
	// addi r8,r10,8
	ctx.r8.s64 = ctx.r10.s64 + 8;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r7,r11,64
	ctx.r7.s64 = r11.s64 + 64;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r8,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// stw r5,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
	// stw r5,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r5.u32);
	// stw r7,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r7.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825D6368"))) PPC_WEAK_FUNC(sub_825D6368);
PPC_FUNC_IMPL(__imp__sub_825D6368) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r14{};
	PPCRegister r15{};
	PPCRegister r16{};
	PPCRegister r17{};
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
	// bl 0x825a89c0
	ctx.lr = 0x825D6370;
	// stwu r1,-1536(r1)
	ea = -1536 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// lwz r10,1652(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1652);
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// lwz r19,1620(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1620);
	// addi r11,r25,-8
	r11.s64 = r25.s64 + -8;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mullw r11,r11,r31
	r11.s64 = int64_t(r11.s32) * int64_t(r31.s32);
	// stw r4,1564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1564, ctx.r4.u32);
	// stw r26,1572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1572, r26.u32);
	// stw r25,1580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1580, r25.u32);
	// stw r19,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r19.u32);
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// mr r15,r9
	r15.u64 = ctx.r9.u64;
	// li r21,0
	r21.s64 = 0;
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r15,1604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1604, r15.u32);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// stw r21,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r21.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r21,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r21.u32);
	// mr r23,r21
	r23.u64 = r21.u64;
	// rlwinm r8,r10,0,16,16
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000;
	// stw r29,1556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1556, r29.u32);
	// subf r7,r26,r9
	ctx.r7.s64 = ctx.r9.s64 - r26.s64;
	// stw r23,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, r23.u32);
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// stw r29,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, r29.u32);
	// addi r6,r11,-8
	ctx.r6.s64 = r11.s64 + -8;
	// stw r7,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r7.u32);
	// mr r22,r21
	r22.u64 = r21.u64;
	// stw r24,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r24.u32);
	// stw r6,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r6.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// stw r22,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, r22.u32);
	// beq cr6,0x825d6414
	if (cr6.eq) goto loc_825D6414;
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r11,r11,21424
	r11.s64 = r11.s64 + 21424;
	// b 0x825d641c
	goto loc_825D641C;
loc_825D6414:
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r11,r11,22120
	r11.s64 = r11.s64 + 22120;
loc_825D641C:
	// stw r11,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, r11.u32);
	// rlwinm r8,r26,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 28) & 0xFFFFFFF;
	// lwz r11,1644(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1644);
	// rlwinm r9,r26,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r5,r8,511
	ctx.r5.s64 = ctx.r8.s64 + 511;
	// stw r21,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, r21.u32);
	// addi r6,r9,511
	ctx.r6.s64 = ctx.r9.s64 + 511;
	// stw r21,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, r21.u32);
	// addi r30,r8,527
	r30.s64 = ctx.r8.s64 + 527;
	// stw r21,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, r21.u32);
	// clrlwi r14,r5,16
	r14.u64 = ctx.r5.u32 & 0xFFFF;
	// stw r21,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, r21.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// rlwinm r10,r26,3,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 3) & 0xFFFFFFC0;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// rlwinm r7,r26,0,0,28
	ctx.r7.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r8,r26,0,3,28
	ctx.r8.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x1FFFFFF8;
	// lwz r28,8(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r5,28(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// clrlwi r20,r6,16
	r20.u64 = ctx.r6.u32 & 0xFFFF;
	// lwz r6,24(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// addi r8,r8,527
	ctx.r8.s64 = ctx.r8.s64 + 527;
	// addi r10,r10,511
	ctx.r10.s64 = ctx.r10.s64 + 511;
	// stw r3,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r3.u32);
	// addi r17,r7,511
	r17.s64 = ctx.r7.s64 + 511;
	// stw r8,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r8.u32);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// stw r4,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r4.u32);
	// clrlwi r3,r17,16
	ctx.r3.u64 = r17.u32 & 0xFFFF;
	// stw r5,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r5.u32);
	// cntlzw r4,r20
	ctx.r4.u64 = r20.u32 == 0 ? 32 : __builtin_clz(r20.u32);
	// stw r28,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, r28.u32);
	// rlwinm r8,r26,30,2,30
	ctx.r8.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x3FFFFFFE;
	// stw r6,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r6.u32);
	// cntlzw r28,r14
	r28.u64 = r14.u32 == 0 ? 32 : __builtin_clz(r14.u32);
	// lwz r27,12(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// rlwinm r5,r26,3,3,25
	ctx.r5.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 3) & 0x1FFFFFC0;
	// lwz r18,16(r11)
	r18.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cntlzw r17,r3
	r17.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r16,20(r11)
	r16.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cntlzw r20,r10
	r20.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// rlwinm r6,r26,29,3,31
	ctx.r6.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 29) & 0x1FFFFFFF;
	// stw r21,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, r21.u32);
	// subfic r10,r4,32
	xer.ca = ctx.r4.u32 <= 32;
	ctx.r10.s64 = 32 - ctx.r4.s64;
	// stw r21,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, r21.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r21,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r21.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r21,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, r21.u32);
	// subfic r8,r28,32
	xer.ca = r28.u32 <= 32;
	ctx.r8.s64 = 32 - r28.s64;
	// stw r21,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, r21.u32);
	// addi r5,r5,527
	ctx.r5.s64 = ctx.r5.s64 + 527;
	// stw r3,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r3.u32);
	// addi r6,r6,527
	ctx.r6.s64 = ctx.r6.s64 + 527;
	// stw r3,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r3.u32);
	// subfic r28,r20,32
	xer.ca = r20.u32 <= 32;
	r28.s64 = 32 - r20.s64;
	// stw r8,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r8.u32);
	// rlwinm r3,r30,0,0,27
	ctx.r3.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r21,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, r21.u32);
	// rlwinm r5,r5,0,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r28,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, r28.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// stw r3,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r3.u32);
	// rlwinm r8,r6,0,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r5,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r5.u32);
	// subfic r30,r17,32
	xer.ca = r17.u32 <= 32;
	r30.s64 = 32 - r17.s64;
	// stw r10,712(r1)
	PPC_STORE_U32(ctx.r1.u32 + 712, ctx.r10.u32);
	// stw r21,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, r21.u32);
	// rlwinm r6,r26,1,0,27
	ctx.r6.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFF0;
	// stw r21,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, r21.u32);
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r27,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, r27.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r10,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r10.u32);
	// li r28,16
	r28.s64 = 16;
	// stw r8,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r8.u32);
	// li r5,11
	ctx.r5.s64 = 11;
	// stw r4,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r4.u32);
	// stw r4,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r4.u32);
	// stw r30,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, r30.u32);
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r11.u32);
	// rlwinm r11,r26,30,3,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x1FFFFFFE;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lwz r30,160(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// addi r6,r9,511
	ctx.r6.s64 = ctx.r9.s64 + 511;
	// stw r5,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r5.u32);
	// addi r9,r11,1039
	ctx.r9.s64 = r11.s64 + 1039;
	// stw r5,808(r1)
	PPC_STORE_U32(ctx.r1.u32 + 808, ctx.r5.u32);
	// rlwinm r11,r7,1,3,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1FFFFFFE;
	// lwz r20,120(r1)
	r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// clrlwi r7,r6,16
	ctx.r7.u64 = ctx.r6.u32 & 0xFFFF;
	// stw r3,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r3.u32);
	// addi r6,r11,527
	ctx.r6.s64 = r11.s64 + 527;
	// stw r3,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r3.u32);
	// cntlzw r5,r7
	ctx.r5.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// stw r4,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r4.u32);
	// rlwinm r7,r30,0,0,27
	ctx.r7.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r8,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r8.u32);
	// li r30,1024
	r30.s64 = 1024;
	// stw r28,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, r28.u32);
	// rlwinm r11,r9,0,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r28,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, r28.u32);
	// stw r30,812(r1)
	PPC_STORE_U32(ctx.r1.u32 + 812, r30.u32);
	// subfic r9,r5,32
	xer.ca = ctx.r5.u32 <= 32;
	ctx.r9.s64 = 32 - ctx.r5.s64;
	// lwz r30,144(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// rlwinm r27,r6,0,0,27
	r27.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r6,r1,688
	ctx.r6.s64 = ctx.r1.s64 + 688;
	// stw r18,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, r18.u32);
	// addi r5,r1,704
	ctx.r5.s64 = ctx.r1.s64 + 704;
	// stw r10,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r10.u32);
	// addi r4,r1,708
	ctx.r4.s64 = ctx.r1.s64 + 708;
	// stw r8,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r8.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r16,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, r16.u32);
	// stw r30,848(r1)
	PPC_STORE_U32(ctx.r1.u32 + 848, r30.u32);
	// stw r10,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r10.u32);
	// stw r20,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, r20.u32);
	// lwz r30,152(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// stw r10,840(r1)
	PPC_STORE_U32(ctx.r1.u32 + 840, ctx.r10.u32);
	// stw r11,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, r11.u32);
	// stw r7,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r7.u32);
	// stw r21,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, r21.u32);
	// stw r21,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, r21.u32);
	// stw r21,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, r21.u32);
	// stw r21,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, r21.u32);
	// stw r21,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, r21.u32);
	// stw r21,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, r21.u32);
	// stw r21,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, r21.u32);
	// stw r11,844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 844, r11.u32);
	// stw r21,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, r21.u32);
	// stw r21,804(r1)
	PPC_STORE_U32(ctx.r1.u32 + 804, r21.u32);
	// stw r9,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r9.u32);
	// stw r21,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, r21.u32);
	// stw r21,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, r21.u32);
	// stw r21,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, r21.u32);
	// stw r27,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, r27.u32);
	// stw r30,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, r30.u32);
	// bl 0x825d48b0
	ctx.lr = 0x825D6648;
	sub_825D48B0(ctx, base);
	// addi r6,r1,624
	ctx.r6.s64 = ctx.r1.s64 + 624;
	// addi r5,r1,640
	ctx.r5.s64 = ctx.r1.s64 + 640;
	// addi r4,r1,644
	ctx.r4.s64 = ctx.r1.s64 + 644;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D665C;
	sub_825D48B0(ctx, base);
	// addi r30,r1,1312
	r30.s64 = ctx.r1.s64 + 1312;
	// addi r27,r1,992
	r27.s64 = ctx.r1.s64 + 992;
loc_825D6664:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r30,-64
	ctx.r5.s64 = r30.s64 + -64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D6678;
	sub_825D48B0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r27,r27,16
	r27.s64 = r27.s64 + 16;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x825d6664
	if (!cr0.eq) goto loc_825D6664;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r1,212
	ctx.r4.s64 = ctx.r1.s64 + 212;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D669C;
	sub_825D48B0(ctx, base);
	// stw r21,1376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1376, r21.u32);
	// addi r6,r1,560
	ctx.r6.s64 = ctx.r1.s64 + 560;
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
	// addi r4,r1,580
	ctx.r4.s64 = ctx.r1.s64 + 580;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D66B4;
	sub_825D48B0(ctx, base);
	// addi r6,r1,432
	ctx.r6.s64 = ctx.r1.s64 + 432;
	// addi r5,r1,448
	ctx.r5.s64 = ctx.r1.s64 + 448;
	// addi r4,r1,452
	ctx.r4.s64 = ctx.r1.s64 + 452;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D66C8;
	sub_825D48B0(ctx, base);
	// addi r6,r1,368
	ctx.r6.s64 = ctx.r1.s64 + 368;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// addi r4,r1,388
	ctx.r4.s64 = ctx.r1.s64 + 388;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D66DC;
	sub_825D48B0(ctx, base);
	// addi r6,r1,288
	ctx.r6.s64 = ctx.r1.s64 + 288;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,308
	ctx.r4.s64 = ctx.r1.s64 + 308;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d48b0
	ctx.lr = 0x825D66F0;
	sub_825D48B0(ctx, base);
	// mr r17,r21
	r17.u64 = r21.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// stw r17,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r17.u32);
	// beq cr6,0x825d86e8
	if (cr6.eq) goto loc_825D86E8;
	// lis r11,-32242
	r11.s64 = -2113011712;
	// lwz r28,1628(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1628);
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// addi r30,r11,-10712
	r30.s64 = r11.s64 + -10712;
	// addi r11,r10,-2272
	r11.s64 = ctx.r10.s64 + -2272;
	// stw r30,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, r30.u32);
	// li r20,1
	r20.s64 = 1;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, r11.u32);
	// b 0x825d672c
	goto loc_825D672C;
loc_825D6724:
	// lwz r26,1572(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1572);
	// lwz r15,1604(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1604);
loc_825D672C:
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x825d50b8
	ctx.lr = 0x825D673C;
	sub_825D50B8(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x825d50b8
	ctx.lr = 0x825D674C;
	sub_825D50B8(ctx, base);
	// lwz r11,256(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// mr r6,r15
	ctx.r6.u64 = r15.u64;
	// addi r5,r1,992
	ctx.r5.s64 = ctx.r1.s64 + 992;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D6768;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x825d5b38
	ctx.lr = 0x825D6778;
	sub_825D5B38(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x825d5d28
	ctx.lr = 0x825D6784;
	sub_825D5D28(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x825d5d28
	ctx.lr = 0x825D6794;
	sub_825D5D28(ctx, base);
	// lwz r10,464(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// lwz r14,400(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	// lwz r25,352(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// subf r11,r14,r25
	r11.s64 = r25.s64 - r14.s64;
	// add r22,r11,r10
	r22.u64 = r11.u64 + ctx.r10.u64;
	// stw r22,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, r22.u32);
	// bl 0x825d5fb8
	ctx.lr = 0x825D67BC;
	sub_825D5FB8(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x825d5fb8
	ctx.lr = 0x825D67CC;
	sub_825D5FB8(ctx, base);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x825d5908
	ctx.lr = 0x825D67DC;
	sub_825D5908(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,176(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r27,544(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// lwz r18,480(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	// stw r5,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r5.u32);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r16,272(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// b 0x825d680c
	goto loc_825D680C;
loc_825D6804:
	// lwz r14,400(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	// lwz r15,1604(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1604);
loc_825D680C:
	// lwz r6,484(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	// cmplw cr6,r3,r15
	cr6.compare<uint32_t>(ctx.r3.u32, r15.u32, ctx.xer);
	// lwz r7,548(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 548);
	// lwz r9,356(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// bge cr6,0x825d8650
	if (!cr6.lt) goto loc_825D8650;
	// lwz r10,676(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 676);
	// lwz r8,672(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825d8650
	if (!cr6.lt) goto loc_825D8650;
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r8,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r8.u32);
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, ctx.xer);
	// bgt cr6,0x825d8650
	if (cr6.gt) goto loc_825D8650;
	// lis r12,-32163
	r12.s64 = -2107834368;
	// addi r12,r12,26716
	r12.s64 = r12.s64 + 26716;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_825D6884;
	case 1:
		goto loc_825D691C;
	case 2:
		goto loc_825D7568;
	case 3:
		goto loc_825D7A68;
	case 4:
		goto loc_825D7C2C;
	case 5:
		goto loc_825D7D00;
	case 6:
		goto loc_825D7DB4;
	case 7:
		goto loc_825D7E30;
	case 8:
		goto loc_825D7F4C;
	case 9:
		goto loc_825D8278;
	default:
		return;
	}
	// lwz r18,26756(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 26756);
	// lwz r18,26908(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 26908);
	// lwz r18,30056(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 30056);
	// lwz r18,31336(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 31336);
	// lwz r18,31788(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 31788);
	// lwz r18,32000(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 32000);
	// lwz r18,32180(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 32180);
	// lwz r18,32304(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 32304);
	// lwz r18,32588(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 32588);
	// lwz r18,-32136(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -32136);
loc_825D6884:
	// add r10,r24,r31
	ctx.r10.u64 = r24.u64 + r31.u64;
	// lfdx f0,r24,r31
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(r24.u32 + r31.u32);
	// add r9,r29,r31
	ctx.r9.u64 = r29.u64 + r31.u64;
	// stfdx f0,r29,r31
	PPC_STORE_U64(r29.u32 + r31.u32, f0.u64);
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// lfd f13,0(r24)
	ctx.f13.u64 = PPC_LOAD_U64(r24.u32 + 0);
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// stfd f13,0(r29)
	PPC_STORE_U64(r29.u32 + 0, ctx.f13.u64);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + r31.u64;
	// add r7,r9,r31
	ctx.r7.u64 = ctx.r9.u64 + r31.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// lfd f12,0(r10)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// add r10,r8,r31
	ctx.r10.u64 = ctx.r8.u64 + r31.u64;
	// stfd f12,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.f12.u64);
	// add r9,r7,r31
	ctx.r9.u64 = ctx.r7.u64 + r31.u64;
	// lfd f11,0(r8)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r8.u32 + 0);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + r31.u64;
	// stfd f11,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.f11.u64);
	// add r7,r9,r31
	ctx.r7.u64 = ctx.r9.u64 + r31.u64;
	// lfd f10,0(r10)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// add r10,r8,r31
	ctx.r10.u64 = ctx.r8.u64 + r31.u64;
	// stfd f10,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.f10.u64);
	// add r9,r7,r31
	ctx.r9.u64 = ctx.r7.u64 + r31.u64;
	// lfd f9,0(r8)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r8.u32 + 0);
	// lfdx f8,r8,r31
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r8.u32 + r31.u32);
	// stfd f9,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.f9.u64);
	// lfdx f7,r10,r31
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r10.u32 + r31.u32);
	// stfdx f8,r7,r31
	PPC_STORE_U64(ctx.r7.u32 + r31.u32, ctx.f8.u64);
	// stfdx f7,r9,r31
	PPC_STORE_U64(ctx.r9.u32 + r31.u32, ctx.f7.u64);
	// beq cr6,0x825d690c
	if (cr6.eq) goto loc_825D690C;
	// rlwinm r10,r23,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// lbzx r9,r10,r19
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + r19.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825d8650
	if (!cr6.eq) goto loc_825D8650;
loc_825D690C:
	// lwz r10,228(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D691C:
	// cmplwi cr6,r5,16
	cr6.compare<uint32_t>(ctx.r5.u32, 16, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// rlwinm r10,r17,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r17.u32 | (r17.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d7538
	if (!cr6.eq) goto loc_825D7538;
	// lwz r10,612(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 612);
	// lwz r9,608(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 608);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825d7538
	if (!cr6.lt) goto loc_825D7538;
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,-3
	ctx.r10.s64 = ctx.r10.s64 + -3;
	// stw r9,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r9.u32);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, ctx.xer);
	// bgt cr6,0x825d7538
	if (cr6.gt) goto loc_825D7538;
	// lis r12,-32163
	r12.s64 = -2107834368;
	// addi r12,r12,26992
	r12.s64 = r12.s64 + 26992;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_825D698C;
	case 1:
		goto loc_825D7538;
	case 2:
		goto loc_825D6D10;
	case 3:
		goto loc_825D6DCC;
	case 4:
		goto loc_825D7538;
	case 5:
		goto loc_825D6E84;
	case 6:
		goto loc_825D71E8;
	default:
		return;
	}
	// lwz r18,27020(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 27020);
	// lwz r18,30008(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 30008);
	// lwz r18,27920(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 27920);
	// lwz r18,28108(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 28108);
	// lwz r18,30008(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 30008);
	// lwz r18,28292(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 28292);
	// lwz r18,29160(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + 29160);
loc_825D698C:
	// lwz r10,1580(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1580);
	// subf r9,r17,r10
	ctx.r9.s64 = ctx.r10.s64 - r17.s64;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// cmplwi cr6,r26,4
	cr6.compare<uint32_t>(r26.u32, 4, ctx.xer);
	// bge cr6,0x825d69c8
	if (!cr6.lt) goto loc_825D69C8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// subfic r9,r26,4
	xer.ca = r26.u32 <= 4;
	ctx.r9.s64 = 4 - r26.s64;
	// addi r5,r26,28
	ctx.r5.s64 = r26.s64 + 28;
	// slw r8,r10,r26
	ctx.r8.u64 = r26.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r26.u8 & 0x3F));
	// or r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 | ctx.r4.u64;
	// srw r4,r10,r9
	ctx.r4.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x825d69d4
	goto loc_825D69D4;
loc_825D69C8:
	// clrlwi r10,r4,28
	ctx.r10.u64 = ctx.r4.u32 & 0xF;
	// rlwinm r4,r4,28,4,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFF;
	// addi r5,r26,-4
	ctx.r5.s64 = r26.s64 + -4;
loc_825D69D4:
	// lwz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r8,160(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// add r7,r10,r8
	ctx.r7.u64 = ctx.r10.u64 + ctx.r8.u64;
	// blt cr6,0x825d69f8
	if (cr6.lt) goto loc_825D69F8;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D69F8:
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// cmplw cr6,r16,r10
	cr6.compare<uint32_t>(r16.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d6a0c
	if (cr6.lt) goto loc_825D6A0C;
	// lwz r10,320(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// addi r16,r10,4
	r16.s64 = ctx.r10.s64 + 4;
loc_825D6A0C:
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// li r6,64
	ctx.r6.s64 = 64;
loc_825D6A14:
	// lbz r10,0(r16)
	ctx.r10.u64 = PPC_LOAD_U8(r16.u32 + 0);
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x825d6ac4
	if (cr6.gt) goto loc_825D6AC4;
	// subf r6,r10,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r10.s64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825d6a48
	if (!cr6.eq) goto loc_825D6A48;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,31
	ctx.r5.s64 = 31;
	// rlwinm r4,r8,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d6a54
	goto loc_825D6A54;
loc_825D6A48:
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// rlwinm r4,r4,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
loc_825D6A54:
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825d6a90
	if (cr6.eq) goto loc_825D6A90;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// beq cr6,0x825d6abc
	if (cr6.eq) goto loc_825D6ABC;
loc_825D6A74:
	// lbzx r28,r9,r7
	r28.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// addi r26,r1,736
	r26.s64 = ctx.r1.s64 + 736;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbx r8,r28,r26
	PPC_STORE_U8(r28.u32 + r26.u32, ctx.r8.u8);
	// bne 0x825d6a74
	if (!cr0.eq) goto loc_825D6A74;
	// b 0x825d6abc
	goto loc_825D6ABC;
loc_825D6A90:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825d6abc
	if (cr6.eq) goto loc_825D6ABC;
loc_825D6A98:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r28,r1,736
	r28.s64 = ctx.r1.s64 + 736;
	// lbzx r26,r9,r7
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stbx r8,r26,r28
	PPC_STORE_U8(r26.u32 + r28.u32, ctx.r8.u8);
	// bne 0x825d6a98
	if (!cr0.eq) goto loc_825D6A98;
loc_825D6ABC:
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, ctx.xer);
	// bgt cr6,0x825d6a14
	if (cr6.gt) goto loc_825D6A14;
loc_825D6AC4:
	// stw r16,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, r16.u32);
	// cmpwi cr6,r9,63
	cr6.compare<int32_t>(ctx.r9.s32, 63, ctx.xer);
	// bne cr6,0x825d6ae8
	if (!cr6.eq) goto loc_825D6AE8;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r9,r1,736
	ctx.r9.s64 = ctx.r1.s64 + 736;
	// lbz r8,63(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 63);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stbx r10,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u8);
loc_825D6AE8:
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// add r8,r29,r31
	ctx.r8.u64 = r29.u64 + r31.u64;
	// addi r10,r1,740
	ctx.r10.s64 = ctx.r1.s64 + 740;
	// li r7,2
	ctx.r7.s64 = 2;
loc_825D6AF8:
	// lhz r6,-4(r10)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + -4);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lhz r26,0(r10)
	r26.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm r25,r6,8,0,15
	r25.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFF0000;
	// lhz r28,-2(r10)
	r28.u64 = PPC_LOAD_U16(ctx.r10.u32 + -2);
	// lhz r24,2(r10)
	r24.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// rlwinm r22,r26,8,0,15
	r22.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 8) & 0xFFFF0000;
	// mr r18,r6
	r18.u64 = ctx.r6.u64;
	// lhz r21,4(r10)
	r21.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// or r6,r25,r6
	ctx.r6.u64 = r25.u64 | ctx.r6.u64;
	// lhz r25,10(r10)
	r25.u64 = PPC_LOAD_U16(ctx.r10.u32 + 10);
	// rlwinm r23,r28,8,0,15
	r23.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFF0000;
	// lhz r19,6(r10)
	r19.u64 = PPC_LOAD_U16(ctx.r10.u32 + 6);
	// mr r14,r26
	r14.u64 = r26.u64;
	// lhz r17,8(r10)
	r17.u64 = PPC_LOAD_U16(ctx.r10.u32 + 8);
	// rlwinm r20,r24,8,0,15
	r20.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 8) & 0xFFFF0000;
	// lhz r15,12(r10)
	r15.u64 = PPC_LOAD_U16(ctx.r10.u32 + 12);
	// or r26,r22,r26
	r26.u64 = r22.u64 | r26.u64;
	// mr r16,r28
	r16.u64 = r28.u64;
	// mr r22,r24
	r22.u64 = r24.u64;
	// rlwimi r18,r6,8,0,23
	r18.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (r18.u64 & 0xFFFFFFFF000000FF);
	// or r28,r23,r28
	r28.u64 = r23.u64 | r28.u64;
	// lhz r23,14(r10)
	r23.u64 = PPC_LOAD_U16(ctx.r10.u32 + 14);
	// or r24,r20,r24
	r24.u64 = r20.u64 | r24.u64;
	// stw r18,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r18.u32);
	// rlwinm r6,r21,8,0,15
	ctx.r6.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 8) & 0xFFFF0000;
	// stw r18,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r18.u32);
	// rlwimi r22,r24,8,0,23
	r22.u64 = (__builtin_rotateleft32(r24.u32, 8) & 0xFFFFFF00) | (r22.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r16,r28,8,0,23
	r16.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r16.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r14,r26,8,0,23
	r14.u64 = (__builtin_rotateleft32(r26.u32, 8) & 0xFFFFFF00) | (r14.u64 & 0xFFFFFFFF000000FF);
	// stw r22,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, r22.u32);
	// or r6,r6,r21
	ctx.r6.u64 = ctx.r6.u64 | r21.u64;
	// stw r16,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r16.u32);
	// mr r24,r21
	r24.u64 = r21.u64;
	// stw r14,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r14.u32);
	// rlwinm r21,r25,8,0,15
	r21.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 8) & 0xFFFF0000;
	// stw r22,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r22.u32);
	// add r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 + r31.u64;
	// stw r16,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r16.u32);
	// rlwimi r24,r6,8,0,23
	r24.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (r24.u64 & 0xFFFFFFFF000000FF);
	// stw r14,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r14.u32);
	// rlwinm r28,r19,8,0,15
	r28.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 8) & 0xFFFF0000;
	// or r6,r21,r25
	ctx.r6.u64 = r21.u64 | r25.u64;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// or r28,r28,r19
	r28.u64 = r28.u64 | r19.u64;
	// stw r24,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r24.u32);
	// rlwinm r26,r17,8,0,15
	r26.u64 = __builtin_rotateleft64(r17.u32 | (r17.u64 << 32), 8) & 0xFFFF0000;
	// stwx r24,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, r24.u32);
	// mr r20,r19
	r20.u64 = r19.u64;
	// lhz r24,20(r10)
	r24.u64 = PPC_LOAD_U16(ctx.r10.u32 + 20);
	// rlwimi r8,r6,8,0,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (ctx.r8.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r20,r28,8,0,23
	r20.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r20.u64 & 0xFFFFFFFF000000FF);
	// or r26,r26,r17
	r26.u64 = r26.u64 | r17.u64;
	// mr r22,r17
	r22.u64 = r17.u64;
	// stw r20,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r20.u32);
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + r31.u64;
	// rlwimi r22,r26,8,0,23
	r22.u64 = (__builtin_rotateleft32(r26.u32, 8) & 0xFFFFFF00) | (r22.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r6,r15,8,0,15
	ctx.r6.u64 = __builtin_rotateleft64(r15.u32 | (r15.u64 << 32), 8) & 0xFFFF0000;
	// stw r22,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r22.u32);
	// mr r26,r15
	r26.u64 = r15.u64;
	// stw r28,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, r28.u32);
	// or r6,r6,r15
	ctx.r6.u64 = ctx.r6.u64 | r15.u64;
	// stw r20,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r20.u32);
	// add r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 + r31.u64;
	// rlwinm r25,r23,8,0,15
	r25.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 8) & 0xFFFF0000;
	// stw r22,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r22.u32);
	// rlwimi r26,r6,8,0,23
	r26.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (r26.u64 & 0xFFFFFFFF000000FF);
	// stw r28,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r28.u32);
	// or r28,r25,r23
	r28.u64 = r25.u64 | r23.u64;
	// lhz r22,22(r10)
	r22.u64 = PPC_LOAD_U16(ctx.r10.u32 + 22);
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// stw r26,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r26.u32);
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + r31.u64;
	// stwx r26,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, r26.u32);
	// rlwimi r6,r28,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// lhz r28,16(r10)
	r28.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// lhz r26,18(r10)
	r26.u64 = PPC_LOAD_U16(ctx.r10.u32 + 18);
	// rlwinm r25,r28,8,0,15
	r25.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFF0000;
	// rlwinm r23,r26,8,0,15
	r23.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 8) & 0xFFFF0000;
	// mr r21,r28
	r21.u64 = r28.u64;
	// or r28,r25,r28
	r28.u64 = r25.u64 | r28.u64;
	// stw r6,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r6.u32);
	// mr r19,r26
	r19.u64 = r26.u64;
	// stw r6,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r6.u32);
	// or r26,r23,r26
	r26.u64 = r23.u64 | r26.u64;
	// lhz r25,26(r10)
	r25.u64 = PPC_LOAD_U16(ctx.r10.u32 + 26);
	// rlwinm r6,r24,8,0,15
	ctx.r6.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 8) & 0xFFFF0000;
	// lhz r20,24(r10)
	r20.u64 = PPC_LOAD_U16(ctx.r10.u32 + 24);
	// rlwimi r21,r28,8,0,23
	r21.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r21.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r19,r26,8,0,23
	r19.u64 = (__builtin_rotateleft32(r26.u32, 8) & 0xFFFFFF00) | (r19.u64 & 0xFFFFFFFF000000FF);
	// or r6,r6,r24
	ctx.r6.u64 = ctx.r6.u64 | r24.u64;
	// stw r21,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r21.u32);
	// mr r23,r24
	r23.u64 = r24.u64;
	// stw r21,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r21.u32);
	// rlwinm r24,r25,8,0,15
	r24.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 8) & 0xFFFF0000;
	// stw r19,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, r19.u32);
	// rlwinm r28,r22,8,0,15
	r28.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 8) & 0xFFFF0000;
	// stw r19,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r19.u32);
	// add r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 + r31.u64;
	// rlwimi r23,r6,8,0,23
	r23.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (r23.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r26,r20,8,0,15
	r26.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 8) & 0xFFFF0000;
	// or r8,r24,r25
	ctx.r8.u64 = r24.u64 | r25.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r21,r22
	r21.u64 = r22.u64;
	// stw r23,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r23.u32);
	// or r28,r28,r22
	r28.u64 = r28.u64 | r22.u64;
	// stwx r23,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, r23.u32);
	// mr r22,r20
	r22.u64 = r20.u64;
	// or r26,r26,r20
	r26.u64 = r26.u64 | r20.u64;
	// rlwimi r6,r8,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + r31.u64;
	// rlwimi r21,r28,8,0,23
	r21.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r21.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r22,r26,8,0,23
	r22.u64 = (__builtin_rotateleft32(r26.u32, 8) & 0xFFFFFF00) | (r22.u64 & 0xFFFFFFFF000000FF);
	// stw r21,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r21.u32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// stw r22,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r22.u32);
	// stw r6,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r6.u32);
	// add r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 + r31.u64;
	// stw r21,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r21.u32);
	// stw r22,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r22.u32);
	// stw r6,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r6.u32);
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + r31.u64;
	// bne 0x825d6af8
	if (!cr0.eq) goto loc_825D6AF8;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lwz r24,132(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r23,140(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// li r21,0
	r21.s64 = 0;
	// lwz r25,352(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r22,416(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// stw r4,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r26.u32);
	// b 0x825d7524
	goto loc_825D7524;
loc_825D6D10:
	// lwz r10,1580(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1580);
	// subf r9,r17,r10
	ctx.r9.s64 = ctx.r10.s64 - r17.s64;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// cmplw cr6,r18,r6
	cr6.compare<uint32_t>(r18.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x825d6d30
	if (cr6.lt) goto loc_825D6D30;
	// lwz r11,528(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	// addi r18,r11,4
	r18.s64 = r11.s64 + 4;
loc_825D6D30:
	// lhz r11,0(r18)
	r11.u64 = PPC_LOAD_U16(r18.u32 + 0);
	// addi r18,r18,2
	r18.s64 = r18.s64 + 2;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// stw r18,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, r18.u32);
	// sth r11,864(r1)
	PPC_STORE_U16(ctx.r1.u32 + 864, r11.u16);
	// bl 0x825dd4c0
	ctx.lr = 0x825D6D4C;
	sub_825DD4C0(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// bge cr6,0x825d6d90
	if (!cr6.lt) goto loc_825D6D90;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subfic r9,r11,4
	xer.ca = r11.u32 <= 4;
	ctx.r9.s64 = 4 - r11.s64;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// slw r4,r5,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r11.u8 & 0x3F));
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// or r3,r4,r8
	ctx.r3.u64 = ctx.r4.u64 | ctx.r8.u64;
	// srw r11,r5,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r9.u8 & 0x3F));
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// clrlwi r6,r3,28
	ctx.r6.u64 = ctx.r3.u32 & 0xF;
	// b 0x825d6da8
	goto loc_825D6DA8;
loc_825D6D90:
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// rlwinm r9,r10,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// clrlwi r6,r10,28
	ctx.r6.u64 = ctx.r10.u32 & 0xF;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
loc_825D6DA8:
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825dd130
	ctx.lr = 0x825D6DB8;
	sub_825DD130(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,176(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// b 0x825d7538
	goto loc_825D7538;
loc_825D6DCC:
	// lwz r10,1580(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1580);
	// subf r9,r17,r10
	ctx.r9.s64 = ctx.r10.s64 - r17.s64;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// lwz r10,180(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d6df4
	if (cr6.lt) goto loc_825D6DF4;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D6DF4:
	// lvlx v0,0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r10,r29,r31
	ctx.r10.u64 = r29.u64 + r31.u64;
	// vspltb v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_set1_epi8(char(0xF))));
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stvx128 v0,r0,r29
	simde_mm_store_si128((simde__m128i*)(base + ((r29.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stvx128 v0,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v0,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x825d7538
	goto loc_825D7538;
loc_825D6E84:
	// lwz r10,1580(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1580);
	// subf r9,r17,r10
	ctx.r9.s64 = ctx.r10.s64 - r17.s64;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// lwz r10,180(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d6eac
	if (cr6.lt) goto loc_825D6EAC;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D6EAC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplw cr6,r27,r7
	cr6.compare<uint32_t>(r27.u32, ctx.r7.u32, ctx.xer);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// rotlwi r9,r10,8
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 | ctx.r10.u64;
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// rotlwi r6,r7,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// or r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 | ctx.r7.u64;
	// rlwinm r4,r8,16,0,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFFFF0000;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r5,16,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 16) & 0xFFFF0000;
	// or r10,r4,r8
	ctx.r10.u64 = ctx.r4.u64 | ctx.r8.u64;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// or r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 | ctx.r5.u64;
	// blt cr6,0x825d6ef4
	if (cr6.lt) goto loc_825D6EF4;
	// lwz r8,592(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 592);
	// addi r27,r8,4
	r27.s64 = ctx.r8.s64 + 4;
loc_825D6EF4:
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// add r7,r29,r31
	ctx.r7.u64 = r29.u64 + r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
loc_825D6F00:
	// lbz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U8(r27.u32 + 0);
	// addi r4,r30,128
	ctx.r4.s64 = r30.s64 + 128;
	// addi r28,r30,144
	r28.s64 = r30.s64 + 144;
	// lbz r25,1(r27)
	r25.u64 = PPC_LOAD_U8(r27.u32 + 1);
	// rlwinm r24,r5,2,28,29
	r24.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xC;
	// rlwinm r22,r5,30,28,29
	r22.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0xC;
	// rlwinm r23,r5,0,28,29
	r23.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xC;
	// addi r19,r30,128
	r19.s64 = r30.s64 + 128;
	// rlwinm r5,r5,28,4,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0xFFFFFFC;
	// lwzx r4,r24,r4
	ctx.r4.u64 = PPC_LOAD_U32(r24.u32 + ctx.r4.u32);
	// addi r18,r30,128
	r18.s64 = r30.s64 + 128;
	// lwzx r28,r24,r28
	r28.u64 = PPC_LOAD_U32(r24.u32 + r28.u32);
	// addi r24,r30,144
	r24.s64 = r30.s64 + 144;
	// addi r21,r30,128
	r21.s64 = r30.s64 + 128;
	// addi r20,r30,144
	r20.s64 = r30.s64 + 144;
	// lwzx r19,r22,r19
	r19.u64 = PPC_LOAD_U32(r22.u32 + r19.u32);
	// addi r17,r30,144
	r17.s64 = r30.s64 + 144;
	// and r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 & ctx.r9.u64;
	// lwzx r24,r22,r24
	r24.u64 = PPC_LOAD_U32(r22.u32 + r24.u32);
	// and r28,r28,r10
	r28.u64 = r28.u64 & ctx.r10.u64;
	// lwzx r21,r23,r21
	r21.u64 = PPC_LOAD_U32(r23.u32 + r21.u32);
	// and r19,r19,r9
	r19.u64 = r19.u64 & ctx.r9.u64;
	// lwzx r22,r5,r18
	r22.u64 = PPC_LOAD_U32(ctx.r5.u32 + r18.u32);
	// addi r18,r30,128
	r18.s64 = r30.s64 + 128;
	// lwzx r23,r23,r20
	r23.u64 = PPC_LOAD_U32(r23.u32 + r20.u32);
	// rlwinm r20,r25,2,28,29
	r20.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xC;
	// lwzx r5,r5,r17
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + r17.u32);
	// addi r17,r30,144
	r17.s64 = r30.s64 + 144;
	// and r21,r21,r9
	r21.u64 = r21.u64 & ctx.r9.u64;
	// and r23,r23,r10
	r23.u64 = r23.u64 & ctx.r10.u64;
	// and r24,r24,r10
	r24.u64 = r24.u64 & ctx.r10.u64;
	// and r22,r22,r9
	r22.u64 = r22.u64 & ctx.r9.u64;
	// and r5,r5,r10
	ctx.r5.u64 = ctx.r5.u64 & ctx.r10.u64;
	// or r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 | r28.u64;
	// lwzx r28,r20,r18
	r28.u64 = PPC_LOAD_U32(r20.u32 + r18.u32);
	// or r23,r21,r23
	r23.u64 = r21.u64 | r23.u64;
	// lwzx r21,r20,r17
	r21.u64 = PPC_LOAD_U32(r20.u32 + r17.u32);
	// rlwinm r16,r25,0,28,29
	r16.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xC;
	// stw r4,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// addi r15,r30,128
	r15.s64 = r30.s64 + 128;
	// stw r4,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r4.u32);
	// addi r14,r30,144
	r14.s64 = r30.s64 + 144;
	// stw r23,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r23.u32);
	// or r24,r19,r24
	r24.u64 = r19.u64 | r24.u64;
	// stw r23,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r23.u32);
	// or r22,r22,r5
	r22.u64 = r22.u64 | ctx.r5.u64;
	// rlwinm r20,r25,30,28,29
	r20.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 30) & 0xC;
	// stw r24,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r24.u32);
	// addi r18,r30,128
	r18.s64 = r30.s64 + 128;
	// stw r22,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r22.u32);
	// addi r17,r30,144
	r17.s64 = r30.s64 + 144;
	// lwzx r19,r16,r15
	r19.u64 = PPC_LOAD_U32(r16.u32 + r15.u32);
	// addi r5,r27,1
	ctx.r5.s64 = r27.s64 + 1;
	// lwzx r27,r16,r14
	r27.u64 = PPC_LOAD_U32(r16.u32 + r14.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// stw r24,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, r24.u32);
	// and r4,r28,r9
	ctx.r4.u64 = r28.u64 & ctx.r9.u64;
	// stw r22,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, r22.u32);
	// and r28,r21,r10
	r28.u64 = r21.u64 & ctx.r10.u64;
	// lwzx r24,r20,r18
	r24.u64 = PPC_LOAD_U32(r20.u32 + r18.u32);
	// lwzx r23,r20,r17
	r23.u64 = PPC_LOAD_U32(r20.u32 + r17.u32);
	// rlwinm r25,r25,28,4,29
	r25.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 28) & 0xFFFFFFC;
	// addi r21,r30,128
	r21.s64 = r30.s64 + 128;
	// and r22,r19,r9
	r22.u64 = r19.u64 & ctx.r9.u64;
	// and r27,r27,r10
	r27.u64 = r27.u64 & ctx.r10.u64;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// addi r20,r30,144
	r20.s64 = r30.s64 + 144;
	// or r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 | r28.u64;
	// or r28,r22,r27
	r28.u64 = r22.u64 | r27.u64;
	// and r27,r24,r9
	r27.u64 = r24.u64 & ctx.r9.u64;
	// lwzx r24,r25,r21
	r24.u64 = PPC_LOAD_U32(r25.u32 + r21.u32);
	// stw r4,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// and r23,r23,r10
	r23.u64 = r23.u64 & ctx.r10.u64;
	// stwx r4,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + r31.u32, ctx.r4.u32);
	// addi r4,r30,128
	ctx.r4.s64 = r30.s64 + 128;
	// lbz r19,0(r5)
	r19.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r22,r30,144
	r22.s64 = r30.s64 + 144;
	// lwzx r25,r25,r20
	r25.u64 = PPC_LOAD_U32(r25.u32 + r20.u32);
	// stw r28,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r28.u32);
	// stw r28,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r28.u32);
	// rlwinm r28,r19,2,28,29
	r28.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 2) & 0xC;
	// rlwinm r21,r19,0,28,29
	r21.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 0) & 0xC;
	// addi r20,r30,128
	r20.s64 = r30.s64 + 128;
	// addi r18,r30,144
	r18.s64 = r30.s64 + 144;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// and r24,r24,r9
	r24.u64 = r24.u64 & ctx.r9.u64;
	// lwzx r4,r28,r4
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + ctx.r4.u32);
	// and r25,r25,r10
	r25.u64 = r25.u64 & ctx.r10.u64;
	// lwzx r28,r28,r22
	r28.u64 = PPC_LOAD_U32(r28.u32 + r22.u32);
	// rlwinm r17,r19,30,28,29
	r17.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 30) & 0xC;
	// lwzx r20,r21,r20
	r20.u64 = PPC_LOAD_U32(r21.u32 + r20.u32);
	// addi r16,r30,128
	r16.s64 = r30.s64 + 128;
	// lwzx r21,r21,r18
	r21.u64 = PPC_LOAD_U32(r21.u32 + r18.u32);
	// addi r15,r30,144
	r15.s64 = r30.s64 + 144;
	// lbz r22,0(r5)
	r22.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// or r27,r27,r23
	r27.u64 = r27.u64 | r23.u64;
	// or r25,r24,r25
	r25.u64 = r24.u64 | r25.u64;
	// stw r27,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r27.u32);
	// rlwinm r19,r19,28,4,29
	r19.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 28) & 0xFFFFFFC;
	// addi r18,r30,128
	r18.s64 = r30.s64 + 128;
	// stw r27,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, r27.u32);
	// stw r25,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r25.u32);
	// addi r14,r30,144
	r14.s64 = r30.s64 + 144;
	// stw r25,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, r25.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// lwzx r23,r17,r16
	r23.u64 = PPC_LOAD_U32(r17.u32 + r16.u32);
	// addi r7,r30,128
	ctx.r7.s64 = r30.s64 + 128;
	// lwzx r24,r17,r15
	r24.u64 = PPC_LOAD_U32(r17.u32 + r15.u32);
	// rlwinm r17,r22,2,28,29
	r17.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xC;
	// lwzx r18,r19,r18
	r18.u64 = PPC_LOAD_U32(r19.u32 + r18.u32);
	// and r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 & ctx.r9.u64;
	// and r28,r28,r10
	r28.u64 = r28.u64 & ctx.r10.u64;
	// lwzx r19,r19,r14
	r19.u64 = PPC_LOAD_U32(r19.u32 + r14.u32);
	// and r27,r21,r10
	r27.u64 = r21.u64 & ctx.r10.u64;
	// or r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 | r28.u64;
	// lwzx r21,r17,r7
	r21.u64 = PPC_LOAD_U32(r17.u32 + ctx.r7.u32);
	// and r7,r19,r10
	ctx.r7.u64 = r19.u64 & ctx.r10.u64;
	// and r28,r18,r9
	r28.u64 = r18.u64 & ctx.r9.u64;
	// stw r4,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// and r20,r20,r9
	r20.u64 = r20.u64 & ctx.r9.u64;
	// stwx r4,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + r31.u32, ctx.r4.u32);
	// addi r25,r30,144
	r25.s64 = r30.s64 + 144;
	// or r28,r28,r7
	r28.u64 = r28.u64 | ctx.r7.u64;
	// and r23,r23,r9
	r23.u64 = r23.u64 & ctx.r9.u64;
	// and r24,r24,r10
	r24.u64 = r24.u64 & ctx.r10.u64;
	// or r27,r20,r27
	r27.u64 = r20.u64 | r27.u64;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lwzx r25,r17,r25
	r25.u64 = PPC_LOAD_U32(r17.u32 + r25.u32);
	// rlwinm r20,r22,0,28,29
	r20.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 0) & 0xC;
	// stw r27,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r27.u32);
	// addi r4,r30,128
	ctx.r4.s64 = r30.s64 + 128;
	// or r24,r23,r24
	r24.u64 = r23.u64 | r24.u64;
	// addi r19,r30,144
	r19.s64 = r30.s64 + 144;
	// stw r24,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r24.u32);
	// rlwinm r23,r22,30,28,29
	r23.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 30) & 0xC;
	// stw r27,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r27.u32);
	// addi r18,r30,128
	r18.s64 = r30.s64 + 128;
	// stw r28,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r28.u32);
	// and r27,r25,r10
	r27.u64 = r25.u64 & ctx.r10.u64;
	// lwzx r4,r20,r4
	ctx.r4.u64 = PPC_LOAD_U32(r20.u32 + ctx.r4.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// and r21,r21,r9
	r21.u64 = r21.u64 & ctx.r9.u64;
	// lwzx r20,r20,r19
	r20.u64 = PPC_LOAD_U32(r20.u32 + r19.u32);
	// stw r24,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, r24.u32);
	// addi r25,r30,128
	r25.s64 = r30.s64 + 128;
	// rlwinm r22,r22,28,4,29
	r22.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 28) & 0xFFFFFFC;
	// stw r28,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, r28.u32);
	// addi r19,r30,144
	r19.s64 = r30.s64 + 144;
	// lwzx r24,r23,r18
	r24.u64 = PPC_LOAD_U32(r23.u32 + r18.u32);
	// or r28,r21,r27
	r28.u64 = r21.u64 | r27.u64;
	// and r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 & ctx.r9.u64;
	// and r21,r20,r10
	r21.u64 = r20.u64 & ctx.r10.u64;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r28.u32);
	// stwx r28,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + r31.u32, r28.u32);
	// addi r27,r5,1
	r27.s64 = ctx.r5.s64 + 1;
	// lwzx r28,r22,r25
	r28.u64 = PPC_LOAD_U32(r22.u32 + r25.u32);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lwzx r23,r23,r19
	r23.u64 = PPC_LOAD_U32(r23.u32 + r19.u32);
	// addi r5,r30,144
	ctx.r5.s64 = r30.s64 + 144;
	// and r25,r24,r9
	r25.u64 = r24.u64 & ctx.r9.u64;
	// or r4,r4,r21
	ctx.r4.u64 = ctx.r4.u64 | r21.u64;
	// lwzx r5,r22,r5
	ctx.r5.u64 = PPC_LOAD_U32(r22.u32 + ctx.r5.u32);
	// and r24,r23,r10
	r24.u64 = r23.u64 & ctx.r10.u64;
	// and r28,r28,r9
	r28.u64 = r28.u64 & ctx.r9.u64;
	// stw r4,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r4.u32);
	// and r5,r5,r10
	ctx.r5.u64 = ctx.r5.u64 & ctx.r10.u64;
	// stw r4,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r4.u32);
	// or r4,r25,r24
	ctx.r4.u64 = r25.u64 | r24.u64;
	// or r5,r28,r5
	ctx.r5.u64 = r28.u64 | ctx.r5.u64;
	// stw r4,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r4.u32);
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// stw r5,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r5.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// stw r4,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r4.u32);
	// stw r5,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r5.u32);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// bne 0x825d6f00
	if (!cr0.eq) goto loc_825D6F00;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r21,0
	r21.s64 = 0;
	// lwz r22,416(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// lwz r25,352(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r23,140(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r24,132(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// stw r27,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, r27.u32);
	// b 0x825d7524
	goto loc_825D7524;
loc_825D71E8:
	// lwz r10,1580(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1580);
	// subf r9,r17,r10
	ctx.r9.s64 = ctx.r10.s64 - r17.s64;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// lwz r7,180(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// add r8,r29,r31
	ctx.r8.u64 = r29.u64 + r31.u64;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// rlwinm r9,r31,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d721c
	if (cr6.lt) goto loc_825D721C;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D721C:
	// clrlwi r7,r11,30
	ctx.r7.u64 = r11.u32 & 0x3;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825d72f0
	if (cr6.eq) goto loc_825D72F0;
	// subf r6,r29,r8
	ctx.r6.s64 = ctx.r8.s64 - r29.s64;
	// li r7,8
	ctx.r7.s64 = 8;
loc_825D7230:
	// lbz r21,4(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// add r8,r6,r10
	ctx.r8.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lbz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lbz r28,2(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// rotlwi r17,r21,8
	r17.u64 = __builtin_rotateleft32(r21.u32, 8);
	// lbz r19,6(r11)
	r19.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// rotlwi r20,r5,8
	r20.u64 = __builtin_rotateleft32(ctx.r5.u32, 8);
	// rotlwi r18,r28,8
	r18.u64 = __builtin_rotateleft32(r28.u32, 8);
	// lbz r16,1(r11)
	r16.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// rotlwi r15,r19,8
	r15.u64 = __builtin_rotateleft32(r19.u32, 8);
	// lbz r14,3(r11)
	r14.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// or r21,r17,r21
	r21.u64 = r17.u64 | r21.u64;
	// or r5,r20,r5
	ctx.r5.u64 = r20.u64 | ctx.r5.u64;
	// lbz r20,5(r11)
	r20.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// or r28,r18,r28
	r28.u64 = r18.u64 | r28.u64;
	// lbz r18,7(r11)
	r18.u64 = PPC_LOAD_U8(r11.u32 + 7);
	// or r19,r15,r19
	r19.u64 = r15.u64 | r19.u64;
	// rlwinm r21,r21,8,0,23
	r21.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r5,r5,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r28,r28,8,0,23
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r19,r19,8,0,23
	r19.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 8) & 0xFFFFFF00;
	// or r21,r21,r20
	r21.u64 = r21.u64 | r20.u64;
	// or r5,r5,r16
	ctx.r5.u64 = ctx.r5.u64 | r16.u64;
	// or r28,r28,r14
	r28.u64 = r28.u64 | r14.u64;
	// or r19,r19,r18
	r19.u64 = r19.u64 | r18.u64;
	// rlwinm r21,r21,8,0,23
	r21.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r5,r5,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r28,r28,8,0,23
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r19,r19,8,0,23
	r19.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 8) & 0xFFFFFF00;
	// or r21,r21,r20
	r21.u64 = r21.u64 | r20.u64;
	// or r5,r5,r16
	ctx.r5.u64 = ctx.r5.u64 | r16.u64;
	// or r28,r28,r14
	r28.u64 = r28.u64 | r14.u64;
	// stw r21,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r21.u32);
	// or r20,r19,r18
	r20.u64 = r19.u64 | r18.u64;
	// stw r5,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stwx r5,r6,r10
	PPC_STORE_U32(ctx.r6.u32 + ctx.r10.u32, ctx.r5.u32);
	// stw r28,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r28.u32);
	// stw r20,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r20.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stw r28,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r28.u32);
	// stw r21,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r21.u32);
	// stw r20,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r20.u32);
	// bne 0x825d7230
	if (!cr0.eq) goto loc_825D7230;
	// li r21,0
	r21.s64 = 0;
	// b 0x825d7524
	goto loc_825D7524;
loc_825D72F0:
	// li r5,2
	ctx.r5.s64 = 2;
loc_825D72F4:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// lhz r28,2(r11)
	r28.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// lhz r20,4(r11)
	r20.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// rlwinm r19,r6,8,0,15
	r19.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFF0000;
	// lhz r18,6(r11)
	r18.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// rlwinm r17,r28,8,0,15
	r17.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFF0000;
	// std r3,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r3.u64);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// mr r14,r6
	r14.u64 = ctx.r6.u64;
	// or r6,r19,r6
	ctx.r6.u64 = r19.u64 | ctx.r6.u64;
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// rlwinm r16,r20,8,0,15
	r16.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 8) & 0xFFFF0000;
	// mr r19,r28
	r19.u64 = r28.u64;
	// or r28,r17,r28
	r28.u64 = r17.u64 | r28.u64;
	// mr r17,r20
	r17.u64 = r20.u64;
	// or r20,r16,r20
	r20.u64 = r16.u64 | r20.u64;
	// rlwinm r15,r18,8,0,15
	r15.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 8) & 0xFFFF0000;
	// addi r7,r11,8
	ctx.r7.s64 = r11.s64 + 8;
	// mr r16,r18
	r16.u64 = r18.u64;
	// rlwimi r19,r28,8,0,23
	r19.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r19.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r17,r20,8,0,23
	r17.u64 = (__builtin_rotateleft32(r20.u32, 8) & 0xFFFFFF00) | (r17.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r14,r6,8,0,23
	r14.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (r14.u64 & 0xFFFFFFFF000000FF);
	// stw r19,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r19.u32);
	// or r18,r15,r18
	r18.u64 = r15.u64 | r18.u64;
	// stw r19,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r19.u32);
	// stw r17,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, r17.u32);
	// rlwimi r16,r18,8,0,23
	r16.u64 = (__builtin_rotateleft32(r18.u32, 8) & 0xFFFFFF00) | (r16.u64 & 0xFFFFFFFF000000FF);
	// stw r14,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r14.u32);
	// stw r17,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r17.u32);
	// stw r16,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r16.u32);
	// stw r14,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r14.u32);
	// stw r16,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, r16.u32);
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// lhz r20,4(r11)
	r20.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// lhz r15,6(r11)
	r15.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// rlwinm r18,r6,8,0,15
	r18.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFF0000;
	// lhz r28,2(r11)
	r28.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// stw r7,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r7.u32);
	// or r6,r18,r6
	ctx.r6.u64 = r18.u64 | ctx.r6.u64;
	// rlwinm r11,r28,8,0,15
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFF0000;
	// mr r19,r28
	r19.u64 = r28.u64;
	// or r28,r11,r28
	r28.u64 = r11.u64 | r28.u64;
	// rlwimi r3,r6,8,0,23
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFFFFFF00) | (ctx.r3.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r19,r28,8,0,23
	r19.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r19.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r4,r20,8,0,15
	ctx.r4.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 8) & 0xFFFF0000;
	// add r11,r9,r10
	r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// rlwinm r18,r15,8,0,15
	r18.u64 = __builtin_rotateleft64(r15.u32 | (r15.u64 << 32), 8) & 0xFFFF0000;
	// add r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stwx r28,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, r28.u32);
	// mr r17,r20
	r17.u64 = r20.u64;
	// or r20,r4,r20
	r20.u64 = ctx.r4.u64 | r20.u64;
	// stw r28,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r28.u32);
	// mr r6,r15
	ctx.r6.u64 = r15.u64;
	// stw r19,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r19.u32);
	// or r18,r18,r15
	r18.u64 = r18.u64 | r15.u64;
	// rlwimi r17,r20,8,0,23
	r17.u64 = (__builtin_rotateleft32(r20.u32, 8) & 0xFFFFFF00) | (r17.u64 & 0xFFFFFFFF000000FF);
	// stw r19,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r19.u32);
	// rlwimi r6,r18,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(r18.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// stw r17,8(r11)
	PPC_STORE_U32(r11.u32 + 8, r17.u32);
	// stw r17,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r17.u32);
	// stw r6,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r6.u32);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lhz r8,0(r7)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r7.u32 + 0);
	// stw r6,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r28,r8,8,0,15
	r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFF0000;
	// lhz r6,2(r7)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r7.u32 + 2);
	// mr r20,r8
	r20.u64 = ctx.r8.u64;
	// or r8,r28,r8
	ctx.r8.u64 = r28.u64 | ctx.r8.u64;
	// lhz r28,4(r7)
	r28.u64 = PPC_LOAD_U16(ctx.r7.u32 + 4);
	// rlwimi r20,r8,8,0,23
	r20.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0xFFFFFF00) | (r20.u64 & 0xFFFFFFFF000000FF);
	// addi r8,r7,8
	ctx.r8.s64 = ctx.r7.s64 + 8;
	// lhz r7,6(r7)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + 6);
	// stw r20,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r20.u32);
	// rlwinm r19,r28,8,0,15
	r19.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 8) & 0xFFFF0000;
	// stw r20,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r20.u32);
	// rlwinm r20,r6,8,0,15
	r20.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFF0000;
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// rlwinm r18,r7,8,0,15
	r18.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFF0000;
	// lhz r17,2(r8)
	r17.u64 = PPC_LOAD_U16(ctx.r8.u32 + 2);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// std r31,240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 240, r31.u64);
	// or r7,r18,r7
	ctx.r7.u64 = r18.u64 | ctx.r7.u64;
	// lhz r16,4(r8)
	r16.u64 = PPC_LOAD_U16(ctx.r8.u32 + 4);
	// mr r15,r28
	r15.u64 = r28.u64;
	// lhz r14,6(r8)
	r14.u64 = PPC_LOAD_U16(ctx.r8.u32 + 6);
	// rlwimi r3,r7,8,0,23
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFFFFFF00) | (ctx.r3.u64 & 0xFFFFFFFF000000FF);
	// mr r7,r17
	ctx.r7.u64 = r17.u64;
	// or r28,r19,r28
	r28.u64 = r19.u64 | r28.u64;
	// lhz r19,0(r8)
	r19.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// stw r7,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// or r20,r20,r6
	r20.u64 = r20.u64 | ctx.r6.u64;
	// rlwinm r4,r19,8,0,15
	ctx.r4.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 8) & 0xFFFF0000;
	// rlwimi r6,r20,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(r20.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r15,r28,8,0,23
	r15.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r15.u64 & 0xFFFFFFFF000000FF);
	// mr r31,r19
	r31.u64 = r19.u64;
	// stw r6,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// rlwinm r18,r17,8,0,15
	r18.u64 = __builtin_rotateleft64(r17.u32 | (r17.u64 << 32), 8) & 0xFFFF0000;
	// stw r6,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// or r19,r4,r19
	r19.u64 = ctx.r4.u64 | r19.u64;
	// stw r15,8(r11)
	PPC_STORE_U32(r11.u32 + 8, r15.u32);
	// stw r15,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r15.u32);
	// rlwinm r20,r16,8,0,15
	r20.u64 = __builtin_rotateleft64(r16.u32 | (r16.u64 << 32), 8) & 0xFFFF0000;
	// or r18,r18,r17
	r18.u64 = r18.u64 | r17.u64;
	// ld r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// rlwimi r31,r19,8,0,23
	r31.u64 = (__builtin_rotateleft32(r19.u32, 8) & 0xFFFFFF00) | (r31.u64 & 0xFFFFFFFF000000FF);
	// mr r17,r16
	r17.u64 = r16.u64;
	// or r20,r20,r16
	r20.u64 = r20.u64 | r16.u64;
	// rlwinm r28,r14,8,0,15
	r28.u64 = __builtin_rotateleft64(r14.u32 | (r14.u64 << 32), 8) & 0xFFFF0000;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + r11.u64;
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r16,r3
	r16.u64 = ctx.r3.u64;
	// ld r3,152(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// mr r19,r14
	r19.u64 = r14.u64;
	// or r28,r28,r14
	r28.u64 = r28.u64 | r14.u64;
	// stw r16,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r16.u32);
	// stw r16,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r16.u32);
	// rlwimi r17,r20,8,0,23
	r17.u64 = (__builtin_rotateleft32(r20.u32, 8) & 0xFFFFFF00) | (r17.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r19,r28,8,0,23
	r19.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0xFFFFFF00) | (r19.u64 & 0xFFFFFFFF000000FF);
	// lwz r15,120(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// rlwimi r15,r18,8,0,23
	r15.u64 = (__builtin_rotateleft32(r18.u32, 8) & 0xFFFFFF00) | (r15.u64 & 0xFFFFFFFF000000FF);
	// mr r18,r31
	r18.u64 = r31.u64;
	// ld r31,240(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 240);
	// stwx r18,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + r11.u32, r18.u32);
	// addi r11,r8,8
	r11.s64 = ctx.r8.s64 + 8;
	// stwx r18,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r18.u32);
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// stw r15,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// add r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 + ctx.r6.u64;
	// stw r15,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, r15.u32);
	// stw r17,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, r17.u32);
	// stw r17,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, r17.u32);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stw r19,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, r19.u32);
	// stw r19,12(r6)
	PPC_STORE_U32(ctx.r6.u32 + 12, r19.u32);
	// bne 0x825d72f4
	if (!cr0.eq) goto loc_825D72F4;
loc_825D7524:
	// lwz r19,136(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// li r20,1
	r20.s64 = 1;
	// lwz r17,128(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r16,272(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// lwz r18,480(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
loc_825D7538:
	// lwz r9,1636(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1636);
	// rlwinm r8,r23,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r7,164(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// add r10,r23,r9
	ctx.r10.u64 = r23.u64 + ctx.r9.u64;
	// addi r24,r24,16
	r24.s64 = r24.s64 + 16;
	// rlwinm r6,r10,31,1,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stbx r20,r8,r19
	PPC_STORE_U8(ctx.r8.u32 + r19.u32, r20.u8);
	// addi r5,r7,-16
	ctx.r5.s64 = ctx.r7.s64 + -16;
	// add r23,r10,r9
	r23.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stbx r20,r6,r19
	PPC_STORE_U8(ctx.r6.u32 + r19.u32, r20.u8);
	// b 0x825d8668
	goto loc_825D8668;
loc_825D7568:
	// rlwinm r10,r23,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r25,r9
	cr6.compare<uint32_t>(r25.u32, ctx.r9.u32, ctx.xer);
	// stbx r20,r10,r19
	PPC_STORE_U8(ctx.r10.u32 + r19.u32, r20.u8);
	// blt cr6,0x825d7584
	if (cr6.lt) goto loc_825D7584;
	// lwz r10,464(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// addi r25,r14,4
	r25.s64 = r14.s64 + 4;
	// addi r22,r10,4
	r22.s64 = ctx.r10.s64 + 4;
loc_825D7584:
	// lbz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U8(r25.u32 + 0);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// lbz r9,0(r22)
	ctx.r9.u64 = PPC_LOAD_U8(r22.u32 + 0);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// lwz r7,1564(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1564);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// stw r25,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, r25.u32);
	// mullw r9,r8,r31
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(r31.s32);
	// stw r22,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, r22.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r9,r10,r24
	ctx.r9.u64 = ctx.r10.u64 + r24.u64;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// lwz r10,232(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x825d8650
	if (cr6.gt) goto loc_825D8650;
	// or r7,r9,r29
	ctx.r7.u64 = ctx.r9.u64 | r29.u64;
	// add r8,r29,r31
	ctx.r8.u64 = r29.u64 + r31.u64;
	// clrlwi r6,r7,29
	ctx.r6.u64 = ctx.r7.u32 & 0x7;
	// stw r8,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r8.u32);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825d7650
	if (!cr6.eq) goto loc_825D7650;
	// lfd f0,0(r9)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lfd f13,0(r10)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// stfd f13,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, ctx.f13.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// stfd f0,0(r29)
	PPC_STORE_U64(r29.u32 + 0, f0.u64);
	// lfd f12,0(r9)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stfd f12,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.f12.u64);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lfd f11,0(r10)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stfd f11,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, ctx.f11.u64);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// lfd f10,0(r9)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stfd f10,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.f10.u64);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lfd f9,0(r10)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 0);
	// lfdx f8,r10,r31
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r10.u32 + r31.u32);
	// stfd f9,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, ctx.f9.u64);
	// lfdx f7,r9,r31
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r9.u32 + r31.u32);
	// stfdx f8,r8,r31
	PPC_STORE_U64(ctx.r8.u32 + r31.u32, ctx.f8.u64);
	// stfdx f7,r7,r31
	PPC_STORE_U64(ctx.r7.u32 + r31.u32, ctx.f7.u64);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7650:
	// clrlwi r7,r7,30
	ctx.r7.u64 = ctx.r7.u32 & 0x3;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x825d7728
	if (!cr6.eq) goto loc_825D7728;
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lwz r28,0(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r15,4(r10)
	r15.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// std r11,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, r11.u64);
	// stw r6,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r6.u32);
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r14,4(r9)
	r14.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r28.u32);
	// stw r15,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r15.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// lwz r28,0(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r15,4(r10)
	r15.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stw r14,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r14.u32);
	// lwz r14,0(r9)
	r14.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// std r4,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r4.u64);
	// stw r6,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r28.u32);
	// stw r15,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r15.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lwz r28,4(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r6,r9,r31
	ctx.r6.u64 = ctx.r9.u64 + r31.u64;
	// lwz r15,0(r10)
	r15.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// add r10,r8,r31
	ctx.r10.u64 = ctx.r8.u64 + r31.u64;
	// stw r14,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, r14.u32);
	// stw r5,4(r29)
	PPC_STORE_U32(r29.u32 + 4, ctx.r5.u32);
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r4,4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r28,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r28.u32);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + r31.u64;
	// lwzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + r31.u32);
	// lwz r6,4(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r28,120(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r28,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r28.u32);
	// stwx r15,r7,r31
	PPC_STORE_U32(ctx.r7.u32 + r31.u32, r15.u32);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// ld r11,144(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// ld r4,152(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// stwx r9,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, ctx.r9.u32);
	// stw r6,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r6.u32);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7728:
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + r31.u64;
	// lbz r26,4(r9)
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// lbz r24,5(r9)
	r24.u64 = PPC_LOAD_U8(ctx.r9.u32 + 5);
	// lbz r23,6(r9)
	r23.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// lbz r21,7(r9)
	r21.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// lbz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r4,1(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// lbz r3,2(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// lbz r28,3(r9)
	r28.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,1(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r6,2(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r30,3(r10)
	r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r29,4(r10)
	r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// lbz r27,5(r10)
	r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// lbz r25,6(r10)
	r25.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// lbz r22,7(r10)
	r22.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// std r11,328(r1)
	PPC_STORE_U64(ctx.r1.u32 + 328, r11.u64);
	// stw r10,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// add r19,r10,r31
	r19.u64 = ctx.r10.u64 + r31.u64;
	// lbz r20,0(r9)
	r20.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r18,1(r9)
	r18.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// lbz r17,2(r9)
	r17.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// lbz r16,3(r9)
	r16.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// lbz r15,4(r9)
	r15.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// lbz r14,5(r9)
	r14.u64 = PPC_LOAD_U8(ctx.r9.u32 + 5);
	// lbz r11,6(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// lbz r9,7(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// stw r19,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, r19.u32);
	// lwz r10,240(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// stb r23,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, r23.u8);
	// stb r24,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, r24.u8);
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// rotlwi r9,r19,0
	ctx.r9.u64 = __builtin_rotateleft32(r19.u32, 0);
	// lwz r19,120(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// add r19,r19,r31
	r19.u64 = r19.u64 + r31.u64;
	// stb r7,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r7.u8);
	// stb r6,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r6.u8);
	// stb r30,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r30.u8);
	// stb r29,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r29.u8);
	// stb r27,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r27.u8);
	// stb r25,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r25.u8);
	// stb r22,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, r22.u8);
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// stw r19,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, r19.u32);
	// stb r21,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r21.u8);
	// stb r26,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, r26.u8);
	// lbz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r8,3(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r25,0(r10)
	r25.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r22,1(r10)
	r22.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r19,2(r10)
	r19.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// lbz r23,5(r10)
	r23.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// lbz r24,6(r10)
	r24.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// lbz r10,7(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// lwz r21,144(r1)
	r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lbz r30,1(r9)
	r30.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// add r21,r21,r31
	r21.u64 = r21.u64 + r31.u64;
	// lbz r29,2(r9)
	r29.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// lbz r27,3(r9)
	r27.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stw r21,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r21.u32);
	// lwz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lbz r21,82(r1)
	r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// stb r8,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r8.u8);
	// lbz r26,4(r9)
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// stb r20,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r20.u8);
	// stb r18,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r18.u8);
	// stb r17,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r17.u8);
	// stb r16,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r16.u8);
	// stb r15,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r15.u8);
	// stb r14,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r14.u8);
	// stb r11,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r11.u8);
	// stb r21,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, r21.u8);
	// lwz r10,240(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + r31.u64;
	// stb r25,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r25.u8);
	// li r20,1
	r20.s64 = 1;
	// lbz r25,82(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// stb r7,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r7.u8);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// stb r22,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r22.u8);
	// stb r23,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r23.u8);
	// stb r24,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r24.u8);
	// stb r25,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r25.u8);
	// lbz r25,115(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 115);
	// stb r25,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r25.u8);
	// lbz r25,80(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stb r19,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r19.u8);
	// stbx r6,r10,r31
	PPC_STORE_U8(ctx.r10.u32 + r31.u32, ctx.r6.u8);
	// stb r30,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, r30.u8);
	// lbz r24,6(r9)
	r24.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// stb r25,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, r25.u8);
	// lwz r10,152(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// lbz r25,5(r9)
	r25.u64 = PPC_LOAD_U8(ctx.r9.u32 + 5);
	// lbz r23,7(r9)
	r23.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stb r27,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, r27.u8);
	// add r6,r9,r31
	ctx.r6.u64 = ctx.r9.u64 + r31.u64;
	// stb r29,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, r29.u8);
	// lbz r30,0(r10)
	r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r22,1(r10)
	r22.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r18,4(r10)
	r18.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// lbz r17,5(r10)
	r17.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// lbz r16,6(r10)
	r16.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// lbz r21,2(r10)
	r21.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r19,3(r10)
	r19.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r15,7(r10)
	r15.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// add r10,r7,r31
	ctx.r10.u64 = ctx.r7.u64 + r31.u64;
	// stb r25,5(r8)
	PPC_STORE_U8(ctx.r8.u32 + 5, r25.u8);
	// stbx r30,r8,r31
	PPC_STORE_U8(ctx.r8.u32 + r31.u32, r30.u8);
	// stb r26,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, r26.u8);
	// stb r24,6(r8)
	PPC_STORE_U8(ctx.r8.u32 + 6, r24.u8);
	// stb r23,7(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7, r23.u8);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + r31.u64;
	// lbz r30,5(r9)
	r30.u64 = PPC_LOAD_U8(ctx.r9.u32 + 5);
	// std r8,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r8.u64);
	// lbz r8,2(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 2);
	// lbz r27,6(r9)
	r27.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// lbz r25,7(r9)
	r25.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// lwz r29,248(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	// std r20,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, r20.u64);
	// stb r8,119(r1)
	PPC_STORE_U8(ctx.r1.u32 + 119, ctx.r8.u8);
	// lbz r8,3(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 3);
	// lbz r26,0(r9)
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r24,1(r9)
	r24.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// lbz r23,2(r9)
	r23.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// lbz r14,3(r9)
	r14.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// stb r8,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r8.u8);
	// lbz r8,4(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// lbz r11,4(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// lbz r20,1(r6)
	r20.u64 = PPC_LOAD_U8(ctx.r6.u32 + 1);
	// stb r22,1(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1, r22.u8);
	// stb r18,4(r7)
	PPC_STORE_U8(ctx.r7.u32 + 4, r18.u8);
	// stb r8,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r8.u8);
	// lbz r8,5(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 5);
	// stb r17,5(r7)
	PPC_STORE_U8(ctx.r7.u32 + 5, r17.u8);
	// stb r16,6(r7)
	PPC_STORE_U8(ctx.r7.u32 + 6, r16.u8);
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r30.u8);
	// stb r27,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, r27.u8);
	// stb r8,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r8.u8);
	// lbz r8,6(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 6);
	// stb r25,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, r25.u8);
	// lbzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + r31.u32);
	// lbz r6,7(r6)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + 7);
	// lwz r30,336(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	// lwz r27,544(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// lwz r18,480(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	// lwz r16,272(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// lwz r22,416(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// lwz r25,352(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r17,128(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stb r21,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, r21.u8);
	// stb r19,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, r19.u8);
	// stb r15,7(r7)
	PPC_STORE_U8(ctx.r7.u32 + 7, r15.u8);
	// stb r5,0(r29)
	PPC_STORE_U8(r29.u32 + 0, ctx.r5.u8);
	// stb r4,1(r29)
	PPC_STORE_U8(r29.u32 + 1, ctx.r4.u8);
	// lbz r5,118(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 118);
	// li r21,0
	r21.s64 = 0;
	// lbz r4,117(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// stb r3,2(r29)
	PPC_STORE_U8(r29.u32 + 2, ctx.r3.u8);
	// lbz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// stbx r9,r10,r31
	PPC_STORE_U8(ctx.r10.u32 + r31.u32, ctx.r9.u8);
	// stb r5,4(r29)
	PPC_STORE_U8(r29.u32 + 4, ctx.r5.u8);
	// lbz r5,81(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r4,5(r29)
	PPC_STORE_U8(r29.u32 + 5, ctx.r4.u8);
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stb r3,6(r29)
	PPC_STORE_U8(r29.u32 + 6, ctx.r3.u8);
	// ld r8,120(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// lbz r3,115(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 115);
	// stb r5,7(r29)
	PPC_STORE_U8(r29.u32 + 7, ctx.r5.u8);
	// stb r4,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r4.u8);
	// lbz r4,119(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// lbz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// stb r3,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r3.u8);
	// lbz r3,113(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
	// lbz r9,114(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 114);
	// stb r4,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r4.u8);
	// stb r5,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r5.u8);
	// lbz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// stbx r26,r7,r31
	PPC_STORE_U8(ctx.r7.u32 + r31.u32, r26.u8);
	// stb r24,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r24.u8);
	// stb r23,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r23.u8);
	// stb r11,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r11.u8);
	// lbz r4,81(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// stb r20,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, r20.u8);
	// stb r3,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, ctx.r3.u8);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stb r4,6(r8)
	PPC_STORE_U8(ctx.r8.u32 + 6, ctx.r4.u8);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r19,136(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r23,140(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r24,132(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// ld r11,328(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 328);
	// ld r20,144(r1)
	r20.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// stb r28,3(r29)
	PPC_STORE_U8(r29.u32 + 3, r28.u8);
	// stb r14,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r14.u8);
	// stb r9,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r9.u8);
	// stb r5,5(r8)
	PPC_STORE_U8(ctx.r8.u32 + 5, ctx.r5.u8);
	// stb r6,7(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7, ctx.r6.u8);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7A68:
	// cmplwi cr6,r26,4
	cr6.compare<uint32_t>(r26.u32, 4, ctx.xer);
	// bge cr6,0x825d7a94
	if (!cr6.lt) goto loc_825D7A94;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// subfic r9,r26,4
	xer.ca = r26.u32 <= 4;
	ctx.r9.s64 = 4 - r26.s64;
	// addi r6,r26,28
	ctx.r6.s64 = r26.s64 + 28;
	// slw r8,r10,r26
	ctx.r8.u64 = r26.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r26.u8 & 0x3F));
	// or r7,r8,r4
	ctx.r7.u64 = ctx.r8.u64 | ctx.r4.u64;
	// srw r5,r10,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi r10,r7,28
	ctx.r10.u64 = ctx.r7.u32 & 0xF;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x825d7aa0
	goto loc_825D7AA0;
loc_825D7A94:
	// clrlwi r10,r4,28
	ctx.r10.u64 = ctx.r4.u32 & 0xF;
	// rlwinm r5,r4,28,4,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 28) & 0xFFFFFFF;
	// addi r6,r26,-4
	ctx.r6.s64 = r26.s64 + -4;
loc_825D7AA0:
	// lwz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r8,160(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// add r7,r10,r8
	ctx.r7.u64 = ctx.r10.u64 + ctx.r8.u64;
	// blt cr6,0x825d7ac4
	if (cr6.lt) goto loc_825D7AC4;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D7AC4:
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// cmplw cr6,r16,r10
	cr6.compare<uint32_t>(r16.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d7ad8
	if (cr6.lt) goto loc_825D7AD8;
	// lwz r10,320(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// addi r16,r10,4
	r16.s64 = ctx.r10.s64 + 4;
loc_825D7AD8:
	// rlwinm r10,r23,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// stbx r20,r10,r19
	PPC_STORE_U8(ctx.r10.u32 + r19.u32, r20.u8);
loc_825D7AE8:
	// lbz r10,0(r16)
	ctx.r10.u64 = PPC_LOAD_U8(r16.u32 + 0);
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// bgt cr6,0x825d7b98
	if (cr6.gt) goto loc_825D7B98;
	// subf r4,r10,r4
	ctx.r4.s64 = ctx.r4.s64 - ctx.r10.s64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825d7b1c
	if (!cr6.eq) goto loc_825D7B1C;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r6,31
	ctx.r6.s64 = 31;
	// rlwinm r5,r8,31,1,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825d7b28
	goto loc_825D7B28;
loc_825D7B1C:
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// rlwinm r5,r5,31,1,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
loc_825D7B28:
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825d7b64
	if (cr6.eq) goto loc_825D7B64;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// beq cr6,0x825d7b90
	if (cr6.eq) goto loc_825D7B90;
loc_825D7B48:
	// lbzx r28,r9,r7
	r28.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// addi r26,r1,736
	r26.s64 = ctx.r1.s64 + 736;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbx r8,r28,r26
	PPC_STORE_U8(r28.u32 + r26.u32, ctx.r8.u8);
	// bne 0x825d7b48
	if (!cr0.eq) goto loc_825D7B48;
	// b 0x825d7b90
	goto loc_825D7B90;
loc_825D7B64:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825d7b90
	if (cr6.eq) goto loc_825D7B90;
loc_825D7B6C:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r28,r1,736
	r28.s64 = ctx.r1.s64 + 736;
	// lbzx r26,r9,r7
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stbx r8,r26,r28
	PPC_STORE_U8(r26.u32 + r28.u32, ctx.r8.u8);
	// bne 0x825d7b6c
	if (!cr0.eq) goto loc_825D7B6C;
loc_825D7B90:
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// bgt cr6,0x825d7ae8
	if (cr6.gt) goto loc_825D7AE8;
loc_825D7B98:
	// stw r16,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, r16.u32);
	// cmpwi cr6,r9,63
	cr6.compare<int32_t>(ctx.r9.s32, 63, ctx.xer);
	// bne cr6,0x825d7bbc
	if (!cr6.eq) goto loc_825D7BBC;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r9,r1,736
	ctx.r9.s64 = ctx.r1.s64 + 736;
	// lbz r8,63(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 63);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// stbx r10,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u8);
loc_825D7BBC:
	// add r10,r29,r31
	ctx.r10.u64 = r29.u64 + r31.u64;
	// lfd f0,752(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 752);
	// lfd f13,744(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 744);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// lfd f12,760(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 760);
	// stfdx f13,r29,r31
	PPC_STORE_U64(r29.u32 + r31.u32, ctx.f13.u64);
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lfd f11,768(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 768);
	// lfd f10,776(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 776);
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// lfd f9,736(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 736);
	// stw r4,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// stfd f0,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, f0.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lfd f8,784(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 784);
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r26.u32);
	// stfd f12,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.f12.u64);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lfd f7,792(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 792);
	// stfd f9,0(r29)
	PPC_STORE_U64(r29.u32 + 0, ctx.f9.u64);
	// stfd f11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.f11.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stfd f10,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.f10.u64);
	// stfdx f8,r9,r31
	PPC_STORE_U64(ctx.r9.u32 + r31.u32, ctx.f8.u64);
	// stfdx f7,r10,r31
	PPC_STORE_U64(ctx.r10.u32 + r31.u32, ctx.f7.u64);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7C2C:
	// rlwinm r10,r23,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r25,r9
	cr6.compare<uint32_t>(r25.u32, ctx.r9.u32, ctx.xer);
	// stbx r20,r10,r19
	PPC_STORE_U8(ctx.r10.u32 + r19.u32, r20.u8);
	// blt cr6,0x825d7c48
	if (cr6.lt) goto loc_825D7C48;
	// lwz r10,464(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// addi r25,r14,4
	r25.s64 = r14.s64 + 4;
	// addi r22,r10,4
	r22.s64 = ctx.r10.s64 + 4;
loc_825D7C48:
	// lbz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U8(r25.u32 + 0);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// lbz r9,0(r22)
	ctx.r9.u64 = PPC_LOAD_U8(r22.u32 + 0);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// lwz r6,1564(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1564);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// stw r25,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, r25.u32);
	// mullw r9,r8,r31
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(r31.s32);
	// stw r22,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, r22.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r7,r10,r24
	ctx.r7.u64 = ctx.r10.u64 + r24.u64;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// lwz r10,232(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x825d8650
	if (cr6.gt) goto loc_825D8650;
	// cmplwi cr6,r26,7
	cr6.compare<uint32_t>(r26.u32, 7, ctx.xer);
	// bge cr6,0x825d7cc4
	if (!cr6.lt) goto loc_825D7CC4;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// subfic r10,r26,7
	xer.ca = r26.u32 <= 7;
	ctx.r10.s64 = 7 - r26.s64;
	// addi r9,r26,25
	ctx.r9.s64 = r26.s64 + 25;
	// slw r8,r11,r26
	ctx.r8.u64 = r26.u8 & 0x20 ? 0 : (r11.u32 << (r26.u8 & 0x3F));
	// or r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 | ctx.r4.u64;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// srw r5,r11,r10
	ctx.r5.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r10.u8 & 0x3F));
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// stw r5,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// clrlwi r6,r6,25
	ctx.r6.u64 = ctx.r6.u32 & 0x7F;
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// b 0x825d7cd8
	goto loc_825D7CD8;
loc_825D7CC4:
	// rlwinm r11,r4,25,7,31
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0x1FFFFFF;
	// addi r10,r26,-7
	ctx.r10.s64 = r26.s64 + -7;
	// clrlwi r6,r4,25
	ctx.r6.u64 = ctx.r4.u32 & 0x7F;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
loc_825D7CD8:
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825de4c0
	ctx.lr = 0x825D7CEC;
	sub_825DE4C0(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,176(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7D00:
	// rlwinm r11,r23,31,1,31
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r18,r6
	cr6.compare<uint32_t>(r18.u32, ctx.r6.u32, ctx.xer);
	// stbx r20,r11,r19
	PPC_STORE_U8(r11.u32 + r19.u32, r20.u8);
	// blt cr6,0x825d7d18
	if (cr6.lt) goto loc_825D7D18;
	// lwz r11,528(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 528);
	// addi r18,r11,4
	r18.s64 = r11.s64 + 4;
loc_825D7D18:
	// lhz r11,0(r18)
	r11.u64 = PPC_LOAD_U16(r18.u32 + 0);
	// addi r18,r18,2
	r18.s64 = r18.s64 + 2;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// stw r18,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, r18.u32);
	// sth r11,864(r1)
	PPC_STORE_U16(ctx.r1.u32 + 864, r11.u16);
	// bl 0x825dd4c0
	ctx.lr = 0x825D7D34;
	sub_825DD4C0(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// bge cr6,0x825d7d78
	if (!cr6.lt) goto loc_825D7D78;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subfic r9,r11,4
	xer.ca = r11.u32 <= 4;
	ctx.r9.s64 = 4 - r11.s64;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// slw r4,r5,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r11.u8 & 0x3F));
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// or r3,r4,r8
	ctx.r3.u64 = ctx.r4.u64 | ctx.r8.u64;
	// srw r11,r5,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r9.u8 & 0x3F));
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// clrlwi r6,r3,28
	ctx.r6.u64 = ctx.r3.u32 & 0xF;
	// b 0x825d7d90
	goto loc_825D7D90;
loc_825D7D78:
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// rlwinm r9,r10,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// clrlwi r6,r10,28
	ctx.r6.u64 = ctx.r10.u32 & 0xF;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
loc_825D7D90:
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825dd118
	ctx.lr = 0x825D7DA0;
	sub_825DD118(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,176(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7DB4:
	// lwz r10,180(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d7dcc
	if (cr6.lt) goto loc_825D7DCC;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D7DCC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// rlwinm r8,r23,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// add r10,r29,r31
	ctx.r10.u64 = r29.u64 + r31.u64;
	// rldicr r7,r9,8,63
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// or r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 | ctx.r9.u64;
	// stbx r20,r8,r19
	PPC_STORE_U8(ctx.r8.u32 + r19.u32, r20.u8);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// rldicr r5,r6,16,47
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u64, 16) & 0xFFFFFFFFFFFF0000;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// or r8,r5,r6
	ctx.r8.u64 = ctx.r5.u64 | ctx.r6.u64;
	// rldicr r7,r8,32,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 32) & 0xFFFFFFFF00000000;
	// or r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 | ctx.r8.u64;
	// std r6,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r6.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stdx r6,r29,r31
	PPC_STORE_U64(r29.u32 + r31.u32, ctx.r6.u64);
	// std r6,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r6.u64);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// std r6,0(r29)
	PPC_STORE_U64(r29.u32 + 0, ctx.r6.u64);
	// std r6,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r6.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// std r6,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r6.u64);
	// stdx r6,r9,r31
	PPC_STORE_U64(ctx.r9.u32 + r31.u32, ctx.r6.u64);
	// stdx r6,r10,r31
	PPC_STORE_U64(ctx.r10.u32 + r31.u32, ctx.r6.u64);
	// b 0x825d864c
	goto loc_825D864C;
loc_825D7E30:
	// rlwinm r10,r23,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r25,r9
	cr6.compare<uint32_t>(r25.u32, ctx.r9.u32, ctx.xer);
	// stbx r20,r10,r19
	PPC_STORE_U8(ctx.r10.u32 + r19.u32, r20.u8);
	// blt cr6,0x825d7e4c
	if (cr6.lt) goto loc_825D7E4C;
	// lwz r10,464(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// addi r25,r14,4
	r25.s64 = r14.s64 + 4;
	// addi r22,r10,4
	r22.s64 = ctx.r10.s64 + 4;
loc_825D7E4C:
	// lbz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U8(r25.u32 + 0);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// lbz r9,0(r22)
	ctx.r9.u64 = PPC_LOAD_U8(r22.u32 + 0);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// lwz r7,1564(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1564);
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// stw r25,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, r25.u32);
	// mullw r9,r8,r31
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(r31.s32);
	// stw r22,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, r22.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r28,r10,r24
	r28.u64 = ctx.r10.u64 + r24.u64;
	// cmplw cr6,r28,r7
	cr6.compare<uint32_t>(r28.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d8650
	if (cr6.lt) goto loc_825D8650;
	// lwz r10,232(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x825d8650
	if (cr6.gt) goto loc_825D8650;
	// lwz r10,804(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 804);
	// lwz r11,800(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d7ea8
	if (cr6.lt) goto loc_825D7EA8;
	// lwz r11,848(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 848);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_825D7EA8:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// stw r9,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r9.u32);
	// sth r10,864(r1)
	PPC_STORE_U16(ctx.r1.u32 + 864, ctx.r10.u16);
	// bl 0x825dd4c0
	ctx.lr = 0x825D7EC4;
	sub_825DD4C0(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// bge cr6,0x825d7f08
	if (!cr6.lt) goto loc_825D7F08;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// subfic r9,r11,4
	xer.ca = r11.u32 <= 4;
	ctx.r9.s64 = 4 - r11.s64;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// slw r4,r5,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r11.u8 & 0x3F));
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// or r3,r4,r8
	ctx.r3.u64 = ctx.r4.u64 | ctx.r8.u64;
	// srw r11,r5,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r9.u8 & 0x3F));
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// clrlwi r6,r3,28
	ctx.r6.u64 = ctx.r3.u32 & 0xF;
	// b 0x825d7f20
	goto loc_825D7F20;
loc_825D7F08:
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// rlwinm r9,r10,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// clrlwi r6,r10,28
	ctx.r6.u64 = ctx.r10.u32 & 0xF;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
loc_825D7F20:
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825dd148
	ctx.lr = 0x825D7F38;
	sub_825DD148(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,176(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D7F4C:
	// lwz r10,180(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d7f64
	if (cr6.lt) goto loc_825D7F64;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D7F64:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r23,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// rotlwi r6,r10,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// add r8,r29,r31
	ctx.r8.u64 = r29.u64 + r31.u64;
	// or r5,r6,r10
	ctx.r5.u64 = ctx.r6.u64 | ctx.r10.u64;
	// lbz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// rotlwi r3,r4,8
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r4.u32, 8);
	// or r6,r3,r4
	ctx.r6.u64 = ctx.r3.u64 | ctx.r4.u64;
	// stbx r20,r9,r19
	PPC_STORE_U8(ctx.r9.u32 + r19.u32, r20.u8);
	// rlwinm r4,r5,16,0,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 16) & 0xFFFF0000;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r3,r6,16,0,15
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF0000;
	// cmplw cr6,r27,r7
	cr6.compare<uint32_t>(r27.u32, ctx.r7.u32, ctx.xer);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
	// or r10,r4,r5
	ctx.r10.u64 = ctx.r4.u64 | ctx.r5.u64;
	// or r9,r3,r6
	ctx.r9.u64 = ctx.r3.u64 | ctx.r6.u64;
	// blt cr6,0x825d7fbc
	if (cr6.lt) goto loc_825D7FBC;
	// lwz r7,592(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 592);
	// addi r27,r7,4
	r27.s64 = ctx.r7.s64 + 4;
	// stw r27,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, r27.u32);
loc_825D7FBC:
	// lbz r7,1(r27)
	ctx.r7.u64 = PPC_LOAD_U8(r27.u32 + 1);
	// addi r6,r30,64
	ctx.r6.s64 = r30.s64 + 64;
	// lbz r5,2(r27)
	ctx.r5.u64 = PPC_LOAD_U8(r27.u32 + 2);
	// addi r23,r30,64
	r23.s64 = r30.s64 + 64;
	// rlwinm r3,r7,2,26,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x3C;
	// lbz r28,0(r27)
	r28.u64 = PPC_LOAD_U8(r27.u32 + 0);
	// rlwinm r25,r5,2,26,29
	r25.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3C;
	// lbz r26,3(r27)
	r26.u64 = PPC_LOAD_U8(r27.u32 + 3);
	// rlwinm r7,r7,30,2,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFC;
	// lbz r24,4(r27)
	r24.u64 = PPC_LOAD_U8(r27.u32 + 4);
	// addi r4,r30,64
	ctx.r4.s64 = r30.s64 + 64;
	// lbz r22,5(r27)
	r22.u64 = PPC_LOAD_U8(r27.u32 + 5);
	// rlwinm r5,r5,30,2,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0x3FFFFFFC;
	// lbz r27,6(r27)
	r27.u64 = PPC_LOAD_U8(r27.u32 + 6);
	// lwzx r20,r3,r30
	r20.u64 = PPC_LOAD_U32(ctx.r3.u32 + r30.u32);
	// addi r21,r30,64
	r21.s64 = r30.s64 + 64;
	// lwzx r3,r3,r6
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r6.u32);
	// rlwinm r19,r28,2,26,29
	r19.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0x3C;
	// lwzx r17,r25,r30
	r17.u64 = PPC_LOAD_U32(r25.u32 + r30.u32);
	// rlwinm r6,r28,30,2,29
	ctx.r6.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 30) & 0x3FFFFFFC;
	// lwzx r25,r25,r23
	r25.u64 = PPC_LOAD_U32(r25.u32 + r23.u32);
	// and r23,r20,r9
	r23.u64 = r20.u64 & ctx.r9.u64;
	// and r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 & ctx.r10.u64;
	// lwzx r4,r7,r4
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// lwzx r28,r7,r30
	r28.u64 = PPC_LOAD_U32(ctx.r7.u32 + r30.u32);
	// addi r18,r30,64
	r18.s64 = r30.s64 + 64;
	// lwzx r20,r5,r30
	r20.u64 = PPC_LOAD_U32(ctx.r5.u32 + r30.u32);
	// or r3,r23,r3
	ctx.r3.u64 = r23.u64 | ctx.r3.u64;
	// lwzx r5,r5,r21
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + r21.u32);
	// addi r7,r30,64
	ctx.r7.s64 = r30.s64 + 64;
	// and r28,r28,r9
	r28.u64 = r28.u64 & ctx.r9.u64;
	// stw r3,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r3.u32);
	// and r4,r4,r10
	ctx.r4.u64 = ctx.r4.u64 & ctx.r10.u64;
	// lwzx r21,r19,r30
	r21.u64 = PPC_LOAD_U32(r19.u32 + r30.u32);
	// and r25,r25,r10
	r25.u64 = r25.u64 & ctx.r10.u64;
	// lwzx r19,r19,r18
	r19.u64 = PPC_LOAD_U32(r19.u32 + r18.u32);
	// and r17,r17,r9
	r17.u64 = r17.u64 & ctx.r9.u64;
	// lwzx r18,r6,r30
	r18.u64 = PPC_LOAD_U32(ctx.r6.u32 + r30.u32);
	// and r3,r5,r10
	ctx.r3.u64 = ctx.r5.u64 & ctx.r10.u64;
	// lwzx r6,r6,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// or r4,r28,r4
	ctx.r4.u64 = r28.u64 | ctx.r4.u64;
	// or r5,r17,r25
	ctx.r5.u64 = r17.u64 | r25.u64;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// stw r4,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r4.u32);
	// stwx r5,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + r31.u32, ctx.r5.u32);
	// rlwinm r16,r26,2,26,29
	r16.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0x3C;
	// addi r8,r30,64
	ctx.r8.s64 = r30.s64 + 64;
	// and r28,r20,r9
	r28.u64 = r20.u64 & ctx.r9.u64;
	// rlwinm r25,r24,2,26,29
	r25.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0x3C;
	// addi r15,r30,64
	r15.s64 = r30.s64 + 64;
	// lwzx r4,r16,r30
	ctx.r4.u64 = PPC_LOAD_U32(r16.u32 + r30.u32);
	// or r3,r28,r3
	ctx.r3.u64 = r28.u64 | ctx.r3.u64;
	// lwzx r16,r16,r8
	r16.u64 = PPC_LOAD_U32(r16.u32 + ctx.r8.u32);
	// rlwinm r8,r22,2,26,29
	ctx.r8.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0x3C;
	// and r23,r19,r10
	r23.u64 = r19.u64 & ctx.r10.u64;
	// stw r3,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r3.u32);
	// lwzx r19,r25,r30
	r19.u64 = PPC_LOAD_U32(r25.u32 + r30.u32);
	// rlwinm r5,r24,30,2,29
	ctx.r5.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 30) & 0x3FFFFFFC;
	// lwzx r3,r25,r15
	ctx.r3.u64 = PPC_LOAD_U32(r25.u32 + r15.u32);
	// and r24,r21,r9
	r24.u64 = r21.u64 & ctx.r9.u64;
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// rlwinm r26,r26,30,2,29
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x3FFFFFFC;
	// lwz r25,120(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// and r20,r18,r9
	r20.u64 = r18.u64 & ctx.r9.u64;
	// and r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 & ctx.r10.u64;
	// addi r18,r30,64
	r18.s64 = r30.s64 + 64;
	// lwzx r17,r5,r30
	r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + r30.u32);
	// addi r14,r30,64
	r14.s64 = r30.s64 + 64;
	// or r28,r24,r23
	r28.u64 = r24.u64 | r23.u64;
	// lwzx r21,r26,r30
	r21.u64 = PPC_LOAD_U32(r26.u32 + r30.u32);
	// or r6,r20,r6
	ctx.r6.u64 = r20.u64 | ctx.r6.u64;
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// stw r28,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r28.u32);
	// lwzx r26,r26,r18
	r26.u64 = PPC_LOAD_U32(r26.u32 + r18.u32);
	// and r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 & ctx.r9.u64;
	// lwzx r5,r5,r14
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + r14.u32);
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// addi r28,r30,64
	r28.s64 = r30.s64 + 64;
	// stw r6,4(r29)
	PPC_STORE_U32(r29.u32 + 4, ctx.r6.u32);
	// rlwinm r23,r22,30,2,29
	r23.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 30) & 0x3FFFFFFC;
	// lwzx r24,r25,r30
	r24.u64 = PPC_LOAD_U32(r25.u32 + r30.u32);
	// lwz r6,544(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// and r26,r26,r10
	r26.u64 = r26.u64 & ctx.r10.u64;
	// and r18,r16,r10
	r18.u64 = r16.u64 & ctx.r10.u64;
	// lwzx r28,r25,r28
	r28.u64 = PPC_LOAD_U32(r25.u32 + r28.u32);
	// and r21,r21,r9
	r21.u64 = r21.u64 & ctx.r9.u64;
	// lwzx r15,r23,r30
	r15.u64 = PPC_LOAD_U32(r23.u32 + r30.u32);
	// or r4,r4,r18
	ctx.r4.u64 = ctx.r4.u64 | r18.u64;
	// lwz r25,352(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// or r26,r21,r26
	r26.u64 = r21.u64 | r26.u64;
	// std r11,328(r1)
	PPC_STORE_U64(ctx.r1.u32 + 328, r11.u64);
	// lbz r21,7(r6)
	r21.u64 = PPC_LOAD_U8(ctx.r6.u32 + 7);
	// addi r22,r30,64
	r22.s64 = r30.s64 + 64;
	// stw r4,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// and r3,r3,r10
	ctx.r3.u64 = ctx.r3.u64 & ctx.r10.u64;
	// stw r26,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r26.u32);
	// rlwinm r4,r21,2,26,29
	ctx.r4.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 2) & 0x3C;
	// addi r26,r30,64
	r26.s64 = r30.s64 + 64;
	// std r29,240(r1)
	PPC_STORE_U64(ctx.r1.u32 + 240, r29.u64);
	// stw r4,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r4.u32);
	// rlwinm r8,r27,2,26,29
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0x3C;
	// stw r26,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, r26.u32);
	// and r19,r19,r9
	r19.u64 = r19.u64 & ctx.r9.u64;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r20,r30,64
	r20.s64 = r30.s64 + 64;
	// and r5,r5,r10
	ctx.r5.u64 = ctx.r5.u64 & ctx.r10.u64;
	// lwzx r23,r23,r22
	r23.u64 = PPC_LOAD_U32(r23.u32 + r22.u32);
	// and r14,r17,r9
	r14.u64 = r17.u64 & ctx.r9.u64;
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// or r3,r19,r3
	ctx.r3.u64 = r19.u64 | ctx.r3.u64;
	// lwz r18,480(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	// or r5,r14,r5
	ctx.r5.u64 = r14.u64 | ctx.r5.u64;
	// lwz r16,272(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// std r4,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.r4.u64);
	// rlwinm r27,r27,30,2,29
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 30) & 0x3FFFFFFC;
	// lwzx r4,r8,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + r30.u32);
	// rlwinm r21,r21,30,2,29
	r21.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 30) & 0x3FFFFFFC;
	// lwzx r20,r8,r20
	r20.u64 = PPC_LOAD_U32(ctx.r8.u32 + r20.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// stw r3,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r3.u32);
	// and r3,r28,r10
	ctx.r3.u64 = r28.u64 & ctx.r10.u64;
	// stw r5,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r5.u32);
	// and r7,r15,r9
	ctx.r7.u64 = r15.u64 & ctx.r9.u64;
	// and r28,r23,r10
	r28.u64 = r23.u64 & ctx.r10.u64;
	// std r26,248(r1)
	PPC_STORE_U64(ctx.r1.u32 + 248, r26.u64);
	// addi r11,r30,64
	r11.s64 = r30.s64 + 64;
	// lwzx r26,r27,r30
	r26.u64 = PPC_LOAD_U32(r27.u32 + r30.u32);
	// addi r29,r30,64
	r29.s64 = r30.s64 + 64;
	// lwzx r15,r21,r30
	r15.u64 = PPC_LOAD_U32(r21.u32 + r30.u32);
	// or r28,r7,r28
	r28.u64 = ctx.r7.u64 | r28.u64;
	// lwz r22,416(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// and r24,r24,r9
	r24.u64 = r24.u64 & ctx.r9.u64;
	// lwz r17,128(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r28,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r28.u32);
	// and r20,r20,r10
	r20.u64 = r20.u64 & ctx.r10.u64;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + r31.u64;
	// lwz r23,140(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwzx r21,r21,r29
	r21.u64 = PPC_LOAD_U32(r21.u32 + r29.u32);
	// and r28,r4,r9
	r28.u64 = ctx.r4.u64 & ctx.r9.u64;
	// lwz r19,120(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// or r24,r24,r3
	r24.u64 = r24.u64 | ctx.r3.u64;
	// lwz r14,144(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// or r28,r28,r20
	r28.u64 = r28.u64 | r20.u64;
	// std r25,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, r25.u64);
	// stw r24,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r24.u32);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + r31.u64;
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwzx r5,r19,r11
	ctx.r5.u64 = PPC_LOAD_U32(r19.u32 + r11.u32);
	// lwzx r27,r27,r14
	r27.u64 = PPC_LOAD_U32(r27.u32 + r14.u32);
	// and r14,r26,r9
	r14.u64 = r26.u64 & ctx.r9.u64;
	// lwzx r25,r19,r30
	r25.u64 = PPC_LOAD_U32(r19.u32 + r30.u32);
	// and r5,r5,r10
	ctx.r5.u64 = ctx.r5.u64 & ctx.r10.u64;
	// and r27,r27,r10
	r27.u64 = r27.u64 & ctx.r10.u64;
	// lwz r19,136(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// and r11,r25,r9
	r11.u64 = r25.u64 & ctx.r9.u64;
	// lwz r24,132(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// and r9,r15,r9
	ctx.r9.u64 = r15.u64 & ctx.r9.u64;
	// stw r28,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, r28.u32);
	// and r10,r21,r10
	ctx.r10.u64 = r21.u64 & ctx.r10.u64;
	// or r27,r14,r27
	r27.u64 = r14.u64 | r27.u64;
	// or r5,r11,r5
	ctx.r5.u64 = r11.u64 | ctx.r5.u64;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r27,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, r27.u32);
	// addi r27,r6,8
	r27.s64 = ctx.r6.s64 + 8;
	// ld r11,328(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 328);
	// li r20,1
	r20.s64 = 1;
	// ld r4,152(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// li r21,0
	r21.s64 = 0;
	// ld r29,240(r1)
	r29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 240);
	// ld r26,248(r1)
	r26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 248);
	// ld r25,120(r1)
	r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// stwx r5,r7,r31
	PPC_STORE_U32(ctx.r7.u32 + r31.u32, ctx.r5.u32);
	// stw r10,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// stw r27,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, r27.u32);
	// b 0x825d8650
	goto loc_825D8650;
loc_825D8278:
	// rlwinm r10,r23,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// stbx r20,r10,r19
	PPC_STORE_U8(ctx.r10.u32 + r19.u32, r20.u8);
	// blt cr6,0x825d8298
	if (cr6.lt) goto loc_825D8298;
	// lwz r11,224(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D8298:
	// or r9,r11,r29
	ctx.r9.u64 = r11.u64 | r29.u64;
	// add r10,r29,r31
	ctx.r10.u64 = r29.u64 + r31.u64;
	// clrlwi r8,r9,29
	ctx.r8.u64 = ctx.r9.u32 & 0x7;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x825d8304
	if (!cr6.eq) goto loc_825D8304;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lfd f0,8(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// stfd f0,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, f0.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lfd f13,16(r11)
	ctx.f13.u64 = PPC_LOAD_U64(r11.u32 + 16);
	// lfd f12,24(r11)
	ctx.f12.u64 = PPC_LOAD_U64(r11.u32 + 24);
	// lfd f11,32(r11)
	ctx.f11.u64 = PPC_LOAD_U64(r11.u32 + 32);
	// stfd f13,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.f13.u64);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lfd f10,40(r11)
	ctx.f10.u64 = PPC_LOAD_U64(r11.u32 + 40);
	// stfd f12,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.f12.u64);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lfd f9,0(r11)
	ctx.f9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// lfd f8,48(r11)
	ctx.f8.u64 = PPC_LOAD_U64(r11.u32 + 48);
	// stfd f11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.f11.u64);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lfd f7,56(r11)
	ctx.f7.u64 = PPC_LOAD_U64(r11.u32 + 56);
	// stfd f10,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.f10.u64);
	// stfd f9,0(r29)
	PPC_STORE_U64(r29.u32 + 0, ctx.f9.u64);
	// stfdx f8,r10,r31
	PPC_STORE_U64(ctx.r10.u32 + r31.u32, ctx.f8.u64);
	// stfdx f7,r9,r31
	PPC_STORE_U64(ctx.r9.u32 + r31.u32, ctx.f7.u64);
	// b 0x825d8648
	goto loc_825D8648;
loc_825D8304:
	// clrlwi r9,r9,30
	ctx.r9.u64 = ctx.r9.u32 & 0x3;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// bne cr6,0x825d83ac
	if (!cr6.eq) goto loc_825D83AC;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// lwz r28,24(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r7,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// stw r6,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r6.u32);
	// stw r5,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r5.u32);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lwz r7,32(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// lwz r6,36(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r28,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r28.u32);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r6,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r6.u32);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r5,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r5,48(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// lwz r8,52(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 52);
	// lwz r28,56(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// lwz r15,60(r11)
	r15.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// stw r7,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r7.u32);
	// stw r6,4(r29)
	PPC_STORE_U32(r29.u32 + 4, ctx.r6.u32);
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
	// stw r8,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// stwx r28,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, r28.u32);
	// stw r15,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r15.u32);
	// b 0x825d8648
	goto loc_825D8648;
loc_825D83AC:
	// lbz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 8);
	// lbz r7,9(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 9);
	// lbz r6,10(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 10);
	// lbz r5,11(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 11);
	// lbz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// lbz r3,13(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 13);
	// lbz r28,14(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 14);
	// lbz r27,15(r11)
	r27.u64 = PPC_LOAD_U8(r11.u32 + 15);
	// stb r7,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r7.u8);
	// stb r6,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r6.u8);
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// stb r5,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r5.u8);
	// stb r4,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r4.u8);
	// stb r3,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r3.u8);
	// stb r28,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r28.u8);
	// stb r27,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, r27.u8);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// lbz r6,26(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 26);
	// add r7,r10,r31
	ctx.r7.u64 = ctx.r10.u64 + r31.u64;
	// lbz r8,25(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 25);
	// lbz r5,27(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 27);
	// stw r7,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// lbz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 28);
	// lbz r3,29(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 29);
	// lbz r7,30(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 30);
	// lbz r28,31(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 31);
	// stb r6,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r6.u8);
	// lbz r27,16(r11)
	r27.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// lbz r26,17(r11)
	r26.u64 = PPC_LOAD_U8(r11.u32 + 17);
	// lbz r25,18(r11)
	r25.u64 = PPC_LOAD_U8(r11.u32 + 18);
	// lbz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r24,19(r11)
	r24.u64 = PPC_LOAD_U8(r11.u32 + 19);
	// lbz r23,20(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 20);
	// lbz r22,21(r11)
	r22.u64 = PPC_LOAD_U8(r11.u32 + 21);
	// lbz r21,22(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 22);
	// lbz r20,23(r11)
	r20.u64 = PPC_LOAD_U8(r11.u32 + 23);
	// lbz r19,24(r11)
	r19.u64 = PPC_LOAD_U8(r11.u32 + 24);
	// stb r8,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r8.u8);
	// stb r5,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r5.u8);
	// stb r4,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r4.u8);
	// stb r3,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r3.u8);
	// stb r7,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r7.u8);
	// stb r28,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, r28.u8);
	// lwz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lbz r5,1(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// lbz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// lbz r3,3(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// lbz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// lbz r7,5(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// lbz r28,6(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// lbz r18,7(r11)
	r18.u64 = PPC_LOAD_U8(r11.u32 + 7);
	// lbz r17,32(r11)
	r17.u64 = PPC_LOAD_U8(r11.u32 + 32);
	// lbz r16,33(r11)
	r16.u64 = PPC_LOAD_U8(r11.u32 + 33);
	// lbz r15,34(r11)
	r15.u64 = PPC_LOAD_U8(r11.u32 + 34);
	// lbz r14,35(r11)
	r14.u64 = PPC_LOAD_U8(r11.u32 + 35);
	// stb r27,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, r27.u8);
	// stb r26,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, r26.u8);
	// stb r25,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, r25.u8);
	// stb r24,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, r24.u8);
	// stb r23,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, r23.u8);
	// stb r22,5(r9)
	PPC_STORE_U8(ctx.r9.u32 + 5, r22.u8);
	// stb r21,6(r9)
	PPC_STORE_U8(ctx.r9.u32 + 6, r21.u8);
	// stb r20,7(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7, r20.u8);
	// stbx r19,r9,r31
	PPC_STORE_U8(ctx.r9.u32 + r31.u32, r19.u8);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stb r6,0(r29)
	PPC_STORE_U8(r29.u32 + 0, ctx.r6.u8);
	// lbz r27,36(r11)
	r27.u64 = PPC_LOAD_U8(r11.u32 + 36);
	// lbz r26,37(r11)
	r26.u64 = PPC_LOAD_U8(r11.u32 + 37);
	// lbz r25,38(r11)
	r25.u64 = PPC_LOAD_U8(r11.u32 + 38);
	// lbz r6,39(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 39);
	// stb r5,1(r29)
	PPC_STORE_U8(r29.u32 + 1, ctx.r5.u8);
	// stb r4,2(r29)
	PPC_STORE_U8(r29.u32 + 2, ctx.r4.u8);
	// stb r3,3(r29)
	PPC_STORE_U8(r29.u32 + 3, ctx.r3.u8);
	// stb r8,4(r29)
	PPC_STORE_U8(r29.u32 + 4, ctx.r8.u8);
	// stb r7,5(r29)
	PPC_STORE_U8(r29.u32 + 5, ctx.r7.u8);
	// stb r28,6(r29)
	PPC_STORE_U8(r29.u32 + 6, r28.u8);
	// stb r18,7(r29)
	PPC_STORE_U8(r29.u32 + 7, r18.u8);
	// stb r17,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r17.u8);
	// stb r16,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r16.u8);
	// stb r15,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r15.u8);
	// stb r14,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r14.u8);
	// lbz r4,41(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 41);
	// li r21,0
	r21.s64 = 0;
	// lbz r3,42(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 42);
	// li r20,1
	r20.s64 = 1;
	// lbz r24,46(r11)
	r24.u64 = PPC_LOAD_U8(r11.u32 + 46);
	// stb r27,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r27.u8);
	// stb r26,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r26.u8);
	// stb r4,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r4.u8);
	// stb r3,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r3.u8);
	// lbz r4,55(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 55);
	// lbz r3,56(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 56);
	// stb r25,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r25.u8);
	// stb r24,6(r9)
	PPC_STORE_U8(ctx.r9.u32 + 6, r24.u8);
	// lbz r23,47(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 47);
	// lbz r27,57(r11)
	r27.u64 = PPC_LOAD_U8(r11.u32 + 57);
	// stb r3,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r3.u8);
	// stb r4,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r4.u8);
	// lbz r26,58(r11)
	r26.u64 = PPC_LOAD_U8(r11.u32 + 58);
	// lbz r25,59(r11)
	r25.u64 = PPC_LOAD_U8(r11.u32 + 59);
	// lbz r24,60(r11)
	r24.u64 = PPC_LOAD_U8(r11.u32 + 60);
	// stb r23,7(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7, r23.u8);
	// stb r27,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, r27.u8);
	// lbz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 40);
	// lbz r23,61(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 61);
	// stb r24,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, r24.u8);
	// stb r26,119(r1)
	PPC_STORE_U8(ctx.r1.u32 + 119, r26.u8);
	// stb r25,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r25.u8);
	// stb r6,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r6.u8);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// stb r5,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r5.u8);
	// lbz r8,43(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 43);
	// stb r23,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, r23.u8);
	// lbz r7,44(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 44);
	// lbz r6,48(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 48);
	// lbz r5,49(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 49);
	// stb r8,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, ctx.r8.u8);
	// lbz r28,45(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 45);
	// stb r7,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r7.u8);
	// lbz r8,50(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 50);
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
	// stb r5,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r5.u8);
	// lbz r7,51(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 51);
	// lbz r6,112(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// lbz r5,114(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 114);
	// stb r28,5(r9)
	PPC_STORE_U8(ctx.r9.u32 + 5, r28.u8);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + r31.u64;
	// stb r8,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r8.u8);
	// lbz r22,62(r11)
	r22.u64 = PPC_LOAD_U8(r11.u32 + 62);
	// lbz r19,63(r11)
	r19.u64 = PPC_LOAD_U8(r11.u32 + 63);
	// lbz r8,113(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
	// stb r7,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r7.u8);
	// stb r6,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r6.u8);
	// stbx r5,r10,r31
	PPC_STORE_U8(ctx.r10.u32 + r31.u32, ctx.r5.u8);
	// lbz r28,52(r11)
	r28.u64 = PPC_LOAD_U8(r11.u32 + 52);
	// lbz r15,53(r11)
	r15.u64 = PPC_LOAD_U8(r11.u32 + 53);
	// lbz r14,54(r11)
	r14.u64 = PPC_LOAD_U8(r11.u32 + 54);
	// lbz r7,119(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// lbz r6,81(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// stb r19,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r19.u8);
	// stb r22,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, r22.u8);
	// stb r8,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r8.u8);
	// lwz r24,132(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r23,140(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r19,136(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r26,104(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r17,128(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r25,352(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r22,416(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// lwz r16,272(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// lwz r18,480(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	// lwz r27,544(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// lbz r8,117(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// stb r28,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r28.u8);
	// stb r15,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r15.u8);
	// stb r14,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r14.u8);
	// stb r7,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r7.u8);
	// stb r6,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, ctx.r6.u8);
	// stb r5,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r5.u8);
	// lbz r7,118(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 118);
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stb r8,5(r9)
	PPC_STORE_U8(ctx.r9.u32 + 5, ctx.r8.u8);
	// stb r7,6(r9)
	PPC_STORE_U8(ctx.r9.u32 + 6, ctx.r7.u8);
	// stb r6,7(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7, ctx.r6.u8);
loc_825D8648:
	// addi r11,r11,64
	r11.s64 = r11.s64 + 64;
loc_825D864C:
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r11.u32);
loc_825D8650:
	// lwz r10,164(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// lwz r9,1636(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1636);
	// addi r24,r24,8
	r24.s64 = r24.s64 + 8;
	// addi r5,r10,-8
	ctx.r5.s64 = ctx.r10.s64 + -8;
	// add r23,r23,r9
	r23.u64 = r23.u64 + ctx.r9.u64;
loc_825D8668:
	// lwz r28,1628(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1628);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// stw r23,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, r23.u32);
	// stw r5,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r5.u32);
	// stw r24,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r24.u32);
	// stw r29,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, r29.u32);
	// bne cr6,0x825d6804
	if (!cr6.eq) goto loc_825D6804;
	// lwz r11,324(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// add r29,r29,r11
	r29.u64 = r29.u64 + r11.u64;
	// add r24,r24,r11
	r24.u64 = r24.u64 + r11.u64;
	// stw r29,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, r29.u32);
	// stw r24,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r24.u32);
	// beq cr6,0x825d86bc
	if (cr6.eq) goto loc_825D86BC;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x825d86b4
	if (!cr6.eq) goto loc_825D86B4;
	// rlwinm r11,r17,0,28,28
	r11.u64 = __builtin_rotateleft64(r17.u32 | (r17.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d86bc
	if (cr6.eq) goto loc_825D86BC;
loc_825D86B4:
	// add r19,r19,r28
	r19.u64 = r19.u64 + r28.u64;
	// stw r19,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r19.u32);
loc_825D86BC:
	// lwz r11,1580(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1580);
	// addi r17,r17,8
	r17.s64 = r17.s64 + 8;
	// mr r23,r21
	r23.u64 = r21.u64;
	// stw r17,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r17.u32);
	// cmplw cr6,r17,r11
	cr6.compare<uint32_t>(r17.u32, r11.u32, ctx.xer);
	// stw r23,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, r23.u32);
	// blt cr6,0x825d6724
	if (cr6.lt) goto loc_825D6724;
	// lwz r29,1556(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1556);
	// rotlwi r25,r11,0
	r25.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r22,228(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// b 0x825d86ec
	goto loc_825D86EC;
loc_825D86E8:
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_825D86EC:
	// mullw r11,r25,r31
	r11.s64 = int64_t(r25.s32) * int64_t(r31.s32);
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// rlwinm r11,r29,0,0,24
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFF80;
	// addi r10,r10,127
	ctx.r10.s64 = ctx.r10.s64 + 127;
	// rlwinm r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825d8718
	if (!cr6.lt) goto loc_825D8718;
loc_825D8708:
	// dcbst r0,r11
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825d8708
	if (cr6.lt) goto loc_825D8708;
loc_825D8718:
	// lwz r11,1660(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1660);
	// stw r22,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r22.u32);
	// addi r1,r1,1536
	ctx.r1.s64 = ctx.r1.s64 + 1536;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825D8728"))) PPC_WEAK_FUNC(sub_825D8728);
PPC_FUNC_IMPL(__imp__sub_825D8728) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x825D8730;
	__savegprlr_18(ctx, base);
	// lis r12,-1
	ctx.r12.s64 = -65536;
	// ori r12,r12,20160
	ctx.r12.u64 = ctx.r12.u64 | 20160;
	// bl 0x825aac34
	ctx.lr = 0x825D873C;
	sub_825AAC34(ctx, base);
	// stwux r1,r1,r12
	ea = ctx.r1.u32 + ctx.r12.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// lwz r11,4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// addi r7,r1,192
	ctx.r7.s64 = ctx.r1.s64 + 192;
	// lwz r6,8(r24)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// addi r26,r1,192
	ctx.r26.s64 = ctx.r1.s64 + 192;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r5,12(r24)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r24.u32 + 12);
	// lwz r29,16(r24)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r24.u32 + 16);
	// addi r30,r1,192
	ctx.r30.s64 = ctx.r1.s64 + 192;
	// add r22,r11,r9
	ctx.r22.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r9,20(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 20);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// lwz r6,28(r24)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r24.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r22,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r22.u32);
	// add r21,r11,r7
	ctx.r21.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r7,32(r24)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32);
	// add r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 + ctx.r11.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r4,24(r24)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r24.u32 + 24);
	// add r26,r11,r26
	ctx.r26.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stw r21,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r21.u32);
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r26,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r30.u32);
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r29,r1,192
	ctx.r29.s64 = ctx.r1.s64 + 192;
	// stw r3,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r3.u32);
	// add r5,r11,r5
	ctx.r5.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r3,r7,r11
	ctx.r3.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r5,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r5.u32);
	// stw r4,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r4.u32);
	// li r26,-1
	ctx.r26.s64 = -1;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// cmplwi cr6,r3,45056
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 45056, ctx.xer);
	// ble cr6,0x825d8820
	if (!ctx.cr6.gt) goto loc_825D8820;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
loc_825D8820:
	// addi r22,r8,4
	ctx.r22.s64 = ctx.r8.s64 + 4;
	// li r21,1
	ctx.r21.s64 = 1;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x825d883c
	if (!ctx.cr6.eq) goto loc_825D883C;
	// addi r27,r1,180
	ctx.r27.s64 = ctx.r1.s64 + 180;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
loc_825D883C:
	// lwz r30,20(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
	// xori r11,r30,1
	ctx.r11.u64 = ctx.r30.u64 ^ 1;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lwz r8,28(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825d8880
	if (ctx.cr6.eq) goto loc_825D8880;
	// rlwinm r10,r28,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x100;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d8880
	if (!ctx.cr6.eq) goto loc_825D8880;
	// xori r11,r30,1
	ctx.r11.u64 = ctx.r30.u64 ^ 1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_825D8880:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,45460
	ctx.r11.u64 = ctx.r11.u64 | 45460;
	// lwzx r11,r1,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + ctx.r11.u32);
	// rlwinm r10,r11,0,11,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d891c
	if (ctx.cr6.eq) goto loc_825D891C;
	// rlwinm r11,r28,0,11,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x100000;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825d890c
	if (ctx.cr6.eq) goto loc_825D890C;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// add r9,r29,r11
	ctx.r9.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r9,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r3,r10,r31
	ctx.r3.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r26,r1,144
	ctx.r26.s64 = ctx.r1.s64 + 144;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// lwz r7,68(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// addi r8,r20,4
	ctx.r8.s64 = ctx.r20.s64 + 4;
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r3,64(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// bl 0x825d6368
	ctx.lr = 0x825D8908;
	sub_825D6368(ctx, base);
	// lwz r26,128(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
loc_825D890C:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// add r24,r11,r20
	ctx.r24.u64 = ctx.r11.u64 + ctx.r20.u64;
	// cmplw cr6,r24,r20
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x825d8acc
	if (ctx.cr6.lt) goto loc_825D8ACC;
loc_825D891C:
	// cmplw cr6,r24,r22
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r22.u32, ctx.xer);
	// bge cr6,0x825d8acc
	if (!ctx.cr6.lt) goto loc_825D8ACC;
	// rlwinm r19,r28,0,16,16
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x8000;
	// cmplwi cr6,r19,0
	ctx.cr6.compare<uint32_t>(ctx.r19.u32, 0, ctx.xer);
	// bne cr6,0x825d8934
	if (!ctx.cr6.eq) goto loc_825D8934;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
loc_825D8934:
	// rlwinm r11,r28,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x200;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825d89b8
	if (!ctx.cr6.eq) goto loc_825D89B8;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// add r9,r29,r11
	ctx.r9.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r9,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// add r3,r10,r31
	ctx.r3.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r18,r1,144
	ctx.r18.s64 = ctx.r1.s64 + 144;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r18,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r18.u32);
	// lwz r7,32(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// bl 0x825d6368
	ctx.lr = 0x825D89A4;
	sub_825D6368(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x825d89b8
	if (!ctx.cr6.lt) goto loc_825D89B8;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
loc_825D89B8:
	// cmplwi cr6,r19,0
	ctx.cr6.compare<uint32_t>(ctx.r19.u32, 0, ctx.xer);
	// bne cr6,0x825d89cc
	if (!ctx.cr6.eq) goto loc_825D89CC;
	// lwz r11,-4(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -4);
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
loc_825D89CC:
	// rlwinm r11,r28,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x20000;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825d8acc
	if (!ctx.cr6.eq) goto loc_825D8ACC;
	// cmplw cr6,r8,r20
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x825d8acc
	if (ctx.cr6.lt) goto loc_825D8ACC;
	// cmplw cr6,r8,r22
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r22.u32, ctx.xer);
	// bge cr6,0x825d8acc
	if (!ctx.cr6.lt) goto loc_825D8ACC;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// rlwinm r24,r21,1,0,30
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// add r9,r29,r11
	ctx.r9.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r9,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r10,r31
	ctx.r30.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r29,r11,r31
	ctx.r29.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r7,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r7.u32);
	// lwz r7,44(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// lwz r4,40(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r3,40(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// bl 0x825d6368
	ctx.lr = 0x825D8A4C;
	sub_825D6368(ctx, base);
	// lwz r6,128(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x825d8a68
	if (!ctx.cr6.lt) goto loc_825D8A68;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
loc_825D8A68:
	// cmplw cr6,r8,r20
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r20.u32, ctx.xer);
	// blt cr6,0x825d8acc
	if (ctx.cr6.lt) goto loc_825D8ACC;
	// cmplw cr6,r8,r22
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r22.u32, ctx.xer);
	// bge cr6,0x825d8acc
	if (!ctx.cr6.lt) goto loc_825D8ACC;
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r21,r1,144
	ctx.r21.s64 = ctx.r1.s64 + 144;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r21,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r21.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// lwz r7,56(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,52(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// lwz r3,52(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 52);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// bl 0x825d6368
	ctx.lr = 0x825D8AB8;
	sub_825D6368(ctx, base);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x825d8acc
	if (!ctx.cr6.lt) goto loc_825D8ACC;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
loc_825D8ACC:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mullw r9,r11,r10
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r8,r9,26,6,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0x3FFFFFF;
	// subf r7,r26,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r26.s64;
	// mulli r6,r7,100
	ctx.r6.s64 = ctx.r7.s64 * 100;
	// divwu r3,r6,r8
	ctx.r3.u32 = PPCDivide(ctx.r6.u32, ctx.r8.u32);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825D8AF0"))) PPC_WEAK_FUNC(sub_825D8AF0);
PPC_FUNC_IMPL(__imp__sub_825D8AF0) {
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
	ctx.lr = 0x825D8AF8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d8b20
	if (cr6.eq) goto loc_825D8B20;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D8B20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D8B20:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, ctx.xer);
	// beq cr6,0x825d8b50
	if (cr6.eq) goto loc_825D8B50;
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x825d8b50
	if (cr6.eq) goto loc_825D8B50;
	// lwz r11,124(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 124);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x82425578
	ctx.lr = 0x825D8B4C;
	sub_82425578(ctx, base);
	// stw r30,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r30.u32);
loc_825D8B50:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82424490
	ctx.lr = 0x825D8B68;
	sub_82424490(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, ctx.xer);
	// beq cr6,0x825d8b7c
	if (cr6.eq) goto loc_825D8B7C;
	// li r11,1
	r11.s64 = 1;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
loc_825D8B7C:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stw r11,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r11.u32);
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// stw r10,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// lwz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lwz r8,92(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// lwz r7,64(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// subf r11,r8,r9
	r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d8bac
	if (cr6.lt) goto loc_825D8BAC;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
loc_825D8BAC:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 252);
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825d8bcc
	if (cr6.eq) goto loc_825D8BCC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825D8BC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_825D8BCC:
	// addi r11,r3,3
	r11.s64 = ctx.r3.s64 + 3;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d8bf4
	if (cr6.eq) goto loc_825D8BF4;
loc_825D8BE0:
	// lwbrx r9,0,r10
	ctx.r9.u64 = __builtin_bswap32(PPC_LOAD_U32(ctx.r10.u32));
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x825d8be0
	if (!cr0.eq) goto loc_825D8BE0;
loc_825D8BF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825D8BFC"))) PPC_WEAK_FUNC(sub_825D8BFC);
PPC_FUNC_IMPL(__imp__sub_825D8BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D8C00"))) PPC_WEAK_FUNC(sub_825D8C00);
PPC_FUNC_IMPL(__imp__sub_825D8C00) {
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
	ctx.lr = 0x825D8C08;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// clrldi r11,r4,32
	r11.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mulli r9,r11,1000
	ctx.r9.s64 = r11.s64 * 1000;
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// divdu r8,r9,r10
	ctx.r8.u64 = PPCDivide(ctx.r9.u64, ctx.r10.u64);
	// rotlwi r28,r8,0
	r28.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// bl 0x825d3ae0
	ctx.lr = 0x825D8C2C;
	sub_825D3AE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,136(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// subf r10,r30,r28
	ctx.r10.s64 = r28.s64 - r30.s64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r7,r11,r29
	ctx.r7.u64 = r11.u64 + r29.u64;
	// stw r7,136(r31)
	PPC_STORE_U32(r31.u32 + 136, ctx.r7.u32);
	// lwz r6,136(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x825d8c84
	if (!cr6.gt) goto loc_825D8C84;
loc_825D8C50:
	// bl 0x825d3ae0
	ctx.lr = 0x825D8C54;
	sub_825D3AE0(ctx, base);
	// lwz r11,136(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - r30.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x825d8c50
	if (cr6.lt) goto loc_825D8C50;
	// lwz r10,136(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// subf r11,r3,r30
	r11.s64 = r30.s64 - ctx.r3.s64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,136(r31)
	PPC_STORE_U32(r31.u32 + 136, r11.u32);
	// lwz r10,136(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x825d8c50
	if (cr6.gt) goto loc_825D8C50;
loc_825D8C84:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825D8C8C"))) PPC_WEAK_FUNC(sub_825D8C8C);
PPC_FUNC_IMPL(__imp__sub_825D8C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D8C90"))) PPC_WEAK_FUNC(sub_825D8C90);
PPC_FUNC_IMPL(__imp__sub_825D8C90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x825D8C98;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// li r25,0
	r25.s64 = 0;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r22,r28
	r22.u64 = r28.u64;
	// mr r23,r25
	r23.u64 = r25.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d8cd0
	if (cr6.eq) goto loc_825D8CD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
loc_825D8CD0:
	// bl 0x825d3ae0
	ctx.lr = 0x825D8CD4;
	sub_825D3AE0(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, ctx.xer);
	// beq cr6,0x825d8db4
	if (cr6.eq) goto loc_825D8DB4;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x825d8db4
	if (cr6.eq) goto loc_825D8DB4;
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// li r23,1
	r23.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d8d08
	if (cr6.eq) goto loc_825D8D08;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D8D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D8D08:
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// ble cr6,0x825d8d78
	if (!cr6.gt) goto loc_825D8D78;
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825d8d78
	if (cr6.gt) goto loc_825D8D78;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// stw r30,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r30.u32);
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// subf r11,r11,r30
	r11.s64 = r30.s64 - r11.s64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r10.u32);
	// lwz r9,76(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - r11.s64;
	// stw r8,76(r31)
	PPC_STORE_U32(r31.u32 + 76, ctx.r8.u32);
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// stw r7,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r7.u32);
	// lwz r6,112(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// lwz r5,96(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, ctx.xer);
	// ble cr6,0x825d8db4
	if (!cr6.gt) goto loc_825D8DB4;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - r11.s64;
	// stw r9,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// b 0x825d8db4
	goto loc_825D8DB4;
loc_825D8D78:
	// lwz r11,124(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 124);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x82425578
	ctx.lr = 0x825D8D90;
	sub_82425578(ctx, base);
	// stw r30,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r30.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// stw r25,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r25.u32);
	// lwz r10,108(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// stw r10,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r10.u32);
	// lwz r9,108(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// stw r9,116(r31)
	PPC_STORE_U32(r31.u32 + 116, ctx.r9.u32);
loc_825D8DB4:
	// addi r26,r31,76
	r26.s64 = r31.s64 + 76;
loc_825D8DB8:
	// lwz r30,0(r26)
	r30.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825d8ec0
	if (cr6.eq) goto loc_825D8EC0;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, ctx.xer);
	// ble cr6,0x825d8dd0
	if (!cr6.gt) goto loc_825D8DD0;
	// mr r30,r27
	r30.u64 = r27.u64;
loc_825D8DD0:
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// subf r27,r30,r27
	r27.s64 = r27.s64 - r30.s64;
	// add r25,r30,r25
	r25.u64 = r30.u64 + r25.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// lwz r9,96(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// subf r29,r9,r10
	r29.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, ctx.xer);
	// bgt cr6,0x825d8e60
	if (cr6.gt) goto loc_825D8E60;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825D8E08;
	sub_825A8C70(ctx, base);
	// lwz r7,108(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// add r28,r29,r28
	r28.u64 = r29.u64 + r28.u64;
	// subf r30,r29,r30
	r30.s64 = r30.s64 - r29.s64;
	// neg r8,r29
	ctx.r8.s64 = -r29.s64;
	// stw r7,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r7.u32);
loc_825D8E1C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r26
	reserved.u32 = *(uint32_t*)(base + r26.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r8,r11
	ctx.r10.u64 = ctx.r8.u64 + r11.u64;
	// stwcx. r10,0,r26
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r26.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825d8e1c
	if (!cr0.eq) goto loc_825D8E1C;
	// addi r6,r31,100
	ctx.r6.s64 = r31.s64 + 100;
loc_825D8E3C:
	// mfmsr r3
	ctx.r3.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r5,0,r6
	reserved.u32 = *(uint32_t*)(base + ctx.r6.u32);
	ctx.r5.u64 = __builtin_bswap32(reserved.u32);
	// add r4,r29,r5
	ctx.r4.u64 = r29.u64 + ctx.r5.u64;
	// stwcx. r4,0,r6
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r6.u32), reserved.s32, __builtin_bswap32(ctx.r4.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r3,1
	ctx.msr = (ctx.r3.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825d8e3c
	if (!cr0.eq) goto loc_825D8E3C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825d8ec0
	if (cr6.eq) goto loc_825D8EC0;
loc_825D8E60:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825D8E70;
	sub_825A8C70(ctx, base);
	// lwz r11,96(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// add r28,r30,r28
	r28.u64 = r30.u64 + r28.u64;
	// add r7,r11,r30
	ctx.r7.u64 = r11.u64 + r30.u64;
	// neg r6,r30
	ctx.r6.s64 = -r30.s64;
	// stw r7,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r7.u32);
loc_825D8E84:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r26
	reserved.u32 = *(uint32_t*)(base + r26.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// add r9,r6,r10
	ctx.r9.u64 = ctx.r6.u64 + ctx.r10.u64;
	// stwcx. r9,0,r26
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r26.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825d8e84
	if (!cr0.eq) goto loc_825D8E84;
	// addi r5,r31,100
	ctx.r5.s64 = r31.s64 + 100;
loc_825D8EA4:
	// mfmsr r11
	r11.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r4,0,r5
	reserved.u32 = *(uint32_t*)(base + ctx.r5.u32);
	ctx.r4.u64 = __builtin_bswap32(reserved.u32);
	// add r3,r30,r4
	ctx.r3.u64 = r30.u64 + ctx.r4.u64;
	// stwcx. r3,0,r5
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r5.u32), reserved.s32, __builtin_bswap32(ctx.r3.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r11,1
	ctx.msr = (r11.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825d8ea4
	if (!cr0.eq) goto loc_825D8EA4;
loc_825D8EC0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825d8f8c
	if (cr6.eq) goto loc_825D8F8C;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// bne cr6,0x825d8ef0
	if (!cr6.eq) goto loc_825D8EF0;
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// li r23,1
	r23.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d8db8
	if (cr6.eq) goto loc_825D8DB8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D8EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825d8db8
	goto loc_825D8DB8;
loc_825D8EF0:
	// bl 0x825d3ae0
	ctx.lr = 0x825D8EF4;
	sub_825D3AE0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// bl 0x82424490
	ctx.lr = 0x825D8F10;
	sub_82424490(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r4,r27
	cr6.compare<uint32_t>(ctx.r4.u32, r27.u32, ctx.xer);
	// bge cr6,0x825d8f24
	if (!cr6.lt) goto loc_825D8F24;
	// li r11,1
	r11.s64 = 1;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
loc_825D8F24:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// add r25,r4,r25
	r25.u64 = ctx.r4.u64 + r25.u64;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// stw r11,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r11.u32);
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// stw r10,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// add r9,r11,r4
	ctx.r9.u64 = r11.u64 + ctx.r4.u64;
	// stw r9,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r9.u32);
	// lwz r8,132(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825d8f64
	if (cr6.eq) goto loc_825D8F64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d8c00
	ctx.lr = 0x825D8F64;
	sub_825D8C00(ctx, base);
loc_825D8F64:
	// bl 0x825d3ae0
	ctx.lr = 0x825D8F68;
	sub_825D3AE0(ctx, base);
	// lwz r9,48(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// subf r10,r30,r3
	ctx.r10.s64 = ctx.r3.s64 - r30.s64;
	// subf r11,r24,r3
	r11.s64 = ctx.r3.s64 - r24.s64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,52(r31)
	PPC_STORE_U32(r31.u32 + 52, ctx.r9.u32);
	// b 0x825d8fa0
	goto loc_825D8FA0;
loc_825D8F8C:
	// bl 0x825d3ae0
	ctx.lr = 0x825D8F90;
	sub_825D3AE0(ctx, base);
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// subf r11,r24,r3
	r11.s64 = ctx.r3.s64 - r24.s64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r11.u32);
loc_825D8FA0:
	// lwz r11,128(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// lwz r9,64(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825d8fc0
	if (cr6.lt) goto loc_825D8FC0;
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
loc_825D8FC0:
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// addis r9,r11,2
	ctx.r9.s64 = r11.s64 + 131072;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x825d8fe0
	if (!cr6.gt) goto loc_825D8FE0;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
loc_825D8FE0:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// beq cr6,0x825d9000
	if (cr6.eq) goto loc_825D9000;
	// lwz r11,252(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9000
	if (cr6.eq) goto loc_825D9000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9000;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9000:
	// addi r11,r25,3
	r11.s64 = r25.s64 + 3;
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9028
	if (cr6.eq) goto loc_825D9028;
loc_825D9014:
	// lwbrx r9,0,r10
	ctx.r9.u64 = __builtin_bswap32(PPC_LOAD_U32(ctx.r10.u32));
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x825d9014
	if (!cr0.eq) goto loc_825D9014;
loc_825D9028:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_825D9034"))) PPC_WEAK_FUNC(sub_825D9034);
PPC_FUNC_IMPL(__imp__sub_825D9034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D9038"))) PPC_WEAK_FUNC(sub_825D9038);
PPC_FUNC_IMPL(__imp__sub_825D9038) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addis r11,r4,2
	r11.s64 = ctx.r4.s64 + 131072;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r10,r11,0,0,14
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFE0000;
	// ori r11,r9,4096
	r11.u64 = ctx.r9.u64 | 4096;
	// addi r3,r10,4096
	ctx.r3.s64 = ctx.r10.s64 + 4096;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825D9060"))) PPC_WEAK_FUNC(sub_825D9060);
PPC_FUNC_IMPL(__imp__sub_825D9060) {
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
	ctx.lr = 0x825D9068;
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
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9094
	if (cr6.eq) goto loc_825D9094;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9094:
	// addi r11,r30,4095
	r11.s64 = r30.s64 + 4095;
	// lwz r9,252(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 252);
	// rlwinm r10,r29,0,0,14
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFE0000;
	// rlwinm r11,r11,0,0,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFF000;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
	// stw r7,112(r31)
	PPC_STORE_U32(r31.u32 + 112, ctx.r7.u32);
	// stw r10,64(r31)
	PPC_STORE_U32(r31.u32 + 64, ctx.r10.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r10.u32);
	// stw r8,76(r31)
	PPC_STORE_U32(r31.u32 + 76, ctx.r8.u32);
	// stw r28,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r28.u32);
	// stw r27,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r27.u32);
	// beq cr6,0x825d90e4
	if (cr6.eq) goto loc_825D90E4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x825D90E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D90E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825D90EC"))) PPC_WEAK_FUNC(sub_825D90EC);
PPC_FUNC_IMPL(__imp__sub_825D90EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D90F0"))) PPC_WEAK_FUNC(sub_825D90F0);
PPC_FUNC_IMPL(__imp__sub_825D90F0) {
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
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9118
	if (cr6.eq) goto loc_825D9118;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9118;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9118:
	// lwz r11,120(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d912c
	if (!cr6.eq) goto loc_825D912C;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// bl 0x824240e0
	ctx.lr = 0x825D912C;
	sub_824240E0(ctx, base);
loc_825D912C:
	// lwz r11,252(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9144
	if (cr6.eq) goto loc_825D9144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9144;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9144:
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

__attribute__((alias("__imp__sub_825D9158"))) PPC_WEAK_FUNC(sub_825D9158);
PPC_FUNC_IMPL(__imp__sub_825D9158) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister reserved{};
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
	ctx.lr = 0x825D9160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r27,0
	r27.s64 = 0;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// lwz r24,44(r31)
	r24.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d918c
	if (cr6.eq) goto loc_825D918C;
loc_825D9180:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_825D918C:
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d9180
	if (!cr6.eq) goto loc_825D9180;
	// lwz r11,248(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d939c
	if (cr6.eq) goto loc_825D939C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D91B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825d939c
	if (cr6.eq) goto loc_825D939C;
	// lwz r11,128(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lis r28,2
	r28.s64 = 131072;
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// addi r25,r31,100
	r25.s64 = r31.s64 + 100;
	// lwz r9,100(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// subf r29,r10,r11
	r29.s64 = r11.s64 - ctx.r10.s64;
	// cmplw cr6,r9,r28
	cr6.compare<uint32_t>(ctx.r9.u32, r28.u32, ctx.xer);
	// blt cr6,0x825d936c
	if (cr6.lt) goto loc_825D936C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825d936c
	if (cr6.eq) goto loc_825D936C;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, ctx.xer);
	// bge cr6,0x825d91f0
	if (!cr6.lt) goto loc_825D91F0;
	// mr r30,r29
	r30.u64 = r29.u64;
loc_825D91F0:
	// bl 0x825d3ae0
	ctx.lr = 0x825D91F4;
	sub_825D3AE0(ctx, base);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// clrlwi r11,r11,15
	r11.u64 = r11.u32 & 0x1FFFF;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bgt cr6,0x825d9210
	if (cr6.gt) goto loc_825D9210;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, ctx.xer);
	// bne cr6,0x825d9218
	if (!cr6.eq) goto loc_825D9218;
loc_825D9210:
	// mr r11,r27
	r11.u64 = r27.u64;
	// b 0x825d922c
	goto loc_825D922C;
loc_825D9218:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d922c
	if (cr6.eq) goto loc_825D922C;
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r10,96(r31)
	PPC_STORE_U32(r31.u32 + 96, ctx.r10.u32);
loc_825D922C:
	// li r29,1
	r29.s64 = 1;
	// subf r30,r11,r30
	r30.s64 = r30.s64 - r11.s64;
	// stw r29,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r29.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82424490
	ctx.lr = 0x825D9254;
	sub_82424490(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r27,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r27.u32);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, ctx.xer);
	// beq cr6,0x825d9268
	if (cr6.eq) goto loc_825D9268;
	// stw r29,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r29.u32);
loc_825D9268:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825d9378
	if (cr6.eq) goto loc_825D9378;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,88(r31)
	PPC_STORE_U32(r31.u32 + 88, ctx.r10.u32);
	// lwz r9,116(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// add r8,r9,r28
	ctx.r8.u64 = ctx.r9.u64 + r28.u64;
	// stw r8,116(r31)
	PPC_STORE_U32(r31.u32 + 116, ctx.r8.u32);
	// lwz r7,112(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// lwz r6,116(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 116);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825d92ac
	if (cr6.lt) goto loc_825D92AC;
	// lwz r11,108(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
loc_825D92AC:
	// neg r11,r3
	r11.s64 = -ctx.r3.s64;
loc_825D92B0:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r25
	reserved.u32 = *(uint32_t*)(base + r25.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// stwcx. r9,0,r25
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r25.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825d92b0
	if (!cr0.eq) goto loc_825D92B0;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r31,76
	r11.s64 = r31.s64 + 76;
loc_825D92D4:
	// mfmsr r4
	ctx.r4.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r6,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r6.u64 = __builtin_bswap32(reserved.u32);
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stwcx. r5,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r5.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r4,1
	ctx.msr = (ctx.r4.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825d92d4
	if (!cr0.eq) goto loc_825D92D4;
	// lwz r3,76(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x825d9308
	if (!cr6.gt) goto loc_825D9308;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
loc_825D9308:
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9324
	if (cr6.eq) goto loc_825D9324;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d8c00
	ctx.lr = 0x825D9324;
	sub_825D8C00(ctx, base);
loc_825D9324:
	// bl 0x825d3ae0
	ctx.lr = 0x825D9328;
	sub_825D3AE0(ctx, base);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// subf r11,r26,r3
	r11.s64 = ctx.r3.s64 - r26.s64;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// bne cr6,0x825d935c
	if (!cr6.eq) goto loc_825D935C;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825d935c
	if (!cr6.eq) goto loc_825D935C;
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r11.u32);
	// b 0x825d9374
	goto loc_825D9374;
loc_825D935C:
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r11.u32);
	// b 0x825d9374
	goto loc_825D9374;
loc_825D936C:
	// lwz r11,76(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
loc_825D9374:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_825D9378:
	// lwz r11,252(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d93b8
	if (cr6.eq) goto loc_825D93B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9390;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_825D939C:
	// lwz r11,256(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d93b4
	if (cr6.eq) goto loc_825D93B4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D93B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D93B4:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_825D93B8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825D93C0"))) PPC_WEAK_FUNC(sub_825D93C0);
PPC_FUNC_IMPL(__imp__sub_825D93C0) {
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
	// clrlwi r11,r4,31
	r11.u64 = ctx.r4.u32 & 0x1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9434
	if (cr6.eq) goto loc_825D9434;
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825d93f4
	if (!cr6.eq) goto loc_825D93F4;
	// li r11,1
	r11.s64 = 1;
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
loc_825D93F4:
	// rlwinm r11,r4,0,0,0
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9468
	if (cr6.eq) goto loc_825D9468;
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9418
	if (cr6.eq) goto loc_825D9418;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9418;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9418:
	// lwz r11,252(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9468
	if (cr6.eq) goto loc_825D9468;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825D9430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825d9468
	goto loc_825D9468;
loc_825D9434:
	// rlwinm r11,r4,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9468
	if (cr6.eq) goto loc_825D9468;
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x825d9454
	if (!cr6.eq) goto loc_825D9454;
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
loc_825D9454:
	// rlwinm r11,r4,0,0,0
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9468
	if (cr6.eq) goto loc_825D9468;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d9158
	ctx.lr = 0x825D9468;
	sub_825D9158(ctx, base);
loc_825D9468:
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 80);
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

__attribute__((alias("__imp__sub_825D9480"))) PPC_WEAK_FUNC(sub_825D9480);
PPC_FUNC_IMPL(__imp__sub_825D9480) {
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
	ctx.lr = 0x825D9488;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,324
	ctx.r5.s64 = 324;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825D94A4;
	sub_825A8B10(ctx, base);
	// rlwinm r11,r29,0,8,8
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x800000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825d9534
	if (cr6.eq) goto loc_825D9534;
	// li r11,1
	r11.s64 = 1;
	// stw r30,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r30.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r11,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82425578
	ctx.lr = 0x825D94D0;
	sub_82425578(ctx, base);
	// stw r3,124(r31)
	PPC_STORE_U32(r31.u32 + 124, ctx.r3.u32);
loc_825D94D4:
	// lis r11,-32162
	r11.s64 = -2107768832;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lis r7,-32162
	ctx.r7.s64 = -2107768832;
	// addi r4,r11,-29968
	ctx.r4.s64 = r11.s64 + -29968;
	// lis r6,-32162
	ctx.r6.s64 = -2107768832;
	// lis r5,-32162
	ctx.r5.s64 = -2107768832;
	// stw r4,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r4.u32);
	// addi r3,r10,-29552
	ctx.r3.s64 = ctx.r10.s64 + -29552;
	// addi r11,r9,-28616
	r11.s64 = ctx.r9.s64 + -28616;
	// addi r10,r8,-28576
	ctx.r10.s64 = ctx.r8.s64 + -28576;
	// stw r3,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// addi r9,r7,-28328
	ctx.r9.s64 = ctx.r7.s64 + -28328;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// addi r8,r6,-28432
	ctx.r8.s64 = ctx.r6.s64 + -28432;
	// stw r10,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// addi r7,r5,-27712
	ctx.r7.s64 = ctx.r5.s64 + -27712;
	// stw r9,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// stw r8,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r8.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r7,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r7.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825D9534:
	// lis r8,2048
	ctx.r8.s64 = 134217728;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r8,128
	ctx.r8.u64 = ctx.r8.u64 | 128;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82424190
	ctx.lr = 0x825D9558;
	sub_82424190(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// bne cr6,0x825d94d4
	if (!cr6.eq) goto loc_825D94D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825D9574"))) PPC_WEAK_FUNC(sub_825D9574);
PPC_FUNC_IMPL(__imp__sub_825D9574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825D9578"))) PPC_WEAK_FUNC(sub_825D9578);
PPC_FUNC_IMPL(__imp__sub_825D9578) {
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
	// bl 0x825a89f8
	ctx.lr = 0x825D9580;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa0
	ctx.lr = 0x825D9588;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,1
	r11.s64 = 1;
	// stw r3,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// ble cr6,0x825d9778
	if (!cr6.gt) goto loc_825D9778;
	// srawi r31,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	r31.s64 = ctx.r3.s32 >> 1;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// extsw r10,r31
	ctx.r10.s64 = r31.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-9024(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9024);
	f0.f64 = double(temp.f32);
	// fdivs f31,f0,f12
	f31.f64 = double(float(f0.f64 / ctx.f12.f64));
	// fmuls f1,f12,f31
	ctx.f1.f64 = double(float(ctx.f12.f64 * f31.f64));
	// bl 0x825a9280
	ctx.lr = 0x825D95D0;
	sub_825A9280(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// frsp f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = double(float(ctx.f1.f64));
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stfs f28,4(r30)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// lfs f27,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f27.f64 = double(temp.f32);
	// lfs f30,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	f30.f64 = double(temp.f32);
	// stfs f27,0(r30)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// blt cr6,0x825d962c
	if (cr6.lt) goto loc_825D962C;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// fmuls f1,f31,f0
	ctx.f1.f64 = double(float(f31.f64 * f0.f64));
	// bl 0x825a9280
	ctx.lr = 0x825D9604;
	sub_825A9280(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,-8768(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8768);
	f0.f64 = double(temp.f32);
	// fmuls f1,f31,f0
	ctx.f1.f64 = double(float(f31.f64 * f0.f64));
	// fdivs f12,f30,f13
	ctx.f12.f64 = double(float(f30.f64 / ctx.f13.f64));
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// bl 0x825a9280
	ctx.lr = 0x825D9620;
	sub_825A9280(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// fdivs f10,f30,f11
	ctx.f10.f64 = double(float(f30.f64 / ctx.f11.f64));
	// stfs f10,12(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + 12, temp.u32);
loc_825D962C:
	// li r28,4
	r28.s64 = 4;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// ble cr6,0x825d96b0
	if (!cr6.gt) goto loc_825D96B0;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// addi r29,r30,24
	r29.s64 = r30.s64 + 24;
	// lfs f29,-8756(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8756);
	f29.f64 = double(temp.f32);
loc_825D9644:
	// extsw r11,r28
	r11.s64 = r28.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f26,f12,f31
	f26.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x825a9280
	ctx.lr = 0x825D9664;
	sub_825A9280(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// stfs f11,-8(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r29.u32 + -8, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x825a91a0
	ctx.lr = 0x825D9674;
	sub_825A91A0(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// stfs f10,-4(r29)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r29.u32 + -4, temp.u32);
	// fmuls f26,f26,f29
	f26.f64 = double(float(f26.f64 * f29.f64));
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x825a9280
	ctx.lr = 0x825D9688;
	sub_825A9280(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// stfs f9,0(r29)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x825a91a0
	ctx.lr = 0x825D9698;
	sub_825A91A0(ctx, base);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// stfs f8,4(r29)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r29.u32 + 4, temp.u32);
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// cmpw cr6,r28,r31
	cr6.compare<int32_t>(r28.s32, r31.s32, ctx.xer);
	// blt cr6,0x825d9644
	if (cr6.lt) goto loc_825D9644;
loc_825D96B0:
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, ctx.xer);
	// ble cr6,0x825d9778
	if (!cr6.gt) goto loc_825D9778;
loc_825D96BC:
	// add r8,r11,r31
	ctx.r8.u64 = r11.u64 + r31.u64;
	// srawi r31,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	r31.s64 = r31.s32 >> 1;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// stfs f27,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f28,4(r10)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// blt cr6,0x825d976c
	if (cr6.lt) goto loc_825D976C;
	// addi r10,r11,6
	ctx.r10.s64 = r11.s64 + 6;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r8,2
	ctx.r5.s64 = ctx.r8.s64 + 2;
	// addi r4,r8,3
	ctx.r4.s64 = ctx.r8.s64 + 3;
	// rlwinm r3,r5,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r7,r30
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r30.u32);
	f0.f64 = double(temp.f32);
	// lfsx f13,r6,r30
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f30,f0
	ctx.f12.f64 = double(float(f30.f64 / f0.f64));
	// fdivs f11,f30,f13
	ctx.f11.f64 = double(float(f30.f64 / ctx.f13.f64));
	// stfsx f11,r3,r30
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + r30.u32, temp.u32);
	// stfsx f12,r10,r30
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + r30.u32, temp.u32);
	// ble cr6,0x825d976c
	if (!cr6.gt) goto loc_825D976C;
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// addi r9,r11,10
	ctx.r9.s64 = r11.s64 + 10;
	// addi r7,r31,-5
	ctx.r7.s64 = r31.s64 + -5;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFF;
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// add r11,r9,r30
	r11.u64 = ctx.r9.u64 + r30.u64;
	// addi r9,r7,1
	ctx.r9.s64 = ctx.r7.s64 + 1;
loc_825D973C:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stfs f11,0(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bne 0x825d973c
	if (!cr0.eq) goto loc_825D973C;
loc_825D976C:
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, ctx.xer);
	// bgt cr6,0x825d96bc
	if (cr6.gt) goto loc_825D96BC;
loc_825D9778:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aec
	ctx.lr = 0x825D9784;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825D9788"))) PPC_WEAK_FUNC(sub_825D9788);
PPC_FUNC_IMPL(__imp__sub_825D9788) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825D9790;
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// stw r30,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, r30.u32);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, ctx.xer);
	// ble cr6,0x825d986c
	if (!cr6.gt) goto loc_825D986C;
	// srawi r28,r30,1
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x1) != 0);
	r28.s64 = r30.s32 >> 1;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// extsw r10,r28
	ctx.r10.s64 = r28.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-9024(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9024);
	f0.f64 = double(temp.f32);
	// fdivs f30,f0,f12
	f30.f64 = double(float(f0.f64 / ctx.f12.f64));
	// fmuls f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x825D97E0;
	sub_825A9280(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// rlwinm r8,r28,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f11,0(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// li r31,1
	r31.s64 = 1;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, ctx.xer);
	// lfs f31,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f31.f64 = double(temp.f32);
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfsx f10,r8,r29
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r8.u32 + r29.u32, temp.u32);
	// ble cr6,0x825d986c
	if (!cr6.gt) goto loc_825D986C;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r29,4
	r30.s64 = r29.s64 + 4;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r29,r11,-4
	r29.s64 = r11.s64 + -4;
loc_825D9818:
	// extsw r11,r31
	r11.s64 = r31.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f29,f12,f30
	f29.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x825a9280
	ctx.lr = 0x825D9838;
	sub_825A9280(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// bl 0x825a91a0
	ctx.lr = 0x825D984C;
	sub_825A91A0(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, ctx.xer);
	// fmuls f8,f9,f31
	ctx.f8.f64 = double(float(ctx.f9.f64 * f31.f64));
	// stfs f8,0(r29)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// addi r29,r29,-4
	r29.s64 = r29.s64 + -4;
	// blt cr6,0x825d9818
	if (cr6.lt) goto loc_825D9818;
loc_825D986C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825D9880"))) PPC_WEAK_FUNC(sub_825D9880);
PPC_FUNC_IMPL(__imp__sub_825D9880) {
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
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x825D9888;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// li r21,1
	r21.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// cmpwi cr6,r7,8
	cr6.compare<int32_t>(ctx.r7.s32, 8, ctx.xer);
	// ble cr6,0x825d98e8
	if (!cr6.gt) goto loc_825D98E8;
loc_825D98A0:
	// srawi r7,r7,1
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 1;
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, ctx.xer);
	// ble cr6,0x825d98d8
	if (!cr6.gt) goto loc_825D98D8;
	// rlwinm r11,r21,2,0,29
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// add r9,r11,r4
	ctx.r9.u64 = r11.u64 + ctx.r4.u64;
	// mr r11,r21
	r11.u64 = r21.u64;
loc_825D98BC:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x825d98bc
	if (!cr0.eq) goto loc_825D98BC;
loc_825D98D8:
	// rlwinm r21,r21,1,0,30
	r21.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r21,3,0,28
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x825d98a0
	if (cr6.lt) goto loc_825D98A0;
loc_825D98E8:
	// rlwinm r10,r21,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r21,1,0,30
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x825d9a8c
	if (!cr6.eq) goto loc_825D9A8C;
	// li r22,0
	r22.s64 = 0;
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, ctx.xer);
	// ble cr6,0x825d9d9c
	if (!cr6.gt) goto loc_825D9D9C;
	// li r23,0
	r23.s64 = 0;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
loc_825D990C:
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, ctx.xer);
	// ble cr6,0x825d9a34
	if (!cr6.gt) goto loc_825D9A34;
	// rlwinm r28,r11,1,0,30
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
loc_825D9924:
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lwz r9,0(r24)
	ctx.r9.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// add r8,r23,r10
	ctx.r8.u64 = r23.u64 + ctx.r10.u64;
	// add r31,r3,r9
	r31.u64 = ctx.r3.u64 + ctx.r9.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r29,r31,r11
	r29.u64 = r31.u64 + r11.u64;
	// addi r31,r9,4
	r31.s64 = ctx.r9.s64 + 4;
	// rlwinm r27,r29,2,0,29
	r27.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r30,r10,4
	r30.s64 = ctx.r10.s64 + 4;
	// lfs f13,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// add r8,r28,r8
	ctx.r8.u64 = r28.u64 + ctx.r8.u64;
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r29,r29,r11
	r29.u64 = r29.u64 + r11.u64;
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// add r9,r27,r5
	ctx.r9.u64 = r27.u64 + ctx.r5.u64;
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r27,r8,2,0,29
	r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// addi r31,r9,4
	r31.s64 = ctx.r9.s64 + 4;
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// add r10,r27,r5
	ctx.r10.u64 = r27.u64 + ctx.r5.u64;
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// rlwinm r27,r29,2,0,29
	r27.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - r11.s64;
	// lfs f9,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// add r29,r29,r11
	r29.u64 = r29.u64 + r11.u64;
	// rlwinm r26,r8,2,0,29
	r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f8,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// rlwinm r25,r29,2,0,29
	r25.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// add r29,r28,r8
	r29.u64 = r28.u64 + ctx.r8.u64;
	// stfs f8,0(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// add r9,r27,r5
	ctx.r9.u64 = r27.u64 + ctx.r5.u64;
	// stfs f7,0(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// add r8,r26,r5
	ctx.r8.u64 = r26.u64 + ctx.r5.u64;
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r30,r10,4
	r30.s64 = ctx.r10.s64 + 4;
	// stfs f10,4(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// add r10,r25,r5
	ctx.r10.u64 = r25.u64 + ctx.r5.u64;
	// lfsx f6,r27,r5
	temp.u32 = PPC_LOAD_U32(r27.u32 + ctx.r5.u32);
	ctx.f6.f64 = double(temp.f32);
	// rlwinm r29,r29,2,0,29
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f5,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// addi r31,r9,4
	r31.s64 = ctx.r9.s64 + 4;
	// lfsx f4,r26,r5
	temp.u32 = PPC_LOAD_U32(r26.u32 + ctx.r5.u32);
	ctx.f4.f64 = double(temp.f32);
	// addi r30,r8,4
	r30.s64 = ctx.r8.s64 + 4;
	// lfs f3,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// stfs f3,4(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// add r9,r29,r5
	ctx.r9.u64 = r29.u64 + ctx.r5.u64;
	// stfsx f4,r27,r5
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r27.u32 + ctx.r5.u32, temp.u32);
	// stfsx f6,r26,r5
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r26.u32 + ctx.r5.u32, temp.u32);
	// stfs f5,4(r8)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lfs f2,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f1,r25,r5
	temp.u32 = PPC_LOAD_U32(r25.u32 + ctx.r5.u32);
	ctx.f1.f64 = double(temp.f32);
	// lfsx f0,r29,r5
	temp.u32 = PPC_LOAD_U32(r29.u32 + ctx.r5.u32);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f0,r25,r5
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r25.u32 + ctx.r5.u32, temp.u32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfsx f1,r29,r5
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + ctx.r5.u32, temp.u32);
	// stfs f2,4(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// bne 0x825d9924
	if (!cr0.eq) goto loc_825D9924;
loc_825D9A34:
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// add r10,r23,r10
	ctx.r10.u64 = r23.u64 + ctx.r10.u64;
	// addi r23,r23,2
	r23.s64 = r23.s64 + 2;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmpw cr6,r22,r21
	cr6.compare<int32_t>(r22.s32, r21.s32, ctx.xer);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f11,4(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f12,4(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// blt cr6,0x825d990c
	if (cr6.lt) goto loc_825D990C;
	// b 0x825a8a2c
	return;
loc_825D9A8C:
	// li r24,1
	r24.s64 = 1;
	// cmpwi cr6,r21,1
	cr6.compare<int32_t>(r21.s32, 1, ctx.xer);
	// ble cr6,0x825d9d9c
	if (!cr6.gt) goto loc_825D9D9C;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r6,r4,4
	ctx.r6.s64 = ctx.r4.s64 + 4;
loc_825D9AA0:
	// li r25,0
	r25.s64 = 0;
	// cmpwi cr6,r24,4
	cr6.compare<int32_t>(r24.s32, 4, ctx.xer);
	// blt cr6,0x825d9ce0
	if (cr6.lt) goto loc_825D9CE0;
	// addi r10,r24,-4
	ctx.r10.s64 = r24.s64 + -4;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r8,r10,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r4,8
	ctx.r10.s64 = ctx.r4.s64 + 8;
	// addi r31,r8,1
	r31.s64 = ctx.r8.s64 + 1;
	// rlwinm r25,r31,2,0,29
	r25.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
loc_825D9AC4:
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r30,r9,6
	r30.s64 = ctx.r9.s64 + 6;
	// lwz r7,-8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// add r29,r8,r9
	r29.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r28,r7,r3
	r28.u64 = ctx.r7.u64 + ctx.r3.u64;
	// rlwinm r8,r29,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r28,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// addi r27,r8,4
	r27.s64 = ctx.r8.s64 + 4;
	// addi r26,r7,4
	r26.s64 = ctx.r7.s64 + 4;
	// add r29,r29,r11
	r29.u64 = r29.u64 + r11.u64;
	// lfs f0,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// add r28,r28,r11
	r28.u64 = r28.u64 + r11.u64;
	// lfs f13,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r29,r29,2,0,29
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f12,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r28,r28,2,0,29
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f11,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,0(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// add r8,r29,r5
	ctx.r8.u64 = r29.u64 + ctx.r5.u64;
	// stfs f11,0(r27)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// add r7,r28,r5
	ctx.r7.u64 = r28.u64 + ctx.r5.u64;
	// stfs f13,0(r26)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r26.u32 + 0, temp.u32);
	// lfsx f10,r28,r5
	temp.u32 = PPC_LOAD_U32(r28.u32 + ctx.r5.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfsx f8,r29,r5
	temp.u32 = PPC_LOAD_U32(r29.u32 + ctx.r5.u32);
	ctx.f8.f64 = double(temp.f32);
	// stfsx f10,r29,r5
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r29.u32 + ctx.r5.u32, temp.u32);
	// stfs f9,4(r8)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfsx f8,r28,r5
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, temp.u32);
	// stfs f7,4(r7)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lwz r7,-4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r29,r8,2
	r29.s64 = ctx.r8.s64 + 2;
	// add r28,r7,r3
	r28.u64 = ctx.r7.u64 + ctx.r3.u64;
	// rlwinm r8,r29,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r28,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// addi r27,r8,4
	r27.s64 = ctx.r8.s64 + 4;
	// add r29,r29,r11
	r29.u64 = r29.u64 + r11.u64;
	// add r28,r28,r11
	r28.u64 = r28.u64 + r11.u64;
	// lfs f6,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// rlwinm r29,r29,2,0,29
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f5,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// rlwinm r28,r28,2,0,29
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f4,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// addi r26,r7,4
	r26.s64 = ctx.r7.s64 + 4;
	// lfs f3,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// stfs f4,0(r8)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// add r8,r29,r5
	ctx.r8.u64 = r29.u64 + ctx.r5.u64;
	// stfs f3,0(r27)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// stfs f5,0(r7)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// add r7,r28,r5
	ctx.r7.u64 = r28.u64 + ctx.r5.u64;
	// stfs f6,0(r26)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r26.u32 + 0, temp.u32);
	// lfs f2,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f1,r28,r5
	temp.u32 = PPC_LOAD_U32(r28.u32 + ctx.r5.u32);
	ctx.f1.f64 = double(temp.f32);
	// lfsx f0,r29,r5
	temp.u32 = PPC_LOAD_U32(r29.u32 + ctx.r5.u32);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f1,r29,r5
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + ctx.r5.u32, temp.u32);
	// stfs f13,4(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfsx f0,r28,r5
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, temp.u32);
	// stfs f2,4(r7)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + r30.u64;
	// addi r29,r8,-2
	r29.s64 = ctx.r8.s64 + -2;
	// add r28,r7,r3
	r28.u64 = ctx.r7.u64 + ctx.r3.u64;
	// rlwinm r8,r29,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r28,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r26,r29,r11
	r26.u64 = r29.u64 + r11.u64;
	// addi r27,r8,4
	r27.s64 = ctx.r8.s64 + 4;
	// addi r29,r7,4
	r29.s64 = ctx.r7.s64 + 4;
	// lfs f12,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// add r28,r28,r11
	r28.u64 = r28.u64 + r11.u64;
	// lfs f11,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r28,r28,2,0,29
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f9,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r26,r26,2,0,29
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f10,0(r8)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// stfs f9,0(r27)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// add r8,r26,r5
	ctx.r8.u64 = r26.u64 + ctx.r5.u64;
	// stfs f12,0(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// add r7,r28,r5
	ctx.r7.u64 = r28.u64 + ctx.r5.u64;
	// stfs f11,0(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lfsx f8,r28,r5
	temp.u32 = PPC_LOAD_U32(r28.u32 + ctx.r5.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r26,r5
	temp.u32 = PPC_LOAD_U32(r26.u32 + ctx.r5.u32);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// stfsx f8,r26,r5
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r26.u32 + ctx.r5.u32, temp.u32);
	// stfs f5,4(r8)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfsx f7,r28,r5
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r28.u32 + ctx.r5.u32, temp.u32);
	// stfs f6,4(r7)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// add r30,r7,r30
	r30.u64 = ctx.r7.u64 + r30.u64;
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r29,r8,r3
	r29.u64 = ctx.r8.u64 + ctx.r3.u64;
	// rlwinm r8,r29,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r28,r30,2,0,29
	r28.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r8,r5
	ctx.r7.u64 = ctx.r8.u64 + ctx.r5.u64;
	// add r8,r28,r5
	ctx.r8.u64 = r28.u64 + ctx.r5.u64;
	// addi r28,r7,4
	r28.s64 = ctx.r7.s64 + 4;
	// addi r27,r8,4
	r27.s64 = ctx.r8.s64 + 4;
	// add r30,r30,r11
	r30.u64 = r30.u64 + r11.u64;
	// lfs f4,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// add r29,r29,r11
	r29.u64 = r29.u64 + r11.u64;
	// lfs f3,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// rlwinm r30,r30,2,0,29
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f2,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// rlwinm r29,r29,2,0,29
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f1,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stfs f2,0(r8)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// add r8,r30,r5
	ctx.r8.u64 = r30.u64 + ctx.r5.u64;
	// stfs f4,0(r27)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// stfs f3,0(r7)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// add r7,r29,r5
	ctx.r7.u64 = r29.u64 + ctx.r5.u64;
	// stfs f1,0(r28)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// lfsx f13,r29,r5
	temp.u32 = PPC_LOAD_U32(r29.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f11,r30,r5
	temp.u32 = PPC_LOAD_U32(r30.u32 + ctx.r5.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfsx f13,r30,r5
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + ctx.r5.u32, temp.u32);
	// stfs f12,4(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfsx f11,r29,r5
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r29.u32 + ctx.r5.u32, temp.u32);
	// stfs f0,4(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// bne 0x825d9ac4
	if (!cr0.eq) goto loc_825D9AC4;
loc_825D9CE0:
	// cmpw cr6,r25,r24
	cr6.compare<int32_t>(r25.s32, r24.s32, ctx.xer);
	// bge cr6,0x825d9d88
	if (!cr6.lt) goto loc_825D9D88;
	// rlwinm r10,r25,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r25,1,0,30
	r31.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r10,r4
	ctx.r7.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r8,r25,r24
	ctx.r8.s64 = r24.s64 - r25.s64;
loc_825D9CF8:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// add r30,r3,r10
	r30.u64 = ctx.r3.u64 + ctx.r10.u64;
	// add r29,r9,r31
	r29.u64 = ctx.r9.u64 + r31.u64;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r28,r29,2,0,29
	r28.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r5
	ctx.r9.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r10,r28,r5
	ctx.r10.u64 = r28.u64 + ctx.r5.u64;
	// add r27,r29,r11
	r27.u64 = r29.u64 + r11.u64;
	// addi r29,r10,4
	r29.s64 = ctx.r10.s64 + 4;
	// rlwinm r27,r27,2,0,29
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r28,r9,4
	r28.s64 = ctx.r9.s64 + 4;
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// add r30,r30,r11
	r30.u64 = r30.u64 + r11.u64;
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// add r10,r27,r5
	ctx.r10.u64 = r27.u64 + ctx.r5.u64;
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r30,r30,2,0,29
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f12,0(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// stfs f13,0(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// add r9,r30,r5
	ctx.r9.u64 = r30.u64 + ctx.r5.u64;
	// stfs f11,0(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f9,r30,r5
	temp.u32 = PPC_LOAD_U32(r30.u32 + ctx.r5.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r27,r5
	temp.u32 = PPC_LOAD_U32(r27.u32 + ctx.r5.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfsx f9,r27,r5
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r27.u32 + ctx.r5.u32, temp.u32);
	// stfs f7,4(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfsx f8,r30,r5
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r30.u32 + ctx.r5.u32, temp.u32);
	// stfs f10,4(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// bne 0x825d9cf8
	if (!cr0.eq) goto loc_825D9CF8;
loc_825D9D88:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// cmpw cr6,r24,r21
	cr6.compare<int32_t>(r24.s32, r21.s32, ctx.xer);
	// blt cr6,0x825d9aa0
	if (cr6.lt) goto loc_825D9AA0;
loc_825D9D9C:
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825D9DA0"))) PPC_WEAK_FUNC(sub_825D9DA0);
PPC_FUNC_IMPL(__imp__sub_825D9DA0) {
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
	PPCRegister f0{};
	PPCRegister f14{};
	PPCRegister f15{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x825D9DA8;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8a70
	ctx.lr = 0x825D9DB0;
	// srawi r30,r3,3
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	r30.s64 = ctx.r3.s32 >> 3;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r30,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r8,r4
	ctx.r10.u64 = ctx.r8.u64 + ctx.r4.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r30,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f11,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 + ctx.f12.f64));
	// fsubs f7,f0,f12
	ctx.f7.f64 = double(float(f0.f64 - ctx.f12.f64));
	// addi r27,r30,-2
	r27.s64 = r30.s64 + -2;
	// lfs f8,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// lfs f6,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f13,f11
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f4,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f6,f8
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// lfs f2,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f6,f8
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fadds f0,f2,f4
	f0.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// lfs f12,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f2,f4
	ctx.f11.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// lfs f13,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// addi r29,r5,8
	r29.s64 = ctx.r5.s64 + 8;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(r27.s32, 2, ctx.xer);
	// fadds f8,f3,f10
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f10.f64));
	// stfs f8,0(r4)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fsubs f6,f10,f3
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f3.f64));
	// fadds f4,f0,f9
	ctx.f4.f64 = double(float(f0.f64 + ctx.f9.f64));
	// stfs f4,4(r4)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// fsubs f3,f9,f0
	ctx.f3.f64 = double(float(ctx.f9.f64 - f0.f64));
	// stfs f6,0(r8)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// stfs f3,4(r8)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// fsubs f2,f7,f11
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fadds f0,f1,f5
	f0.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// stfs f2,0(r10)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fadds f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// fsubs f10,f5,f1
	ctx.f10.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// stfs f11,0(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f10,4(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// lfs f0,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// lfs f9,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f9,-228(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -228, temp.u32);
	// stfs f0,-224(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -224, temp.u32);
	// ble cr6,0x825da1f8
	if (!cr6.gt) goto loc_825DA1F8;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// addi r6,r11,-4
	ctx.r6.s64 = r11.s64 + -4;
	// addi r3,r11,-2
	ctx.r3.s64 = r11.s64 + -2;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,2
	r31.s64 = r11.s64 + 2;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r27,-3
	r26.s64 = r27.s64 + -3;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r28,r3,3,0,28
	r28.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r10,r4
	ctx.r7.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r3,r31,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r9,r4
	ctx.r6.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r26,r26,30,2,31
	r26.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x3FFFFFFF;
	// add r31,r8,r4
	r31.u64 = ctx.r8.u64 + ctx.r4.u64;
	// add r8,r5,r4
	ctx.r8.u64 = ctx.r5.u64 + ctx.r4.u64;
	// add r9,r28,r4
	ctx.r9.u64 = r28.u64 + ctx.r4.u64;
	// addi r5,r7,16
	ctx.r5.s64 = ctx.r7.s64 + 16;
	// addi r10,r4,16
	ctx.r10.s64 = ctx.r4.s64 + 16;
	// add r3,r3,r4
	ctx.r3.u64 = ctx.r3.u64 + ctx.r4.u64;
	// addi r7,r7,-16
	ctx.r7.s64 = ctx.r7.s64 + -16;
	// addi r6,r6,-16
	ctx.r6.s64 = ctx.r6.s64 + -16;
	// addi r28,r26,1
	r28.s64 = r26.s64 + 1;
loc_825D9EF8:
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// lfs f6,-8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,-4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -4);
	ctx.f5.f64 = double(temp.f32);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// lfs f30,-8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -8);
	f30.f64 = double(temp.f32);
	// lfs f3,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f27,f30,f6
	f27.f64 = double(float(f30.f64 - ctx.f6.f64));
	// lfs f7,-4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f2,f3,f5
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f5.f64));
	// lfs f0,-4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -4);
	f0.f64 = double(temp.f32);
	// fadds f5,f5,f3
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// lfs f4,-8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8);
	ctx.f4.f64 = double(temp.f32);
	// fadds f31,f0,f13
	f31.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f1,-4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -4);
	ctx.f1.f64 = double(temp.f32);
	// fadds f6,f30,f6
	ctx.f6.f64 = double(float(f30.f64 + ctx.f6.f64));
	// lfs f28,-8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	f28.f64 = double(temp.f32);
	// fsubs f29,f1,f7
	f29.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// fsubs f26,f28,f4
	f26.f64 = double(float(f28.f64 - ctx.f4.f64));
	// lfs f23,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f23.f64 = double(temp.f32);
	// fadds f1,f1,f7
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// lfs f3,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f20,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f20.f64 = double(temp.f32);
	// fadds f4,f4,f28
	ctx.f4.f64 = double(float(ctx.f4.f64 + f28.f64));
	// lfs f18,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f18.f64 = double(temp.f32);
	// fsubs f22,f3,f23
	f22.f64 = double(float(ctx.f3.f64 - f23.f64));
	// lfs f25,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f25.f64 = double(temp.f32);
	// fadds f3,f23,f3
	ctx.f3.f64 = double(float(f23.f64 + ctx.f3.f64));
	// lfs f7,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fadds f15,f18,f20
	f15.f64 = double(float(f18.f64 + f20.f64));
	// lfs f13,-8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f21,f7,f25
	f21.f64 = double(float(ctx.f7.f64 - f25.f64));
	// lfs f19,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f19.f64 = double(temp.f32);
	// fadds f7,f7,f25
	ctx.f7.f64 = double(float(ctx.f7.f64 + f25.f64));
	// lfs f30,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	f30.f64 = double(temp.f32);
	// fadds f24,f12,f13
	f24.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fadds f23,f19,f30
	f23.f64 = double(float(f19.f64 + f30.f64));
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f31,f31,f10
	f31.f64 = double(float(f31.f64 * ctx.f10.f64));
	// lfs f16,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	f16.f64 = double(temp.f32);
	// fadds f28,f27,f2
	f28.f64 = double(float(f27.f64 + ctx.f2.f64));
	// stfs f13,-232(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -232, temp.u32);
	// fsubs f17,f26,f29
	f17.f64 = double(float(f26.f64 - f29.f64));
	// stfs f0,-236(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -236, temp.u32);
	// fsubs f30,f30,f19
	f30.f64 = double(float(f30.f64 - f19.f64));
	// stfs f12,-240(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -240, temp.u32);
	// fsubs f20,f18,f20
	f20.f64 = double(float(f18.f64 - f20.f64));
	// fadds f14,f1,f5
	f14.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// stfs f14,-4(r10)
	temp.f32 = float(f14.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// fadds f14,f6,f4
	f14.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// stfs f14,-8(r10)
	temp.f32 = float(f14.f64);
	PPC_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// fadds f14,f15,f3
	f14.f64 = double(float(f15.f64 + ctx.f3.f64));
	// stfs f14,0(r10)
	temp.f32 = float(f14.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f25,f24,f10
	f25.f64 = double(float(f24.f64 * ctx.f10.f64));
	// fadds f14,f7,f23
	f14.f64 = double(float(ctx.f7.f64 + f23.f64));
	// stfs f14,4(r10)
	temp.f32 = float(f14.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fsubs f3,f3,f15
	ctx.f3.f64 = double(float(ctx.f3.f64 - f15.f64));
	// stfs f3,0(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f24,f31,f28
	f24.f64 = double(float(f31.f64 * f28.f64));
	// fsubs f11,f11,f16
	ctx.f11.f64 = double(float(ctx.f11.f64 - f16.f64));
	// fadds f8,f12,f8
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f8.f64));
	// fmuls f19,f31,f17
	f19.f64 = double(float(f31.f64 * f17.f64));
	// fsubs f18,f22,f21
	f18.f64 = double(float(f22.f64 - f21.f64));
	// fadds f3,f20,f30
	ctx.f3.f64 = double(float(f20.f64 + f30.f64));
	// fsubs f5,f5,f1
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// stfs f5,-4(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + -4, temp.u32);
	// fsubs f1,f23,f7
	ctx.f1.f64 = double(float(f23.f64 - ctx.f7.f64));
	// stfs f1,4(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fsubs f4,f4,f6
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// stfs f4,-8(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + -8, temp.u32);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// fmsubs f7,f25,f17,f24
	ctx.f7.f64 = double(float(f25.f64 * f17.f64 - f24.f64));
	// stfs f7,-8(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + -8, temp.u32);
	// fmuls f4,f11,f9
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f5,f8,f9
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fmadds f6,f25,f28,f19
	ctx.f6.f64 = double(float(f25.f64 * f28.f64 + f19.f64));
	// stfs f6,-4(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + -4, temp.u32);
	// fneg f11,f16
	ctx.f11.u64 = f16.u64 ^ 0x8000000000000000;
	// fmuls f1,f0,f18
	ctx.f1.f64 = double(float(f0.f64 * f18.f64));
	// fadds f9,f29,f26
	ctx.f9.f64 = double(float(f29.f64 + f26.f64));
	// fadds f8,f21,f22
	ctx.f8.f64 = double(float(f21.f64 + f22.f64));
	// fmuls f7,f0,f3
	ctx.f7.f64 = double(float(f0.f64 * ctx.f3.f64));
	// fmadds f1,f13,f3,f1
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f3.f64 + ctx.f1.f64));
	// stfs f1,4(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmuls f3,f5,f9
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// fmuls f1,f4,f9
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// fsubs f6,f2,f27
	ctx.f6.f64 = double(float(ctx.f2.f64 - f27.f64));
	// fmuls f9,f12,f8
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fsubs f2,f30,f20
	ctx.f2.f64 = double(float(f30.f64 - f20.f64));
	// fmuls f8,f11,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fmsubs f7,f13,f18,f7
	ctx.f7.f64 = double(float(ctx.f13.f64 * f18.f64 - ctx.f7.f64));
	// stfs f7,0(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// fmadds f3,f4,f6,f3
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f6.f64 + ctx.f3.f64));
	// stfs f3,-8(r5)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r5.u32 + -8, temp.u32);
	// fmsubs f1,f5,f6,f1
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 - ctx.f1.f64));
	// stfs f1,-4(r5)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + -4, temp.u32);
	// fmadds f9,f11,f2,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f2.f64 + ctx.f9.f64));
	// stfs f9,0(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// fmsubs f8,f12,f2,f8
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f2.f64 - ctx.f8.f64));
	// stfs f8,4(r5)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f6,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// addi r5,r5,16
	ctx.r5.s64 = ctx.r5.s64 + 16;
	// lfs f3,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f22,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	f22.f64 = double(temp.f32);
	// lfs f9,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f21,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	f21.f64 = double(temp.f32);
	// lfs f1,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f8,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f29,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	f29.f64 = double(temp.f32);
	// lfs f27,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f27.f64 = double(temp.f32);
	// lfs f24,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	f24.f64 = double(temp.f32);
	// lfs f30,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f28,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	f28.f64 = double(temp.f32);
	// lfs f26,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f26.f64 = double(temp.f32);
	// lfs f23,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f23.f64 = double(temp.f32);
	// lfs f7,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f18,f2,f7
	f18.f64 = double(float(ctx.f2.f64 - ctx.f7.f64));
	// fsubs f17,f1,f6
	f17.f64 = double(float(ctx.f1.f64 - ctx.f6.f64));
	// fsubs f19,f9,f3
	f19.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// fsubs f20,f21,f22
	f20.f64 = double(float(f21.f64 - f22.f64));
	// fadds f3,f3,f9
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// fadds f7,f2,f7
	ctx.f7.f64 = double(float(ctx.f2.f64 + ctx.f7.f64));
	// fadds f9,f29,f27
	ctx.f9.f64 = double(float(f29.f64 + f27.f64));
	// fadds f2,f8,f24
	ctx.f2.f64 = double(float(ctx.f8.f64 + f24.f64));
	// fadds f1,f6,f1
	ctx.f1.f64 = double(float(ctx.f6.f64 + ctx.f1.f64));
	// fadds f22,f21,f22
	f22.f64 = double(float(f21.f64 + f22.f64));
	// fadds f6,f23,f30
	ctx.f6.f64 = double(float(f23.f64 + f30.f64));
	// fadds f16,f28,f26
	f16.f64 = double(float(f28.f64 + f26.f64));
	// fsubs f29,f27,f29
	f29.f64 = double(float(f27.f64 - f29.f64));
	// fsubs f8,f24,f8
	ctx.f8.f64 = double(float(f24.f64 - ctx.f8.f64));
	// fsubs f28,f26,f28
	f28.f64 = double(float(f26.f64 - f28.f64));
	// fsubs f30,f23,f30
	f30.f64 = double(float(f23.f64 - f30.f64));
	// fsubs f21,f20,f19
	f21.f64 = double(float(f20.f64 - f19.f64));
	// fadds f15,f17,f18
	f15.f64 = double(float(f17.f64 + f18.f64));
	// fadds f27,f3,f7
	f27.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// stfs f27,12(r8)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// fadds f27,f9,f2
	f27.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// stfs f27,0(r8)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// fadds f27,f1,f22
	f27.f64 = double(float(ctx.f1.f64 + f22.f64));
	// stfs f27,8(r8)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// fsubs f7,f7,f3
	ctx.f7.f64 = double(float(ctx.f7.f64 - ctx.f3.f64));
	// fsubs f3,f2,f9
	ctx.f3.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// fadds f27,f16,f6
	f27.f64 = double(float(f16.f64 + ctx.f6.f64));
	// stfs f27,4(r8)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// fsubs f2,f6,f16
	ctx.f2.f64 = double(float(ctx.f6.f64 - f16.f64));
	// stfs f7,12(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f2,4(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fsubs f1,f22,f1
	ctx.f1.f64 = double(float(f22.f64 - ctx.f1.f64));
	// stfs f1,8(r9)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// fadds f7,f29,f30
	ctx.f7.f64 = double(float(f29.f64 + f30.f64));
	// stfs f3,0(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fsubs f6,f8,f28
	ctx.f6.f64 = double(float(ctx.f8.f64 - f28.f64));
	// fadds f2,f28,f8
	ctx.f2.f64 = double(float(f28.f64 + ctx.f8.f64));
	// addi r9,r9,-16
	ctx.r9.s64 = ctx.r9.s64 + -16;
	// fmuls f1,f25,f21
	ctx.f1.f64 = double(float(f25.f64 * f21.f64));
	// addi r8,r8,-16
	ctx.r8.s64 = ctx.r8.s64 + -16;
	// fmuls f9,f25,f15
	ctx.f9.f64 = double(float(f25.f64 * f15.f64));
	// fadds f3,f19,f20
	ctx.f3.f64 = double(float(f19.f64 + f20.f64));
	// fsubs f8,f18,f17
	ctx.f8.f64 = double(float(f18.f64 - f17.f64));
	// fsubs f30,f30,f29
	f30.f64 = double(float(f30.f64 - f29.f64));
	// fmadds f1,f31,f15,f1
	ctx.f1.f64 = double(float(f31.f64 * f15.f64 + ctx.f1.f64));
	// stfs f1,12(r7)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// fmsubs f9,f31,f21,f9
	ctx.f9.f64 = double(float(f31.f64 * f21.f64 - ctx.f9.f64));
	// stfs f9,8(r7)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// fmuls f1,f13,f7
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f13,f13,f6
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// fmuls f9,f4,f3
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f3.f64));
	// fmuls f3,f5,f3
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// fmuls f31,f11,f2
	f31.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// fmuls f2,f12,f2
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmsubs f1,f0,f6,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f6.f64 - ctx.f1.f64));
	// stfs f1,0(r7)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fmadds f0,f0,f7,f13
	f0.f64 = double(float(f0.f64 * ctx.f7.f64 + ctx.f13.f64));
	// stfs f0,4(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmadds f13,f5,f8,f9
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f8.f64 + ctx.f9.f64));
	// stfs f13,8(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// fmsubs f9,f4,f8,f3
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f8.f64 - ctx.f3.f64));
	// stfs f9,12(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// fmadds f8,f12,f30,f31
	ctx.f8.f64 = double(float(ctx.f12.f64 * f30.f64 + f31.f64));
	// stfs f8,0(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fmsubs f7,f11,f30,f2
	ctx.f7.f64 = double(float(ctx.f11.f64 * f30.f64 - ctx.f2.f64));
	// stfs f7,4(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// lfs f13,-236(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -236);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	ctx.f12.f64 = double(temp.f32);
	// addi r7,r7,-16
	ctx.r7.s64 = ctx.r7.s64 + -16;
	// lfs f9,-228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -228);
	ctx.f9.f64 = double(temp.f32);
	// addi r6,r6,-16
	ctx.r6.s64 = ctx.r6.s64 + -16;
	// bne 0x825d9ef8
	if (!cr0.eq) goto loc_825D9EF8;
	// lfs f0,-224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -224);
	f0.f64 = double(temp.f32);
loc_825DA1F8:
	// add r7,r11,r30
	ctx.r7.u64 = r11.u64 + r30.u64;
	// fadds f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsubs f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 - f0.f64));
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r7,r11
	ctx.r6.u64 = ctx.r7.u64 + r11.u64;
	// fsubs f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 - f0.f64));
	// fadds f6,f12,f0
	ctx.f6.f64 = double(float(ctx.f12.f64 + f0.f64));
	// rlwinm r26,r7,2,0,29
	r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r6,r11
	ctx.r5.u64 = ctx.r6.u64 + r11.u64;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r5,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r4
	r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// addi r31,r7,-2
	r31.s64 = ctx.r7.s64 + -2;
	// addi r3,r5,-2
	ctx.r3.s64 = ctx.r5.s64 + -2;
	// add r10,r9,r4
	ctx.r10.u64 = ctx.r9.u64 + ctx.r4.u64;
	// fmuls f5,f13,f10
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// add r9,r8,r4
	ctx.r9.u64 = ctx.r8.u64 + ctx.r4.u64;
	// fmuls f2,f7,f9
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// addi r28,r6,-2
	r28.s64 = ctx.r6.s64 + -2;
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// add r8,r26,r4
	ctx.r8.u64 = r26.u64 + ctx.r4.u64;
	// fmuls f4,f8,f9
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f1,f6,f10
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// rlwinm r31,r31,2,0,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r29,r27,2,0,29
	r29.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f12,-4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r28,r28,2,0,29
	r28.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// fadds f6,f3,f13
	ctx.f6.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// lfs f11,-4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f3,f13
	ctx.f10.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// lfsx f9,r3,r4
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// lfsx f7,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f7.f64 = double(temp.f32);
	// fadds f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// lfsx f3,r29,r4
	temp.u32 = PPC_LOAD_U32(r29.u32 + ctx.r4.u32);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f13,f7,f9
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// lfsx f31,r28,r4
	temp.u32 = PPC_LOAD_U32(r28.u32 + ctx.r4.u32);
	f31.f64 = double(temp.f32);
	// fadds f9,f7,f9
	ctx.f9.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// fsubs f11,f3,f31
	ctx.f11.f64 = double(float(ctx.f3.f64 - f31.f64));
	// addi r27,r5,2
	r27.s64 = ctx.r5.s64 + 2;
	// fadds f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 + f31.f64));
	// addi r25,r7,2
	r25.s64 = ctx.r7.s64 + 2;
	// fadds f3,f13,f10
	ctx.f3.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fsubs f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f10,f11,f8
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fadds f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// fadds f11,f12,f6
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f6.f64));
	// stfs f11,-4(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// fadds f11,f9,f7
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// stfsx f11,r29,r4
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r29.u32 + ctx.r4.u32, temp.u32);
	// fsubs f6,f6,f12
	ctx.f6.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// stfs f6,-4(r8)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r8.u32 + -4, temp.u32);
	// fsubs f12,f7,f9
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfsx f12,r31,r4
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, temp.u32);
	// fmuls f11,f5,f3
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// fmuls f9,f5,f10
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmuls f7,f4,f8
	ctx.f7.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// fmuls f6,f2,f8
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// fmsubs f12,f1,f10,f11
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f10.f64 - ctx.f11.f64));
	// stfsx f12,r28,r4
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r28.u32 + ctx.r4.u32, temp.u32);
	// fmadds f11,f1,f3,f9
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f3.f64 + ctx.f9.f64));
	// stfs f11,-4(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// fmadds f10,f2,f13,f7
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f13.f64 + ctx.f7.f64));
	// stfsx f10,r3,r4
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + ctx.r4.u32, temp.u32);
	// fmsubs f9,f4,f13,f6
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f13.f64 - ctx.f6.f64));
	// stfs f9,-4(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// lfs f8,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfsx f3,r26,r4
	temp.u32 = PPC_LOAD_U32(r26.u32 + ctx.r4.u32);
	ctx.f3.f64 = double(temp.f32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f10,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f8,f7
	ctx.f9.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// lfs f31,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f31.f64 = double(temp.f32);
	// fsubs f12,f8,f7
	ctx.f12.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// fsubs f8,f3,f6
	ctx.f8.f64 = double(float(ctx.f3.f64 - ctx.f6.f64));
	// fsubs f7,f10,f31
	ctx.f7.f64 = double(float(ctx.f10.f64 - f31.f64));
	// addi r31,r5,3
	r31.s64 = ctx.r5.s64 + 3;
	// fadds f30,f8,f12
	f30.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// addi r29,r7,3
	r29.s64 = ctx.r7.s64 + 3;
	// fsubs f12,f12,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// addi r3,r30,3
	ctx.r3.s64 = r30.s64 + 3;
	// fadds f8,f3,f6
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// addi r24,r6,2
	r24.s64 = ctx.r6.s64 + 2;
	// fadds f6,f10,f31
	ctx.f6.f64 = double(float(ctx.f10.f64 + f31.f64));
	// rlwinm r7,r27,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// fneg f3,f0
	ctx.f3.u64 = f0.u64 ^ 0x8000000000000000;
	// rlwinm r5,r25,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r6,3
	r28.s64 = ctx.r6.s64 + 3;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r28,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// fsubs f10,f13,f7
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// rlwinm r31,r31,2,0,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// fadds f7,f7,f13
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// rlwinm r29,r29,2,0,29
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// fadds f13,f8,f11
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// fadds f13,f6,f9
	ctx.f13.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// fsubs f9,f9,f6
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f6.f64));
	// stfs f9,4(r8)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// fsubs f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// stfsx f11,r26,r4
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r26.u32 + ctx.r4.u32, temp.u32);
	// rlwinm r8,r24,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// fsubs f8,f10,f30
	ctx.f8.f64 = double(float(ctx.f10.f64 - f30.f64));
	// fadds f13,f12,f7
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fadds f6,f30,f10
	ctx.f6.f64 = double(float(f30.f64 + ctx.f10.f64));
	// fsubs f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fmuls f11,f8,f0
	ctx.f11.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f11,0(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f9,f13,f3
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fmuls f10,f6,f0
	ctx.f10.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f10,4(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmuls f8,f12,f3
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// stfs f9,0(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f8,4(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfsx f13,r29,r4
	temp.u32 = PPC_LOAD_U32(r29.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f11,r3,r4
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f7,r7,r4
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f7.f64 = double(temp.f32);
	// lfsx f9,r6,r4
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f0,r5,r4
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r4.u32);
	f0.f64 = double(temp.f32);
	// fadds f8,f0,f7
	ctx.f8.f64 = double(float(f0.f64 + ctx.f7.f64));
	// lfsx f3,r11,r4
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f12,f0,f7
	ctx.f12.f64 = double(float(f0.f64 - ctx.f7.f64));
	// lfsx f7,r8,r4
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f7.f64 = double(temp.f32);
	// lfsx f6,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f10,f13,f6
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f6.f64));
	// fadds f6,f13,f6
	ctx.f6.f64 = double(float(ctx.f13.f64 + ctx.f6.f64));
	// fsubs f0,f11,f9
	f0.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// fsubs f31,f3,f7
	f31.f64 = double(float(ctx.f3.f64 - ctx.f7.f64));
	// fadds f7,f3,f7
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// fadds f3,f11,f9
	ctx.f3.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fadds f30,f12,f0
	f30.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fsubs f0,f0,f12
	f0.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fsubs f29,f31,f10
	f29.f64 = double(float(f31.f64 - ctx.f10.f64));
	// fadds f10,f10,f31
	ctx.f10.f64 = double(float(ctx.f10.f64 + f31.f64));
	// fadds f9,f8,f7
	ctx.f9.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// stfsx f9,r11,r4
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + ctx.r4.u32, temp.u32);
	// fsubs f9,f7,f8
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fsubs f8,f3,f6
	ctx.f8.f64 = double(float(ctx.f3.f64 - ctx.f6.f64));
	// fmuls f13,f1,f30
	ctx.f13.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fmuls f12,f1,f29
	ctx.f12.f64 = double(float(ctx.f1.f64 * f29.f64));
	// fmuls f11,f2,f10
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// fmuls f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fadds f1,f6,f3
	ctx.f1.f64 = double(float(ctx.f6.f64 + ctx.f3.f64));
	// stfsx f1,r3,r4
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + ctx.r4.u32, temp.u32);
	// stfsx f9,r5,r4
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + ctx.r4.u32, temp.u32);
	// stfsx f8,r29,r4
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r29.u32 + ctx.r4.u32, temp.u32);
	// fmsubs f7,f5,f29,f13
	ctx.f7.f64 = double(float(ctx.f5.f64 * f29.f64 - ctx.f13.f64));
	// stfsx f7,r8,r4
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r4.u32, temp.u32);
	// fmadds f6,f5,f30,f12
	ctx.f6.f64 = double(float(ctx.f5.f64 * f30.f64 + ctx.f12.f64));
	// stfsx f6,r6,r4
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// fmadds f5,f4,f0,f11
	ctx.f5.f64 = double(float(ctx.f4.f64 * f0.f64 + ctx.f11.f64));
	// stfsx f5,r7,r4
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// fmsubs f4,f2,f0,f10
	ctx.f4.f64 = double(float(ctx.f2.f64 * f0.f64 - ctx.f10.f64));
	// stfsx f4,r31,r4
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, temp.u32);
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8abc
	ctx.lr = 0x825DA48C;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825DA490"))) PPC_WEAK_FUNC(sub_825DA490);
PPC_FUNC_IMPL(__imp__sub_825DA490) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825DA498;
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// srawi r29,r3,3
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	r29.s64 = ctx.r3.s32 >> 3;
	// lfs f0,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r29,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r9,r29,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// lfsx f12,r7,r4
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r7,r4
	ctx.r10.u64 = ctx.r7.u64 + ctx.r4.u64;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// lfs f11,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 + ctx.f11.f64));
	// lfs f8,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f12,f10
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f6,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f13,f8
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// lfs f4,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f0,f11
	ctx.f3.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fadds f2,f4,f6
	ctx.f2.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fsubs f1,f13,f8
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f0,f12,f10
	f0.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fsubs f13,f4,f6
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// fadds f12,f7,f9
	ctx.f12.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f12,0(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fsubs f11,f9,f7
	ctx.f11.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// fadds f10,f2,f5
	ctx.f10.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// stfs f10,4(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// fsubs f9,f5,f2
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f2.f64));
	// stfsx f11,r7,r4
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// stfs f9,4(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fadds f8,f0,f1
	ctx.f8.f64 = double(float(f0.f64 + ctx.f1.f64));
	// fsubs f7,f3,f13
	ctx.f7.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// stfs f7,0(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f8,4(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fsubs f5,f1,f0
	ctx.f5.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fadds f6,f13,f3
	ctx.f6.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// stfs f6,0(r8)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// stfs f5,4(r8)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lfs f0,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// ble cr6,0x825da738
	if (!cr6.gt) goto loc_825DA738;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r11,2
	ctx.r7.s64 = r11.s64 + 2;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r11,-2
	ctx.r3.s64 = r11.s64 + -2;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r9,r4
	ctx.r8.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r29,-3
	ctx.r6.s64 = r29.s64 + -3;
	// rlwinm r7,r11,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r28,r6,31,1,31
	r28.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// add r7,r7,r4
	ctx.r7.u64 = ctx.r7.u64 + ctx.r4.u64;
	// add r31,r9,r4
	r31.u64 = ctx.r9.u64 + ctx.r4.u64;
	// addi r6,r5,8
	ctx.r6.s64 = ctx.r5.s64 + 8;
	// add r9,r3,r4
	ctx.r9.u64 = ctx.r3.u64 + ctx.r4.u64;
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
	// addi r5,r8,8
	ctx.r5.s64 = ctx.r8.s64 + 8;
	// addi r30,r4,8
	r30.s64 = ctx.r4.s64 + 8;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// addi r8,r8,-8
	ctx.r8.s64 = ctx.r8.s64 + -8;
	// addi r7,r7,-8
	ctx.r7.s64 = ctx.r7.s64 + -8;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
loc_825DA5B8:
	// lfs f12,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// lfs f11,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f13
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f7,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fadds f4,f11,f9
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f5,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f1,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f2,f5,f7
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// lfs f3,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f6,f9,f11
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fsubs f12,f3,f1
	ctx.f12.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// lfs f11,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f13,f7,f5
	ctx.f13.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// lfs f7,-4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -4);
	ctx.f7.f64 = double(temp.f32);
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fadds f5,f1,f3
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// lfs f1,-8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f3,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fadds f11,f4,f8
	ctx.f11.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// stfs f11,4(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// fsubs f4,f8,f4
	ctx.f4.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// fadds f11,f2,f10
	ctx.f11.f64 = double(float(ctx.f2.f64 + ctx.f10.f64));
	// fsubs f10,f10,f2
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// fsubs f2,f12,f6
	ctx.f2.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fadds f12,f6,f12
	ctx.f12.f64 = double(float(ctx.f6.f64 + ctx.f12.f64));
	// fadds f6,f13,f5
	ctx.f6.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// stfs f6,0(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f4,4(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fsubs f13,f5,f13
	ctx.f13.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f8,f7,f11
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f6,f7,f2
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f4,f9,f12
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f5,f3,f12
	ctx.f5.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// fmsubs f2,f1,f2,f8
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f2.f64 - ctx.f8.f64));
	// stfs f2,0(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmadds f13,f1,f11,f6
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 + ctx.f6.f64));
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmsubs f11,f3,f10,f4
	ctx.f11.f64 = double(float(ctx.f3.f64 * ctx.f10.f64 - ctx.f4.f64));
	// stfs f11,4(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// fmadds f12,f9,f10,f5
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f5.f64));
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f8,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// addi r5,r5,8
	ctx.r5.s64 = ctx.r5.s64 + 8;
	// lfs f10,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// lfs f6,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsubs f31,f8,f10
	f31.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// fadds f10,f10,f8
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// fadds f8,f6,f4
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// fsubs f30,f2,f5
	f30.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// fsubs f29,f4,f6
	f29.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// fadds f6,f13,f12
	ctx.f6.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fadds f5,f5,f2
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// fadds f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 + f31.f64));
	// fadds f13,f8,f10
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fsubs f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// fsubs f2,f30,f29
	ctx.f2.f64 = double(float(f30.f64 - f29.f64));
	// fsubs f13,f31,f11
	ctx.f13.f64 = double(float(f31.f64 - ctx.f11.f64));
	// fadds f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// stfs f10,0(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fsubs f8,f5,f6
	ctx.f8.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// stfs f8,0(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f12,4(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmuls f6,f1,f4
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f5,f1,f2
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// fadds f1,f29,f30
	ctx.f1.f64 = double(float(f29.f64 + f30.f64));
	// fmsubs f2,f7,f2,f6
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f2.f64 - ctx.f6.f64));
	// stfs f2,0(r8)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// fmuls f11,f9,f1
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f1.f64));
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// fmuls f10,f3,f1
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// fmadds f12,f7,f4,f5
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f4.f64 + ctx.f5.f64));
	// stfs f12,4(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// addi r9,r9,-8
	ctx.r9.s64 = ctx.r9.s64 + -8;
	// addi r8,r8,-8
	ctx.r8.s64 = ctx.r8.s64 + -8;
	// fmadds f8,f3,f13,f11
	ctx.f8.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 + ctx.f11.f64));
	// stfs f8,0(r7)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fmsubs f7,f9,f13,f10
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 - ctx.f10.f64));
	// stfs f7,4(r7)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// addi r7,r7,-8
	ctx.r7.s64 = ctx.r7.s64 + -8;
	// bne 0x825da5b8
	if (!cr0.eq) goto loc_825DA5B8;
loc_825DA738:
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// fneg f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// rlwinm r7,r29,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f12,r7,r4
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r8,r11,r4
	ctx.r8.u64 = r11.u64 + ctx.r4.u64;
	// lfsx f11,r6,r4
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// add r11,r7,r4
	r11.u64 = ctx.r7.u64 + ctx.r4.u64;
	// add r10,r6,r4
	ctx.r10.u64 = ctx.r6.u64 + ctx.r4.u64;
	// lfs f10,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fadds f4,f12,f10
	ctx.f4.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f9,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f2,f7,f5
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// lfs f3,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// lfs f1,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fadds f12,f7,f5
	ctx.f12.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// fsubs f10,f1,f3
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f3.f64));
	// fadds f7,f1,f3
	ctx.f7.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// fadds f9,f11,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fsubs f3,f2,f6
	ctx.f3.f64 = double(float(ctx.f2.f64 - ctx.f6.f64));
	// fadds f5,f6,f2
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fsubs f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// fadds f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// fadds f11,f9,f4
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f4.f64));
	// stfsx f11,r7,r4
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// fadds f10,f7,f12
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// stfs f10,4(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// fsubs f8,f12,f7
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// stfs f8,4(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fsubs f9,f4,f9
	ctx.f9.f64 = double(float(ctx.f4.f64 - ctx.f9.f64));
	// stfsx f9,r6,r4
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + ctx.r4.u32, temp.u32);
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// fadds f6,f5,f2
	ctx.f6.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// fsubs f4,f3,f1
	ctx.f4.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// fadds f5,f3,f1
	ctx.f5.f64 = double(float(ctx.f3.f64 + ctx.f1.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f3,0(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fmuls f2,f6,f0
	ctx.f2.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f2,4(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fmuls f0,f4,f13
	f0.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// stfs f0,4(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// fmuls f1,f5,f13
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// stfs f1,0(r8)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfd f29,-64(r1)
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825DA818"))) PPC_WEAK_FUNC(sub_825DA818);
PPC_FUNC_IMPL(__imp__sub_825DA818) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x825DA820;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8a98
	ctx.lr = 0x825DA828;
	// srawi r27,r3,3
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7) != 0);
	r27.s64 = ctx.r3.s32 >> 3;
	// lfs f12,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r11,r27,1,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r24,r27,3,0,28
	r24.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// add r7,r24,r4
	ctx.r7.u64 = r24.u64 + ctx.r4.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r27,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// lfsx f11,r24,r4
	temp.u32 = PPC_LOAD_U32(r24.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lfs f10,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r8,r27,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(r27.s32, 2, ctx.xer);
	// lfs f9,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f9,f10
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fsubs f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// lfs f5,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fadds f2,f8,f11
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// lfs f3,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f4,f10,f9
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fsubs f9,f12,f5
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f5.f64));
	// fadds f11,f12,f5
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// fadds f10,f3,f13
	ctx.f10.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fsubs f1,f13,f3
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// fsubs f8,f6,f7
	ctx.f8.f64 = double(float(ctx.f6.f64 - ctx.f7.f64));
	// fadds f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fsubs f6,f2,f4
	ctx.f6.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// fadds f5,f4,f2
	ctx.f5.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f3,f7,f0
	ctx.f3.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f0,f5,f0
	f0.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fadds f13,f4,f1
	ctx.f13.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fadds f12,f3,f11
	ctx.f12.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f12,4(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// fsubs f8,f1,f4
	ctx.f8.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// stfsx f8,r24,r4
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r24.u32 + ctx.r4.u32, temp.u32);
	// fsubs f7,f11,f3
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// stfs f7,4(r7)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fadds f6,f2,f9
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f9.f64));
	// stfs f6,4(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fsubs f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 - f0.f64));
	// stfs f5,0(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fadds f4,f0,f10
	ctx.f4.f64 = double(float(f0.f64 + ctx.f10.f64));
	// stfs f4,0(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fsubs f3,f9,f2
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f2.f64));
	// stfs f3,4(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// ble cr6,0x825dab44
	if (!cr6.gt) goto loc_825DAB44;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r11,2
	ctx.r6.s64 = r11.s64 + 2;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// addi r30,r8,2
	r30.s64 = ctx.r8.s64 + 2;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r11,-2
	ctx.r3.s64 = r11.s64 + -2;
	// add r8,r9,r4
	ctx.r8.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r3,2,0,29
	r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r11,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r3,r27,-3
	ctx.r3.s64 = r27.s64 + -3;
	// add r26,r7,r4
	r26.u64 = ctx.r7.u64 + ctx.r4.u64;
	// rlwinm r6,r30,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r29,r9,r4
	r29.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r25,r3,31,1,31
	r25.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x7FFFFFFF;
	// add r9,r31,r4
	ctx.r9.u64 = r31.u64 + ctx.r4.u64;
	// addi r31,r8,8
	r31.s64 = ctx.r8.s64 + 8;
	// addi r7,r8,-8
	ctx.r7.s64 = ctx.r8.s64 + -8;
	// add r3,r6,r5
	ctx.r3.u64 = ctx.r6.u64 + ctx.r5.u64;
	// addi r30,r10,8
	r30.s64 = ctx.r10.s64 + 8;
	// addi r8,r26,-8
	ctx.r8.s64 = r26.s64 + -8;
	// addi r28,r4,8
	r28.s64 = ctx.r4.s64 + 8;
	// addi r6,r5,8
	ctx.r6.s64 = ctx.r5.s64 + 8;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// addi r26,r25,1
	r26.s64 = r25.s64 + 1;
loc_825DA96C:
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f6,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// lfs f12,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 - f0.f64));
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f8,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f11,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// lfs f4,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fadds f11,f0,f6
	ctx.f11.f64 = double(float(f0.f64 + ctx.f6.f64));
	// lfs f10,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f1,f13,f4
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// lfs f2,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fadds f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fneg f6,f2
	ctx.f6.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// fneg f0,f12
	f0.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lfs f2,-4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,-8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f4,f4,f13
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// lfs f31,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	f31.f64 = double(temp.f32);
	// fsubs f10,f10,f8
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// lfs f8,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f26,f12,f3
	f26.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fmuls f13,f2,f9
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// lfs f30,-4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -4);
	f30.f64 = double(temp.f32);
	// fmuls f29,f31,f7
	f29.f64 = double(float(f31.f64 * ctx.f7.f64));
	// lfs f28,-8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8);
	f28.f64 = double(temp.f32);
	// fmuls f24,f8,f11
	f24.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmuls f25,f12,f1
	f25.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f27,f2,f5
	f27.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// fmuls f7,f6,f7
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmadds f1,f30,f1,f26
	ctx.f1.f64 = double(float(f30.f64 * ctx.f1.f64 + f26.f64));
	// fmadds f5,f28,f5,f13
	ctx.f5.f64 = double(float(f28.f64 * ctx.f5.f64 + ctx.f13.f64));
	// fmadds f13,f6,f10,f29
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f10.f64 + f29.f64));
	// fmsubs f29,f0,f4,f24
	f29.f64 = double(float(f0.f64 * ctx.f4.f64 - f24.f64));
	// fmsubs f3,f30,f3,f25
	ctx.f3.f64 = double(float(f30.f64 * ctx.f3.f64 - f25.f64));
	// fmsubs f9,f28,f9,f27
	ctx.f9.f64 = double(float(f28.f64 * ctx.f9.f64 - f27.f64));
	// fmsubs f10,f31,f10,f7
	ctx.f10.f64 = double(float(f31.f64 * ctx.f10.f64 - ctx.f7.f64));
	// fmadds f7,f8,f4,f11
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f4.f64 + ctx.f11.f64));
	// fadds f4,f1,f5
	ctx.f4.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// stfs f4,4(r28)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r28.u32 + 4, temp.u32);
	// fsubs f5,f5,f1
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// fadds f11,f3,f9
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// stfs f11,0(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// fsubs f4,f9,f3
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// stfs f5,4(r29)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r29.u32 + 4, temp.u32);
	// stfs f4,0(r29)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// fadds f3,f7,f13
	ctx.f3.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// fadds f1,f29,f10
	ctx.f1.f64 = double(float(f29.f64 + ctx.f10.f64));
	// stfs f1,4(r30)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f3,0(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// fsubs f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// fsubs f11,f10,f29
	ctx.f11.f64 = double(float(ctx.f10.f64 - f29.f64));
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// lfs f9,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// lfs f10,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// lfs f5,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f4,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f11,f13,f1
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// fsubs f29,f10,f9
	f29.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fadds f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fsubs f9,f1,f13
	ctx.f9.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// fsubs f1,f7,f5
	ctx.f1.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fadds f7,f5,f7
	ctx.f7.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fadds f13,f4,f3
	ctx.f13.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// fmuls f27,f30,f11
	f27.f64 = double(float(f30.f64 * ctx.f11.f64));
	// fmuls f5,f30,f29
	ctx.f5.f64 = double(float(f30.f64 * f29.f64));
	// fsubs f4,f3,f4
	ctx.f4.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// fmuls f30,f28,f1
	f30.f64 = double(float(f28.f64 * ctx.f1.f64));
	// fmuls f3,f8,f10
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fmsubs f29,f12,f29,f27
	f29.f64 = double(float(ctx.f12.f64 * f29.f64 - f27.f64));
	// fmuls f28,f28,f13
	f28.f64 = double(float(f28.f64 * ctx.f13.f64));
	// fmuls f27,f6,f7
	f27.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f7,f31,f7
	ctx.f7.f64 = double(float(f31.f64 * ctx.f7.f64));
	// fmadds f5,f12,f11,f5
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fmadds f13,f2,f13,f30
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f13.f64 + f30.f64));
	// fmadds f11,f0,f9,f3
	ctx.f11.f64 = double(float(f0.f64 * ctx.f9.f64 + ctx.f3.f64));
	// fmsubs f12,f2,f1,f28
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 - f28.f64));
	// fmsubs f10,f8,f9,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 - ctx.f10.f64));
	// fmsubs f8,f6,f4,f7
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f4.f64 - ctx.f7.f64));
	// fmadds f9,f31,f4,f27
	ctx.f9.f64 = double(float(f31.f64 * ctx.f4.f64 + f27.f64));
	// fadds f7,f13,f5
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// stfs f7,4(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fsubs f5,f5,f13
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// fadds f6,f12,f29
	ctx.f6.f64 = double(float(ctx.f12.f64 + f29.f64));
	// stfs f6,0(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fsubs f4,f29,f12
	ctx.f4.f64 = double(float(f29.f64 - ctx.f12.f64));
	// stfs f5,4(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f4,0(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// fadds f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfs f2,4(r7)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fadds f3,f9,f11
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// stfs f3,0(r7)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fsubs f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// stfs f1,4(r8)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// fsubs f0,f11,f9
	f0.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f0,0(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// addi r9,r9,-8
	ctx.r9.s64 = ctx.r9.s64 + -8;
	// addi r8,r8,-8
	ctx.r8.s64 = ctx.r8.s64 + -8;
	// addi r7,r7,-8
	ctx.r7.s64 = ctx.r7.s64 + -8;
	// bne 0x825da96c
	if (!cr0.eq) goto loc_825DA96C;
loc_825DAB44:
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// lfsx f0,r24,r5
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r24.u32 + ctx.r5.u32);
	f0.f64 = double(temp.f32);
	// rlwinm r8,r27,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// add r9,r11,r4
	ctx.r9.u64 = r11.u64 + ctx.r4.u64;
	// add r11,r7,r4
	r11.u64 = ctx.r7.u64 + ctx.r4.u64;
	// add r7,r24,r5
	ctx.r7.u64 = r24.u64 + ctx.r5.u64;
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// lfs f10,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f9,f13
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// lfs f12,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f5,f10,f8
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// lfs f6,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 - ctx.f6.f64));
	// fadds f2,f4,f12
	ctx.f2.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// lfs f1,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fadds f8,f6,f11
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// fsubs f6,f4,f12
	ctx.f6.f64 = double(float(ctx.f4.f64 - ctx.f12.f64));
	// fmuls f4,f1,f7
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmuls f30,f0,f9
	f30.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmuls f13,f1,f5
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f31,f0,f10
	f31.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f12,f0,f3
	ctx.f12.f64 = double(float(f0.f64 * ctx.f3.f64));
	// fmuls f11,f0,f2
	ctx.f11.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmuls f29,f1,f8
	f29.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f28,f1,f6
	f28.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmsubs f5,f0,f5,f4
	ctx.f5.f64 = double(float(f0.f64 * ctx.f5.f64 - ctx.f4.f64));
	// fmadds f4,f0,f7,f13
	ctx.f4.f64 = double(float(f0.f64 * ctx.f7.f64 + ctx.f13.f64));
	// fmadds f2,f1,f2,f12
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f2.f64 + ctx.f12.f64));
	// fmsubs f13,f1,f3,f11
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f3.f64 - ctx.f11.f64));
	// fmsubs f11,f1,f10,f30
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f10.f64 - f30.f64));
	// fmadds f12,f1,f9,f31
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f9.f64 + f31.f64));
	// fmadds f10,f0,f6,f29
	ctx.f10.f64 = double(float(f0.f64 * ctx.f6.f64 + f29.f64));
	// fmsubs f9,f0,f8,f28
	ctx.f9.f64 = double(float(f0.f64 * ctx.f8.f64 - f28.f64));
	// fadds f8,f2,f4
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// stfs f8,4(r8)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// fadds f7,f13,f5
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// stfs f7,0(r8)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// fsubs f6,f5,f13
	ctx.f6.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// stfs f6,0(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// fsubs f5,f4,f2
	ctx.f5.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// stfs f5,4(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// fsubs f4,f12,f10
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f4,4(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fsubs f3,f11,f9
	ctx.f3.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f3,0(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fadds f2,f9,f11
	ctx.f2.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// stfs f2,0(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fadds f1,f10,f12
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfs f1,4(r9)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8ae4
	ctx.lr = 0x825DAC44;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825DAC48"))) PPC_WEAK_FUNC(sub_825DAC48);
PPC_FUNC_IMPL(__imp__sub_825DAC48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f14{};
	PPCRegister f15{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8a70
	ctx.lr = 0x825DAC58;
	// lfs f0,72(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f10,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f4,76(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f2,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fadds f5,f10,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// lfs f8,108(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// lfs f6,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// fadds f10,f2,f4
	ctx.f10.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// lfs f12,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f3,f6,f8
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// lfs f0,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// fadds f1,f6,f8
	ctx.f1.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// fmuls f8,f0,f12
	ctx.f8.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lfs f4,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f30,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	f30.f64 = double(temp.f32);
	// lfs f6,64(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// lfs f2,96(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// fadds f31,f4,f6
	f31.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f29,f30,f2
	f29.f64 = double(float(f30.f64 + ctx.f2.f64));
	// lfs f28,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	f28.f64 = double(temp.f32);
	// fsubs f6,f4,f6
	ctx.f6.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// lfs f4,100(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// fadds f24,f7,f13
	f24.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// lfs f26,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f26.f64 = double(temp.f32);
	// fsubs f2,f30,f2
	ctx.f2.f64 = double(float(f30.f64 - ctx.f2.f64));
	// lfs f27,68(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	f27.f64 = double(temp.f32);
	// fsubs f30,f11,f3
	f30.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// lfs f23,80(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	f23.f64 = double(temp.f32);
	// fsubs f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// lfs f7,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f25,f28,f4
	f25.f64 = double(float(f28.f64 - ctx.f4.f64));
	// lfs f22,84(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	f22.f64 = double(temp.f32);
	// fadds f0,f0,f8
	f0.f64 = double(float(f0.f64 + ctx.f8.f64));
	// stfs f12,-188(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -188, temp.u32);
	// fadds f21,f26,f27
	f21.f64 = double(float(f26.f64 + f27.f64));
	// lfs f20,112(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	f20.f64 = double(temp.f32);
	// fadds f4,f28,f4
	ctx.f4.f64 = double(float(f28.f64 + ctx.f4.f64));
	// lfs f28,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	f28.f64 = double(temp.f32);
	// fsubs f27,f26,f27
	f27.f64 = double(float(f26.f64 - f27.f64));
	// lfs f26,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	f26.f64 = double(temp.f32);
	// fadds f18,f29,f31
	f18.f64 = double(float(f29.f64 + f31.f64));
	// stfs f18,-172(r1)
	temp.f32 = float(f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + -172, temp.u32);
	// fsubs f31,f31,f29
	f31.f64 = double(float(f31.f64 - f29.f64));
	// stfs f31,-176(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + -176, temp.u32);
	// lfs f31,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	f31.f64 = double(temp.f32);
	// fmuls f29,f24,f8
	f29.f64 = double(float(f24.f64 * ctx.f8.f64));
	// fmuls f17,f30,f8
	f17.f64 = double(float(f30.f64 * ctx.f8.f64));
	// stfs f31,-192(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + -192, temp.u32);
	// fmuls f18,f13,f8
	f18.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// lfs f19,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	f19.f64 = double(temp.f32);
	// fadds f3,f3,f11
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// lfs f11,116(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f31,f6,f25
	f31.f64 = double(float(ctx.f6.f64 - f25.f64));
	// lfs f16,92(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	f16.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f15,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	f15.f64 = double(temp.f32);
	// fadds f6,f25,f6
	ctx.f6.f64 = double(float(f25.f64 + ctx.f6.f64));
	// lfs f14,124(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	f14.f64 = double(temp.f32);
	// fadds f25,f4,f21
	f25.f64 = double(float(ctx.f4.f64 + f21.f64));
	// lfs f12,120(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f4,f21,f4
	ctx.f4.f64 = double(float(f21.f64 - ctx.f4.f64));
	// fadds f21,f2,f27
	f21.f64 = double(float(ctx.f2.f64 + f27.f64));
	// fsubs f2,f27,f2
	ctx.f2.f64 = double(float(f27.f64 - ctx.f2.f64));
	// fadds f27,f5,f9
	f27.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// fsubs f9,f9,f5
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f5.f64));
	// fadds f5,f1,f10
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// fsubs f1,f10,f1
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// fmadds f10,f24,f0,f17
	ctx.f10.f64 = double(float(f24.f64 * f0.f64 + f17.f64));
	// fmsubs f30,f30,f0,f29
	f30.f64 = double(float(f30.f64 * f0.f64 - f29.f64));
	// fmsubs f13,f3,f8,f13
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f8.f64 - ctx.f13.f64));
	// fadds f29,f7,f23
	f29.f64 = double(float(ctx.f7.f64 + f23.f64));
	// fadds f24,f28,f22
	f24.f64 = double(float(f28.f64 + f22.f64));
	// fmadds f3,f3,f0,f18
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64 + f18.f64));
	// fsubs f7,f7,f23
	ctx.f7.f64 = double(float(ctx.f7.f64 - f23.f64));
	// fsubs f28,f28,f22
	f28.f64 = double(float(f28.f64 - f22.f64));
	// fadds f23,f26,f20
	f23.f64 = double(float(f26.f64 + f20.f64));
	// stfs f27,-164(r1)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + -164, temp.u32);
	// fadds f22,f19,f11
	f22.f64 = double(float(f19.f64 + ctx.f11.f64));
	// stfs f5,-160(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -160, temp.u32);
	// fsubs f26,f26,f20
	f26.f64 = double(float(f26.f64 - f20.f64));
	// lfs f20,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	f20.f64 = double(temp.f32);
	// fsubs f11,f19,f11
	ctx.f11.f64 = double(float(f19.f64 - ctx.f11.f64));
	// lfs f27,-192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -192);
	f27.f64 = double(temp.f32);
	// fsubs f19,f15,f16
	f19.f64 = double(float(f15.f64 - f16.f64));
	// lfs f18,88(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	f18.f64 = double(temp.f32);
	// fsubs f17,f20,f12
	f17.f64 = double(float(f20.f64 - ctx.f12.f64));
	// lfs f5,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// stfs f25,-168(r1)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + -168, temp.u32);
	// fsubs f25,f27,f14
	f25.f64 = double(float(f27.f64 - f14.f64));
	// stfs f4,-180(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -180, temp.u32);
	// fsubs f4,f5,f18
	ctx.f4.f64 = double(float(ctx.f5.f64 - f18.f64));
	// stfs f9,-192(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -192, temp.u32);
	// fadds f12,f20,f12
	ctx.f12.f64 = double(float(f20.f64 + ctx.f12.f64));
	// stfs f1,-184(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -184, temp.u32);
	// fadds f5,f5,f18
	ctx.f5.f64 = double(float(ctx.f5.f64 + f18.f64));
	// fadds f1,f26,f28
	ctx.f1.f64 = double(float(f26.f64 + f28.f64));
	// fsubs f9,f7,f11
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fadds f7,f11,f7
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// fsubs f28,f28,f26
	f28.f64 = double(float(f28.f64 - f26.f64));
	// fadds f26,f17,f19
	f26.f64 = double(float(f17.f64 + f19.f64));
	// fsubs f20,f19,f17
	f20.f64 = double(float(f19.f64 - f17.f64));
	// fadds f19,f25,f4
	f19.f64 = double(float(f25.f64 + ctx.f4.f64));
	// fsubs f4,f4,f25
	ctx.f4.f64 = double(float(ctx.f4.f64 - f25.f64));
	// fadds f11,f27,f14
	ctx.f11.f64 = double(float(f27.f64 + f14.f64));
	// fadds f27,f15,f16
	f27.f64 = double(float(f15.f64 + f16.f64));
	// lfs f15,-188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -188);
	f15.f64 = double(temp.f32);
	// stfs f15,-188(r1)
	temp.f32 = float(f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + -188, temp.u32);
	// fsubs f14,f5,f12
	f14.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// fsubs f25,f9,f1
	f25.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// fadds f1,f1,f9
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f9.f64));
	// fadds f9,f28,f7
	ctx.f9.f64 = double(float(f28.f64 + ctx.f7.f64));
	// fsubs f7,f28,f7
	ctx.f7.f64 = double(float(f28.f64 - ctx.f7.f64));
	// fmuls f18,f26,f0
	f18.f64 = double(float(f26.f64 * f0.f64));
	// fmuls f26,f26,f8
	f26.f64 = double(float(f26.f64 * ctx.f8.f64));
	// fmuls f17,f20,f8
	f17.f64 = double(float(f20.f64 * ctx.f8.f64));
	// fmuls f16,f19,f8
	f16.f64 = double(float(f19.f64 * ctx.f8.f64));
	// fsubs f28,f27,f11
	f28.f64 = double(float(f27.f64 - ctx.f11.f64));
	// fadds f11,f11,f27
	ctx.f11.f64 = double(float(ctx.f11.f64 + f27.f64));
	// fmuls f25,f25,f15
	f25.f64 = double(float(f25.f64 * f15.f64));
	// fmuls f1,f1,f15
	ctx.f1.f64 = double(float(ctx.f1.f64 * f15.f64));
	// fmuls f9,f9,f15
	ctx.f9.f64 = double(float(ctx.f9.f64 * f15.f64));
	// fmuls f7,f7,f15
	ctx.f7.f64 = double(float(ctx.f7.f64 * f15.f64));
	// fmsubs f8,f4,f8,f18
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f8.f64 - f18.f64));
	// fmadds f4,f4,f0,f26
	ctx.f4.f64 = double(float(ctx.f4.f64 * f0.f64 + f26.f64));
	// fmsubs f26,f19,f0,f17
	f26.f64 = double(float(f19.f64 * f0.f64 - f17.f64));
	// fmadds f0,f20,f0,f16
	f0.f64 = double(float(f20.f64 * f0.f64 + f16.f64));
	// fadds f15,f23,f29
	f15.f64 = double(float(f23.f64 + f29.f64));
	// fadds f20,f25,f31
	f20.f64 = double(float(f25.f64 + f31.f64));
	// fadds f19,f1,f21
	f19.f64 = double(float(ctx.f1.f64 + f21.f64));
	// fsubs f18,f6,f9
	f18.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fadds f17,f7,f2
	f17.f64 = double(float(ctx.f7.f64 + ctx.f2.f64));
	// fsubs f7,f2,f7
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f7.f64));
	// fadds f2,f8,f30
	ctx.f2.f64 = double(float(ctx.f8.f64 + f30.f64));
	// fadds f6,f9,f6
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f6.f64));
	// fadds f9,f4,f10
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// fsubs f16,f13,f26
	f16.f64 = double(float(ctx.f13.f64 - f26.f64));
	// fadds f13,f26,f13
	ctx.f13.f64 = double(float(f26.f64 + ctx.f13.f64));
	// fsubs f26,f3,f0
	f26.f64 = double(float(ctx.f3.f64 - f0.f64));
	// fadds f3,f0,f3
	ctx.f3.f64 = double(float(f0.f64 + ctx.f3.f64));
	// fsubs f0,f29,f23
	f0.f64 = double(float(f29.f64 - f23.f64));
	// fadds f29,f22,f24
	f29.f64 = double(float(f22.f64 + f24.f64));
	// fsubs f24,f24,f22
	f24.f64 = double(float(f24.f64 - f22.f64));
	// fadds f27,f2,f20
	f27.f64 = double(float(ctx.f2.f64 + f20.f64));
	// stfs f27,64(r3)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// fadds f27,f9,f19
	f27.f64 = double(float(ctx.f9.f64 + f19.f64));
	// stfs f27,68(r3)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// fadds f27,f16,f18
	f27.f64 = double(float(f16.f64 + f18.f64));
	// stfs f27,96(r3)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// fsubs f27,f18,f16
	f27.f64 = double(float(f18.f64 - f16.f64));
	// stfs f27,104(r3)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// fadds f27,f26,f7
	f27.f64 = double(float(f26.f64 + ctx.f7.f64));
	// stfs f27,100(r3)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// fsubs f7,f7,f26
	ctx.f7.f64 = double(float(ctx.f7.f64 - f26.f64));
	// stfs f7,108(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// fadds f7,f13,f17
	ctx.f7.f64 = double(float(ctx.f13.f64 + f17.f64));
	// stfs f7,116(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// fsubs f7,f20,f2
	ctx.f7.f64 = double(float(f20.f64 - ctx.f2.f64));
	// stfs f7,72(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// fsubs f13,f17,f13
	ctx.f13.f64 = double(float(f17.f64 - ctx.f13.f64));
	// stfs f13,124(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 124, temp.u32);
	// fsubs f2,f19,f9
	ctx.f2.f64 = double(float(f19.f64 - ctx.f9.f64));
	// stfs f2,76(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// fsubs f13,f6,f3
	ctx.f13.f64 = double(float(ctx.f6.f64 - ctx.f3.f64));
	// lfs f7,-192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -192);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,-184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -184);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f9,f21,f1
	ctx.f9.f64 = double(float(f21.f64 - ctx.f1.f64));
	// fadds f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// stfs f13,112(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// fsubs f5,f7,f28
	ctx.f5.f64 = double(float(ctx.f7.f64 - f28.f64));
	// lfs f23,-164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -164);
	f23.f64 = double(temp.f32);
	// fadds f13,f28,f7
	ctx.f13.f64 = double(float(f28.f64 + ctx.f7.f64));
	// lfs f21,-160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -160);
	f21.f64 = double(temp.f32);
	// fadds f1,f14,f2
	ctx.f1.f64 = double(float(f14.f64 + ctx.f2.f64));
	// fsubs f7,f2,f14
	ctx.f7.f64 = double(float(ctx.f2.f64 - f14.f64));
	// fsubs f4,f10,f4
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f4.f64));
	// lfs f10,-180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -180);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f8,f30,f8
	ctx.f8.f64 = double(float(f30.f64 - ctx.f8.f64));
	// lfs f30,-176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -176);
	f30.f64 = double(temp.f32);
	// fadds f28,f24,f30
	f28.f64 = double(float(f24.f64 + f30.f64));
	// fsubs f30,f30,f24
	f30.f64 = double(float(f30.f64 - f24.f64));
	// fadds f20,f11,f21
	f20.f64 = double(float(ctx.f11.f64 + f21.f64));
	// fadds f22,f12,f23
	f22.f64 = double(float(ctx.f12.f64 + f23.f64));
	// fsubs f12,f23,f12
	ctx.f12.f64 = double(float(f23.f64 - ctx.f12.f64));
	// fsubs f2,f5,f1
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// fsubs f26,f13,f7
	f26.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// fadds f1,f1,f5
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// fadds f7,f7,f13
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// lfs f13,-188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f5,f31,f25
	ctx.f5.f64 = double(float(f31.f64 - f25.f64));
	// lfs f25,-168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -168);
	f25.f64 = double(temp.f32);
	// fsubs f31,f10,f0
	f31.f64 = double(float(ctx.f10.f64 - f0.f64));
	// fadds f0,f0,f10
	f0.f64 = double(float(f0.f64 + ctx.f10.f64));
	// lfs f10,-172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -172);
	ctx.f10.f64 = double(temp.f32);
	// fadds f27,f15,f10
	f27.f64 = double(float(f15.f64 + ctx.f10.f64));
	// fadds f24,f29,f25
	f24.f64 = double(float(f29.f64 + f25.f64));
	// fsubs f10,f10,f15
	ctx.f10.f64 = double(float(ctx.f10.f64 - f15.f64));
	// fmuls f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f26,f26,f13
	f26.f64 = double(float(f26.f64 * ctx.f13.f64));
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmuls f7,f7,f13
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fsubs f13,f21,f11
	ctx.f13.f64 = double(float(f21.f64 - ctx.f11.f64));
	// fadds f11,f3,f6
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f11,120(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// fadds f6,f8,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// stfs f6,84(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// fsubs f3,f9,f8
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// stfs f3,92(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// fsubs f11,f5,f4
	ctx.f11.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f11,80(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// fadds f9,f4,f5
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f9,88(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// fadds f8,f2,f30
	ctx.f8.f64 = double(float(ctx.f2.f64 + f30.f64));
	// stfs f8,32(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fsubs f5,f30,f2
	ctx.f5.f64 = double(float(f30.f64 - ctx.f2.f64));
	// stfs f5,40(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// fadds f6,f1,f0
	ctx.f6.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f6,36(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fsubs f4,f0,f1
	ctx.f4.f64 = double(float(f0.f64 - ctx.f1.f64));
	// stfs f4,44(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// fsubs f2,f28,f7
	ctx.f2.f64 = double(float(f28.f64 - ctx.f7.f64));
	// stfs f2,48(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f1,f7,f28
	ctx.f1.f64 = double(float(ctx.f7.f64 + f28.f64));
	// stfs f1,56(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// fadds f3,f26,f31
	ctx.f3.f64 = double(float(f26.f64 + f31.f64));
	// stfs f3,52(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fsubs f0,f31,f26
	f0.f64 = double(float(f31.f64 - f26.f64));
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// fadds f11,f22,f27
	ctx.f11.f64 = double(float(f22.f64 + f27.f64));
	// stfs f11,0(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fadds f9,f20,f24
	ctx.f9.f64 = double(float(f20.f64 + f24.f64));
	// stfs f9,4(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fsubs f8,f27,f22
	ctx.f8.f64 = double(float(f27.f64 - f22.f64));
	// stfs f8,8(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f7,f24,f20
	ctx.f7.f64 = double(float(f24.f64 - f20.f64));
	// stfs f7,12(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fsubs f29,f25,f29
	f29.f64 = double(float(f25.f64 - f29.f64));
	// fsubs f6,f10,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fadds f5,f12,f29
	ctx.f5.f64 = double(float(ctx.f12.f64 + f29.f64));
	// stfs f6,16(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// fadds f4,f13,f10
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// stfs f5,20(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// fsubs f3,f29,f12
	ctx.f3.f64 = double(float(f29.f64 - ctx.f12.f64));
	// stfs f4,24(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f3,28(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8abc
	ctx.lr = 0x825DB048;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825DB054"))) PPC_WEAK_FUNC(sub_825DB054);
PPC_FUNC_IMPL(__imp__sub_825DB054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DB058"))) PPC_WEAK_FUNC(sub_825DB058);
PPC_FUNC_IMPL(__imp__sub_825DB058) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f14{};
	PPCRegister f15{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8a70
	ctx.lr = 0x825DB068;
	// lfs f0,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	f0.f64 = double(temp.f32);
	// lfs f13,100(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,96(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fadds f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// lfs f8,72(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f5,f10,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f6,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f0,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	f0.f64 = double(temp.f32);
	// fadds f3,f6,f8
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// lfs f12,108(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f1,f6,f8
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fsubs f8,f0,f12
	ctx.f8.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f4,104(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f2.f64 = double(temp.f32);
	// fadds f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// lfs f6,24(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// lfs f27,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f27.f64 = double(temp.f32);
	// fsubs f10,f2,f4
	ctx.f10.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// lfs f25,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f25.f64 = double(temp.f32);
	// lfs f22,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f22.f64 = double(temp.f32);
	// fsubs f29,f11,f7
	f29.f64 = double(float(ctx.f11.f64 - ctx.f7.f64));
	// lfs f23,64(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	f23.f64 = double(temp.f32);
	// fadds f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// lfs f2,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f26,f9,f5
	f26.f64 = double(float(ctx.f9.f64 - ctx.f5.f64));
	// lfs f4,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fadds f5,f5,f9
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// lfs f9,68(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f19,f8,f6
	f19.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// lfs f30,76(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	f30.f64 = double(temp.f32);
	// fsubs f17,f25,f9
	f17.f64 = double(float(f25.f64 - ctx.f9.f64));
	// lfs f31,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f31.f64 = double(temp.f32);
	// fadds f15,f22,f23
	f15.f64 = double(float(f22.f64 + f23.f64));
	// lfs f7,28(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f24,f3,f2
	f24.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// lfs f20,32(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	f20.f64 = double(temp.f32);
	// fadds f9,f9,f25
	ctx.f9.f64 = double(float(ctx.f9.f64 + f25.f64));
	// lfs f18,36(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	f18.f64 = double(temp.f32);
	// fsubs f28,f31,f30
	f28.f64 = double(float(f31.f64 - f30.f64));
	// stfs f10,-212(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -212, temp.u32);
	// fmuls f29,f29,f27
	f29.f64 = double(float(f29.f64 * f27.f64));
	// stfs f18,-216(r1)
	temp.f32 = float(f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + -216, temp.u32);
	// fmuls f11,f11,f27
	ctx.f11.f64 = double(float(ctx.f11.f64 * f27.f64));
	// stfs f20,-224(r1)
	temp.f32 = float(f20.f64);
	PPC_STORE_U32(ctx.r1.u32 + -224, temp.u32);
	// fmuls f21,f13,f6
	f21.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// stfs f27,-176(r1)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + -176, temp.u32);
	// fmuls f5,f5,f27
	ctx.f5.f64 = double(float(ctx.f5.f64 * f27.f64));
	// stfs f4,-220(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -220, temp.u32);
	// fmuls f3,f3,f4
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f4.f64));
	// lfs f16,80(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	f16.f64 = double(temp.f32);
	// fsubs f23,f22,f23
	f23.f64 = double(float(f22.f64 - f23.f64));
	// lfs f14,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	f14.f64 = double(temp.f32);
	// fmuls f26,f26,f27
	f26.f64 = double(float(f26.f64 * f27.f64));
	// lfs f10,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f13,f13,f7,f19
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f7.f64 + f19.f64));
	// lfs f18,84(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	f18.f64 = double(temp.f32);
	// fadds f31,f30,f31
	f31.f64 = double(float(f30.f64 + f31.f64));
	// lfs f25,112(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	f25.f64 = double(temp.f32);
	// fmsubs f24,f28,f4,f24
	f24.f64 = double(float(f28.f64 * ctx.f4.f64 - f24.f64));
	// lfs f22,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	f22.f64 = double(temp.f32);
	// fadds f19,f29,f17
	f19.f64 = double(float(f29.f64 + f17.f64));
	// stfs f19,-192(r1)
	temp.f32 = float(f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + -192, temp.u32);
	// fadds f19,f11,f15
	f19.f64 = double(float(ctx.f11.f64 + f15.f64));
	// lfs f20,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	f20.f64 = double(temp.f32);
	// fsubs f11,f15,f11
	ctx.f11.f64 = double(float(f15.f64 - ctx.f11.f64));
	// lfs f27,116(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	f27.f64 = double(temp.f32);
	// fsubs f15,f9,f5
	f15.f64 = double(float(ctx.f9.f64 - ctx.f5.f64));
	// lfs f4,88(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f28,f2,f3
	ctx.f3.f64 = double(float(f28.f64 * ctx.f2.f64 + ctx.f3.f64));
	// lfs f28,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	f28.f64 = double(temp.f32);
	// fmsubs f8,f8,f7,f21
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 - f21.f64));
	// lfs f21,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	f21.f64 = double(temp.f32);
	// fmuls f30,f1,f7
	f30.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fsubs f29,f17,f29
	f29.f64 = double(float(f17.f64 - f29.f64));
	// fadds f9,f5,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// fmuls f1,f1,f6
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fadds f17,f26,f23
	f17.f64 = double(float(f26.f64 + f23.f64));
	// fsubs f5,f23,f26
	ctx.f5.f64 = double(float(f23.f64 - f26.f64));
	// fadds f26,f8,f24
	f26.f64 = double(float(ctx.f8.f64 + f24.f64));
	// stfs f9,-164(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -164, temp.u32);
	// fsubs f8,f24,f8
	ctx.f8.f64 = double(float(f24.f64 - ctx.f8.f64));
	// stfs f15,-172(r1)
	temp.f32 = float(f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + -172, temp.u32);
	// fadds f24,f13,f3
	f24.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// lfs f23,124(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	f23.f64 = double(temp.f32);
	// fsubs f3,f3,f13
	ctx.f3.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// lfs f15,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	f15.f64 = double(temp.f32);
	// fmsubs f13,f31,f6,f30
	ctx.f13.f64 = double(float(f31.f64 * ctx.f6.f64 - f30.f64));
	// lfs f9,120(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f1,f31,f7,f1
	ctx.f1.f64 = double(float(f31.f64 * ctx.f7.f64 + ctx.f1.f64));
	// lfs f31,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	f31.f64 = double(temp.f32);
	// stfs f17,-168(r1)
	temp.f32 = float(f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + -168, temp.u32);
	// fadds f17,f28,f4
	f17.f64 = double(float(f28.f64 + ctx.f4.f64));
	// stfs f5,-160(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -160, temp.u32);
	// fsubs f5,f20,f27
	ctx.f5.f64 = double(float(f20.f64 - f27.f64));
	// stfs f11,-180(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -180, temp.u32);
	// fsubs f11,f31,f23
	ctx.f11.f64 = double(float(f31.f64 - f23.f64));
	// stfs f29,-184(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + -184, temp.u32);
	// fadds f29,f15,f9
	f29.f64 = double(float(f15.f64 + ctx.f9.f64));
	// fadds f30,f14,f16
	f30.f64 = double(float(f14.f64 + f16.f64));
	// stfs f26,-188(r1)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + -188, temp.u32);
	// stfs f24,-196(r1)
	temp.f32 = float(f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + -196, temp.u32);
	// fadds f24,f22,f25
	f24.f64 = double(float(f22.f64 + f25.f64));
	// lfs f26,92(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	f26.f64 = double(temp.f32);
	// fadds f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fsubs f25,f22,f25
	f25.f64 = double(float(f22.f64 - f25.f64));
	// stfs f19,-200(r1)
	temp.f32 = float(f19.f64);
	PPC_STORE_U32(ctx.r1.u32 + -200, temp.u32);
	// fsubs f4,f28,f4
	ctx.f4.f64 = double(float(f28.f64 - ctx.f4.f64));
	// stfs f8,-204(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -204, temp.u32);
	// fsubs f12,f10,f18
	ctx.f12.f64 = double(float(ctx.f10.f64 - f18.f64));
	// lfs f8,-216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -216);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f22,f21,f26
	f22.f64 = double(float(f21.f64 - f26.f64));
	// stfs f3,-208(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + -208, temp.u32);
	// fadds f28,f26,f21
	f28.f64 = double(float(f26.f64 + f21.f64));
	// lfs f26,-224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -224);
	f26.f64 = double(temp.f32);
	// fadds f10,f18,f10
	ctx.f10.f64 = double(float(f18.f64 + ctx.f10.f64));
	// stfs f1,-224(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + -224, temp.u32);
	// fsubs f9,f15,f9
	ctx.f9.f64 = double(float(f15.f64 - ctx.f9.f64));
	// lfs f15,-220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -220);
	f15.f64 = double(temp.f32);
	// fsubs f18,f14,f16
	f18.f64 = double(float(f14.f64 - f16.f64));
	// stfs f13,-220(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -220, temp.u32);
	// fmuls f16,f17,f7
	f16.f64 = double(float(f17.f64 * ctx.f7.f64));
	// fmuls f21,f5,f26
	f21.f64 = double(float(ctx.f5.f64 * f26.f64));
	// fmuls f17,f17,f6
	f17.f64 = double(float(f17.f64 * ctx.f6.f64));
	// fmuls f14,f11,f15
	f14.f64 = double(float(ctx.f11.f64 * f15.f64));
	// fmuls f19,f29,f15
	f19.f64 = double(float(f29.f64 * f15.f64));
	// fadds f31,f23,f31
	f31.f64 = double(float(f23.f64 + f31.f64));
	// fmuls f23,f30,f26
	f23.f64 = double(float(f30.f64 * f26.f64));
	// fadds f27,f27,f20
	f27.f64 = double(float(f27.f64 + f20.f64));
	// fmuls f20,f0,f15
	f20.f64 = double(float(f0.f64 * f15.f64));
	// fmuls f0,f0,f2
	f0.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmsubs f16,f22,f6,f16
	f16.f64 = double(float(f22.f64 * ctx.f6.f64 - f16.f64));
	// fmadds f21,f24,f8,f21
	f21.f64 = double(float(f24.f64 * ctx.f8.f64 + f21.f64));
	// fmuls f1,f28,f15
	ctx.f1.f64 = double(float(f28.f64 * f15.f64));
	// fmadds f22,f22,f7,f17
	f22.f64 = double(float(f22.f64 * ctx.f7.f64 + f17.f64));
	// fmadds f29,f29,f2,f14
	f29.f64 = double(float(f29.f64 * ctx.f2.f64 + f14.f64));
	// fmsubs f11,f11,f2,f19
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f2.f64 - f19.f64));
	// fmuls f24,f24,f26
	f24.f64 = double(float(f24.f64 * f26.f64));
	// fmuls f13,f31,f6
	ctx.f13.f64 = double(float(f31.f64 * ctx.f6.f64));
	// fmuls f30,f30,f8
	f30.f64 = double(float(f30.f64 * ctx.f8.f64));
	// fmuls f14,f25,f8
	f14.f64 = double(float(f25.f64 * ctx.f8.f64));
	// fmuls f19,f10,f26
	f19.f64 = double(float(ctx.f10.f64 * f26.f64));
	// fmuls f17,f18,f26
	f17.f64 = double(float(f18.f64 * f26.f64));
	// fmadds f23,f12,f8,f23
	f23.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 + f23.f64));
	// fmuls f25,f25,f26
	f25.f64 = double(float(f25.f64 * f26.f64));
	// fmuls f6,f9,f6
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// stfs f6,-216(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + -216, temp.u32);
	// lfs f6,-212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -212);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f3,f4,f15
	ctx.f3.f64 = double(float(ctx.f4.f64 * f15.f64));
	// fmadds f20,f6,f2,f20
	f20.f64 = double(float(ctx.f6.f64 * ctx.f2.f64 + f20.f64));
	// fmsubs f0,f6,f15,f0
	f0.f64 = double(float(ctx.f6.f64 * f15.f64 - f0.f64));
	// fmsubs f6,f5,f8,f24
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f8.f64 - f24.f64));
	// fmsubs f4,f4,f2,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f2.f64 - ctx.f1.f64));
	// fmsubs f12,f12,f26,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f26.f64 - f30.f64));
	// fmadds f5,f18,f8,f19
	ctx.f5.f64 = double(float(f18.f64 * ctx.f8.f64 + f19.f64));
	// fmsubs f10,f10,f8,f17
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f8.f64 - f17.f64));
	// fmadds f1,f9,f7,f13
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f7.f64 + ctx.f13.f64));
	// fmsubs f30,f27,f26,f14
	f30.f64 = double(float(f27.f64 * f26.f64 - f14.f64));
	// fmadds f8,f27,f8,f25
	ctx.f8.f64 = double(float(f27.f64 * ctx.f8.f64 + f25.f64));
	// fadds f13,f21,f23
	ctx.f13.f64 = double(float(f21.f64 + f23.f64));
	// fsubs f9,f22,f29
	ctx.f9.f64 = double(float(f22.f64 - f29.f64));
	// lfs f19,-196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -196);
	f19.f64 = double(temp.f32);
	// fsubs f27,f16,f11
	f27.f64 = double(float(f16.f64 - ctx.f11.f64));
	// lfs f15,-176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -176);
	f15.f64 = double(temp.f32);
	// fmadds f3,f28,f2,f3
	ctx.f3.f64 = double(float(f28.f64 * ctx.f2.f64 + ctx.f3.f64));
	// lfs f28,-224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -224);
	f28.f64 = double(temp.f32);
	// fsubs f26,f28,f0
	f26.f64 = double(float(f28.f64 - f0.f64));
	// lfs f2,-216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -216);
	ctx.f2.f64 = double(temp.f32);
	// fadds f0,f0,f28
	f0.f64 = double(float(f0.f64 + f28.f64));
	// stfs f15,-176(r1)
	temp.f32 = float(f15.f64);
	PPC_STORE_U32(ctx.r1.u32 + -176, temp.u32);
	// fadds f28,f6,f12
	f28.f64 = double(float(ctx.f6.f64 + ctx.f12.f64));
	// lfs f14,-168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -168);
	f14.f64 = double(temp.f32);
	// fsubs f24,f5,f8
	f24.f64 = double(float(ctx.f5.f64 - ctx.f8.f64));
	// fsubs f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fadds f8,f8,f5
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f5.f64));
	// stfs f8,-168(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -168, temp.u32);
	// fsubs f6,f23,f21
	ctx.f6.f64 = double(float(f23.f64 - f21.f64));
	// lfs f23,-204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -204);
	f23.f64 = double(temp.f32);
	// fadds f5,f11,f16
	ctx.f5.f64 = double(float(ctx.f11.f64 + f16.f64));
	// lfs f11,-208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -208);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f25,f10,f30
	f25.f64 = double(float(ctx.f10.f64 - f30.f64));
	// fadds f29,f29,f22
	f29.f64 = double(float(f29.f64 + f22.f64));
	// fadds f10,f30,f10
	ctx.f10.f64 = double(float(f30.f64 + ctx.f10.f64));
	// fsubs f22,f23,f9
	f22.f64 = double(float(f23.f64 - ctx.f9.f64));
	// fadds f30,f27,f11
	f30.f64 = double(float(f27.f64 + ctx.f11.f64));
	// fadds f9,f9,f23
	ctx.f9.f64 = double(float(ctx.f9.f64 + f23.f64));
	// fsubs f11,f11,f27
	ctx.f11.f64 = double(float(ctx.f11.f64 - f27.f64));
	// fmsubs f7,f31,f7,f2
	ctx.f7.f64 = double(float(f31.f64 * ctx.f7.f64 - ctx.f2.f64));
	// lfs f2,-220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -220);
	ctx.f2.f64 = double(temp.f32);
	// fadds f21,f1,f4
	f21.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f4,f4,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f1.f64));
	// lfs f1,-200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -200);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f31,f2,f20
	f31.f64 = double(float(ctx.f2.f64 - f20.f64));
	// fadds f2,f20,f2
	ctx.f2.f64 = double(float(f20.f64 + ctx.f2.f64));
	// fadds f20,f13,f1
	f20.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// fsubs f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// fadds f18,f29,f19
	f18.f64 = double(float(f29.f64 + f19.f64));
	// fsubs f13,f19,f29
	ctx.f13.f64 = double(float(f19.f64 - f29.f64));
	// fsubs f27,f22,f30
	f27.f64 = double(float(f22.f64 - f30.f64));
	// fsubs f29,f9,f11
	f29.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fadds f30,f30,f22
	f30.f64 = double(float(f30.f64 + f22.f64));
	// lfs f22,-188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -188);
	f22.f64 = double(temp.f32);
	// fadds f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f9,-184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -184);
	ctx.f9.f64 = double(temp.f32);
	// fadds f17,f7,f3
	f17.f64 = double(float(ctx.f7.f64 + ctx.f3.f64));
	// fsubs f7,f3,f7
	ctx.f7.f64 = double(float(ctx.f3.f64 - ctx.f7.f64));
	// lfs f3,-192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -192);
	ctx.f3.f64 = double(temp.f32);
	// fadds f16,f5,f22
	f16.f64 = double(float(ctx.f5.f64 + f22.f64));
	// fadds f23,f28,f3
	f23.f64 = double(float(f28.f64 + ctx.f3.f64));
	// fsubs f3,f3,f28
	ctx.f3.f64 = double(float(ctx.f3.f64 - f28.f64));
	// fsubs f5,f22,f5
	ctx.f5.f64 = double(float(f22.f64 - ctx.f5.f64));
	// lfs f22,-180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -180);
	f22.f64 = double(temp.f32);
	// fmuls f27,f27,f15
	f27.f64 = double(float(f27.f64 * f15.f64));
	// fmuls f29,f29,f15
	f29.f64 = double(float(f29.f64 * f15.f64));
	// fmuls f30,f30,f15
	f30.f64 = double(float(f30.f64 * f15.f64));
	// fmuls f11,f11,f15
	ctx.f11.f64 = double(float(ctx.f11.f64 * f15.f64));
	// fsubs f15,f31,f17
	f15.f64 = double(float(f31.f64 - f17.f64));
	// fsubs f28,f9,f6
	f28.f64 = double(float(ctx.f9.f64 - ctx.f6.f64));
	// fadds f31,f17,f31
	f31.f64 = double(float(f17.f64 + f31.f64));
	// fadds f17,f18,f20
	f17.f64 = double(float(f18.f64 + f20.f64));
	// stfs f17,4(r3)
	temp.f32 = float(f17.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fadds f6,f6,f9
	ctx.f6.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// lfs f9,-172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -172);
	ctx.f9.f64 = double(temp.f32);
	// fadds f19,f12,f22
	f19.f64 = double(float(ctx.f12.f64 + f22.f64));
	// stfs f10,-172(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -172, temp.u32);
	// fsubs f20,f20,f18
	f20.f64 = double(float(f20.f64 - f18.f64));
	// stfs f20,12(r3)
	temp.f32 = float(f20.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fsubs f12,f22,f12
	ctx.f12.f64 = double(float(f22.f64 - ctx.f12.f64));
	// fadds f20,f16,f23
	f20.f64 = double(float(f16.f64 + f23.f64));
	// stfs f20,0(r3)
	temp.f32 = float(f20.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fadds f22,f25,f9
	f22.f64 = double(float(f25.f64 + ctx.f9.f64));
	// fsubs f8,f26,f21
	ctx.f8.f64 = double(float(f26.f64 - f21.f64));
	// fsubs f23,f23,f16
	f23.f64 = double(float(f23.f64 - f16.f64));
	// stfs f23,8(r3)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f9,f9,f25
	ctx.f9.f64 = double(float(ctx.f9.f64 - f25.f64));
	// fadds f10,f24,f14
	ctx.f10.f64 = double(float(f24.f64 + f14.f64));
	// fadds f26,f21,f26
	f26.f64 = double(float(f21.f64 + f26.f64));
	// fsubs f25,f14,f24
	f25.f64 = double(float(f14.f64 - f24.f64));
	// fadds f24,f4,f2
	f24.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// fsubs f21,f0,f7
	f21.f64 = double(float(f0.f64 - ctx.f7.f64));
	// fsubs f23,f3,f13
	f23.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// stfs f23,16(r3)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// fadds f23,f5,f1
	f23.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// fsubs f1,f1,f5
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// stfs f1,28(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// fadds f5,f30,f19
	ctx.f5.f64 = double(float(f30.f64 + f19.f64));
	// stfs f5,36(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fsubs f5,f12,f29
	ctx.f5.f64 = double(float(ctx.f12.f64 - f29.f64));
	// stfs f5,60(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// fsubs f5,f2,f4
	ctx.f5.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// stfs f23,20(r3)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// fadds f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 + f0.f64));
	// lfs f0,-168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -168);
	f0.f64 = double(temp.f32);
	// fadds f3,f13,f3
	ctx.f3.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// stfs f3,24(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// fadds f13,f27,f28
	ctx.f13.f64 = double(float(f27.f64 + f28.f64));
	// stfs f13,32(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fsubs f13,f6,f11
	ctx.f13.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// stfs f13,48(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f11,f11,f6
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f6.f64));
	// stfs f11,56(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// fsubs f1,f19,f30
	ctx.f1.f64 = double(float(f19.f64 - f30.f64));
	// stfs f1,44(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// fadds f6,f29,f12
	ctx.f6.f64 = double(float(f29.f64 + ctx.f12.f64));
	// stfs f6,52(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fsubs f3,f28,f27
	ctx.f3.f64 = double(float(f28.f64 - f27.f64));
	// stfs f3,40(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// fadds f1,f8,f10
	ctx.f1.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfs f1,68(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// fsubs f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// lfs f1,-164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -164);
	ctx.f1.f64 = double(temp.f32);
	// fadds f3,f15,f22
	ctx.f3.f64 = double(float(f15.f64 + f22.f64));
	// stfs f3,64(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// fsubs f8,f24,f21
	ctx.f8.f64 = double(float(f24.f64 - f21.f64));
	// stfs f12,76(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// fadds f6,f21,f24
	ctx.f6.f64 = double(float(f21.f64 + f24.f64));
	// lfs f12,-160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -160);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// fadds f2,f4,f5
	ctx.f2.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// fsubs f10,f9,f26
	ctx.f10.f64 = double(float(ctx.f9.f64 - f26.f64));
	// stfs f10,80(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// fadds f9,f26,f9
	ctx.f9.f64 = double(float(f26.f64 + ctx.f9.f64));
	// stfs f9,88(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// fadds f11,f31,f25
	ctx.f11.f64 = double(float(f31.f64 + f25.f64));
	// lfs f9,-176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -176);
	ctx.f9.f64 = double(temp.f32);
	// stfs f11,84(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// fsubs f13,f22,f15
	ctx.f13.f64 = double(float(f22.f64 - f15.f64));
	// lfs f11,-172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -172);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f4,f25,f31
	ctx.f4.f64 = double(float(f25.f64 - f31.f64));
	// stfs f13,72(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// fsubs f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fmuls f8,f8,f9
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// stfs f4,92(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// fadds f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fmuls f7,f6,f9
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fadds f6,f0,f1
	ctx.f6.f64 = double(float(f0.f64 + ctx.f1.f64));
	// fsubs f5,f12,f11
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fmuls f3,f3,f9
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f2,f2,f9
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// fadds f1,f8,f13
	ctx.f1.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f1,96(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// fsubs f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// stfs f13,104(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// fadds f0,f7,f10
	f0.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// stfs f0,100(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// fsubs f12,f10,f7
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// stfs f12,108(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// fadds f11,f3,f5
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// stfs f11,116(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// fsubs f10,f6,f2
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f10,112(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// fadds f9,f2,f6
	ctx.f9.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// stfs f9,120(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// fsubs f8,f5,f3
	ctx.f8.f64 = double(float(ctx.f5.f64 - ctx.f3.f64));
	// stfs f8,124(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 124, temp.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8abc
	ctx.lr = 0x825DB564;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825DB570"))) PPC_WEAK_FUNC(sub_825DB570);
PPC_FUNC_IMPL(__imp__sub_825DB570) {
	PPC_FUNC_PROLOGUE();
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
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8a98
	ctx.lr = 0x825DB580;
	// lfs f0,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f13,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fadds f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f11,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// lfs f4,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f6,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// fsubs f2,f4,f9
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f9.f64));
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f1,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// fadds f11,f6,f11
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// fadds f6,f12,f1
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// lfs f31,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	f31.f64 = double(temp.f32);
	// fsubs f1,f12,f1
	ctx.f1.f64 = double(float(ctx.f12.f64 - ctx.f1.f64));
	// lfs f12,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fadds f28,f12,f31
	f28.f64 = double(float(ctx.f12.f64 + f31.f64));
	// lfs f0,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	f0.f64 = double(temp.f32);
	// fadds f13,f7,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// lfs f7,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fadds f30,f7,f0
	f30.f64 = double(float(ctx.f7.f64 + f0.f64));
	// lfs f29,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	f29.f64 = double(temp.f32);
	// fsubs f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 - f0.f64));
	// lfs f0,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	f0.f64 = double(temp.f32);
	// fadds f27,f0,f29
	f27.f64 = double(float(f0.f64 + f29.f64));
	// lfs f26,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f26.f64 = double(temp.f32);
	// fadds f25,f3,f5
	f25.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// fsubs f24,f10,f2
	f24.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// fadds f10,f2,f10
	ctx.f10.f64 = double(float(ctx.f2.f64 + ctx.f10.f64));
	// fsubs f5,f5,f3
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f3.f64));
	// fsubs f2,f0,f29
	ctx.f2.f64 = double(float(f0.f64 - f29.f64));
	// fsubs f3,f12,f31
	ctx.f3.f64 = double(float(ctx.f12.f64 - f31.f64));
	// fadds f0,f4,f9
	f0.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// fadds f9,f28,f6
	ctx.f9.f64 = double(float(f28.f64 + ctx.f6.f64));
	// fsubs f6,f6,f28
	ctx.f6.f64 = double(float(ctx.f6.f64 - f28.f64));
	// fadds f12,f11,f8
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fadds f4,f27,f30
	ctx.f4.f64 = double(float(f27.f64 + f30.f64));
	// fsubs f31,f24,f25
	f31.f64 = double(float(f24.f64 - f25.f64));
	// fadds f29,f25,f24
	f29.f64 = double(float(f25.f64 + f24.f64));
	// fadds f28,f5,f10
	f28.f64 = double(float(ctx.f5.f64 + ctx.f10.f64));
	// fsubs f5,f10,f5
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f5.f64));
	// fsubs f10,f1,f2
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f2.f64));
	// fadds f2,f2,f1
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fadds f25,f3,f7
	f25.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// fsubs f1,f7,f3
	ctx.f1.f64 = double(float(ctx.f7.f64 - ctx.f3.f64));
	// fadds f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fsubs f3,f13,f0
	ctx.f3.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmuls f0,f31,f26
	f0.f64 = double(float(f31.f64 * f26.f64));
	// fmuls f13,f29,f26
	ctx.f13.f64 = double(float(f29.f64 * f26.f64));
	// fmuls f31,f28,f26
	f31.f64 = double(float(f28.f64 * f26.f64));
	// fmuls f5,f5,f26
	ctx.f5.f64 = double(float(ctx.f5.f64 * f26.f64));
	// fadds f29,f12,f9
	f29.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// stfs f29,0(r3)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fsubs f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// stfs f12,8(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fsubs f9,f30,f27
	ctx.f9.f64 = double(float(f30.f64 - f27.f64));
	// fadds f12,f7,f4
	ctx.f12.f64 = double(float(ctx.f7.f64 + ctx.f4.f64));
	// stfs f12,4(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fsubs f11,f4,f7
	ctx.f11.f64 = double(float(ctx.f4.f64 - ctx.f7.f64));
	// fadds f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 + ctx.f10.f64));
	// stfs f7,32(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fsubs f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 - f0.f64));
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// fadds f4,f13,f25
	ctx.f4.f64 = double(float(ctx.f13.f64 + f25.f64));
	// stfs f4,36(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fadds f10,f5,f1
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// stfs f10,52(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fsubs f13,f25,f13
	ctx.f13.f64 = double(float(f25.f64 - ctx.f13.f64));
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// fsubs f12,f2,f31
	ctx.f12.f64 = double(float(ctx.f2.f64 - f31.f64));
	// stfs f12,48(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f7,f31,f2
	ctx.f7.f64 = double(float(f31.f64 + ctx.f2.f64));
	// stfs f7,56(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// fsubs f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// stfs f5,60(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// fsubs f4,f6,f3
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f3.f64));
	// fadds f2,f8,f9
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// stfs f11,12(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fadds f1,f3,f6
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f4,16(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// fsubs f0,f9,f8
	f0.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// stfs f2,20(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f1,24(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8ae4
	ctx.lr = 0x825DB6EC;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825DB6F8"))) PPC_WEAK_FUNC(sub_825DB6F8);
PPC_FUNC_IMPL(__imp__sub_825DB6F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister f0{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8a88
	ctx.lr = 0x825DB708;
	// lfs f13,20(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f12,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f9,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f9.f64 = double(temp.f32);
	// fadds f4,f12,f7
	ctx.f4.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fadds f6,f13,f9
	ctx.f6.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// lfs f11,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// fadds f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 + f0.f64));
	// lfs f1,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f2,f11,f5
	ctx.f2.f64 = double(float(ctx.f11.f64 - ctx.f5.f64));
	// lfs f3,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f9,f13,f9
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fadds f10,f1,f3
	ctx.f10.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// lfs f7,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f3,f1,f3
	ctx.f3.f64 = double(float(ctx.f1.f64 - ctx.f3.f64));
	// lfs f30,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	f30.f64 = double(temp.f32);
	// fsubs f1,f13,f7
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// lfs f31,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	f31.f64 = double(temp.f32);
	// fadds f13,f7,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// lfs f29,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f29.f64 = double(temp.f32);
	// fmuls f26,f4,f30
	f26.f64 = double(float(ctx.f4.f64 * f30.f64));
	// lfs f28,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f28.f64 = double(temp.f32);
	// fsubs f7,f8,f6
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// lfs f27,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f27.f64 = double(temp.f32);
	// fmuls f4,f4,f31
	ctx.f4.f64 = double(float(ctx.f4.f64 * f31.f64));
	// lfs f25,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	f25.f64 = double(temp.f32);
	// fadds f6,f6,f8
	ctx.f6.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// lfs f8,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f24,f2,f31
	f24.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f23,f10,f31
	f23.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fsubs f22,f28,f8
	f22.f64 = double(float(f28.f64 - ctx.f8.f64));
	// fadds f21,f27,f25
	f21.f64 = double(float(f27.f64 + f25.f64));
	// fadds f11,f5,f11
	ctx.f11.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fsubs f5,f0,f9
	ctx.f5.f64 = double(float(f0.f64 - ctx.f9.f64));
	// fmsubs f26,f1,f31,f26
	f26.f64 = double(float(ctx.f1.f64 * f31.f64 - f26.f64));
	// fmuls f7,f7,f29
	ctx.f7.f64 = double(float(ctx.f7.f64 * f29.f64));
	// fmadds f4,f1,f30,f4
	ctx.f4.f64 = double(float(ctx.f1.f64 * f30.f64 + ctx.f4.f64));
	// fmuls f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmadds f1,f10,f30,f24
	ctx.f1.f64 = double(float(ctx.f10.f64 * f30.f64 + f24.f64));
	// fmsubs f10,f2,f30,f23
	ctx.f10.f64 = double(float(ctx.f2.f64 * f30.f64 - f23.f64));
	// fmuls f2,f12,f31
	ctx.f2.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 + f0.f64));
	// fmuls f0,f13,f31
	f0.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f24,f3,f30
	f24.f64 = double(float(ctx.f3.f64 * f30.f64));
	// fadds f8,f8,f28
	ctx.f8.f64 = double(float(ctx.f8.f64 + f28.f64));
	// fadds f23,f7,f22
	f23.f64 = double(float(ctx.f7.f64 + f22.f64));
	// fsubs f7,f22,f7
	ctx.f7.f64 = double(float(f22.f64 - ctx.f7.f64));
	// fadds f20,f6,f21
	f20.f64 = double(float(ctx.f6.f64 + f21.f64));
	// fadds f22,f1,f4
	f22.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f6,f21,f6
	ctx.f6.f64 = double(float(f21.f64 - ctx.f6.f64));
	// fadds f21,f10,f26
	f21.f64 = double(float(ctx.f10.f64 + f26.f64));
	// fsubs f4,f4,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f1.f64));
	// fsubs f1,f26,f10
	ctx.f1.f64 = double(float(f26.f64 - ctx.f10.f64));
	// fmsubs f2,f13,f30,f2
	ctx.f2.f64 = double(float(ctx.f13.f64 * f30.f64 - ctx.f2.f64));
	// fmuls f10,f3,f31
	ctx.f10.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fsubs f3,f27,f25
	ctx.f3.f64 = double(float(f27.f64 - f25.f64));
	// fmuls f5,f5,f29
	ctx.f5.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmuls f9,f9,f29
	ctx.f9.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fadds f13,f22,f20
	ctx.f13.f64 = double(float(f22.f64 + f20.f64));
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fadds f13,f21,f23
	ctx.f13.f64 = double(float(f21.f64 + f23.f64));
	// stfs f13,0(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fsubs f13,f23,f21
	ctx.f13.f64 = double(float(f23.f64 - f21.f64));
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f13,f20,f22
	ctx.f13.f64 = double(float(f20.f64 - f22.f64));
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// fadds f13,f1,f6
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// stfs f13,20(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// fsubs f13,f7,f4
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f4.f64));
	// stfs f13,16(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// fadds f7,f4,f7
	ctx.f7.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// stfs f7,24(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// fmadds f4,f12,f30,f0
	ctx.f4.f64 = double(float(ctx.f12.f64 * f30.f64 + f0.f64));
	// fmsubs f0,f11,f31,f24
	f0.f64 = double(float(ctx.f11.f64 * f31.f64 - f24.f64));
	// fmadds f13,f11,f30,f10
	ctx.f13.f64 = double(float(ctx.f11.f64 * f30.f64 + ctx.f10.f64));
	// fsubs f12,f8,f9
	ctx.f12.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// fadds f11,f5,f3
	ctx.f11.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// fadds f9,f9,f8
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fsubs f10,f2,f0
	ctx.f10.f64 = double(float(ctx.f2.f64 - f0.f64));
	// fsubs f7,f4,f13
	ctx.f7.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// fsubs f8,f3,f5
	ctx.f8.f64 = double(float(ctx.f3.f64 - ctx.f5.f64));
	// fadds f4,f13,f4
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// fadds f5,f0,f2
	ctx.f5.f64 = double(float(f0.f64 + ctx.f2.f64));
	// fsubs f3,f6,f1
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f1.f64));
	// stfs f3,28(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// fadds f2,f10,f12
	ctx.f2.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfs f2,32(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fsubs f0,f12,f10
	f0.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// fadds f1,f7,f11
	ctx.f1.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// stfs f1,36(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fsubs f13,f11,f7
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f7.f64));
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// fsubs f11,f9,f4
	ctx.f11.f64 = double(float(ctx.f9.f64 - ctx.f4.f64));
	// stfs f11,48(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f10,f4,f9
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// stfs f10,56(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// fadds f12,f5,f8
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f12,52(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fsubs f9,f8,f5
	ctx.f9.f64 = double(float(ctx.f8.f64 - ctx.f5.f64));
	// stfs f9,60(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8ad4
	ctx.lr = 0x825DB8BC;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825DB8C8"))) PPC_WEAK_FUNC(sub_825DB8C8);
PPC_FUNC_IMPL(__imp__sub_825DB8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825DB8D0;
	// srawi r25,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	r25.s64 = ctx.r3.s32 >> 1;
	// divw r9,r5,r3
	ctx.r9.s32 = PPCDivide(ctx.r5.s32, ctx.r3.s32);
	// addi r11,r25,-1
	r11.s64 = r25.s64 + -1;
	// li r28,0
	r28.s64 = 0;
	// li r27,1
	r27.s64 = 1;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// blt cr6,0x825dba28
	if (cr6.lt) goto loc_825DBA28;
	// addi r11,r25,-5
	r11.s64 = r25.s64 + -5;
	// addi r8,r3,-3
	ctx.r8.s64 = ctx.r3.s64 + -3;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// rlwinm r27,r8,2,0,29
	r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// neg r7,r9
	ctx.r7.s64 = -ctx.r9.s64;
	// rlwinm r26,r31,2,0,29
	r26.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r10,r6
	r29.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r10,r27,r4
	ctx.r10.u64 = r27.u64 + ctx.r4.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// addi r27,r26,1
	r27.s64 = r26.s64 + 1;
loc_825DB928:
	// add r29,r7,r29
	r29.u64 = ctx.r7.u64 + r29.u64;
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// add r30,r30,r8
	r30.u64 = r30.u64 + ctx.r8.u64;
	// lfs f13,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// add r28,r28,r9
	r28.u64 = r28.u64 + ctx.r9.u64;
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// add r28,r28,r9
	r28.u64 = r28.u64 + ctx.r9.u64;
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// add r29,r7,r29
	r29.u64 = ctx.r7.u64 + r29.u64;
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// add r30,r30,r8
	r30.u64 = r30.u64 + ctx.r8.u64;
	// fadds f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// add r28,r28,r9
	r28.u64 = r28.u64 + ctx.r9.u64;
	// fsubs f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// add r28,r28,r9
	r28.u64 = r28.u64 + ctx.r9.u64;
	// fmuls f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f7,f0,f9
	ctx.f7.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmadds f6,f13,f9,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f8.f64));
	// stfs f6,-8(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + -8, temp.u32);
	// fmsubs f5,f13,f10,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f10.f64 - ctx.f7.f64));
	// stfs f5,8(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f4,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// add r30,r30,r8
	r30.u64 = r30.u64 + ctx.r8.u64;
	// lfs f1,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fsubs f13,f2,f1
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// add r29,r7,r29
	r29.u64 = ctx.r7.u64 + r29.u64;
	// fmuls f12,f4,f0
	ctx.f12.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f11,f4,f13
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f10,f3,f13,f12
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 + ctx.f12.f64));
	// stfs f10,-4(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// fmsubs f9,f3,f0,f11
	ctx.f9.f64 = double(float(ctx.f3.f64 * f0.f64 - ctx.f11.f64));
	// stfs f9,4(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// add r30,r30,r8
	r30.u64 = r30.u64 + ctx.r8.u64;
	// lfs f5,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fadds f3,f6,f5
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// add r29,r7,r29
	r29.u64 = ctx.r7.u64 + r29.u64;
	// fmuls f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f1,f7,f4
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// fmadds f0,f7,f3,f2
	f0.f64 = double(float(ctx.f7.f64 * ctx.f3.f64 + ctx.f2.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// fmsubs f13,f8,f3,f1
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f3.f64 - ctx.f1.f64));
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f12,-4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fsubs f7,f10,f9
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fmuls f6,f12,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f5,f12,f7
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmadds f4,f11,f7,f6
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// stfs f4,4(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// fmsubs f3,f11,f8,f5
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f8.f64 - ctx.f5.f64));
	// stfs f3,-4(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// addi r10,r10,-16
	ctx.r10.s64 = ctx.r10.s64 + -16;
	// bne 0x825db928
	if (!cr0.eq) goto loc_825DB928;
loc_825DBA28:
	// cmpw cr6,r27,r25
	cr6.compare<int32_t>(r27.s32, r25.s32, ctx.xer);
	// bge cr6,0x825dbab0
	if (!cr6.lt) goto loc_825DBAB0;
	// subf r10,r27,r3
	ctx.r10.s64 = ctx.r3.s64 - r27.s64;
	// subf r5,r28,r5
	ctx.r5.s64 = ctx.r5.s64 - r28.s64;
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// neg r31,r9
	r31.s64 = -ctx.r9.s64;
	// rlwinm r8,r28,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// rlwinm r3,r9,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r7,r4
	r11.u64 = ctx.r7.u64 + ctx.r4.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// rlwinm r31,r31,2,0,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r5,r6
	ctx.r9.u64 = ctx.r5.u64 + ctx.r6.u64;
	// subf r7,r27,r25
	ctx.r7.s64 = r25.s64 - r27.s64;
loc_825DBA68:
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + r31.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lfs f12,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fadds f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fmuls f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmadds f6,f13,f9,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f8.f64));
	// stfs f6,0(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmsubs f5,f0,f9,f7
	ctx.f5.f64 = double(float(f0.f64 * ctx.f9.f64 - ctx.f7.f64));
	// stfs f5,0(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x825dba68
	if (!cr0.eq) goto loc_825DBA68;
loc_825DBAB0:
	// rlwinm r11,r25,2,0,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfsx f13,r11,r4
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfsx f12,r11,r4
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + ctx.r4.u32, temp.u32);
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825DBAC8"))) PPC_WEAK_FUNC(sub_825DBAC8);
PPC_FUNC_IMPL(__imp__sub_825DBAC8) {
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
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,128
	cr6.compare<int32_t>(ctx.r3.s32, 128, ctx.xer);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bne cr6,0x825dbb30
	if (!cr6.eq) goto loc_825DBB30;
	// addi r11,r5,-8
	r11.s64 = ctx.r5.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r6
	ctx.r9.u64 = r11.u64 + ctx.r6.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBAF8;
	sub_825DAC48(ctx, base);
	// addi r8,r5,-32
	ctx.r8.s64 = ctx.r5.s64 + -32;
	// addi r3,r10,128
	ctx.r3.s64 = ctx.r10.s64 + 128;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r6
	ctx.r4.u64 = r11.u64 + ctx.r6.u64;
	// bl 0x825db058
	ctx.lr = 0x825DBB0C;
	sub_825DB058(ctx, base);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// addi r3,r10,256
	ctx.r3.s64 = ctx.r10.s64 + 256;
	// bl 0x825dac48
	ctx.lr = 0x825DBB18;
	sub_825DAC48(ctx, base);
	// addi r3,r10,384
	ctx.r3.s64 = ctx.r10.s64 + 384;
	// bl 0x825dac48
	ctx.lr = 0x825DBB20;
	sub_825DAC48(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_825DBB30:
	// addi r11,r5,-16
	r11.s64 = ctx.r5.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r6
	ctx.r4.u64 = r11.u64 + ctx.r6.u64;
	// bl 0x825db570
	ctx.lr = 0x825DBB40;
	sub_825DB570(ctx, base);
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// bl 0x825db6f8
	ctx.lr = 0x825DBB48;
	sub_825DB6F8(ctx, base);
	// addi r3,r10,128
	ctx.r3.s64 = ctx.r10.s64 + 128;
	// bl 0x825db570
	ctx.lr = 0x825DBB50;
	sub_825DB570(ctx, base);
	// addi r3,r10,192
	ctx.r3.s64 = ctx.r10.s64 + 192;
	// bl 0x825db570
	ctx.lr = 0x825DBB58;
	sub_825DB570(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825DBB68"))) PPC_WEAK_FUNC(sub_825DBB68);
PPC_FUNC_IMPL(__imp__sub_825DBB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x825DBB70;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// mr r19,r4
	r19.u64 = ctx.r4.u64;
	// srawi r31,r18,2
	xer.ca = (r18.s32 < 0) & ((r18.u32 & 0x3) != 0);
	r31.s64 = r18.s32 >> 2;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// ble cr6,0x825dbc74
	if (!cr6.gt) goto loc_825DBC74;
loc_825DBB90:
	// mr r23,r31
	r23.u64 = r31.u64;
	// cmpw cr6,r31,r18
	cr6.compare<int32_t>(r31.s32, r18.s32, ctx.xer);
	// bge cr6,0x825dbc44
	if (!cr6.lt) goto loc_825DBC44;
loc_825DBB9C:
	// subf r30,r31,r23
	r30.s64 = r23.s64 - r31.s64;
	// cmpw cr6,r30,r18
	cr6.compare<int32_t>(r30.s32, r18.s32, ctx.xer);
	// bge cr6,0x825dbc38
	if (!cr6.lt) goto loc_825DBC38;
	// rlwinm r11,r23,1,0,30
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r10,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	ctx.r10.s64 = r31.s32 >> 1;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// subf r4,r10,r29
	ctx.r4.s64 = r29.s64 - ctx.r10.s64;
	// subf r5,r31,r29
	ctx.r5.s64 = r29.s64 - r31.s64;
	// add r3,r30,r23
	ctx.r3.u64 = r30.u64 + r23.u64;
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r21,r7,r28
	r21.u64 = ctx.r7.u64 + r28.u64;
	// add r22,r8,r28
	r22.u64 = ctx.r8.u64 + r28.u64;
	// rlwinm r20,r23,2,0,29
	r20.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r24,r23,4,0,27
	r24.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 4) & 0xFFFFFFF0;
	// add r27,r9,r19
	r27.u64 = ctx.r9.u64 + r19.u64;
	// add r25,r10,r19
	r25.u64 = ctx.r10.u64 + r19.u64;
	// add r26,r11,r19
	r26.u64 = r11.u64 + r19.u64;
loc_825DBBF0:
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBC00;
	sub_825DA490(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da818
	ctx.lr = 0x825DBC10;
	sub_825DA818(ctx, base);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBC20;
	sub_825DA490(ctx, base);
	// add r30,r20,r30
	r30.u64 = r20.u64 + r30.u64;
	// add r27,r24,r27
	r27.u64 = r24.u64 + r27.u64;
	// add r26,r24,r26
	r26.u64 = r24.u64 + r26.u64;
	// add r25,r24,r25
	r25.u64 = r24.u64 + r25.u64;
	// cmpw cr6,r30,r18
	cr6.compare<int32_t>(r30.s32, r18.s32, ctx.xer);
	// blt cr6,0x825dbbf0
	if (cr6.lt) goto loc_825DBBF0;
loc_825DBC38:
	// rlwinm r23,r23,2,0,29
	r23.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r23,r18
	cr6.compare<int32_t>(r23.s32, r18.s32, ctx.xer);
	// blt cr6,0x825dbb9c
	if (cr6.lt) goto loc_825DBB9C;
loc_825DBC44:
	// srawi r11,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	r11.s64 = r31.s32 >> 1;
	// subf r10,r31,r18
	ctx.r10.s64 = r18.s64 - r31.s64;
	// subf r9,r11,r29
	ctx.r9.s64 = r29.s64 - r11.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r19
	ctx.r4.u64 = ctx.r10.u64 + r19.u64;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBC68;
	sub_825DA490(ctx, base);
	// srawi r31,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r31.s64 = r31.s32 >> 2;
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// bgt cr6,0x825dbb90
	if (cr6.gt) goto loc_825DBB90;
loc_825DBC74:
	// mr r24,r31
	r24.u64 = r31.u64;
	// cmpw cr6,r31,r18
	cr6.compare<int32_t>(r31.s32, r18.s32, ctx.xer);
	// bge cr6,0x825dbe98
	if (!cr6.lt) goto loc_825DBE98;
loc_825DBC80:
	// subf r25,r31,r24
	r25.s64 = r24.s64 - r31.s64;
	// cmpw cr6,r25,r18
	cr6.compare<int32_t>(r25.s32, r18.s32, ctx.xer);
	// bge cr6,0x825dbe8c
	if (!cr6.lt) goto loc_825DBE8C;
	// addi r10,r24,48
	ctx.r10.s64 = r24.s64 + 48;
	// add r11,r25,r24
	r11.u64 = r25.u64 + r24.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r9,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	ctx.r9.s64 = r31.s32 >> 1;
	// subf r8,r31,r29
	ctx.r8.s64 = r29.s64 - r31.s64;
	// subf r6,r9,r29
	ctx.r6.s64 = r29.s64 - ctx.r9.s64;
	// addi r5,r25,96
	ctx.r5.s64 = r25.s64 + 96;
	// add r4,r10,r25
	ctx.r4.u64 = ctx.r10.u64 + r25.u64;
	// addi r3,r11,96
	ctx.r3.s64 = r11.s64 + 96;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r20,r7,r28
	r20.u64 = ctx.r7.u64 + r28.u64;
	// add r22,r8,r28
	r22.u64 = ctx.r8.u64 + r28.u64;
	// rlwinm r21,r24,2,0,29
	r21.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r23,r24,4,0,27
	r23.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 4) & 0xFFFFFFF0;
	// add r27,r9,r19
	r27.u64 = ctx.r9.u64 + r19.u64;
	// add r26,r10,r19
	r26.u64 = ctx.r10.u64 + r19.u64;
	// add r30,r11,r19
	r30.u64 = r11.u64 + r19.u64;
loc_825DBCE0:
	// addi r4,r27,-384
	ctx.r4.s64 = r27.s64 + -384;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBCF0;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dbd3c
	if (!cr6.eq) goto loc_825DBD3C;
	// addi r11,r29,-8
	r11.s64 = r29.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBD10;
	sub_825DAC48(ctx, base);
	// addi r9,r29,-32
	ctx.r9.s64 = r29.s64 + -32;
	// addi r3,r27,-256
	ctx.r3.s64 = r27.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db058
	ctx.lr = 0x825DBD24;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r27,-128
	ctx.r3.s64 = r27.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DBD30;
	sub_825DAC48(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBD38;
	sub_825DAC48(ctx, base);
	// b 0x825dbd64
	goto loc_825DBD64;
loc_825DBD3C:
	// addi r11,r29,-16
	r11.s64 = r29.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db570
	ctx.lr = 0x825DBD4C;
	sub_825DB570(ctx, base);
	// addi r3,r27,-320
	ctx.r3.s64 = r27.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DBD54;
	sub_825DB6F8(ctx, base);
	// addi r3,r27,-256
	ctx.r3.s64 = r27.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DBD5C;
	sub_825DB570(ctx, base);
	// addi r3,r27,-192
	ctx.r3.s64 = r27.s64 + -192;
	// bl 0x825db570
	ctx.lr = 0x825DBD64;
	sub_825DB570(ctx, base);
loc_825DBD64:
	// addi r4,r30,-384
	ctx.r4.s64 = r30.s64 + -384;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da818
	ctx.lr = 0x825DBD74;
	sub_825DA818(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dbdc8
	if (!cr6.eq) goto loc_825DBDC8;
	// addi r11,r29,-8
	r11.s64 = r29.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBD94;
	sub_825DAC48(ctx, base);
	// addi r9,r29,-32
	ctx.r9.s64 = r29.s64 + -32;
	// addi r3,r30,-256
	ctx.r3.s64 = r30.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r28
	ctx.r9.u64 = r11.u64 + r28.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x825db058
	ctx.lr = 0x825DBDAC;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r30,-128
	ctx.r3.s64 = r30.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DBDB8;
	sub_825DAC48(ctx, base);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825db058
	ctx.lr = 0x825DBDC4;
	sub_825DB058(ctx, base);
	// b 0x825dbdf0
	goto loc_825DBDF0;
loc_825DBDC8:
	// addi r11,r29,-16
	r11.s64 = r29.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db570
	ctx.lr = 0x825DBDD8;
	sub_825DB570(ctx, base);
	// addi r3,r30,-320
	ctx.r3.s64 = r30.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DBDE0;
	sub_825DB6F8(ctx, base);
	// addi r3,r30,-256
	ctx.r3.s64 = r30.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DBDE8;
	sub_825DB570(ctx, base);
	// addi r3,r30,-192
	ctx.r3.s64 = r30.s64 + -192;
	// bl 0x825db6f8
	ctx.lr = 0x825DBDF0;
	sub_825DB6F8(ctx, base);
loc_825DBDF0:
	// addi r4,r26,-384
	ctx.r4.s64 = r26.s64 + -384;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBE00;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dbe4c
	if (!cr6.eq) goto loc_825DBE4C;
	// addi r11,r29,-8
	r11.s64 = r29.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBE20;
	sub_825DAC48(ctx, base);
	// addi r9,r29,-32
	ctx.r9.s64 = r29.s64 + -32;
	// addi r3,r26,-256
	ctx.r3.s64 = r26.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db058
	ctx.lr = 0x825DBE34;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r26,-128
	ctx.r3.s64 = r26.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DBE40;
	sub_825DAC48(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBE48;
	sub_825DAC48(ctx, base);
	// b 0x825dbe74
	goto loc_825DBE74;
loc_825DBE4C:
	// addi r11,r29,-16
	r11.s64 = r29.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db570
	ctx.lr = 0x825DBE5C;
	sub_825DB570(ctx, base);
	// addi r3,r26,-320
	ctx.r3.s64 = r26.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DBE64;
	sub_825DB6F8(ctx, base);
	// addi r3,r26,-256
	ctx.r3.s64 = r26.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DBE6C;
	sub_825DB570(ctx, base);
	// addi r3,r26,-192
	ctx.r3.s64 = r26.s64 + -192;
	// bl 0x825db570
	ctx.lr = 0x825DBE74;
	sub_825DB570(ctx, base);
loc_825DBE74:
	// add r25,r21,r25
	r25.u64 = r21.u64 + r25.u64;
	// add r27,r27,r23
	r27.u64 = r27.u64 + r23.u64;
	// add r30,r30,r23
	r30.u64 = r30.u64 + r23.u64;
	// add r26,r26,r23
	r26.u64 = r26.u64 + r23.u64;
	// cmpw cr6,r25,r18
	cr6.compare<int32_t>(r25.s32, r18.s32, ctx.xer);
	// blt cr6,0x825dbce0
	if (cr6.lt) goto loc_825DBCE0;
loc_825DBE8C:
	// rlwinm r24,r24,2,0,29
	r24.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r24,r18
	cr6.compare<int32_t>(r24.s32, r18.s32, ctx.xer);
	// blt cr6,0x825dbc80
	if (cr6.lt) goto loc_825DBC80;
loc_825DBE98:
	// srawi r11,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	r11.s64 = r31.s32 >> 1;
	// subf r10,r31,r18
	ctx.r10.s64 = r18.s64 - r31.s64;
	// subf r9,r11,r29
	ctx.r9.s64 = r29.s64 - r11.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r19
	r30.u64 = ctx.r10.u64 + r19.u64;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBEC0;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne cr6,0x825dbf10
	if (!cr6.eq) goto loc_825DBF10;
	// addi r11,r29,-8
	r11.s64 = r29.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DBEE0;
	sub_825DAC48(ctx, base);
	// addi r9,r29,-32
	ctx.r9.s64 = r29.s64 + -32;
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db058
	ctx.lr = 0x825DBEF4;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r30,256
	ctx.r3.s64 = r30.s64 + 256;
	// bl 0x825dac48
	ctx.lr = 0x825DBF00;
	sub_825DAC48(ctx, base);
	// addi r3,r30,384
	ctx.r3.s64 = r30.s64 + 384;
	// bl 0x825dac48
	ctx.lr = 0x825DBF08;
	sub_825DAC48(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	return;
loc_825DBF10:
	// addi r11,r29,-16
	r11.s64 = r29.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825db570
	ctx.lr = 0x825DBF20;
	sub_825DB570(ctx, base);
	// addi r3,r30,64
	ctx.r3.s64 = r30.s64 + 64;
	// bl 0x825db6f8
	ctx.lr = 0x825DBF28;
	sub_825DB6F8(ctx, base);
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// bl 0x825db570
	ctx.lr = 0x825DBF30;
	sub_825DB570(ctx, base);
	// addi r3,r30,192
	ctx.r3.s64 = r30.s64 + 192;
	// bl 0x825db570
	ctx.lr = 0x825DBF38;
	sub_825DB570(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_825DBF40"))) PPC_WEAK_FUNC(sub_825DBF40);
PPC_FUNC_IMPL(__imp__sub_825DBF40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825DBF48;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// srawi r22,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	r22.s64 = ctx.r3.s32 >> 1;
	// srawi r31,r3,2
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3) != 0);
	r31.s64 = ctx.r3.s32 >> 2;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// ble cr6,0x825dc05c
	if (!cr6.gt) goto loc_825DC05C;
loc_825DBF68:
	// mr r23,r31
	r23.u64 = r31.u64;
	// cmpw cr6,r31,r22
	cr6.compare<int32_t>(r31.s32, r22.s32, ctx.xer);
	// bge cr6,0x825dc050
	if (!cr6.lt) goto loc_825DC050;
loc_825DBF74:
	// subf r30,r31,r23
	r30.s64 = r23.s64 - r31.s64;
	// cmpw cr6,r30,r22
	cr6.compare<int32_t>(r30.s32, r22.s32, ctx.xer);
	// bge cr6,0x825dbfe0
	if (!cr6.lt) goto loc_825DBFE0;
	// srawi r11,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	r11.s64 = r31.s32 >> 1;
	// add r8,r30,r22
	ctx.r8.u64 = r30.u64 + r22.u64;
	// subf r7,r11,r27
	ctx.r7.s64 = r27.s64 - r11.s64;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r25,r9,r26
	r25.u64 = ctx.r9.u64 + r26.u64;
	// rlwinm r21,r23,1,0,30
	r21.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r24,r23,3,0,28
	r24.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 3) & 0xFFFFFFF8;
	// add r29,r10,r20
	r29.u64 = ctx.r10.u64 + r20.u64;
	// add r28,r11,r20
	r28.u64 = r11.u64 + r20.u64;
loc_825DBFAC:
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBFBC;
	sub_825DA490(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DBFCC;
	sub_825DA490(ctx, base);
	// add r30,r21,r30
	r30.u64 = r21.u64 + r30.u64;
	// add r29,r24,r29
	r29.u64 = r24.u64 + r29.u64;
	// add r28,r24,r28
	r28.u64 = r24.u64 + r28.u64;
	// cmpw cr6,r30,r22
	cr6.compare<int32_t>(r30.s32, r22.s32, ctx.xer);
	// blt cr6,0x825dbfac
	if (cr6.lt) goto loc_825DBFAC;
loc_825DBFE0:
	// rlwinm r11,r23,1,0,30
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r30,r31,r11
	r30.s64 = r11.s64 - r31.s64;
	// cmpw cr6,r30,r22
	cr6.compare<int32_t>(r30.s32, r22.s32, ctx.xer);
	// bge cr6,0x825dc044
	if (!cr6.lt) goto loc_825DC044;
	// subf r11,r31,r27
	r11.s64 = r27.s64 - r31.s64;
	// add r8,r30,r22
	ctx.r8.u64 = r30.u64 + r22.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r9,r26
	ctx.r5.u64 = ctx.r9.u64 + r26.u64;
	// rlwinm r24,r23,2,0,29
	r24.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r25,r23,4,0,27
	r25.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 4) & 0xFFFFFFF0;
	// add r29,r10,r20
	r29.u64 = ctx.r10.u64 + r20.u64;
	// add r28,r11,r20
	r28.u64 = r11.u64 + r20.u64;
loc_825DC018:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da818
	ctx.lr = 0x825DC024;
	sub_825DA818(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da818
	ctx.lr = 0x825DC030;
	sub_825DA818(ctx, base);
	// add r30,r24,r30
	r30.u64 = r24.u64 + r30.u64;
	// add r29,r25,r29
	r29.u64 = r25.u64 + r29.u64;
	// add r28,r25,r28
	r28.u64 = r25.u64 + r28.u64;
	// cmpw cr6,r30,r22
	cr6.compare<int32_t>(r30.s32, r22.s32, ctx.xer);
	// blt cr6,0x825dc018
	if (cr6.lt) goto loc_825DC018;
loc_825DC044:
	// rlwinm r23,r23,2,0,29
	r23.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r23,r22
	cr6.compare<int32_t>(r23.s32, r22.s32, ctx.xer);
	// blt cr6,0x825dbf74
	if (cr6.lt) goto loc_825DBF74;
loc_825DC050:
	// srawi r31,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r31.s64 = r31.s32 >> 2;
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// bgt cr6,0x825dbf68
	if (cr6.gt) goto loc_825DBF68;
loc_825DC05C:
	// mr r21,r31
	r21.u64 = r31.u64;
	// cmpw cr6,r31,r22
	cr6.compare<int32_t>(r31.s32, r22.s32, ctx.xer);
	// bge cr6,0x825dc334
	if (!cr6.lt) goto loc_825DC334;
loc_825DC068:
	// subf r28,r31,r21
	r28.s64 = r21.s64 - r31.s64;
	// cmpw cr6,r28,r22
	cr6.compare<int32_t>(r28.s32, r22.s32, ctx.xer);
	// bge cr6,0x825dc1c4
	if (!cr6.lt) goto loc_825DC1C4;
	// add r11,r28,r22
	r11.u64 = r28.u64 + r22.u64;
	// srawi r10,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	ctx.r10.s64 = r31.s32 >> 1;
	// addi r8,r28,96
	ctx.r8.s64 = r28.s64 + 96;
	// subf r7,r10,r27
	ctx.r7.s64 = r27.s64 - ctx.r10.s64;
	// addi r6,r11,96
	ctx.r6.s64 = r11.s64 + 96;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r24,r9,r26
	r24.u64 = ctx.r9.u64 + r26.u64;
	// rlwinm r23,r21,1,0,30
	r23.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r25,r21,3,0,28
	r25.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r10,r20
	r30.u64 = ctx.r10.u64 + r20.u64;
	// add r29,r11,r20
	r29.u64 = r11.u64 + r20.u64;
loc_825DC0A8:
	// addi r4,r30,-384
	ctx.r4.s64 = r30.s64 + -384;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DC0B8;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dc104
	if (!cr6.eq) goto loc_825DC104;
	// addi r11,r27,-8
	r11.s64 = r27.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC0D8;
	sub_825DAC48(ctx, base);
	// addi r9,r27,-32
	ctx.r9.s64 = r27.s64 + -32;
	// addi r3,r30,-256
	ctx.r3.s64 = r30.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// bl 0x825db058
	ctx.lr = 0x825DC0EC;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r30,-128
	ctx.r3.s64 = r30.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DC0F8;
	sub_825DAC48(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC100;
	sub_825DAC48(ctx, base);
	// b 0x825dc12c
	goto loc_825DC12C;
loc_825DC104:
	// addi r11,r27,-16
	r11.s64 = r27.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// bl 0x825db570
	ctx.lr = 0x825DC114;
	sub_825DB570(ctx, base);
	// addi r3,r30,-320
	ctx.r3.s64 = r30.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DC11C;
	sub_825DB6F8(ctx, base);
	// addi r3,r30,-256
	ctx.r3.s64 = r30.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DC124;
	sub_825DB570(ctx, base);
	// addi r3,r30,-192
	ctx.r3.s64 = r30.s64 + -192;
	// bl 0x825db570
	ctx.lr = 0x825DC12C;
	sub_825DB570(ctx, base);
loc_825DC12C:
	// addi r4,r29,-384
	ctx.r4.s64 = r29.s64 + -384;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da490
	ctx.lr = 0x825DC13C;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dc188
	if (!cr6.eq) goto loc_825DC188;
	// addi r11,r27,-8
	r11.s64 = r27.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC15C;
	sub_825DAC48(ctx, base);
	// addi r9,r27,-32
	ctx.r9.s64 = r27.s64 + -32;
	// addi r3,r29,-256
	ctx.r3.s64 = r29.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// bl 0x825db058
	ctx.lr = 0x825DC170;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r29,-128
	ctx.r3.s64 = r29.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DC17C;
	sub_825DAC48(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC184;
	sub_825DAC48(ctx, base);
	// b 0x825dc1b0
	goto loc_825DC1B0;
loc_825DC188:
	// addi r11,r27,-16
	r11.s64 = r27.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// bl 0x825db570
	ctx.lr = 0x825DC198;
	sub_825DB570(ctx, base);
	// addi r3,r29,-320
	ctx.r3.s64 = r29.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DC1A0;
	sub_825DB6F8(ctx, base);
	// addi r3,r29,-256
	ctx.r3.s64 = r29.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DC1A8;
	sub_825DB570(ctx, base);
	// addi r3,r29,-192
	ctx.r3.s64 = r29.s64 + -192;
	// bl 0x825db570
	ctx.lr = 0x825DC1B0;
	sub_825DB570(ctx, base);
loc_825DC1B0:
	// add r28,r23,r28
	r28.u64 = r23.u64 + r28.u64;
	// add r30,r30,r25
	r30.u64 = r30.u64 + r25.u64;
	// add r29,r29,r25
	r29.u64 = r29.u64 + r25.u64;
	// cmpw cr6,r28,r22
	cr6.compare<int32_t>(r28.s32, r22.s32, ctx.xer);
	// blt cr6,0x825dc0a8
	if (cr6.lt) goto loc_825DC0A8;
loc_825DC1C4:
	// rlwinm r11,r21,1,0,30
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r28,r31,r11
	r28.s64 = r11.s64 - r31.s64;
	// cmpw cr6,r28,r22
	cr6.compare<int32_t>(r28.s32, r22.s32, ctx.xer);
	// bge cr6,0x825dc328
	if (!cr6.lt) goto loc_825DC328;
	// add r11,r28,r22
	r11.u64 = r28.u64 + r22.u64;
	// subf r10,r31,r27
	ctx.r10.s64 = r27.s64 - r31.s64;
	// addi r8,r28,96
	ctx.r8.s64 = r28.s64 + 96;
	// addi r7,r11,96
	ctx.r7.s64 = r11.s64 + 96;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r9,r26
	ctx.r5.u64 = ctx.r9.u64 + r26.u64;
	// rlwinm r24,r21,2,0,29
	r24.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r25,r21,4,0,27
	r25.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r10,r20
	r30.u64 = ctx.r10.u64 + r20.u64;
	// add r29,r11,r20
	r29.u64 = r11.u64 + r20.u64;
loc_825DC204:
	// addi r4,r30,-384
	ctx.r4.s64 = r30.s64 + -384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da818
	ctx.lr = 0x825DC210;
	sub_825DA818(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dc264
	if (!cr6.eq) goto loc_825DC264;
	// addi r11,r27,-8
	r11.s64 = r27.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC230;
	sub_825DAC48(ctx, base);
	// addi r9,r27,-32
	ctx.r9.s64 = r27.s64 + -32;
	// addi r3,r30,-256
	ctx.r3.s64 = r30.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r26
	ctx.r9.u64 = r11.u64 + r26.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x825db058
	ctx.lr = 0x825DC248;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r30,-128
	ctx.r3.s64 = r30.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DC254;
	sub_825DAC48(ctx, base);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825db058
	ctx.lr = 0x825DC260;
	sub_825DB058(ctx, base);
	// b 0x825dc28c
	goto loc_825DC28C;
loc_825DC264:
	// addi r11,r27,-16
	r11.s64 = r27.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// bl 0x825db570
	ctx.lr = 0x825DC274;
	sub_825DB570(ctx, base);
	// addi r3,r30,-320
	ctx.r3.s64 = r30.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DC27C;
	sub_825DB6F8(ctx, base);
	// addi r3,r30,-256
	ctx.r3.s64 = r30.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DC284;
	sub_825DB570(ctx, base);
	// addi r3,r30,-192
	ctx.r3.s64 = r30.s64 + -192;
	// bl 0x825db6f8
	ctx.lr = 0x825DC28C;
	sub_825DB6F8(ctx, base);
loc_825DC28C:
	// addi r4,r29,-384
	ctx.r4.s64 = r29.s64 + -384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825da818
	ctx.lr = 0x825DC298;
	sub_825DA818(ctx, base);
	// cmpwi cr6,r31,128
	cr6.compare<int32_t>(r31.s32, 128, ctx.xer);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x825dc2ec
	if (!cr6.eq) goto loc_825DC2EC;
	// addi r11,r27,-8
	r11.s64 = r27.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r26
	ctx.r10.u64 = r11.u64 + r26.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC2B8;
	sub_825DAC48(ctx, base);
	// addi r9,r27,-32
	ctx.r9.s64 = r27.s64 + -32;
	// addi r3,r29,-256
	ctx.r3.s64 = r29.s64 + -256;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r26
	ctx.r9.u64 = r11.u64 + r26.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x825db058
	ctx.lr = 0x825DC2D0;
	sub_825DB058(ctx, base);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r29,-128
	ctx.r3.s64 = r29.s64 + -128;
	// bl 0x825dac48
	ctx.lr = 0x825DC2DC;
	sub_825DAC48(ctx, base);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825db058
	ctx.lr = 0x825DC2E8;
	sub_825DB058(ctx, base);
	// b 0x825dc314
	goto loc_825DC314;
loc_825DC2EC:
	// addi r11,r27,-16
	r11.s64 = r27.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// bl 0x825db570
	ctx.lr = 0x825DC2FC;
	sub_825DB570(ctx, base);
	// addi r3,r29,-320
	ctx.r3.s64 = r29.s64 + -320;
	// bl 0x825db6f8
	ctx.lr = 0x825DC304;
	sub_825DB6F8(ctx, base);
	// addi r3,r29,-256
	ctx.r3.s64 = r29.s64 + -256;
	// bl 0x825db570
	ctx.lr = 0x825DC30C;
	sub_825DB570(ctx, base);
	// addi r3,r29,-192
	ctx.r3.s64 = r29.s64 + -192;
	// bl 0x825db6f8
	ctx.lr = 0x825DC314;
	sub_825DB6F8(ctx, base);
loc_825DC314:
	// add r28,r24,r28
	r28.u64 = r24.u64 + r28.u64;
	// add r30,r25,r30
	r30.u64 = r25.u64 + r30.u64;
	// add r29,r25,r29
	r29.u64 = r25.u64 + r29.u64;
	// cmpw cr6,r28,r22
	cr6.compare<int32_t>(r28.s32, r22.s32, ctx.xer);
	// blt cr6,0x825dc204
	if (cr6.lt) goto loc_825DC204;
loc_825DC328:
	// rlwinm r21,r21,2,0,29
	r21.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r21,r22
	cr6.compare<int32_t>(r21.s32, r22.s32, ctx.xer);
	// blt cr6,0x825dc068
	if (cr6.lt) goto loc_825DC068;
loc_825DC334:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_825DC33C"))) PPC_WEAK_FUNC(sub_825DC33C);
PPC_FUNC_IMPL(__imp__sub_825DC33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DC340"))) PPC_WEAK_FUNC(sub_825DC340);
PPC_FUNC_IMPL(__imp__sub_825DC340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825DC348;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// srawi r31,r27,2
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x3) != 0);
	r31.s64 = r27.s32 >> 2;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// subf r10,r11,r29
	ctx.r10.s64 = r29.s64 - r11.s64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// bl 0x825da490
	ctx.lr = 0x825DC374;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r27,512
	cr6.compare<int32_t>(r27.s32, 512, ctx.xer);
	// ble cr6,0x825dc3fc
	if (!cr6.gt) goto loc_825DC3FC;
loc_825DC37C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC390;
	sub_825DC340(ctx, base);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc418
	ctx.lr = 0x825DC3A8;
	sub_825DC418(ctx, base);
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC3C0;
	sub_825DC340(ctx, base);
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r27,r31
	r27.u64 = r31.u64;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// srawi r31,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r31.s64 = r31.s32 >> 2;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// subf r9,r10,r29
	ctx.r9.s64 = r29.s64 - ctx.r10.s64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// bl 0x825da490
	ctx.lr = 0x825DC3F4;
	sub_825DA490(ctx, base);
	// cmpwi cr6,r27,512
	cr6.compare<int32_t>(r27.s32, 512, ctx.xer);
	// bgt cr6,0x825dc37c
	if (cr6.gt) goto loc_825DC37C;
loc_825DC3FC:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825dbb68
	ctx.lr = 0x825DC410;
	sub_825DBB68(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825DC418"))) PPC_WEAK_FUNC(sub_825DC418);
PPC_FUNC_IMPL(__imp__sub_825DC418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x825DC420;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// subf r11,r29,r28
	r11.s64 = r28.s64 - r29.s64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r31,r29,2
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x3) != 0);
	r31.s64 = r29.s32 >> 2;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// bl 0x825da818
	ctx.lr = 0x825DC448;
	sub_825DA818(ctx, base);
	// cmpwi cr6,r29,512
	cr6.compare<int32_t>(r29.s32, 512, ctx.xer);
	// ble cr6,0x825dc4cc
	if (!cr6.gt) goto loc_825DC4CC;
loc_825DC450:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC464;
	sub_825DC340(ctx, base);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc418
	ctx.lr = 0x825DC47C;
	sub_825DC418(ctx, base);
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC494;
	sub_825DC340(ctx, base);
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r31
	r29.u64 = r31.u64;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// subf r9,r29,r28
	ctx.r9.s64 = r28.s64 - r29.s64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r30
	r30.u64 = ctx.r10.u64 + r30.u64;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// srawi r31,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r31.s64 = r31.s32 >> 2;
	// bl 0x825da818
	ctx.lr = 0x825DC4C4;
	sub_825DA818(ctx, base);
	// cmpwi cr6,r29,512
	cr6.compare<int32_t>(r29.s32, 512, ctx.xer);
	// bgt cr6,0x825dc450
	if (cr6.gt) goto loc_825DC450;
loc_825DC4CC:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825dbf40
	ctx.lr = 0x825DC4E0;
	sub_825DBF40(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825DC4E8"))) PPC_WEAK_FUNC(sub_825DC4E8);
PPC_FUNC_IMPL(__imp__sub_825DC4E8) {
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
	PPCRegister f0{};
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
	// bl 0x825a89f0
	ctx.lr = 0x825DC4F0;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8a90
	ctx.lr = 0x825DC4F8;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmpwi cr6,r27,32
	cr6.compare<int32_t>(r27.s32, 32, ctx.xer);
	// ble cr6,0x825dc608
	if (!cr6.gt) goto loc_825DC608;
	// srawi r30,r27,2
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x3) != 0);
	r30.s64 = r27.s32 >> 2;
	// subf r11,r30,r28
	r11.s64 = r28.s64 - r30.s64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// bl 0x825d9da0
	ctx.lr = 0x825DC52C;
	sub_825D9DA0(ctx, base);
	// cmpwi cr6,r27,512
	cr6.compare<int32_t>(r27.s32, 512, ctx.xer);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// ble cr6,0x825dc5b4
	if (!cr6.gt) goto loc_825DC5B4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC544;
	sub_825DC340(ctx, base);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825dc418
	ctx.lr = 0x825DC55C;
	sub_825DC418(ctx, base);
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC574;
	sub_825DC340(ctx, base);
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// bl 0x825dc340
	ctx.lr = 0x825DC594;
	sub_825DC340(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825d9880
	ctx.lr = 0x825DC5A4;
	sub_825D9880(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC5B0;
	// b 0x825a8a40
	return;
loc_825DC5B4:
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(r30.s32, 32, ctx.xer);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// ble cr6,0x825dc5e4
	if (!cr6.gt) goto loc_825DC5E4;
	// bl 0x825dbb68
	ctx.lr = 0x825DC5C4;
	sub_825DBB68(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825d9880
	ctx.lr = 0x825DC5D4;
	sub_825D9880(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC5E0;
	// b 0x825a8a40
	return;
loc_825DC5E4:
	// bl 0x825dbac8
	ctx.lr = 0x825DC5E8;
	sub_825DBAC8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825d9880
	ctx.lr = 0x825DC5F8;
	sub_825D9880(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC604;
	// b 0x825a8a40
	return;
loc_825DC608:
	// cmpwi cr6,r27,8
	cr6.compare<int32_t>(r27.s32, 8, ctx.xer);
	// ble cr6,0x825dc754
	if (!cr6.gt) goto loc_825DC754;
	// cmpwi cr6,r27,32
	cr6.compare<int32_t>(r27.s32, 32, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne cr6,0x825dc6fc
	if (!cr6.eq) goto loc_825DC6FC;
	// addi r11,r28,-8
	r11.s64 = r28.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r29
	ctx.r4.u64 = r11.u64 + r29.u64;
	// bl 0x825dac48
	ctx.lr = 0x825DC62C;
	sub_825DAC48(ctx, base);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,56(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 56);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,60(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,88(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,92(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,64(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,68(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 68);
	ctx.f1.f64 = double(temp.f32);
	// stfs f2,8(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f1,12(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// lfs f31,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f31.f64 = double(temp.f32);
	// lfs f30,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	f30.f64 = double(temp.f32);
	// lfs f29,96(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	f29.f64 = double(temp.f32);
	// lfs f28,100(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 100);
	f28.f64 = double(temp.f32);
	// lfs f27,80(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	f27.f64 = double(temp.f32);
	// lfs f26,84(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	f26.f64 = double(temp.f32);
	// lfs f25,112(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 112);
	f25.f64 = double(temp.f32);
	// lfs f24,116(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 116);
	f24.f64 = double(temp.f32);
	// lfs f23,104(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 104);
	f23.f64 = double(temp.f32);
	// lfs f22,108(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 108);
	f22.f64 = double(temp.f32);
	// stfs f31,16(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// stfs f30,20(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f29,24(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f28,28(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f11,36(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f27,40(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// stfs f26,44(r31)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// stfs f25,56(r31)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// stfs f24,60(r31)
	temp.f32 = float(f24.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// stfs f8,80(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stfs f7,84(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// stfs f23,88(r31)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// stfs f22,92(r31)
	temp.f32 = float(f22.f64);
	PPC_STORE_U32(r31.u32 + 92, temp.u32);
	// stfs f10,96(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f9,100(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f4,104(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// stfs f3,108(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 108, temp.u32);
	// stfs f6,112(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 112, temp.u32);
	// stfs f5,116(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 116, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC6F8;
	// b 0x825a8a40
	return;
loc_825DC6FC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825db570
	ctx.lr = 0x825DC704;
	sub_825DB570(ctx, base);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,48(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,52(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 52);
	ctx.f7.f64 = double(temp.f32);
	// stfs f10,8(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f9,12(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f7,28(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f13,36(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f12,48(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// stfs f11,52(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC750;
	// b 0x825a8a40
	return;
loc_825DC754:
	// bne cr6,0x825dc7e8
	if (!cr6.eq) goto loc_825DC7E8;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f6,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f9,f0,f13
	ctx.f9.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f12,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fadds f3,f8,f6
	ctx.f3.f64 = double(float(ctx.f8.f64 + ctx.f6.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f1,f6,f8
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// lfs f4,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// fadds f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// lfs f2,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f5,f10,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fadds f0,f4,f2
	f0.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// fsubs f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// fadds f12,f3,f11
	ctx.f12.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fsubs f11,f11,f3
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// stfs f11,16(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// fadds f6,f1,f5
	ctx.f6.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// stfs f6,12(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// fadds f10,f0,f7
	ctx.f10.f64 = double(float(f0.f64 + ctx.f7.f64));
	// stfs f10,4(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fsubs f8,f7,f0
	ctx.f8.f64 = double(float(ctx.f7.f64 - f0.f64));
	// stfs f8,20(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// fsubs f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f7,8(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fadds f4,f13,f9
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// stfs f4,24(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// fsubs f3,f5,f1
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// stfs f3,28(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC7E4;
	// b 0x825a8a40
	return;
loc_825DC7E8:
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(r27.s32, 4, ctx.xer);
	// bne cr6,0x825dc820
	if (!cr6.eq) goto loc_825DC820;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f0,f13
	ctx.f9.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f9,0(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fadds f7,f12,f10
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// stfs f7,4(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f11,8(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f8,12(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
loc_825DC820:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8adc
	ctx.lr = 0x825DC82C;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825DC830"))) PPC_WEAK_FUNC(sub_825DC830);
PPC_FUNC_IMPL(__imp__sub_825DC830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x825DC838;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// lwz r29,0(r25)
	r29.u64 = PPC_LOAD_U32(r25.u32 + 0);
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// ble cr6,0x825dc870
	if (!cr6.gt) goto loc_825DC870;
	// srawi r29,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r29.s64 = r31.s32 >> 2;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825d9578
	ctx.lr = 0x825DC870;
	sub_825D9578(ctx, base);
loc_825DC870:
	// lwz r30,4(r25)
	r30.u64 = PPC_LOAD_U32(r25.u32 + 4);
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, ctx.xer);
	// ble cr6,0x825dc894
	if (!cr6.gt) goto loc_825DC894;
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// add r5,r11,r26
	ctx.r5.u64 = r11.u64 + r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r30,r31
	r30.u64 = r31.u64;
	// bl 0x825d9788
	ctx.lr = 0x825DC894;
	sub_825D9788(ctx, base);
loc_825DC894:
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// add r28,r11,r26
	r28.u64 = r11.u64 + r26.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825db8c8
	ctx.lr = 0x825DC8B0;
	sub_825DB8C8(ctx, base);
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// ble cr6,0x825dc994
	if (!cr6.gt) goto loc_825DC994;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r25,8
	ctx.r5.s64 = r25.s64 + 8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dc4e8
	ctx.lr = 0x825DC8CC;
	sub_825DC4E8(ctx, base);
	// srawi r11,r31,1
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1) != 0);
	r11.s64 = r31.s32 >> 1;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, r11.s32);
	// ble cr6,0x825dc9b0
	if (!cr6.gt) goto loc_825DC9B0;
	// addi r7,r31,-2
	ctx.r7.s64 = r31.s64 + -2;
	// addi r8,r11,-3
	ctx.r8.s64 = r11.s64 + -3;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// neg r5,r10
	ctx.r5.s64 = -ctx.r10.s64;
	// rlwinm r7,r8,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,8824(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8824);
	f0.f64 = double(temp.f32);
	// addi r10,r27,8
	ctx.r10.s64 = r27.s64 + 8;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + r28.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_825DC91C:
	// add r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 + ctx.r9.u64;
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 + ctx.r8.u64;
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f10,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f7,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f0,f7
	ctx.f6.f64 = double(float(f0.f64 - ctx.f7.f64));
	// lfs f5,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f11,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fmuls f3,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmsubs f2,f8,f6,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f6.f64 - ctx.f4.f64));
	// fmadds f1,f8,f5,f3
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f5.f64 + ctx.f3.f64));
	// fsubs f12,f10,f2
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// stfs f12,0(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fsubs f11,f13,f1
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f1.f64));
	// stfs f11,4(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f7,f10,f1
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// fadds f8,f9,f2
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// stfs f8,0(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f7,4(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// bne 0x825dc91c
	if (!cr0.eq) goto loc_825DC91C;
	// b 0x825dc9b0
	goto loc_825DC9B0;
loc_825DC994:
	// bne cr6,0x825dc9b0
	if (!cr6.eq) goto loc_825DC9B0;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r25,8
	ctx.r5.s64 = r25.s64 + 8;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x825dc4e8
	ctx.lr = 0x825DC9B0;
	sub_825DC4E8(ctx, base);
loc_825DC9B0:
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, ctx.xer);
	// lfs f13,4(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,0(r27)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// ble cr6,0x825dca00
	if (!cr6.gt) goto loc_825DCA00;
	// addi r10,r31,-3
	ctx.r10.s64 = r31.s64 + -3;
	// addi r11,r27,8
	r11.s64 = r27.s64 + 8;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_825DC9DC:
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f11,-4(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// fadds f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bne 0x825dc9dc
	if (!cr0.eq) goto loc_825DC9DC;
loc_825DCA00:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// stfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + -4, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825DCA14"))) PPC_WEAK_FUNC(sub_825DCA14);
PPC_FUNC_IMPL(__imp__sub_825DCA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DCA18"))) PPC_WEAK_FUNC(sub_825DCA18);
PPC_FUNC_IMPL(__imp__sub_825DCA18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r10,r4,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF0000;
	// clrlwi r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	// rlwinm r9,r3,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	// or r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 | r11.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825dca40
	if (cr6.eq) goto loc_825DCA40;
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// addi r10,r3,2
	ctx.r10.s64 = ctx.r3.s64 + 2;
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
loc_825DCA40:
	// rlwinm r9,r5,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825dca68
	if (cr6.eq) goto loc_825DCA68;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_825DCA54:
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x825dca54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825DCA54;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
loc_825DCA68:
	// clrlwi r11,r5,31
	r11.u64 = ctx.r5.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825DCA7C"))) PPC_WEAK_FUNC(sub_825DCA7C);
PPC_FUNC_IMPL(__imp__sub_825DCA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DCA80"))) PPC_WEAK_FUNC(sub_825DCA80);
PPC_FUNC_IMPL(__imp__sub_825DCA80) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x825DCA88;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// addi r11,r1,-368
	r11.s64 = ctx.r1.s64 + -368;
	// li r24,8
	r24.s64 = 8;
loc_825DCA94:
	// lhz r8,16(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// lhz r9,32(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 32);
	// lhz r7,48(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 48);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lhz r8,64(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 64);
	// extsh r29,r7
	r29.s64 = ctx.r7.s16;
	// lhz r7,80(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 80);
	// or r31,r5,r9
	r31.u64 = ctx.r5.u64 | ctx.r9.u64;
	// lhz r30,96(r10)
	r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 96);
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lhz r27,112(r10)
	r27.u64 = PPC_LOAD_U16(ctx.r10.u32 + 112);
	// or r31,r31,r29
	r31.u64 = r31.u64 | r29.u64;
	// extsh r28,r7
	r28.s64 = ctx.r7.s16;
	// or r31,r31,r8
	r31.u64 = r31.u64 | ctx.r8.u64;
	// extsh r7,r30
	ctx.r7.s64 = r30.s16;
	// or r31,r31,r28
	r31.u64 = r31.u64 | r28.u64;
	// extsh r27,r27
	r27.s64 = r27.s16;
	// or r31,r31,r7
	r31.u64 = r31.u64 | ctx.r7.u64;
	// or r31,r31,r27
	r31.u64 = r31.u64 | r27.u64;
	// extsh r31,r31
	r31.s64 = r31.s16;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x825dcb28
	if (!cr6.eq) goto loc_825DCB28;
	// lhz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// extsh r7,r9
	ctx.r7.s64 = ctx.r9.s16;
	// mullw r5,r7,r8
	ctx.r5.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// srawi r9,r5,11
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r5.s32 >> 11;
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r9,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// stw r9,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r9.u32);
	// stw r9,96(r11)
	PPC_STORE_U32(r11.u32 + 96, ctx.r9.u32);
	// stw r9,160(r11)
	PPC_STORE_U32(r11.u32 + 160, ctx.r9.u32);
	// stw r9,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r9.u32);
	// stw r9,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r9.u32);
	// b 0x825dcc4c
	goto loc_825DCC4C;
loc_825DCB28:
	// lhz r31,0(r10)
	r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lwz r30,0(r6)
	r30.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// extsh r31,r31
	r31.s64 = r31.s16;
	// lwz r26,64(r6)
	r26.u64 = PPC_LOAD_U32(ctx.r6.u32 + 64);
	// lwz r25,128(r6)
	r25.u64 = PPC_LOAD_U32(ctx.r6.u32 + 128);
	// mullw r31,r31,r30
	r31.s64 = int64_t(r31.s32) * int64_t(r30.s32);
	// lwz r23,192(r6)
	r23.u64 = PPC_LOAD_U32(ctx.r6.u32 + 192);
	// lwz r22,32(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 32);
	// lwz r21,96(r6)
	r21.u64 = PPC_LOAD_U32(ctx.r6.u32 + 96);
	// lwz r20,160(r6)
	r20.u64 = PPC_LOAD_U32(ctx.r6.u32 + 160);
	// lwz r19,224(r6)
	r19.u64 = PPC_LOAD_U32(ctx.r6.u32 + 224);
	// mullw r9,r26,r9
	ctx.r9.s64 = int64_t(r26.s32) * int64_t(ctx.r9.s32);
	// mullw r30,r25,r8
	r30.s64 = int64_t(r25.s32) * int64_t(ctx.r8.s32);
	// srawi r31,r31,11
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x7FF) != 0);
	r31.s64 = r31.s32 >> 11;
	// mullw r7,r23,r7
	ctx.r7.s64 = int64_t(r23.s32) * int64_t(ctx.r7.s32);
	// srawi r8,r9,11
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 11;
	// srawi r30,r30,11
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x7FF) != 0);
	r30.s64 = r30.s32 >> 11;
	// srawi r7,r7,11
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 11;
	// mullw r5,r22,r5
	ctx.r5.s64 = int64_t(r22.s32) * int64_t(ctx.r5.s32);
	// subf r9,r7,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r7.s64;
	// mullw r29,r21,r29
	r29.s64 = int64_t(r21.s32) * int64_t(r29.s32);
	// mulli r9,r9,2896
	ctx.r9.s64 = ctx.r9.s64 * 2896;
	// srawi r25,r9,11
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FF) != 0);
	r25.s64 = ctx.r9.s32 >> 11;
	// mullw r28,r20,r28
	r28.s64 = int64_t(r20.s32) * int64_t(r28.s32);
	// srawi r9,r5,11
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FF) != 0);
	ctx.r9.s64 = ctx.r5.s32 >> 11;
	// mullw r27,r19,r27
	r27.s64 = int64_t(r19.s32) * int64_t(r27.s32);
	// srawi r5,r29,11
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x7FF) != 0);
	ctx.r5.s64 = r29.s32 >> 11;
	// srawi r29,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	r29.s64 = r28.s32 >> 11;
	// srawi r28,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r28.s64 = r27.s32 >> 11;
	// subf r27,r5,r29
	r27.s64 = r29.s64 - ctx.r5.s64;
	// subf r26,r28,r9
	r26.s64 = ctx.r9.s64 - r28.s64;
	// add r5,r29,r5
	ctx.r5.u64 = r29.u64 + ctx.r5.u64;
	// add r29,r26,r27
	r29.u64 = r26.u64 + r27.u64;
	// add r9,r28,r9
	ctx.r9.u64 = r28.u64 + ctx.r9.u64;
	// mulli r29,r29,3784
	r29.s64 = r29.s64 * 3784;
	// mulli r28,r27,-5352
	r28.s64 = r27.s64 * -5352;
	// subf r27,r5,r9
	r27.s64 = ctx.r9.s64 - ctx.r5.s64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// srawi r29,r29,11
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x7FF) != 0);
	r29.s64 = r29.s32 >> 11;
	// srawi r5,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	ctx.r5.s64 = r28.s32 >> 11;
	// mulli r28,r27,2896
	r28.s64 = r27.s64 * 2896;
	// subf r5,r9,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r9.s64;
	// mulli r27,r26,2217
	r27.s64 = r26.s64 * 2217;
	// srawi r26,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	r26.s64 = r28.s32 >> 11;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// subf r28,r30,r31
	r28.s64 = r31.s64 - r30.s64;
	// add r7,r5,r29
	ctx.r7.u64 = ctx.r5.u64 + r29.u64;
	// add r31,r30,r31
	r31.u64 = r30.u64 + r31.u64;
	// srawi r23,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r23.s64 = r27.s32 >> 11;
	// subf r27,r8,r25
	r27.s64 = r25.s64 - ctx.r8.s64;
	// add r30,r8,r31
	r30.u64 = ctx.r8.u64 + r31.u64;
	// subf r5,r7,r26
	ctx.r5.s64 = r26.s64 - ctx.r7.s64;
	// subf r26,r8,r31
	r26.s64 = r31.s64 - ctx.r8.s64;
	// subf r25,r29,r23
	r25.s64 = r23.s64 - r29.s64;
	// add r8,r27,r28
	ctx.r8.u64 = r27.u64 + r28.u64;
	// subf r29,r27,r28
	r29.s64 = r28.s64 - r27.s64;
	// add r28,r9,r30
	r28.u64 = ctx.r9.u64 + r30.u64;
	// subf r9,r9,r30
	ctx.r9.s64 = r30.s64 - ctx.r9.s64;
	// add r30,r7,r8
	r30.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r28,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r28.u32);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// stw r9,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r9.u32);
	// add r31,r25,r5
	r31.u64 = r25.u64 + ctx.r5.u64;
	// stw r30,32(r11)
	PPC_STORE_U32(r11.u32 + 32, r30.u32);
	// add r7,r5,r29
	ctx.r7.u64 = ctx.r5.u64 + r29.u64;
	// stw r8,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r8.u32);
	// subf r5,r5,r29
	ctx.r5.s64 = r29.s64 - ctx.r5.s64;
	// subf r8,r31,r26
	ctx.r8.s64 = r26.s64 - r31.s64;
	// stw r7,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r7.u32);
	// add r9,r31,r26
	ctx.r9.u64 = r31.u64 + r26.u64;
	// stw r5,160(r11)
	PPC_STORE_U32(r11.u32 + 160, ctx.r5.u32);
	// stw r8,96(r11)
	PPC_STORE_U32(r11.u32 + 96, ctx.r8.u32);
loc_825DCC4C:
	// stw r9,128(r11)
	PPC_STORE_U32(r11.u32 + 128, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// bgt 0x825dca94
	if (cr0.gt) goto loc_825DCA94;
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// addi r11,r1,-344
	r11.s64 = ctx.r1.s64 + -344;
	// li r5,8
	ctx.r5.s64 = 8;
loc_825DCC6C:
	// lwz r8,-12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -12);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r6,-20(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + -20);
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// lwz r29,0(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// subf r30,r7,r6
	r30.s64 = ctx.r6.s64 - ctx.r7.s64;
	// lwz r31,-16(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + -16);
	// subf r3,r8,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r8.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// subf r28,r29,r31
	r28.s64 = r31.s64 - r29.s64;
	// add r27,r30,r3
	r27.u64 = r30.u64 + ctx.r3.u64;
	// add r8,r6,r7
	ctx.r8.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r7,-8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + -8);
	// mulli r28,r28,2896
	r28.s64 = r28.s64 * 2896;
	// lwz r6,-24(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + -24);
	// mulli r27,r27,3784
	r27.s64 = r27.s64 * 3784;
	// mulli r25,r3,-5352
	r25.s64 = ctx.r3.s64 * -5352;
	// subf r26,r9,r8
	r26.s64 = ctx.r8.s64 - ctx.r9.s64;
	// srawi r24,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	r24.s64 = r28.s32 >> 11;
	// srawi r3,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	ctx.r3.s64 = r27.s32 >> 11;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// srawi r28,r25,11
	xer.ca = (r25.s32 < 0) & ((r25.u32 & 0x7FF) != 0);
	r28.s64 = r25.s32 >> 11;
	// mulli r27,r26,2896
	r27.s64 = r26.s64 * 2896;
	// add r8,r29,r31
	ctx.r8.u64 = r29.u64 + r31.u64;
	// mulli r30,r30,2217
	r30.s64 = r30.s64 * 2217;
	// subf r29,r9,r28
	r29.s64 = r28.s64 - ctx.r9.s64;
	// add r31,r6,r7
	r31.u64 = ctx.r6.u64 + ctx.r7.u64;
	// subf r28,r7,r6
	r28.s64 = ctx.r6.s64 - ctx.r7.s64;
	// srawi r26,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r26.s64 = r27.s32 >> 11;
	// srawi r6,r30,11
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x7FF) != 0);
	ctx.r6.s64 = r30.s32 >> 11;
	// subf r27,r8,r24
	r27.s64 = r24.s64 - ctx.r8.s64;
	// add r7,r29,r3
	ctx.r7.u64 = r29.u64 + ctx.r3.u64;
	// add r30,r8,r31
	r30.u64 = ctx.r8.u64 + r31.u64;
	// subf r25,r3,r6
	r25.s64 = ctx.r6.s64 - ctx.r3.s64;
	// add r29,r27,r28
	r29.u64 = r27.u64 + r28.u64;
	// subf r6,r7,r26
	ctx.r6.s64 = r26.s64 - ctx.r7.s64;
	// subf r3,r27,r28
	ctx.r3.s64 = r28.s64 - r27.s64;
	// add r26,r9,r30
	r26.u64 = ctx.r9.u64 + r30.u64;
	// subf r28,r9,r30
	r28.s64 = r30.s64 - ctx.r9.s64;
	// add r30,r7,r29
	r30.u64 = ctx.r7.u64 + r29.u64;
	// subf r7,r7,r29
	ctx.r7.s64 = r29.s64 - ctx.r7.s64;
	// subf r8,r8,r31
	ctx.r8.s64 = r31.s64 - ctx.r8.s64;
	// add r9,r25,r6
	ctx.r9.u64 = r25.u64 + ctx.r6.u64;
	// addi r29,r26,127
	r29.s64 = r26.s64 + 127;
	// add r31,r6,r3
	r31.u64 = ctx.r6.u64 + ctx.r3.u64;
	// addi r28,r28,127
	r28.s64 = r28.s64 + 127;
	// addi r27,r7,127
	r27.s64 = ctx.r7.s64 + 127;
	// subf r6,r6,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r6.s64;
	// addi r30,r30,127
	r30.s64 = r30.s64 + 127;
	// add r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 + ctx.r8.u64;
	// srawi r3,r29,8
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0xFF) != 0);
	ctx.r3.s64 = r29.s32 >> 8;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// srawi r29,r28,8
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0xFF) != 0);
	r29.s64 = r28.s32 >> 8;
	// stb r3,-1(r10)
	PPC_STORE_U8(ctx.r10.u32 + -1, ctx.r3.u8);
	// addi r31,r31,127
	r31.s64 = r31.s64 + 127;
	// srawi r8,r30,8
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0xFF) != 0);
	ctx.r8.s64 = r30.s32 >> 8;
	// stb r29,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r29.u8);
	// addi r6,r6,127
	ctx.r6.s64 = ctx.r6.s64 + 127;
	// srawi r30,r27,8
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0xFF) != 0);
	r30.s64 = r27.s32 >> 8;
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// addi r7,r7,127
	ctx.r7.s64 = ctx.r7.s64 + 127;
	// srawi r31,r31,8
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xFF) != 0);
	r31.s64 = r31.s32 >> 8;
	// stb r30,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r30.u8);
	// addi r9,r9,127
	ctx.r9.s64 = ctx.r9.s64 + 127;
	// srawi r6,r6,8
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 8;
	// stb r31,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r31.u8);
	// srawi r7,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 8;
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// stb r6,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r6.u8);
	// stb r7,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r7.u8);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stb r9,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r9.u8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne 0x825dcc6c
	if (!cr0.eq) goto loc_825DCC6C;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_825DCD9C"))) PPC_WEAK_FUNC(sub_825DCD9C);
PPC_FUNC_IMPL(__imp__sub_825DCD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DCDA0"))) PPC_WEAK_FUNC(sub_825DCDA0);
PPC_FUNC_IMPL(__imp__sub_825DCDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x825DCDA8;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// add r9,r3,r4
	ctx.r9.u64 = ctx.r3.u64 + ctx.r4.u64;
	// rlwinm r24,r4,1,0,30
	r24.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r1,-384
	r11.s64 = ctx.r1.s64 + -384;
	// li r23,8
	r23.s64 = 8;
loc_825DCDBC:
	// lhz r7,16(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// lhz r8,32(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 32);
	// lhz r5,48(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 48);
	// extsh r4,r7
	ctx.r4.s64 = ctx.r7.s16;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// lhz r7,64(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 64);
	// extsh r29,r5
	r29.s64 = ctx.r5.s16;
	// lhz r5,80(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 80);
	// or r31,r4,r8
	r31.u64 = ctx.r4.u64 | ctx.r8.u64;
	// lhz r30,96(r10)
	r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 96);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lhz r27,112(r10)
	r27.u64 = PPC_LOAD_U16(ctx.r10.u32 + 112);
	// or r31,r31,r29
	r31.u64 = r31.u64 | r29.u64;
	// extsh r28,r5
	r28.s64 = ctx.r5.s16;
	// or r31,r31,r7
	r31.u64 = r31.u64 | ctx.r7.u64;
	// extsh r5,r30
	ctx.r5.s64 = r30.s16;
	// or r31,r31,r28
	r31.u64 = r31.u64 | r28.u64;
	// extsh r27,r27
	r27.s64 = r27.s16;
	// or r31,r31,r5
	r31.u64 = r31.u64 | ctx.r5.u64;
	// or r31,r31,r27
	r31.u64 = r31.u64 | r27.u64;
	// extsh r31,r31
	r31.s64 = r31.s16;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x825dce50
	if (!cr6.eq) goto loc_825DCE50;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// mullw r4,r5,r7
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// srawi r8,r4,11
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7FF) != 0);
	ctx.r8.s64 = ctx.r4.s32 >> 11;
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// stw r8,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r8.u32);
	// stw r8,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r8.u32);
	// stw r8,96(r11)
	PPC_STORE_U32(r11.u32 + 96, ctx.r8.u32);
	// stw r8,160(r11)
	PPC_STORE_U32(r11.u32 + 160, ctx.r8.u32);
	// stw r8,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r8.u32);
	// stw r8,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r8.u32);
	// b 0x825dcf74
	goto loc_825DCF74;
loc_825DCE50:
	// lhz r31,0(r10)
	r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// lwz r30,0(r6)
	r30.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// extsh r31,r31
	r31.s64 = r31.s16;
	// lwz r26,64(r6)
	r26.u64 = PPC_LOAD_U32(ctx.r6.u32 + 64);
	// lwz r25,128(r6)
	r25.u64 = PPC_LOAD_U32(ctx.r6.u32 + 128);
	// mullw r31,r31,r30
	r31.s64 = int64_t(r31.s32) * int64_t(r30.s32);
	// lwz r22,192(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 192);
	// lwz r21,32(r6)
	r21.u64 = PPC_LOAD_U32(ctx.r6.u32 + 32);
	// lwz r20,96(r6)
	r20.u64 = PPC_LOAD_U32(ctx.r6.u32 + 96);
	// lwz r19,160(r6)
	r19.u64 = PPC_LOAD_U32(ctx.r6.u32 + 160);
	// lwz r18,224(r6)
	r18.u64 = PPC_LOAD_U32(ctx.r6.u32 + 224);
	// mullw r8,r26,r8
	ctx.r8.s64 = int64_t(r26.s32) * int64_t(ctx.r8.s32);
	// mullw r30,r25,r7
	r30.s64 = int64_t(r25.s32) * int64_t(ctx.r7.s32);
	// srawi r31,r31,11
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x7FF) != 0);
	r31.s64 = r31.s32 >> 11;
	// mullw r5,r22,r5
	ctx.r5.s64 = int64_t(r22.s32) * int64_t(ctx.r5.s32);
	// srawi r7,r8,11
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 11;
	// srawi r30,r30,11
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x7FF) != 0);
	r30.s64 = r30.s32 >> 11;
	// srawi r5,r5,11
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 11;
	// mullw r4,r21,r4
	ctx.r4.s64 = int64_t(r21.s32) * int64_t(ctx.r4.s32);
	// subf r8,r5,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r5.s64;
	// mullw r29,r20,r29
	r29.s64 = int64_t(r20.s32) * int64_t(r29.s32);
	// mulli r8,r8,2896
	ctx.r8.s64 = ctx.r8.s64 * 2896;
	// srawi r25,r8,11
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FF) != 0);
	r25.s64 = ctx.r8.s32 >> 11;
	// mullw r28,r19,r28
	r28.s64 = int64_t(r19.s32) * int64_t(r28.s32);
	// srawi r8,r4,11
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7FF) != 0);
	ctx.r8.s64 = ctx.r4.s32 >> 11;
	// mullw r27,r18,r27
	r27.s64 = int64_t(r18.s32) * int64_t(r27.s32);
	// srawi r4,r29,11
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x7FF) != 0);
	ctx.r4.s64 = r29.s32 >> 11;
	// srawi r29,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	r29.s64 = r28.s32 >> 11;
	// srawi r28,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r28.s64 = r27.s32 >> 11;
	// subf r27,r4,r29
	r27.s64 = r29.s64 - ctx.r4.s64;
	// subf r26,r28,r8
	r26.s64 = ctx.r8.s64 - r28.s64;
	// add r4,r29,r4
	ctx.r4.u64 = r29.u64 + ctx.r4.u64;
	// add r29,r26,r27
	r29.u64 = r26.u64 + r27.u64;
	// add r8,r28,r8
	ctx.r8.u64 = r28.u64 + ctx.r8.u64;
	// mulli r29,r29,3784
	r29.s64 = r29.s64 * 3784;
	// mulli r28,r27,-5352
	r28.s64 = r27.s64 * -5352;
	// subf r27,r4,r8
	r27.s64 = ctx.r8.s64 - ctx.r4.s64;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// srawi r29,r29,11
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x7FF) != 0);
	r29.s64 = r29.s32 >> 11;
	// srawi r4,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	ctx.r4.s64 = r28.s32 >> 11;
	// mulli r28,r27,2896
	r28.s64 = r27.s64 * 2896;
	// subf r4,r8,r4
	ctx.r4.s64 = ctx.r4.s64 - ctx.r8.s64;
	// mulli r27,r26,2217
	r27.s64 = r26.s64 * 2217;
	// srawi r26,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	r26.s64 = r28.s32 >> 11;
	// add r7,r5,r7
	ctx.r7.u64 = ctx.r5.u64 + ctx.r7.u64;
	// subf r28,r30,r31
	r28.s64 = r31.s64 - r30.s64;
	// add r5,r4,r29
	ctx.r5.u64 = ctx.r4.u64 + r29.u64;
	// add r31,r30,r31
	r31.u64 = r30.u64 + r31.u64;
	// srawi r22,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r22.s64 = r27.s32 >> 11;
	// subf r27,r7,r25
	r27.s64 = r25.s64 - ctx.r7.s64;
	// add r30,r7,r31
	r30.u64 = ctx.r7.u64 + r31.u64;
	// subf r4,r5,r26
	ctx.r4.s64 = r26.s64 - ctx.r5.s64;
	// subf r26,r7,r31
	r26.s64 = r31.s64 - ctx.r7.s64;
	// subf r25,r29,r22
	r25.s64 = r22.s64 - r29.s64;
	// add r7,r27,r28
	ctx.r7.u64 = r27.u64 + r28.u64;
	// subf r29,r27,r28
	r29.s64 = r28.s64 - r27.s64;
	// add r28,r8,r30
	r28.u64 = ctx.r8.u64 + r30.u64;
	// subf r8,r8,r30
	ctx.r8.s64 = r30.s64 - ctx.r8.s64;
	// add r30,r5,r7
	r30.u64 = ctx.r5.u64 + ctx.r7.u64;
	// stw r28,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r28.u32);
	// subf r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	// stw r8,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r8.u32);
	// add r31,r25,r4
	r31.u64 = r25.u64 + ctx.r4.u64;
	// stw r30,32(r11)
	PPC_STORE_U32(r11.u32 + 32, r30.u32);
	// add r5,r4,r29
	ctx.r5.u64 = ctx.r4.u64 + r29.u64;
	// stw r7,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r7.u32);
	// subf r4,r4,r29
	ctx.r4.s64 = r29.s64 - ctx.r4.s64;
	// subf r7,r31,r26
	ctx.r7.s64 = r26.s64 - r31.s64;
	// stw r5,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r5.u32);
	// add r8,r31,r26
	ctx.r8.u64 = r31.u64 + r26.u64;
	// stw r4,160(r11)
	PPC_STORE_U32(r11.u32 + 160, ctx.r4.u32);
	// stw r7,96(r11)
	PPC_STORE_U32(r11.u32 + 96, ctx.r7.u32);
loc_825DCF74:
	// stw r8,128(r11)
	PPC_STORE_U32(r11.u32 + 128, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addic. r23,r23,-1
	xer.ca = r23.u32 > 0;
	r23.s64 = r23.s64 + -1;
	cr0.compare<int32_t>(r23.s32, 0, ctx.xer);
	// bgt 0x825dcdbc
	if (cr0.gt) goto loc_825DCDBC;
	// addi r11,r1,-360
	r11.s64 = ctx.r1.s64 + -360;
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// li r4,8
	ctx.r4.s64 = 8;
loc_825DCF94:
	// lwz r7,-12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + -12);
	// lwz r8,-4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r5,-20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + -20);
	// subf r3,r7,r8
	ctx.r3.s64 = ctx.r8.s64 - ctx.r7.s64;
	// lwz r30,0(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lwz r29,-16(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + -16);
	// subf r31,r6,r5
	r31.s64 = ctx.r5.s64 - ctx.r6.s64;
	// lwz r28,-24(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + -24);
	// subf r7,r30,r29
	ctx.r7.s64 = r29.s64 - r30.s64;
	// add r27,r31,r3
	r27.u64 = r31.u64 + ctx.r3.u64;
	// mulli r26,r7,2896
	r26.s64 = ctx.r7.s64 * 2896;
	// add r7,r5,r6
	ctx.r7.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lwz r5,-8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + -8);
	// mulli r6,r27,3784
	ctx.r6.s64 = r27.s64 * 3784;
	// mulli r27,r3,-5352
	r27.s64 = ctx.r3.s64 * -5352;
	// srawi r26,r26,11
	xer.ca = (r26.s32 < 0) & ((r26.u32 & 0x7FF) != 0);
	r26.s64 = r26.s32 >> 11;
	// subf r25,r8,r7
	r25.s64 = ctx.r7.s64 - ctx.r8.s64;
	// srawi r3,r6,11
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FF) != 0);
	ctx.r3.s64 = ctx.r6.s32 >> 11;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// srawi r6,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	ctx.r6.s64 = r27.s32 >> 11;
	// mulli r27,r25,2896
	r27.s64 = r25.s64 * 2896;
	// add r7,r29,r30
	ctx.r7.u64 = r29.u64 + r30.u64;
	// subf r6,r8,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r8.s64;
	// mulli r30,r31,2217
	r30.s64 = r31.s64 * 2217;
	// srawi r29,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r29.s64 = r27.s32 >> 11;
	// add r6,r6,r3
	ctx.r6.u64 = ctx.r6.u64 + ctx.r3.u64;
	// subf r27,r7,r26
	r27.s64 = r26.s64 - ctx.r7.s64;
	// add r31,r28,r5
	r31.u64 = r28.u64 + ctx.r5.u64;
	// srawi r26,r30,11
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x7FF) != 0);
	r26.s64 = r30.s32 >> 11;
	// subf r28,r5,r28
	r28.s64 = r28.s64 - ctx.r5.s64;
	// subf r5,r6,r29
	ctx.r5.s64 = r29.s64 - ctx.r6.s64;
	// add r30,r7,r31
	r30.u64 = ctx.r7.u64 + r31.u64;
	// subf r3,r3,r26
	ctx.r3.s64 = r26.s64 - ctx.r3.s64;
	// add r29,r27,r28
	r29.u64 = r27.u64 + r28.u64;
	// add r26,r8,r30
	r26.u64 = ctx.r8.u64 + r30.u64;
	// subf r31,r7,r31
	r31.s64 = r31.s64 - ctx.r7.s64;
	// add r25,r6,r29
	r25.u64 = ctx.r6.u64 + r29.u64;
	// add r7,r3,r5
	ctx.r7.u64 = ctx.r3.u64 + ctx.r5.u64;
	// subf r6,r6,r29
	ctx.r6.s64 = r29.s64 - ctx.r6.s64;
	// subf r3,r27,r28
	ctx.r3.s64 = r28.s64 - r27.s64;
	// subf r30,r8,r30
	r30.s64 = r30.s64 - ctx.r8.s64;
	// addi r28,r26,127
	r28.s64 = r26.s64 + 127;
	// add r29,r7,r31
	r29.u64 = ctx.r7.u64 + r31.u64;
	// addi r27,r25,127
	r27.s64 = r25.s64 + 127;
	// subf r8,r5,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r5.s64;
	// addi r6,r6,127
	ctx.r6.s64 = ctx.r6.s64 + 127;
	// addi r30,r30,127
	r30.s64 = r30.s64 + 127;
	// srawi r28,r28,8
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0xFF) != 0);
	r28.s64 = r28.s32 >> 8;
	// addi r29,r29,127
	r29.s64 = r29.s64 + 127;
	// srawi r27,r27,8
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0xFF) != 0);
	r27.s64 = r27.s32 >> 8;
	// srawi r26,r6,8
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	r26.s64 = ctx.r6.s32 >> 8;
	// addi r8,r8,127
	ctx.r8.s64 = ctx.r8.s64 + 127;
	// srawi r30,r30,8
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0xFF) != 0);
	r30.s64 = r30.s32 >> 8;
	// add r6,r5,r3
	ctx.r6.u64 = ctx.r5.u64 + ctx.r3.u64;
	// srawi r29,r29,8
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0xFF) != 0);
	r29.s64 = r29.s32 >> 8;
	// srawi r5,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r8.s32 >> 8;
	// subf r8,r7,r31
	ctx.r8.s64 = r31.s64 - ctx.r7.s64;
	// addi r3,r6,127
	ctx.r3.s64 = ctx.r6.s64 + 127;
	// addi r8,r8,127
	ctx.r8.s64 = ctx.r8.s64 + 127;
	// clrlwi r6,r27,24
	ctx.r6.u64 = r27.u32 & 0xFF;
	// rlwinm r7,r28,16,8,15
	ctx.r7.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 16) & 0xFF0000;
	// srawi r3,r3,8
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xFF) != 0);
	ctx.r3.s64 = ctx.r3.s32 >> 8;
	// rlwinm r31,r26,16,8,15
	r31.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 16) & 0xFF0000;
	// clrlwi r30,r30,24
	r30.u64 = r30.u32 & 0xFF;
	// rlwinm r29,r29,16,8,15
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 16) & 0xFF0000;
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// or r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 | ctx.r6.u64;
	// or r6,r31,r30
	ctx.r6.u64 = r31.u64 | r30.u64;
	// or r5,r29,r5
	ctx.r5.u64 = r29.u64 | ctx.r5.u64;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// rlwinm r3,r3,16,8,15
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF0000;
	// rlwinm r31,r7,8,0,23
	r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r30,r6,8,0,23
	r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r29,r5,8,0,23
	r29.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 8) & 0xFFFFFF00;
	// or r3,r3,r8
	ctx.r3.u64 = ctx.r3.u64 | ctx.r8.u64;
	// or r8,r31,r7
	ctx.r8.u64 = r31.u64 | ctx.r7.u64;
	// or r7,r30,r6
	ctx.r7.u64 = r30.u64 | ctx.r6.u64;
	// or r6,r29,r5
	ctx.r6.u64 = r29.u64 | ctx.r5.u64;
	// rlwinm r5,r3,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// stw r8,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r8.u32);
	// stw r6,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// or r3,r5,r3
	ctx.r3.u64 = ctx.r5.u64 | ctx.r3.u64;
	// stw r7,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stw r3,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r3.u32);
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// stw r3,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// stw r6,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r6.u32);
	// stw r7,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r7.u32);
	// add r9,r24,r9
	ctx.r9.u64 = r24.u64 + ctx.r9.u64;
	// bne 0x825dcf94
	if (!cr0.eq) goto loc_825DCF94;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_825DD118"))) PPC_WEAK_FUNC(sub_825DD118);
PPC_FUNC_IMPL(__imp__sub_825DD118) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32242
	r11.s64 = -2113011712;
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,-10528
	r11.s64 = r11.s64 + -10528;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825dca80
	sub_825DCA80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825DD12C"))) PPC_WEAK_FUNC(sub_825DD12C);
PPC_FUNC_IMPL(__imp__sub_825DD12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DD130"))) PPC_WEAK_FUNC(sub_825DD130);
PPC_FUNC_IMPL(__imp__sub_825DD130) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32242
	r11.s64 = -2113011712;
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,-10528
	r11.s64 = r11.s64 + -10528;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825dcda0
	sub_825DCDA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825DD144"))) PPC_WEAK_FUNC(sub_825DD144);
PPC_FUNC_IMPL(__imp__sub_825DD144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DD148"))) PPC_WEAK_FUNC(sub_825DD148);
PPC_FUNC_IMPL(__imp__sub_825DD148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r17{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x825DD150;
	// lis r11,-32242
	r11.s64 = -2113011712;
	// rlwinm r10,r6,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,-6432
	r11.s64 = r11.s64 + -6432;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r1,-384
	r11.s64 = ctx.r1.s64 + -384;
	// li r22,8
	r22.s64 = 8;
loc_825DD16C:
	// lhz r5,16(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 16);
	// lhz r6,32(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 32);
	// lhz r31,48(r9)
	r31.u64 = PPC_LOAD_U16(ctx.r9.u32 + 48);
	// extsh r30,r5
	r30.s64 = ctx.r5.s16;
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// lhz r5,64(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 64);
	// extsh r27,r31
	r27.s64 = r31.s16;
	// lhz r31,80(r9)
	r31.u64 = PPC_LOAD_U16(ctx.r9.u32 + 80);
	// or r29,r30,r6
	r29.u64 = r30.u64 | ctx.r6.u64;
	// lhz r28,96(r9)
	r28.u64 = PPC_LOAD_U16(ctx.r9.u32 + 96);
	// extsh r5,r5
	ctx.r5.s64 = ctx.r5.s16;
	// lhz r25,112(r9)
	r25.u64 = PPC_LOAD_U16(ctx.r9.u32 + 112);
	// or r29,r29,r27
	r29.u64 = r29.u64 | r27.u64;
	// extsh r26,r31
	r26.s64 = r31.s16;
	// or r29,r29,r5
	r29.u64 = r29.u64 | ctx.r5.u64;
	// extsh r31,r28
	r31.s64 = r28.s16;
	// or r29,r29,r26
	r29.u64 = r29.u64 | r26.u64;
	// extsh r25,r25
	r25.s64 = r25.s16;
	// or r29,r29,r31
	r29.u64 = r29.u64 | r31.u64;
	// or r29,r29,r25
	r29.u64 = r29.u64 | r25.u64;
	// extsh r29,r29
	r29.s64 = r29.s16;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x825dd200
	if (!cr6.eq) goto loc_825DD200;
	// lhz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// extsh r6,r6
	ctx.r6.s64 = ctx.r6.s16;
	// mullw r5,r6,r5
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r5.s32);
	// srawi r6,r5,11
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x7FF) != 0);
	ctx.r6.s64 = ctx.r5.s32 >> 11;
	// stw r6,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r6.u32);
	// stw r6,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r6.u32);
	// stw r6,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r6.u32);
	// stw r6,128(r11)
	PPC_STORE_U32(r11.u32 + 128, ctx.r6.u32);
	// stw r6,160(r11)
	PPC_STORE_U32(r11.u32 + 160, ctx.r6.u32);
	// stw r6,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r6.u32);
	// stw r6,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r6.u32);
	// b 0x825dd324
	goto loc_825DD324;
loc_825DD200:
	// lhz r29,0(r9)
	r29.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// lwz r28,0(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// extsh r29,r29
	r29.s64 = r29.s16;
	// lwz r24,64(r10)
	r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	// lwz r23,128(r10)
	r23.u64 = PPC_LOAD_U32(ctx.r10.u32 + 128);
	// mullw r29,r29,r28
	r29.s64 = int64_t(r29.s32) * int64_t(r28.s32);
	// lwz r21,192(r10)
	r21.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// lwz r20,32(r10)
	r20.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// lwz r19,96(r10)
	r19.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// lwz r18,160(r10)
	r18.u64 = PPC_LOAD_U32(ctx.r10.u32 + 160);
	// lwz r17,224(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 224);
	// mullw r6,r24,r6
	ctx.r6.s64 = int64_t(r24.s32) * int64_t(ctx.r6.s32);
	// mullw r28,r23,r5
	r28.s64 = int64_t(r23.s32) * int64_t(ctx.r5.s32);
	// srawi r29,r29,11
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x7FF) != 0);
	r29.s64 = r29.s32 >> 11;
	// mullw r31,r21,r31
	r31.s64 = int64_t(r21.s32) * int64_t(r31.s32);
	// srawi r5,r6,11
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FF) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 11;
	// srawi r28,r28,11
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x7FF) != 0);
	r28.s64 = r28.s32 >> 11;
	// srawi r31,r31,11
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x7FF) != 0);
	r31.s64 = r31.s32 >> 11;
	// mullw r6,r20,r30
	ctx.r6.s64 = int64_t(r20.s32) * int64_t(r30.s32);
	// subf r30,r31,r5
	r30.s64 = ctx.r5.s64 - r31.s64;
	// mullw r27,r19,r27
	r27.s64 = int64_t(r19.s32) * int64_t(r27.s32);
	// mulli r30,r30,2896
	r30.s64 = r30.s64 * 2896;
	// srawi r23,r30,11
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x7FF) != 0);
	r23.s64 = r30.s32 >> 11;
	// mullw r26,r18,r26
	r26.s64 = int64_t(r18.s32) * int64_t(r26.s32);
	// srawi r6,r6,11
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 11;
	// mullw r25,r17,r25
	r25.s64 = int64_t(r17.s32) * int64_t(r25.s32);
	// srawi r30,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r30.s64 = r27.s32 >> 11;
	// srawi r27,r26,11
	xer.ca = (r26.s32 < 0) & ((r26.u32 & 0x7FF) != 0);
	r27.s64 = r26.s32 >> 11;
	// srawi r26,r25,11
	xer.ca = (r25.s32 < 0) & ((r25.u32 & 0x7FF) != 0);
	r26.s64 = r25.s32 >> 11;
	// subf r25,r30,r27
	r25.s64 = r27.s64 - r30.s64;
	// subf r24,r26,r6
	r24.s64 = ctx.r6.s64 - r26.s64;
	// add r30,r27,r30
	r30.u64 = r27.u64 + r30.u64;
	// add r27,r24,r25
	r27.u64 = r24.u64 + r25.u64;
	// add r6,r26,r6
	ctx.r6.u64 = r26.u64 + ctx.r6.u64;
	// mulli r27,r27,3784
	r27.s64 = r27.s64 * 3784;
	// mulli r26,r25,-5352
	r26.s64 = r25.s64 * -5352;
	// subf r25,r30,r6
	r25.s64 = ctx.r6.s64 - r30.s64;
	// add r6,r6,r30
	ctx.r6.u64 = ctx.r6.u64 + r30.u64;
	// srawi r27,r27,11
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x7FF) != 0);
	r27.s64 = r27.s32 >> 11;
	// srawi r30,r26,11
	xer.ca = (r26.s32 < 0) & ((r26.u32 & 0x7FF) != 0);
	r30.s64 = r26.s32 >> 11;
	// mulli r26,r25,2896
	r26.s64 = r25.s64 * 2896;
	// subf r30,r6,r30
	r30.s64 = r30.s64 - ctx.r6.s64;
	// mulli r25,r24,2217
	r25.s64 = r24.s64 * 2217;
	// srawi r24,r26,11
	xer.ca = (r26.s32 < 0) & ((r26.u32 & 0x7FF) != 0);
	r24.s64 = r26.s32 >> 11;
	// add r5,r31,r5
	ctx.r5.u64 = r31.u64 + ctx.r5.u64;
	// subf r26,r28,r29
	r26.s64 = r29.s64 - r28.s64;
	// add r31,r30,r27
	r31.u64 = r30.u64 + r27.u64;
	// add r29,r28,r29
	r29.u64 = r28.u64 + r29.u64;
	// srawi r21,r25,11
	xer.ca = (r25.s32 < 0) & ((r25.u32 & 0x7FF) != 0);
	r21.s64 = r25.s32 >> 11;
	// subf r25,r5,r23
	r25.s64 = r23.s64 - ctx.r5.s64;
	// add r28,r5,r29
	r28.u64 = ctx.r5.u64 + r29.u64;
	// subf r30,r31,r24
	r30.s64 = r24.s64 - r31.s64;
	// subf r24,r5,r29
	r24.s64 = r29.s64 - ctx.r5.s64;
	// subf r23,r27,r21
	r23.s64 = r21.s64 - r27.s64;
	// add r5,r25,r26
	ctx.r5.u64 = r25.u64 + r26.u64;
	// subf r27,r25,r26
	r27.s64 = r26.s64 - r25.s64;
	// add r26,r6,r28
	r26.u64 = ctx.r6.u64 + r28.u64;
	// subf r6,r6,r28
	ctx.r6.s64 = r28.s64 - ctx.r6.s64;
	// add r28,r31,r5
	r28.u64 = r31.u64 + ctx.r5.u64;
	// stw r26,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r26.u32);
	// subf r5,r31,r5
	ctx.r5.s64 = ctx.r5.s64 - r31.s64;
	// stw r6,224(r11)
	PPC_STORE_U32(r11.u32 + 224, ctx.r6.u32);
	// add r29,r23,r30
	r29.u64 = r23.u64 + r30.u64;
	// stw r28,32(r11)
	PPC_STORE_U32(r11.u32 + 32, r28.u32);
	// add r6,r30,r27
	ctx.r6.u64 = r30.u64 + r27.u64;
	// stw r5,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r5.u32);
	// subf r31,r30,r27
	r31.s64 = r27.s64 - r30.s64;
	// add r5,r29,r24
	ctx.r5.u64 = r29.u64 + r24.u64;
	// stw r6,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r6.u32);
	// subf r6,r29,r24
	ctx.r6.s64 = r24.s64 - r29.s64;
	// stw r31,160(r11)
	PPC_STORE_U32(r11.u32 + 160, r31.u32);
	// stw r5,128(r11)
	PPC_STORE_U32(r11.u32 + 128, ctx.r5.u32);
loc_825DD324:
	// stw r6,96(r11)
	PPC_STORE_U32(r11.u32 + 96, ctx.r6.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, ctx.xer);
	// bgt 0x825dd16c
	if (cr0.gt) goto loc_825DD16C;
	// addi r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 1;
	// addi r10,r7,1
	ctx.r10.s64 = ctx.r7.s64 + 1;
	// addi r11,r1,-360
	r11.s64 = ctx.r1.s64 + -360;
	// li r3,8
	ctx.r3.s64 = 8;
loc_825DD348:
	// lwz r7,-4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// lwz r6,-12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + -12);
	// lwz r30,-20(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + -20);
	// lwz r31,4(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r26,r6,r7
	r26.s64 = ctx.r7.s64 - ctx.r6.s64;
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r28,-8(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + -8);
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// subf r25,r31,r30
	r25.s64 = r30.s64 - r31.s64;
	// lwz r29,-16(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + -16);
	// add r31,r30,r31
	r31.u64 = r30.u64 + r31.u64;
	// lwz r27,-24(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + -24);
	// add r24,r25,r26
	r24.u64 = r25.u64 + r26.u64;
	// add r7,r29,r6
	ctx.r7.u64 = r29.u64 + ctx.r6.u64;
	// lbz r23,-1(r10)
	r23.u64 = PPC_LOAD_U8(ctx.r10.u32 + -1);
	// add r30,r27,r28
	r30.u64 = r27.u64 + r28.u64;
	// subf r22,r6,r29
	r22.s64 = r29.s64 - ctx.r6.s64;
	// add r6,r31,r5
	ctx.r6.u64 = r31.u64 + ctx.r5.u64;
	// add r29,r7,r30
	r29.u64 = ctx.r7.u64 + r30.u64;
	// subf r31,r5,r31
	r31.s64 = r31.s64 - ctx.r5.s64;
	// mulli r22,r22,2896
	r22.s64 = r22.s64 * 2896;
	// mulli r24,r24,3784
	r24.s64 = r24.s64 * 3784;
	// add r5,r6,r29
	ctx.r5.u64 = ctx.r6.u64 + r29.u64;
	// mulli r26,r26,-5352
	r26.s64 = r26.s64 * -5352;
	// mulli r21,r31,2896
	r21.s64 = r31.s64 * 2896;
	// srawi r22,r22,11
	xer.ca = (r22.s32 < 0) & ((r22.u32 & 0x7FF) != 0);
	r22.s64 = r22.s32 >> 11;
	// srawi r31,r24,11
	xer.ca = (r24.s32 < 0) & ((r24.u32 & 0x7FF) != 0);
	r31.s64 = r24.s32 >> 11;
	// mulli r25,r25,2217
	r25.s64 = r25.s64 * 2217;
	// addi r5,r5,127
	ctx.r5.s64 = ctx.r5.s64 + 127;
	// srawi r24,r26,11
	xer.ca = (r26.s32 < 0) & ((r26.u32 & 0x7FF) != 0);
	r24.s64 = r26.s32 >> 11;
	// srawi r21,r21,11
	xer.ca = (r21.s32 < 0) & ((r21.u32 & 0x7FF) != 0);
	r21.s64 = r21.s32 >> 11;
	// srawi r20,r25,11
	xer.ca = (r25.s32 < 0) & ((r25.u32 & 0x7FF) != 0);
	r20.s64 = r25.s32 >> 11;
	// srawi r25,r5,8
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFF) != 0);
	r25.s64 = ctx.r5.s32 >> 8;
	// subf r5,r6,r29
	ctx.r5.s64 = r29.s64 - ctx.r6.s64;
	// add r29,r25,r23
	r29.u64 = r25.u64 + r23.u64;
	// subf r27,r28,r27
	r27.s64 = r27.s64 - r28.s64;
	// stb r29,-1(r9)
	PPC_STORE_U8(ctx.r9.u32 + -1, r29.u8);
	// subf r28,r7,r22
	r28.s64 = r22.s64 - ctx.r7.s64;
	// subf r6,r6,r24
	ctx.r6.s64 = r24.s64 - ctx.r6.s64;
	// add r29,r28,r27
	r29.u64 = r28.u64 + r27.u64;
	// add r6,r6,r31
	ctx.r6.u64 = ctx.r6.u64 + r31.u64;
	// addi r25,r5,127
	r25.s64 = ctx.r5.s64 + 127;
	// subf r5,r6,r21
	ctx.r5.s64 = r21.s64 - ctx.r6.s64;
	// add r26,r6,r29
	r26.u64 = ctx.r6.u64 + r29.u64;
	// subf r6,r6,r29
	ctx.r6.s64 = r29.s64 - ctx.r6.s64;
	// srawi r25,r25,8
	xer.ca = (r25.s32 < 0) & ((r25.u32 & 0xFF) != 0);
	r25.s64 = r25.s32 >> 8;
	// addi r29,r6,127
	r29.s64 = ctx.r6.s64 + 127;
	// subf r6,r28,r27
	ctx.r6.s64 = r27.s64 - r28.s64;
	// subf r27,r31,r20
	r27.s64 = r20.s64 - r31.s64;
	// add r31,r5,r6
	r31.u64 = ctx.r5.u64 + ctx.r6.u64;
	// subf r28,r5,r6
	r28.s64 = ctx.r6.s64 - ctx.r5.s64;
	// subf r6,r7,r30
	ctx.r6.s64 = r30.s64 - ctx.r7.s64;
	// add r7,r27,r5
	ctx.r7.u64 = r27.u64 + ctx.r5.u64;
	// addi r5,r26,127
	ctx.r5.s64 = r26.s64 + 127;
	// addi r31,r31,127
	r31.s64 = r31.s64 + 127;
	// srawi r26,r5,8
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFF) != 0);
	r26.s64 = ctx.r5.s32 >> 8;
	// srawi r29,r29,8
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0xFF) != 0);
	r29.s64 = r29.s32 >> 8;
	// lbz r5,6(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// srawi r31,r31,8
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xFF) != 0);
	r31.s64 = r31.s32 >> 8;
	// addi r30,r28,127
	r30.s64 = r28.s64 + 127;
	// add r5,r25,r5
	ctx.r5.u64 = r25.u64 + ctx.r5.u64;
	// stb r5,6(r9)
	PPC_STORE_U8(ctx.r9.u32 + 6, ctx.r5.u8);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// add r5,r26,r5
	ctx.r5.u64 = r26.u64 + ctx.r5.u64;
	// stb r5,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r5.u8);
	// lbz r5,5(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// add r5,r29,r5
	ctx.r5.u64 = r29.u64 + ctx.r5.u64;
	// stb r5,5(r9)
	PPC_STORE_U8(ctx.r9.u32 + 5, ctx.r5.u8);
	// lbz r5,1(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// add r5,r31,r5
	ctx.r5.u64 = r31.u64 + ctx.r5.u64;
	// stb r5,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r5.u8);
	// srawi r5,r30,8
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0xFF) != 0);
	ctx.r5.s64 = r30.s32 >> 8;
	// lbz r31,4(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// subf r30,r7,r6
	r30.s64 = ctx.r6.s64 - ctx.r7.s64;
	// add r5,r5,r31
	ctx.r5.u64 = ctx.r5.u64 + r31.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r30,r30,127
	r30.s64 = r30.s64 + 127;
	// stb r6,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r6.u8);
	// addi r7,r7,127
	ctx.r7.s64 = ctx.r7.s64 + 127;
	// srawi r5,r30,8
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0xFF) != 0);
	ctx.r5.s64 = r30.s32 >> 8;
	// lbz r6,2(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// srawi r7,r7,8
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0xFF) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 8;
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stb r5,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r5.u8);
	// lbz r6,3(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stb r7,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, ctx.r7.u8);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// bne 0x825dd348
	if (!cr0.eq) goto loc_825DD348;
	// b 0x825a8a1c
	return;
}

__attribute__((alias("__imp__sub_825DD4C0"))) PPC_WEAK_FUNC(sub_825DD4C0);
PPC_FUNC_IMPL(__imp__sub_825DD4C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r14{};
	PPCRegister r15{};
	PPCRegister r16{};
	PPCRegister r17{};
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
	PPCVRegister v63{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825DD4C8;
	// vspltisw128 v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x0)));
	// stw r3,20(r1)
	PPC_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// addi r9,r1,-416
	ctx.r9.s64 = ctx.r1.s64 + -416;
	// lwz r11,8(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// addi r8,r1,-400
	ctx.r8.s64 = ctx.r1.s64 + -400;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r7,r1,-384
	ctx.r7.s64 = ctx.r1.s64 + -384;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r5,r1,-368
	ctx.r5.s64 = ctx.r1.s64 + -368;
	// addi r3,r1,-352
	ctx.r3.s64 = ctx.r1.s64 + -352;
	// addi r31,r1,-336
	r31.s64 = ctx.r1.s64 + -336;
	// addi r30,r1,-320
	r30.s64 = ctx.r1.s64 + -320;
	// addi r29,r1,-304
	r29.s64 = ctx.r1.s64 + -304;
	// stvx128 v63,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r8
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// stvx128 v63,r0,r7
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r7.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r5
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r5.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r3
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r3.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r31
	simde_mm_store_si128((simde__m128i*)(base + ((r31.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r30
	simde_mm_store_si128((simde__m128i*)(base + ((r30.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r29
	simde_mm_store_si128((simde__m128i*)(base + ((r29.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bge cr6,0x825dd550
	if (!cr6.lt) goto loc_825DD550;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subfic r7,r11,4
	xer.ca = r11.u32 <= 4;
	ctx.r7.s64 = 4 - r11.s64;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// slw r5,r9,r11
	ctx.r5.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// clrlwi r3,r5,24
	ctx.r3.u64 = ctx.r5.u32 & 0xFF;
	// srw r10,r9,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// or r9,r3,r8
	ctx.r9.u64 = ctx.r3.u64 | ctx.r8.u64;
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
	// clrlwi r27,r9,28
	r27.u64 = ctx.r9.u32 & 0xF;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// b 0x825dd55c
	goto loc_825DD55C;
loc_825DD550:
	// clrlwi r27,r10,28
	r27.u64 = ctx.r10.u32 & 0xF;
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
loc_825DD55C:
	// li r7,96
	ctx.r7.s64 = 96;
	// stw r11,-464(r1)
	PPC_STORE_U32(ctx.r1.u32 + -464, r11.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r10,-460(r1)
	PPC_STORE_U32(ctx.r1.u32 + -460, ctx.r10.u32);
	// stb r7,-219(r1)
	PPC_STORE_U8(ctx.r1.u32 + -219, ctx.r7.u8);
	// li r7,15
	ctx.r7.s64 = 15;
	// stb r8,-220(r1)
	PPC_STORE_U8(ctx.r1.u32 + -220, ctx.r8.u8);
	// li r24,1
	r24.s64 = 1;
	// addi r9,r27,-1
	ctx.r9.s64 = r27.s64 + -1;
	// stb r7,-215(r1)
	PPC_STORE_U8(ctx.r1.u32 + -215, ctx.r7.u8);
	// li r5,176
	ctx.r5.s64 = 176;
	// li r3,7
	ctx.r3.s64 = 7;
	// li r8,11
	ctx.r8.s64 = 11;
	// stb r5,-218(r1)
	PPC_STORE_U8(ctx.r1.u32 + -218, ctx.r5.u8);
	// stb r3,-217(r1)
	PPC_STORE_U8(ctx.r1.u32 + -217, ctx.r3.u8);
	// li r23,0
	r23.s64 = 0;
	// stb r8,-216(r1)
	PPC_STORE_U8(ctx.r1.u32 + -216, ctx.r8.u8);
	// addi r26,r1,-220
	r26.s64 = ctx.r1.s64 + -220;
	// addi r25,r1,-214
	r25.s64 = ctx.r1.s64 + -214;
	// slw r29,r24,r9
	r29.u64 = ctx.r9.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r9.u8 & 0x3F));
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(r27.u32, 1, ctx.xer);
	// ble cr6,0x825dda8c
	if (!cr6.gt) goto loc_825DDA8C;
	// li r28,-1
	r28.s64 = -1;
loc_825DD5BC:
	// addi r5,r7,1
	ctx.r5.s64 = ctx.r7.s64 + 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r9,r5,-2
	ctx.r9.s64 = ctx.r5.s64 + -2;
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, ctx.xer);
	// slw r31,r24,r9
	r31.u64 = ctx.r9.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r9.u8 & 0x3F));
	// addi r30,r31,-1
	r30.s64 = r31.s64 + -1;
	// bge cr6,0x825dda74
	if (!cr6.lt) goto loc_825DDA74;
loc_825DD5D8:
	// lbz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825dda68
	if (cr6.eq) goto loc_825DDA68;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825dd600
	if (!cr6.eq) goto loc_825DD600;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r10,r9,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825dd60c
	goto loc_825DD60C;
loc_825DD600:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DD60C:
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825dda68
	if (cr6.eq) goto loc_825DDA68;
	// clrlwi r9,r8,30
	ctx.r9.u64 = ctx.r8.u32 & 0x3;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, ctx.xer);
	// bgt cr6,0x825dda68
	if (cr6.gt) goto loc_825DDA68;
	// lis r12,-32162
	r12.s64 = -2107768832;
	// addi r12,r12,-10692
	r12.s64 = r12.s64 + -10692;
	// rlwinm r0,r9,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_825DD64C;
	case 1:
		goto loc_825DD660;
	case 2:
		goto loc_825DD69C;
	case 3:
		goto loc_825DD9F8;
	default:
		return;
	}
	// lwz r18,-10676(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -10676);
	// lwz r18,-10656(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -10656);
	// lwz r18,-10596(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -10596);
	// lwz r18,-9736(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -9736);
loc_825DD64C:
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,17
	ctx.r9.s64 = ctx.r9.s64 + 17;
	// stb r9,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// b 0x825dd6a8
	goto loc_825DD6A8;
loc_825DD660:
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// addi r8,r25,1
	ctx.r8.s64 = r25.s64 + 1;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r22,r9,2
	r22.s64 = ctx.r9.s64 + 2;
	// addi r21,r9,18
	r21.s64 = ctx.r9.s64 + 18;
	// addi r20,r9,34
	r20.s64 = ctx.r9.s64 + 34;
	// stb r22,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r22.u8);
	// addi r9,r9,50
	ctx.r9.s64 = ctx.r9.s64 + 50;
	// stb r21,0(r25)
	PPC_STORE_U8(r25.u32 + 0, r21.u8);
	// stb r20,1(r25)
	PPC_STORE_U8(r25.u32 + 1, r20.u8);
	// mr r22,r9
	r22.u64 = ctx.r9.u64;
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
	// stb r22,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, r22.u8);
	// addi r25,r9,1
	r25.s64 = ctx.r9.s64 + 1;
	// b 0x825dda6c
	goto loc_825DDA6C;
loc_825DD69C:
	// stb r23,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r23.u8);
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_825DD6A8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825dd804
	if (!cr6.eq) goto loc_825DD804;
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825dd7e8
	if (!cr6.eq) goto loc_825DD7E8;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r11,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r5.u8 & 0x3F));
	// subfic r11,r7,31
	xer.ca = ctx.r7.u32 <= 31;
	r11.s64 = 31 - ctx.r7.s64;
loc_825DD6D0:
	// and r22,r9,r31
	r22.u64 = ctx.r9.u64 & r31.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// or r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 | r29.u64;
	// beq cr6,0x825dd6e8
	if (cr6.eq) goto loc_825DD6E8;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825DD6E8:
	// rlwinm r22,r8,1,0,30
	r22.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r21,r1,-416
	r21.s64 = ctx.r1.s64 + -416;
	// sthx r9,r22,r21
	PPC_STORE_U16(r22.u32 + r21.u32, ctx.r9.u16);
loc_825DD6F4:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825dd888
	if (!cr6.eq) goto loc_825DD888;
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825dd86c
	if (!cr6.eq) goto loc_825DD86C;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r11,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r5.u8 & 0x3F));
	// subfic r11,r7,31
	xer.ca = ctx.r7.u32 <= 31;
	r11.s64 = 31 - ctx.r7.s64;
loc_825DD720:
	// and r22,r9,r31
	r22.u64 = ctx.r9.u64 & r31.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// or r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 | r29.u64;
	// beq cr6,0x825dd738
	if (cr6.eq) goto loc_825DD738;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825DD738:
	// rlwinm r22,r8,1,0,30
	r22.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r21,r1,-416
	r21.s64 = ctx.r1.s64 + -416;
	// sthx r9,r22,r21
	PPC_STORE_U16(r22.u32 + r21.u32, ctx.r9.u16);
loc_825DD744:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825dd90c
	if (!cr6.eq) goto loc_825DD90C;
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825dd8f0
	if (!cr6.eq) goto loc_825DD8F0;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r11,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r5.u8 & 0x3F));
	// subfic r11,r7,31
	xer.ca = ctx.r7.u32 <= 31;
	r11.s64 = 31 - ctx.r7.s64;
loc_825DD770:
	// and r22,r9,r31
	r22.u64 = ctx.r9.u64 & r31.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// or r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 | r29.u64;
	// beq cr6,0x825dd788
	if (cr6.eq) goto loc_825DD788;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825DD788:
	// rlwinm r22,r8,1,0,30
	r22.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r21,r1,-416
	r21.s64 = ctx.r1.s64 + -416;
	// sthx r9,r22,r21
	PPC_STORE_U16(r22.u32 + r21.u32, ctx.r9.u16);
loc_825DD794:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825dd990
	if (!cr6.eq) goto loc_825DD990;
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825dd974
	if (!cr6.eq) goto loc_825DD974;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r11,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r5.u8 & 0x3F));
	// subfic r11,r7,31
	xer.ca = ctx.r7.u32 <= 31;
	r11.s64 = 31 - ctx.r7.s64;
loc_825DD7C0:
	// and r22,r9,r31
	r22.u64 = ctx.r9.u64 & r31.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// or r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 | r29.u64;
	// beq cr6,0x825dd7d8
	if (cr6.eq) goto loc_825DD7D8;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825DD7D8:
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r22,r1,-416
	r22.s64 = ctx.r1.s64 + -416;
	// sthx r9,r8,r22
	PPC_STORE_U16(ctx.r8.u32 + r22.u32, ctx.r9.u16);
	// b 0x825dda6c
	goto loc_825DDA6C;
loc_825DD7E8:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r11,31
	r11.s64 = 31;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dd6f4
	goto loc_825DD6F4;
loc_825DD804:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825dd854
	if (!cr6.eq) goto loc_825DD854;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x825dd844
	if (!cr6.lt) goto loc_825DD844;
	// lwz r22,0(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subf r21,r11,r7
	r21.s64 = ctx.r7.s64 - r11.s64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// slw r9,r22,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r22.u32 << (r11.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// or r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// srw r10,r22,r21
	ctx.r10.u64 = r21.u8 & 0x20 ? 0 : (r22.u32 >> (r21.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// b 0x825dd6d0
	goto loc_825DD6D0;
loc_825DD844:
	// rlwinm r9,r10,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r10,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// b 0x825dd6d0
	goto loc_825DD6D0;
loc_825DD854:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dd6f4
	goto loc_825DD6F4;
loc_825DD86C:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r11,31
	r11.s64 = 31;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dd744
	goto loc_825DD744;
loc_825DD888:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825dd8d8
	if (!cr6.eq) goto loc_825DD8D8;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x825dd8c8
	if (!cr6.lt) goto loc_825DD8C8;
	// lwz r22,0(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subf r21,r11,r7
	r21.s64 = ctx.r7.s64 - r11.s64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// slw r9,r22,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r22.u32 << (r11.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// or r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// srw r10,r22,r21
	ctx.r10.u64 = r21.u8 & 0x20 ? 0 : (r22.u32 >> (r21.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// b 0x825dd720
	goto loc_825DD720;
loc_825DD8C8:
	// rlwinm r9,r10,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r10,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// b 0x825dd720
	goto loc_825DD720;
loc_825DD8D8:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dd744
	goto loc_825DD744;
loc_825DD8F0:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r11,31
	r11.s64 = 31;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dd794
	goto loc_825DD794;
loc_825DD90C:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825dd95c
	if (!cr6.eq) goto loc_825DD95C;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x825dd94c
	if (!cr6.lt) goto loc_825DD94C;
	// lwz r22,0(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subf r21,r11,r7
	r21.s64 = ctx.r7.s64 - r11.s64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// slw r9,r22,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r22.u32 << (r11.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// or r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// srw r10,r22,r21
	ctx.r10.u64 = r21.u8 & 0x20 ? 0 : (r22.u32 >> (r21.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// b 0x825dd770
	goto loc_825DD770;
loc_825DD94C:
	// rlwinm r9,r10,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r10,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// b 0x825dd770
	goto loc_825DD770;
loc_825DD95C:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dd794
	goto loc_825DD794;
loc_825DD974:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r11,31
	r11.s64 = 31;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dda6c
	goto loc_825DDA6C;
loc_825DD990:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825dd9e0
	if (!cr6.eq) goto loc_825DD9E0;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x825dd9d0
	if (!cr6.lt) goto loc_825DD9D0;
	// lwz r22,0(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subf r21,r11,r7
	r21.s64 = ctx.r7.s64 - r11.s64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// slw r9,r22,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r22.u32 << (r11.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// or r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// srw r10,r22,r21
	ctx.r10.u64 = r21.u8 & 0x20 ? 0 : (r22.u32 >> (r21.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// b 0x825dd7c0
	goto loc_825DD7C0;
loc_825DD9D0:
	// rlwinm r9,r10,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// srw r10,r10,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r5.u8 & 0x3F));
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// b 0x825dd7c0
	goto loc_825DD7C0;
loc_825DD9E0:
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dda6c
	goto loc_825DDA6C;
loc_825DD9F8:
	// subfic r9,r7,32
	xer.ca = ctx.r7.u32 <= 32;
	ctx.r9.s64 = 32 - ctx.r7.s64;
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// srw r9,r28,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r28.u32 >> (ctx.r9.u8 & 0x3F));
	// bge cr6,0x825dda34
	if (!cr6.lt) goto loc_825DDA34;
	// lwz r22,0(r6)
	r22.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// subf r21,r11,r7
	r21.s64 = ctx.r7.s64 - r11.s64;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// slw r20,r22,r11
	r20.u64 = r11.u8 & 0x20 ? 0 : (r22.u32 << (r11.u8 & 0x3F));
	// or r10,r20,r10
	ctx.r10.u64 = r20.u64 | ctx.r10.u64;
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// srw r10,r22,r21
	ctx.r10.u64 = r21.u8 & 0x20 ? 0 : (r22.u32 >> (r21.u8 & 0x3F));
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// b 0x825dda40
	goto loc_825DDA40;
loc_825DDA34:
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// srw r10,r10,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r7.u8 & 0x3F));
loc_825DDA40:
	// and r22,r9,r31
	r22.u64 = ctx.r9.u64 & r31.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & r30.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, ctx.xer);
	// or r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 | r29.u64;
	// beq cr6,0x825dda58
	if (cr6.eq) goto loc_825DDA58;
	// neg r9,r9
	ctx.r9.s64 = -ctx.r9.s64;
loc_825DDA58:
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// stb r23,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r23.u8);
	// addi r22,r1,-416
	r22.s64 = ctx.r1.s64 + -416;
	// sthx r9,r8,r22
	PPC_STORE_U16(ctx.r8.u32 + r22.u32, ctx.r9.u16);
loc_825DDA68:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_825DDA6C:
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, r25.u32, ctx.xer);
	// blt cr6,0x825dd5d8
	if (cr6.lt) goto loc_825DD5D8;
loc_825DDA74:
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// srawi r29,r29,1
	xer.ca = (r29.s32 < 0) & ((r29.u32 & 0x1) != 0);
	r29.s64 = r29.s32 >> 1;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, ctx.xer);
	// bgt cr6,0x825dd5bc
	if (cr6.gt) goto loc_825DD5BC;
	// stw r10,-460(r1)
	PPC_STORE_U32(ctx.r1.u32 + -460, ctx.r10.u32);
	// stw r11,-464(r1)
	PPC_STORE_U32(ctx.r1.u32 + -464, r11.u32);
loc_825DDA8C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x825dddfc
	if (cr6.eq) goto loc_825DDDFC;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, ctx.xer);
	// bge cr6,0x825dddfc
	if (!cr6.lt) goto loc_825DDDFC;
loc_825DDAA0:
	// lbz r8,0(r5)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x825ddde8
	if (cr6.eq) goto loc_825DDDE8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825ddac8
	if (!cr6.eq) goto loc_825DDAC8;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r10,r9,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddad4
	goto loc_825DDAD4;
loc_825DDAC8:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DDAD4:
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825ddde8
	if (cr6.eq) goto loc_825DDDE8;
	// clrlwi r9,r8,30
	ctx.r9.u64 = ctx.r8.u32 & 0x3;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, ctx.xer);
	// bgt cr6,0x825ddde8
	if (cr6.gt) goto loc_825DDDE8;
	// lis r12,-32162
	r12.s64 = -2107768832;
	// addi r12,r12,-9468
	r12.s64 = r12.s64 + -9468;
	// rlwinm r0,r9,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_825DDB14;
	case 1:
		goto loc_825DDB28;
	case 2:
		goto loc_825DDB64;
	case 3:
		goto loc_825DDDA0;
	default:
		return;
	}
	// lwz r18,-9452(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -9452);
	// lwz r18,-9432(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -9432);
	// lwz r18,-9372(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -9372);
	// lwz r18,-8800(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -8800);
loc_825DDB14:
	// rlwinm r7,r8,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,17
	ctx.r9.s64 = ctx.r9.s64 + 17;
	// stb r9,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r9.u8);
	// b 0x825ddb70
	goto loc_825DDB70;
loc_825DDB28:
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// addi r8,r25,1
	ctx.r8.s64 = r25.s64 + 1;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r7,r9,2
	ctx.r7.s64 = ctx.r9.s64 + 2;
	// addi r3,r9,18
	ctx.r3.s64 = ctx.r9.s64 + 18;
	// addi r31,r9,34
	r31.s64 = ctx.r9.s64 + 34;
	// stb r7,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r7.u8);
	// addi r9,r9,50
	ctx.r9.s64 = ctx.r9.s64 + 50;
	// stb r3,0(r25)
	PPC_STORE_U8(r25.u32 + 0, ctx.r3.u8);
	// stb r31,1(r25)
	PPC_STORE_U8(r25.u32 + 1, r31.u8);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
	// stb r7,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r7.u8);
	// addi r25,r9,1
	r25.s64 = ctx.r9.s64 + 1;
	// b 0x825dddec
	goto loc_825DDDEC;
loc_825DDB64:
	// stb r23,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, r23.u8);
	// rlwinm r7,r8,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
loc_825DDB70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825ddb8c
	if (!cr6.eq) goto loc_825DDB8C;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r9,31
	ctx.r9.s64 = 31;
	// rlwinm r10,r8,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddb98
	goto loc_825DDB98;
loc_825DDB8C:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
loc_825DDB98:
	// clrlwi r11,r8,31
	r11.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825ddbb8
	if (cr6.eq) goto loc_825DDBB8;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// stb r11,0(r26)
	PPC_STORE_U8(r26.u32 + 0, r11.u8);
	// b 0x825ddbf8
	goto loc_825DDBF8;
loc_825DDBB8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825ddbd4
	if (!cr6.eq) goto loc_825DDBD4;
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r9,31
	ctx.r9.s64 = 31;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddbe0
	goto loc_825DDBE0;
loc_825DDBD4:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
loc_825DDBE0:
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r3,r11
	ctx.r3.s64 = -r11.s64;
	// addi r11,r1,-416
	r11.s64 = ctx.r1.s64 + -416;
	// rlwimi r3,r24,0,31,15
	ctx.r3.u64 = (__builtin_rotateleft32(r24.u32, 0) & 0xFFFFFFFFFFFF0001) | (ctx.r3.u64 & 0xFFFE);
	// sthx r3,r8,r11
	PPC_STORE_U16(ctx.r8.u32 + r11.u32, ctx.r3.u16);
loc_825DDBF8:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825ddc18
	if (!cr6.eq) goto loc_825DDC18;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r10,31
	ctx.r10.s64 = 31;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddc24
	goto loc_825DDC24;
loc_825DDC18:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rlwinm r11,r10,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
loc_825DDC24:
	// clrlwi r9,r8,31
	ctx.r9.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825ddc44
	if (cr6.eq) goto loc_825DDC44;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825ddc84
	goto loc_825DDC84;
loc_825DDC44:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825ddc60
	if (!cr6.eq) goto loc_825DDC60;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r10,31
	ctx.r10.s64 = 31;
	// rlwinm r11,r9,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddc6c
	goto loc_825DDC6C;
loc_825DDC60:
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_825DDC6C:
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r3,r9
	ctx.r3.s64 = -ctx.r9.s64;
	// addi r9,r1,-416
	ctx.r9.s64 = ctx.r1.s64 + -416;
	// rlwimi r3,r24,0,31,15
	ctx.r3.u64 = (__builtin_rotateleft32(r24.u32, 0) & 0xFFFFFFFFFFFF0001) | (ctx.r3.u64 & 0xFFFE);
	// sthx r3,r8,r9
	PPC_STORE_U16(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u16);
loc_825DDC84:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825ddca4
	if (!cr6.eq) goto loc_825DDCA4;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r9,31
	ctx.r9.s64 = 31;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddcb0
	goto loc_825DDCB0;
loc_825DDCA4:
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
loc_825DDCB0:
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825ddcd0
	if (cr6.eq) goto loc_825DDCD0;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stb r10,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r10.u8);
	// b 0x825ddd10
	goto loc_825DDD10;
loc_825DDCD0:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825ddcec
	if (!cr6.eq) goto loc_825DDCEC;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r9,31
	ctx.r9.s64 = 31;
	// rlwinm r11,r10,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddcf8
	goto loc_825DDCF8;
loc_825DDCEC:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
loc_825DDCF8:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r3,r10
	ctx.r3.s64 = -ctx.r10.s64;
	// addi r10,r1,-416
	ctx.r10.s64 = ctx.r1.s64 + -416;
	// rlwimi r3,r24,0,31,15
	ctx.r3.u64 = (__builtin_rotateleft32(r24.u32, 0) & 0xFFFFFFFFFFFF0001) | (ctx.r3.u64 & 0xFFFE);
	// sthx r3,r8,r10
	PPC_STORE_U16(ctx.r8.u32 + ctx.r10.u32, ctx.r3.u16);
loc_825DDD10:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825ddd30
	if (!cr6.eq) goto loc_825DDD30;
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r10,r8,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddd3c
	goto loc_825DDD3C;
loc_825DDD30:
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r9,-1
	r11.s64 = ctx.r9.s64 + -1;
loc_825DDD3C:
	// clrlwi r9,r8,31
	ctx.r9.u64 = ctx.r8.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825ddd5c
	if (cr6.eq) goto loc_825DDD5C;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// stb r9,0(r26)
	PPC_STORE_U8(r26.u32 + 0, ctx.r9.u8);
	// b 0x825dddec
	goto loc_825DDDEC;
loc_825DDD5C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825ddd78
	if (!cr6.eq) goto loc_825DDD78;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r10,r9,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825ddd84
	goto loc_825DDD84;
loc_825DDD78:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DDD84:
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r7,r9
	ctx.r7.s64 = -ctx.r9.s64;
	// addi r3,r1,-416
	ctx.r3.s64 = ctx.r1.s64 + -416;
	// rlwimi r7,r24,0,31,15
	ctx.r7.u64 = (__builtin_rotateleft32(r24.u32, 0) & 0xFFFFFFFFFFFF0001) | (ctx.r7.u64 & 0xFFFE);
	// sthx r7,r8,r3
	PPC_STORE_U16(ctx.r8.u32 + ctx.r3.u32, ctx.r7.u16);
	// b 0x825dddec
	goto loc_825DDDEC;
loc_825DDDA0:
	// rlwinm r8,r8,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825dddc0
	if (!cr6.eq) goto loc_825DDDC0;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r10,r9,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825dddcc
	goto loc_825DDDCC;
loc_825DDDC0:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DDDCC:
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// stb r23,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, r23.u8);
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r7,r9
	ctx.r7.s64 = -ctx.r9.s64;
	// addi r3,r1,-416
	ctx.r3.s64 = ctx.r1.s64 + -416;
	// rlwimi r7,r24,0,31,15
	ctx.r7.u64 = (__builtin_rotateleft32(r24.u32, 0) & 0xFFFFFFFFFFFF0001) | (ctx.r7.u64 & 0xFFFE);
	// sthx r7,r8,r3
	PPC_STORE_U16(ctx.r8.u32 + ctx.r3.u32, ctx.r7.u16);
loc_825DDDE8:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
loc_825DDDEC:
	// cmplw cr6,r5,r25
	cr6.compare<uint32_t>(ctx.r5.u32, r25.u32, ctx.xer);
	// blt cr6,0x825ddaa0
	if (cr6.lt) goto loc_825DDAA0;
	// stw r10,-460(r1)
	PPC_STORE_U32(ctx.r1.u32 + -460, ctx.r10.u32);
	// stw r11,-464(r1)
	PPC_STORE_U32(ctx.r1.u32 + -464, r11.u32);
loc_825DDDFC:
	// lwz r10,-408(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -408);
	// lwz r9,-400(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -400);
	// lwz r8,-392(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -392);
	// lwz r7,-412(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -412);
	// lwz r5,-404(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -404);
	// stw r10,-448(r1)
	PPC_STORE_U32(ctx.r1.u32 + -448, ctx.r10.u32);
	// stw r9,-436(r1)
	PPC_STORE_U32(ctx.r1.u32 + -436, ctx.r9.u32);
	// lwz r3,-396(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -396);
	// stw r8,-456(r1)
	PPC_STORE_U32(ctx.r1.u32 + -456, ctx.r8.u32);
	// stw r7,-432(r1)
	PPC_STORE_U32(ctx.r1.u32 + -432, ctx.r7.u32);
	// stw r5,-452(r1)
	PPC_STORE_U32(ctx.r1.u32 + -452, ctx.r5.u32);
	// lhz r11,-414(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -414);
	// stw r3,-444(r1)
	PPC_STORE_U32(ctx.r1.u32 + -444, ctx.r3.u32);
	// lwz r17,-296(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -296);
	// lwz r18,-304(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// lwz r19,-336(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + -336);
	// sth r11,-440(r1)
	PPC_STORE_U16(ctx.r1.u32 + -440, r11.u16);
	// lwz r14,-464(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -464);
	// lwz r20,-344(r1)
	r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + -344);
	// stw r17,-464(r1)
	PPC_STORE_U32(ctx.r1.u32 + -464, r17.u32);
	// lwz r21,-308(r1)
	r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// lwz r22,-316(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + -316);
	// lwz r23,-348(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -348);
	// lwz r16,-340(r1)
	r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -340);
	// lwz r11,20(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r17,-448(r1)
	r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -448);
	// stw r18,-448(r1)
	PPC_STORE_U32(ctx.r1.u32 + -448, r18.u32);
	// lwz r18,-436(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + -436);
	// stw r19,-436(r1)
	PPC_STORE_U32(ctx.r1.u32 + -436, r19.u32);
	// lwz r19,-456(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + -456);
	// stw r20,-456(r1)
	PPC_STORE_U32(ctx.r1.u32 + -456, r20.u32);
	// lwz r20,-432(r1)
	r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + -432);
	// stw r21,-432(r1)
	PPC_STORE_U32(ctx.r1.u32 + -432, r21.u32);
	// lwz r21,-452(r1)
	r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -452);
	// stw r22,-452(r1)
	PPC_STORE_U32(ctx.r1.u32 + -452, r22.u32);
	// lwz r22,-444(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + -444);
	// stw r23,-444(r1)
	PPC_STORE_U32(ctx.r1.u32 + -444, r23.u32);
	// lwz r23,-332(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// lwz r15,-460(r1)
	r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -460);
	// stw r16,-460(r1)
	PPC_STORE_U32(ctx.r1.u32 + -460, r16.u32);
	// lhz r16,-440(r1)
	r16.u64 = PPC_LOAD_U16(ctx.r1.u32 + -440);
	// lwz r10,-388(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -388);
	// stw r23,-440(r1)
	PPC_STORE_U32(ctx.r1.u32 + -440, r23.u32);
	// lwz r23,-300(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// lwz r9,-368(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -368);
	// lwz r8,-328(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// lwz r7,-384(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -384);
	// lwz r5,-376(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -376);
	// lwz r3,-364(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -364);
	// lwz r31,-324(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lwz r30,-380(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -380);
	// lwz r29,-372(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -372);
	// lwz r28,-360(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + -360);
	// lwz r27,-352(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + -352);
	// lwz r26,-320(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// stw r23,-428(r1)
	PPC_STORE_U32(ctx.r1.u32 + -428, r23.u32);
	// lwz r25,-312(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -312);
	// lwz r24,-356(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -356);
	// lwz r23,-292(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// stw r6,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r6.u32);
	// stw r15,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r15.u32);
	// stw r14,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, r14.u32);
	// sth r16,2(r11)
	PPC_STORE_U16(r11.u32 + 2, r16.u16);
	// stw r17,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r17.u32);
	// stw r18,8(r11)
	PPC_STORE_U32(r11.u32 + 8, r18.u32);
	// stw r19,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r19.u32);
	// stw r20,16(r11)
	PPC_STORE_U32(r11.u32 + 16, r20.u32);
	// stw r21,20(r11)
	PPC_STORE_U32(r11.u32 + 20, r21.u32);
	// stw r22,24(r11)
	PPC_STORE_U32(r11.u32 + 24, r22.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// stw r9,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// stw r8,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r8.u32);
	// stw r7,40(r11)
	PPC_STORE_U32(r11.u32 + 40, ctx.r7.u32);
	// stw r5,44(r11)
	PPC_STORE_U32(r11.u32 + 44, ctx.r5.u32);
	// stw r3,48(r11)
	PPC_STORE_U32(r11.u32 + 48, ctx.r3.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(r11.u32 + 52, r31.u32);
	// stw r30,56(r11)
	PPC_STORE_U32(r11.u32 + 56, r30.u32);
	// stw r29,60(r11)
	PPC_STORE_U32(r11.u32 + 60, r29.u32);
	// stw r28,64(r11)
	PPC_STORE_U32(r11.u32 + 64, r28.u32);
	// stw r27,68(r11)
	PPC_STORE_U32(r11.u32 + 68, r27.u32);
	// stw r26,72(r11)
	PPC_STORE_U32(r11.u32 + 72, r26.u32);
	// lwz r10,-444(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -444);
	// lwz r9,-452(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -452);
	// lwz r8,-432(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -432);
	// lwz r7,-456(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -456);
	// lwz r5,-436(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -436);
	// stw r10,84(r11)
	PPC_STORE_U32(r11.u32 + 84, ctx.r10.u32);
	// stw r9,88(r11)
	PPC_STORE_U32(r11.u32 + 88, ctx.r9.u32);
	// stw r8,92(r11)
	PPC_STORE_U32(r11.u32 + 92, ctx.r8.u32);
	// stw r7,96(r11)
	PPC_STORE_U32(r11.u32 + 96, ctx.r7.u32);
	// lwz r3,-448(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -448);
	// lwz r10,-464(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -464);
	// lwz r9,-460(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -460);
	// lwz r8,-440(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -440);
	// lwz r7,-428(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -428);
	// stw r25,76(r11)
	PPC_STORE_U32(r11.u32 + 76, r25.u32);
	// stw r24,80(r11)
	PPC_STORE_U32(r11.u32 + 80, r24.u32);
	// stw r5,100(r11)
	PPC_STORE_U32(r11.u32 + 100, ctx.r5.u32);
	// stw r3,104(r11)
	PPC_STORE_U32(r11.u32 + 104, ctx.r3.u32);
	// stw r10,108(r11)
	PPC_STORE_U32(r11.u32 + 108, ctx.r10.u32);
	// stw r9,112(r11)
	PPC_STORE_U32(r11.u32 + 112, ctx.r9.u32);
	// stw r8,116(r11)
	PPC_STORE_U32(r11.u32 + 116, ctx.r8.u32);
	// stw r7,120(r11)
	PPC_STORE_U32(r11.u32 + 120, ctx.r7.u32);
	// stw r23,124(r11)
	PPC_STORE_U32(r11.u32 + 124, r23.u32);
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825DDFA0"))) PPC_WEAK_FUNC(sub_825DDFA0);
PPC_FUNC_IMPL(__imp__sub_825DDFA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x825DDFA8;
	// lwz r11,8(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r25,0
	r25.s64 = 0;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r31,4(r4)
	r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r25
	r30.u64 = r25.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bge cr6,0x825ddff0
	if (!cr6.lt) goto loc_825DDFF0;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// subfic r7,r11,3
	xer.ca = r11.u32 <= 3;
	ctx.r7.s64 = 3 - r11.s64;
	// slw r6,r9,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// srw r7,r9,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r7.u8 & 0x3F));
	// or r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 | ctx.r8.u64;
	// addi r11,r11,29
	r11.s64 = r11.s64 + 29;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// b 0x825ddffc
	goto loc_825DDFFC;
loc_825DDFF0:
	// clrlwi r9,r10,29
	ctx.r9.u64 = ctx.r10.u32 & 0x7;
	// rlwinm r7,r10,29,3,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r11,r11,-3
	r11.s64 = r11.s64 + -3;
loc_825DDFFC:
	// li r6,16
	ctx.r6.s64 = 16;
	// addic. r10,r9,1
	xer.ca = ctx.r9.u32 > 4294967294;
	ctx.r10.s64 = ctx.r9.s64 + 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r29,96
	r29.s64 = 96;
	// stb r6,-236(r1)
	PPC_STORE_U8(ctx.r1.u32 + -236, ctx.r6.u8);
	// li r27,176
	r27.s64 = 176;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r29,-235(r1)
	PPC_STORE_U8(ctx.r1.u32 + -235, r29.u8);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// stb r27,-234(r1)
	PPC_STORE_U8(ctx.r1.u32 + -234, r27.u8);
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r28,r1,-236
	r28.s64 = ctx.r1.s64 + -236;
	// stb r6,-233(r1)
	PPC_STORE_U8(ctx.r1.u32 + -233, ctx.r6.u8);
	// addi r26,r1,-232
	r26.s64 = ctx.r1.s64 + -232;
	// mr r29,r25
	r29.u64 = r25.u64;
	// slw r27,r9,r8
	r27.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// beq 0x825de4ac
	if (cr0.eq) goto loc_825DE4AC;
loc_825DE040:
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x825de0c0
	if (!cr6.gt) goto loc_825DE0C0;
loc_825DE04C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de068
	if (!cr6.eq) goto loc_825DE068;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de074
	goto loc_825DE074;
loc_825DE068:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE074:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825de0b4
	if (cr6.eq) goto loc_825DE0B4;
	// addi r10,r1,-160
	ctx.r10.s64 = ctx.r1.s64 + -160;
	// lbzx r8,r6,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// neg r10,r27
	ctx.r10.s64 = -r27.s64;
	// lbzx r9,r8,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x825de0a0
	if (cr6.lt) goto loc_825DE0A0;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825DE0A0:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, ctx.xer);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stbx r10,r8,r3
	PPC_STORE_U8(ctx.r8.u32 + ctx.r3.u32, ctx.r10.u8);
	// beq cr6,0x825de4ac
	if (cr6.eq) goto loc_825DE4AC;
loc_825DE0B4:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpw cr6,r6,r29
	cr6.compare<int32_t>(ctx.r6.s32, r29.s32, ctx.xer);
	// blt cr6,0x825de04c
	if (cr6.lt) goto loc_825DE04C;
loc_825DE0C0:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, ctx.xer);
	// bge cr6,0x825de4a0
	if (!cr6.lt) goto loc_825DE4A0;
	// addi r10,r1,-160
	ctx.r10.s64 = ctx.r1.s64 + -160;
	// add r8,r29,r10
	ctx.r8.u64 = r29.u64 + ctx.r10.u64;
loc_825DE0D4:
	// lbz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825de494
	if (cr6.eq) goto loc_825DE494;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de0fc
	if (!cr6.eq) goto loc_825DE0FC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de108
	goto loc_825DE108;
loc_825DE0FC:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE108:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825de494
	if (cr6.eq) goto loc_825DE494;
	// clrlwi r10,r9,30
	ctx.r10.u64 = ctx.r9.u32 & 0x3;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// bgt cr6,0x825de494
	if (cr6.gt) goto loc_825DE494;
	// lis r12,-32162
	r12.s64 = -2107768832;
	// addi r12,r12,-7880
	r12.s64 = r12.s64 + -7880;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_825DE148;
	case 1:
		goto loc_825DE15C;
	case 2:
		goto loc_825DE198;
	case 3:
		goto loc_825DE434;
	default:
		return;
	}
	// lwz r18,-7864(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -7864);
	// lwz r18,-7844(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -7844);
	// lwz r18,-7784(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -7784);
	// lwz r18,-7116(r29)
	r18.u64 = PPC_LOAD_U32(r29.u32 + -7116);
loc_825DE148:
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,17
	ctx.r10.s64 = ctx.r10.s64 + 17;
	// stb r10,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r10.u8);
	// b 0x825de1a4
	goto loc_825DE1A4;
loc_825DE15C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r9,r26,1
	ctx.r9.s64 = r26.s64 + 1;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r23,r10,2
	r23.s64 = ctx.r10.s64 + 2;
	// addi r22,r10,18
	r22.s64 = ctx.r10.s64 + 18;
	// addi r21,r10,34
	r21.s64 = ctx.r10.s64 + 34;
	// stb r23,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, r23.u8);
	// addi r10,r10,50
	ctx.r10.s64 = ctx.r10.s64 + 50;
	// stb r22,0(r26)
	PPC_STORE_U8(r26.u32 + 0, r22.u8);
	// stb r21,1(r26)
	PPC_STORE_U8(r26.u32 + 1, r21.u8);
	// mr r23,r10
	r23.u64 = ctx.r10.u64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// stb r23,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, r23.u8);
	// addi r26,r10,1
	r26.s64 = ctx.r10.s64 + 1;
	// b 0x825de498
	goto loc_825DE498;
loc_825DE198:
	// stb r25,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, r25.u8);
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
loc_825DE1A4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de1c0
	if (!cr6.eq) goto loc_825DE1C0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de1cc
	goto loc_825DE1CC;
loc_825DE1C0:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE1CC:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825de1ec
	if (cr6.eq) goto loc_825DE1EC;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r28,-1
	r28.s64 = r28.s64 + -1;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stb r10,0(r28)
	PPC_STORE_U8(r28.u32 + 0, ctx.r10.u8);
	// b 0x825de244
	goto loc_825DE244;
loc_825DE1EC:
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de214
	if (!cr6.eq) goto loc_825DE214;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de220
	goto loc_825DE220;
loc_825DE214:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE220:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// neg r10,r27
	ctx.r10.s64 = -r27.s64;
	// bne cr6,0x825de234
	if (!cr6.eq) goto loc_825DE234;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825DE234:
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, ctx.xer);
	// stbx r10,r9,r3
	PPC_STORE_U8(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// beq cr6,0x825de4ac
	if (cr6.eq) goto loc_825DE4AC;
loc_825DE244:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de264
	if (!cr6.eq) goto loc_825DE264;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de270
	goto loc_825DE270;
loc_825DE264:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE270:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825de290
	if (cr6.eq) goto loc_825DE290;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r28,-1
	r28.s64 = r28.s64 + -1;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stb r10,0(r28)
	PPC_STORE_U8(r28.u32 + 0, ctx.r10.u8);
	// b 0x825de2e8
	goto loc_825DE2E8;
loc_825DE290:
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de2b8
	if (!cr6.eq) goto loc_825DE2B8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de2c4
	goto loc_825DE2C4;
loc_825DE2B8:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE2C4:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// neg r10,r27
	ctx.r10.s64 = -r27.s64;
	// bne cr6,0x825de2d8
	if (!cr6.eq) goto loc_825DE2D8;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825DE2D8:
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, ctx.xer);
	// stbx r10,r9,r3
	PPC_STORE_U8(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// beq cr6,0x825de4ac
	if (cr6.eq) goto loc_825DE4AC;
loc_825DE2E8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de308
	if (!cr6.eq) goto loc_825DE308;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de314
	goto loc_825DE314;
loc_825DE308:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE314:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825de334
	if (cr6.eq) goto loc_825DE334;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r28,-1
	r28.s64 = r28.s64 + -1;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stb r10,0(r28)
	PPC_STORE_U8(r28.u32 + 0, ctx.r10.u8);
	// b 0x825de38c
	goto loc_825DE38C;
loc_825DE334:
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de35c
	if (!cr6.eq) goto loc_825DE35C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de368
	goto loc_825DE368;
loc_825DE35C:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE368:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// neg r10,r27
	ctx.r10.s64 = -r27.s64;
	// bne cr6,0x825de37c
	if (!cr6.eq) goto loc_825DE37C;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825DE37C:
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, ctx.xer);
	// stbx r10,r9,r3
	PPC_STORE_U8(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// beq cr6,0x825de4ac
	if (cr6.eq) goto loc_825DE4AC;
loc_825DE38C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de3ac
	if (!cr6.eq) goto loc_825DE3AC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de3b8
	goto loc_825DE3B8;
loc_825DE3AC:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE3B8:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825de3d8
	if (cr6.eq) goto loc_825DE3D8;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r28,-1
	r28.s64 = r28.s64 + -1;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stb r10,0(r28)
	PPC_STORE_U8(r28.u32 + 0, ctx.r10.u8);
	// b 0x825de498
	goto loc_825DE498;
loc_825DE3D8:
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825de400
	if (!cr6.eq) goto loc_825DE400;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de40c
	goto loc_825DE40C;
loc_825DE400:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE40C:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// neg r10,r27
	ctx.r10.s64 = -r27.s64;
	// bne cr6,0x825de420
	if (!cr6.eq) goto loc_825DE420;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825DE420:
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, ctx.xer);
	// stbx r10,r9,r3
	PPC_STORE_U8(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// beq cr6,0x825de4ac
	if (cr6.eq) goto loc_825DE4AC;
	// b 0x825de498
	goto loc_825DE498;
loc_825DE434:
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bne cr6,0x825de460
	if (!cr6.eq) goto loc_825DE460;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// li r11,31
	r11.s64 = 31;
	// rlwinm r7,r10,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x825de46c
	goto loc_825DE46C;
loc_825DE460:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825DE46C:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// neg r10,r27
	ctx.r10.s64 = -r27.s64;
	// bne cr6,0x825de480
	if (!cr6.eq) goto loc_825DE480;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_825DE480:
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, ctx.xer);
	// stbx r10,r9,r3
	PPC_STORE_U8(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// beq cr6,0x825de4ac
	if (cr6.eq) goto loc_825DE4AC;
	// stb r25,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, r25.u8);
loc_825DE494:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
loc_825DE498:
	// cmplw cr6,r6,r26
	cr6.compare<uint32_t>(ctx.r6.u32, r26.u32, ctx.xer);
	// blt cr6,0x825de0d4
	if (cr6.lt) goto loc_825DE0D4;
loc_825DE4A0:
	// srawi r27,r27,1
	xer.ca = (r27.s32 < 0) & ((r27.u32 & 0x1) != 0);
	r27.s64 = r27.s32 >> 1;
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// bne 0x825de040
	if (!cr0.eq) goto loc_825DE040;
loc_825DE4AC:
	// stw r31,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, r31.u32);
	// stw r7,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r7.u32);
	// stw r11,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, r11.u32);
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825DE4BC"))) PPC_WEAK_FUNC(sub_825DE4BC);
PPC_FUNC_IMPL(__imp__sub_825DE4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825DE4C0"))) PPC_WEAK_FUNC(sub_825DE4C0);
PPC_FUNC_IMPL(__imp__sub_825DE4C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r14{};
	PPCRegister r15{};
	PPCRegister r16{};
	PPCRegister r17{};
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
	PPCVRegister v63{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825DE4C8;
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// vspltisw128 v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x0)));
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stvx128 v63,r0,r11
	simde_mm_store_si128((simde__m128i*)(base + ((r11.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// stvx128 v63,r0,r10
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stvx128 v63,r0,r9
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stvx128 v63,r0,r8
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// bl 0x825ddfa0
	ctx.lr = 0x825DE51C;
	sub_825DDFA0(ctx, base);
	// add r3,r30,r28
	ctx.r3.u64 = r30.u64 + r28.u64;
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// lbz r9,3(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 3);
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// lbz r6,2(r31)
	ctx.r6.u64 = PPC_LOAD_U8(r31.u32 + 2);
	// lbz r21,0(r31)
	r21.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lbz r27,6(r31)
	r27.u64 = PPC_LOAD_U8(r31.u32 + 6);
	// lbz r4,7(r31)
	ctx.r4.u64 = PPC_LOAD_U8(r31.u32 + 7);
	// lbz r8,1(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// lbz r7,115(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 115);
	// lbz r22,1(r31)
	r22.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// lbzx r5,r31,r29
	ctx.r5.u64 = PPC_LOAD_U8(r31.u32 + r29.u32);
	// lbz r24,4(r31)
	r24.u64 = PPC_LOAD_U8(r31.u32 + 4);
	// lbz r26,5(r31)
	r26.u64 = PPC_LOAD_U8(r31.u32 + 5);
	// lbz r31,3(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// lbz r23,117(r1)
	r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// lbz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// lbz r19,120(r1)
	r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 120);
	// add r16,r9,r23
	r16.u64 = ctx.r9.u64 + r23.u64;
	// lbz r28,112(r1)
	r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// add r17,r6,r3
	r17.u64 = ctx.r6.u64 + ctx.r3.u64;
	// lbz r18,124(r1)
	r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + 124);
	// mr r23,r19
	r23.u64 = r19.u64;
	// lbz r3,125(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 125);
	// add r21,r21,r28
	r21.u64 = r21.u64 + r28.u64;
	// lbz r19,118(r1)
	r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 118);
	// add r28,r27,r18
	r28.u64 = r27.u64 + r18.u64;
	// lbz r20,113(r1)
	r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
	// add r27,r4,r3
	r27.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stb r17,2(r30)
	PPC_STORE_U8(r30.u32 + 2, r17.u8);
	// add r17,r8,r7
	r17.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stb r16,3(r30)
	PPC_STORE_U8(r30.u32 + 3, r16.u8);
	// add r16,r10,r19
	r16.u64 = ctx.r10.u64 + r19.u64;
	// lbz r25,121(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 121);
	// add r22,r22,r20
	r22.u64 = r22.u64 + r20.u64;
	// lbz r9,114(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 114);
	// add r24,r24,r23
	r24.u64 = r24.u64 + r23.u64;
	// lbz r8,6(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// add r26,r26,r25
	r26.u64 = r26.u64 + r25.u64;
	// lbz r10,7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 7);
	// add r25,r9,r5
	r25.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// lbz r6,5(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stb r21,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r21.u8);
	// stb r22,1(r30)
	PPC_STORE_U8(r30.u32 + 1, r22.u8);
	// lbz r7,126(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 126);
	// lbz r9,127(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 127);
	// lbz r30,119(r1)
	r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r26.u8);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r3,122(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 122);
	// add r15,r31,r30
	r15.u64 = r31.u64 + r30.u64;
	// lbz r5,123(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 123);
	// lbz r29,0(r11)
	r29.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r26,1(r11)
	r26.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// lbz r21,2(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// lbz r20,3(r11)
	r20.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// lbz r19,4(r11)
	r19.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// add r14,r6,r5
	r14.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r31,5(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// lbz r18,6(r11)
	r18.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lbz r6,7(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 7);
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lbz r23,156(r1)
	r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 156);
	// lbz r30,136(r1)
	r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 136);
	// lbz r27,80(r1)
	r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r3,137(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 137);
	// extsb r30,r30
	r30.s64 = r30.s8;
	// stb r5,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r5.u8);
	// stb r23,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r23.u8);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// mr r30,r19
	r30.u64 = r19.u64;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lbz r22,157(r1)
	r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + 157);
	// stb r6,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r6.u8);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lbz r6,128(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 128);
	// stb r27,5(r11)
	PPC_STORE_U8(r11.u32 + 5, r27.u8);
	// stb r22,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r22.u8);
	// mr r22,r29
	r22.u64 = r29.u64;
	// stb r28,6(r11)
	PPC_STORE_U8(r11.u32 + 6, r28.u8);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// stb r24,4(r11)
	PPC_STORE_U8(r11.u32 + 4, r24.u8);
	// mr r24,r26
	r24.u64 = r26.u64;
	// stb r25,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r25.u8);
	// mr r26,r21
	r26.u64 = r21.u64;
	// stb r7,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r7.u8);
	// mr r28,r20
	r28.u64 = r20.u64;
	// lwz r6,104(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// add r30,r30,r29
	r30.u64 = r30.u64 + r29.u64;
	// lwz r7,100(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stb r9,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r9.u8);
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r21,132(r1)
	r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 132);
	// lbz r20,133(r1)
	r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + 133);
	// stbx r9,r11,r8
	PPC_STORE_U8(r11.u32 + ctx.r8.u32, ctx.r9.u8);
	// add r11,r6,r7
	r11.u64 = ctx.r6.u64 + ctx.r7.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// lbz r5,129(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 129);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lbz r27,81(r1)
	r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// stb r4,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r4.u8);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// lbz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r6,r20
	ctx.r6.u64 = r20.u64;
	// lwz r19,96(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r16,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r16.u8);
	// add r28,r28,r27
	r28.u64 = r28.u64 + r27.u64;
	// stb r14,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r14.u8);
	// add r16,r5,r4
	r16.u64 = ctx.r5.u64 + ctx.r4.u64;
	// stb r17,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r17.u8);
	// add r14,r9,r6
	r14.u64 = ctx.r9.u64 + ctx.r6.u64;
	// stb r15,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r15.u8);
	// add r3,r3,r31
	ctx.r3.u64 = ctx.r3.u64 + r31.u64;
	// add r27,r24,r23
	r27.u64 = r24.u64 + r23.u64;
	// lbz r21,138(r1)
	r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 138);
	// add r22,r19,r22
	r22.u64 = r19.u64 + r22.u64;
	// lbz r18,158(r1)
	r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + 158);
	// lbz r20,159(r1)
	r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + 159);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbz r17,139(r1)
	r17.u64 = PPC_LOAD_U8(ctx.r1.u32 + 139);
	// add r26,r26,r25
	r26.u64 = r26.u64 + r25.u64;
	// lbz r15,130(r1)
	r15.u64 = PPC_LOAD_U8(ctx.r1.u32 + 130);
	// lbz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 2);
	// lbz r6,3(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 3);
	// lbz r29,1(r11)
	r29.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// lbz r31,4(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// lbz r23,5(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 5);
	// lbz r19,131(r1)
	r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 131);
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// lbz r5,135(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 135);
	// add r9,r11,r7
	ctx.r9.u64 = r11.u64 + ctx.r7.u64;
	// lbz r25,6(r11)
	r25.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// stb r3,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r3.u8);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stb r30,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r30.u8);
	// add r30,r31,r15
	r30.u64 = r31.u64 + r15.u64;
	// stb r28,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, r28.u8);
	// mr r28,r18
	r28.u64 = r18.u64;
	// stb r5,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r5.u8);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// lbz r20,0(r9)
	r20.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// add r28,r4,r28
	r28.u64 = ctx.r4.u64 + r28.u64;
	// stb r25,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, r25.u8);
	// mr r25,r21
	r25.u64 = r21.u64;
	// lbz r21,7(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 7);
	// add r3,r3,r19
	ctx.r3.u64 = ctx.r3.u64 + r19.u64;
	// lbz r11,134(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 134);
	// add r25,r25,r24
	r25.u64 = r25.u64 + r24.u64;
	// add r24,r6,r5
	r24.u64 = ctx.r6.u64 + ctx.r5.u64;
	// stb r26,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, r26.u8);
	// stb r20,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, r20.u8);
	// mr r31,r25
	r31.u64 = r25.u64;
	// lbz r20,1(r9)
	r20.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// mr r26,r17
	r26.u64 = r17.u64;
	// stb r22,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r22.u8);
	// mr r25,r24
	r25.u64 = r24.u64;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r11.u8);
	// add r11,r10,r8
	r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// stb r27,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r27.u8);
	// add r27,r29,r26
	r27.u64 = r29.u64 + r26.u64;
	// stb r16,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, r16.u8);
	// stb r20,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r20.u8);
	// stb r14,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, r14.u8);
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// stb r31,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r31.u8);
	// lbz r22,164(r1)
	r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + 164);
	// lbz r24,7(r9)
	r24.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// lbz r26,141(r1)
	r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + 141);
	// lbz r20,2(r9)
	r20.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// lbz r29,140(r1)
	r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 140);
	// lbz r23,80(r1)
	r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r19,145(r1)
	r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 145);
	// add r6,r21,r23
	ctx.r6.u64 = r21.u64 + r23.u64;
	// lbz r21,165(r1)
	r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 165);
	// lbz r23,161(r1)
	r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 161);
	// lbz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// lbz r18,3(r9)
	r18.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// lbz r31,83(r1)
	r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// lbz r17,4(r9)
	r17.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// lbz r15,160(r1)
	r15.u64 = PPC_LOAD_U8(ctx.r1.u32 + 160);
	// lbz r4,81(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// stb r21,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, r21.u8);
	// mr r21,r31
	r21.u64 = r31.u64;
	// add r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 + ctx.r4.u64;
	// lbz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 144);
	// lbz r31,84(r1)
	r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// stb r23,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r23.u8);
	// mr r23,r26
	r23.u64 = r26.u64;
	// stb r22,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, r22.u8);
	// mr r22,r29
	r22.u64 = r29.u64;
	// stb r27,1(r11)
	PPC_STORE_U8(r11.u32 + 1, r27.u8);
	// mr r26,r20
	r26.u64 = r20.u64;
	// stb r24,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, r24.u8);
	// mr r27,r19
	r27.u64 = r19.u64;
	// stb r28,2(r11)
	PPC_STORE_U8(r11.u32 + 2, r28.u8);
	// mr r24,r31
	r24.u64 = r31.u64;
	// stb r25,3(r11)
	PPC_STORE_U8(r11.u32 + 3, r25.u8);
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// stb r30,4(r11)
	PPC_STORE_U8(r11.u32 + 4, r30.u8);
	// mr r28,r18
	r28.u64 = r18.u64;
	// lbz r16,5(r9)
	r16.u64 = PPC_LOAD_U8(ctx.r9.u32 + 5);
	// mr r30,r17
	r30.u64 = r17.u64;
	// lbz r14,6(r9)
	r14.u64 = PPC_LOAD_U8(ctx.r9.u32 + 6);
	// mr r29,r15
	r29.u64 = r15.u64;
	// lbzx r20,r9,r7
	r20.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// lbz r19,1(r10)
	r19.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// stb r3,5(r11)
	PPC_STORE_U8(r11.u32 + 5, ctx.r3.u8);
	// stb r5,6(r11)
	PPC_STORE_U8(r11.u32 + 6, ctx.r5.u8);
	// stb r6,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r6.u8);
	// lbz r9,7(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// add r22,r22,r21
	r22.u64 = r22.u64 + r21.u64;
	// lbz r31,84(r1)
	r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// lbz r6,83(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// std r8,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lbz r4,82(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// add r26,r26,r25
	r26.u64 = r26.u64 + r25.u64;
	// stb r9,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r9.u8);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// lbz r18,2(r10)
	r18.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// add r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 + ctx.r4.u64;
	// lbz r17,3(r10)
	r17.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// add r24,r24,r23
	r24.u64 = r24.u64 + r23.u64;
	// lbz r15,4(r10)
	r15.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// add r28,r28,r27
	r28.u64 = r28.u64 + r27.u64;
	// lbz r16,5(r10)
	r16.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// add r3,r3,r31
	ctx.r3.u64 = ctx.r3.u64 + r31.u64;
	// lbz r21,6(r10)
	r21.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lbz r6,81(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// add r30,r30,r29
	r30.u64 = r30.u64 + r29.u64;
	// lbz r23,146(r1)
	r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 146);
	// lbz r25,147(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 147);
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lbz r8,143(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 143);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// mr r27,r25
	r27.u64 = r25.u64;
	// lbz r25,167(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 167);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// stb r9,6(r11)
	PPC_STORE_U8(r11.u32 + 6, ctx.r9.u8);
	// mr r21,r20
	r21.u64 = r20.u64;
	// stb r26,2(r11)
	PPC_STORE_U8(r11.u32 + 2, r26.u8);
	// mr r26,r18
	r26.u64 = r18.u64;
	// stb r6,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r6.u8);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// lbz r18,163(r1)
	r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + 163);
	// stb r28,3(r11)
	PPC_STORE_U8(r11.u32 + 3, r28.u8);
	// mr r28,r17
	r28.u64 = r17.u64;
	// lbz r14,142(r1)
	r14.u64 = PPC_LOAD_U8(ctx.r1.u32 + 142);
	// lbz r4,166(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 166);
	// add r28,r28,r27
	r28.u64 = r28.u64 + r27.u64;
	// stb r30,4(r11)
	PPC_STORE_U8(r11.u32 + 4, r30.u8);
	// mr r30,r15
	r30.u64 = r15.u64;
	// lbz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// add r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 + ctx.r4.u64;
	// stb r23,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r23.u8);
	// mr r23,r8
	r23.u64 = ctx.r8.u64;
	// lbz r25,84(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lbz r8,3(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// add r26,r26,r25
	r26.u64 = r26.u64 + r25.u64;
	// stb r31,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r31.u8);
	// mr r31,r18
	r31.u64 = r18.u64;
	// lbz r18,6(r10)
	r18.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// stb r8,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r8.u8);
	// lbz r29,162(r1)
	r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 162);
	// ld r8,104(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// stb r22,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r22.u8);
	// mr r22,r14
	r22.u64 = r14.u64;
	// stb r24,1(r11)
	PPC_STORE_U8(r11.u32 + 1, r24.u8);
	// mr r24,r19
	r24.u64 = r19.u64;
	// stb r3,5(r11)
	PPC_STORE_U8(r11.u32 + 5, ctx.r3.u8);
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// stb r18,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r18.u8);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lbz r17,148(r1)
	r17.u64 = PPC_LOAD_U8(ctx.r1.u32 + 148);
	// add r30,r30,r29
	r30.u64 = r30.u64 + r29.u64;
	// lbz r20,1(r10)
	r20.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r19,149(r1)
	r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 149);
	// lbz r14,2(r10)
	r14.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r15,4(r10)
	r15.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// lbz r16,5(r10)
	r16.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// lbz r18,7(r10)
	r18.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// lbz r27,152(r1)
	r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + 152);
	// lbz r4,153(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 153);
	// lbz r6,168(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 168);
	// lbz r25,169(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 169);
	// add r3,r3,r31
	ctx.r3.u64 = ctx.r3.u64 + r31.u64;
	// lbz r29,172(r1)
	r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 172);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// stb r26,2(r11)
	PPC_STORE_U8(r11.u32 + 2, r26.u8);
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// lbz r17,84(r1)
	r17.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// stb r27,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r27.u8);
	// add r22,r22,r21
	r22.u64 = r22.u64 + r21.u64;
	// add r24,r24,r23
	r24.u64 = r24.u64 + r23.u64;
	// stb r28,3(r11)
	PPC_STORE_U8(r11.u32 + 3, r28.u8);
	// stb r30,4(r11)
	PPC_STORE_U8(r11.u32 + 4, r30.u8);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// stb r3,5(r11)
	PPC_STORE_U8(r11.u32 + 5, ctx.r3.u8);
	// add r7,r5,r17
	ctx.r7.u64 = ctx.r5.u64 + r17.u64;
	// stb r31,6(r11)
	PPC_STORE_U8(r11.u32 + 6, r31.u8);
	// clrlwi r28,r4,24
	r28.u64 = ctx.r4.u32 & 0xFF;
	// stb r9,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r9.u8);
	// clrlwi r30,r6,24
	r30.u64 = ctx.r6.u32 & 0xFF;
	// stb r22,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r22.u8);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// stb r24,1(r11)
	PPC_STORE_U8(r11.u32 + 1, r24.u8);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lbz r17,82(r1)
	r17.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// mr r27,r14
	r27.u64 = r14.u64;
	// stb r4,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r4.u8);
	// mr r31,r15
	r31.u64 = r15.u64;
	// lbz r21,173(r1)
	r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 173);
	// mr r4,r16
	ctx.r4.u64 = r16.u64;
	// stb r6,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r6.u8);
	// add r31,r31,r30
	r31.u64 = r31.u64 + r30.u64;
	// lbz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stb r7,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// mr r9,r18
	ctx.r9.u64 = r18.u64;
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// lbz r30,174(r1)
	r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 174);
	// lbz r3,175(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 175);
	// add r24,r20,r19
	r24.u64 = r20.u64 + r19.u64;
	// stb r31,4(r11)
	PPC_STORE_U8(r11.u32 + 4, r31.u8);
	// lbz r23,0(r10)
	r23.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r22,1(r10)
	r22.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r20,2(r10)
	r20.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r26,84(r1)
	r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// stb r29,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r29.u8);
	// mr r29,r17
	r29.u64 = r17.u64;
	// add r27,r27,r26
	r27.u64 = r27.u64 + r26.u64;
	// lbz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// add r29,r29,r28
	r29.u64 = r29.u64 + r28.u64;
	// lbz r26,170(r1)
	r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + 170);
	// lbz r28,171(r1)
	r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 171);
	// add r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 + ctx.r5.u64;
	// add r5,r9,r7
	ctx.r5.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lbz r19,3(r10)
	r19.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r17,4(r10)
	r17.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// clrlwi r31,r26,24
	r31.u64 = r26.u32 & 0xFF;
	// lbz r25,150(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 150);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// lbz r14,151(r1)
	r14.u64 = PPC_LOAD_U8(ctx.r1.u32 + 151);
	// lbz r18,154(r1)
	r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + 154);
	// lbz r21,155(r1)
	r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + 155);
	// stb r4,5(r11)
	PPC_STORE_U8(r11.u32 + 5, ctx.r4.u8);
	// clrlwi r4,r28,24
	ctx.r4.u64 = r28.u32 & 0xFF;
	// stb r6,6(r11)
	PPC_STORE_U8(r11.u32 + 6, ctx.r6.u8);
	// clrlwi r6,r30,24
	ctx.r6.u64 = r30.u32 & 0xFF;
	// stb r24,1(r11)
	PPC_STORE_U8(r11.u32 + 1, r24.u8);
	// stb r27,2(r11)
	PPC_STORE_U8(r11.u32 + 2, r27.u8);
	// stb r29,3(r11)
	PPC_STORE_U8(r11.u32 + 3, r29.u8);
	// stb r5,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r5.u8);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lbz r15,5(r10)
	r15.u64 = PPC_LOAD_U8(ctx.r10.u32 + 5);
	// add r8,r25,r23
	ctx.r8.u64 = r25.u64 + r23.u64;
	// lbz r16,6(r10)
	r16.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// stb r26,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r26.u8);
	// add r26,r22,r14
	r26.u64 = r22.u64 + r14.u64;
	// stb r28,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, r28.u8);
	// add r28,r20,r18
	r28.u64 = r20.u64 + r18.u64;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, r30.u8);
	// add r30,r19,r21
	r30.u64 = r19.u64 + r21.u64;
	// stb r3,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r3.u8);
	// add r3,r17,r31
	ctx.r3.u64 = r17.u64 + r31.u64;
	// lbz r10,7(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// add r5,r15,r4
	ctx.r5.u64 = r15.u64 + ctx.r4.u64;
	// stb r8,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r8.u8);
	// add r4,r16,r6
	ctx.r4.u64 = r16.u64 + ctx.r6.u64;
	// stb r26,1(r11)
	PPC_STORE_U8(r11.u32 + 1, r26.u8);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r28,2(r11)
	PPC_STORE_U8(r11.u32 + 2, r28.u8);
	// stb r30,3(r11)
	PPC_STORE_U8(r11.u32 + 3, r30.u8);
	// stb r3,4(r11)
	PPC_STORE_U8(r11.u32 + 4, ctx.r3.u8);
	// stb r5,5(r11)
	PPC_STORE_U8(r11.u32 + 5, ctx.r5.u8);
	// stb r4,6(r11)
	PPC_STORE_U8(r11.u32 + 6, ctx.r4.u8);
	// stb r10,7(r11)
	PPC_STORE_U8(r11.u32 + 7, ctx.r10.u8);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x825a8a10
	return;
}

