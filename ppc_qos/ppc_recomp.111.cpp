#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825542E0"))) PPC_WEAK_FUNC(sub_825542E0);
PPC_FUNC_IMPL(__imp__sub_825542E0) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,16572
	ctx.r4.s64 = r11.s64 + 16572;
	// bl 0x8254ecf0
	ctx.lr = 0x82554300;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,16568
	r11.s64 = r11.s64 + 16568;
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8255432C"))) PPC_WEAK_FUNC(sub_8255432C);
PPC_FUNC_IMPL(__imp__sub_8255432C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554330"))) PPC_WEAK_FUNC(sub_82554330);
PPC_FUNC_IMPL(__imp__sub_82554330) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r11,r11,16568
	r11.s64 = r11.s64 + 16568;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x824240e0
	ctx.lr = 0x82554358;
	sub_824240E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82554360;
	sub_8254EC10(ctx, base);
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

__attribute__((alias("__imp__sub_82554374"))) PPC_WEAK_FUNC(sub_82554374);
PPC_FUNC_IMPL(__imp__sub_82554374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554378"))) PPC_WEAK_FUNC(sub_82554378);
PPC_FUNC_IMPL(__imp__sub_82554378) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825543d0
	if (!cr6.eq) goto loc_825543D0;
	// li r11,0
	r11.s64 = 0;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82424738
	ctx.lr = 0x825543BC;
	sub_82424738(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825543d0
	if (cr0.eq) goto loc_825543D0;
	// bl 0x82424790
	ctx.lr = 0x825543CC;
	sub_82424790(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_825543D0:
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

__attribute__((alias("__imp__sub_825543E4"))) PPC_WEAK_FUNC(sub_825543E4);
PPC_FUNC_IMPL(__imp__sub_825543E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825543E8"))) PPC_WEAK_FUNC(sub_825543E8);
PPC_FUNC_IMPL(__imp__sub_825543E8) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82554330
	ctx.lr = 0x82554408;
	sub_82554330(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82554418
	if (cr0.eq) goto loc_82554418;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82554418;
	sub_82552C40(ctx, base);
loc_82554418:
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

__attribute__((alias("__imp__sub_82554434"))) PPC_WEAK_FUNC(sub_82554434);
PPC_FUNC_IMPL(__imp__sub_82554434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554438"))) PPC_WEAK_FUNC(sub_82554438);
PPC_FUNC_IMPL(__imp__sub_82554438) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,35
	ctx.r4.s64 = 35;
	// addi r5,r11,16624
	ctx.r5.s64 = r11.s64 + 16624;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x8255445C;
	sub_8254F040(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,16612
	ctx.r10.s64 = ctx.r10.s64 + 16612;
	// std r11,80(r31)
	PPC_STORE_U64(r31.u32 + 80, r11.u64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// std r11,88(r31)
	PPC_STORE_U64(r31.u32 + 88, r11.u64);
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

__attribute__((alias("__imp__sub_8255448C"))) PPC_WEAK_FUNC(sub_8255448C);
PPC_FUNC_IMPL(__imp__sub_8255448C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554490"))) PPC_WEAK_FUNC(sub_82554490);
PPC_FUNC_IMPL(__imp__sub_82554490) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21088(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21088);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255449C"))) PPC_WEAK_FUNC(sub_8255449C);
PPC_FUNC_IMPL(__imp__sub_8255449C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825544A0"))) PPC_WEAK_FUNC(sub_825544A0);
PPC_FUNC_IMPL(__imp__sub_825544A0) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,16612
	r11.s64 = r11.s64 + 16612;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x825544CC;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825544dc
	if (cr0.eq) goto loc_825544DC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x825544DC;
	sub_82552C40(ctx, base);
loc_825544DC:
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

__attribute__((alias("__imp__sub_825544F8"))) PPC_WEAK_FUNC(sub_825544F8);
PPC_FUNC_IMPL(__imp__sub_825544F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82554500;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r28,0
	r28.s64 = 0;
	// addi r5,r11,16764
	ctx.r5.s64 = r11.s64 + 16764;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stw r28,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r28.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82554524;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550120
	ctx.lr = 0x8255452C;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255472c
	if (cr0.eq) goto loc_8255472C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x8255453C;
	sub_8254F458(ctx, base);
	// lwz r29,12(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// clrlwi r30,r3,24
	r30.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16228
	ctx.r5.s64 = r11.s64 + 16228;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255455C;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r30,204
	cr6.compare<uint32_t>(r30.u32, 204, ctx.xer);
	// beq cr6,0x82554580
	if (cr6.eq) goto loc_82554580;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16168
	ctx.r5.s64 = r11.s64 + 16168;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255457C;
	sub_8254B4E8(ctx, base);
	// b 0x8255472c
	goto loc_8255472C;
loc_82554580:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82554588;
	sub_8254F4F8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825545A4;
	sub_8254B4E8(ctx, base);
	// lwz r22,32(r31)
	r22.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r22,r22
	r11.s64 = r22.s64 - r22.s64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// bge cr6,0x825546d0
	if (!cr6.lt) goto loc_825546D0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r23,-32156
	r23.s64 = -2107375616;
	// addi r26,r11,16740
	r26.s64 = r11.s64 + 16740;
	// addi r27,r10,16716
	r27.s64 = ctx.r10.s64 + 16716;
	// addi r25,r9,16680
	r25.s64 = ctx.r9.s64 + 16680;
	// addi r24,r8,16644
	r24.s64 = ctx.r8.s64 + 16644;
loc_825545D8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x825545E0;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(r11.s32, 30, ctx.xer);
	// beq cr6,0x8255468c
	if (cr6.eq) goto loc_8255468C;
	// cmpwi cr6,r11,42
	cr6.compare<int32_t>(r11.s32, 42, ctx.xer);
	// beq cr6,0x8255467c
	if (cr6.eq) goto loc_8255467C;
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, ctx.xer);
	// beq cr6,0x8255465c
	if (cr6.eq) goto loc_8255465C;
	// cmpwi cr6,r11,71
	cr6.compare<int32_t>(r11.s32, 71, ctx.xer);
	// beq cr6,0x8255461c
	if (cr6.eq) goto loc_8255461C;
	// bl 0x8254f778
	ctx.lr = 0x82554610;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255472c
	if (cr0.eq) goto loc_8255472C;
	// b 0x825546c0
	goto loc_825546C0;
loc_8255461C:
	// bl 0x82550258
	ctx.lr = 0x82554620;
	sub_82550258(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x825546c0
	if (cr0.eq) goto loc_825546C0;
	// bl 0x82548108
	ctx.lr = 0x8255462C;
	sub_82548108(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82548600
	ctx.lr = 0x82554634;
	sub_82548600(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554648;
	sub_8254B4E8(ctx, base);
	// lwz r11,-21688(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + -21688);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82554658;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825546c0
	goto loc_825546C0;
loc_8255465C:
	// bl 0x8254f548
	ctx.lr = 0x82554660;
	sub_8254F548(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// std r3,88(r31)
	PPC_STORE_U64(r31.u32 + 88, ctx.r3.u64);
loc_82554668:
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554678;
	sub_8254B4E8(ctx, base);
	// b 0x825546b4
	goto loc_825546B4;
loc_8255467C:
	// bl 0x8254f548
	ctx.lr = 0x82554680;
	sub_8254F548(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// std r3,80(r31)
	PPC_STORE_U64(r31.u32 + 80, ctx.r3.u64);
	// b 0x82554668
	goto loc_82554668;
loc_8255468C:
	// bl 0x825501c8
	ctx.lr = 0x82554690;
	sub_825501C8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825546A0;
	sub_8254B4E8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x825546B0;
	sub_8254B4E8(ctx, base);
	// addi r29,r29,-22
	r29.s64 = r29.s64 + -22;
loc_825546B4:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_825546C0:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r22,r11
	r11.s64 = r11.s64 - r22.s64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// blt cr6,0x825545d8
	if (cr6.lt) goto loc_825545D8;
loc_825546D0:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bne cr6,0x8255471c
	if (!cr6.eq) goto loc_8255471C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15736
	ctx.r5.s64 = r11.s64 + 15736;
	// bl 0x8254b4e8
	ctx.lr = 0x825546F0;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x825546F8;
	sub_8254F358(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255472c
	if (cr0.eq) goto loc_8255472C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15696
	ctx.r5.s64 = r11.s64 + 15696;
	// bl 0x8254b4e8
	ctx.lr = 0x82554714;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82554730
	goto loc_82554730;
loc_8255471C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,14948
	ctx.r5.s64 = r11.s64 + 14948;
	// bl 0x8254b4e8
	ctx.lr = 0x8255472C;
	sub_8254B4E8(ctx, base);
loc_8255472C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82554730:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_82554738"))) PPC_WEAK_FUNC(sub_82554738);
PPC_FUNC_IMPL(__imp__sub_82554738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82554740;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r29,r11,-3720
	r29.s64 = r11.s64 + -3720;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// bl 0x8255b7c8
	ctx.lr = 0x8255476C;
	sub_8255B7C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,14928
	ctx.r5.s64 = r11.s64 + 14928;
	// bl 0x8254b4e8
	ctx.lr = 0x82554780;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,61
	ctx.r4.s64 = 61;
	// bl 0x8254ffa0
	ctx.lr = 0x82554790;
	sub_8254FFA0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x825507c8
	ctx.lr = 0x825547A0;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,14904
	ctx.r5.s64 = r11.s64 + 14904;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825547B8;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,62
	ctx.r4.s64 = 62;
	// bl 0x8254ffa0
	ctx.lr = 0x825547C8;
	sub_8254FFA0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x825507c8
	ctx.lr = 0x825547D8;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,14880
	ctx.r5.s64 = r11.s64 + 14880;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825547F0;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,60
	ctx.r4.s64 = 60;
	// bl 0x8254ffa0
	ctx.lr = 0x82554800;
	sub_8254FFA0(ctx, base);
	// clrlwi r4,r25,24
	ctx.r4.u64 = r25.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8254ffa0
	ctx.lr = 0x82554810;
	sub_8254FFA0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,17004
	ctx.r5.s64 = r11.s64 + 17004;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554828;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x8254ffa0
	ctx.lr = 0x82554838;
	sub_8254FFA0(ctx, base);
	// bl 0x8254e660
	ctx.lr = 0x8255483C;
	sub_8254E660(ctx, base);
	// bl 0x824229d0
	ctx.lr = 0x82554840;
	sub_824229D0(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8254ffa0
	ctx.lr = 0x82554850;
	sub_8254FFA0(ctx, base);
	// lwz r27,12(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254e660
	ctx.lr = 0x82554858;
	sub_8254E660(ctx, base);
	// bl 0x824229d0
	ctx.lr = 0x8255485C;
	sub_824229D0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,16968
	ctx.r5.s64 = r11.s64 + 16968;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554874;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,27
	ctx.r4.s64 = 27;
	// bl 0x8254ffa0
	ctx.lr = 0x82554884;
	sub_8254FFA0(ctx, base);
	// bl 0x8254e660
	ctx.lr = 0x82554888;
	sub_8254E660(ctx, base);
	// bl 0x82422948
	ctx.lr = 0x8255488C;
	sub_82422948(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8254ffa0
	ctx.lr = 0x8255489C;
	sub_8254FFA0(ctx, base);
	// lwz r27,12(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254e660
	ctx.lr = 0x825548A4;
	sub_8254E660(ctx, base);
	// bl 0x82422948
	ctx.lr = 0x825548A8;
	sub_82422948(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,16940
	ctx.r5.s64 = r11.s64 + 16940;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825548C0;
	sub_8254B4E8(ctx, base);
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(r25.s32, 2, ctx.xer);
	// bne cr6,0x82554920
	if (!cr6.eq) goto loc_82554920;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8255490c
	if (cr6.eq) goto loc_8255490C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825548E0;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825507c8
	ctx.lr = 0x825548F0;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,16908
	ctx.r5.s64 = r11.s64 + 16908;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554908;
	sub_8254B4E8(ctx, base);
	// b 0x82554920
	goto loc_82554920;
loc_8255490C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,16852
	ctx.r5.s64 = r11.s64 + 16852;
	// bl 0x8254b4e8
	ctx.lr = 0x82554920;
	sub_8254B4E8(ctx, base);
loc_82554920:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,68
	ctx.r4.s64 = 68;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82554930;
	sub_8254FFA0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825507c8
	ctx.lr = 0x82554940;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,16800
	ctx.r5.s64 = r11.s64 + 16800;
	// bl 0x8254b4e8
	ctx.lr = 0x82554954;
	sub_8254B4E8(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq cr6,0x82554a00
	if (cr6.eq) goto loc_82554A00;
	// li r11,0
	r11.s64 = 0;
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8254e660
	ctx.lr = 0x8255496C;
	sub_8254E660(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254e760
	ctx.lr = 0x82554974;
	sub_8254E760(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825549ec
	if (cr6.eq) goto loc_825549EC;
	// li r4,33
	ctx.r4.s64 = 33;
	// bl 0x825b0ce0
	ctx.lr = 0x82554988;
	sub_825B0CE0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq 0x825549ec
	if (cr0.eq) goto loc_825549EC;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8255b710
	ctx.lr = 0x82554998;
	sub_8255B710(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825549AC;
	sub_8254FFA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825507c8
	ctx.lr = 0x825549BC;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,14848
	ctx.r5.s64 = r11.s64 + 14848;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825549D4;
	sub_8254B4E8(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825549E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82554a00
	goto loc_82554A00;
loc_825549EC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,14808
	ctx.r5.s64 = r11.s64 + 14808;
	// bl 0x8254b4e8
	ctx.lr = 0x82554A00;
	sub_8254B4E8(ctx, base);
loc_82554A00:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82554A10;
	sub_8254FFA0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,2452
	ctx.r4.s64 = r11.s64 + 2452;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825507c8
	ctx.lr = 0x82554A24;
	sub_825507C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550300
	ctx.lr = 0x82554A2C;
	sub_82550300(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,203
	ctx.r4.s64 = 203;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82554A40;
	sub_825505B8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82554A48"))) PPC_WEAK_FUNC(sub_82554A48);
PPC_FUNC_IMPL(__imp__sub_82554A48) {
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
	ctx.lr = 0x82554A50;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82554ad4
	if (cr6.eq) goto loc_82554AD4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82554ad4
	if (cr6.eq) goto loc_82554AD4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82554ad4
	if (cr6.eq) goto loc_82554AD4;
	// li r6,512
	ctx.r6.s64 = 512;
	// li r5,512
	ctx.r5.s64 = 512;
	// bl 0x82550498
	ctx.lr = 0x82554A90;
	sub_82550498(ctx, base);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82554738
	ctx.lr = 0x82554AAC;
	sub_82554738(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82554AB8;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,17032
	ctx.r5.s64 = r11.s64 + 17032;
	// bl 0x8254b4e8
	ctx.lr = 0x82554ACC;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82554ad8
	goto loc_82554AD8;
loc_82554AD4:
	// li r3,1100
	ctx.r3.s64 = 1100;
loc_82554AD8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82554AE0"))) PPC_WEAK_FUNC(sub_82554AE0);
PPC_FUNC_IMPL(__imp__sub_82554AE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	// bl 0x8254eec8
	ctx.lr = 0x82554AF8;
	sub_8254EEC8(ctx, base);
	// b 0x82554b14
	goto loc_82554B14;
loc_82554AFC:
	// bl 0x8254ef00
	ctx.lr = 0x82554B00;
	sub_8254EF00(ctx, base);
	// lhz r4,22(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 22);
	// lbz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// bl 0x82551230
	ctx.lr = 0x82554B0C;
	sub_82551230(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82554B14;
	sub_8254EED8(ctx, base);
loc_82554B14:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82554afc
	if (!cr6.eq) goto loc_82554AFC;
	// bl 0x8254eec8
	ctx.lr = 0x82554B28;
	sub_8254EEC8(ctx, base);
	// b 0x82554b54
	goto loc_82554B54;
loc_82554B2C:
	// bl 0x8254ef00
	ctx.lr = 0x82554B30;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82554b4c
	if (cr0.eq) goto loc_82554B4C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82554B4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82554B4C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82554B54;
	sub_8254EED8(ctx, base);
loc_82554B54:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82554b2c
	if (!cr6.eq) goto loc_82554B2C;
	// bl 0x8254eff0
	ctx.lr = 0x82554B68;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x82554B70;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82554B78;
	sub_82552C40(ctx, base);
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

__attribute__((alias("__imp__sub_82554B8C"))) PPC_WEAK_FUNC(sub_82554B8C);
PPC_FUNC_IMPL(__imp__sub_82554B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554B90"))) PPC_WEAK_FUNC(sub_82554B90);
PPC_FUNC_IMPL(__imp__sub_82554B90) {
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
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82554bf0
	if (cr6.eq) goto loc_82554BF0;
	// cmpwi cr6,r5,16
	cr6.compare<int32_t>(ctx.r5.s32, 16, ctx.xer);
	// blt cr6,0x82554bf0
	if (cr6.lt) goto loc_82554BF0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82554bf0
	if (cr6.eq) goto loc_82554BF0;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r6,r9,17064
	ctx.r6.s64 = ctx.r9.s64 + 17064;
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF;
	// rlwinm r8,r11,16,24,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFF;
	// rlwinm r7,r11,8,24,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a9648
	ctx.lr = 0x82554BE8;
	sub_825A9648(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82554bf4
	goto loc_82554BF4;
loc_82554BF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82554BF4:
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

__attribute__((alias("__imp__sub_82554C08"))) PPC_WEAK_FUNC(sub_82554C08);
PPC_FUNC_IMPL(__imp__sub_82554C08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82554C10;
	__savegprlr_23(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4384(r1)
	ea = -4384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r29,r11,17540
	ctx.r29.s64 = ctx.r11.s64 + 17540;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r10,17528
	ctx.r5.s64 = ctx.r10.s64 + 17528;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554C38;
	sub_8254B4E8(ctx, base);
	// bl 0x825514a8
	ctx.lr = 0x82554C3C;
	sub_825514A8(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82554c9c
	if (ctx.cr6.eq) goto loc_82554C9C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82554C4C;
	sub_8254EEC8(ctx, base);
	// b 0x82554c78
	goto loc_82554C78;
loc_82554C50:
	// bl 0x8254ef00
	ctx.lr = 0x82554C54;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	ctx.cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82554c70
	if (ctx.cr0.eq) goto loc_82554C70;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82554C70;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82554C70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82554C78;
	sub_8254EED8(ctx, base);
loc_82554C78:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82554c50
	if (!ctx.cr6.eq) goto loc_82554C50;
	// bl 0x8254eff0
	ctx.lr = 0x82554C8C;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x82554C94;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82554C9C;
	sub_82552C40(ctx, base);
loc_82554C9C:
	// li r23,0
	ctx.r23.s64 = 0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r5,2080
	ctx.r5.s64 = 2080;
	// stw r23,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r23.u32);
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// mr r28,r23
	ctx.r28.u64 = ctx.r23.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82554CC4;
	sub_825A8B10(ctx, base);
	// li r5,2080
	ctx.r5.s64 = 2080;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x825a8b10
	ctx.lr = 0x82554CD4;
	sub_825A8B10(ctx, base);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x8242b7c8
	ctx.lr = 0x82554CE0;
	sub_8242B7C8(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bge 0x82554cf4
	if (!ctx.cr0.lt) goto loc_82554CF4;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r5,r11,17484
	ctx.r5.s64 = ctx.r11.s64 + 17484;
	// b 0x82554f24
	goto loc_82554F24;
loc_82554CF4:
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,108
	ctx.r5.s64 = ctx.r1.s64 + 108;
	// li r4,10
	ctx.r4.s64 = 10;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825c1520
	ctx.lr = 0x82554D08;
	sub_825C1520(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bge 0x82554d1c
	if (!ctx.cr0.lt) goto loc_82554D1C;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r5,r11,17436
	ctx.r5.s64 = ctx.r11.s64 + 17436;
	// b 0x82554f24
	goto loc_82554F24;
loc_82554D1C:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// li r5,2080
	ctx.r5.s64 = 2080;
	// addi r4,r1,2224
	ctx.r4.s64 = ctx.r1.s64 + 2224;
	// bl 0x825c0c28
	ctx.lr = 0x82554D34;
	sub_825C0C28(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bge 0x82554d5c
	if (!ctx.cr0.lt) goto loc_82554D5C;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,17404
	ctx.r5.s64 = ctx.r11.s64 + 17404;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82554D50;
	sub_8254B4E8(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x824240e0
	ctx.lr = 0x82554D58;
	sub_824240E0(ctx, base);
	// b 0x82554f54
	goto loc_82554F54;
loc_82554D5C:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x824240e0
	ctx.lr = 0x82554D64;
	sub_824240E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r31,100(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82554d80
	if (!ctx.cr6.eq) goto loc_82554D80;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r5,r11,17344
	ctx.r5.s64 = ctx.r11.s64 + 17344;
	// b 0x82554e3c
	goto loc_82554E3C;
loc_82554D80:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r11,17324
	ctx.r5.s64 = ctx.r11.s64 + 17324;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554D94;
	sub_8254B4E8(ctx, base);
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82554e30
	if (ctx.cr6.eq) goto loc_82554E30;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r31,r1,2226
	ctx.r31.s64 = ctx.r1.s64 + 2226;
	// addi r25,r1,144
	ctx.r25.s64 = ctx.r1.s64 + 144;
	// addi r26,r11,17292
	ctx.r26.s64 = ctx.r11.s64 + 17292;
	// addi r24,r10,17284
	ctx.r24.s64 = ctx.r10.s64 + 17284;
loc_82554DB8:
	// addi r27,r31,6
	ctx.r27.s64 = ctx.r31.s64 + 6;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825a9470
	ctx.lr = 0x82554DC8;
	sub_825A9470(ctx, base);
	// cmplwi r3,0
	ctx.cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82554de8
	if (ctx.cr0.eq) goto loc_82554DE8;
	// addi r4,r31,-2
	ctx.r4.s64 = ctx.r31.s64 + -2;
	// li r5,208
	ctx.r5.s64 = 208;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82554DE0;
	sub_825A8C70(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r25,r25,208
	ctx.r25.s64 = ctx.r25.s64 + 208;
loc_82554DE8:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lbz r9,-1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lbz r8,-2(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + -2);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82554E14;
	sub_8254B4E8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,208
	ctx.r31.s64 = ctx.r31.s64 + 208;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82554db8
	if (ctx.cr6.lt) goto loc_82554DB8;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82554e48
	if (!ctx.cr6.eq) goto loc_82554E48;
loc_82554E30:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,17216
	ctx.r5.s64 = ctx.r11.s64 + 17216;
loc_82554E3C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82554E44;
	sub_8254B4E8(ctx, base);
	// b 0x82554f54
	goto loc_82554F54;
loc_82554E48:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,17184
	ctx.r5.s64 = ctx.r11.s64 + 17184;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554E60;
	sub_8254B4E8(ctx, base);
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82554eac
	if (ctx.cr6.eq) goto loc_82554EAC;
	// addi r31,r1,146
	ctx.r31.s64 = ctx.r1.s64 + 146;
loc_82554E70:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r7,r31,6
	ctx.r7.s64 = ctx.r31.s64 + 6;
	// lbz r9,-1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lbz r8,-2(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + -2);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82554E9C;
	sub_8254B4E8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,208
	ctx.r31.s64 = ctx.r31.s64 + 208;
	// cmplw cr6,r30,r28
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x82554e70
	if (ctx.cr6.lt) goto loc_82554E70;
loc_82554EAC:
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x8242b460
	ctx.lr = 0x82554EB8;
	sub_8242B460(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// divwu r9,r11,r28
	ctx.r9.u32 = PPCDivide(ctx.r11.u32, ctx.r28.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mullw r9,r9,r28
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r28.s32);
	// subf r31,r9,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r5,r10,17160
	ctx.r5.s64 = ctx.r10.s64 + 17160;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// twllei r28,0
	// bl 0x8254b4e8
	ctx.lr = 0x82554EE4;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,17120
	ctx.r5.s64 = ctx.r11.s64 + 17120;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554EFC;
	sub_8254B4E8(ctx, base);
	// mulli r11,r31,208
	ctx.r11.s64 = ctx.r31.s64 * 208;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x8242b470
	ctx.lr = 0x82554F14;
	sub_8242B470(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq 0x82554f34
	if (ctx.cr0.eq) goto loc_82554F34;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r5,r11,17084
	ctx.r5.s64 = ctx.r11.s64 + 17084;
loc_82554F24:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82554F30;
	sub_8254B4E8(ctx, base);
	// b 0x82554f54
	goto loc_82554F54;
loc_82554F34:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_82554F38:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82551030
	ctx.lr = 0x82554F48;
	sub_82551030(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,16
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 16, ctx.xer);
	// blt cr6,0x82554f38
	if (ctx.cr6.lt) goto loc_82554F38;
loc_82554F54:
	// bl 0x825514b8
	ctx.lr = 0x82554F58;
	sub_825514B8(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r11,17076
	ctx.r5.s64 = ctx.r11.s64 + 17076;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82554F6C;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,4384
	ctx.r1.s64 = ctx.r1.s64 + 4384;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82554F78"))) PPC_WEAK_FUNC(sub_82554F78);
PPC_FUNC_IMPL(__imp__sub_82554F78) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,17584
	ctx.r5.s64 = r11.s64 + 17584;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82554F9C;
	sub_8254F040(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,17572
	ctx.r10.s64 = ctx.r10.s64 + 17572;
	// sth r11,80(r31)
	PPC_STORE_U16(r31.u32 + 80, r11.u16);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// sth r11,82(r31)
	PPC_STORE_U16(r31.u32 + 82, r11.u16);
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

__attribute__((alias("__imp__sub_82554FCC"))) PPC_WEAK_FUNC(sub_82554FCC);
PPC_FUNC_IMPL(__imp__sub_82554FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554FD0"))) PPC_WEAK_FUNC(sub_82554FD0);
PPC_FUNC_IMPL(__imp__sub_82554FD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21052(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21052);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82554FDC"))) PPC_WEAK_FUNC(sub_82554FDC);
PPC_FUNC_IMPL(__imp__sub_82554FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554FE0"))) PPC_WEAK_FUNC(sub_82554FE0);
PPC_FUNC_IMPL(__imp__sub_82554FE0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82555004
	if (!cr6.eq) goto loc_82555004;
	// li r3,1100
	ctx.r3.s64 = 1100;
	// b 0x82555074
	goto loc_82555074;
loc_82555004:
	// li r6,512
	ctx.r6.s64 = 512;
	// li r5,512
	ctx.r5.s64 = 512;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550498
	ctx.lr = 0x82555014;
	sub_82550498(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82555074
	if (!cr0.eq) goto loc_82555074;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r4,-3672(r11)
	ctx.r4.u64 = PPC_LOAD_U64(r11.u32 + -3672);
	// bl 0x82550060
	ctx.lr = 0x82555030;
	sub_82550060(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,42
	ctx.r4.s64 = 42;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555040;
	sub_8254FFA0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r4,-3680(r11)
	ctx.r4.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// bl 0x82550060
	ctx.lr = 0x82555054;
	sub_82550060(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,43
	ctx.r4.s64 = 43;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555064;
	sub_8254FFA0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82555070;
	sub_8254FCC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82555074:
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

__attribute__((alias("__imp__sub_82555088"))) PPC_WEAK_FUNC(sub_82555088);
PPC_FUNC_IMPL(__imp__sub_82555088) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82555090;
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,223
	ctx.r4.s64 = 223;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825550C8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x825550D8;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825550E8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r30,24
	ctx.r4.u64 = r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825550F8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555108;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555118;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555128;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555138;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555148;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555158;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555168;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555178;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555188;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555198;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825551A8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffe0
	ctx.lr = 0x825551B8;
	sub_8254FFE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825551C8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825500c0
	ctx.lr = 0x825551D8;
	sub_825500C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,70
	ctx.r4.s64 = 70;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825551E8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r4,254(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 254);
	// bl 0x8254ffe0
	ctx.lr = 0x825551F8;
	sub_8254FFE0(ctx, base);
	// lhz r11,80(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,80(r31)
	PPC_STORE_U16(r31.u32 + 80, r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82555214"))) PPC_WEAK_FUNC(sub_82555214);
PPC_FUNC_IMPL(__imp__sub_82555214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555218"))) PPC_WEAK_FUNC(sub_82555218);
PPC_FUNC_IMPL(__imp__sub_82555218) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82555220;
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,223
	ctx.r4.s64 = 223;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555254;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,43
	ctx.r4.s64 = 43;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555264;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555274;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r30,24
	ctx.r4.u64 = r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555284;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555294;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x825552A4;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825552B4;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x825552C4;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825552D4;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x825552E4;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825552F4;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555304;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555314;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555324;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,49
	ctx.r4.s64 = 49;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555334;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x825500c0
	ctx.lr = 0x82555344;
	sub_825500C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,70
	ctx.r4.s64 = 70;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555354;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r4,246(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 246);
	// bl 0x8254ffe0
	ctx.lr = 0x82555364;
	sub_8254FFE0(ctx, base);
	// lhz r11,80(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,80(r31)
	PPC_STORE_U16(r31.u32 + 80, r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82555380"))) PPC_WEAK_FUNC(sub_82555380);
PPC_FUNC_IMPL(__imp__sub_82555380) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82555388;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,223
	ctx.r4.s64 = 223;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825553B8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,41
	ctx.r4.s64 = 41;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x825553C8;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825553D8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r30,24
	ctx.r4.u64 = r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825553E8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825553F8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555408;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555418;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555428;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,50
	ctx.r4.s64 = 50;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555438;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555448;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555458;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555468;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555478;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555488;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,53
	ctx.r4.s64 = 53;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555498;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffe0
	ctx.lr = 0x825554A8;
	sub_8254FFE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,70
	ctx.r4.s64 = 70;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825554B8;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r4,246(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 246);
	// bl 0x8254ffe0
	ctx.lr = 0x825554C8;
	sub_8254FFE0(ctx, base);
	// lhz r11,80(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,80(r31)
	PPC_STORE_U16(r31.u32 + 80, r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825554E0"))) PPC_WEAK_FUNC(sub_825554E0);
PPC_FUNC_IMPL(__imp__sub_825554E0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825554E8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,224
	ctx.r4.s64 = 224;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555510;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555520;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555530;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555540;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555550;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555560;
	sub_82550020(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555570;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550060
	ctx.lr = 0x82555580;
	sub_82550060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,31
	ctx.r4.s64 = 31;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555590;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r30,24
	ctx.r4.u64 = r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825555A0;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825555B0;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffe0
	ctx.lr = 0x825555C0;
	sub_8254FFE0(ctx, base);
	// lhz r11,82(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 82);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,82(r31)
	PPC_STORE_U16(r31.u32 + 82, r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825555D8"))) PPC_WEAK_FUNC(sub_825555D8);
PPC_FUNC_IMPL(__imp__sub_825555D8) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825555F8;
	sub_8254FFA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// bl 0x8254ffe0
	ctx.lr = 0x82555608;
	sub_8254FFE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,41
	ctx.r4.s64 = 41;
	// bl 0x8254ffa0
	ctx.lr = 0x82555618;
	sub_8254FFA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,82(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 82);
	// bl 0x8254ffe0
	ctx.lr = 0x82555628;
	sub_8254FFE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,211
	ctx.r4.s64 = 211;
	// bl 0x825505b8
	ctx.lr = 0x8255563C;
	sub_825505B8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82555648;
	sub_8254FCC8(ctx, base);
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

__attribute__((alias("__imp__sub_82555660"))) PPC_WEAK_FUNC(sub_82555660);
PPC_FUNC_IMPL(__imp__sub_82555660) {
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
	ctx.lr = 0x82555668;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// stw r28,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r28.u32);
	// bl 0x82550120
	ctx.lr = 0x8255567C;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825556d8
	if (cr0.eq) goto loc_825556D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x8255568C;
	sub_8254F458(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,212
	cr6.compare<uint32_t>(r11.u32, 212, ctx.xer);
	// bne cr6,0x825556d8
	if (!cr6.eq) goto loc_825556D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x825556A0;
	sub_8254F4F8(ctx, base);
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// subf r11,r29,r29
	r11.s64 = r29.s64 - r29.s64;
	// b 0x82555710
	goto loc_82555710;
loc_825556B0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x825556B8;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(r11.u32, 30, ctx.xer);
	// beq cr6,0x825556e4
	if (cr6.eq) goto loc_825556E4;
	// bl 0x8254f778
	ctx.lr = 0x825556D0;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82555708
	if (!cr0.eq) goto loc_82555708;
loc_825556D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825556DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_825556E4:
	// bl 0x825501c8
	ctx.lr = 0x825556E8;
	sub_825501C8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x825556F8;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r30,r30,-22
	r30.s64 = r30.s64 + -22;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82555708:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
loc_82555710:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x825556b0
	if (cr6.lt) goto loc_825556B0;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x825556d8
	if (!cr6.eq) goto loc_825556D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x8255572C;
	sub_8254F358(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// b 0x825556dc
	goto loc_825556DC;
}

__attribute__((alias("__imp__sub_8255573C"))) PPC_WEAK_FUNC(sub_8255573C);
PPC_FUNC_IMPL(__imp__sub_8255573C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555740"))) PPC_WEAK_FUNC(sub_82555740);
PPC_FUNC_IMPL(__imp__sub_82555740) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,17572
	r11.s64 = r11.s64 + 17572;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x8255576C;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8255577c
	if (cr0.eq) goto loc_8255577C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8255577C;
	sub_82552C40(ctx, base);
loc_8255577C:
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

__attribute__((alias("__imp__sub_82555798"))) PPC_WEAK_FUNC(sub_82555798);
PPC_FUNC_IMPL(__imp__sub_82555798) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254b660
	ctx.lr = 0x825557C8;
	sub_8254B660(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stfs f31,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// sth r30,96(r31)
	PPC_STORE_U16(r31.u32 + 96, r30.u16);
	// addi r11,r11,17628
	r11.s64 = r11.s64 + 17628;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825557FC"))) PPC_WEAK_FUNC(sub_825557FC);
PPC_FUNC_IMPL(__imp__sub_825557FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555800"))) PPC_WEAK_FUNC(sub_82555800);
PPC_FUNC_IMPL(__imp__sub_82555800) {
	PPC_FUNC_PROLOGUE();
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254b660
	ctx.lr = 0x82555838;
	sub_8254B660(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stfs f30,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// sth r30,100(r31)
	PPC_STORE_U16(r31.u32 + 100, r30.u16);
	// addi r11,r11,17708
	r11.s64 = r11.s64 + 17708;
	// stfs f31,104(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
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

__attribute__((alias("__imp__sub_82555874"))) PPC_WEAK_FUNC(sub_82555874);
PPC_FUNC_IMPL(__imp__sub_82555874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555878"))) PPC_WEAK_FUNC(sub_82555878);
PPC_FUNC_IMPL(__imp__sub_82555878) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8255b850
	ctx.lr = 0x82555898;
	sub_8255B850(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825558a8
	if (cr0.eq) goto loc_825558A8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x825558A8;
	sub_82552C40(ctx, base);
loc_825558A8:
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

__attribute__((alias("__imp__sub_825558C4"))) PPC_WEAK_FUNC(sub_825558C4);
PPC_FUNC_IMPL(__imp__sub_825558C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825558C8"))) PPC_WEAK_FUNC(sub_825558C8);
PPC_FUNC_IMPL(__imp__sub_825558C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254b660
	ctx.lr = 0x825558F0;
	sub_8254B660(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// stfs f31,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// addi r10,r10,17828
	ctx.r10.s64 = ctx.r10.s64 + 17828;
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82555938"))) PPC_WEAK_FUNC(sub_82555938);
PPC_FUNC_IMPL(__imp__sub_82555938) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8255bda0
	ctx.lr = 0x82555958;
	sub_8255BDA0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82555968
	if (cr0.eq) goto loc_82555968;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82555968;
	sub_82552C40(ctx, base);
loc_82555968:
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

__attribute__((alias("__imp__sub_82555984"))) PPC_WEAK_FUNC(sub_82555984);
PPC_FUNC_IMPL(__imp__sub_82555984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555988"))) PPC_WEAK_FUNC(sub_82555988);
PPC_FUNC_IMPL(__imp__sub_82555988) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8255c1a0
	ctx.lr = 0x825559A8;
	sub_8255C1A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825559b8
	if (cr0.eq) goto loc_825559B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x825559B8;
	sub_82552C40(ctx, base);
loc_825559B8:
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

__attribute__((alias("__imp__sub_825559D4"))) PPC_WEAK_FUNC(sub_825559D4);
PPC_FUNC_IMPL(__imp__sub_825559D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825559D8"))) PPC_WEAK_FUNC(sub_825559D8);
PPC_FUNC_IMPL(__imp__sub_825559D8) {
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254b660
	ctx.lr = 0x82555A00;
	sub_8254B660(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// sth r30,96(r31)
	PPC_STORE_U16(r31.u32 + 96, r30.u16);
	// addi r10,r10,17908
	ctx.r10.s64 = ctx.r10.s64 + 17908;
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r11.u32);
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

__attribute__((alias("__imp__sub_82555A48"))) PPC_WEAK_FUNC(sub_82555A48);
PPC_FUNC_IMPL(__imp__sub_82555A48) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8255c6f8
	ctx.lr = 0x82555A68;
	sub_8255C6F8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82555a78
	if (cr0.eq) goto loc_82555A78;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82555A78;
	sub_82552C40(ctx, base);
loc_82555A78:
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

__attribute__((alias("__imp__sub_82555A94"))) PPC_WEAK_FUNC(sub_82555A94);
PPC_FUNC_IMPL(__imp__sub_82555A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555A98"))) PPC_WEAK_FUNC(sub_82555A98);
PPC_FUNC_IMPL(__imp__sub_82555A98) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,51
	ctx.r4.s64 = 51;
	// addi r5,r11,17960
	ctx.r5.s64 = r11.s64 + 17960;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82555ABC;
	sub_8254F040(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,17948
	ctx.r10.s64 = ctx.r10.s64 + 17948;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r11.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// sth r11,96(r31)
	PPC_STORE_U16(r31.u32 + 96, r11.u16);
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r11.u32);
	// sth r11,116(r31)
	PPC_STORE_U16(r31.u32 + 116, r11.u16);
	// stw r11,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r11.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r11.u32);
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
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

__attribute__((alias("__imp__sub_82555B1C"))) PPC_WEAK_FUNC(sub_82555B1C);
PPC_FUNC_IMPL(__imp__sub_82555B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555B20"))) PPC_WEAK_FUNC(sub_82555B20);
PPC_FUNC_IMPL(__imp__sub_82555B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21032(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21032);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82555B2C"))) PPC_WEAK_FUNC(sub_82555B2C);
PPC_FUNC_IMPL(__imp__sub_82555B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555B30"))) PPC_WEAK_FUNC(sub_82555B30);
PPC_FUNC_IMPL(__imp__sub_82555B30) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// addi r11,r11,17948
	r11.s64 = r11.s64 + 17948;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f038
	ctx.lr = 0x82555B58;
	sub_8254F038(ctx, base);
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// bl 0x8254f038
	ctx.lr = 0x82555B60;
	sub_8254F038(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8254f038
	ctx.lr = 0x82555B68;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f0c8
	ctx.lr = 0x82555B70;
	sub_8254F0C8(ctx, base);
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

__attribute__((alias("__imp__sub_82555B84"))) PPC_WEAK_FUNC(sub_82555B84);
PPC_FUNC_IMPL(__imp__sub_82555B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555B88"))) PPC_WEAK_FUNC(sub_82555B88);
PPC_FUNC_IMPL(__imp__sub_82555B88) {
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
	ctx.lr = 0x82555B90;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,14928
	ctx.r5.s64 = r11.s64 + 14928;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82555BBC;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,71
	ctx.r4.s64 = 71;
	// bl 0x8254ffa0
	ctx.lr = 0x82555BCC;
	sub_8254FFA0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x825507c8
	ctx.lr = 0x82555BDC;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18160
	ctx.r5.s64 = r11.s64 + 18160;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555BF4;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x8254ffa0
	ctx.lr = 0x82555C04;
	sub_8254FFA0(ctx, base);
	// lis r27,-31739
	r27.s64 = -2080047104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,-3672(r27)
	ctx.r4.u64 = PPC_LOAD_U64(r27.u32 + -3672);
	// bl 0x82550060
	ctx.lr = 0x82555C18;
	sub_82550060(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// ld r6,-3672(r27)
	ctx.r6.u64 = PPC_LOAD_U64(r27.u32 + -3672);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18124
	ctx.r5.s64 = r11.s64 + 18124;
	// bl 0x8254b4e8
	ctx.lr = 0x82555C30;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,43
	ctx.r4.s64 = 43;
	// bl 0x8254ffa0
	ctx.lr = 0x82555C40;
	sub_8254FFA0(ctx, base);
	// lis r27,-31739
	r27.s64 = -2080047104;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r4,-3680(r27)
	ctx.r4.u64 = PPC_LOAD_U64(r27.u32 + -3680);
	// bl 0x82550060
	ctx.lr = 0x82555C54;
	sub_82550060(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// ld r6,-3680(r27)
	ctx.r6.u64 = PPC_LOAD_U64(r27.u32 + -3680);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18088
	ctx.r5.s64 = r11.s64 + 18088;
	// bl 0x8254b4e8
	ctx.lr = 0x82555C6C;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82555d2c
	if (cr6.eq) goto loc_82555D2C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82555d2c
	if (cr6.eq) goto loc_82555D2C;
	// clrlwi. r27,r28,16
	r27.u64 = r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq 0x82555d2c
	if (cr0.eq) goto loc_82555D2C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555C94;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555CA4;
	sub_82550020(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18052
	ctx.r5.s64 = r11.s64 + 18052;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555CBC;
	sub_8254B4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555CCC;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x82555CDC;
	sub_82550020(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18016
	ctx.r5.s64 = r11.s64 + 18016;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555CF4;
	sub_8254B4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82555D04;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffe0
	ctx.lr = 0x82555D14;
	sub_8254FFE0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,17980
	ctx.r5.s64 = r11.s64 + 17980;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555D2C;
	sub_8254B4E8(ctx, base);
loc_82555D2C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,205
	ctx.r4.s64 = 205;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82555D40;
	sub_825505B8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82555D4C"))) PPC_WEAK_FUNC(sub_82555D4C);
PPC_FUNC_IMPL(__imp__sub_82555D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82555D50"))) PPC_WEAK_FUNC(sub_82555D50);
PPC_FUNC_IMPL(__imp__sub_82555D50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82555D58;
	// stfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,18624
	ctx.r5.s64 = r11.s64 + 18624;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82555D7C;
	sub_8254B4E8(ctx, base);
	// li r16,0
	r16.s64 = 0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// sth r16,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, r16.u16);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r16,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r16.u32);
	// mr r24,r16
	r24.u64 = r16.u64;
	// mr r25,r16
	r25.u64 = r16.u64;
	// stb r16,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r16.u8);
	// mr r26,r16
	r26.u64 = r16.u64;
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r24.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f31,18620(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 18620);
	f31.f64 = double(temp.f32);
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f30.f64 = double(temp.f32);
	// mr r29,r16
	r29.u64 = r16.u64;
	// mr r27,r16
	r27.u64 = r16.u64;
	// sth r25,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, r25.u16);
	// li r22,95
	r22.s64 = 95;
	// stw r26,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r26.u32);
	// mr r28,r16
	r28.u64 = r16.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82555DCC;
	sub_8254F4F8(ctx, base);
	// mr r15,r3
	r15.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// mr r6,r15
	ctx.r6.u64 = r15.u64;
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555DE8;
	sub_8254B4E8(ctx, base);
	// lwz r14,32(r30)
	r14.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// subf r11,r14,r14
	r11.s64 = r14.s64 - r14.s64;
	// cmplw cr6,r11,r15
	cr6.compare<uint32_t>(r11.u32, r15.u32, ctx.xer);
	// stw r14,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r14.u32);
	// bge cr6,0x82556054
	if (!cr6.lt) goto loc_82556054;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r3,-32246
	ctx.r3.s64 = -2113273856;
	// lis r31,-32246
	r31.s64 = -2113273856;
	// addi r26,r11,18588
	r26.s64 = r11.s64 + 18588;
	// addi r25,r10,18564
	r25.s64 = ctx.r10.s64 + 18564;
	// addi r24,r9,18544
	r24.s64 = ctx.r9.s64 + 18544;
	// addi r21,r8,18520
	r21.s64 = ctx.r8.s64 + 18520;
	// addi r20,r7,18492
	r20.s64 = ctx.r7.s64 + 18492;
	// addi r19,r6,18464
	r19.s64 = ctx.r6.s64 + 18464;
	// addi r18,r5,18444
	r18.s64 = ctx.r5.s64 + 18444;
	// addi r17,r4,18428
	r17.s64 = ctx.r4.s64 + 18428;
	// addi r23,r3,18416
	r23.s64 = ctx.r3.s64 + 18416;
	// addi r31,r31,18404
	r31.s64 = r31.s64 + 18404;
loc_82555E4C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f458
	ctx.lr = 0x82555E54;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,36
	cr6.compare<int32_t>(r11.s32, 36, ctx.xer);
	// bgt cr6,0x82555f90
	if (cr6.gt) goto loc_82555F90;
	// beq cr6,0x82555f48
	if (cr6.eq) goto loc_82555F48;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// beq cr6,0x82555f20
	if (cr6.eq) goto loc_82555F20;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// beq cr6,0x82555ef8
	if (cr6.eq) goto loc_82555EF8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// beq cr6,0x82555ed4
	if (cr6.eq) goto loc_82555ED4;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// beq cr6,0x82555ebc
	if (cr6.eq) goto loc_82555EBC;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(r11.s32, 35, ctx.xer);
	// bne cr6,0x82555fb0
	if (!cr6.eq) goto loc_82555FB0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r14,12(r30)
	r14.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254f598
	ctx.lr = 0x82555E9C;
	sub_8254F598(ctx, base);
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// mr r4,r14
	ctx.r4.u64 = r14.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555EB4;
	sub_8254B4E8(ctx, base);
	// lwz r14,100(r1)
	r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// b 0x82556038
	goto loc_82556038;
loc_82555EBC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82555EC4;
	sub_8254F4F8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// b 0x82556020
	goto loc_82556020;
loc_82555ED4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x82555EDC;
	sub_8254F4A8(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// clrlwi r6,r22,16
	ctx.r6.u64 = r22.u32 & 0xFFFF;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555EF4;
	sub_8254B4E8(ctx, base);
	// b 0x82556038
	goto loc_82556038;
loc_82555EF8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f598
	ctx.lr = 0x82555F00;
	sub_8254F598(ctx, base);
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8254b4e8
	ctx.lr = 0x82555F1C;
	sub_8254B4E8(ctx, base);
	// b 0x82556038
	goto loc_82556038;
loc_82555F20:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f598
	ctx.lr = 0x82555F28;
	sub_8254F598(ctx, base);
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// bl 0x8254b4e8
	ctx.lr = 0x82555F44;
	sub_8254B4E8(ctx, base);
	// b 0x82556038
	goto loc_82556038;
loc_82555F48:
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82555F58;
	sub_8254B4E8(ctx, base);
	// addi r5,r1,82
	ctx.r5.s64 = ctx.r1.s64 + 82;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f600
	ctx.lr = 0x82555F68;
	sub_8254F600(ctx, base);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82555f80
	if (!cr6.eq) goto loc_82555F80;
	// lhz r11,82(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82556038
	if (!cr0.eq) goto loc_82556038;
loc_82555F80:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lhz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bl 0x8254b4e8
	ctx.lr = 0x82555F8C;
	sub_8254B4E8(ctx, base);
	// b 0x8255602c
	goto loc_8255602C;
loc_82555F90:
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(r11.s32, 38, ctx.xer);
	// beq cr6,0x8255600c
	if (cr6.eq) goto loc_8255600C;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(r11.s32, 39, ctx.xer);
	// beq cr6,0x82555ff4
	if (cr6.eq) goto loc_82555FF4;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(r11.s32, 40, ctx.xer);
	// beq cr6,0x82555fdc
	if (cr6.eq) goto loc_82555FDC;
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(r11.s32, 46, ctx.xer);
	// beq cr6,0x82555fc4
	if (cr6.eq) goto loc_82555FC4;
loc_82555FB0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f778
	ctx.lr = 0x82555FB8;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825563bc
	if (cr0.eq) goto loc_825563BC;
	// b 0x82556038
	goto loc_82556038;
loc_82555FC4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f458
	ctx.lr = 0x82555FCC;
	sub_8254F458(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// stb r3,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r3.u8);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// b 0x82556020
	goto loc_82556020;
loc_82555FDC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x82555FE4;
	sub_8254F4A8(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// sth r3,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r3.u16);
	// clrlwi r6,r3,16
	ctx.r6.u64 = ctx.r3.u32 & 0xFFFF;
	// b 0x82556020
	goto loc_82556020;
loc_82555FF4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82550258
	ctx.lr = 0x82555FFC;
	sub_82550258(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// b 0x82556020
	goto loc_82556020;
loc_8255600C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82556014;
	sub_8254F4F8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
loc_82556020:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255602C;
	sub_8254B4E8(ctx, base);
loc_8255602C:
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
loc_82556038:
	// lwz r11,32(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// subf r11,r14,r11
	r11.s64 = r11.s64 - r14.s64;
	// cmplw cr6,r11,r15
	cr6.compare<uint32_t>(r11.u32, r15.u32, ctx.xer);
	// blt cr6,0x82555e4c
	if (cr6.lt) goto loc_82555E4C;
	// lwz r26,92(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lhz r25,84(r1)
	r25.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lwz r24,96(r1)
	r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_82556054:
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, ctx.xer);
	// bne cr6,0x825563a8
	if (!cr6.eq) goto loc_825563A8;
	// lwz r31,12(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r11,18356
	ctx.r5.s64 = r11.s64 + 18356;
	// bl 0x8254b4e8
	ctx.lr = 0x82556078;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r11,18316
	ctx.r5.s64 = r11.s64 + 18316;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255608C;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r26,1024
	cr6.compare<uint32_t>(r26.u32, 1024, ctx.xer);
	// bge cr6,0x82556130
	if (!cr6.lt) goto loc_82556130;
	// clrlwi r31,r25,16
	r31.u64 = r25.u32 & 0xFFFF;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(r31.u32, 16, ctx.xer);
	// bne cr6,0x825560fc
	if (!cr6.eq) goto loc_825560FC;
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x8254ece0
	ctx.lr = 0x825560A8;
	sub_8254ECE0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,16
	ctx.r8.s64 = 16;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82555798
	ctx.lr = 0x825560D0;
	sub_82555798(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stw r16,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r16.u32);
	// mr r28,r31
	r28.u64 = r31.u64;
	// addi r11,r11,17788
	r11.s64 = r11.s64 + 17788;
	// sth r16,108(r31)
	PPC_STORE_U16(r31.u32 + 108, r16.u16);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r16,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r16.u32);
	// stw r16,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r16.u32);
	// stw r16,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r16.u32);
	// stw r16,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r16.u32);
	// b 0x825562f8
	goto loc_825562F8;
loc_825560FC:
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x8254ece0
	ctx.lr = 0x82556104;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x82555798
	ctx.lr = 0x82556128;
	sub_82555798(ctx, base);
loc_82556128:
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// b 0x825562f8
	goto loc_825562F8;
loc_82556130:
	// ble cr6,0x825561dc
	if (!cr6.gt) goto loc_825561DC;
	// cmplwi cr6,r26,2048
	cr6.compare<uint32_t>(r26.u32, 2048, ctx.xer);
	// bge cr6,0x825561e0
	if (!cr6.lt) goto loc_825561E0;
	// clrlwi r31,r25,16
	r31.u64 = r25.u32 & 0xFFFF;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(r31.u32, 16, ctx.xer);
	// bne cr6,0x825561a8
	if (!cr6.eq) goto loc_825561A8;
	// li r3,132
	ctx.r3.s64 = 132;
	// bl 0x8254ece0
	ctx.lr = 0x82556150;
	sub_8254ECE0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f30.f64;
	// li r9,16
	ctx.r9.s64 = 16;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82555800
	ctx.lr = 0x8255617C;
	sub_82555800(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stw r16,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r16.u32);
	// mr r28,r31
	r28.u64 = r31.u64;
	// addi r11,r11,17868
	r11.s64 = r11.s64 + 17868;
	// sth r16,112(r31)
	PPC_STORE_U16(r31.u32 + 112, r16.u16);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r16,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r16.u32);
	// stw r16,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r16.u32);
	// stw r16,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r16.u32);
	// stw r16,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r16.u32);
	// b 0x825562f8
	goto loc_825562F8;
loc_825561A8:
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x8254ece0
	ctx.lr = 0x825561B0;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f30.f64;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x82555800
	ctx.lr = 0x825561D8;
	sub_82555800(ctx, base);
	// b 0x82556128
	goto loc_82556128;
loc_825561DC:
	// cmplwi cr6,r26,2048
	cr6.compare<uint32_t>(r26.u32, 2048, ctx.xer);
loc_825561E0:
	// ble cr6,0x82556264
	if (!cr6.gt) goto loc_82556264;
	// cmplwi cr6,r26,4096
	cr6.compare<uint32_t>(r26.u32, 4096, ctx.xer);
	// bge cr6,0x82556268
	if (!cr6.lt) goto loc_82556268;
	// clrlwi r29,r25,16
	r29.u64 = r25.u32 & 0xFFFF;
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(r29.u32, 16, ctx.xer);
	// bne cr6,0x82556224
	if (!cr6.eq) goto loc_82556224;
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x8254ece0
	ctx.lr = 0x82556200;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x825558c8
	ctx.lr = 0x82556220;
	sub_825558C8(ctx, base);
	// b 0x82556128
	goto loc_82556128;
loc_82556224:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8254ece0
	ctx.lr = 0x8255622C;
	sub_8254ECE0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254b660
	ctx.lr = 0x8255624C;
	sub_8254B660(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stfs f30,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// addi r11,r11,17668
	r11.s64 = r11.s64 + 17668;
loc_82556258:
	// mr r28,r31
	r28.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x825562f8
	goto loc_825562F8;
loc_82556264:
	// cmplwi cr6,r26,4096
	cr6.compare<uint32_t>(r26.u32, 4096, ctx.xer);
loc_82556268:
	// ble cr6,0x825562e4
	if (!cr6.gt) goto loc_825562E4;
	// clrlwi r29,r25,16
	r29.u64 = r25.u32 & 0xFFFF;
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(r29.u32, 16, ctx.xer);
	// bne cr6,0x825562a4
	if (!cr6.eq) goto loc_825562A4;
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x8254ece0
	ctx.lr = 0x82556280;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,16
	ctx.r7.s64 = 16;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x825559d8
	ctx.lr = 0x825562A0;
	sub_825559D8(ctx, base);
	// b 0x82556128
	goto loc_82556128;
loc_825562A4:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8254ece0
	ctx.lr = 0x825562AC;
	sub_8254ECE0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825562dc
	if (cr0.eq) goto loc_825562DC;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254b660
	ctx.lr = 0x825562CC;
	sub_8254B660(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// sth r22,96(r31)
	PPC_STORE_U16(r31.u32 + 96, r22.u16);
	// addi r11,r11,17748
	r11.s64 = r11.s64 + 17748;
	// b 0x82556258
	goto loc_82556258;
loc_825562DC:
	// mr r28,r16
	r28.u64 = r16.u64;
	// b 0x825562f8
	goto loc_825562F8;
loc_825562E4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r11,18264
	ctx.r5.s64 = r11.s64 + 18264;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x825562F8;
	sub_8254B4E8(ctx, base);
loc_825562F8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82556358
	if (cr6.eq) goto loc_82556358;
	// lhz r11,82(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82556338
	if (cr0.eq) goto loc_82556338;
	// mr r31,r16
	r31.u64 = r16.u64;
loc_82556310:
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x8254b9c8
	ctx.lr = 0x82556324;
	sub_8254B9C8(ctx, base);
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// clrlwi r31,r11,16
	r31.u64 = r11.u32 & 0xFFFF;
	// lhz r11,82(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x82556310
	if (cr6.lt) goto loc_82556310;
loc_82556338:
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// sth r10,76(r28)
	PPC_STORE_U16(r28.u32 + 76, ctx.r10.u16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82556354;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8255636c
	goto loc_8255636C;
loc_82556358:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,18240
	ctx.r5.s64 = r11.s64 + 18240;
	// bl 0x8254b4e8
	ctx.lr = 0x8255636C;
	sub_8254B4E8(ctx, base);
loc_8255636C:
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lis r31,-32156
	r31.s64 = -2107375616;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82556388
	if (cr6.eq) goto loc_82556388;
	// lwz r11,-21688(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82556388;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82556388:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x825563a0
	if (cr6.eq) goto loc_825563A0;
	// lwz r11,-21688(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -21688);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825563A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825563A0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// b 0x825563c0
	goto loc_825563C0;
loc_825563A8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,18184
	ctx.r5.s64 = r11.s64 + 18184;
	// bl 0x8254b4e8
	ctx.lr = 0x825563BC;
	sub_8254B4E8(ctx, base);
loc_825563BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825563C0:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825563D0"))) PPC_WEAK_FUNC(sub_825563D0);
PPC_FUNC_IMPL(__imp__sub_825563D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825563D8;
	// stfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r29,0
	r29.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,19060
	ctx.r5.s64 = r11.s64 + 19060;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r30,r29
	r30.u64 = r29.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82556404;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r29,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r29.u32);
	// li r9,95
	ctx.r9.s64 = 95;
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, r29.u32);
	// mr r28,r29
	r28.u64 = r29.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, r29.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// sth r9,130(r1)
	PPC_STORE_U16(ctx.r1.u32 + 130, ctx.r9.u16);
	// lfs f30,18620(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 18620);
	f30.f64 = double(temp.f32);
	// stw r29,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f31.f64 = double(temp.f32);
	// mr r14,r29
	r14.u64 = r29.u64;
	// mr r15,r29
	r15.u64 = r29.u64;
	// stw r28,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r28.u32);
	// bl 0x8254f4f8
	ctx.lr = 0x82556444;
	sub_8254F4F8(ctx, base);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r17
	ctx.r6.u64 = r17.u64;
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556460;
	sub_8254B4E8(ctx, base);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r29.u32);
	// sth r29,128(r1)
	PPC_STORE_U16(ctx.r1.u32 + 128, r29.u16);
	// lwz r16,32(r31)
	r16.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r16,r16
	r11.s64 = r16.s64 - r16.s64;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, ctx.xer);
	// bge cr6,0x825566bc
	if (!cr6.lt) goto loc_825566BC;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r3,-32246
	ctx.r3.s64 = -2113273856;
	// lis r29,-32246
	r29.s64 = -2113273856;
	// lis r28,-32246
	r28.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r20,r8,19032
	r20.s64 = ctx.r8.s64 + 19032;
	// addi r19,r7,19000
	r19.s64 = ctx.r7.s64 + 19000;
	// addi r18,r6,18972
	r18.s64 = ctx.r6.s64 + 18972;
	// addi r27,r5,18944
	r27.s64 = ctx.r5.s64 + 18944;
	// addi r26,r4,18932
	r26.s64 = ctx.r4.s64 + 18932;
	// addi r25,r3,18908
	r25.s64 = ctx.r3.s64 + 18908;
	// addi r24,r29,18892
	r24.s64 = r29.s64 + 18892;
	// addi r28,r28,18876
	r28.s64 = r28.s64 + 18876;
	// addi r23,r9,18860
	r23.s64 = ctx.r9.s64 + 18860;
	// addi r22,r10,18848
	r22.s64 = ctx.r10.s64 + 18848;
	// addi r21,r11,18832
	r21.s64 = r11.s64 + 18832;
loc_825564D0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x825564D8;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, ctx.xer);
	// bgt cr6,0x82556694
	if (cr6.gt) goto loc_82556694;
	// lis r12,-32246
	r12.s64 = -2113273856;
	// addi r12,r12,18664
	r12.s64 = r12.s64 + 18664;
	// lbzx r0,r12,r11
	r0.u64 = PPC_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32171
	r12.s64 = -2108358656;
	// addi r12,r12,25876
	r12.s64 = r12.s64 + 25876;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_825565A4;
	case 1:
		goto loc_82556694;
	case 2:
		goto loc_825565C8;
	case 3:
		goto loc_82556514;
	case 4:
		goto loc_82556608;
	case 5:
		goto loc_8255658C;
	case 6:
		goto loc_82556620;
	case 7:
		goto loc_82556648;
	case 8:
		goto loc_82556670;
	case 9:
		goto loc_82556574;
	case 10:
		goto loc_8255655C;
	case 11:
		goto loc_82556694;
	case 12:
		goto loc_82556694;
	case 13:
		goto loc_82556694;
	case 14:
		goto loc_82556694;
	case 15:
		goto loc_82556694;
	case 16:
		goto loc_82556694;
	case 17:
		goto loc_82556694;
	case 18:
		goto loc_82556694;
	case 19:
		goto loc_82556544;
	default:
		return;
	}
loc_82556514:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x8255651C;
	sub_8254F4F8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// stw r6,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r6.u32);
loc_82556528:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82556534;
	sub_8254B4E8(ctx, base);
loc_82556534:
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// b 0x825566a4
	goto loc_825566A4;
loc_82556544:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x8255654C;
	sub_8254F4F8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// stw r6,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// b 0x82556528
	goto loc_82556528;
loc_8255655C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550258
	ctx.lr = 0x82556564;
	sub_82550258(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// stw r6,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r6.u32);
	// b 0x82556528
	goto loc_82556528;
loc_82556574:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x8255657C;
	sub_8254F4F8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r6,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r6.u32);
	// b 0x82556528
	goto loc_82556528;
loc_8255658C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82556594;
	sub_8254F4F8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// stw r6,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// b 0x82556528
	goto loc_82556528;
loc_825565A4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f548
	ctx.lr = 0x825565AC;
	sub_8254F548(ctx, base);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r14
	ctx.r6.u64 = r14.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825565C4;
	sub_8254B4E8(ctx, base);
	// b 0x82556534
	goto loc_82556534;
loc_825565C8:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f6c8
	ctx.lr = 0x825565D8;
	sub_8254F6C8(ctx, base);
	// lwz r29,132(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825566a4
	if (cr6.eq) goto loc_825566A4;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825565F4;
	sub_8254B4E8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lhz r5,128(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 128);
	// bl 0x8254b4e8
	ctx.lr = 0x82556604;
	sub_8254B4E8(ctx, base);
	// b 0x82556534
	goto loc_82556534;
loc_82556608:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82556610;
	sub_8254F4F8(ctx, base);
	// mr r15,r3
	r15.u64 = ctx.r3.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r6,r15
	ctx.r6.u64 = r15.u64;
	// b 0x82556528
	goto loc_82556528;
loc_82556620:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f598
	ctx.lr = 0x82556628;
	sub_8254F598(ctx, base);
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8254b4e8
	ctx.lr = 0x82556644;
	sub_8254B4E8(ctx, base);
	// b 0x825566a4
	goto loc_825566A4;
loc_82556648:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f598
	ctx.lr = 0x82556650;
	sub_8254F598(ctx, base);
	// stfd f1,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// bl 0x8254b4e8
	ctx.lr = 0x8255666C;
	sub_8254B4E8(ctx, base);
	// b 0x825566a4
	goto loc_825566A4;
loc_82556670:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x82556678;
	sub_8254F4A8(ctx, base);
	// sth r3,130(r1)
	PPC_STORE_U16(ctx.r1.u32 + 130, ctx.r3.u16);
	// clrlwi r6,r3,16
	ctx.r6.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556690;
	sub_8254B4E8(ctx, base);
	// b 0x825566a4
	goto loc_825566A4;
loc_82556694:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f778
	ctx.lr = 0x8255669C;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825567a4
	if (cr0.eq) goto loc_825567A4;
loc_825566A4:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r16,r11
	r11.s64 = r11.s64 - r16.s64;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, ctx.xer);
	// blt cr6,0x825564d0
	if (cr6.lt) goto loc_825564D0;
	// lwz r28,136(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// li r29,0
	r29.s64 = 0;
loc_825566BC:
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// bne cr6,0x82556794
	if (!cr6.eq) goto loc_82556794;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,18780
	ctx.r5.s64 = r11.s64 + 18780;
	// bl 0x8254b4e8
	ctx.lr = 0x825566DC;
	sub_8254B4E8(ctx, base);
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x8254ece0
	ctx.lr = 0x825566E4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82556734
	if (cr0.eq) goto loc_82556734;
	// lwz r11,132(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r30,130(r1)
	r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 130);
	// mr r9,r14
	ctx.r9.u64 = r14.u64;
	// mr r8,r15
	ctx.r8.u64 = r15.u64;
	// lwz r7,140(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r6,144(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// lwz r5,148(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// lwz r4,152(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r28.u32);
	// sth r30,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, r30.u16);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// sth r29,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, r29.u16);
	// bl 0x8254d988
	ctx.lr = 0x8255672C;
	sub_8254D988(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82556738
	goto loc_82556738;
loc_82556734:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_82556738:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x82556758
	if (!cr6.eq) goto loc_82556758;
	// stw r29,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r29.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,18744
	ctx.r5.s64 = r11.s64 + 18744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82556758;
	sub_8254ECB0(ctx, base);
loc_82556758:
	// lis r31,-32156
	r31.s64 = -2107375616;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82556774
	if (cr6.eq) goto loc_82556774;
	// lwz r11,-21688(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -21688);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82556774;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82556774:
	// lwz r3,132(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255678c
	if (cr6.eq) goto loc_8255678C;
	// lwz r11,-21688(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255678C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255678C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x825567a8
	goto loc_825567A8;
loc_82556794:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,18684
	ctx.r5.s64 = r11.s64 + 18684;
	// bl 0x8254b4e8
	ctx.lr = 0x825567A4;
	sub_8254B4E8(ctx, base);
loc_825567A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825567A8:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825567B8"))) PPC_WEAK_FUNC(sub_825567B8);
PPC_FUNC_IMPL(__imp__sub_825567B8) {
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
	ctx.lr = 0x825567C0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82556860
	if (cr6.eq) goto loc_82556860;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x825567DC;
	sub_8254EEC8(ctx, base);
	// addi r31,r30,100
	r31.s64 = r30.s64 + 100;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x825567E8;
	sub_8254EEC8(ctx, base);
	// b 0x82556834
	goto loc_82556834;
loc_825567EC:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825567F4;
	sub_8254ECE0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x82556818
	if (cr0.eq) goto loc_82556818;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82556804;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552c18
	ctx.lr = 0x82556810;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255681c
	goto loc_8255681C;
loc_82556818:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8255681C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82556844
	if (cr6.eq) goto loc_82556844;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ee50
	ctx.lr = 0x8255682C;
	sub_8254EE50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82556834;
	sub_8254EED8(ctx, base);
loc_82556834:
	// lwz r11,108(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 108);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825567ec
	if (!cr6.eq) goto loc_825567EC;
	// b 0x82556860
	goto loc_82556860;
loc_82556844:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,19084
	ctx.r5.s64 = r11.s64 + 19084;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82556858;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
loc_82556860:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82556868"))) PPC_WEAK_FUNC(sub_82556868);
PPC_FUNC_IMPL(__imp__sub_82556868) {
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
	ctx.lr = 0x82556870;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82556910
	if (cr6.eq) goto loc_82556910;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255688C;
	sub_8254EEC8(ctx, base);
	// addi r31,r30,120
	r31.s64 = r30.s64 + 120;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82556898;
	sub_8254EEC8(ctx, base);
	// b 0x825568e4
	goto loc_825568E4;
loc_8255689C:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825568A4;
	sub_8254ECE0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x825568c8
	if (cr0.eq) goto loc_825568C8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x825568B4;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552c18
	ctx.lr = 0x825568C0;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x825568cc
	goto loc_825568CC;
loc_825568C8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_825568CC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825568f4
	if (cr6.eq) goto loc_825568F4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ee50
	ctx.lr = 0x825568DC;
	sub_8254EE50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x825568E4;
	sub_8254EED8(ctx, base);
loc_825568E4:
	// lwz r11,128(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255689c
	if (!cr6.eq) goto loc_8255689C;
	// b 0x82556910
	goto loc_82556910;
loc_825568F4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,19116
	ctx.r5.s64 = r11.s64 + 19116;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82556908;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
loc_82556910:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82556918"))) PPC_WEAK_FUNC(sub_82556918);
PPC_FUNC_IMPL(__imp__sub_82556918) {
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
	ctx.lr = 0x82556920;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825569d8
	if (cr6.eq) goto loc_825569D8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82556940;
	sub_8254EEC8(ctx, base);
	// addi r28,r29,80
	r28.s64 = r29.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255694C;
	sub_8254EEC8(ctx, base);
	// b 0x825569ac
	goto loc_825569AC;
loc_82556950:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82556958;
	sub_8254ECE0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x8255697c
	if (cr0.eq) goto loc_8255697C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82556968;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x82556974;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82556980
	goto loc_82556980;
loc_8255697C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82556980:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825569bc
	if (cr6.eq) goto loc_825569BC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ee50
	ctx.lr = 0x82556990;
	sub_8254EE50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82556998;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825569a4
	if (cr0.eq) goto loc_825569A4;
	// stw r27,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r27.u32);
loc_825569A4:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eed8
	ctx.lr = 0x825569AC;
	sub_8254EED8(ctx, base);
loc_825569AC:
	// lwz r11,88(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82556950
	if (!cr6.eq) goto loc_82556950;
	// b 0x825569d8
	goto loc_825569D8;
loc_825569BC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,19148
	ctx.r5.s64 = r11.s64 + 19148;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825569D0;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r29)
	PPC_STORE_U32(r29.u32 + 16, r11.u32);
loc_825569D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825569E0"))) PPC_WEAK_FUNC(sub_825569E0);
PPC_FUNC_IMPL(__imp__sub_825569E0) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82555b30
	ctx.lr = 0x82556A00;
	sub_82555B30(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82556a10
	if (cr0.eq) goto loc_82556A10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82556A10;
	sub_82552C40(ctx, base);
loc_82556A10:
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

__attribute__((alias("__imp__sub_82556A2C"))) PPC_WEAK_FUNC(sub_82556A2C);
PPC_FUNC_IMPL(__imp__sub_82556A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82556A30"))) PPC_WEAK_FUNC(sub_82556A30);
PPC_FUNC_IMPL(__imp__sub_82556A30) {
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
	ctx.lr = 0x82556A38;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82556aac
	if (cr6.eq) goto loc_82556AAC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82556aac
	if (cr6.eq) goto loc_82556AAC;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x82550498
	ctx.lr = 0x82556A6C;
	sub_82550498(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82555b88
	ctx.lr = 0x82556A84;
	sub_82555B88(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82556A90;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,17032
	ctx.r5.s64 = r11.s64 + 17032;
	// bl 0x8254b4e8
	ctx.lr = 0x82556AA4;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82556ab0
	goto loc_82556AB0;
loc_82556AAC:
	// li r3,1100
	ctx.r3.s64 = 1100;
loc_82556AB0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82556AB8"))) PPC_WEAK_FUNC(sub_82556AB8);
PPC_FUNC_IMPL(__imp__sub_82556AB8) {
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
	ctx.lr = 0x82556AC0;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r30,0
	r30.s64 = 0;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,19456
	ctx.r5.s64 = r11.s64 + 19456;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r28,r30
	r28.u64 = r30.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82556AE4;
	sub_8254B4E8(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// mr r24,r30
	r24.u64 = r30.u64;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// mr r19,r30
	r19.u64 = r30.u64;
	// mr r25,r30
	r25.u64 = r30.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82556B08;
	sub_8254F4F8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556B24;
	sub_8254B4E8(ctx, base);
	// mr r21,r30
	r21.u64 = r30.u64;
	// lwz r26,32(r31)
	r26.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r26,r26
	r11.s64 = r26.s64 - r26.s64;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, ctx.xer);
	// bge cr6,0x82556c90
	if (!cr6.lt) goto loc_82556C90;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r23,r11,19440
	r23.s64 = r11.s64 + 19440;
	// addi r20,r10,19416
	r20.s64 = ctx.r10.s64 + 19416;
	// addi r22,r9,19400
	r22.s64 = ctx.r9.s64 + 19400;
loc_82556B50:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82556B58;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x82556c58
	if (cr6.eq) goto loc_82556C58;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x82556c38
	if (cr6.eq) goto loc_82556C38;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// beq cr6,0x82556c24
	if (cr6.eq) goto loc_82556C24;
	// cmpwi cr6,r11,222
	cr6.compare<int32_t>(r11.s32, 222, ctx.xer);
	// beq cr6,0x82556b94
	if (cr6.eq) goto loc_82556B94;
	// bl 0x8254f778
	ctx.lr = 0x82556B88;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82556d94
	if (cr0.eq) goto loc_82556D94;
	// b 0x82556c80
	goto loc_82556C80;
loc_82556B94:
	// bl 0x825563d0
	ctx.lr = 0x82556B98;
	sub_825563D0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x82556d94
	if (cr0.eq) goto loc_82556D94;
	// lwz r11,16(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82556d94
	if (cr6.eq) goto loc_82556D94;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82556BB4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82556bcc
	if (cr0.eq) goto loc_82556BCC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82552c18
	ctx.lr = 0x82556BC4;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82556bd0
	goto loc_82556BD0;
loc_82556BCC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
loc_82556BD0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82556cf8
	if (cr6.eq) goto loc_82556CF8;
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// bl 0x8254ee50
	ctx.lr = 0x82556BE0;
	sub_8254EE50(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82556BE8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82556c00
	if (cr0.eq) goto loc_82556C00;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82552c18
	ctx.lr = 0x82556BF8;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82556c04
	goto loc_82556C04;
loc_82556C00:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
loc_82556C04:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82556cf8
	if (cr6.eq) goto loc_82556CF8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8254ee50
	ctx.lr = 0x82556C14;
	sub_8254EE50(ctx, base);
	// clrlwi r11,r21,16
	r11.u64 = r21.u32 & 0xFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r21,r11,16
	r21.u64 = r11.u32 & 0xFFFF;
	// b 0x82556c80
	goto loc_82556C80;
loc_82556C24:
	// bl 0x8254f4f8
	ctx.lr = 0x82556C28;
	sub_8254F4F8(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// b 0x82556c68
	goto loc_82556C68;
loc_82556C38:
	// bl 0x8254f4f8
	ctx.lr = 0x82556C3C;
	sub_8254F4F8(ctx, base);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r19
	ctx.r6.u64 = r19.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556C54;
	sub_8254B4E8(ctx, base);
	// b 0x82556c80
	goto loc_82556C80;
loc_82556C58:
	// bl 0x8254f4a8
	ctx.lr = 0x82556C5C;
	sub_8254F4A8(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// clrlwi r6,r25,16
	ctx.r6.u64 = r25.u32 & 0xFFFF;
loc_82556C68:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82556C74;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82556C80:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r26,r11
	r11.s64 = r11.s64 - r26.s64;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, ctx.xer);
	// blt cr6,0x82556b50
	if (cr6.lt) goto loc_82556B50;
loc_82556C90:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82556d80
	if (!cr6.eq) goto loc_82556D80;
	// clrlwi r11,r21,16
	r11.u64 = r21.u32 & 0xFFFF;
	// clrlwi r10,r25,16
	ctx.r10.u64 = r25.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x82556d80
	if (!cr6.eq) goto loc_82556D80;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,19348
	ctx.r5.s64 = r11.s64 + 19348;
	// bl 0x8254b4e8
	ctx.lr = 0x82556CC0;
	sub_8254B4E8(ctx, base);
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x8254ece0
	ctx.lr = 0x82556CC8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82556ce0
	if (cr0.eq) goto loc_82556CE0;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8255ce40
	ctx.lr = 0x82556CDC;
	sub_8255CE40(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82556CE0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x82556d14
	if (!cr6.eq) goto loc_82556D14;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,19320
	ctx.r5.s64 = r11.s64 + 19320;
	// b 0x82556d8c
	goto loc_82556D8C;
loc_82556CF8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,19272
	ctx.r5.s64 = r11.s64 + 19272;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82556D0C;
	sub_8254ECB0(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// b 0x82556d94
	goto loc_82556D94;
loc_82556D14:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8254eec8
	ctx.lr = 0x82556D1C;
	sub_8254EEC8(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82556d70
	if (cr6.eq) goto loc_82556D70;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r29,r11,19240
	r29.s64 = r11.s64 + 19240;
loc_82556D30:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8254ef00
	ctx.lr = 0x82556D38;
	sub_8254EF00(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82556d5c
	if (cr0.eq) goto loc_82556D5C;
	// stw r30,56(r11)
	PPC_STORE_U32(r11.u32 + 56, r30.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r7,20(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// lwz r6,60(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 60);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82556D5C;
	sub_8254B4E8(ctx, base);
loc_82556D5C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8254eed8
	ctx.lr = 0x82556D64;
	sub_8254EED8(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82556d30
	if (!cr6.eq) goto loc_82556D30;
loc_82556D70:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8254f038
	ctx.lr = 0x82556D78;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82556da0
	goto loc_82556DA0;
loc_82556D80:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,19180
	ctx.r5.s64 = r11.s64 + 19180;
loc_82556D8C:
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82556D94;
	sub_8254B4E8(ctx, base);
loc_82556D94:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8254f038
	ctx.lr = 0x82556D9C;
	sub_8254F038(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82556DA0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_82556DA8"))) PPC_WEAK_FUNC(sub_82556DA8);
PPC_FUNC_IMPL(__imp__sub_82556DA8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82556DB0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r21,0
	r21.s64 = 0;
	// addi r5,r11,16244
	ctx.r5.s64 = r11.s64 + 16244;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r28,r21
	r28.u64 = r21.u64;
	// stw r21,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r21.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82556DD8;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550120
	ctx.lr = 0x82556DE0;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825570a4
	if (cr0.eq) goto loc_825570A4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82556DF0;
	sub_8254F458(ctx, base);
	// clrlwi r30,r3,24
	r30.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16228
	ctx.r5.s64 = r11.s64 + 16228;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556E0C;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r30,206
	cr6.compare<uint32_t>(r30.u32, 206, ctx.xer);
	// beq cr6,0x82556e30
	if (cr6.eq) goto loc_82556E30;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16168
	ctx.r5.s64 = r11.s64 + 16168;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82556E2C;
	sub_8254B4E8(ctx, base);
	// b 0x825570a4
	goto loc_825570A4;
loc_82556E30:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82556E38;
	sub_8254F4F8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556E54;
	sub_8254B4E8(ctx, base);
	// mr r23,r21
	r23.u64 = r21.u64;
	// mr r22,r21
	r22.u64 = r21.u64;
	// lwz r27,32(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r27,r27
	r11.s64 = r27.s64 - r27.s64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// bge cr6,0x82556ffc
	if (!cr6.lt) goto loc_82556FFC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r26,r11,16716
	r26.s64 = r11.s64 + 16716;
	// addi r25,r10,19572
	r25.s64 = ctx.r10.s64 + 19572;
	// addi r24,r9,19556
	r24.s64 = ctx.r9.s64 + 19556;
loc_82556E84:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82556E8C;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(r11.s32, 30, ctx.xer);
	// beq cr6,0x82556fb8
	if (cr6.eq) goto loc_82556FB8;
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(r11.s32, 37, ctx.xer);
	// beq cr6,0x82556fa8
	if (cr6.eq) goto loc_82556FA8;
	// cmpwi cr6,r11,85
	cr6.compare<int32_t>(r11.s32, 85, ctx.xer);
	// beq cr6,0x82556f88
	if (cr6.eq) goto loc_82556F88;
	// cmpwi cr6,r11,221
	cr6.compare<int32_t>(r11.s32, 221, ctx.xer);
	// beq cr6,0x82556f2c
	if (cr6.eq) goto loc_82556F2C;
	// cmpwi cr6,r11,227
	cr6.compare<int32_t>(r11.s32, 227, ctx.xer);
	// beq cr6,0x82556ed0
	if (cr6.eq) goto loc_82556ED0;
	// bl 0x8254f778
	ctx.lr = 0x82556EC4;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825570a4
	if (cr0.eq) goto loc_825570A4;
	// b 0x82556fec
	goto loc_82556FEC;
loc_82556ED0:
	// bl 0x82556ab8
	ctx.lr = 0x82556ED4;
	sub_82556AB8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x825570a4
	if (cr0.eq) goto loc_825570A4;
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825570a4
	if (cr6.eq) goto loc_825570A4;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82556EF0;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82556f08
	if (cr0.eq) goto loc_82556F08;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82556F00;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82556f0c
	goto loc_82556F0C;
loc_82556F08:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
loc_82556F0C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82557068
	if (cr6.eq) goto loc_82557068;
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// bl 0x8254ee50
	ctx.lr = 0x82556F1C;
	sub_8254EE50(ctx, base);
	// clrlwi r11,r22,16
	r11.u64 = r22.u32 & 0xFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r22,r11,16
	r22.u64 = r11.u32 & 0xFFFF;
	// b 0x82556fec
	goto loc_82556FEC;
loc_82556F2C:
	// bl 0x82555d50
	ctx.lr = 0x82556F30;
	sub_82555D50(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x825570a4
	if (cr0.eq) goto loc_825570A4;
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825570a4
	if (cr6.eq) goto loc_825570A4;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82556F4C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82556f64
	if (cr0.eq) goto loc_82556F64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82556F5C;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82556f68
	goto loc_82556F68;
loc_82556F64:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
loc_82556F68:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82557084
	if (cr6.eq) goto loc_82557084;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8254ee50
	ctx.lr = 0x82556F78;
	sub_8254EE50(ctx, base);
	// clrlwi r11,r23,16
	r11.u64 = r23.u32 & 0xFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r23,r11,16
	r23.u64 = r11.u32 & 0xFFFF;
	// b 0x82556fec
	goto loc_82556FEC;
loc_82556F88:
	// bl 0x8254f4a8
	ctx.lr = 0x82556F8C;
	sub_8254F4A8(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// sth r3,136(r31)
	PPC_STORE_U16(r31.u32 + 136, ctx.r3.u16);
loc_82556F94:
	// clrlwi r6,r3,16
	ctx.r6.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82556FA4;
	sub_8254B4E8(ctx, base);
	// b 0x82556fe0
	goto loc_82556FE0;
loc_82556FA8:
	// bl 0x8254f4a8
	ctx.lr = 0x82556FAC;
	sub_8254F4A8(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// sth r3,96(r31)
	PPC_STORE_U16(r31.u32 + 96, ctx.r3.u16);
	// b 0x82556f94
	goto loc_82556F94;
loc_82556FB8:
	// bl 0x825501c8
	ctx.lr = 0x82556FBC;
	sub_825501C8(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82556FCC;
	sub_8254B4E8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x82556FDC;
	sub_8254B4E8(ctx, base);
	// addi r29,r29,-22
	r29.s64 = r29.s64 + -22;
loc_82556FE0:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82556FEC:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r27,r11
	r11.s64 = r11.s64 - r27.s64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// blt cr6,0x82556e84
	if (cr6.lt) goto loc_82556E84;
loc_82556FFC:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bne cr6,0x82557090
	if (!cr6.eq) goto loc_82557090;
	// lhz r11,96(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 96);
	// clrlwi r10,r23,16
	ctx.r10.u64 = r23.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82557090
	if (!cr6.eq) goto loc_82557090;
	// lhz r11,136(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 136);
	// clrlwi r10,r22,16
	ctx.r10.u64 = r22.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82557090
	if (!cr6.eq) goto loc_82557090;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15736
	ctx.r5.s64 = r11.s64 + 15736;
	// bl 0x8254b4e8
	ctx.lr = 0x8255703C;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x82557044;
	sub_8254F358(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825570a4
	if (cr0.eq) goto loc_825570A4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15696
	ctx.r5.s64 = r11.s64 + 15696;
	// bl 0x8254b4e8
	ctx.lr = 0x82557060;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825570a8
	goto loc_825570A8;
loc_82557068:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,19516
	ctx.r5.s64 = r11.s64 + 19516;
loc_82557070:
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8255707C;
	sub_8254ECB0(ctx, base);
	// stw r21,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r21.u32);
	// b 0x825570a4
	goto loc_825570A4;
loc_82557084:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,19480
	ctx.r5.s64 = r11.s64 + 19480;
	// b 0x82557070
	goto loc_82557070;
loc_82557090:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,14948
	ctx.r5.s64 = r11.s64 + 14948;
	// bl 0x8254b4e8
	ctx.lr = 0x825570A4;
	sub_8254B4E8(ctx, base);
loc_825570A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825570A8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825570B0"))) PPC_WEAK_FUNC(sub_825570B0);
PPC_FUNC_IMPL(__imp__sub_825570B0) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,67
	ctx.r4.s64 = 67;
	// addi r5,r11,19620
	ctx.r5.s64 = r11.s64 + 19620;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x825570D4;
	sub_8254F040(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,19608
	r11.s64 = r11.s64 + 19608;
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

__attribute__((alias("__imp__sub_825570F8"))) PPC_WEAK_FUNC(sub_825570F8);
PPC_FUNC_IMPL(__imp__sub_825570F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21012(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21012);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82557104"))) PPC_WEAK_FUNC(sub_82557104);
PPC_FUNC_IMPL(__imp__sub_82557104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557108"))) PPC_WEAK_FUNC(sub_82557108);
PPC_FUNC_IMPL(__imp__sub_82557108) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,19608
	r11.s64 = r11.s64 + 19608;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x82557134;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82557144
	if (cr0.eq) goto loc_82557144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82557144;
	sub_82552C40(ctx, base);
loc_82557144:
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

__attribute__((alias("__imp__sub_82557160"))) PPC_WEAK_FUNC(sub_82557160);
PPC_FUNC_IMPL(__imp__sub_82557160) {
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
	ctx.lr = 0x82557168;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,14928
	ctx.r5.s64 = r11.s64 + 14928;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82557194;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,71
	ctx.r4.s64 = 71;
	// bl 0x8254ffa0
	ctx.lr = 0x825571A4;
	sub_8254FFA0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x825507c8
	ctx.lr = 0x825571B4;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18160
	ctx.r5.s64 = r11.s64 + 18160;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825571CC;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x8254ffa0
	ctx.lr = 0x825571DC;
	sub_8254FFA0(ctx, base);
	// lis r27,-31739
	r27.s64 = -2080047104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,-3672(r27)
	ctx.r4.u64 = PPC_LOAD_U64(r27.u32 + -3672);
	// bl 0x82550060
	ctx.lr = 0x825571F0;
	sub_82550060(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// ld r6,-3672(r27)
	ctx.r6.u64 = PPC_LOAD_U64(r27.u32 + -3672);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18124
	ctx.r5.s64 = r11.s64 + 18124;
	// bl 0x8254b4e8
	ctx.lr = 0x82557208;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,43
	ctx.r4.s64 = 43;
	// bl 0x8254ffa0
	ctx.lr = 0x82557218;
	sub_8254FFA0(ctx, base);
	// lis r27,-31739
	r27.s64 = -2080047104;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r4,-3680(r27)
	ctx.r4.u64 = PPC_LOAD_U64(r27.u32 + -3680);
	// bl 0x82550060
	ctx.lr = 0x8255722C;
	sub_82550060(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// ld r6,-3680(r27)
	ctx.r6.u64 = PPC_LOAD_U64(r27.u32 + -3680);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18088
	ctx.r5.s64 = r11.s64 + 18088;
	// bl 0x8254b4e8
	ctx.lr = 0x82557244;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82557304
	if (cr6.eq) goto loc_82557304;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82557304
	if (cr6.eq) goto loc_82557304;
	// clrlwi. r27,r28,16
	r27.u64 = r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq 0x82557304
	if (cr0.eq) goto loc_82557304;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x8255726C;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x8255727C;
	sub_82550020(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18052
	ctx.r5.s64 = r11.s64 + 18052;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82557294;
	sub_8254B4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825572A4;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550020
	ctx.lr = 0x825572B4;
	sub_82550020(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,18016
	ctx.r5.s64 = r11.s64 + 18016;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825572CC;
	sub_8254B4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x825572DC;
	sub_8254FFA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ffe0
	ctx.lr = 0x825572EC;
	sub_8254FFE0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,17980
	ctx.r5.s64 = r11.s64 + 17980;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82557304;
	sub_8254B4E8(ctx, base);
loc_82557304:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,207
	ctx.r4.s64 = 207;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82557318;
	sub_825505B8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82557324"))) PPC_WEAK_FUNC(sub_82557324);
PPC_FUNC_IMPL(__imp__sub_82557324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557328"))) PPC_WEAK_FUNC(sub_82557328);
PPC_FUNC_IMPL(__imp__sub_82557328) {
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
	ctx.lr = 0x82557330;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r28,0
	r28.s64 = 0;
	// addi r5,r11,19636
	ctx.r5.s64 = r11.s64 + 19636;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stw r28,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r28.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82557354;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550120
	ctx.lr = 0x8255735C;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825574b4
	if (cr0.eq) goto loc_825574B4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x8255736C;
	sub_8254F458(ctx, base);
	// clrlwi r30,r3,24
	r30.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16228
	ctx.r5.s64 = r11.s64 + 16228;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82557388;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r30,208
	cr6.compare<uint32_t>(r30.u32, 208, ctx.xer);
	// beq cr6,0x825573ac
	if (cr6.eq) goto loc_825573AC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16168
	ctx.r5.s64 = r11.s64 + 16168;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x825573A8;
	sub_8254B4E8(ctx, base);
	// b 0x825574b4
	goto loc_825574B4;
loc_825573AC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x825573B4;
	sub_8254F4F8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825573D0;
	sub_8254B4E8(ctx, base);
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r29
	r11.s64 = r29.s64 - r29.s64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bge cr6,0x82557458
	if (!cr6.lt) goto loc_82557458;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r27,r11,16716
	r27.s64 = r11.s64 + 16716;
loc_825573E8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x825573F0;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(r11.u32, 30, ctx.xer);
	// beq cr6,0x82557414
	if (cr6.eq) goto loc_82557414;
	// bl 0x8254f778
	ctx.lr = 0x82557408;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825574b4
	if (cr0.eq) goto loc_825574B4;
	// b 0x82557448
	goto loc_82557448;
loc_82557414:
	// bl 0x825501c8
	ctx.lr = 0x82557418;
	sub_825501C8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82557428;
	sub_8254B4E8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x82557438;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r30,r30,-22
	r30.s64 = r30.s64 + -22;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82557448:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x825573e8
	if (cr6.lt) goto loc_825573E8;
loc_82557458:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x825574a4
	if (!cr6.eq) goto loc_825574A4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15736
	ctx.r5.s64 = r11.s64 + 15736;
	// bl 0x8254b4e8
	ctx.lr = 0x82557478;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x82557480;
	sub_8254F358(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825574b4
	if (cr0.eq) goto loc_825574B4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15696
	ctx.r5.s64 = r11.s64 + 15696;
	// bl 0x8254b4e8
	ctx.lr = 0x8255749C;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825574b8
	goto loc_825574B8;
loc_825574A4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,14948
	ctx.r5.s64 = r11.s64 + 14948;
	// bl 0x8254b4e8
	ctx.lr = 0x825574B4;
	sub_8254B4E8(ctx, base);
loc_825574B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825574B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825574C0"))) PPC_WEAK_FUNC(sub_825574C0);
PPC_FUNC_IMPL(__imp__sub_825574C0) {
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
	ctx.lr = 0x825574C8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82557540
	if (cr6.eq) goto loc_82557540;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82557540
	if (cr6.eq) goto loc_82557540;
	// li r6,256
	ctx.r6.s64 = 256;
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x82550498
	ctx.lr = 0x825574FC;
	sub_82550498(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82557160
	ctx.lr = 0x82557514;
	sub_82557160(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82557520;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,19668
	ctx.r5.s64 = r11.s64 + 19668;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82557538;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82557544
	goto loc_82557544;
loc_82557540:
	// li r3,1100
	ctx.r3.s64 = 1100;
loc_82557544:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8255754C"))) PPC_WEAK_FUNC(sub_8255754C);
PPC_FUNC_IMPL(__imp__sub_8255754C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557550"))) PPC_WEAK_FUNC(sub_82557550);
PPC_FUNC_IMPL(__imp__sub_82557550) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,84
	ctx.r4.s64 = 84;
	// addi r5,r11,19704
	ctx.r5.s64 = r11.s64 + 19704;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82557574;
	sub_8254F040(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,19692
	r11.s64 = r11.s64 + 19692;
	// stw r10,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_825575A0"))) PPC_WEAK_FUNC(sub_825575A0);
PPC_FUNC_IMPL(__imp__sub_825575A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,80(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825575A8"))) PPC_WEAK_FUNC(sub_825575A8);
PPC_FUNC_IMPL(__imp__sub_825575A8) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r11,r11,19692
	r11.s64 = r11.s64 + 19692;
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825575ec
	if (cr6.eq) goto loc_825575EC;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825575E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
loc_825575EC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f0c8
	ctx.lr = 0x825575F4;
	sub_8254F0C8(ctx, base);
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

__attribute__((alias("__imp__sub_82557608"))) PPC_WEAK_FUNC(sub_82557608);
PPC_FUNC_IMPL(__imp__sub_82557608) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82557610;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x82557628;
	sub_825B0CE0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r30,r3,1
	r30.s64 = ctx.r3.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82557640;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,80(r29)
	PPC_STORE_U32(r29.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82557664
	if (!cr0.eq) goto loc_82557664;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,19728
	ctx.r5.s64 = r11.s64 + 19728;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82557660;
	sub_8254ECB0(ctx, base);
	// b 0x82557670
	goto loc_82557670;
loc_82557664:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x825a96e8
	ctx.lr = 0x82557670;
	sub_825A96E8(ctx, base);
loc_82557670:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82557678"))) PPC_WEAK_FUNC(sub_82557678);
PPC_FUNC_IMPL(__imp__sub_82557678) {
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
	ctx.lr = 0x82557680;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82557740
	if (cr6.eq) goto loc_82557740;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82557740
	if (cr6.eq) goto loc_82557740;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x82557740
	if (cr6.eq) goto loc_82557740;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82557608
	ctx.lr = 0x825576B8;
	sub_82557608(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,20
	ctx.r3.s64 = 20;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825576CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825576f0
	if (!cr0.eq) goto loc_825576F0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,19800
	ctx.r5.s64 = r11.s64 + 19800;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825576EC;
	sub_8254ECB0(ctx, base);
	// b 0x82557744
	goto loc_82557744;
loc_825576F0:
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825576FC;
	sub_825A8C70(ctx, base);
	// stw r29,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r29.u32);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550498
	ctx.lr = 0x82557714;
	sub_82550498(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82557720;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,19776
	ctx.r5.s64 = r11.s64 + 19776;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82557738;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82557744
	goto loc_82557744;
loc_82557740:
	// li r3,100
	ctx.r3.s64 = 100;
loc_82557744:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8255774C"))) PPC_WEAK_FUNC(sub_8255774C);
PPC_FUNC_IMPL(__imp__sub_8255774C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557750"))) PPC_WEAK_FUNC(sub_82557750);
PPC_FUNC_IMPL(__imp__sub_82557750) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lwz r6,72(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// lwz r7,36(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, ctx.xer);
	// beq cr6,0x82557790
	if (cr6.eq) goto loc_82557790;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,19908
	ctx.r5.s64 = r11.s64 + 19908;
	// bl 0x8254b4e8
	ctx.lr = 0x82557788;
	sub_8254B4E8(ctx, base);
loc_82557788:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82557810
	goto loc_82557810;
loc_82557790:
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x82557878
	ctx.lr = 0x8255779C;
	sub_82557878(ctx, base);
	// mr. r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825577bc
	if (!cr0.eq) goto loc_825577BC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,19876
	ctx.r5.s64 = r11.s64 + 19876;
loc_825577B0:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x825577B8;
	sub_8254B4E8(ctx, base);
	// b 0x82557788
	goto loc_82557788;
loc_825577BC:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// addi r8,r11,20
	ctx.r8.s64 = r11.s64 + 20;
loc_825577C4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x825577e4
	if (!cr0.eq) goto loc_825577E4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x825577c4
	if (!cr6.eq) goto loc_825577C4;
loc_825577E4:
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x825577fc
	if (cr0.eq) goto loc_825577FC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,19832
	ctx.r5.s64 = r11.s64 + 19832;
	// b 0x825577b0
	goto loc_825577B0;
loc_825577FC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,15696
	ctx.r5.s64 = r11.s64 + 15696;
	// bl 0x8254b4e8
	ctx.lr = 0x8255780C;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82557810:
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

__attribute__((alias("__imp__sub_82557824"))) PPC_WEAK_FUNC(sub_82557824);
PPC_FUNC_IMPL(__imp__sub_82557824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557828"))) PPC_WEAK_FUNC(sub_82557828);
PPC_FUNC_IMPL(__imp__sub_82557828) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x825575a8
	ctx.lr = 0x82557848;
	sub_825575A8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82557858
	if (cr0.eq) goto loc_82557858;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82557858;
	sub_82552C40(ctx, base);
loc_82557858:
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

__attribute__((alias("__imp__sub_82557874"))) PPC_WEAK_FUNC(sub_82557874);
PPC_FUNC_IMPL(__imp__sub_82557874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557878"))) PPC_WEAK_FUNC(sub_82557878);
PPC_FUNC_IMPL(__imp__sub_82557878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82557880;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r9,11
	ctx.r9.s64 = 11;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8255789C:
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x8255789c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8255789C;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r10,-3612
	r29.s64 = ctx.r10.s64 + -3612;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, r11.u32);
	// bl 0x825c0c40
	ctx.lr = 0x825578D0;
	sub_825C0C40(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c48
	ctx.lr = 0x825578E0;
	sub_825C0C48(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c50
	ctx.lr = 0x825578EC;
	sub_825C0C50(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825578F8"))) PPC_WEAK_FUNC(sub_825578F8);
PPC_FUNC_IMPL(__imp__sub_825578F8) {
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
	ctx.lr = 0x82557900;
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// li r3,20
	ctx.r3.s64 = 20;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82557928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x82557938
	if (!cr0.eq) goto loc_82557938;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82557a68
	goto loc_82557A68;
loc_82557938:
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82557948;
	sub_825A8B10(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,11
	ctx.r10.s64 = 11;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82557958:
	// std r9,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x82557958
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82557958;
	// addi r11,r1,256
	r11.s64 = ctx.r1.s64 + 256;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,16
	ctx.r9.s64 = 16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82557974:
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82557974
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82557974;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,16
	ctx.r9.s64 = 16;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82557994:
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82557994
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82557994;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x825a8c70
	ctx.lr = 0x825579B4;
	sub_825A8C70(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x825a8c70
	ctx.lr = 0x825579C4;
	sub_825A8C70(ctx, base);
	// li r11,0
	r11.s64 = 0;
loc_825579C8:
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, ctx.xer);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// xori r8,r8,54
	ctx.r8.u64 = ctx.r8.u64 ^ 54;
	// xori r7,r7,92
	ctx.r7.u64 = ctx.r7.u64 ^ 92;
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// stb r7,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r7.u8);
	// blt cr6,0x825579c8
	if (cr6.lt) goto loc_825579C8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c40
	ctx.lr = 0x82557A04;
	sub_825C0C40(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c48
	ctx.lr = 0x82557A14;
	sub_825C0C48(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c48
	ctx.lr = 0x82557A24;
	sub_825C0C48(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c50
	ctx.lr = 0x82557A30;
	sub_825C0C50(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c40
	ctx.lr = 0x82557A38;
	sub_825C0C40(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c48
	ctx.lr = 0x82557A48;
	sub_825C0C48(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c48
	ctx.lr = 0x82557A58;
	sub_825C0C48(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0c50
	ctx.lr = 0x82557A64;
	sub_825C0C50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82557A68:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82557A70"))) PPC_WEAK_FUNC(sub_82557A70);
PPC_FUNC_IMPL(__imp__sub_82557A70) {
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
	// addi r31,r30,228
	r31.s64 = r30.s64 + 228;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82557A94;
	sub_8254EEC8(ctx, base);
	// b 0x82557ac0
	goto loc_82557AC0;
loc_82557A98:
	// bl 0x8254ef00
	ctx.lr = 0x82557A9C;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82557ab8
	if (cr0.eq) goto loc_82557AB8;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82557AB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82557AB8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82557AC0;
	sub_8254EED8(ctx, base);
loc_82557AC0:
	// lwz r11,236(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 236);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82557a98
	if (!cr6.eq) goto loc_82557A98;
	// bl 0x8254eff0
	ctx.lr = 0x82557AD4;
	sub_8254EFF0(ctx, base);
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

__attribute__((alias("__imp__sub_82557AEC"))) PPC_WEAK_FUNC(sub_82557AEC);
PPC_FUNC_IMPL(__imp__sub_82557AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557AF0"))) PPC_WEAK_FUNC(sub_82557AF0);
PPC_FUNC_IMPL(__imp__sub_82557AF0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r11,19960
	ctx.r4.s64 = r11.s64 + 19960;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x82557B18;
	sub_8254ECF0(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r30,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r30.u32);
	// li r11,0
	r11.s64 = 0;
	// addi r9,r9,14648
	ctx.r9.s64 = ctx.r9.s64 + 14648;
	// stw r11,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r11.u32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// std r11,80(r31)
	PPC_STORE_U64(r31.u32 + 80, r11.u64);
	// std r11,72(r31)
	PPC_STORE_U64(r31.u32 + 72, r11.u64);
	// std r11,64(r31)
	PPC_STORE_U64(r31.u32 + 64, r11.u64);
	// sth r11,44(r31)
	PPC_STORE_U16(r31.u32 + 44, r11.u16);
	// sth r11,88(r31)
	PPC_STORE_U16(r31.u32 + 88, r11.u16);
	// sth r11,36(r31)
	PPC_STORE_U16(r31.u32 + 36, r11.u16);
	// sth r11,28(r31)
	PPC_STORE_U16(r31.u32 + 28, r11.u16);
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

__attribute__((alias("__imp__sub_82557B84"))) PPC_WEAK_FUNC(sub_82557B84);
PPC_FUNC_IMPL(__imp__sub_82557B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557B88"))) PPC_WEAK_FUNC(sub_82557B88);
PPC_FUNC_IMPL(__imp__sub_82557B88) {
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
	ctx.lr = 0x82557B90;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r11,19992
	ctx.r4.s64 = r11.s64 + 19992;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x82557BB0;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stw r29,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r29.u32);
	// stw r28,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r28.u32);
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// addi r11,r11,19988
	r11.s64 = r11.s64 + 19988;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82557af0
	ctx.lr = 0x82557BD4;
	sub_82557AF0(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82557af0
	ctx.lr = 0x82557BE0;
	sub_82557AF0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,224(r31)
	PPC_STORE_U32(r31.u32 + 224, r11.u32);
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// stw r11,232(r31)
	PPC_STORE_U32(r31.u32 + 232, r11.u32);
	// stw r11,236(r31)
	PPC_STORE_U32(r31.u32 + 236, r11.u32);
	// stw r11,240(r31)
	PPC_STORE_U32(r31.u32 + 240, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82557C04"))) PPC_WEAK_FUNC(sub_82557C04);
PPC_FUNC_IMPL(__imp__sub_82557C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557C08"))) PPC_WEAK_FUNC(sub_82557C08);
PPC_FUNC_IMPL(__imp__sub_82557C08) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r11,r11,19988
	r11.s64 = r11.s64 + 19988;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82557a70
	ctx.lr = 0x82557C2C;
	sub_82557A70(ctx, base);
	// addi r3,r31,228
	ctx.r3.s64 = r31.s64 + 228;
	// bl 0x8254f038
	ctx.lr = 0x82557C34;
	sub_8254F038(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8254ec10
	ctx.lr = 0x82557C3C;
	sub_8254EC10(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// bl 0x8254ec10
	ctx.lr = 0x82557C44;
	sub_8254EC10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82557C4C;
	sub_8254EC10(ctx, base);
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

__attribute__((alias("__imp__sub_82557C60"))) PPC_WEAK_FUNC(sub_82557C60);
PPC_FUNC_IMPL(__imp__sub_82557C60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r9,52(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// li r11,0
	r11.s64 = 0;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, r11.u32);
	// stw r11,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, r11.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stw r9,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r9.u32);
	// stfs f0,72(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// std r11,112(r3)
	PPC_STORE_U64(ctx.r3.u32 + 112, r11.u64);
	// std r11,104(r3)
	PPC_STORE_U64(ctx.r3.u32 + 104, r11.u64);
	// std r11,96(r3)
	PPC_STORE_U64(ctx.r3.u32 + 96, r11.u64);
	// sth r11,76(r3)
	PPC_STORE_U16(ctx.r3.u32 + 76, r11.u16);
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, r11.u16);
	// sth r11,68(r3)
	PPC_STORE_U16(ctx.r3.u32 + 68, r11.u16);
	// sth r11,60(r3)
	PPC_STORE_U16(ctx.r3.u32 + 60, r11.u16);
	// lwz r10,148(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// stfs f0,168(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 168, temp.u32);
	// stfs f0,160(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 160, temp.u32);
	// stw r10,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r10.u32);
	// stw r11,180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 180, r11.u32);
	// stw r11,176(r3)
	PPC_STORE_U32(ctx.r3.u32 + 176, r11.u32);
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, r11.u32);
	// std r11,208(r3)
	PPC_STORE_U64(ctx.r3.u32 + 208, r11.u64);
	// std r11,200(r3)
	PPC_STORE_U64(ctx.r3.u32 + 200, r11.u64);
	// std r11,192(r3)
	PPC_STORE_U64(ctx.r3.u32 + 192, r11.u64);
	// sth r11,172(r3)
	PPC_STORE_U16(ctx.r3.u32 + 172, r11.u16);
	// sth r11,216(r3)
	PPC_STORE_U16(ctx.r3.u32 + 216, r11.u16);
	// sth r11,164(r3)
	PPC_STORE_U16(ctx.r3.u32 + 164, r11.u16);
	// sth r11,156(r3)
	PPC_STORE_U16(ctx.r3.u32 + 156, r11.u16);
	// b 0x82557a70
	sub_82557A70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82557CE0"))) PPC_WEAK_FUNC(sub_82557CE0);
PPC_FUNC_IMPL(__imp__sub_82557CE0) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82557c08
	ctx.lr = 0x82557D00;
	sub_82557C08(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82557d10
	if (cr0.eq) goto loc_82557D10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82557D10;
	sub_82552C40(ctx, base);
loc_82557D10:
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

__attribute__((alias("__imp__sub_82557D2C"))) PPC_WEAK_FUNC(sub_82557D2C);
PPC_FUNC_IMPL(__imp__sub_82557D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557D30"))) PPC_WEAK_FUNC(sub_82557D30);
PPC_FUNC_IMPL(__imp__sub_82557D30) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// clrldi r9,r5,32
	ctx.r9.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// addi r11,r11,14896
	r11.s64 = r11.s64 + 14896;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// beq cr6,0x82557d8c
	if (cr6.eq) goto loc_82557D8C;
	// bl 0x825cedcc
	ctx.lr = 0x82557D88;
	__imp__NtReadFile(ctx, base);
	// b 0x82557d90
	goto loc_82557D90;
loc_82557D8C:
	// bl 0x825cecfc
	ctx.lr = 0x82557D90;
	__imp__NtWriteFile(ctx, base);
loc_82557D90:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82557dac
	if (cr6.lt) goto loc_82557DAC;
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// beq cr6,0x82557dac
	if (cr6.eq) goto loc_82557DAC;
	// lis r3,-16384
	ctx.r3.s64 = -1073741824;
	// ori r3,r3,389
	ctx.r3.u64 = ctx.r3.u64 | 389;
loc_82557DAC:
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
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

__attribute__((alias("__imp__sub_82557DD0"))) PPC_WEAK_FUNC(sub_82557DD0);
PPC_FUNC_IMPL(__imp__sub_82557DD0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r11,r11,14896
	r11.s64 = r11.s64 + 14896;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lhz r10,22(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 22);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// addi r8,r8,-1504
	ctx.r8.s64 = ctx.r8.s64 + -1504;
	// beq cr6,0x82557e40
	if (cr6.eq) goto loc_82557E40;
	// rlwinm r5,r10,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r5,r8
	ctx.r5.u64 = ctx.r5.u64 + ctx.r8.u64;
loc_82557E04:
	// lhz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// cmplwi cr6,r4,65535
	cr6.compare<uint32_t>(ctx.r4.u32, 65535, ctx.xer);
	// bne cr6,0x82557e30
	if (!cr6.eq) goto loc_82557E30;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, ctx.xer);
	// beq cr6,0x82557e24
	if (cr6.eq) goto loc_82557E24;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u16);
	// b 0x82557e28
	goto loc_82557E28;
loc_82557E24:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
loc_82557E28:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
loc_82557E30:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82557e04
	if (cr6.lt) goto loc_82557E04;
loc_82557E40:
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 20);
	// li r5,-2
	ctx.r5.s64 = -2;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// sth r9,22(r11)
	PPC_STORE_U16(r11.u32 + 22, ctx.r9.u16);
	// sthx r5,r6,r8
	PPC_STORE_U16(ctx.r6.u32 + ctx.r8.u32, ctx.r5.u16);
	// li r8,1
	ctx.r8.s64 = 1;
	// sth r10,20(r11)
	PPC_STORE_U16(r11.u32 + 20, ctx.r10.u16);
	// stb r8,39(r11)
	PPC_STORE_U8(r11.u32 + 39, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82557E6C"))) PPC_WEAK_FUNC(sub_82557E6C);
PPC_FUNC_IMPL(__imp__sub_82557E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557E70"))) PPC_WEAK_FUNC(sub_82557E70);
PPC_FUNC_IMPL(__imp__sub_82557E70) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r11,r11,14896
	r11.s64 = r11.s64 + 14896;
	// lhz r10,22(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 22);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// ble cr6,0x82557e88
	if (!cr6.gt) goto loc_82557E88;
	// sth r3,22(r11)
	PPC_STORE_U16(r11.u32 + 22, ctx.r3.u16);
loc_82557E88:
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,65534
	cr6.compare<uint32_t>(ctx.r3.u32, 65534, ctx.xer);
	// beq cr6,0x82557ebc
	if (cr6.eq) goto loc_82557EBC;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// addi r7,r8,-1504
	ctx.r7.s64 = ctx.r8.s64 + -1504;
loc_82557EA0:
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhzx r9,r8,r7
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32);
	// sthx r6,r8,r7
	PPC_STORE_U16(ctx.r8.u32 + ctx.r7.u32, ctx.r6.u16);
	// cmplwi cr6,r9,65534
	cr6.compare<uint32_t>(ctx.r9.u32, 65534, ctx.xer);
	// bne cr6,0x82557ea0
	if (!cr6.eq) goto loc_82557EA0;
loc_82557EBC:
	// lhz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 20);
	// li r8,1
	ctx.r8.s64 = 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stb r8,39(r11)
	PPC_STORE_U8(r11.u32 + 39, ctx.r8.u8);
	// sth r10,20(r11)
	PPC_STORE_U16(r11.u32 + 20, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82557ED4"))) PPC_WEAK_FUNC(sub_82557ED4);
PPC_FUNC_IMPL(__imp__sub_82557ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82557ED8"))) PPC_WEAK_FUNC(sub_82557ED8);
PPC_FUNC_IMPL(__imp__sub_82557ED8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r9,r3,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r11,-1504
	ctx.r8.s64 = r11.s64 + -1504;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r6,r8,14336
	ctx.r6.s64 = ctx.r8.s64 + 14336;
	// addi r10,r11,-3552
	ctx.r10.s64 = r11.s64 + -3552;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r7,r11,14896
	ctx.r7.s64 = r11.s64 + 14896;
	// lhzx r11,r9,r6
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
	// lhzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// bne cr6,0x82557f10
	if (!cr6.eq) goto loc_82557F10;
	// sth r9,28(r7)
	PPC_STORE_U16(ctx.r7.u32 + 28, ctx.r9.u16);
	// b 0x82557f20
	goto loc_82557F20;
loc_82557F10:
	// cmplwi cr6,r11,65520
	cr6.compare<uint32_t>(r11.u32, 65520, ctx.xer);
	// bge cr6,0x82557f20
	if (!cr6.lt) goto loc_82557F20;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r9,r6,r10
	PPC_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r9.u16);
loc_82557F20:
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, ctx.xer);
	// bne cr6,0x82557f30
	if (!cr6.eq) goto loc_82557F30;
	// sth r11,26(r7)
	PPC_STORE_U16(ctx.r7.u32 + 26, r11.u16);
	// blr 
	return;
loc_82557F30:
	// cmplwi cr6,r9,65520
	cr6.compare<uint32_t>(ctx.r9.u32, 65520, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r8,14336
	ctx.r9.s64 = ctx.r8.s64 + 14336;
	// sthx r11,r10,r9
	PPC_STORE_U16(ctx.r10.u32 + ctx.r9.u32, r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82557F48"))) PPC_WEAK_FUNC(sub_82557F48);
PPC_FUNC_IMPL(__imp__sub_82557F48) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r11,r11,14896
	r11.s64 = r11.s64 + 14896;
	// addi r9,r10,-1504
	ctx.r9.s64 = ctx.r10.s64 + -1504;
	// lhz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 28);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, ctx.xer);
	// beq cr6,0x82557f70
	if (cr6.eq) goto loc_82557F70;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r9,14336
	ctx.r7.s64 = ctx.r9.s64 + 14336;
	// sthx r3,r8,r7
	PPC_STORE_U16(ctx.r8.u32 + ctx.r7.u32, ctx.r3.u16);
loc_82557F70:
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lhz r8,26(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 26);
	// rlwinm r6,r3,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r5,r9,14336
	ctx.r5.s64 = ctx.r9.s64 + 14336;
	// addi r7,r7,-3552
	ctx.r7.s64 = ctx.r7.s64 + -3552;
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// li r4,-1
	ctx.r4.s64 = -1;
	// sth r9,28(r11)
	PPC_STORE_U16(r11.u32 + 28, ctx.r9.u16);
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, ctx.xer);
	// sthx r4,r6,r5
	PPC_STORE_U16(ctx.r6.u32 + ctx.r5.u32, ctx.r4.u16);
	// sthx r10,r6,r7
	PPC_STORE_U16(ctx.r6.u32 + ctx.r7.u32, ctx.r10.u16);
	// bnelr cr6
	if (!cr6.eq) return;
	// sth r9,26(r11)
	PPC_STORE_U16(r11.u32 + 26, ctx.r9.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82557FA8"))) PPC_WEAK_FUNC(sub_82557FA8);
PPC_FUNC_IMPL(__imp__sub_82557FA8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82557FB0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// addi r29,r11,14896
	r29.s64 = r11.s64 + 14896;
	// subfic r10,r27,0
	xer.ca = r27.u32 <= 0;
	ctx.r10.s64 = 0 - r27.s64;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lhz r25,24(r29)
	r25.u64 = PPC_LOAD_U16(r29.u32 + 24);
	// rlwinm r8,r11,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r26,r8,1
	r26.s64 = ctx.r8.s64 + 1;
	// addi r24,r9,-3552
	r24.s64 = ctx.r9.s64 + -3552;
	// addi r28,r10,-1504
	r28.s64 = ctx.r10.s64 + -1504;
	// cmplwi r25,0
	cr0.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq 0x82558040
	if (cr0.eq) goto loc_82558040;
	// li r11,0
	r11.s64 = 0;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
loc_82557FF8:
	// addi r9,r28,14336
	ctx.r9.s64 = r28.s64 + 14336;
	// lhzx r8,r11,r24
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + r24.u32);
	// lhzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + ctx.r9.u32);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// blt cr6,0x8255801c
	if (cr6.lt) goto loc_8255801C;
	// cmplwi cr6,r10,65520
	cr6.compare<uint32_t>(ctx.r10.u32, 65520, ctx.xer);
	// bge cr6,0x8255801c
	if (!cr6.lt) goto loc_8255801C;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + r26.u64;
	// sthx r10,r11,r9
	PPC_STORE_U16(r11.u32 + ctx.r9.u32, ctx.r10.u16);
loc_8255801C:
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, ctx.xer);
	// blt cr6,0x82558034
	if (cr6.lt) goto loc_82558034;
	// cmplwi cr6,r8,65520
	cr6.compare<uint32_t>(ctx.r8.u32, 65520, ctx.xer);
	// bge cr6,0x82558034
	if (!cr6.lt) goto loc_82558034;
	// add r10,r8,r26
	ctx.r10.u64 = ctx.r8.u64 + r26.u64;
	// sthx r10,r11,r24
	PPC_STORE_U16(r11.u32 + r24.u32, ctx.r10.u16);
loc_82558034:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bne 0x82557ff8
	if (!cr0.eq) goto loc_82557FF8;
loc_82558040:
	// lhz r11,28(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 28);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// beq cr6,0x82558070
	if (cr6.eq) goto loc_82558070;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x8255805c
	if (cr6.lt) goto loc_8255805C;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// sth r11,28(r29)
	PPC_STORE_U16(r29.u32 + 28, r11.u16);
loc_8255805C:
	// lhz r11,26(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 26);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x82558070
	if (cr6.lt) goto loc_82558070;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// sth r11,26(r29)
	PPC_STORE_U16(r29.u32 + 26, r11.u16);
loc_82558070:
	// lhz r11,36(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 36);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// beq cr6,0x8255808c
	if (cr6.eq) goto loc_8255808C;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x8255808c
	if (cr6.lt) goto loc_8255808C;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// sth r11,36(r29)
	PPC_STORE_U16(r29.u32 + 36, r11.u16);
loc_8255808C:
	// lhz r11,30(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 30);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// ble cr6,0x825580a0
	if (!cr6.gt) goto loc_825580A0;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// sth r11,30(r29)
	PPC_STORE_U16(r29.u32 + 30, r11.u16);
loc_825580A0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r10,r11,14880
	ctx.r10.s64 = r11.s64 + 14880;
	// lhz r11,4(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x825580c4
	if (cr6.lt) goto loc_825580C4;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, ctx.xer);
	// bge cr6,0x825580c4
	if (!cr6.lt) goto loc_825580C4;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// sth r11,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, r11.u16);
loc_825580C4:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r31,r30,r25
	r31.s64 = r25.s64 - r30.s64;
	// addi r10,r28,8192
	ctx.r10.s64 = r28.s64 + 8192;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq cr6,0x825580ec
	if (cr6.eq) goto loc_825580EC;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// addi r5,r5,-4
	ctx.r5.s64 = ctx.r5.s64 + -4;
	// b 0x825580f4
	goto loc_825580F4;
loc_825580EC:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825580F4:
	// bl 0x825a8bb0
	ctx.lr = 0x825580F8;
	sub_825A8BB0(ctx, base);
	// rlwinm r30,r30,1,0,30
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r28,12288
	r11.s64 = r28.s64 + 12288;
	// rlwinm r31,r31,1,0,30
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r30,r11
	ctx.r3.u64 = r30.u64 + r11.u64;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq cr6,0x8255811c
	if (cr6.eq) goto loc_8255811C;
	// addi r4,r3,2
	ctx.r4.s64 = ctx.r3.s64 + 2;
	// addi r5,r31,-2
	ctx.r5.s64 = r31.s64 + -2;
	// b 0x82558128
	goto loc_82558128;
loc_8255811C:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
loc_82558128:
	// bl 0x825a8bb0
	ctx.lr = 0x8255812C;
	sub_825A8BB0(ctx, base);
	// addi r11,r28,14336
	r11.s64 = r28.s64 + 14336;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// add r3,r30,r11
	ctx.r3.u64 = r30.u64 + r11.u64;
	// beq cr6,0x82558148
	if (cr6.eq) goto loc_82558148;
	// addi r4,r3,2
	ctx.r4.s64 = ctx.r3.s64 + 2;
	// addi r5,r31,-2
	ctx.r5.s64 = r31.s64 + -2;
	// b 0x82558154
	goto loc_82558154;
loc_82558148:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
loc_82558154:
	// bl 0x825a8bb0
	ctx.lr = 0x82558158;
	sub_825A8BB0(ctx, base);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// add r3,r30,r24
	ctx.r3.u64 = r30.u64 + r24.u64;
	// beq cr6,0x82558170
	if (cr6.eq) goto loc_82558170;
	// addi r4,r3,2
	ctx.r4.s64 = ctx.r3.s64 + 2;
	// addi r5,r31,-2
	ctx.r5.s64 = r31.s64 + -2;
	// b 0x8255817c
	goto loc_8255817C;
loc_82558170:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
loc_8255817C:
	// bl 0x825a8bb0
	ctx.lr = 0x82558180;
	sub_825A8BB0(ctx, base);
	// add r10,r25,r26
	ctx.r10.u64 = r25.u64 + r26.u64;
	// li r11,1
	r11.s64 = 1;
	// sth r10,24(r29)
	PPC_STORE_U16(r29.u32 + 24, ctx.r10.u16);
	// stb r11,39(r29)
	PPC_STORE_U8(r29.u32 + 39, r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82558198"))) PPC_WEAK_FUNC(sub_82558198);
PPC_FUNC_IMPL(__imp__sub_82558198) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,-1504
	r11.s64 = r11.s64 + -1504;
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,12288
	r11.s64 = r11.s64 + 12288;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// bl 0x82557e70
	ctx.lr = 0x825581C0;
	sub_82557E70(ctx, base);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82557ed8
	ctx.lr = 0x825581C8;
	sub_82557ED8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82557fa8
	ctx.lr = 0x825581D0;
	sub_82557FA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825581E0"))) PPC_WEAK_FUNC(sub_825581E0);
PPC_FUNC_IMPL(__imp__sub_825581E0) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,14896
	r30.s64 = r11.s64 + 14896;
	// lhz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U16(r30.u32 + 20);
	// lhz r5,26(r30)
	ctx.r5.u64 = PPC_LOAD_U16(r30.u32 + 26);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// cmplw cr6,r31,r6
	cr6.compare<uint32_t>(r31.u32, ctx.r6.u32, ctx.xer);
	// ble cr6,0x82558288
	if (!cr6.gt) goto loc_82558288;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r8,r10,-1504
	ctx.r8.s64 = ctx.r10.s64 + -1504;
loc_82558220:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// beq cr6,0x82558290
	if (cr6.eq) goto loc_82558290;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r8,12288
	r11.s64 = ctx.r8.s64 + 12288;
	// li r10,0
	ctx.r10.s64 = 0;
	// lhzx r11,r7,r11
	r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + r11.u32);
	// b 0x82558248
	goto loc_82558248;
loc_8255823C:
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhzx r11,r11,r8
	r11.u64 = PPC_LOAD_U16(r11.u32 + ctx.r8.u32);
loc_82558248:
	// cmplwi cr6,r11,65534
	cr6.compare<uint32_t>(r11.u32, 65534, ctx.xer);
	// bne cr6,0x8255823c
	if (!cr6.eq) goto loc_8255823C;
	// addi r11,r8,14336
	r11.s64 = ctx.r8.s64 + 14336;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, ctx.xer);
	// lhzx r11,r7,r11
	r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + r11.u32);
	// bgt cr6,0x82558220
	if (cr6.gt) goto loc_82558220;
	// cmplw cr6,r31,r6
	cr6.compare<uint32_t>(r31.u32, ctx.r6.u32, ctx.xer);
	// ble cr6,0x82558288
	if (!cr6.gt) goto loc_82558288;
	// b 0x82558274
	goto loc_82558274;
loc_82558270:
	// lhz r5,26(r30)
	ctx.r5.u64 = PPC_LOAD_U16(r30.u32 + 26);
loc_82558274:
	// clrlwi r3,r5,16
	ctx.r3.u64 = ctx.r5.u32 & 0xFFFF;
	// bl 0x82558198
	ctx.lr = 0x8255827C;
	sub_82558198(ctx, base);
	// lhz r11,20(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 20);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bgt cr6,0x82558270
	if (cr6.gt) goto loc_82558270;
loc_82558288:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82558294
	goto loc_82558294;
loc_82558290:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82558294:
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

__attribute__((alias("__imp__sub_825582AC"))) PPC_WEAK_FUNC(sub_825582AC);
PPC_FUNC_IMPL(__imp__sub_825582AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825582B0"))) PPC_WEAK_FUNC(sub_825582B0);
PPC_FUNC_IMPL(__imp__sub_825582B0) {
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
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82558308
	if (cr6.eq) goto loc_82558308;
	// lhz r11,8(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// rlwinm r5,r11,13,0,18
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0xFFFFE000;
	// bl 0x82557d30
	ctx.lr = 0x825582F0;
	sub_82557D30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82558300
	if (!cr0.eq) goto loc_82558300;
	// li r11,1
	r11.s64 = 1;
	// stb r11,15(r30)
	PPC_STORE_U8(r30.u32 + 15, r11.u8);
loc_82558300:
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
loc_82558308:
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

__attribute__((alias("__imp__sub_82558320"))) PPC_WEAK_FUNC(sub_82558320);
PPC_FUNC_IMPL(__imp__sub_82558320) {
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
	ctx.lr = 0x82558328;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,14896
	r30.s64 = r11.s64 + 14896;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x82558374
	if (cr6.eq) goto loc_82558374;
loc_82558350:
	// lhz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 8);
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, ctx.xer);
	// beq cr6,0x8255836c
	if (cr6.eq) goto loc_8255836C;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x82558350
	if (!cr6.eq) goto loc_82558350;
loc_8255836C:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x825583b8
	if (!cr6.eq) goto loc_825583B8;
loc_82558374:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825582b0
	ctx.lr = 0x82558380;
	sub_825582B0(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x825583b4
	if (!cr6.eq) goto loc_825583B4;
	// addi r11,r29,2
	r11.s64 = r29.s64 + 2;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r5,r11,13,0,18
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0xFFFFE000;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x82557d30
	ctx.lr = 0x825583A0;
	sub_82557D30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825583b4
	if (!cr0.eq) goto loc_825583B4;
	// li r11,-1
	r11.s64 = -1;
	// sth r11,8(r31)
	PPC_STORE_U16(r31.u32 + 8, r11.u16);
	// b 0x825583ec
	goto loc_825583EC;
loc_825583B4:
	// sth r29,8(r31)
	PPC_STORE_U16(r31.u32 + 8, r29.u16);
loc_825583B8:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r10,r31,16
	ctx.r10.s64 = r31.s64 + 16;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r27,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r27.u32);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r30,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r30.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
loc_825583EC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825583F4"))) PPC_WEAK_FUNC(sub_825583F4);
PPC_FUNC_IMPL(__imp__sub_825583F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825583F8"))) PPC_WEAK_FUNC(sub_825583F8);
PPC_FUNC_IMPL(__imp__sub_825583F8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x82558400;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r17,r4
	r17.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r18,0(r27)
	r18.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// lwz r24,4(r27)
	r24.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// lwz r19,8(r27)
	r19.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r21,12(r27)
	r21.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// bl 0x825cf0cc
	ctx.lr = 0x8255842C;
	__imp__RtlComputeCrc32(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// bl 0x825cf0cc
	ctx.lr = 0x82558438;
	__imp__RtlComputeCrc32(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r8,r11,14896
	ctx.r8.s64 = r11.s64 + 14896;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// addi r26,r10,-1504
	r26.s64 = ctx.r10.s64 + -1504;
	// lhz r25,24(r8)
	r25.u64 = PPC_LOAD_U16(ctx.r8.u32 + 24);
	// mr r11,r25
	r11.u64 = r25.u64;
	// cmplwi r25,0
	cr0.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq 0x825584cc
	if (cr0.eq) goto loc_825584CC;
loc_82558464:
	// add r10,r11,r9
	ctx.r10.u64 = r11.u64 + ctx.r9.u64;
	// addi r7,r26,8192
	ctx.r7.s64 = r26.s64 + 8192;
	// rlwinm r30,r10,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmplw cr6,r20,r10
	cr6.compare<uint32_t>(r20.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825584a0
	if (cr6.eq) goto loc_825584A0;
	// ble cr6,0x82558490
	if (!cr6.gt) goto loc_82558490;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// b 0x82558494
	goto loc_82558494;
loc_82558490:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82558494:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, ctx.xer);
	// blt cr6,0x82558464
	if (cr6.lt) goto loc_82558464;
	// b 0x825584cc
	goto loc_825584CC;
loc_825584A0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825584cc
	if (cr6.eq) goto loc_825584CC;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r26,8188
	ctx.r10.s64 = r26.s64 + 8188;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_825584B4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r20,r10
	cr6.compare<uint32_t>(r20.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825584cc
	if (!cr6.eq) goto loc_825584CC;
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// bne 0x825584b4
	if (!cr0.eq) goto loc_825584B4;
loc_825584CC:
	// stw r20,32(r8)
	PPC_STORE_U32(ctx.r8.u32 + 32, r20.u32);
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, ctx.xer);
	// sth r30,30(r8)
	PPC_STORE_U16(ctx.r8.u32 + 30, r30.u16);
	// beq cr6,0x825586a8
	if (cr6.eq) goto loc_825586A8;
	// rlwinm r9,r30,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r26,12288
	ctx.r8.s64 = r26.s64 + 12288;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r26,8192
	ctx.r10.s64 = r26.s64 + 8192;
	// add r22,r9,r8
	r22.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r23,r11,r10
	r23.u64 = r11.u64 + ctx.r10.u64;
loc_825584F4:
	// lwz r11,0(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 0);
	// cmplw cr6,r20,r11
	cr6.compare<uint32_t>(r20.u32, r11.u32, ctx.xer);
	// bne cr6,0x825586a8
	if (!cr6.eq) goto loc_825586A8;
	// lhz r29,0(r22)
	r29.u64 = PPC_LOAD_U16(r22.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82558320
	ctx.lr = 0x82558518;
	sub_82558320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82558694
	if (cr0.eq) goto loc_82558694;
	// lwz r31,80(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,17237
	r11.s64 = 1129644032;
	// ori r8,r11,21068
	ctx.r8.u64 = r11.u64 | 21068;
	// lhz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// lhz r11,20(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 20);
	// lhz r10,18(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// addi r11,r11,555
	r11.s64 = r11.s64 + 555;
	// rlwinm r28,r11,0,0,22
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFE00;
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(r11.u32, r20.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// lhz r11,12(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// lhz r11,14(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 14);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// cmplwi cr6,r28,8192
	cr6.compare<uint32_t>(r28.u32, 8192, ctx.xer);
	// bgt cr6,0x82558694
	if (cr6.gt) goto loc_82558694;
	// addi r5,r28,-8
	ctx.r5.s64 = r28.s64 + -8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825cf0cc
	ctx.lr = 0x82558590;
	__imp__RtlComputeCrc32(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// lhz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// addi r8,r31,44
	ctx.r8.s64 = r31.s64 + 44;
	// cmplw cr6,r6,r24
	cr6.compare<uint32_t>(ctx.r6.u32, r24.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// lhz r11,18(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// cmplw cr6,r11,r21
	cr6.compare<uint32_t>(r11.u32, r21.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// lhz r11,22(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 22);
	// lhz r10,16(r27)
	ctx.r10.u64 = PPC_LOAD_U16(r27.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82558694
	if (!cr6.eq) goto loc_82558694;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r18
	r11.u64 = r18.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi r24,0
	cr0.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq 0x82558600
	if (cr0.eq) goto loc_82558600;
	// add r7,r11,r24
	ctx.r7.u64 = r11.u64 + r24.u64;
loc_825585E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82558600
	if (!cr0.eq) goto loc_82558600;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x825585e0
	if (!cr6.eq) goto loc_825585E0;
loc_82558600:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82558694
	if (!cr0.eq) goto loc_82558694;
	// add r10,r6,r8
	ctx.r10.u64 = ctx.r6.u64 + ctx.r8.u64;
	// mr r11,r19
	r11.u64 = r19.u64;
	// cmplwi r21,0
	cr0.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq 0x8255863c
	if (cr0.eq) goto loc_8255863C;
	// add r8,r11,r21
	ctx.r8.u64 = r11.u64 + r21.u64;
loc_8255861C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8255863c
	if (!cr0.eq) goto loc_8255863C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x8255861c
	if (!cr6.eq) goto loc_8255861C;
loc_8255863C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82558694
	if (!cr0.eq) goto loc_82558694;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// add r9,r11,r28
	ctx.r9.u64 = r11.u64 + r28.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, ctx.xer);
	// blt cr6,0x82558694
	if (cr6.lt) goto loc_82558694;
	// lhz r11,12(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8255866c
	goto loc_8255866C;
loc_82558660:
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhzx r11,r11,r26
	r11.u64 = PPC_LOAD_U16(r11.u32 + r26.u32);
loc_8255866C:
	// cmplwi cr6,r11,65534
	cr6.compare<uint32_t>(r11.u32, 65534, ctx.xer);
	// bne cr6,0x82558660
	if (!cr6.eq) goto loc_82558660;
	// clrlwi r11,r9,19
	r11.u64 = ctx.r9.u32 & 0x1FFF;
	// rlwinm r9,r9,19,13,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 19) & 0x7FFFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x825586b8
	if (cr6.eq) goto loc_825586B8;
loc_82558694:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// addi r22,r22,2
	r22.s64 = r22.s64 + 2;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, ctx.xer);
	// bne cr6,0x825584f4
	if (!cr6.eq) goto loc_825584F4;
loc_825586A8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
loc_825586B0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a1c
	return;
loc_825586B8:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r26,14336
	ctx.r10.s64 = r26.s64 + 14336;
	// lhzx r11,r11,r10
	r11.u64 = PPC_LOAD_U16(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,65533
	cr6.compare<uint32_t>(r11.u32, 65533, ctx.xer);
	// beq cr6,0x825586e0
	if (cr6.eq) goto loc_825586E0;
	// cmplwi cr6,r11,65534
	cr6.compare<uint32_t>(r11.u32, 65534, ctx.xer);
	// beq cr6,0x825586e0
	if (cr6.eq) goto loc_825586E0;
	// stw r31,0(r17)
	PPC_STORE_U32(r17.u32 + 0, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x825586b0
	goto loc_825586B0;
loc_825586E0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,65531
	ctx.r3.u64 = ctx.r3.u64 | 65531;
	// b 0x825586b0
	goto loc_825586B0;
}

__attribute__((alias("__imp__sub_825586EC"))) PPC_WEAK_FUNC(sub_825586EC);
PPC_FUNC_IMPL(__imp__sub_825586EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825586F0"))) PPC_WEAK_FUNC(sub_825586F0);
PPC_FUNC_IMPL(__imp__sub_825586F0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x825586F8;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r27,r11,14896
	r27.s64 = r11.s64 + 14896;
	// li r23,0
	r23.s64 = 0;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stw r23,0(r22)
	PPC_STORE_U32(r22.u32 + 0, r23.u32);
	// lwz r11,16(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82558730
	if (!cr6.eq) goto loc_82558730;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32770
	ctx.r3.u64 = ctx.r3.u64 | 32770;
	// b 0x82558a14
	goto loc_82558A14;
loc_82558730:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r21,r11,23152
	r21.s64 = r11.s64 + 23152;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825ce82c
	ctx.lr = 0x82558740;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,40(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82558758
	if (cr0.eq) goto loc_82558758;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32770
	r31.u64 = r31.u64 | 32770;
	// b 0x82558a08
	goto loc_82558A08;
loc_82558758:
	// li r11,-1
	r11.s64 = -1;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// sth r11,36(r27)
	PPC_STORE_U16(r27.u32 + 36, r11.u16);
	// mr r11,r23
	r11.u64 = r23.u64;
	// addi r29,r10,14880
	r29.s64 = ctx.r10.s64 + 14880;
loc_8255876C:
	// lhz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U16(r29.u32 + 4);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, ctx.xer);
	// beq cr6,0x8255878c
	if (cr6.eq) goto loc_8255878C;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, ctx.xer);
	// blt cr6,0x8255876c
	if (cr6.lt) goto loc_8255876C;
	// mr r29,r23
	r29.u64 = r23.u64;
loc_8255878C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x825587a0
	if (!cr6.eq) goto loc_825587A0;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32774
	r31.u64 = r31.u64 | 32774;
	// b 0x82558a08
	goto loc_82558A08;
loc_825587A0:
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r11,8148
	cr6.compare<uint32_t>(r11.u32, 8148, ctx.xer);
	// bge cr6,0x825587f0
	if (!cr6.lt) goto loc_825587F0;
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// subfic r11,r11,8148
	xer.ca = r11.u32 <= 8148;
	r11.s64 = 8148 - r11.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x825587f0
	if (!cr6.gt) goto loc_825587F0;
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825587f0
	if (cr6.lt) goto loc_825587F0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - r11.s64;
	// ld r11,0(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + 0);
	// lis r9,512
	ctx.r9.s64 = 33554432;
	// addi r10,r10,8703
	ctx.r10.s64 = ctx.r10.s64 + 8703;
	// rlwinm r26,r10,0,0,22
	r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFE00;
	// subf r10,r26,r9
	ctx.r10.s64 = ctx.r9.s64 - r26.s64;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// cmpld cr6,r10,r11
	cr6.compare<uint64_t>(ctx.r10.u64, r11.u64, ctx.xer);
	// bge cr6,0x825587fc
	if (!cr6.lt) goto loc_825587FC;
loc_825587F0:
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32772
	r31.u64 = r31.u64 | 32772;
	// b 0x82558a08
	goto loc_82558A08;
loc_825587FC:
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r31,r11,r26
	r31.u64 = r11.u64 + r26.u64;
	// bl 0x825583f8
	ctx.lr = 0x82558810;
	sub_825583F8(ctx, base);
	// cmplwi cr6,r3,65531
	cr6.compare<uint32_t>(ctx.r3.u32, 65531, ctx.xer);
	// bne cr6,0x82558824
	if (!cr6.eq) goto loc_82558824;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32771
	r31.u64 = r31.u64 | 32771;
	// b 0x82558a08
	goto loc_82558A08;
loc_82558824:
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, ctx.xer);
	// beq cr6,0x82558830
	if (cr6.eq) goto loc_82558830;
	// bl 0x82558198
	ctx.lr = 0x82558830;
	sub_82558198(ctx, base);
loc_82558830:
	// clrlwi r10,r31,19
	ctx.r10.u64 = r31.u32 & 0x1FFF;
	// rlwinm r11,r31,19,13,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 19) & 0x7FFFF;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825581e0
	ctx.lr = 0x82558850;
	sub_825581E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82558870
	if (cr0.eq) goto loc_82558870;
	// lhz r11,24(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 24);
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(r11.u32, 1024, ctx.xer);
	// bne cr6,0x82558880
	if (!cr6.eq) goto loc_82558880;
	// lhz r3,26(r27)
	ctx.r3.u64 = PPC_LOAD_U16(r27.u32 + 26);
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, ctx.xer);
	// bne cr6,0x8255887c
	if (!cr6.eq) goto loc_8255887C;
loc_82558870:
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32773
	r31.u64 = r31.u64 | 32773;
	// b 0x82558a08
	goto loc_82558A08;
loc_8255887C:
	// bl 0x82558198
	ctx.lr = 0x82558880;
	sub_82558198(ctx, base);
loc_82558880:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82557dd0
	ctx.lr = 0x82558888;
	sub_82557DD0(ctx, base);
	// lhz r11,30(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 30);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82557fa8
	ctx.lr = 0x8255889C;
	sub_82557FA8(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-1504
	r11.s64 = r11.s64 + -1504;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// addi r9,r11,8192
	ctx.r9.s64 = r11.s64 + 8192;
	// addi r8,r11,12288
	ctx.r8.s64 = r11.s64 + 12288;
	// addi r7,r11,14336
	ctx.r7.s64 = r11.s64 + 14336;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// addi r19,r11,-3552
	r19.s64 = r11.s64 + -3552;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// clrlwi r20,r31,16
	r20.u64 = r31.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lhz r11,30(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 30);
	// lwz r10,32(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 32);
	// rotlwi r31,r11,2
	r31.u64 = __builtin_rotateleft32(r11.u32, 2);
	// rotlwi r18,r11,1
	r18.u64 = __builtin_rotateleft32(r11.u32, 1);
	// mr r17,r11
	r17.u64 = r11.u64;
	// stwx r10,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, ctx.r10.u32);
	// sthx r20,r18,r8
	PPC_STORE_U16(r18.u32 + ctx.r8.u32, r20.u16);
	// sthx r25,r18,r7
	PPC_STORE_U16(r18.u32 + ctx.r7.u32, r25.u16);
	// sthx r24,r18,r19
	PPC_STORE_U16(r18.u32 + r19.u32, r24.u16);
	// bl 0x82558320
	ctx.lr = 0x82558904;
	sub_82558320(ctx, base);
	// lis r11,17237
	r11.s64 = 1129644032;
	// clrlwi r19,r26,16
	r19.u64 = r26.u32 & 0xFFFF;
	// ori r11,r11,21068
	r11.u64 = r11.u64 | 21068;
	// lwz r31,80(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r25,r31,44
	r25.s64 = r31.s64 + 44;
	// addi r24,r31,8
	r24.s64 = r31.s64 + 8;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,32(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 32);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// sth r20,12(r31)
	PPC_STORE_U16(r31.u32 + 12, r20.u16);
	// sth r19,14(r31)
	PPC_STORE_U16(r31.u32 + 14, r19.u16);
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// sth r11,16(r31)
	PPC_STORE_U16(r31.u32 + 16, r11.u16);
	// lwz r11,12(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// sth r11,18(r31)
	PPC_STORE_U16(r31.u32 + 18, r11.u16);
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// sth r11,20(r31)
	PPC_STORE_U16(r31.u32 + 20, r11.u16);
	// lhz r11,16(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 16);
	// sth r11,22(r31)
	PPC_STORE_U16(r31.u32 + 22, r11.u16);
	// ld r11,0(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + 0);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// lwz r11,12(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r27,4(r28)
	r27.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8255898C;
	sub_825A8C70(ctx, base);
	// add r27,r27,r25
	r27.u64 = r27.u64 + r25.u64;
	// lwz r4,8(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r25,12(r28)
	r25.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825589A4;
	sub_825A8C70(ctx, base);
	// lwz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// add r28,r25,r27
	r28.u64 = r25.u64 + r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r30,28(r30)
	r30.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825589BC;
	sub_825A8C70(ctx, base);
	// add r3,r30,r28
	ctx.r3.u64 = r30.u64 + r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r11,r3,r31
	r11.s64 = r31.s64 - ctx.r3.s64;
	// add r5,r11,r26
	ctx.r5.u64 = r11.u64 + r26.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825589D0;
	sub_825A8B10(ctx, base);
	// addi r5,r26,-8
	ctx.r5.s64 = r26.s64 + -8;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825cf0cc
	ctx.lr = 0x825589E0;
	__imp__RtlComputeCrc32(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r31,r23
	r31.u64 = r23.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// sth r17,4(r29)
	PPC_STORE_U16(r29.u32 + 4, r17.u16);
	// sth r20,6(r29)
	PPC_STORE_U16(r29.u32 + 6, r20.u16);
	// sth r19,8(r29)
	PPC_STORE_U16(r29.u32 + 8, r19.u16);
	// stb r23,14(r29)
	PPC_STORE_U8(r29.u32 + 14, r23.u8);
	// stb r23,15(r29)
	PPC_STORE_U8(r29.u32 + 15, r23.u8);
	// stw r29,0(r22)
	PPC_STORE_U32(r22.u32 + 0, r29.u32);
loc_82558A08:
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825ce83c
	ctx.lr = 0x82558A10;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82558A14:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a1c
	return;
}

__attribute__((alias("__imp__sub_82558A1C"))) PPC_WEAK_FUNC(sub_82558A1C);
PPC_FUNC_IMPL(__imp__sub_82558A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82558A20"))) PPC_WEAK_FUNC(sub_82558A20);
PPC_FUNC_IMPL(__imp__sub_82558A20) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82558A28;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r29,r11,14896
	r29.s64 = r11.s64 + 14896;
	// li r28,0
	r28.s64 = 0;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stw r28,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r28.u32);
	// lwz r11,16(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82558a60
	if (!cr6.eq) goto loc_82558A60;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32770
	ctx.r3.u64 = ctx.r3.u64 | 32770;
	// b 0x82558bc0
	goto loc_82558BC0;
loc_82558A60:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r25,r11,23152
	r25.s64 = r11.s64 + 23152;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x825ce82c
	ctx.lr = 0x82558A70;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,40(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82558a88
	if (cr0.eq) goto loc_82558A88;
	// lis r29,0
	r29.s64 = 0;
	// ori r29,r29,32770
	r29.u64 = r29.u64 | 32770;
	// b 0x82558bb4
	goto loc_82558BB4;
loc_82558A88:
	// li r11,-1
	r11.s64 = -1;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// sth r11,36(r29)
	PPC_STORE_U16(r29.u32 + 36, r11.u16);
	// mr r11,r28
	r11.u64 = r28.u64;
	// addi r31,r10,14880
	r31.s64 = ctx.r10.s64 + 14880;
loc_82558A9C:
	// lhz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 4);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, ctx.xer);
	// beq cr6,0x82558abc
	if (cr6.eq) goto loc_82558ABC;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, ctx.xer);
	// blt cr6,0x82558a9c
	if (cr6.lt) goto loc_82558A9C;
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82558ABC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82558ad0
	if (!cr6.eq) goto loc_82558AD0;
	// lis r29,0
	r29.s64 = 0;
	// ori r29,r29,32774
	r29.u64 = r29.u64 | 32774;
	// b 0x82558bb4
	goto loc_82558BB4;
loc_82558AD0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825583f8
	ctx.lr = 0x82558ADC;
	sub_825583F8(ctx, base);
	// cmplwi cr6,r3,65531
	cr6.compare<uint32_t>(ctx.r3.u32, 65531, ctx.xer);
	// bne cr6,0x82558af0
	if (!cr6.eq) goto loc_82558AF0;
	// lis r29,0
	r29.s64 = 0;
	// ori r29,r29,32771
	r29.u64 = r29.u64 | 32771;
	// b 0x82558bb4
	goto loc_82558BB4;
loc_82558AF0:
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, ctx.xer);
	// bne cr6,0x82558b04
	if (!cr6.eq) goto loc_82558B04;
	// lis r29,0
	r29.s64 = 0;
	// ori r29,r29,32775
	r29.u64 = r29.u64 | 32775;
	// b 0x82558bb4
	goto loc_82558BB4;
loc_82558B04:
	// bl 0x82557ed8
	ctx.lr = 0x82558B08;
	sub_82557ED8(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r9,r10,-1504
	ctx.r9.s64 = ctx.r10.s64 + -1504;
	// rlwinm r7,r3,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r9,14336
	ctx.r6.s64 = ctx.r9.s64 + 14336;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r8,r8,-3552
	ctx.r8.s64 = ctx.r8.s64 + -3552;
	// ori r10,r10,65533
	ctx.r10.u64 = ctx.r10.u64 | 65533;
	// addi r9,r9,12288
	ctx.r9.s64 = ctx.r9.s64 + 12288;
	// sthx r10,r7,r6
	PPC_STORE_U16(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r29,r28
	r29.u64 = r28.u64;
	// sthx r10,r7,r8
	PPC_STORE_U16(ctx.r7.u32 + ctx.r8.u32, ctx.r10.u16);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// std r10,0(r30)
	PPC_STORE_U64(r30.u32 + 0, ctx.r10.u64);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// stw r10,8(r30)
	PPC_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// stw r10,12(r30)
	PPC_STORE_U32(r30.u32 + 12, ctx.r10.u32);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// stw r10,16(r30)
	PPC_STORE_U32(r30.u32 + 16, ctx.r10.u32);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// stw r10,20(r30)
	PPC_STORE_U32(r30.u32 + 20, ctx.r10.u32);
	// lhz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 20);
	// stw r10,24(r30)
	PPC_STORE_U32(r30.u32 + 24, ctx.r10.u32);
	// lhzx r10,r7,r9
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r9.u32);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// sth r10,6(r31)
	PPC_STORE_U16(r31.u32 + 6, ctx.r10.u16);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// sth r3,4(r31)
	PPC_STORE_U16(r31.u32 + 4, ctx.r3.u16);
	// lhz r10,14(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 14);
	// sth r10,8(r31)
	PPC_STORE_U16(r31.u32 + 8, ctx.r10.u16);
	// lhz r10,18(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 18);
	// lhz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 16);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,44
	ctx.r10.s64 = ctx.r10.s64 + 44;
	// sth r10,10(r31)
	PPC_STORE_U16(r31.u32 + 10, ctx.r10.u16);
	// lhz r11,20(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 20);
	// sth r11,12(r31)
	PPC_STORE_U16(r31.u32 + 12, r11.u16);
	// stb r5,14(r31)
	PPC_STORE_U8(r31.u32 + 14, ctx.r5.u8);
	// stb r28,15(r31)
	PPC_STORE_U8(r31.u32 + 15, r28.u8);
	// stw r31,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r31.u32);
loc_82558BB4:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x825ce83c
	ctx.lr = 0x82558BBC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_82558BC0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82558BC8"))) PPC_WEAK_FUNC(sub_82558BC8);
PPC_FUNC_IMPL(__imp__sub_82558BC8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82558BD0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r23,r11,23152
	r23.s64 = r11.s64 + 23152;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x825ce82c
	ctx.lr = 0x82558BF0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// lwz r26,0(r30)
	r26.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lhz r25,6(r30)
	r25.u64 = PPC_LOAD_U16(r30.u32 + 6);
	// lhz r28,8(r30)
	r28.u64 = PPC_LOAD_U16(r30.u32 + 8);
	// beq cr6,0x82558c8c
	if (cr6.eq) goto loc_82558C8C;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r24,r11,-1504
	r24.s64 = r11.s64 + -1504;
loc_82558C0C:
	// lbz r11,15(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82558c8c
	if (!cr0.eq) goto loc_82558C8C;
	// cmplwi cr6,r28,8192
	cr6.compare<uint32_t>(r28.u32, 8192, ctx.xer);
	// bne cr6,0x82558c2c
	if (!cr6.eq) goto loc_82558C2C;
	// rlwinm r11,r25,1,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// li r28,0
	r28.s64 = 0;
	// lhzx r25,r11,r24
	r25.u64 = PPC_LOAD_U16(r11.u32 + r24.u32);
loc_82558C2C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82558320
	ctx.lr = 0x82558C40;
	sub_82558320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82558c84
	if (cr0.eq) goto loc_82558C84;
	// subfic r31,r28,8192
	xer.ca = r28.u32 <= 8192;
	r31.s64 = 8192 - r28.s64;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, ctx.xer);
	// ble cr6,0x82558c58
	if (!cr6.gt) goto loc_82558C58;
	// mr r31,r29
	r31.u64 = r29.u64;
loc_82558C58:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82558C6C;
	sub_825A8C70(ctx, base);
	// subf. r29,r31,r29
	r29.s64 = r29.s64 - r31.s64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// add r27,r31,r27
	r27.u64 = r31.u64 + r27.u64;
	// add r28,r31,r28
	r28.u64 = r31.u64 + r28.u64;
	// subf r26,r31,r26
	r26.s64 = r26.s64 - r31.s64;
	// bne 0x82558c0c
	if (!cr0.eq) goto loc_82558C0C;
	// b 0x82558c8c
	goto loc_82558C8C;
loc_82558C84:
	// li r11,1
	r11.s64 = 1;
	// stb r11,15(r30)
	PPC_STORE_U8(r30.u32 + 15, r11.u8);
loc_82558C8C:
	// lbz r11,15(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 15);
	// stw r26,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r26.u32);
	// sth r25,6(r30)
	PPC_STORE_U16(r30.u32 + 6, r25.u16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// sth r28,8(r30)
	PPC_STORE_U16(r30.u32 + 8, r28.u16);
	// beq 0x82558cb0
	if (cr0.eq) goto loc_82558CB0;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32776
	r31.u64 = r31.u64 | 32776;
	// b 0x82558cb4
	goto loc_82558CB4;
loc_82558CB0:
	// li r31,0
	r31.s64 = 0;
loc_82558CB4:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825ce83c
	ctx.lr = 0x82558CBC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82558CC8"))) PPC_WEAK_FUNC(sub_82558CC8);
PPC_FUNC_IMPL(__imp__sub_82558CC8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82558CD0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r23,r11,23152
	r23.s64 = r11.s64 + 23152;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x825ce82c
	ctx.lr = 0x82558CF0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// lwz r26,0(r31)
	r26.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lhz r25,6(r31)
	r25.u64 = PPC_LOAD_U16(r31.u32 + 6);
	// lhz r29,8(r31)
	r29.u64 = PPC_LOAD_U16(r31.u32 + 8);
	// beq cr6,0x82558d90
	if (cr6.eq) goto loc_82558D90;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r24,r11,-1504
	r24.s64 = r11.s64 + -1504;
loc_82558D0C:
	// lbz r11,15(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82558d90
	if (!cr0.eq) goto loc_82558D90;
	// cmplwi cr6,r29,8192
	cr6.compare<uint32_t>(r29.u32, 8192, ctx.xer);
	// bne cr6,0x82558d2c
	if (!cr6.eq) goto loc_82558D2C;
	// rlwinm r11,r25,1,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// li r29,0
	r29.s64 = 0;
	// lhzx r25,r11,r24
	r25.u64 = PPC_LOAD_U16(r11.u32 + r24.u32);
loc_82558D2C:
	// cntlzw r11,r29
	r11.u64 = r29.u32 == 0 ? 32 : __builtin_clz(r29.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82558320
	ctx.lr = 0x82558D44;
	sub_82558320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82558d88
	if (cr0.eq) goto loc_82558D88;
	// subfic r30,r29,8192
	xer.ca = r29.u32 <= 8192;
	r30.s64 = 8192 - r29.s64;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, ctx.xer);
	// ble cr6,0x82558d5c
	if (!cr6.gt) goto loc_82558D5C;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_82558D5C:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// add r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82558D70;
	sub_825A8C70(ctx, base);
	// subf. r28,r30,r28
	r28.s64 = r28.s64 - r30.s64;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// add r27,r30,r27
	r27.u64 = r30.u64 + r27.u64;
	// add r29,r30,r29
	r29.u64 = r30.u64 + r29.u64;
	// subf r26,r30,r26
	r26.s64 = r26.s64 - r30.s64;
	// bne 0x82558d0c
	if (!cr0.eq) goto loc_82558D0C;
	// b 0x82558d90
	goto loc_82558D90;
loc_82558D88:
	// li r11,1
	r11.s64 = 1;
	// stb r11,15(r31)
	PPC_STORE_U8(r31.u32 + 15, r11.u8);
loc_82558D90:
	// lbz r11,15(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 15);
	// stw r26,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r26.u32);
	// sth r25,6(r31)
	PPC_STORE_U16(r31.u32 + 6, r25.u16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// sth r29,8(r31)
	PPC_STORE_U16(r31.u32 + 8, r29.u16);
	// beq 0x82558db4
	if (cr0.eq) goto loc_82558DB4;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32776
	r31.u64 = r31.u64 | 32776;
	// b 0x82558db8
	goto loc_82558DB8;
loc_82558DB4:
	// li r31,0
	r31.s64 = 0;
loc_82558DB8:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825ce83c
	ctx.lr = 0x82558DC0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82558DCC"))) PPC_WEAK_FUNC(sub_82558DCC);
PPC_FUNC_IMPL(__imp__sub_82558DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82558DD0"))) PPC_WEAK_FUNC(sub_82558DD0);
PPC_FUNC_IMPL(__imp__sub_82558DD0) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r11,14896
	r31.s64 = r11.s64 + 14896;
	// lbz r11,40(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82558e3c
	if (!cr0.eq) goto loc_82558E3C;
	// lbz r11,39(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 39);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// beq 0x82558e14
	if (cr0.eq) goto loc_82558E14;
	// li r4,16384
	ctx.r4.s64 = 16384;
	// addi r3,r11,-1504
	ctx.r3.s64 = r11.s64 + -1504;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82558e24
	goto loc_82558E24;
loc_82558E14:
	// addi r11,r11,-1504
	r11.s64 = r11.s64 + -1504;
	// li r4,2048
	ctx.r4.s64 = 2048;
	// li r5,14336
	ctx.r5.s64 = 14336;
	// addi r3,r11,14336
	ctx.r3.s64 = r11.s64 + 14336;
loc_82558E24:
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82557d30
	ctx.lr = 0x82558E2C;
	sub_82557D30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82558e3c
	if (cr0.eq) goto loc_82558E3C;
	// li r11,0
	r11.s64 = 0;
	// stb r11,39(r31)
	PPC_STORE_U8(r31.u32 + 39, r11.u8);
loc_82558E3C:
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

__attribute__((alias("__imp__sub_82558E50"))) PPC_WEAK_FUNC(sub_82558E50);
PPC_FUNC_IMPL(__imp__sub_82558E50) {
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
	ctx.lr = 0x82558E58;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r11,23152
	r28.s64 = r11.s64 + 23152;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825ce82c
	ctx.lr = 0x82558E74;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,0
	r11.s64 = 0;
	// addi r30,r10,14896
	r30.s64 = ctx.r10.s64 + 14896;
	// ori r27,r11,65535
	r27.u64 = r11.u64 | 65535;
	// mr r11,r27
	r11.u64 = r27.u64;
	// sth r11,36(r30)
	PPC_STORE_U16(r30.u32 + 36, r11.u16);
	// lhz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 4);
	// bl 0x82557f48
	ctx.lr = 0x82558E94;
	sub_82557F48(ctx, base);
	// lbz r11,14(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 14);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82558ef0
	if (!cr0.eq) goto loc_82558EF0;
	// lwz r29,0(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// b 0x82558ec0
	goto loc_82558EC0;
loc_82558EA8:
	// lwz r11,12(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// bne cr6,0x82558ebc
	if (!cr6.eq) goto loc_82558EBC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825582b0
	ctx.lr = 0x82558EBC;
	sub_825582B0(ctx, base);
loc_82558EBC:
	// lwz r29,0(r29)
	r29.u64 = PPC_LOAD_U32(r29.u32 + 0);
loc_82558EC0:
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, ctx.xer);
	// bne cr6,0x82558ea8
	if (!cr6.eq) goto loc_82558EA8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// bl 0x825cf0bc
	ctx.lr = 0x82558ED4;
	__imp__NtFlushBuffersFile(ctx, base);
	// lbz r11,15(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82558eec
	if (!cr0.eq) goto loc_82558EEC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82558ef0
	if (cr6.eq) goto loc_82558EF0;
loc_82558EEC:
	// li r26,1
	r26.s64 = 1;
loc_82558EF0:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82558f00
	if (cr0.eq) goto loc_82558F00;
	// lhz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 4);
	// bl 0x82558198
	ctx.lr = 0x82558F00;
	sub_82558198(ctx, base);
loc_82558F00:
	// bl 0x82558dd0
	ctx.lr = 0x82558F04;
	sub_82558DD0(ctx, base);
	// sth r27,4(r31)
	PPC_STORE_U16(r31.u32 + 4, r27.u16);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825ce83c
	ctx.lr = 0x82558F10;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82558F18"))) PPC_WEAK_FUNC(sub_82558F18);
PPC_FUNC_IMPL(__imp__sub_82558F18) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82558F20;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r31,r11,14896
	r31.s64 = r11.s64 + 14896;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82558f50
	if (!cr6.eq) goto loc_82558F50;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32770
	ctx.r3.u64 = ctx.r3.u64 | 32770;
	// b 0x82559180
	goto loc_82559180;
loc_82558F50:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r26,r11,23152
	r26.s64 = r11.s64 + 23152;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825ce82c
	ctx.lr = 0x82558F60;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lhz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 36);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r27,r11,-1504
	r27.s64 = r11.s64 + -1504;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, ctx.xer);
	// blt cr6,0x82558fec
	if (cr6.lt) goto loc_82558FEC;
	// beq cr6,0x82558fe0
	if (cr6.eq) goto loc_82558FE0;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, ctx.xer);
	// blt cr6,0x82558fa8
	if (cr6.lt) goto loc_82558FA8;
	// beq cr6,0x82558fa4
	if (cr6.eq) goto loc_82558FA4;
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, ctx.xer);
	// bne cr6,0x82558f9c
	if (!cr6.eq) goto loc_82558F9C;
loc_82558F90:
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32778
	r31.u64 = r31.u64 | 32778;
	// b 0x82559174
	goto loc_82559174;
loc_82558F9C:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82558ff8
	goto loc_82558FF8;
loc_82558FA4:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82558FA8:
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, ctx.xer);
	// beq cr6,0x82558f90
	if (cr6.eq) goto loc_82558F90;
	// lbz r11,38(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 38);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82558fcc
	if (cr0.eq) goto loc_82558FCC;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r27,14336
	ctx.r10.s64 = r27.s64 + 14336;
	// lhzx r30,r11,r10
	r30.u64 = PPC_LOAD_U16(r11.u32 + ctx.r10.u32);
	// b 0x82558ff8
	goto loc_82558FF8;
loc_82558FCC:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-3552
	r11.s64 = r11.s64 + -3552;
	// lhzx r30,r10,r11
	r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// b 0x82558ff8
	goto loc_82558FF8;
loc_82558FE0:
	// lhz r30,28(r31)
	r30.u64 = PPC_LOAD_U16(r31.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82558ff4
	goto loc_82558FF4;
loc_82558FEC:
	// lhz r30,26(r31)
	r30.u64 = PPC_LOAD_U16(r31.u32 + 26);
	// li r10,1
	ctx.r10.s64 = 1;
loc_82558FF4:
	// stb r10,38(r31)
	PPC_STORE_U8(r31.u32 + 38, ctx.r10.u8);
loc_82558FF8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// sth r30,36(r31)
	PPC_STORE_U16(r31.u32 + 36, r30.u16);
	// beq cr6,0x82559008
	if (cr6.eq) goto loc_82559008;
	// bl 0x82558198
	ctx.lr = 0x82559008;
	sub_82558198(ctx, base);
loc_82559008:
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(r30.u32, 65535, ctx.xer);
	// bne cr6,0x8255901c
	if (!cr6.eq) goto loc_8255901C;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32777
	r31.u64 = r31.u64 | 32777;
	// b 0x82559174
	goto loc_82559174;
loc_8255901C:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r27,12288
	ctx.r10.s64 = r27.s64 + 12288;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhzx r29,r11,r10
	r29.u64 = PPC_LOAD_U16(r11.u32 + ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82558320
	ctx.lr = 0x8255903C;
	sub_82558320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82559050
	if (!cr0.eq) goto loc_82559050;
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32776
	r31.u64 = r31.u64 | 32776;
	// b 0x82559174
	goto loc_82559174;
loc_82559050:
	// lwz r31,80(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,17237
	r11.s64 = 1129644032;
	// ori r8,r11,21068
	ctx.r8.u64 = r11.u64 | 21068;
	// lhz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 20);
	// lhz r11,18(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// lhz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// addi r11,r11,555
	r11.s64 = r11.s64 + 555;
	// rlwinm r11,r11,0,0,22
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFE00;
	// bne cr6,0x8255916c
	if (!cr6.eq) goto loc_8255916C;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r8,r27,8192
	ctx.r8.s64 = r27.s64 + 8192;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8255916c
	if (!cr6.eq) goto loc_8255916C;
	// lhz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, ctx.xer);
	// bne cr6,0x8255916c
	if (!cr6.eq) goto loc_8255916C;
	// lhz r10,14(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 14);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8255916c
	if (!cr6.eq) goto loc_8255916C;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(r11.u32, 8192, ctx.xer);
	// bgt cr6,0x8255916c
	if (cr6.gt) goto loc_8255916C;
	// addi r5,r11,-8
	ctx.r5.s64 = r11.s64 + -8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825cf0cc
	ctx.lr = 0x825590CC;
	__imp__RtlComputeCrc32(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bne cr6,0x8255916c
	if (!cr6.eq) goto loc_8255916C;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// std r11,0(r28)
	PPC_STORE_U64(r28.u32 + 0, r11.u64);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// stw r11,8(r28)
	PPC_STORE_U32(r28.u32 + 8, r11.u32);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r11,12(r28)
	PPC_STORE_U32(r28.u32 + 12, r11.u32);
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// stw r11,16(r28)
	PPC_STORE_U32(r28.u32 + 16, r11.u32);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// stw r11,20(r28)
	PPC_STORE_U32(r28.u32 + 20, r11.u32);
	// lhz r11,20(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 20);
	// stw r11,32(r28)
	PPC_STORE_U32(r28.u32 + 32, r11.u32);
	// lhz r11,16(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// stw r11,24(r28)
	PPC_STORE_U32(r28.u32 + 24, r11.u32);
	// lhz r11,18(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// stw r11,28(r28)
	PPC_STORE_U32(r28.u32 + 28, r11.u32);
	// lhz r11,22(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 22);
	// sth r11,36(r28)
	PPC_STORE_U16(r28.u32 + 36, r11.u16);
	// lhz r11,18(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// lhz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,40
	r11.s64 = r11.s64 + 40;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, ctx.xer);
	// blt cr6,0x82559164
	if (cr6.lt) goto loc_82559164;
	// clrlwi r30,r10,16
	r30.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r29,r31,44
	r29.s64 = r31.s64 + 44;
	// addi r28,r28,40
	r28.s64 = r28.s64 + 40;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82559154;
	sub_825A8C70(ctx, base);
	// add r4,r30,r29
	ctx.r4.u64 = r30.u64 + r29.u64;
	// add r3,r30,r28
	ctx.r3.u64 = r30.u64 + r28.u64;
	// lhz r5,18(r31)
	ctx.r5.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// bl 0x825a8c70
	ctx.lr = 0x82559164;
	sub_825A8C70(ctx, base);
loc_82559164:
	// li r31,0
	r31.s64 = 0;
	// b 0x82559174
	goto loc_82559174;
loc_8255916C:
	// lis r31,0
	r31.s64 = 0;
	// ori r31,r31,32779
	r31.u64 = r31.u64 | 32779;
loc_82559174:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825ce83c
	ctx.lr = 0x8255917C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82559180:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82559188"))) PPC_WEAK_FUNC(sub_82559188);
PPC_FUNC_IMPL(__imp__sub_82559188) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r11,r11,14896
	r11.s64 = r11.s64 + 14896;
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825591c8
	if (cr6.eq) goto loc_825591C8;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r11,23152
	r31.s64 = r11.s64 + 23152;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825ce82c
	ctx.lr = 0x825591BC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// bl 0x82558dd0
	ctx.lr = 0x825591C0;
	sub_82558DD0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825ce83c
	ctx.lr = 0x825591C8;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_825591C8:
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

__attribute__((alias("__imp__sub_825591DC"))) PPC_WEAK_FUNC(sub_825591DC);
PPC_FUNC_IMPL(__imp__sub_825591DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825591E0"))) PPC_WEAK_FUNC(sub_825591E0);
PPC_FUNC_IMPL(__imp__sub_825591E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x825591E8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r30,r11,-1504
	r30.s64 = r11.s64 + -1504;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,16384
	ctx.r4.s64 = 16384;
	// bl 0x82557d30
	ctx.lr = 0x82559208;
	sub_82557D30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82559218
	if (!cr0.eq) goto loc_82559218;
loc_82559210:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255948c
	goto loc_8255948C;
loc_82559218:
	// li r11,0
	r11.s64 = 0;
	// li r8,4094
	ctx.r8.s64 = 4094;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r10,4094
	ctx.r10.s64 = 4094;
	// addi r9,r30,8188
	ctx.r9.s64 = r30.s64 + 8188;
loc_8255922C:
	// lhz r6,-2(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + -2);
	// cmplwi cr6,r6,65535
	cr6.compare<uint32_t>(ctx.r6.u32, 65535, ctx.xer);
	// bne cr6,0x82559244
	if (!cr6.eq) goto loc_82559244;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// b 0x82559264
	goto loc_82559264;
loc_82559244:
	// cmplwi cr6,r6,65534
	cr6.compare<uint32_t>(ctx.r6.u32, 65534, ctx.xer);
	// bne cr6,0x82559254
	if (!cr6.eq) goto loc_82559254;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// b 0x82559264
	goto loc_82559264;
loc_82559254:
	// cmplwi cr6,r6,4094
	cr6.compare<uint32_t>(ctx.r6.u32, 4094, ctx.xer);
	// bge cr6,0x82559210
	if (!cr6.lt) goto loc_82559210;
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82559210
	if (cr6.lt) goto loc_82559210;
loc_82559264:
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, r30.u32, ctx.xer);
	// bgt cr6,0x8255922c
	if (cr6.gt) goto loc_8255922C;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// addi r29,r9,14896
	r29.s64 = ctx.r9.s64 + 14896;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// clrlwi r4,r7,16
	ctx.r4.u64 = ctx.r7.u32 & 0xFFFF;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// sth r10,20(r29)
	PPC_STORE_U16(r29.u32 + 20, ctx.r10.u16);
	// sth r9,22(r29)
	PPC_STORE_U16(r29.u32 + 22, ctx.r9.u16);
	// sth r4,24(r29)
	PPC_STORE_U16(r29.u32 + 24, ctx.r4.u16);
	// beq cr6,0x825592f8
	if (cr6.eq) goto loc_825592F8;
	// addi r6,r30,12288
	ctx.r6.s64 = r30.s64 + 12288;
loc_825592A4:
	// lhz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// cmplwi cr6,r9,4094
	cr6.compare<uint32_t>(ctx.r9.u32, 4094, ctx.xer);
	// bge cr6,0x82559210
	if (!cr6.lt) goto loc_82559210;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + r30.u32);
	// b 0x825592d0
	goto loc_825592D0;
loc_825592BC:
	// cmplwi cr6,r10,4094
	cr6.compare<uint32_t>(ctx.r10.u32, 4094, ctx.xer);
	// bge cr6,0x82559210
	if (!cr6.lt) goto loc_82559210;
	// rlwinm r5,r10,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lhzx r10,r5,r30
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + r30.u32);
loc_825592D0:
	// cmplwi cr6,r10,65534
	cr6.compare<uint32_t>(ctx.r10.u32, 65534, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne cr6,0x825592bc
	if (!cr6.eq) goto loc_825592BC;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// li r9,-3
	ctx.r9.s64 = -3;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// sthx r9,r10,r30
	PPC_STORE_U16(ctx.r10.u32 + r30.u32, ctx.r9.u16);
	// blt cr6,0x825592a4
	if (cr6.lt) goto loc_825592A4;
loc_825592F8:
	// cmplwi cr6,r11,4094
	cr6.compare<uint32_t>(r11.u32, 4094, ctx.xer);
	// bne cr6,0x82559210
	if (!cr6.eq) goto loc_82559210;
	// mr r11,r30
	r11.u64 = r30.u64;
	// li r10,4094
	ctx.r10.s64 = 4094;
loc_82559308:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// cmplwi cr6,r9,65533
	cr6.compare<uint32_t>(ctx.r9.u32, 65533, ctx.xer);
	// bne cr6,0x8255931c
	if (!cr6.eq) goto loc_8255931C;
	// li r9,-2
	ctx.r9.s64 = -2;
	// sth r9,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r9.u16);
loc_8255931C:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bne 0x82559308
	if (!cr0.eq) goto loc_82559308;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// addi r10,r11,-3552
	ctx.r10.s64 = r11.s64 + -3552;
	// beq cr6,0x8255935c
	if (cr6.eq) goto loc_8255935C;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq 0x8255935c
	if (cr0.eq) goto loc_8255935C;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82559350:
	// sth r9,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r9.u16);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bdnz 0x82559350
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82559350;
loc_8255935C:
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825593d0
	if (cr6.eq) goto loc_825593D0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_82559370:
	// addi r11,r30,14336
	r11.s64 = r30.s64 + 14336;
	// lhzx r11,r6,r11
	r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + r11.u32);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// bne cr6,0x82559390
	if (!cr6.eq) goto loc_82559390;
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, ctx.xer);
	// bne cr6,0x82559210
	if (!cr6.eq) goto loc_82559210;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// b 0x825593c0
	goto loc_825593C0;
loc_82559390:
	// cmplwi cr6,r11,65520
	cr6.compare<uint32_t>(r11.u32, 65520, ctx.xer);
	// bge cr6,0x825593b8
	if (!cr6.lt) goto loc_825593B8;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x82559210
	if (!cr6.lt) goto loc_82559210;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, ctx.xer);
	// bne cr6,0x82559210
	if (!cr6.eq) goto loc_82559210;
	// sthx r8,r11,r10
	PPC_STORE_U16(r11.u32 + ctx.r10.u32, ctx.r8.u16);
	// b 0x825593c0
	goto loc_825593C0;
loc_825593B8:
	// li r11,-4
	r11.s64 = -4;
	// sthx r11,r6,r10
	PPC_STORE_U16(ctx.r6.u32 + ctx.r10.u32, r11.u16);
loc_825593C0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82559370
	if (cr6.lt) goto loc_82559370;
loc_825593D0:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82559400
	if (cr6.eq) goto loc_82559400;
loc_825593DC:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,65535
	cr6.compare<uint32_t>(ctx.r8.u32, 65535, ctx.xer);
	// beq cr6,0x825593fc
	if (cr6.eq) goto loc_825593FC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825593dc
	if (cr6.lt) goto loc_825593DC;
	// b 0x82559400
	goto loc_82559400;
loc_825593FC:
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82559400:
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r9,26(r29)
	PPC_STORE_U16(r29.u32 + 26, ctx.r9.u16);
	// clrlwi. r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// sth r5,28(r29)
	PPC_STORE_U16(r29.u32 + 28, ctx.r5.u16);
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r8,30(r29)
	PPC_STORE_U16(r29.u32 + 30, ctx.r8.u16);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x82559444
	if (cr0.eq) goto loc_82559444;
	// addi r8,r30,8192
	ctx.r8.s64 = r30.s64 + 8192;
loc_82559424:
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82559210
	if (cr6.lt) goto loc_82559210;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// blt cr6,0x82559424
	if (cr6.lt) goto loc_82559424;
loc_82559444:
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82559488
	if (cr6.eq) goto loc_82559488;
	// addi r30,r30,14336
	r30.s64 = r30.s64 + 14336;
loc_82559454:
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// beq cr6,0x82559474
	if (cr6.eq) goto loc_82559474;
	// cmplwi cr6,r11,65533
	cr6.compare<uint32_t>(r11.u32, 65533, ctx.xer);
	// bne cr6,0x82559494
	if (!cr6.eq) goto loc_82559494;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82557f48
	ctx.lr = 0x82559470;
	sub_82557F48(ctx, base);
	// lhz r4,24(r29)
	ctx.r4.u64 = PPC_LOAD_U16(r29.u32 + 24);
loc_82559474:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
loc_8255947C:
	// clrlwi r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x82559454
	if (cr6.lt) goto loc_82559454;
loc_82559488:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8255948C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82559494:
	// cmplwi cr6,r11,65520
	cr6.compare<uint32_t>(r11.u32, 65520, ctx.xer);
	// ble cr6,0x82559474
	if (!cr6.gt) goto loc_82559474;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82558198
	ctx.lr = 0x825594A4;
	sub_82558198(ctx, base);
	// lhz r4,24(r29)
	ctx.r4.u64 = PPC_LOAD_U16(r29.u32 + 24);
	// b 0x8255947c
	goto loc_8255947C;
}

__attribute__((alias("__imp__sub_825594AC"))) PPC_WEAK_FUNC(sub_825594AC);
PPC_FUNC_IMPL(__imp__sub_825594AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825594B0"))) PPC_WEAK_FUNC(sub_825594B0);
PPC_FUNC_IMPL(__imp__sub_825594B0) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r11,14896
	r31.s64 = r11.s64 + 14896;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825594e4
	if (cr6.eq) goto loc_825594E4;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,32769
	ctx.r3.u64 = ctx.r3.u64 | 32769;
	// b 0x825595b0
	goto loc_825595B0;
loc_825594E4:
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x825cef9c
	ctx.lr = 0x825594F0;
	__imp__CurlOpenTitleBackingFile(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825595b0
	if (!cr0.eq) goto loc_825595B0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r3,r11,23152
	ctx.r3.s64 = r11.s64 + 23152;
	// bl 0x825ce80c
	ctx.lr = 0x82559504;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,14944
	ctx.r8.s64 = ctx.r10.s64 + 14944;
	// ori r30,r9,65535
	r30.u64 = ctx.r9.u64 | 65535;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// stw r31,14944(r10)
	PPC_STORE_U32(ctx.r10.u32 + 14944, r31.u32);
	// mr r11,r31
	r11.u64 = r31.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r31.u32);
	// mr r11,r30
	r11.u64 = r30.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r7,r7,14880
	ctx.r7.s64 = ctx.r7.s64 + 14880;
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// sth r11,8(r8)
	PPC_STORE_U16(ctx.r8.u32 + 8, r11.u16);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// li r11,0
	r11.s64 = 0;
	// sth r9,36(r31)
	PPC_STORE_U16(r31.u32 + 36, ctx.r9.u16);
	// sth r10,4(r7)
	PPC_STORE_U16(ctx.r7.u32 + 4, ctx.r10.u16);
	// stb r11,40(r31)
	PPC_STORE_U8(r31.u32 + 40, r11.u8);
	// bl 0x825591e0
	ctx.lr = 0x8255955C;
	sub_825591E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825595ac
	if (!cr0.eq) goto loc_825595AC;
	// li r11,4094
	r11.s64 = 4094;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r11,20(r31)
	PPC_STORE_U16(r31.u32 + 20, r11.u16);
	// mr r11,r30
	r11.u64 = r30.u64;
	// sth r10,22(r31)
	PPC_STORE_U16(r31.u32 + 22, ctx.r10.u16);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// sth r11,26(r31)
	PPC_STORE_U16(r31.u32 + 26, r11.u16);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// sth r9,24(r31)
	PPC_STORE_U16(r31.u32 + 24, ctx.r9.u16);
	// sth r10,28(r31)
	PPC_STORE_U16(r31.u32 + 28, ctx.r10.u16);
	// li r11,4094
	r11.s64 = 4094;
	// addi r8,r8,-1504
	ctx.r8.s64 = ctx.r8.s64 + -1504;
	// sth r9,30(r31)
	PPC_STORE_U16(r31.u32 + 30, ctx.r9.u16);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_825595A0:
	// sth r30,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, r30.u16);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x825595a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825595A0;
loc_825595AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825595B0:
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

__attribute__((alias("__imp__sub_825595C8"))) PPC_WEAK_FUNC(sub_825595C8);
PPC_FUNC_IMPL(__imp__sub_825595C8) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r31,r11,14896
	r31.s64 = r11.s64 + 14896;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825595f8
	if (cr6.eq) goto loc_825595F8;
	// bl 0x825ced1c
	ctx.lr = 0x825595F0;
	__imp__NtClose(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_825595F8:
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

__attribute__((alias("__imp__sub_8255960C"))) PPC_WEAK_FUNC(sub_8255960C);
PPC_FUNC_IMPL(__imp__sub_8255960C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559610"))) PPC_WEAK_FUNC(sub_82559610);
PPC_FUNC_IMPL(__imp__sub_82559610) {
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
	ctx.lr = 0x82559618;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r30,r10,14896
	r30.s64 = ctx.r10.s64 + 14896;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255968c
	if (cr6.eq) goto loc_8255968C;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r29,r11,23152
	r29.s64 = r11.s64 + 23152;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825ce82c
	ctx.lr = 0x8255965C;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r11,512
	r11.s64 = 33554432;
	// li r10,4094
	ctx.r10.s64 = 4094;
	// li r9,1024
	ctx.r9.s64 = 1024;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lhz r11,20(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 20);
	// stw r9,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lhz r11,24(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 24);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// bl 0x825ce83c
	ctx.lr = 0x8255968C;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8255968C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82559694"))) PPC_WEAK_FUNC(sub_82559694);
PPC_FUNC_IMPL(__imp__sub_82559694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559698"))) PPC_WEAK_FUNC(sub_82559698);
PPC_FUNC_IMPL(__imp__sub_82559698) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,20012
	ctx.r4.s64 = r11.s64 + 20012;
	// bl 0x8254ecf0
	ctx.lr = 0x825596B8;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r10,r10,20008
	ctx.r10.s64 = ctx.r10.s64 + 20008;
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r9,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// sth r11,28(r31)
	PPC_STORE_U16(r31.u32 + 28, r11.u16);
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

__attribute__((alias("__imp__sub_825596F0"))) PPC_WEAK_FUNC(sub_825596F0);
PPC_FUNC_IMPL(__imp__sub_825596F0) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r11,r11,20008
	r11.s64 = r11.s64 + 20008;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x82559720
	if (cr6.eq) goto loc_82559720;
	// bl 0x8242b570
	ctx.lr = 0x82559720;
	sub_8242B570(ctx, base);
loc_82559720:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82559728;
	sub_8254EC10(ctx, base);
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

__attribute__((alias("__imp__sub_8255973C"))) PPC_WEAK_FUNC(sub_8255973C);
PPC_FUNC_IMPL(__imp__sub_8255973C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559740"))) PPC_WEAK_FUNC(sub_82559740);
PPC_FUNC_IMPL(__imp__sub_82559740) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r31,0
	r31.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8242b5f0
	ctx.lr = 0x82559784;
	sub_8242B5F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82559794
	if (!cr6.eq) goto loc_82559794;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825597a4
	goto loc_825597A4;
loc_82559794:
	// subf r11,r31,r3
	r11.s64 = ctx.r3.s64 - r31.s64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
loc_825597A4:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825597B8"))) PPC_WEAK_FUNC(sub_825597B8);
PPC_FUNC_IMPL(__imp__sub_825597B8) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8242b628
	ctx.lr = 0x825597D0;
	sub_8242B628(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825597d8
	if (!cr6.eq) goto loc_825597D8;
loc_825597D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825597E8"))) PPC_WEAK_FUNC(sub_825597E8);
PPC_FUNC_IMPL(__imp__sub_825597E8) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8242b610
	ctx.lr = 0x82559800;
	sub_8242B610(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x82559808
	if (!cr6.eq) goto loc_82559808;
loc_82559808:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82559818"))) PPC_WEAK_FUNC(sub_82559818);
PPC_FUNC_IMPL(__imp__sub_82559818) {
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
	// bl 0x8242b640
	ctx.lr = 0x82559830;
	sub_8242B640(ctx, base);
	// cmpwi cr6,r3,10035
	cr6.compare<int32_t>(ctx.r3.s32, 10035, ctx.xer);
	// beq cr6,0x82559858
	if (cr6.eq) goto loc_82559858;
	// cmpwi cr6,r3,10038
	cr6.compare<int32_t>(ctx.r3.s32, 10038, ctx.xer);
	// beq cr6,0x82559870
	if (cr6.eq) goto loc_82559870;
	// cmpwi cr6,r3,10053
	cr6.compare<int32_t>(ctx.r3.s32, 10053, ctx.xer);
	// beq cr6,0x82559878
	if (cr6.eq) goto loc_82559878;
	// cmpwi cr6,r3,10054
	cr6.compare<int32_t>(ctx.r3.s32, 10054, ctx.xer);
	// beq cr6,0x82559878
	if (cr6.eq) goto loc_82559878;
	// cmpwi cr6,r3,10056
	cr6.compare<int32_t>(ctx.r3.s32, 10056, ctx.xer);
	// bne cr6,0x82559878
	if (!cr6.eq) goto loc_82559878;
loc_82559858:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255985C:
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
loc_82559870:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
loc_82559878:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255985c
	goto loc_8255985C;
}

__attribute__((alias("__imp__sub_82559880"))) PPC_WEAK_FUNC(sub_82559880);
PPC_FUNC_IMPL(__imp__sub_82559880) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x825596f0
	ctx.lr = 0x825598A0;
	sub_825596F0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825598b0
	if (cr0.eq) goto loc_825598B0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x825598B0;
	sub_82552C40(ctx, base);
loc_825598B0:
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

__attribute__((alias("__imp__sub_825598CC"))) PPC_WEAK_FUNC(sub_825598CC);
PPC_FUNC_IMPL(__imp__sub_825598CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825598D0"))) PPC_WEAK_FUNC(sub_825598D0);
PPC_FUNC_IMPL(__imp__sub_825598D0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r6,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r6.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r7,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r7.u32);
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// sth r5,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r5.u16);
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// stw r4,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r4.u32);
	// sth r5,28(r31)
	PPC_STORE_U16(r31.u32 + 28, ctx.r5.u16);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// bne cr6,0x825599f4
	if (!cr6.eq) goto loc_825599F4;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8242b558
	ctx.lr = 0x82559924;
	sub_8242B558(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825599f4
	if (cr6.eq) goto loc_825599F4;
	// li r11,1
	r11.s64 = 1;
	// lis r4,-32764
	ctx.r4.s64 = -2147221504;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// ori r4,r4,26238
	ctx.r4.u64 = ctx.r4.u64 | 26238;
	// bl 0x8242b580
	ctx.lr = 0x82559948;
	sub_8242B580(ctx, base);
	// lis r11,0
	r11.s64 = 0;
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// ori r30,r11,65535
	r30.u64 = r11.u64 | 65535;
	// addi r6,r1,188
	ctx.r6.s64 = ctx.r1.s64 + 188;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,4097
	ctx.r5.s64 = 4097;
	// bl 0x8242b598
	ctx.lr = 0x82559968;
	sub_8242B598(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,4
	ctx.r7.s64 = 4;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r6,r1,196
	ctx.r6.s64 = ctx.r1.s64 + 196;
	// li r5,4098
	ctx.r5.s64 = 4098;
	// bl 0x8242b598
	ctx.lr = 0x82559980;
	sub_8242B598(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// li r5,4097
	ctx.r5.s64 = 4097;
	// bl 0x8242b5b8
	ctx.lr = 0x825599AC;
	sub_8242B5B8(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r5,4098
	ctx.r5.s64 = 4098;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8242b5b8
	ctx.lr = 0x825599C4;
	sub_8242B5B8(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x8242b5d8
	ctx.lr = 0x825599D4;
	sub_8242B5D8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825599ec
	if (!cr6.eq) goto loc_825599EC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82559818
	ctx.lr = 0x825599E4;
	sub_82559818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825599f4
	if (!cr0.eq) goto loc_825599F4;
loc_825599EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825599f8
	goto loc_825599F8;
loc_825599F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825599F8:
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

__attribute__((alias("__imp__sub_82559A10"))) PPC_WEAK_FUNC(sub_82559A10);
PPC_FUNC_IMPL(__imp__sub_82559A10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x82559a5c
	if (cr6.eq) goto loc_82559A5C;
	// bl 0x8242b570
	ctx.lr = 0x82559A34;
	sub_8242B570(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// bne cr6,0x82559a54
	if (!cr6.eq) goto loc_82559A54;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82559818
	ctx.lr = 0x82559A4C;
	sub_82559818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82559a64
	if (!cr0.eq) goto loc_82559A64;
loc_82559A54:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82559a68
	goto loc_82559A68;
loc_82559A5C:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
loc_82559A64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82559A68:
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

__attribute__((alias("__imp__sub_82559A7C"))) PPC_WEAK_FUNC(sub_82559A7C);
PPC_FUNC_IMPL(__imp__sub_82559A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559A80"))) PPC_WEAK_FUNC(sub_82559A80);
PPC_FUNC_IMPL(__imp__sub_82559A80) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,133
	ctx.r4.s64 = 133;
	// addi r5,r11,20060
	ctx.r5.s64 = r11.s64 + 20060;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82559AA4;
	sub_8254F040(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,20048
	r11.s64 = r11.s64 + 20048;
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

__attribute__((alias("__imp__sub_82559AC8"))) PPC_WEAK_FUNC(sub_82559AC8);
PPC_FUNC_IMPL(__imp__sub_82559AC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-20928(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -20928);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82559AD4"))) PPC_WEAK_FUNC(sub_82559AD4);
PPC_FUNC_IMPL(__imp__sub_82559AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559AD8"))) PPC_WEAK_FUNC(sub_82559AD8);
PPC_FUNC_IMPL(__imp__sub_82559AD8) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,20048
	r11.s64 = r11.s64 + 20048;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x82559B04;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82559b14
	if (cr0.eq) goto loc_82559B14;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82559B14;
	sub_82552C40(ctx, base);
loc_82559B14:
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

__attribute__((alias("__imp__sub_82559B30"))) PPC_WEAK_FUNC(sub_82559B30);
PPC_FUNC_IMPL(__imp__sub_82559B30) {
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
	ctx.lr = 0x82559B38;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// stw r28,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r28.u32);
	// bl 0x82550120
	ctx.lr = 0x82559B4C;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82559ba8
	if (cr0.eq) goto loc_82559BA8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82559B5C;
	sub_8254F458(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,215
	cr6.compare<uint32_t>(r11.u32, 215, ctx.xer);
	// bne cr6,0x82559ba8
	if (!cr6.eq) goto loc_82559BA8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82559B70;
	sub_8254F4F8(ctx, base);
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// subf r11,r29,r29
	r11.s64 = r29.s64 - r29.s64;
	// b 0x82559be0
	goto loc_82559BE0;
loc_82559B80:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82559B88;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(r11.u32, 30, ctx.xer);
	// beq cr6,0x82559bb4
	if (cr6.eq) goto loc_82559BB4;
	// bl 0x8254f778
	ctx.lr = 0x82559BA0;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82559bd8
	if (!cr0.eq) goto loc_82559BD8;
loc_82559BA8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82559BAC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82559BB4:
	// bl 0x825501c8
	ctx.lr = 0x82559BB8;
	sub_825501C8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x82559BC8;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r30,r30,-22
	r30.s64 = r30.s64 + -22;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82559BD8:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
loc_82559BE0:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x82559b80
	if (cr6.lt) goto loc_82559B80;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82559ba8
	if (!cr6.eq) goto loc_82559BA8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x82559BFC;
	sub_8254F358(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// b 0x82559bac
	goto loc_82559BAC;
}

__attribute__((alias("__imp__sub_82559C0C"))) PPC_WEAK_FUNC(sub_82559C0C);
PPC_FUNC_IMPL(__imp__sub_82559C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559C10"))) PPC_WEAK_FUNC(sub_82559C10);
PPC_FUNC_IMPL(__imp__sub_82559C10) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ld r4,-3680(r11)
	ctx.r4.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// bl 0x82550060
	ctx.lr = 0x82559C34;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,43
	ctx.r4.s64 = 43;
	// bl 0x8254ffa0
	ctx.lr = 0x82559C44;
	sub_8254FFA0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// ld r4,-3672(r11)
	ctx.r4.u64 = PPC_LOAD_U64(r11.u32 + -3672);
	// bl 0x82550060
	ctx.lr = 0x82559C58;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x8254ffa0
	ctx.lr = 0x82559C68;
	sub_8254FFA0(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,214
	ctx.r4.s64 = 214;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82559C7C;
	sub_825505B8(ctx, base);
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

__attribute__((alias("__imp__sub_82559C90"))) PPC_WEAK_FUNC(sub_82559C90);
PPC_FUNC_IMPL(__imp__sub_82559C90) {
	PPC_FUNC_PROLOGUE();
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82559cb4
	if (!cr6.eq) goto loc_82559CB4;
	// li r3,1100
	ctx.r3.s64 = 1100;
	// b 0x82559cdc
	goto loc_82559CDC;
loc_82559CB4:
	// li r6,256
	ctx.r6.s64 = 256;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550498
	ctx.lr = 0x82559CC4;
	sub_82550498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82559c10
	ctx.lr = 0x82559CCC;
	sub_82559C10(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82559CD8;
	sub_8254FCC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82559CDC:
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

__attribute__((alias("__imp__sub_82559CF0"))) PPC_WEAK_FUNC(sub_82559CF0);
PPC_FUNC_IMPL(__imp__sub_82559CF0) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,149
	ctx.r4.s64 = 149;
	// addi r5,r11,20108
	ctx.r5.s64 = r11.s64 + 20108;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82559D14;
	sub_8254F040(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,20096
	r11.s64 = r11.s64 + 20096;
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

__attribute__((alias("__imp__sub_82559D38"))) PPC_WEAK_FUNC(sub_82559D38);
PPC_FUNC_IMPL(__imp__sub_82559D38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-20908(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -20908);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82559D44"))) PPC_WEAK_FUNC(sub_82559D44);
PPC_FUNC_IMPL(__imp__sub_82559D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559D48"))) PPC_WEAK_FUNC(sub_82559D48);
PPC_FUNC_IMPL(__imp__sub_82559D48) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,20096
	r11.s64 = r11.s64 + 20096;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x82559D74;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82559d84
	if (cr0.eq) goto loc_82559D84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82559D84;
	sub_82552C40(ctx, base);
loc_82559D84:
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

__attribute__((alias("__imp__sub_82559DA0"))) PPC_WEAK_FUNC(sub_82559DA0);
PPC_FUNC_IMPL(__imp__sub_82559DA0) {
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
	ctx.lr = 0x82559DA8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// stw r28,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r28.u32);
	// bl 0x82550120
	ctx.lr = 0x82559DBC;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82559e18
	if (cr0.eq) goto loc_82559E18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82559DCC;
	sub_8254F458(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,219
	cr6.compare<uint32_t>(r11.u32, 219, ctx.xer);
	// bne cr6,0x82559e18
	if (!cr6.eq) goto loc_82559E18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82559DE0;
	sub_8254F4F8(ctx, base);
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// subf r11,r29,r29
	r11.s64 = r29.s64 - r29.s64;
	// b 0x82559e50
	goto loc_82559E50;
loc_82559DF0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82559DF8;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(r11.u32, 30, ctx.xer);
	// beq cr6,0x82559e24
	if (cr6.eq) goto loc_82559E24;
	// bl 0x8254f778
	ctx.lr = 0x82559E10;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82559e48
	if (!cr0.eq) goto loc_82559E48;
loc_82559E18:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82559E1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82559E24:
	// bl 0x825501c8
	ctx.lr = 0x82559E28;
	sub_825501C8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x82559E38;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r30,r30,-22
	r30.s64 = r30.s64 + -22;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82559E48:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
loc_82559E50:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x82559df0
	if (cr6.lt) goto loc_82559DF0;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82559e18
	if (!cr6.eq) goto loc_82559E18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x82559E6C;
	sub_8254F358(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// b 0x82559e1c
	goto loc_82559E1C;
}

__attribute__((alias("__imp__sub_82559E7C"))) PPC_WEAK_FUNC(sub_82559E7C);
PPC_FUNC_IMPL(__imp__sub_82559E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82559E80"))) PPC_WEAK_FUNC(sub_82559E80);
PPC_FUNC_IMPL(__imp__sub_82559E80) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,43
	ctx.r4.s64 = 43;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254ffa0
	ctx.lr = 0x82559EA0;
	sub_8254FFA0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,-3680(r11)
	ctx.r4.u64 = PPC_LOAD_U64(r11.u32 + -3680);
	// bl 0x82550060
	ctx.lr = 0x82559EB4;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x8254ffa0
	ctx.lr = 0x82559EC4;
	sub_8254FFA0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r4,-3672(r11)
	ctx.r4.u64 = PPC_LOAD_U64(r11.u32 + -3672);
	// bl 0x82550060
	ctx.lr = 0x82559ED8;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,88
	ctx.r4.s64 = 88;
	// bl 0x8254ffa0
	ctx.lr = 0x82559EE8;
	sub_8254FFA0(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82559EEC;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825527d8
	ctx.lr = 0x82559EF4;
	sub_825527D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8254ffe0
	ctx.lr = 0x82559F04;
	sub_8254FFE0(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82559F08;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825527d8
	ctx.lr = 0x82559F10;
	sub_825527D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,89
	ctx.r4.s64 = 89;
	// bl 0x8254ffa0
	ctx.lr = 0x82559F20;
	sub_8254FFA0(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82559F24;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82552800
	ctx.lr = 0x82559F2C;
	sub_82552800(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8254ffe0
	ctx.lr = 0x82559F3C;
	sub_8254FFE0(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82559F40;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82552800
	ctx.lr = 0x82559F48;
	sub_82552800(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,92
	ctx.r4.s64 = 92;
	// bl 0x8254ffa0
	ctx.lr = 0x82559F58;
	sub_8254FFA0(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82559F5C;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82552828
	ctx.lr = 0x82559F64;
	sub_82552828(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8254ffe0
	ctx.lr = 0x82559F74;
	sub_8254FFE0(ctx, base);
	// bl 0x82552540
	ctx.lr = 0x82559F78;
	sub_82552540(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82552828
	ctx.lr = 0x82559F80;
	sub_82552828(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,218
	ctx.r4.s64 = 218;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82559F94;
	sub_825505B8(ctx, base);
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

__attribute__((alias("__imp__sub_82559FA8"))) PPC_WEAK_FUNC(sub_82559FA8);
PPC_FUNC_IMPL(__imp__sub_82559FA8) {
	PPC_FUNC_PROLOGUE();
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82559fcc
	if (!cr6.eq) goto loc_82559FCC;
	// li r3,1100
	ctx.r3.s64 = 1100;
	// b 0x82559ff4
	goto loc_82559FF4;
loc_82559FCC:
	// li r6,256
	ctx.r6.s64 = 256;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550498
	ctx.lr = 0x82559FDC;
	sub_82550498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82559e80
	ctx.lr = 0x82559FE4;
	sub_82559E80(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82559FF0;
	sub_8254FCC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82559FF4:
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

__attribute__((alias("__imp__sub_8255A008"))) PPC_WEAK_FUNC(sub_8255A008);
PPC_FUNC_IMPL(__imp__sub_8255A008) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,20128
	r11.s64 = r11.s64 + 20128;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stw r30,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// addi r4,r11,20156
	ctx.r4.s64 = r11.s64 + 20156;
	// bl 0x8254ecf0
	ctx.lr = 0x8255A048;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
	// addi r11,r11,20144
	r11.s64 = r11.s64 + 20144;
	// stw r30,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r30.u32);
	// addi r10,r10,20140
	ctx.r10.s64 = ctx.r10.s64 + 20140;
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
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

__attribute__((alias("__imp__sub_8255A0A0"))) PPC_WEAK_FUNC(sub_8255A0A0);
PPC_FUNC_IMPL(__imp__sub_8255A0A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,20144
	r11.s64 = r11.s64 + 20144;
	// addi r10,r10,20140
	ctx.r10.s64 = ctx.r10.s64 + 20140;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r30,r31,12
	r30.s64 = r31.s64 + 12;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r10,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// beq cr6,0x8255a0f0
	if (cr6.eq) goto loc_8255A0F0;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255A0F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255A0F0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ec10
	ctx.lr = 0x8255A0F8;
	sub_8254EC10(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r11,r11,20128
	r11.s64 = r11.s64 + 20128;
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

__attribute__((alias("__imp__sub_8255A11C"))) PPC_WEAK_FUNC(sub_8255A11C);
PPC_FUNC_IMPL(__imp__sub_8255A11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255A120"))) PPC_WEAK_FUNC(sub_8255A120);
PPC_FUNC_IMPL(__imp__sub_8255A120) {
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
	ctx.lr = 0x8255A128;
	// stwu r1,-800(r1)
	ea = -800 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,4(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8255a158
	if (!cr6.eq) goto loc_8255A158;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,20540
	ctx.r5.s64 = r11.s64 + 20540;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A150;
	sub_8254B4E8(ctx, base);
	// li r3,900
	ctx.r3.s64 = 900;
	// b 0x8255a350
	goto loc_8255A350;
loc_8255A158:
	// lwz r11,64(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255a34c
	if (!cr6.eq) goto loc_8255A34C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,20488
	ctx.r5.s64 = r11.s64 + 20488;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A178;
	sub_8254B4E8(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// li r5,15
	ctx.r5.s64 = 15;
	// lwz r28,36(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, r29.u8);
	// addi r3,r1,97
	ctx.r3.s64 = ctx.r1.s64 + 97;
	// bl 0x825a8b10
	ctx.lr = 0x8255A194;
	sub_825A8B10(ctx, base);
	// li r5,127
	ctx.r5.s64 = 127;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, r29.u8);
	// addi r3,r1,113
	ctx.r3.s64 = ctx.r1.s64 + 113;
	// bl 0x825a8b10
	ctx.lr = 0x8255A1A8;
	sub_825A8B10(ctx, base);
	// li r5,511
	ctx.r5.s64 = 511;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,240(r1)
	PPC_STORE_U8(ctx.r1.u32 + 240, r29.u8);
	// addi r3,r1,241
	ctx.r3.s64 = ctx.r1.s64 + 241;
	// bl 0x825a8b10
	ctx.lr = 0x8255A1BC;
	sub_825A8B10(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254f310
	ctx.lr = 0x8255A1C4;
	sub_8254F310(ctx, base);
	// bl 0x82551198
	ctx.lr = 0x8255A1C8;
	sub_82551198(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82554b90
	ctx.lr = 0x8255A1E0;
	sub_82554B90(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254f310
	ctx.lr = 0x8255A1E8;
	sub_8254F310(ctx, base);
	// bl 0x825512f0
	ctx.lr = 0x8255A1EC;
	sub_825512F0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254f310
	ctx.lr = 0x8255A1F8;
	sub_8254F310(ctx, base);
	// bl 0x824229d0
	ctx.lr = 0x8255A1FC;
	sub_824229D0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,20480
	ctx.r4.s64 = r11.s64 + 20480;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// clrlwi r6,r30,16
	ctx.r6.u64 = r30.u32 & 0xFFFF;
	// bl 0x825a9560
	ctx.lr = 0x8255A214;
	sub_825A9560(ctx, base);
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r6,r8,20384
	ctx.r6.s64 = ctx.r8.s64 + 20384;
	// addi r10,r11,2452
	ctx.r10.s64 = r11.s64 + 2452;
	// addi r9,r9,20356
	ctx.r9.s64 = ctx.r9.s64 + 20356;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x825a9648
	ctx.lr = 0x8255A244;
	sub_825A9648(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x8255a260
	if (!cr0.lt) goto loc_8255A260;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,20324
	ctx.r5.s64 = r11.s64 + 20324;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A260;
	sub_8254B4E8(ctx, base);
loc_8255A260:
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x825b0ce0
	ctx.lr = 0x8255A26C;
	sub_825B0CE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254fb20
	ctx.lr = 0x8255A27C;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r5,r11,20300
	ctx.r5.s64 = r11.s64 + 20300;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A294;
	sub_8254B4E8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255A2A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8255A2B4;
	sub_825B0CE0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254fb20
	ctx.lr = 0x8255A2C4;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r5,r11,20280
	ctx.r5.s64 = r11.s64 + 20280;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A2DC;
	sub_8254B4E8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r11,84
	cr6.compare<int32_t>(r11.s32, 84, ctx.xer);
	// bne cr6,0x8255a308
	if (!cr6.eq) goto loc_8255A308;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,20272
	ctx.r4.s64 = r11.s64 + 20272;
	// bl 0x8254fb20
	ctx.lr = 0x8255A2FC;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,20252
	ctx.r5.s64 = r11.s64 + 20252;
	// b 0x8255a320
	goto loc_8255A320;
loc_8255A308:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r11,20244
	ctx.r4.s64 = r11.s64 + 20244;
	// bl 0x8254fb20
	ctx.lr = 0x8255A318;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,20224
	ctx.r5.s64 = r11.s64 + 20224;
loc_8255A320:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254b4e8
	ctx.lr = 0x8255A32C;
	sub_8254B4E8(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r5,r10,20172
	ctx.r5.s64 = ctx.r10.s64 + 20172;
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r9,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r9.u32);
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254b4e8
	ctx.lr = 0x8255A34C;
	sub_8254B4E8(ctx, base);
loc_8255A34C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255A350:
	// addi r1,r1,800
	ctx.r1.s64 = ctx.r1.s64 + 800;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8255A358"))) PPC_WEAK_FUNC(sub_8255A358);
PPC_FUNC_IMPL(__imp__sub_8255A358) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8255A360;
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255a5f8
	if (cr6.eq) goto loc_8255A5F8;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255a5f8
	if (cr6.eq) goto loc_8255A5F8;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r24,r11,-25176
	r24.s64 = r11.s64 + -25176;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x825ab690
	ctx.lr = 0x8255A390;
	sub_825AB690(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8255a3a8
	if (!cr0.eq) goto loc_8255A3A8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,20952
	ctx.r5.s64 = r11.s64 + 20952;
	// b 0x8255a604
	goto loc_8255A604;
loc_8255A3A8:
	// li r29,0
	r29.s64 = 0;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,97
	ctx.r3.s64 = ctx.r1.s64 + 97;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, r29.u8);
	// bl 0x825a8b10
	ctx.lr = 0x8255A3C4;
	sub_825A8B10(ctx, base);
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,352(r1)
	PPC_STORE_U8(ctx.r1.u32 + 352, r29.u8);
	// addi r3,r1,353
	ctx.r3.s64 = ctx.r1.s64 + 353;
	// bl 0x825a8b10
	ctx.lr = 0x8255A3D8;
	sub_825A8B10(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r9,256
	ctx.r9.s64 = 256;
	// addi r4,r11,20924
	ctx.r4.s64 = r11.s64 + 20924;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,256
	ctx.r6.s64 = 256;
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa810
	ctx.lr = 0x8255A3FC;
	sub_825AA810(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8255a414
	if (!cr0.eq) goto loc_8255A414;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,20876
	ctx.r5.s64 = r11.s64 + 20876;
	// b 0x8255a604
	goto loc_8255A604;
loc_8255A414:
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r6,200
	cr6.compare<int32_t>(ctx.r6.s32, 200, ctx.xer);
	// bne cr6,0x8255a51c
	if (!cr6.eq) goto loc_8255A51C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,20864
	ctx.r5.s64 = r11.s64 + 20864;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A438;
	sub_8254B4E8(ctx, base);
	// li r23,1
	r23.s64 = 1;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// stw r23,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r23.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825ab690
	ctx.lr = 0x8255A44C;
	sub_825AB690(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x8255a504
	if (cr0.eq) goto loc_8255A504;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r29,r11,20840
	r29.s64 = r11.s64 + 20840;
	// addi r25,r10,20812
	r25.s64 = ctx.r10.s64 + 20812;
	// addi r26,r9,20800
	r26.s64 = ctx.r9.s64 + 20800;
	// addi r28,r8,20784
	r28.s64 = ctx.r8.s64 + 20784;
	// addi r27,r7,20768
	r27.s64 = ctx.r7.s64 + 20768;
loc_8255A47C:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A490;
	sub_8254B4E8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a9470
	ctx.lr = 0x8255A49C;
	sub_825A9470(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255a4c4
	if (cr0.eq) goto loc_8255A4C4;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r7,r31,64
	ctx.r7.s64 = r31.s64 + 64;
	// li r6,256
	ctx.r6.s64 = 256;
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa810
	ctx.lr = 0x8255A4BC;
	sub_825AA810(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255a50c
	if (cr0.eq) goto loc_8255A50C;
loc_8255A4C4:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a9470
	ctx.lr = 0x8255A4D0;
	sub_825A9470(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255a4f0
	if (cr0.eq) goto loc_8255A4F0;
	// stw r23,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r23.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A4F0;
	sub_8254B4E8(ctx, base);
loc_8255A4F0:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825ab690
	ctx.lr = 0x8255A4FC;
	sub_825AB690(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8255a47c
	if (!cr0.eq) goto loc_8255A47C;
loc_8255A504:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255a610
	goto loc_8255A610;
loc_8255A50C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,20704
	ctx.r5.s64 = r11.s64 + 20704;
	// b 0x8255a604
	goto loc_8255A604;
loc_8255A51C:
	// cmpwi cr6,r6,400
	cr6.compare<int32_t>(ctx.r6.s32, 400, ctx.xer);
	// blt cr6,0x8255a578
	if (cr6.lt) goto loc_8255A578;
	// cmpwi cr6,r6,500
	cr6.compare<int32_t>(ctx.r6.s32, 500, ctx.xer);
	// bge cr6,0x8255a580
	if (!cr6.lt) goto loc_8255A580;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,20680
	ctx.r5.s64 = r11.s64 + 20680;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A544;
	sub_8254B4E8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8255a560
	goto loc_8255A560;
loc_8255A550:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A560;
	sub_8254B4E8(ctx, base);
loc_8255A560:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825ab690
	ctx.lr = 0x8255A56C;
	sub_825AB690(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255a550
	if (!cr0.eq) goto loc_8255A550;
	// b 0x8255a60c
	goto loc_8255A60C;
loc_8255A578:
	// cmpwi cr6,r6,500
	cr6.compare<int32_t>(ctx.r6.s32, 500, ctx.xer);
	// blt cr6,0x8255a5d4
	if (cr6.lt) goto loc_8255A5D4;
loc_8255A580:
	// cmpwi cr6,r6,600
	cr6.compare<int32_t>(ctx.r6.s32, 600, ctx.xer);
	// bge cr6,0x8255a5d4
	if (!cr6.lt) goto loc_8255A5D4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,20656
	ctx.r5.s64 = r11.s64 + 20656;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A5A0;
	sub_8254B4E8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8255a5bc
	goto loc_8255A5BC;
loc_8255A5AC:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A5BC;
	sub_8254B4E8(ctx, base);
loc_8255A5BC:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825ab690
	ctx.lr = 0x8255A5C8;
	sub_825AB690(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255a5ac
	if (!cr0.eq) goto loc_8255A5AC;
	// b 0x8255a60c
	goto loc_8255A60C;
loc_8255A5D4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,20628
	ctx.r5.s64 = r11.s64 + 20628;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A5EC;
	sub_8254B4E8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8255a60c
	goto loc_8255A60C;
loc_8255A5F8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,20572
	ctx.r5.s64 = r11.s64 + 20572;
loc_8255A604:
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254b4e8
	ctx.lr = 0x8255A60C;
	sub_8254B4E8(ctx, base);
loc_8255A60C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255A610:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8255A618"))) PPC_WEAK_FUNC(sub_8255A618);
PPC_FUNC_IMPL(__imp__sub_8255A618) {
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
	ctx.lr = 0x8255A620;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// li r26,0
	r26.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// mr r30,r26
	r30.u64 = r26.u64;
	// ble cr6,0x8255a6c4
	if (!cr6.gt) goto loc_8255A6C4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r28,r31,56
	r28.s64 = r31.s64 + 56;
	// addi r24,r11,21060
	r24.s64 = r11.s64 + 21060;
loc_8255A64C:
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255a6d0
	if (cr6.eq) goto loc_8255A6D0;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x8255a6d0
	if (cr6.eq) goto loc_8255A6D0;
	// subf r29,r10,r11
	r29.s64 = r11.s64 - ctx.r10.s64;
	// subf r11,r30,r27
	r11.s64 = r27.s64 - r30.s64;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// ble cr6,0x8255a678
	if (!cr6.gt) goto loc_8255A678;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_8255A678:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// add r4,r30,r25
	ctx.r4.u64 = r30.u64 + r25.u64;
	// bl 0x8254fa68
	ctx.lr = 0x8255A688;
	sub_8254FA68(ctx, base);
	// lwz r11,60(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// add r30,r29,r30
	r30.u64 = r29.u64 + r30.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r11,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8255a734
	if (!cr6.eq) goto loc_8255A734;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(r30.s32, r27.s32, ctx.xer);
	// ble cr6,0x8255a734
	if (!cr6.gt) goto loc_8255A734;
loc_8255A6B0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,21012
	ctx.r5.s64 = r11.s64 + 21012;
loc_8255A6B8:
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254b4e8
	ctx.lr = 0x8255A6C4;
	sub_8254B4E8(ctx, base);
loc_8255A6C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255A6C8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_8255A6D0:
	// add r29,r30,r25
	r29.u64 = r30.u64 + r25.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825aa810
	ctx.lr = 0x8255A6E4;
	sub_825AA810(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x8255a740
	if (cr6.eq) goto loc_8255A740;
	// lbz r11,0(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// b 0x8255a704
	goto loc_8255A704;
loc_8255A6F4:
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(r30.s32, r27.s32, ctx.xer);
	// bge cr6,0x8255a70c
	if (!cr6.lt) goto loc_8255A70C;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lbzx r11,r30,r25
	r11.u64 = PPC_LOAD_U8(r30.u32 + r25.u32);
loc_8255A704:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, ctx.xer);
	// bne cr6,0x8255a6f4
	if (!cr6.eq) goto loc_8255A6F4;
loc_8255A70C:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(r30.s32, r27.s32, ctx.xer);
	// bgt cr6,0x8255a6b0
	if (cr6.gt) goto loc_8255A6B0;
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r26,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r26.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r11.u32);
	// beq cr6,0x8255a74c
	if (cr6.eq) goto loc_8255A74C;
loc_8255A734:
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(r30.s32, r27.s32, ctx.xer);
	// blt cr6,0x8255a64c
	if (cr6.lt) goto loc_8255A64C;
	// b 0x8255a6c4
	goto loc_8255A6C4;
loc_8255A740:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,20984
	ctx.r5.s64 = r11.s64 + 20984;
	// b 0x8255a6b8
	goto loc_8255A6B8;
loc_8255A74C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x82550520
	ctx.lr = 0x8255A754;
	sub_82550520(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r26,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r26.u32);
	// stw r26,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r26.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8255A76C;
	sub_825A8B10(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r26,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r26.u32);
	// stw r26,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r26.u32);
	// stw r26,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r26.u32);
	// stw r26,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r26.u32);
	// stw r26,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r26.u32);
	// stw r26,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// b 0x8255a6c8
	goto loc_8255A6C8;
}

__attribute__((alias("__imp__sub_8255A794"))) PPC_WEAK_FUNC(sub_8255A794);
PPC_FUNC_IMPL(__imp__sub_8255A794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255A798"))) PPC_WEAK_FUNC(sub_8255A798);
PPC_FUNC_IMPL(__imp__sub_8255A798) {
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
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254fa68
	ctx.lr = 0x8255A7B8;
	sub_8254FA68(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bne cr6,0x8255a814
	if (!cr6.eq) goto loc_8255A814;
	// bl 0x82550520
	ctx.lr = 0x8255A7D0;
	sub_82550520(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8255A7EC;
	sub_825A8B10(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r30.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// b 0x8255a818
	goto loc_8255A818;
loc_8255A814:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255A818:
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

__attribute__((alias("__imp__sub_8255A830"))) PPC_WEAK_FUNC(sub_8255A830);
PPC_FUNC_IMPL(__imp__sub_8255A830) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255A860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r3,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// beq 0x8255a884
	if (cr0.eq) goto loc_8255A884;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r30,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r30.u32);
	// b 0x8255a8a0
	goto loc_8255A8A0;
loc_8255A884:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// addi r5,r10,21068
	ctx.r5.s64 = ctx.r10.s64 + 21068;
	// bl 0x8254b4e8
	ctx.lr = 0x8255A89C;
	sub_8254B4E8(ctx, base);
	// li r3,101
	ctx.r3.s64 = 101;
loc_8255A8A0:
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

__attribute__((alias("__imp__sub_8255A8B8"))) PPC_WEAK_FUNC(sub_8255A8B8);
PPC_FUNC_IMPL(__imp__sub_8255A8B8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-12
	ctx.r3.s64 = ctx.r3.s64 + -12;
	// b 0x8255a8c0
	sub_8255A8C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8255A8C0"))) PPC_WEAK_FUNC(sub_8255A8C0);
PPC_FUNC_IMPL(__imp__sub_8255A8C0) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8255a0a0
	ctx.lr = 0x8255A8E0;
	sub_8255A0A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8255a8f0
	if (cr0.eq) goto loc_8255A8F0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8255A8F0;
	sub_82552C40(ctx, base);
loc_8255A8F0:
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

__attribute__((alias("__imp__sub_8255A90C"))) PPC_WEAK_FUNC(sub_8255A90C);
PPC_FUNC_IMPL(__imp__sub_8255A90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255A910"))) PPC_WEAK_FUNC(sub_8255A910);
PPC_FUNC_IMPL(__imp__sub_8255A910) {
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
	ctx.lr = 0x8255A918;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8255a950
	if (!cr6.eq) goto loc_8255A950;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r11,21120
	ctx.r5.s64 = r11.s64 + 21120;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x8255A948;
	sub_8254B4E8(ctx, base);
	// li r3,900
	ctx.r3.s64 = 900;
	// b 0x8255a9c0
	goto loc_8255A9C0;
loc_8255A950:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// beq cr6,0x8255a9bc
	if (cr6.eq) goto loc_8255A9BC;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255a974
	if (cr6.eq) goto loc_8255A974;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255a980
	if (!cr6.eq) goto loc_8255A980;
loc_8255A974:
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255a830
	ctx.lr = 0x8255A980;
	sub_8255A830(ctx, base);
loc_8255A980:
	// li r30,0
	r30.s64 = 0;
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8255A9A0;
	sub_825A8B10(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
loc_8255A9BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255A9C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255A9C8"))) PPC_WEAK_FUNC(sub_8255A9C8);
PPC_FUNC_IMPL(__imp__sub_8255A9C8) {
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
	ctx.lr = 0x8255A9D0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255aa6c
	if (cr6.eq) goto loc_8255AA6C;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255aa6c
	if (cr6.eq) goto loc_8255AA6C;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255AA08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x8255aa50
	if (cr0.eq) goto loc_8255AA50;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,40(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x825a8c70
	ctx.lr = 0x8255AA20;
	sub_825A8C70(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255AA34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r29,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r29.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// b 0x8255aa78
	goto loc_8255AA78;
loc_8255AA50:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,21148
	ctx.r5.s64 = r11.s64 + 21148;
	// bl 0x8254b4e8
	ctx.lr = 0x8255AA64;
	sub_8254B4E8(ctx, base);
	// li r3,101
	ctx.r3.s64 = 101;
	// b 0x8255aa78
	goto loc_8255AA78;
loc_8255AA6C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255a830
	ctx.lr = 0x8255AA78;
	sub_8255A830(ctx, base);
loc_8255AA78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255AA80"))) PPC_WEAK_FUNC(sub_8255AA80);
PPC_FUNC_IMPL(__imp__sub_8255AA80) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8255AA88;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255ac10
	if (cr6.eq) goto loc_8255AC10;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x8255ac10
	if (cr6.lt) goto loc_8255AC10;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8255aacc
	if (!cr6.gt) goto loc_8255AACC;
	// bl 0x8255a9c8
	ctx.lr = 0x8255AAC4;
	sub_8255A9C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255ac10
	if (!cr0.eq) goto loc_8255AC10;
loc_8255AACC:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255ac10
	if (cr6.eq) goto loc_8255AC10;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8255AAE4;
	sub_825A8C70(ctx, base);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// add. r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// stw r10,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r10.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// ble 0x8255ac48
	if (!cr0.gt) goto loc_8255AC48;
loc_8255AB08:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8255ab28
	if (!cr6.eq) goto loc_8255AB28;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lbzx r11,r11,r9
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(r11.u32, 13, ctx.xer);
	// bne cr6,0x8255ab80
	if (!cr6.eq) goto loc_8255AB80;
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x8255ab84
	goto loc_8255AB84;
loc_8255AB28:
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, ctx.xer);
	// bne cr6,0x8255ab48
	if (!cr6.eq) goto loc_8255AB48;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lbzx r11,r11,r9
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, ctx.xer);
	// bne cr6,0x8255ab80
	if (!cr6.eq) goto loc_8255AB80;
	// li r8,2
	ctx.r8.s64 = 2;
	// b 0x8255ab84
	goto loc_8255AB84;
loc_8255AB48:
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, ctx.xer);
	// bne cr6,0x8255ab68
	if (!cr6.eq) goto loc_8255AB68;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lbzx r11,r11,r9
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(r11.u32, 13, ctx.xer);
	// bne cr6,0x8255ab80
	if (!cr6.eq) goto loc_8255AB80;
	// li r8,3
	ctx.r8.s64 = 3;
	// b 0x8255ab84
	goto loc_8255AB84;
loc_8255AB68:
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, ctx.xer);
	// bne cr6,0x8255ab80
	if (!cr6.eq) goto loc_8255AB80;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lbzx r11,r11,r9
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, ctx.xer);
	// beq cr6,0x8255ab98
	if (cr6.eq) goto loc_8255AB98;
loc_8255AB80:
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
loc_8255AB84:
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, ctx.xer);
	// blt cr6,0x8255ab08
	if (cr6.lt) goto loc_8255AB08;
	// b 0x8255ac48
	goto loc_8255AC48;
loc_8255AB98:
	// addic. r30,r9,1
	xer.ca = ctx.r9.u32 > 4294967294;
	r30.s64 = ctx.r9.s64 + 1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// subf r29,r30,r10
	r29.s64 = ctx.r10.s64 - r30.s64;
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// ble 0x8255abbc
	if (!cr0.gt) goto loc_8255ABBC;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stb r28,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, r28.u8);
loc_8255ABBC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255a358
	ctx.lr = 0x8255ABC4;
	sub_8255A358(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8255ac1c
	if (!cr0.eq) goto loc_8255AC1C;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254fe68
	ctx.lr = 0x8255ABD8;
	sub_8254FE68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r28,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r28.u32);
	// stw r28,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r28.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8255ABF0;
	sub_825A8B10(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r28,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r28.u32);
	// stw r28,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r28.u32);
	// stw r28,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r28.u32);
	// stw r28,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r28.u32);
	// stw r28,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r28.u32);
	// stw r28,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r28.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
loc_8255AC10:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8255AC14:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_8255AC1C:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8255ac40
	if (cr6.eq) goto loc_8255AC40;
	// bl 0x8255a618
	ctx.lr = 0x8255AC3C;
	sub_8255A618(ctx, base);
	// b 0x8255ac44
	goto loc_8255AC44;
loc_8255AC40:
	// bl 0x8255a798
	ctx.lr = 0x8255AC44;
	sub_8255A798(ctx, base);
loc_8255AC44:
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_8255AC48:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// b 0x8255ac14
	goto loc_8255AC14;
}

__attribute__((alias("__imp__sub_8255AC50"))) PPC_WEAK_FUNC(sub_8255AC50);
PPC_FUNC_IMPL(__imp__sub_8255AC50) {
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
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8255aca8
	if (!cr6.eq) goto loc_8255ACA8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,21348
	ctx.r5.s64 = r11.s64 + 21348;
loc_8255AC7C:
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8254b4e8
	ctx.lr = 0x8255AC88;
	sub_8254B4E8(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8255ACA4;
	sub_825A8B10(ctx, base);
	// b 0x8255ad68
	goto loc_8255AD68;
loc_8255ACA8:
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,768
	cr6.compare<int32_t>(r11.s32, 768, ctx.xer);
	// beq cr6,0x8255acc0
	if (cr6.eq) goto loc_8255ACC0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,21280
	ctx.r5.s64 = r11.s64 + 21280;
	// b 0x8255ac7c
	goto loc_8255AC7C;
loc_8255ACC0:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8255ad08
	if (cr6.eq) goto loc_8255AD08;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8255ad08
	if (cr6.eq) goto loc_8255AD08;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255ace8
	if (!cr6.eq) goto loc_8255ACE8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255aa80
	ctx.lr = 0x8255ACE4;
	sub_8255AA80(ctx, base);
	// b 0x8255ad88
	goto loc_8255AD88;
loc_8255ACE8:
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255ad00
	if (cr6.eq) goto loc_8255AD00;
	// bl 0x8255a618
	ctx.lr = 0x8255ACFC;
	sub_8255A618(ctx, base);
	// b 0x8255ad88
	goto loc_8255AD88;
loc_8255AD00:
	// bl 0x8255a798
	ctx.lr = 0x8255AD04;
	sub_8255A798(ctx, base);
	// b 0x8255ad88
	goto loc_8255AD88;
loc_8255AD08:
	// li r11,1
	r11.s64 = 1;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r7,36(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x8255ad28
	if (!cr6.eq) goto loc_8255AD28;
	// bl 0x82550520
	ctx.lr = 0x8255AD24;
	sub_82550520(ctx, base);
	// b 0x8255ad48
	goto loc_8255AD48;
loc_8255AD28:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,21208
	ctx.r5.s64 = r11.s64 + 21208;
	// bl 0x8254b4e8
	ctx.lr = 0x8255AD3C;
	sub_8254B4E8(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x8254fe68
	ctx.lr = 0x8255AD48;
	sub_8254FE68(ctx, base);
loc_8255AD48:
	// li r30,0
	r30.s64 = 0;
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8255AD64;
	sub_825A8B10(ctx, base);
	// stw r30,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r30.u32);
loc_8255AD68:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
loc_8255AD88:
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

__attribute__((alias("__imp__sub_8255ADA0"))) PPC_WEAK_FUNC(sub_8255ADA0);
PPC_FUNC_IMPL(__imp__sub_8255ADA0) {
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
	ctx.lr = 0x8255ADA8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lwz r11,24(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255adc4
	if (!cr6.eq) goto loc_8255ADC4;
loc_8255ADBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255ae84
	goto loc_8255AE84;
loc_8255ADC4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r30,0
	r30.s64 = 0;
	// bl 0x82559610
	ctx.lr = 0x8255ADD0;
	sub_82559610(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255adbc
	if (cr6.eq) goto loc_8255ADBC;
	// bl 0x82548108
	ctx.lr = 0x8255ADE0;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x8255ADE4;
	sub_82548568(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r31,r11,23236
	r31.s64 = r11.s64 + 23236;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82558f18
	ctx.lr = 0x8255AE00;
	sub_82558F18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255ae80
	if (!cr0.eq) goto loc_8255AE80;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r29,r11,21420
	r29.s64 = r11.s64 + 21420;
loc_8255AE10:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r5,4
	ctx.r5.s64 = 4;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// bl 0x82558f18
	ctx.lr = 0x8255AE2C;
	sub_82558F18(ctx, base);
	// ld r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 16);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r8,r31,40
	ctx.r8.s64 = r31.s64 + 40;
	// lwz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// subf r10,r9,r28
	ctx.r10.s64 = r28.s64 - ctx.r9.s64;
	// lwz r4,12(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x8255AE5C;
	sub_8254B4E8(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// bl 0x82558f18
	ctx.lr = 0x8255AE78;
	sub_82558F18(ctx, base);
	// cmplwi cr6,r3,32777
	cr6.compare<uint32_t>(ctx.r3.u32, 32777, ctx.xer);
	// bne cr6,0x8255ae10
	if (!cr6.eq) goto loc_8255AE10;
loc_8255AE80:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255AE84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8255AE8C"))) PPC_WEAK_FUNC(sub_8255AE8C);
PPC_FUNC_IMPL(__imp__sub_8255AE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255AE90"))) PPC_WEAK_FUNC(sub_8255AE90);
PPC_FUNC_IMPL(__imp__sub_8255AE90) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8255AE98;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255aecc
	if (!cr6.eq) goto loc_8255AECC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r5,r11,21592
	ctx.r5.s64 = r11.s64 + 21592;
	// bl 0x8254b4e8
	ctx.lr = 0x8255AEC4;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255b024
	goto loc_8255B024;
loc_8255AECC:
	// bl 0x82548108
	ctx.lr = 0x8255AED0;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x8255AED4;
	sub_82548568(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r31,r11,23236
	r31.s64 = r11.s64 + 23236;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r28,0
	r28.s64 = 0;
	// bl 0x82558f18
	ctx.lr = 0x8255AEF4;
	sub_82558F18(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne 0x8255b000
	if (!cr0.eq) goto loc_8255B000;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r26,r10,21544
	r26.s64 = ctx.r10.s64 + 21544;
	// addi r27,r11,21508
	r27.s64 = r11.s64 + 21508;
loc_8255AF0C:
	// cmplwi cr6,r29,32778
	cr6.compare<uint32_t>(r29.u32, 32778, ctx.xer);
	// beq cr6,0x8255aff4
	if (cr6.eq) goto loc_8255AFF4;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r5,4
	ctx.r5.s64 = 4;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// bl 0x82558f18
	ctx.lr = 0x8255AF30;
	sub_82558F18(ctx, base);
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// bne cr6,0x8255af68
	if (!cr6.eq) goto loc_8255AF68;
	// ld r11,16(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 16);
	// cmpd cr6,r11,r25
	cr6.compare<int64_t>(r11.s64, r25.s64, ctx.xer);
	// blt cr6,0x8255af68
	if (cr6.lt) goto loc_8255AF68;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r5,2
	ctx.r5.s64 = 2;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// bl 0x82558f18
	ctx.lr = 0x8255AF60;
	sub_82558F18(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x8255afec
	goto loc_8255AFEC;
loc_8255AF68:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,40
	ctx.r4.s64 = 40;
	// bl 0x82558f18
	ctx.lr = 0x8255AF78;
	sub_82558F18(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x8255afb0
	if (cr0.eq) goto loc_8255AFB0;
	// cmplwi cr6,r29,32777
	cr6.compare<uint32_t>(r29.u32, 32777, ctx.xer);
	// beq cr6,0x8255afb0
	if (cr6.eq) goto loc_8255AFB0;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r10,r31,40
	ctx.r10.s64 = r31.s64 + 40;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255AFAC;
	sub_8254B4E8(ctx, base);
	// b 0x8255afec
	goto loc_8255AFEC;
loc_8255AFB0:
	// lhz r11,32(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r31,40
	ctx.r10.s64 = r31.s64 + 40;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r9,28(r30)
	PPC_STORE_U32(r30.u32 + 28, ctx.r9.u32);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// sth r11,32(r30)
	PPC_STORE_U16(r30.u32 + 32, r11.u16);
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// ld r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 16);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x8255AFEC;
	sub_8254B4E8(ctx, base);
loc_8255AFEC:
	// cmplwi cr6,r29,32777
	cr6.compare<uint32_t>(r29.u32, 32777, ctx.xer);
	// bne cr6,0x8255af0c
	if (!cr6.eq) goto loc_8255AF0C;
loc_8255AFF4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8255b000
	if (cr6.eq) goto loc_8255B000;
	// bl 0x82559188
	ctx.lr = 0x8255B000;
	sub_82559188(ctx, base);
loc_8255B000:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8255ada0
	ctx.lr = 0x8255B008;
	sub_8255ADA0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,21464
	ctx.r5.s64 = r11.s64 + 21464;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B020;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8255B024:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_8255B02C"))) PPC_WEAK_FUNC(sub_8255B02C);
PPC_FUNC_IMPL(__imp__sub_8255B02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255B030"))) PPC_WEAK_FUNC(sub_8255B030);
PPC_FUNC_IMPL(__imp__sub_8255B030) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, ctx.xer);
	// blt cr6,0x8255b050
	if (cr6.lt) goto loc_8255B050;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,21652
	ctx.r5.s64 = r11.s64 + 21652;
	// b 0x8254b4e8
	sub_8254B4E8(ctx, base);
	return;
loc_8255B050:
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(r11.s32, ctx.r6.s32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r6,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r6.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,21620
	ctx.r5.s64 = r11.s64 + 21620;
	// b 0x8254b4e8
	sub_8254B4E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8255B074"))) PPC_WEAK_FUNC(sub_8255B074);
PPC_FUNC_IMPL(__imp__sub_8255B074) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255B078"))) PPC_WEAK_FUNC(sub_8255B078);
PPC_FUNC_IMPL(__imp__sub_8255B078) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r11,21824
	ctx.r4.s64 = r11.s64 + 21824;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x8255B0A0;
	sub_8254ECF0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stw r30,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r30.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,21416
	r11.s64 = r11.s64 + 21416;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r5,r10,21800
	ctx.r5.s64 = ctx.r10.s64 + 21800;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r9,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r9.u32);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B0D4;
	sub_8254B4E8(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r5,r10,21776
	ctx.r5.s64 = ctx.r10.s64 + 21776;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// sth r11,32(r31)
	PPC_STORE_U16(r31.u32 + 32, r11.u16);
	// sth r11,34(r31)
	PPC_STORE_U16(r31.u32 + 34, r11.u16);
	// sth r11,36(r31)
	PPC_STORE_U16(r31.u32 + 36, r11.u16);
	// bl 0x8254b4e8
	ctx.lr = 0x8255B0FC;
	sub_8254B4E8(ctx, base);
	// bl 0x8254e660
	ctx.lr = 0x8255B100;
	sub_8254E660(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8254e868
	ctx.lr = 0x8255B108;
	sub_8254E868(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8255b030
	ctx.lr = 0x8255B118;
	sub_8255B030(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x8255b12c
	if (!cr6.eq) goto loc_8255B12C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,21744
	ctx.r5.s64 = r11.s64 + 21744;
	// b 0x8255b148
	goto loc_8255B148;
loc_8255B12C:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, ctx.xer);
	// bne cr6,0x8255b140
	if (!cr6.eq) goto loc_8255B140;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,21712
	ctx.r5.s64 = r11.s64 + 21712;
	// b 0x8255b148
	goto loc_8255B148;
loc_8255B140:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,21676
	ctx.r5.s64 = r11.s64 + 21676;
loc_8255B148:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255B154;
	sub_8254B4E8(ctx, base);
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

__attribute__((alias("__imp__sub_8255B170"))) PPC_WEAK_FUNC(sub_8255B170);
PPC_FUNC_IMPL(__imp__sub_8255B170) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,21416
	r11.s64 = r11.s64 + 21416;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x825595c8
	ctx.lr = 0x8255B19C;
	sub_825595C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x8255B1A4;
	sub_8254EC10(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8255b1b4
	if (cr0.eq) goto loc_8255B1B4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8255B1B4;
	sub_82552C40(ctx, base);
loc_8255B1B4:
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

__attribute__((alias("__imp__sub_8255B1D0"))) PPC_WEAK_FUNC(sub_8255B1D0);
PPC_FUNC_IMPL(__imp__sub_8255B1D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255b28c
	if (cr6.eq) goto loc_8255B28C;
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8255b28c
	if (cr6.eq) goto loc_8255B28C;
	// lhz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r6,10
	ctx.r6.s64 = 10;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r9.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// sth r10,32(r11)
	PPC_STORE_U16(r11.u32 + 32, ctx.r10.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825b0e88
	ctx.lr = 0x8255B220;
	sub_825B0E88(ctx, base);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r31,r11,23180
	r31.s64 = r11.s64 + 23180;
	// lwz r3,-20872(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20872);
	// stw r3,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// bl 0x825b0ce0
	ctx.lr = 0x8255B23C;
	sub_825B0CE0(ctx, base);
	// li r11,80
	r11.s64 = 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r3,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// sth r11,52(r31)
	PPC_STORE_U16(r31.u32 + 52, r11.u16);
	// li r4,32
	ctx.r4.s64 = 32;
	// stw r10,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825b0ce0
	ctx.lr = 0x8255B25C;
	sub_825B0CE0(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// addi r5,r31,96
	ctx.r5.s64 = r31.s64 + 96;
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82558a20
	ctx.lr = 0x8255B270;
	sub_82558A20(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255b28c
	if (!cr0.eq) goto loc_8255B28C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82558e50
	ctx.lr = 0x8255B284;
	sub_82558E50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255b290
	goto loc_8255B290;
loc_8255B28C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255B290:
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

__attribute__((alias("__imp__sub_8255B2A4"))) PPC_WEAK_FUNC(sub_8255B2A4);
PPC_FUNC_IMPL(__imp__sub_8255B2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255B2A8"))) PPC_WEAK_FUNC(sub_8255B2A8);
PPC_FUNC_IMPL(__imp__sub_8255B2A8) {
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
	ctx.lr = 0x8255B2B0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lwz r11,24(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255b30c
	if (cr6.eq) goto loc_8255B30C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255b30c
	if (cr6.eq) goto loc_8255B30C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8255b30c
	if (cr6.eq) goto loc_8255B30C;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8255b30c
	if (cr6.eq) goto loc_8255B30C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8255b318
	if (!cr6.eq) goto loc_8255B318;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r26)
	ctx.r4.u64 = PPC_LOAD_U32(r26.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,21864
	ctx.r5.s64 = r11.s64 + 21864;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B30C;
	sub_8254B4E8(ctx, base);
loc_8255B30C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255B310:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	return;
loc_8255B318:
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0e88
	ctx.lr = 0x8255B32C;
	sub_825B0E88(ctx, base);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r31,r11,23180
	r31.s64 = r11.s64 + 23180;
	// lwz r3,-20872(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20872);
	// stw r3,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// bl 0x825b0ce0
	ctx.lr = 0x8255B348;
	sub_825B0CE0(ctx, base);
	// li r11,80
	r11.s64 = 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r3,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// sth r11,52(r31)
	PPC_STORE_U16(r31.u32 + 52, r11.u16);
	// li r4,32
	ctx.r4.s64 = 32;
	// stw r10,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825b0ce0
	ctx.lr = 0x8255B368;
	sub_825B0CE0(ctx, base);
	// clrldi r11,r30,32
	r11.u64 = r30.u64 & 0xFFFFFFFF;
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// std r11,4(r31)
	PPC_STORE_U64(r31.u32 + 4, r11.u64);
	// bl 0x82548108
	ctx.lr = 0x8255B378;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x8255B37C;
	sub_82548568(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r3,12(r31)
	PPC_STORE_U64(r31.u32 + 12, ctx.r3.u64);
	// std r28,20(r31)
	PPC_STORE_U64(r31.u32 + 20, r28.u64);
	// addi r5,r31,4
	ctx.r5.s64 = r31.s64 + 4;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// stw r10,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825586f0
	ctx.lr = 0x8255B3A4;
	sub_825586F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255b3d8
	if (!cr0.eq) goto loc_8255B3D8;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82558cc8
	ctx.lr = 0x8255B3BC;
	sub_82558CC8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82558e50
	ctx.lr = 0x8255B3D0;
	sub_82558E50(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8255b30c
	if (!cr6.eq) goto loc_8255B30C;
loc_8255B3D8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r26)
	ctx.r4.u64 = PPC_LOAD_U32(r26.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,21840
	ctx.r5.s64 = r11.s64 + 21840;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B3F0;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255b310
	goto loc_8255B310;
}

__attribute__((alias("__imp__sub_8255B3F8"))) PPC_WEAK_FUNC(sub_8255B3F8);
PPC_FUNC_IMPL(__imp__sub_8255B3F8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8255B400;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255b4c8
	if (cr6.eq) goto loc_8255B4C8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8255b4c8
	if (cr6.eq) goto loc_8255B4C8;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0e88
	ctx.lr = 0x8255B434;
	sub_825B0E88(ctx, base);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r31,r11,23180
	r31.s64 = r11.s64 + 23180;
	// lwz r3,-20872(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20872);
	// stw r3,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// bl 0x825b0ce0
	ctx.lr = 0x8255B450;
	sub_825B0CE0(ctx, base);
	// li r11,80
	r11.s64 = 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r3,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// sth r11,52(r31)
	PPC_STORE_U16(r31.u32 + 52, r11.u16);
	// li r4,32
	ctx.r4.s64 = 32;
	// stw r10,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825b0ce0
	ctx.lr = 0x8255B470;
	sub_825B0CE0(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// addi r5,r31,96
	ctx.r5.s64 = r31.s64 + 96;
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82558a20
	ctx.lr = 0x8255B484;
	sub_82558A20(ctx, base);
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bne 0x8255b4b8
	if (!cr0.eq) goto loc_8255B4B8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,21944
	ctx.r5.s64 = r11.s64 + 21944;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B4A4;
	sub_8254B4E8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82558e50
	ctx.lr = 0x8255B4B0;
	sub_82558E50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255b4cc
	goto loc_8255B4CC;
loc_8255B4B8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,21904
	ctx.r5.s64 = r11.s64 + 21904;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B4C8;
	sub_8254B4E8(ctx, base);
loc_8255B4C8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255B4CC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255B4D4"))) PPC_WEAK_FUNC(sub_8255B4D4);
PPC_FUNC_IMPL(__imp__sub_8255B4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255B4D8"))) PPC_WEAK_FUNC(sub_8255B4D8);
PPC_FUNC_IMPL(__imp__sub_8255B4D8) {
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
	ctx.lr = 0x8255B4E0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8255b5d8
	if (cr6.eq) goto loc_8255B5D8;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255b5d8
	if (cr6.eq) goto loc_8255B5D8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8255b5d8
	if (cr6.eq) goto loc_8255B5D8;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r27,0
	r27.s64 = 0;
	// bl 0x825b0e88
	ctx.lr = 0x8255B528;
	sub_825B0E88(ctx, base);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r31,r11,23180
	r31.s64 = r11.s64 + 23180;
	// lwz r3,-20872(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20872);
	// stw r3,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r3.u32);
	// bl 0x825b0ce0
	ctx.lr = 0x8255B544;
	sub_825B0CE0(ctx, base);
	// li r11,80
	r11.s64 = 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r3,40(r31)
	PPC_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// sth r11,52(r31)
	PPC_STORE_U16(r31.u32 + 52, r11.u16);
	// li r4,32
	ctx.r4.s64 = 32;
	// stw r10,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825b0ce0
	ctx.lr = 0x8255B564;
	sub_825B0CE0(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// addi r5,r31,96
	ctx.r5.s64 = r31.s64 + 96;
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82558a20
	ctx.lr = 0x8255B578;
	sub_82558A20(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255b6e4
	if (!cr0.eq) goto loc_8255B6E4;
	// ld r11,96(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 96);
	// clrldi r10,r28,32
	ctx.r10.u64 = r28.u64 & 0xFFFFFFFF;
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(r11.u64, ctx.r10.u64, ctx.xer);
	// beq cr6,0x8255b5e4
	if (cr6.eq) goto loc_8255B5E4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82558e50
	ctx.lr = 0x8255B59C;
	sub_82558E50(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// ld r7,96(r31)
	ctx.r7.u64 = PPC_LOAD_U64(r31.u32 + 96);
	// addi r5,r11,22072
	ctx.r5.s64 = r11.s64 + 22072;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B5B8;
	sub_8254B4E8(ctx, base);
loc_8255B5B8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8255b3f8
	ctx.lr = 0x8255B5C4;
	sub_8255B3F8(ctx, base);
	// lhz r11,36(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 36);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,28(r30)
	PPC_STORE_U32(r30.u32 + 28, ctx.r10.u32);
	// sth r11,36(r30)
	PPC_STORE_U16(r30.u32 + 36, r11.u16);
loc_8255B5D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255B5DC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	return;
loc_8255B5E4:
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// rotlwi r28,r11,0
	r28.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,-21684(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255B5FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bne 0x8255b628
	if (!cr0.eq) goto loc_8255B628;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82558e50
	ctx.lr = 0x8255B610;
	sub_82558E50(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,22032
	ctx.r5.s64 = r11.s64 + 22032;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B624;
	sub_8254B4E8(ctx, base);
	// b 0x8255b5d8
	goto loc_8255B5D8;
loc_8255B628:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82558bc8
	ctx.lr = 0x8255B634;
	sub_82558BC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255b6c0
	if (!cr0.eq) goto loc_8255B6C0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8255b6b0
	if (cr6.eq) goto loc_8255B6B0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82557878
	ctx.lr = 0x8255B650;
	sub_82557878(ctx, base);
	// mr. r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8255b6b0
	if (cr0.eq) goto loc_8255B6B0;
	// mr r11,r26
	r11.u64 = r26.u64;
	// addi r8,r26,20
	ctx.r8.s64 = r26.s64 + 20;
loc_8255B660:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8255b680
	if (!cr0.eq) goto loc_8255B680;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x8255b660
	if (!cr6.eq) goto loc_8255B660;
loc_8255B680:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8255b6b0
	if (cr0.eq) goto loc_8255B6B0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82558e50
	ctx.lr = 0x8255B694;
	sub_82558E50(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,8496
	ctx.r5.s64 = r11.s64 + 8496;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B6AC;
	sub_8254B4E8(ctx, base);
	// b 0x8255b5b8
	goto loc_8255B5B8;
loc_8255B6B0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r5,r11,22004
	ctx.r5.s64 = r11.s64 + 22004;
	// b 0x8255b6d8
	goto loc_8255B6D8;
loc_8255B6C0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8255b3f8
	ctx.lr = 0x8255B6CC;
	sub_8255B3F8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,21972
	ctx.r5.s64 = r11.s64 + 21972;
loc_8255B6D8:
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255B6E4;
	sub_8254B4E8(ctx, base);
loc_8255B6E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82558e50
	ctx.lr = 0x8255B6F0;
	sub_82558E50(ctx, base);
	// lhz r11,34(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 34);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r10,28(r30)
	PPC_STORE_U32(r30.u32 + 28, ctx.r10.u32);
	// sth r11,34(r30)
	PPC_STORE_U16(r30.u32 + 34, r11.u16);
	// b 0x8255b5dc
	goto loc_8255B5DC;
}

__attribute__((alias("__imp__sub_8255B70C"))) PPC_WEAK_FUNC(sub_8255B70C);
PPC_FUNC_IMPL(__imp__sub_8255B70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255B710"))) PPC_WEAK_FUNC(sub_8255B710);
PPC_FUNC_IMPL(__imp__sub_8255B710) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8255B718;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255B738;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x8255b748
	if (!cr0.eq) goto loc_8255B748;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255b7c0
	goto loc_8255B7C0;
loc_8255B748:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8255B758;
	sub_825A8B10(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825cf0fc
	ctx.lr = 0x8255B760;
	__imp__XeCryptMd5Init(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825cf0ec
	ctx.lr = 0x8255B770;
	__imp__XeCryptMd5Update(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825cf0dc
	ctx.lr = 0x8255B780;
	__imp__XeCryptMd5Final(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r30,r11,23304
	r30.s64 = r11.s64 + 23304;
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r4,r10,22140
	ctx.r4.s64 = ctx.r10.s64 + 22140;
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x825a9560
	ctx.lr = 0x8255B7A8;
	sub_825A9560(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255B7BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255B7C0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255B7C8"))) PPC_WEAK_FUNC(sub_8255B7C8);
PPC_FUNC_IMPL(__imp__sub_8255B7C8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x8242b460
	ctx.lr = 0x8255B7E8;
	sub_8242B460(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8242b460
	ctx.lr = 0x8255B7F4;
	sub_8242B460(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x8242b460
	ctx.lr = 0x8255B800;
	sub_8242B460(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8242b460
	ctx.lr = 0x8255B80C;
	sub_8242B460(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r5,r11,22160
	ctx.r5.s64 = r11.s64 + 22160;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,88(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x825aa9e0
	ctx.lr = 0x8255B830;
	sub_825AA9E0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,32(r31)
	PPC_STORE_U8(r31.u32 + 32, r11.u8);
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

__attribute__((alias("__imp__sub_8255B84C"))) PPC_WEAK_FUNC(sub_8255B84C);
PPC_FUNC_IMPL(__imp__sub_8255B84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255B850"))) PPC_WEAK_FUNC(sub_8255B850);
PPC_FUNC_IMPL(__imp__sub_8255B850) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r31,r30,112
	r31.s64 = r30.s64 + 112;
	// addi r11,r11,17788
	r11.s64 = r11.s64 + 17788;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x8254eec8
	ctx.lr = 0x8255B880;
	sub_8254EEC8(ctx, base);
	// b 0x8255b8ac
	goto loc_8255B8AC;
loc_8255B884:
	// bl 0x8254ef00
	ctx.lr = 0x8255B888;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255b8a4
	if (cr0.eq) goto loc_8255B8A4;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255B8A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255B8A4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255B8AC;
	sub_8254EED8(ctx, base);
loc_8255B8AC:
	// lwz r11,120(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 120);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255b884
	if (!cr6.eq) goto loc_8255B884;
	// bl 0x8254eff0
	ctx.lr = 0x8255B8C0;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x8255B8C8;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254b7a8
	ctx.lr = 0x8255B8D0;
	sub_8254B7A8(ctx, base);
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

__attribute__((alias("__imp__sub_8255B8E8"))) PPC_WEAK_FUNC(sub_8255B8E8);
PPC_FUNC_IMPL(__imp__sub_8255B8E8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8255B8F0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,104
	ctx.r3.s64 = 104;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8254ece0
	ctx.lr = 0x8255B904;
	sub_8254ECE0(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255b934
	if (cr0.eq) goto loc_8255B934;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,56(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lfs f1,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// lhz r6,96(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 96);
	// lwz r5,72(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x82555798
	ctx.lr = 0x8255B92C;
	sub_82555798(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8255b938
	goto loc_8255B938;
loc_8255B934:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_8255B938:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8255b964
	if (!cr6.eq) goto loc_8255B964;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,22208
	ctx.r5.s64 = r11.s64 + 22208;
	// bl 0x8254b4e8
	ctx.lr = 0x8255B958;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// b 0x8255ba20
	goto loc_8255BA20;
loc_8255B964:
	// stw r31,52(r30)
	PPC_STORE_U32(r30.u32 + 52, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255B97C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x8254b9c8
	ctx.lr = 0x8255B990;
	sub_8254B9C8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255b9b0
	if (cr6.eq) goto loc_8255B9B0;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255B9B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255B9B0:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8255B9B8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255b9d0
	if (cr0.eq) goto loc_8255B9D0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8255B9C8;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255b9d4
	goto loc_8255B9D4;
loc_8255B9D0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_8255B9D4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255ba14
	if (!cr6.eq) goto loc_8255BA14;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,22172
	ctx.r5.s64 = r11.s64 + 22172;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8255B9F0;
	sub_8254ECB0(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BA0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255ba20
	goto loc_8255BA20;
loc_8255BA14:
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x8254ee50
	ctx.lr = 0x8255BA1C;
	sub_8254EE50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255BA20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8255BA28"))) PPC_WEAK_FUNC(sub_8255BA28);
PPC_FUNC_IMPL(__imp__sub_8255BA28) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8255BA30;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8255bb04
	if (cr0.eq) goto loc_8255BB04;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255bb04
	if (cr6.eq) goto loc_8255BB04;
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BA5C;
	sub_8254EEC8(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255baf0
	if (cr6.eq) goto loc_8255BAF0;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x8255baf0
	if (cr6.lt) goto loc_8255BAF0;
	// li r29,1
	r29.s64 = 1;
	// b 0x8255bab4
	goto loc_8255BAB4;
loc_8255BA7C:
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r29,r9,16
	r29.u64 = ctx.r9.u32 & 0xFFFF;
	// bge cr6,0x8255bae0
	if (!cr6.lt) goto loc_8255BAE0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255BA9C;
	sub_8254EF00(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8255bac4
	if (cr6.eq) goto loc_8255BAC4;
	// bl 0x8254eed8
	ctx.lr = 0x8255BAB4;
	sub_8254EED8(ctx, base);
loc_8255BAB4:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255ba7c
	if (!cr6.eq) goto loc_8255BA7C;
	// b 0x8255bae0
	goto loc_8255BAE0;
loc_8255BAC4:
	// bl 0x8254eed8
	ctx.lr = 0x8255BAC8;
	sub_8254EED8(ctx, base);
	// lhz r11,108(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 108);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,108(r31)
	PPC_STORE_U16(r31.u32 + 108, r11.u16);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255baf0
	if (!cr6.eq) goto loc_8255BAF0;
loc_8255BAE0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BAE8;
	sub_8254EEC8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// sth r11,108(r31)
	PPC_STORE_U16(r31.u32 + 108, r11.u16);
loc_8255BAF0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255BAF8;
	sub_8254EF00(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,104(r31)
	PPC_STORE_U32(r31.u32 + 104, ctx.r3.u32);
	// b 0x8255bb08
	goto loc_8255BB08;
loc_8255BB04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255BB08:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255BB10"))) PPC_WEAK_FUNC(sub_8255BB10);
PPC_FUNC_IMPL(__imp__sub_8255BB10) {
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
	// bl 0x8254c118
	ctx.lr = 0x8255BB30;
	sub_8254C118(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255bb74
	if (cr0.eq) goto loc_8255BB74;
	// lhz r11,108(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 108);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8255bb58
	if (cr0.eq) goto loc_8255BB58;
	// addis r11,r11,1
	r11.s64 = r11.s64 + 65536;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// sth r11,108(r31)
	PPC_STORE_U16(r31.u32 + 108, r11.u16);
	// b 0x8255bb5c
	goto loc_8255BB5C;
loc_8255BB58:
	// sth r10,108(r31)
	PPC_STORE_U16(r31.u32 + 108, ctx.r10.u16);
loc_8255BB5C:
	// lwz r11,104(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x8255bb6c
	if (!cr6.eq) goto loc_8255BB6C;
	// stw r10,104(r31)
	PPC_STORE_U32(r31.u32 + 104, ctx.r10.u32);
loc_8255BB6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255bb78
	goto loc_8255BB78;
loc_8255BB74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255BB78:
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

__attribute__((alias("__imp__sub_8255BB90"))) PPC_WEAK_FUNC(sub_8255BB90);
PPC_FUNC_IMPL(__imp__sub_8255BB90) {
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
	// addi r31,r30,112
	r31.s64 = r30.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BBB4;
	sub_8254EEC8(ctx, base);
	// b 0x8255bbe0
	goto loc_8255BBE0;
loc_8255BBB8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255BBC0;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BBD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255bbf0
	if (!cr0.eq) goto loc_8255BBF0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255BBE0;
	sub_8254EED8(ctx, base);
loc_8255BBE0:
	// lwz r11,120(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255bbb8
	if (!cr6.eq) goto loc_8255BBB8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255BBF0:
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

__attribute__((alias("__imp__sub_8255BC08"))) PPC_WEAK_FUNC(sub_8255BC08);
PPC_FUNC_IMPL(__imp__sub_8255BC08) {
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
	// addi r31,r30,112
	r31.s64 = r30.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BC2C;
	sub_8254EEC8(ctx, base);
	// b 0x8255bc58
	goto loc_8255BC58;
loc_8255BC30:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255BC38;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BC48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255bc68
	if (!cr0.eq) goto loc_8255BC68;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255BC58;
	sub_8254EED8(ctx, base);
loc_8255BC58:
	// lwz r11,120(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255bc30
	if (!cr6.eq) goto loc_8255BC30;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255BC68:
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

__attribute__((alias("__imp__sub_8255BC80"))) PPC_WEAK_FUNC(sub_8255BC80);
PPC_FUNC_IMPL(__imp__sub_8255BC80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r30,112
	r31.s64 = r30.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BCA4;
	sub_8254EEC8(ctx, base);
	// b 0x8255bcc8
	goto loc_8255BCC8;
loc_8255BCA8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255BCB0;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BCC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255BCC8;
	sub_8254EED8(ctx, base);
loc_8255BCC8:
	// lwz r11,120(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255bca8
	if (!cr6.eq) goto loc_8255BCA8;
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

__attribute__((alias("__imp__sub_8255BCEC"))) PPC_WEAK_FUNC(sub_8255BCEC);
PPC_FUNC_IMPL(__imp__sub_8255BCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255BCF0"))) PPC_WEAK_FUNC(sub_8255BCF0);
PPC_FUNC_IMPL(__imp__sub_8255BCF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r30,112
	r31.s64 = r30.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BD14;
	sub_8254EEC8(ctx, base);
	// b 0x8255bd38
	goto loc_8255BD38;
loc_8255BD18:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255BD20;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BD30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255BD38;
	sub_8254EED8(ctx, base);
loc_8255BD38:
	// lwz r11,120(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255bd18
	if (!cr6.eq) goto loc_8255BD18;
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

__attribute__((alias("__imp__sub_8255BD5C"))) PPC_WEAK_FUNC(sub_8255BD5C);
PPC_FUNC_IMPL(__imp__sub_8255BD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255BD60"))) PPC_WEAK_FUNC(sub_8255BD60);
PPC_FUNC_IMPL(__imp__sub_8255BD60) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255bd88
	if (!cr6.eq) goto loc_8255BD88;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8255BD84;
	sub_8254ECB0(ctx, base);
	// b 0x8255bd90
	goto loc_8255BD90;
loc_8255BD88:
	// bl 0x8255b8e8
	ctx.lr = 0x8255BD8C;
	sub_8255B8E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255BD90:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255BDA0"))) PPC_WEAK_FUNC(sub_8255BDA0);
PPC_FUNC_IMPL(__imp__sub_8255BDA0) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r31,r30,108
	r31.s64 = r30.s64 + 108;
	// addi r11,r11,17828
	r11.s64 = r11.s64 + 17828;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x8254eec8
	ctx.lr = 0x8255BDD0;
	sub_8254EEC8(ctx, base);
	// b 0x8255bdfc
	goto loc_8255BDFC;
loc_8255BDD4:
	// bl 0x8254ef00
	ctx.lr = 0x8255BDD8;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255bdf4
	if (cr0.eq) goto loc_8255BDF4;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BDF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255BDF4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255BDFC;
	sub_8254EED8(ctx, base);
loc_8255BDFC:
	// lwz r11,116(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255bdd4
	if (!cr6.eq) goto loc_8255BDD4;
	// bl 0x8254eff0
	ctx.lr = 0x8255BE10;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x8255BE18;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254b7a8
	ctx.lr = 0x8255BE20;
	sub_8254B7A8(ctx, base);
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

__attribute__((alias("__imp__sub_8255BE38"))) PPC_WEAK_FUNC(sub_8255BE38);
PPC_FUNC_IMPL(__imp__sub_8255BE38) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8255BE40;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,100
	ctx.r3.s64 = 100;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8254ece0
	ctx.lr = 0x8255BE58;
	sub_8254ECE0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r28,0
	r28.s64 = 0;
	// beq 0x8255be94
	if (cr0.eq) goto loc_8255BE94;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f31,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r6,56(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lwz r5,72(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x8254b660
	ctx.lr = 0x8255BE80;
	sub_8254B660(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stfs f31,96(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r30.u32 + 96, temp.u32);
	// addi r11,r11,17668
	r11.s64 = r11.s64 + 17668;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// b 0x8255be98
	goto loc_8255BE98;
loc_8255BE94:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_8255BE98:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8255bec4
	if (!cr6.eq) goto loc_8255BEC4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,22264
	ctx.r5.s64 = r11.s64 + 22264;
	// bl 0x8254b4e8
	ctx.lr = 0x8255BEB8;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// b 0x8255bf80
	goto loc_8255BF80;
loc_8255BEC4:
	// stw r31,52(r30)
	PPC_STORE_U32(r30.u32 + 52, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BEDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x8254b9c8
	ctx.lr = 0x8255BEF0;
	sub_8254B9C8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255bf10
	if (cr6.eq) goto loc_8255BF10;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BF10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255BF10:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8255BF18;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255bf30
	if (cr0.eq) goto loc_8255BF30;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8255BF28;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255bf34
	goto loc_8255BF34;
loc_8255BF30:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_8255BF34:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255bf74
	if (!cr6.eq) goto loc_8255BF74;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,22172
	ctx.r5.s64 = r11.s64 + 22172;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8255BF50;
	sub_8254ECB0(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255BF6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255bf80
	goto loc_8255BF80;
loc_8255BF74:
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// bl 0x8254ee50
	ctx.lr = 0x8255BF7C;
	sub_8254EE50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255BF80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8255BF8C"))) PPC_WEAK_FUNC(sub_8255BF8C);
PPC_FUNC_IMPL(__imp__sub_8255BF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255BF90"))) PPC_WEAK_FUNC(sub_8255BF90);
PPC_FUNC_IMPL(__imp__sub_8255BF90) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8255BF98;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8255c06c
	if (cr0.eq) goto loc_8255C06C;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255c06c
	if (cr6.eq) goto loc_8255C06C;
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255BFC4;
	sub_8254EEC8(ctx, base);
	// lwz r11,100(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255c058
	if (cr6.eq) goto loc_8255C058;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x8255c058
	if (cr6.lt) goto loc_8255C058;
	// li r29,1
	r29.s64 = 1;
	// b 0x8255c01c
	goto loc_8255C01C;
loc_8255BFE4:
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r29,r9,16
	r29.u64 = ctx.r9.u32 & 0xFFFF;
	// bge cr6,0x8255c048
	if (!cr6.lt) goto loc_8255C048;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C004;
	sub_8254EF00(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8255c02c
	if (cr6.eq) goto loc_8255C02C;
	// bl 0x8254eed8
	ctx.lr = 0x8255C01C;
	sub_8254EED8(ctx, base);
loc_8255C01C:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255bfe4
	if (!cr6.eq) goto loc_8255BFE4;
	// b 0x8255c048
	goto loc_8255C048;
loc_8255C02C:
	// bl 0x8254eed8
	ctx.lr = 0x8255C030;
	sub_8254EED8(ctx, base);
	// lhz r11,104(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 104);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c058
	if (!cr6.eq) goto loc_8255C058;
loc_8255C048:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C050;
	sub_8254EEC8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
loc_8255C058:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C060;
	sub_8254EF00(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// b 0x8255c070
	goto loc_8255C070;
loc_8255C06C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C070:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255C078"))) PPC_WEAK_FUNC(sub_8255C078);
PPC_FUNC_IMPL(__imp__sub_8255C078) {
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
	// addi r31,r30,108
	r31.s64 = r30.s64 + 108;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C09C;
	sub_8254EEC8(ctx, base);
	// b 0x8255c0c8
	goto loc_8255C0C8;
loc_8255C0A0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C0A8;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C0B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255c0d8
	if (!cr0.eq) goto loc_8255C0D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C0C8;
	sub_8254EED8(ctx, base);
loc_8255C0C8:
	// lwz r11,116(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c0a0
	if (!cr6.eq) goto loc_8255C0A0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C0D8:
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

__attribute__((alias("__imp__sub_8255C0F0"))) PPC_WEAK_FUNC(sub_8255C0F0);
PPC_FUNC_IMPL(__imp__sub_8255C0F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r30,108
	r31.s64 = r30.s64 + 108;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C114;
	sub_8254EEC8(ctx, base);
	// b 0x8255c138
	goto loc_8255C138;
loc_8255C118:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C120;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C138;
	sub_8254EED8(ctx, base);
loc_8255C138:
	// lwz r11,116(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c118
	if (!cr6.eq) goto loc_8255C118;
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

__attribute__((alias("__imp__sub_8255C15C"))) PPC_WEAK_FUNC(sub_8255C15C);
PPC_FUNC_IMPL(__imp__sub_8255C15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255C160"))) PPC_WEAK_FUNC(sub_8255C160);
PPC_FUNC_IMPL(__imp__sub_8255C160) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255c188
	if (!cr6.eq) goto loc_8255C188;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8255C184;
	sub_8254ECB0(ctx, base);
	// b 0x8255c190
	goto loc_8255C190;
loc_8255C188:
	// bl 0x8255be38
	ctx.lr = 0x8255C18C;
	sub_8255BE38(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C190:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255C1A0"))) PPC_WEAK_FUNC(sub_8255C1A0);
PPC_FUNC_IMPL(__imp__sub_8255C1A0) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r31,r30,116
	r31.s64 = r30.s64 + 116;
	// addi r11,r11,17868
	r11.s64 = r11.s64 + 17868;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x8254eec8
	ctx.lr = 0x8255C1D0;
	sub_8254EEC8(ctx, base);
	// b 0x8255c1fc
	goto loc_8255C1FC;
loc_8255C1D4:
	// bl 0x8254ef00
	ctx.lr = 0x8255C1D8;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255c1f4
	if (cr0.eq) goto loc_8255C1F4;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C1F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255C1F4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C1FC;
	sub_8254EED8(ctx, base);
loc_8255C1FC:
	// lwz r11,124(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 124);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c1d4
	if (!cr6.eq) goto loc_8255C1D4;
	// bl 0x8254eff0
	ctx.lr = 0x8255C210;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x8255C218;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254b7a8
	ctx.lr = 0x8255C220;
	sub_8254B7A8(ctx, base);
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

__attribute__((alias("__imp__sub_8255C238"))) PPC_WEAK_FUNC(sub_8255C238);
PPC_FUNC_IMPL(__imp__sub_8255C238) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8255C240;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,108
	ctx.r3.s64 = 108;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8254ece0
	ctx.lr = 0x8255C254;
	sub_8254ECE0(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255c288
	if (cr0.eq) goto loc_8255C288;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lfs f2,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// lhz r6,100(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 100);
	// lfs f1,104(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// lwz r5,72(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x82555800
	ctx.lr = 0x8255C280;
	sub_82555800(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8255c28c
	goto loc_8255C28C;
loc_8255C288:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_8255C28C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8255c2b8
	if (!cr6.eq) goto loc_8255C2B8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,22320
	ctx.r5.s64 = r11.s64 + 22320;
	// bl 0x8254b4e8
	ctx.lr = 0x8255C2AC;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// b 0x8255c374
	goto loc_8255C374;
loc_8255C2B8:
	// stw r31,52(r30)
	PPC_STORE_U32(r30.u32 + 52, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C2D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x8254b9c8
	ctx.lr = 0x8255C2E4;
	sub_8254B9C8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255c304
	if (cr6.eq) goto loc_8255C304;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C304;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255C304:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8255C30C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255c324
	if (cr0.eq) goto loc_8255C324;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8255C31C;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255c328
	goto loc_8255C328;
loc_8255C324:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_8255C328:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255c368
	if (!cr6.eq) goto loc_8255C368;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,22172
	ctx.r5.s64 = r11.s64 + 22172;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8255C344;
	sub_8254ECB0(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C360;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255c374
	goto loc_8255C374;
loc_8255C368:
	// addi r3,r31,116
	ctx.r3.s64 = r31.s64 + 116;
	// bl 0x8254ee50
	ctx.lr = 0x8255C370;
	sub_8254EE50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255C374:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8255C37C"))) PPC_WEAK_FUNC(sub_8255C37C);
PPC_FUNC_IMPL(__imp__sub_8255C37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255C380"))) PPC_WEAK_FUNC(sub_8255C380);
PPC_FUNC_IMPL(__imp__sub_8255C380) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8255C388;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8255c45c
	if (cr0.eq) goto loc_8255C45C;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255c45c
	if (cr6.eq) goto loc_8255C45C;
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C3B4;
	sub_8254EEC8(ctx, base);
	// lwz r11,108(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255c448
	if (cr6.eq) goto loc_8255C448;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x8255c448
	if (cr6.lt) goto loc_8255C448;
	// li r29,1
	r29.s64 = 1;
	// b 0x8255c40c
	goto loc_8255C40C;
loc_8255C3D4:
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r29,r9,16
	r29.u64 = ctx.r9.u32 & 0xFFFF;
	// bge cr6,0x8255c438
	if (!cr6.lt) goto loc_8255C438;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C3F4;
	sub_8254EF00(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,108(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8255c41c
	if (cr6.eq) goto loc_8255C41C;
	// bl 0x8254eed8
	ctx.lr = 0x8255C40C;
	sub_8254EED8(ctx, base);
loc_8255C40C:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c3d4
	if (!cr6.eq) goto loc_8255C3D4;
	// b 0x8255c438
	goto loc_8255C438;
loc_8255C41C:
	// bl 0x8254eed8
	ctx.lr = 0x8255C420;
	sub_8254EED8(ctx, base);
	// lhz r11,112(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 112);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,112(r31)
	PPC_STORE_U16(r31.u32 + 112, r11.u16);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c448
	if (!cr6.eq) goto loc_8255C448;
loc_8255C438:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C440;
	sub_8254EEC8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// sth r11,112(r31)
	PPC_STORE_U16(r31.u32 + 112, r11.u16);
loc_8255C448:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C450;
	sub_8254EF00(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,108(r31)
	PPC_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// b 0x8255c460
	goto loc_8255C460;
loc_8255C45C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C460:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255C468"))) PPC_WEAK_FUNC(sub_8255C468);
PPC_FUNC_IMPL(__imp__sub_8255C468) {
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
	// bl 0x8254c118
	ctx.lr = 0x8255C488;
	sub_8254C118(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255c4cc
	if (cr0.eq) goto loc_8255C4CC;
	// lhz r11,112(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 112);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8255c4b0
	if (cr0.eq) goto loc_8255C4B0;
	// addis r11,r11,1
	r11.s64 = r11.s64 + 65536;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// sth r11,112(r31)
	PPC_STORE_U16(r31.u32 + 112, r11.u16);
	// b 0x8255c4b4
	goto loc_8255C4B4;
loc_8255C4B0:
	// sth r10,112(r31)
	PPC_STORE_U16(r31.u32 + 112, ctx.r10.u16);
loc_8255C4B4:
	// lwz r11,108(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 108);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x8255c4c4
	if (!cr6.eq) goto loc_8255C4C4;
	// stw r10,108(r31)
	PPC_STORE_U32(r31.u32 + 108, ctx.r10.u32);
loc_8255C4C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255c4d0
	goto loc_8255C4D0;
loc_8255C4CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C4D0:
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

__attribute__((alias("__imp__sub_8255C4E8"))) PPC_WEAK_FUNC(sub_8255C4E8);
PPC_FUNC_IMPL(__imp__sub_8255C4E8) {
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
	// addi r31,r30,116
	r31.s64 = r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C50C;
	sub_8254EEC8(ctx, base);
	// b 0x8255c538
	goto loc_8255C538;
loc_8255C510:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C518;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255c548
	if (!cr0.eq) goto loc_8255C548;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C538;
	sub_8254EED8(ctx, base);
loc_8255C538:
	// lwz r11,124(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c510
	if (!cr6.eq) goto loc_8255C510;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C548:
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

__attribute__((alias("__imp__sub_8255C560"))) PPC_WEAK_FUNC(sub_8255C560);
PPC_FUNC_IMPL(__imp__sub_8255C560) {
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
	// addi r31,r30,116
	r31.s64 = r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C584;
	sub_8254EEC8(ctx, base);
	// b 0x8255c5b0
	goto loc_8255C5B0;
loc_8255C588:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C590;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C5A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255c5c0
	if (!cr0.eq) goto loc_8255C5C0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C5B0;
	sub_8254EED8(ctx, base);
loc_8255C5B0:
	// lwz r11,124(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c588
	if (!cr6.eq) goto loc_8255C588;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C5C0:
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

__attribute__((alias("__imp__sub_8255C5D8"))) PPC_WEAK_FUNC(sub_8255C5D8);
PPC_FUNC_IMPL(__imp__sub_8255C5D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r30,116
	r31.s64 = r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C5FC;
	sub_8254EEC8(ctx, base);
	// b 0x8255c620
	goto loc_8255C620;
loc_8255C600:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C608;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C620;
	sub_8254EED8(ctx, base);
loc_8255C620:
	// lwz r11,124(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c600
	if (!cr6.eq) goto loc_8255C600;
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

__attribute__((alias("__imp__sub_8255C644"))) PPC_WEAK_FUNC(sub_8255C644);
PPC_FUNC_IMPL(__imp__sub_8255C644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255C648"))) PPC_WEAK_FUNC(sub_8255C648);
PPC_FUNC_IMPL(__imp__sub_8255C648) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r30,116
	r31.s64 = r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C66C;
	sub_8254EEC8(ctx, base);
	// b 0x8255c690
	goto loc_8255C690;
loc_8255C670:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C678;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C688;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C690;
	sub_8254EED8(ctx, base);
loc_8255C690:
	// lwz r11,124(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c670
	if (!cr6.eq) goto loc_8255C670;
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

__attribute__((alias("__imp__sub_8255C6B4"))) PPC_WEAK_FUNC(sub_8255C6B4);
PPC_FUNC_IMPL(__imp__sub_8255C6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255C6B8"))) PPC_WEAK_FUNC(sub_8255C6B8);
PPC_FUNC_IMPL(__imp__sub_8255C6B8) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255c6e0
	if (!cr6.eq) goto loc_8255C6E0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8255C6DC;
	sub_8254ECB0(ctx, base);
	// b 0x8255c6e8
	goto loc_8255C6E8;
loc_8255C6E0:
	// bl 0x8255c238
	ctx.lr = 0x8255C6E4;
	sub_8255C238(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255C6E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255C6F8"))) PPC_WEAK_FUNC(sub_8255C6F8);
PPC_FUNC_IMPL(__imp__sub_8255C6F8) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r31,r30,108
	r31.s64 = r30.s64 + 108;
	// addi r11,r11,17908
	r11.s64 = r11.s64 + 17908;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x8254eec8
	ctx.lr = 0x8255C728;
	sub_8254EEC8(ctx, base);
	// b 0x8255c754
	goto loc_8255C754;
loc_8255C72C:
	// bl 0x8254ef00
	ctx.lr = 0x8255C730;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255c74c
	if (cr0.eq) goto loc_8255C74C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C74C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255C74C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255C754;
	sub_8254EED8(ctx, base);
loc_8255C754:
	// lwz r11,116(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c72c
	if (!cr6.eq) goto loc_8255C72C;
	// bl 0x8254eff0
	ctx.lr = 0x8255C768;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x8255C770;
	sub_8254F038(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254b7a8
	ctx.lr = 0x8255C778;
	sub_8254B7A8(ctx, base);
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

__attribute__((alias("__imp__sub_8255C790"))) PPC_WEAK_FUNC(sub_8255C790);
PPC_FUNC_IMPL(__imp__sub_8255C790) {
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
	ctx.lr = 0x8255C798;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,100
	ctx.r3.s64 = 100;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8254ece0
	ctx.lr = 0x8255C7AC;
	sub_8254ECE0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r28,0
	r28.s64 = 0;
	// beq 0x8255c7e8
	if (cr0.eq) goto loc_8255C7E8;
	// li r7,0
	ctx.r7.s64 = 0;
	// lhz r27,96(r31)
	r27.u64 = PPC_LOAD_U16(r31.u32 + 96);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r6,56(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lwz r5,72(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x8254b660
	ctx.lr = 0x8255C7D4;
	sub_8254B660(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// sth r27,96(r30)
	PPC_STORE_U16(r30.u32 + 96, r27.u16);
	// addi r11,r11,17748
	r11.s64 = r11.s64 + 17748;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// b 0x8255c7ec
	goto loc_8255C7EC;
loc_8255C7E8:
	// mr r30,r28
	r30.u64 = r28.u64;
loc_8255C7EC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8255c818
	if (!cr6.eq) goto loc_8255C818;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,22376
	ctx.r5.s64 = r11.s64 + 22376;
	// bl 0x8254b4e8
	ctx.lr = 0x8255C80C;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// b 0x8255c8d4
	goto loc_8255C8D4;
loc_8255C818:
	// stw r31,52(r30)
	PPC_STORE_U32(r30.u32 + 52, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C830;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x8254b9c8
	ctx.lr = 0x8255C844;
	sub_8254B9C8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8255c864
	if (cr6.eq) goto loc_8255C864;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8255C864:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x8255C86C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255c884
	if (cr0.eq) goto loc_8255C884;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x8255C87C;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255c888
	goto loc_8255C888;
loc_8255C884:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_8255C888:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255c8c8
	if (!cr6.eq) goto loc_8255C8C8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,22172
	ctx.r5.s64 = r11.s64 + 22172;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8255C8A4;
	sub_8254ECB0(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255C8C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255c8d4
	goto loc_8255C8D4;
loc_8255C8C8:
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// bl 0x8254ee50
	ctx.lr = 0x8255C8D0;
	sub_8254EE50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255C8D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8255C8DC"))) PPC_WEAK_FUNC(sub_8255C8DC);
PPC_FUNC_IMPL(__imp__sub_8255C8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255C8E0"))) PPC_WEAK_FUNC(sub_8255C8E0);
PPC_FUNC_IMPL(__imp__sub_8255C8E0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8255C8E8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x8255c904
	if (!cr0.eq) goto loc_8255C904;
loc_8255C8FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8255c9cc
	goto loc_8255C9CC;
loc_8255C904:
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C910;
	sub_8254EEC8(ctx, base);
	// lwz r11,100(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255c9b0
	if (cr6.eq) goto loc_8255C9B0;
	// lhz r11,76(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x8255c9b0
	if (cr6.lt) goto loc_8255C9B0;
	// li r29,1
	r29.s64 = 1;
	// b 0x8255c968
	goto loc_8255C968;
loc_8255C930:
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// clrlwi r29,r9,16
	r29.u64 = ctx.r9.u32 & 0xFFFF;
	// bge cr6,0x8255c974
	if (!cr6.lt) goto loc_8255C974;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255C950;
	sub_8254EF00(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8255c980
	if (cr6.eq) goto loc_8255C980;
	// bl 0x8254eed8
	ctx.lr = 0x8255C968;
	sub_8254EED8(ctx, base);
loc_8255C968:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c930
	if (!cr6.eq) goto loc_8255C930;
loc_8255C974:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255C97C;
	sub_8254EEC8(ctx, base);
	// b 0x8255c9bc
	goto loc_8255C9BC;
loc_8255C980:
	// bl 0x8254eed8
	ctx.lr = 0x8255C984;
	sub_8254EED8(ctx, base);
	// lhz r11,104(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 104);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255c9c0
	if (!cr6.eq) goto loc_8255C9C0;
	// bl 0x8254eec8
	ctx.lr = 0x8255C9A4;
	sub_8254EEC8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
	// b 0x8255c9bc
	goto loc_8255C9BC;
loc_8255C9B0:
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255c8fc
	if (cr6.eq) goto loc_8255C8FC;
loc_8255C9BC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8255C9C0:
	// bl 0x8254ef00
	ctx.lr = 0x8255C9C4;
	sub_8254EF00(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r3.u32);
loc_8255C9CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255C9D4"))) PPC_WEAK_FUNC(sub_8255C9D4);
PPC_FUNC_IMPL(__imp__sub_8255C9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255C9D8"))) PPC_WEAK_FUNC(sub_8255C9D8);
PPC_FUNC_IMPL(__imp__sub_8255C9D8) {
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
	// bl 0x8254c118
	ctx.lr = 0x8255C9F8;
	sub_8254C118(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8255ca3c
	if (cr0.eq) goto loc_8255CA3C;
	// lhz r11,104(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 104);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8255ca20
	if (cr0.eq) goto loc_8255CA20;
	// addis r11,r11,1
	r11.s64 = r11.s64 + 65536;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// sth r11,104(r31)
	PPC_STORE_U16(r31.u32 + 104, r11.u16);
	// b 0x8255ca24
	goto loc_8255CA24;
loc_8255CA20:
	// sth r10,104(r31)
	PPC_STORE_U16(r31.u32 + 104, ctx.r10.u16);
loc_8255CA24:
	// lwz r11,100(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x8255ca34
	if (!cr6.eq) goto loc_8255CA34;
	// stw r10,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r10.u32);
loc_8255CA34:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8255ca40
	goto loc_8255CA40;
loc_8255CA3C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255CA40:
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

__attribute__((alias("__imp__sub_8255CA58"))) PPC_WEAK_FUNC(sub_8255CA58);
PPC_FUNC_IMPL(__imp__sub_8255CA58) {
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
	// addi r31,r30,108
	r31.s64 = r30.s64 + 108;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255CA7C;
	sub_8254EEC8(ctx, base);
	// b 0x8255caa8
	goto loc_8255CAA8;
loc_8255CA80:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255CA88;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255CA98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255cab8
	if (!cr0.eq) goto loc_8255CAB8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255CAA8;
	sub_8254EED8(ctx, base);
loc_8255CAA8:
	// lwz r11,116(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255ca80
	if (!cr6.eq) goto loc_8255CA80;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255CAB8:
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

__attribute__((alias("__imp__sub_8255CAD0"))) PPC_WEAK_FUNC(sub_8255CAD0);
PPC_FUNC_IMPL(__imp__sub_8255CAD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r30,108
	r31.s64 = r30.s64 + 108;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255CAF4;
	sub_8254EEC8(ctx, base);
	// b 0x8255cb18
	goto loc_8255CB18;
loc_8255CAF8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x8255CB00;
	sub_8254EF00(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8255CB10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x8255CB18;
	sub_8254EED8(ctx, base);
loc_8255CB18:
	// lwz r11,116(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255caf8
	if (!cr6.eq) goto loc_8255CAF8;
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

__attribute__((alias("__imp__sub_8255CB3C"))) PPC_WEAK_FUNC(sub_8255CB3C);
PPC_FUNC_IMPL(__imp__sub_8255CB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8255CB40"))) PPC_WEAK_FUNC(sub_8255CB40);
PPC_FUNC_IMPL(__imp__sub_8255CB40) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8255cb68
	if (!cr6.eq) goto loc_8255CB68;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,500
	ctx.r4.s64 = 500;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x8255CB64;
	sub_8254ECB0(ctx, base);
	// b 0x8255cb70
	goto loc_8255CB70;
loc_8255CB68:
	// bl 0x8255c790
	ctx.lr = 0x8255CB6C;
	sub_8255C790(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255CB70:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255CB80"))) PPC_WEAK_FUNC(sub_8255CB80);
PPC_FUNC_IMPL(__imp__sub_8255CB80) {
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
	// bl 0x82548108
	ctx.lr = 0x8255CB9C;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8255CBA0;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// beq 0x8255cc10
	if (cr0.eq) goto loc_8255CC10;
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bl 0x8254eec8
	ctx.lr = 0x8255CBB4;
	sub_8254EEC8(ctx, base);
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x825b0ce0
	ctx.lr = 0x8255CBC0;
	sub_825B0CE0(ctx, base);
	// b 0x8255cc00
	goto loc_8255CC00;
loc_8255CBC4:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254ef00
	ctx.lr = 0x8255CBD0;
	sub_8254EF00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x8254e8a0
	ctx.lr = 0x8255CBE0;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255cbf4
	if (!cr0.eq) goto loc_8255CBF4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255b8e8
	ctx.lr = 0x8255CBF4;
	sub_8255B8E8(ctx, base);
loc_8255CBF4:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254eed8
	ctx.lr = 0x8255CC00;
	sub_8254EED8(ctx, base);
loc_8255CC00:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r11,48(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255cbc4
	if (!cr6.eq) goto loc_8255CBC4;
loc_8255CC10:
	// li r11,2
	r11.s64 = 2;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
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

__attribute__((alias("__imp__sub_8255CC30"))) PPC_WEAK_FUNC(sub_8255CC30);
PPC_FUNC_IMPL(__imp__sub_8255CC30) {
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
	// bl 0x82548108
	ctx.lr = 0x8255CC4C;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8255CC50;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// beq 0x8255ccc0
	if (cr0.eq) goto loc_8255CCC0;
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bl 0x8254eec8
	ctx.lr = 0x8255CC64;
	sub_8254EEC8(ctx, base);
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x825b0ce0
	ctx.lr = 0x8255CC70;
	sub_825B0CE0(ctx, base);
	// b 0x8255ccb0
	goto loc_8255CCB0;
loc_8255CC74:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254ef00
	ctx.lr = 0x8255CC80;
	sub_8254EF00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x8254e8a0
	ctx.lr = 0x8255CC90;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255cca4
	if (!cr0.eq) goto loc_8255CCA4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255be38
	ctx.lr = 0x8255CCA4;
	sub_8255BE38(ctx, base);
loc_8255CCA4:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254eed8
	ctx.lr = 0x8255CCB0;
	sub_8254EED8(ctx, base);
loc_8255CCB0:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r11,48(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255cc74
	if (!cr6.eq) goto loc_8255CC74;
loc_8255CCC0:
	// li r11,2
	r11.s64 = 2;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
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

__attribute__((alias("__imp__sub_8255CCE0"))) PPC_WEAK_FUNC(sub_8255CCE0);
PPC_FUNC_IMPL(__imp__sub_8255CCE0) {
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
	// bl 0x82548108
	ctx.lr = 0x8255CCFC;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8255CD00;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// beq 0x8255cd70
	if (cr0.eq) goto loc_8255CD70;
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bl 0x8254eec8
	ctx.lr = 0x8255CD14;
	sub_8254EEC8(ctx, base);
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x825b0ce0
	ctx.lr = 0x8255CD20;
	sub_825B0CE0(ctx, base);
	// b 0x8255cd60
	goto loc_8255CD60;
loc_8255CD24:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254ef00
	ctx.lr = 0x8255CD30;
	sub_8254EF00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x8254e8a0
	ctx.lr = 0x8255CD40;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255cd54
	if (!cr0.eq) goto loc_8255CD54;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255c238
	ctx.lr = 0x8255CD54;
	sub_8255C238(ctx, base);
loc_8255CD54:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254eed8
	ctx.lr = 0x8255CD60;
	sub_8254EED8(ctx, base);
loc_8255CD60:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r11,48(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255cd24
	if (!cr6.eq) goto loc_8255CD24;
loc_8255CD70:
	// li r11,2
	r11.s64 = 2;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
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

__attribute__((alias("__imp__sub_8255CD90"))) PPC_WEAK_FUNC(sub_8255CD90);
PPC_FUNC_IMPL(__imp__sub_8255CD90) {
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
	// bl 0x82548108
	ctx.lr = 0x8255CDAC;
	sub_82548108(ctx, base);
	// bl 0x82548580
	ctx.lr = 0x8255CDB0;
	sub_82548580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// beq 0x8255ce20
	if (cr0.eq) goto loc_8255CE20;
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bl 0x8254eec8
	ctx.lr = 0x8255CDC4;
	sub_8254EEC8(ctx, base);
	// li r4,260
	ctx.r4.s64 = 260;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x825b0ce0
	ctx.lr = 0x8255CDD0;
	sub_825B0CE0(ctx, base);
	// b 0x8255ce10
	goto loc_8255CE10;
loc_8255CDD4:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254ef00
	ctx.lr = 0x8255CDE0;
	sub_8254EF00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x8254e8a0
	ctx.lr = 0x8255CDF0;
	sub_8254E8A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8255ce04
	if (!cr0.eq) goto loc_8255CE04;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8255c790
	ctx.lr = 0x8255CE04;
	sub_8255C790(ctx, base);
loc_8255CE04:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x8254eed8
	ctx.lr = 0x8255CE10;
	sub_8254EED8(ctx, base);
loc_8255CE10:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r11,48(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255cdd4
	if (!cr6.eq) goto loc_8255CDD4;
loc_8255CE20:
	// li r11,2
	r11.s64 = 2;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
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

__attribute__((alias("__imp__sub_8255CE40"))) PPC_WEAK_FUNC(sub_8255CE40);
PPC_FUNC_IMPL(__imp__sub_8255CE40) {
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
	ctx.lr = 0x8255CE48;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r11,22432
	ctx.r4.s64 = r11.s64 + 22432;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x8255CE64;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r30,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r30.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r29,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r29.u32);
	// addi r10,r10,14752
	ctx.r10.s64 = ctx.r10.s64 + 14752;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8255CE90"))) PPC_WEAK_FUNC(sub_8255CE90);
PPC_FUNC_IMPL(__imp__sub_8255CE90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8255CE98;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8a70
	ctx.lr = 0x8255CEA0;
	__savefpr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82589d20
	ctx.lr = 0x8255CEA8;
	sub_82589D20(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r6,32767
	ctx.r6.s64 = 2147418112;
	// addi r8,r11,-27364
	ctx.r8.s64 = ctx.r11.s64 + -27364;
	// addi r3,r10,-27376
	ctx.r3.s64 = ctx.r10.s64 + -27376;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// lis r5,-32768
	ctx.r5.s64 = -2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255CED0;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// stw r3,23628(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23628, ctx.r3.u32);
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lfs f17,-8756(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8756);
	ctx.f17.f64 = double(temp.f32);
	// addi r8,r5,-27388
	ctx.r8.s64 = ctx.r5.s64 + -27388;
	// lfs f31,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r3,r4,-27396
	ctx.r3.s64 = ctx.r4.s64 + -27396;
	// lfs f30,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f17
	ctx.f3.f64 = ctx.f17.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255CF14;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-27420
	ctx.r6.s64 = ctx.r10.s64 + -27420;
	// li r5,33
	ctx.r5.s64 = 33;
	// stw r3,23516(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23516, ctx.r3.u32);
	// addi r3,r9,-27436
	ctx.r3.s64 = ctx.r9.s64 + -27436;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255CF38;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// addi r8,r6,-27484
	ctx.r8.s64 = ctx.r6.s64 + -27484;
	// li r6,16
	ctx.r6.s64 = 16;
	// stw r3,23912(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23912, ctx.r3.u32);
	// addi r3,r5,-27504
	ctx.r3.s64 = ctx.r5.s64 + -27504;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x822e4188
	ctx.lr = 0x8255CF64;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-27556
	ctx.r6.s64 = ctx.r11.s64 + -27556;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23776(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23776, ctx.r3.u32);
	// addi r3,r10,-27576
	ctx.r3.s64 = ctx.r10.s64 + -27576;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255CF88;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r8,r8,-27664
	ctx.r8.s64 = ctx.r8.s64 + -27664;
	// stw r3,24424(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24424, ctx.r3.u32);
	// addi r3,r7,-27596
	ctx.r3.s64 = ctx.r7.s64 + -27596;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8255CFB4;
	sub_822E4188(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32156
	ctx.r5.s64 = -2107375616;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r31,r5,-20616
	ctx.r31.s64 = ctx.r5.s64 + -20616;
	// addi r7,r4,-27752
	ctx.r7.s64 = ctx.r4.s64 + -27752;
	// stw r3,23880(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23880, ctx.r3.u32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// addi r4,r31,-96
	ctx.r4.s64 = ctx.r31.s64 + -96;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r3,-27772
	ctx.r3.s64 = ctx.r3.s64 + -27772;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8255CFE4;
	sub_822E4348(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// stw r3,24060(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24060, ctx.r3.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r3,r7,-27796
	ctx.r3.s64 = ctx.r7.s64 + -27796;
	// lfs f27,14568(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 14568);
	ctx.f27.f64 = double(temp.f32);
	// addi r8,r8,-27820
	ctx.r8.s64 = ctx.r8.s64 + -27820;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f3,-27776(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -27776);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D01C;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-27856
	ctx.r6.s64 = ctx.r4.s64 + -27856;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24084(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24084, ctx.r3.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r3,r11,-27872
	ctx.r3.s64 = ctx.r11.s64 + -27872;
	// bl 0x822e4140
	ctx.lr = 0x8255D040;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r7,r9,-27908
	ctx.r7.s64 = ctx.r9.s64 + -27908;
	// addi r4,r31,-76
	ctx.r4.s64 = ctx.r31.s64 + -76;
	// stw r3,23820(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23820, ctx.r3.u32);
	// addi r3,r8,-27924
	ctx.r3.s64 = ctx.r8.s64 + -27924;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8255D068;
	sub_822E4348(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r8,r5,-27984
	ctx.r8.s64 = ctx.r5.s64 + -27984;
	// stw r3,23748(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23748, ctx.r3.u32);
	// addi r3,r4,-27996
	ctx.r3.s64 = ctx.r4.s64 + -27996;
	// lfs f26,-9052(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9052);
	ctx.f26.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D09C;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r3,23672(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23672, ctx.r3.u32);
	// addi r3,r7,-28012
	ctx.r3.s64 = ctx.r7.s64 + -28012;
	// addi r8,r9,-28076
	ctx.r8.s64 = ctx.r9.s64 + -28076;
	// lfs f2,-28000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -28000);
	ctx.f2.f64 = double(temp.f32);
	// li r7,20481
	ctx.r7.s64 = 20481;
	// bl 0x822e41d0
	ctx.lr = 0x8255D0CC;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// stw r3,23504(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23504, ctx.r3.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f28,-8816(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f28.f64 = double(temp.f32);
	// addi r8,r4,-28168
	ctx.r8.s64 = ctx.r4.s64 + -28168;
	// lfs f29,-9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9096);
	ctx.f29.f64 = double(temp.f32);
	// addi r3,r11,-28176
	ctx.r3.s64 = ctx.r11.s64 + -28176;
	// li r7,20480
	ctx.r7.s64 = 20480;
	// lfs f3,-9176(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9176);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D110;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// stw r3,24448(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24448, ctx.r3.u32);
	// lfs f16,8872(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8872);
	ctx.f16.f64 = double(temp.f32);
	// addi r8,r5,-28204
	ctx.r8.s64 = ctx.r5.s64 + -28204;
	// lfs f15,11552(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 11552);
	ctx.f15.f64 = double(temp.f32);
	// addi r3,r4,-28224
	ctx.r3.s64 = ctx.r4.s64 + -28224;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f3,f16
	ctx.f3.f64 = ctx.f16.f64;
	// fmr f1,f15
	ctx.f1.f64 = ctx.f15.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D14C;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stw r3,23652(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23652, ctx.r3.u32);
	// addi r3,r7,-28232
	ctx.r3.s64 = ctx.r7.s64 + -28232;
	// lfs f25,3260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3260);
	ctx.f25.f64 = double(temp.f32);
	// addi r8,r9,-28304
	ctx.r8.s64 = ctx.r9.s64 + -28304;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D180;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-28328
	ctx.r6.s64 = ctx.r4.s64 + -28328;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,23492(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23492, ctx.r3.u32);
	// addi r3,r11,-28336
	ctx.r3.s64 = ctx.r11.s64 + -28336;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255D1A4;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// stw r3,24504(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24504, ctx.r3.u32);
	// addi r8,r6,-28424
	ctx.r8.s64 = ctx.r6.s64 + -28424;
	// lfs f28,-9168(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r5,-28448
	ctx.r3.s64 = ctx.r5.s64 + -28448;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f2,-9048(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9048);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D1DC;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// addi r8,r11,-28536
	ctx.r8.s64 = ctx.r11.s64 + -28536;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,23648(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23648, ctx.r3.u32);
	// addi r3,r10,-28556
	ctx.r3.s64 = ctx.r10.s64 + -28556;
	// bl 0x822e41d0
	ctx.lr = 0x8255D208;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r6,r9,-28596
	ctx.r6.s64 = ctx.r9.s64 + -28596;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,23696(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23696, ctx.r3.u32);
	// addi r3,r7,-28608
	ctx.r3.s64 = ctx.r7.s64 + -28608;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D22C;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-28644
	ctx.r6.s64 = ctx.r4.s64 + -28644;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,23952(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23952, ctx.r3.u32);
	// addi r3,r11,-28656
	ctx.r3.s64 = ctx.r11.s64 + -28656;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255D250;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r6,r9,-28704
	ctx.r6.s64 = ctx.r9.s64 + -28704;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,24208(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24208, ctx.r3.u32);
	// addi r3,r8,-28716
	ctx.r3.s64 = ctx.r8.s64 + -28716;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D274;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r6,-28780
	ctx.r6.s64 = ctx.r6.s64 + -28780;
	// stw r3,23432(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23432, ctx.r3.u32);
	// addi r3,r5,-28736
	ctx.r3.s64 = ctx.r5.s64 + -28736;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255D298;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r7,r11,-28832
	ctx.r7.s64 = ctx.r11.s64 + -28832;
	// li r6,128
	ctx.r6.s64 = 128;
	// stw r3,23980(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23980, ctx.r3.u32);
	// addi r4,r31,-144
	ctx.r4.s64 = ctx.r31.s64 + -144;
	// addi r3,r10,-28844
	ctx.r3.s64 = ctx.r10.s64 + -28844;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4348
	ctx.lr = 0x8255D2C0;
	sub_822E4348(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r4,r31,-144
	ctx.r4.s64 = ctx.r31.s64 + -144;
	// addi r7,r8,-28912
	ctx.r7.s64 = ctx.r8.s64 + -28912;
	// stw r3,23956(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23956, ctx.r3.u32);
	// addi r3,r6,-28856
	ctx.r3.s64 = ctx.r6.s64 + -28856;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4348
	ctx.lr = 0x8255D2E8;
	sub_822E4348(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r7,r4,-28960
	ctx.r7.s64 = ctx.r4.s64 + -28960;
	// addi r4,r31,-124
	ctx.r4.s64 = ctx.r31.s64 + -124;
	// stw r3,24248(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24248, ctx.r3.u32);
	// addi r3,r11,-28972
	ctx.r3.s64 = ctx.r11.s64 + -28972;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4348
	ctx.lr = 0x8255D310;
	sub_822E4348(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r3,r9,-28988
	ctx.r3.s64 = ctx.r9.s64 + -28988;
	// stw r11,24412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24412, ctx.r11.u32);
	// addi r7,r8,-29064
	ctx.r7.s64 = ctx.r8.s64 + -29064;
	// addi r4,r31,-144
	ctx.r4.s64 = ctx.r31.s64 + -144;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4348
	ctx.lr = 0x8255D33C;
	sub_822E4348(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r8,r5,-29116
	ctx.r8.s64 = ctx.r5.s64 + -29116;
	// stw r3,23920(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23920, ctx.r3.u32);
	// addi r3,r4,-29140
	ctx.r3.s64 = ctx.r4.s64 + -29140;
	// lfs f14,4824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4824);
	ctx.f14.f64 = double(temp.f32);
	// li r7,4224
	ctx.r7.s64 = 4224;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D370;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r8,r10,-29196
	ctx.r8.s64 = ctx.r10.s64 + -29196;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// li r7,4224
	ctx.r7.s64 = 4224;
	// stw r3,23528(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23528, ctx.r3.u32);
	// addi r3,r9,-29216
	ctx.r3.s64 = ctx.r9.s64 + -29216;
	// bl 0x822e41d0
	ctx.lr = 0x8255D39C;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// addi r8,r6,-29240
	ctx.r8.s64 = ctx.r6.s64 + -29240;
	// stw r3,23768(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23768, ctx.r3.u32);
	// addi r3,r5,-29252
	ctx.r3.s64 = ctx.r5.s64 + -29252;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255D3C8;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-29320
	ctx.r6.s64 = ctx.r11.s64 + -29320;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23864(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23864, ctx.r3.u32);
	// addi r3,r10,-29340
	ctx.r3.s64 = ctx.r10.s64 + -29340;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D3EC;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f3,f16
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f16.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r8,r8,-29396
	ctx.r8.s64 = ctx.r8.s64 + -29396;
	// stw r3,24268(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24268, ctx.r3.u32);
	// addi r3,r7,-29360
	ctx.r3.s64 = ctx.r7.s64 + -29360;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8255D418;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r8,r5,-29488
	ctx.r8.s64 = ctx.r5.s64 + -29488;
	// li r7,32
	ctx.r7.s64 = 32;
	// stw r3,23732(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23732, ctx.r3.u32);
	// addi r3,r4,-29508
	ctx.r3.s64 = ctx.r4.s64 + -29508;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255D444;
	sub_822E4188(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r10,-29568
	ctx.r8.s64 = ctx.r10.s64 + -29568;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23836(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23836, ctx.r3.u32);
	// addi r3,r9,-29584
	ctx.r3.s64 = ctx.r9.s64 + -29584;
	// li r6,1024
	ctx.r6.s64 = 1024;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255D470;
	sub_822E4188(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,-29640
	ctx.r6.s64 = ctx.r7.s64 + -29640;
	// stw r3,24352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24352, ctx.r3.u32);
	// addi r3,r5,-29600
	ctx.r3.s64 = ctx.r5.s64 + -29600;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255D494;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-29704
	ctx.r6.s64 = ctx.r11.s64 + -29704;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,24452(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24452, ctx.r3.u32);
	// addi r3,r10,-29728
	ctx.r3.s64 = ctx.r10.s64 + -29728;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255D4B8;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f3,f26
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f26.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f15
	ctx.f1.f64 = ctx.f15.f64;
	// addi r8,r8,-29772
	ctx.r8.s64 = ctx.r8.s64 + -29772;
	// stw r3,24144(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24144, ctx.r3.u32);
	// addi r3,r7,-29748
	ctx.r3.s64 = ctx.r7.s64 + -29748;
	// li r7,576
	ctx.r7.s64 = 576;
	// bl 0x822e41d0
	ctx.lr = 0x8255D4E4;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// stw r3,24108(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24108, ctx.r3.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f20,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	ctx.f20.f64 = double(temp.f32);
	// addi r8,r4,-29796
	ctx.r8.s64 = ctx.r4.s64 + -29796;
	// addi r3,r11,-29824
	ctx.r3.s64 = ctx.r11.s64 + -29824;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// li r7,576
	ctx.r7.s64 = 576;
	// bl 0x822e41d0
	ctx.lr = 0x8255D518;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// addi r8,r9,-29868
	ctx.r8.s64 = ctx.r9.s64 + -29868;
	// stw r3,23396(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23396, ctx.r3.u32);
	// addi r3,r7,-29848
	ctx.r3.s64 = ctx.r7.s64 + -29848;
	// li r7,640
	ctx.r7.s64 = 640;
	// bl 0x822e41d0
	ctx.lr = 0x8255D544;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f4,f30
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r9,r5,-29888
	ctx.r9.s64 = ctx.r5.s64 + -29888;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// li r8,576
	ctx.r8.s64 = 576;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,23424(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23424, ctx.r3.u32);
	// addi r3,r4,-29916
	ctx.r3.s64 = ctx.r4.s64 + -29916;
	// bl 0x822e43b8
	ctx.lr = 0x8255D574;
	sub_822E43B8(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// fmr f4,f30
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r9,r10,-29952
	ctx.r9.s64 = ctx.r10.s64 + -29952;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r3,23840(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23840, ctx.r3.u32);
	// addi r3,r8,-29940
	ctx.r3.s64 = ctx.r8.s64 + -29940;
	// li r8,640
	ctx.r8.s64 = 640;
	// bl 0x822e43b8
	ctx.lr = 0x8255D5A4;
	sub_822E43B8(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// fmr f4,f30
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r9,r6,-29972
	ctx.r9.s64 = ctx.r6.s64 + -29972;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r8,576
	ctx.r8.s64 = 576;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// stw r3,24176(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24176, ctx.r3.u32);
	// addi r3,r5,-30000
	ctx.r3.s64 = ctx.r5.s64 + -30000;
	// bl 0x822e43b8
	ctx.lr = 0x8255D5D4;
	sub_822E43B8(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// stw r3,24160(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24160, ctx.r3.u32);
	// addi r10,r8,-30028
	ctx.r10.s64 = ctx.r8.s64 + -30028;
	// lfs f4,22948(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 22948);
	ctx.f4.f64 = double(temp.f32);
	// addi r3,r7,-30056
	ctx.r3.s64 = ctx.r7.s64 + -30056;
	// lfs f23,2420(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f23.f64 = double(temp.f32);
	// li r9,4736
	ctx.r9.s64 = 4736;
	// stfs f4,140(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmr f5,f23
	ctx.f5.f64 = ctx.f23.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255D618;
	sub_822E4260(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r30,r5,-30108
	ctx.r30.s64 = ctx.r5.s64 + -30108;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,24012(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24012, ctx.r3.u32);
	// addi r3,r4,-30128
	ctx.r3.s64 = ctx.r4.s64 + -30128;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255D640;
	sub_822E4140(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,24304(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24304, ctx.r3.u32);
	// addi r3,r9,-30152
	ctx.r3.s64 = ctx.r9.s64 + -30152;
	// lfs f1,2584(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2584);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,136(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255D670;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// stw r3,24516(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24516, ctx.r3.u32);
	// addi r8,r6,-30204
	ctx.r8.s64 = ctx.r6.s64 + -30204;
	// lfs f21,-9204(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9204);
	ctx.f21.f64 = double(temp.f32);
	// addi r3,r5,-30228
	ctx.r3.s64 = ctx.r5.s64 + -30228;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f2,f21
	ctx.f2.f64 = ctx.f21.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D6A4;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r3,23348(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23348, ctx.r3.u32);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lfs f27,6896(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 6896);
	ctx.f27.f64 = double(temp.f32);
	// addi r8,r10,-30252
	ctx.r8.s64 = ctx.r10.s64 + -30252;
	// lfs f22,-8748(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8748);
	ctx.f22.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r5,-30272
	ctx.r3.s64 = ctx.r5.s64 + -30272;
	// lfs f2,3816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3816);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255D6E4;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// addi r8,r11,-30336
	ctx.r8.s64 = ctx.r11.s64 + -30336;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,24216(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24216, ctx.r3.u32);
	// addi r3,r10,-30360
	ctx.r3.s64 = ctx.r10.s64 + -30360;
	// bl 0x822e41d0
	ctx.lr = 0x8255D710;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r6,32767
	ctx.r6.s64 = 2147418112;
	// addi r8,r8,-30440
	ctx.r8.s64 = ctx.r8.s64 + -30440;
	// stw r3,24376(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24376, ctx.r3.u32);
	// addi r3,r7,-30372
	ctx.r3.s64 = ctx.r7.s64 + -30372;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255D740;
	sub_822E4188(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-30520
	ctx.r6.s64 = ctx.r4.s64 + -30520;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24408(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24408, ctx.r3.u32);
	// addi r3,r11,-30540
	ctx.r3.s64 = ctx.r11.s64 + -30540;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255D764;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r6,r9,-30588
	ctx.r6.s64 = ctx.r9.s64 + -30588;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,24124(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24124, ctx.r3.u32);
	// addi r3,r8,-30600
	ctx.r3.s64 = ctx.r8.s64 + -30600;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255D788;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r6,-30660
	ctx.r6.s64 = ctx.r6.s64 + -30660;
	// stw r3,23420(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23420, ctx.r3.u32);
	// addi r3,r5,-30620
	ctx.r3.s64 = ctx.r5.s64 + -30620;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// bl 0x822e4140
	ctx.lr = 0x8255D7AC;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,-30752
	ctx.r8.s64 = ctx.r11.s64 + -30752;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23472(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23472, ctx.r3.u32);
	// addi r3,r10,-30768
	ctx.r3.s64 = ctx.r10.s64 + -30768;
	// bl 0x822e41d0
	ctx.lr = 0x8255D7D8;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r6,r8,-30816
	ctx.r6.s64 = ctx.r8.s64 + -30816;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,24204(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24204, ctx.r3.u32);
	// addi r3,r7,-30832
	ctx.r3.s64 = ctx.r7.s64 + -30832;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D7FC;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-30880
	ctx.r6.s64 = ctx.r4.s64 + -30880;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,23688(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23688, ctx.r3.u32);
	// addi r3,r11,-30896
	ctx.r3.s64 = ctx.r11.s64 + -30896;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255D820;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r30,r9,-30920
	ctx.r30.s64 = ctx.r9.s64 + -30920;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,23736(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23736, ctx.r3.u32);
	// addi r3,r8,-30944
	ctx.r3.s64 = ctx.r8.s64 + -30944;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D848;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r5,-30968
	ctx.r3.s64 = ctx.r5.s64 + -30968;
	// stw r11,23704(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23704, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D86C;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r3,-30992
	ctx.r3.s64 = ctx.r3.s64 + -30992;
	// stw r11,23552(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23552, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D890;
	sub_822E4140(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-31020
	ctx.r6.s64 = ctx.r10.s64 + -31020;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,24332(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24332, ctx.r3.u32);
	// addi r3,r9,-31036
	ctx.r3.s64 = ctx.r9.s64 + -31036;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D8B4;
	sub_822E4140(ctx, base);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// addi r6,r7,-31112
	ctx.r6.s64 = ctx.r7.s64 + -31112;
	// stw r3,24152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24152, ctx.r3.u32);
	// addi r3,r5,-31120
	ctx.r3.s64 = ctx.r5.s64 + -31120;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D8D8;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r8,r11,-31148
	ctx.r8.s64 = ctx.r11.s64 + -31148;
	// li r7,33
	ctx.r7.s64 = 33;
	// stw r3,23596(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23596, ctx.r3.u32);
	// addi r3,r10,-31160
	ctx.r3.s64 = ctx.r10.s64 + -31160;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8255D904;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// fmr f4,f31
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f31.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r3,23844(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23844, ctx.r3.u32);
	// addi r9,r8,-31220
	ctx.r9.s64 = ctx.r8.s64 + -31220;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r3,r7,-31236
	ctx.r3.s64 = ctx.r7.s64 + -31236;
	// bl 0x822e43b8
	ctx.lr = 0x8255D934;
	sub_822E43B8(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f4,f31
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f31.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r9,r5,-31304
	ctx.r9.s64 = ctx.r5.s64 + -31304;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r3,24244(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24244, ctx.r3.u32);
	// addi r3,r4,-31324
	ctx.r3.s64 = ctx.r4.s64 + -31324;
	// bl 0x822e43b8
	ctx.lr = 0x8255D964;
	sub_822E43B8(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-31344
	ctx.r6.s64 = ctx.r10.s64 + -31344;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,24188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24188, ctx.r3.u32);
	// addi r3,r9,-31356
	ctx.r3.s64 = ctx.r9.s64 + -31356;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D988;
	sub_822E4140(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r7,-31392
	ctx.r6.s64 = ctx.r7.s64 + -31392;
	// stw r3,23664(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23664, ctx.r3.u32);
	// addi r3,r5,-31368
	ctx.r3.s64 = ctx.r5.s64 + -31368;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255D9AC;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-31416
	ctx.r6.s64 = ctx.r11.s64 + -31416;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23716(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23716, ctx.r3.u32);
	// addi r3,r10,-31432
	ctx.r3.s64 = ctx.r10.s64 + -31432;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D9D0;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r6,r8,-31456
	ctx.r6.s64 = ctx.r8.s64 + -31456;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23556(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23556, ctx.r3.u32);
	// addi r3,r7,-31468
	ctx.r3.s64 = ctx.r7.s64 + -31468;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255D9F4;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-31500
	ctx.r6.s64 = ctx.r4.s64 + -31500;
	// stw r3,23932(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23932, ctx.r3.u32);
	// addi r3,r11,-31516
	ctx.r3.s64 = ctx.r11.s64 + -31516;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255DA18;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r6,r9,-31548
	ctx.r6.s64 = ctx.r9.s64 + -31548;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23512(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23512, ctx.r3.u32);
	// addi r3,r8,-31564
	ctx.r3.s64 = ctx.r8.s64 + -31564;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255DA3C;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r6,-31612
	ctx.r6.s64 = ctx.r6.s64 + -31612;
	// stw r3,23576(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23576, ctx.r3.u32);
	// addi r3,r5,-31580
	ctx.r3.s64 = ctx.r5.s64 + -31580;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255DA60;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-31636
	ctx.r6.s64 = ctx.r11.s64 + -31636;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,24148(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24148, ctx.r3.u32);
	// addi r3,r10,-31652
	ctx.r3.s64 = ctx.r10.s64 + -31652;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255DA84;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r8,r8,-31724
	ctx.r8.s64 = ctx.r8.s64 + -31724;
	// stw r3,23588(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23588, ctx.r3.u32);
	// addi r3,r7,-31668
	ctx.r3.s64 = ctx.r7.s64 + -31668;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822e4188
	ctx.lr = 0x8255DAB0;
	sub_822E4188(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r3,23916(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23916, ctx.r3.u32);
	// addi r8,r11,-31772
	ctx.r8.s64 = ctx.r11.s64 + -31772;
	// lfs f24,-31728(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -31728);
	ctx.f24.f64 = double(temp.f32);
	// addi r3,r10,-31796
	ctx.r3.s64 = ctx.r10.s64 + -31796;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,-8760(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8760);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,132(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255DAEC;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fmr f3,f24
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f24.f64;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// addi r8,r6,-31840
	ctx.r8.s64 = ctx.r6.s64 + -31840;
	// stw r3,24500(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24500, ctx.r3.u32);
	// addi r3,r5,-31864
	ctx.r3.s64 = ctx.r5.s64 + -31864;
	// lfs f1,4572(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4572);
	ctx.f1.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// stfs f1,128(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255DB20;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-31896
	ctx.r6.s64 = ctx.r11.s64 + -31896;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23416(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23416, ctx.r3.u32);
	// addi r3,r10,-31916
	ctx.r3.s64 = ctx.r10.s64 + -31916;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255DB44;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r3,23808(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23808, ctx.r3.u32);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r6,r8,-31940
	ctx.r6.s64 = ctx.r8.s64 + -31940;
	// addi r3,r7,-31952
	ctx.r3.s64 = ctx.r7.s64 + -31952;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255DB68;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r6,r4,-32048
	ctx.r6.s64 = ctx.r4.s64 + -32048;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24240(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24240, ctx.r3.u32);
	// addi r3,r11,-32060
	ctx.r3.s64 = ctx.r11.s64 + -32060;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255DB8C;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r6,r9,-32152
	ctx.r6.s64 = ctx.r9.s64 + -32152;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23944(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23944, ctx.r3.u32);
	// addi r3,r8,-32164
	ctx.r3.s64 = ctx.r8.s64 + -32164;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255DBB0;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r8,r5,-32288
	ctx.r8.s64 = ctx.r5.s64 + -32288;
	// stw r3,24228(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24228, ctx.r3.u32);
	// addi r3,r4,-32304
	ctx.r3.s64 = ctx.r4.s64 + -32304;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,27888(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 27888);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255DBE0;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-32416
	ctx.r6.s64 = ctx.r10.s64 + -32416;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,23708(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23708, ctx.r3.u32);
	// addi r3,r9,-32440
	ctx.r3.s64 = ctx.r9.s64 + -32440;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255DC04;
	sub_822E4140(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,-32560
	ctx.r6.s64 = ctx.r7.s64 + -32560;
	// stw r3,24436(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24436, ctx.r3.u32);
	// addi r3,r5,-32456
	ctx.r3.s64 = ctx.r5.s64 + -32456;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255DC28;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r8,r11,-32648
	ctx.r8.s64 = ctx.r11.s64 + -32648;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23604(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23604, ctx.r3.u32);
	// addi r3,r10,-32668
	ctx.r3.s64 = ctx.r10.s64 + -32668;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255DC54;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// stw r3,23668(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23668, ctx.r3.u32);
	// addi r3,r6,32756
	ctx.r3.s64 = ctx.r6.s64 + 32756;
	// lfs f1,-8520(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8520);
	ctx.f1.f64 = double(temp.f32);
	// addi r8,r7,-32760
	ctx.r8.s64 = ctx.r7.s64 + -32760;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x8255DC84;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r3,24224(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24224, ctx.r3.u32);
	// addi r8,r4,32672
	ctx.r8.s64 = ctx.r4.s64 + 32672;
	// addi r3,r11,32648
	ctx.r3.s64 = ctx.r11.s64 + 32648;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8255DCB0;
	sub_822E4188(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r8,r9,32604
	ctx.r8.s64 = ctx.r9.s64 + 32604;
	// stw r3,23356(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23356, ctx.r3.u32);
	// addi r3,r7,32632
	ctx.r3.s64 = ctx.r7.s64 + 32632;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255DCDC;
	sub_822E4188(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r8,r5,32584
	ctx.r8.s64 = ctx.r5.s64 + 32584;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23848(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23848, ctx.r3.u32);
	// addi r3,r4,32564
	ctx.r3.s64 = ctx.r4.s64 + 32564;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255DD08;
	sub_822E4188(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r7,r10,32532
	ctx.r7.s64 = ctx.r10.s64 + 32532;
	// addi r4,r31,-28
	ctx.r4.s64 = ctx.r31.s64 + -28;
	// stw r3,24392(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24392, ctx.r3.u32);
	// addi r3,r9,32520
	ctx.r3.s64 = ctx.r9.s64 + 32520;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8255DD30;
	sub_822E4348(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r4,r31,-112
	ctx.r4.s64 = ctx.r31.s64 + -112;
	// addi r7,r7,32452
	ctx.r7.s64 = ctx.r7.s64 + 32452;
	// stw r3,23744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23744, ctx.r3.u32);
	// addi r3,r6,32500
	ctx.r3.s64 = ctx.r6.s64 + 32500;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8255DD58;
	sub_822E4348(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,32376
	ctx.r6.s64 = ctx.r4.s64 + 32376;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24136(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24136, ctx.r3.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r3,r11,32352
	ctx.r3.s64 = ctx.r11.s64 + 32352;
	// bl 0x822e4140
	ctx.lr = 0x8255DD7C;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r8,r9,32300
	ctx.r8.s64 = ctx.r9.s64 + 32300;
	// stw r3,24308(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24308, ctx.r3.u32);
	// addi r3,r7,32336
	ctx.r3.s64 = ctx.r7.s64 + 32336;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255DDA8;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// addi r8,r5,32264
	ctx.r8.s64 = ctx.r5.s64 + 32264;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24388(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24388, ctx.r3.u32);
	// addi r3,r4,32248
	ctx.r3.s64 = ctx.r4.s64 + 32248;
	// bl 0x822e41d0
	ctx.lr = 0x8255DDD4;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r8,r10,32212
	ctx.r8.s64 = ctx.r10.s64 + 32212;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24008(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24008, ctx.r3.u32);
	// addi r3,r9,32196
	ctx.r3.s64 = ctx.r9.s64 + 32196;
	// bl 0x822e41d0
	ctx.lr = 0x8255DE00;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f28.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// addi r8,r6,32160
	ctx.r8.s64 = ctx.r6.s64 + 32160;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,23700(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23700, ctx.r3.u32);
	// addi r3,r5,32144
	ctx.r3.s64 = ctx.r5.s64 + 32144;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255DE2C;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r7,r11,32104
	ctx.r7.s64 = ctx.r11.s64 + 32104;
	// li r6,128
	ctx.r6.s64 = 128;
	// stw r3,23524(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23524, ctx.r3.u32);
	// addi r4,r31,-52
	ctx.r4.s64 = ctx.r31.s64 + -52;
	// addi r3,r10,32092
	ctx.r3.s64 = ctx.r10.s64 + 32092;
	// li r5,4
	ctx.r5.s64 = 4;
	// bl 0x822e4348
	ctx.lr = 0x8255DE54;
	sub_822E4348(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r6,r8,32068
	ctx.r6.s64 = ctx.r8.s64 + 32068;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,24400(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24400, ctx.r3.u32);
	// addi r3,r7,32056
	ctx.r3.s64 = ctx.r7.s64 + 32056;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255DE78;
	sub_822E4140(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r8,r5,32028
	ctx.r8.s64 = ctx.r5.s64 + 32028;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24320(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24320, ctx.r3.u32);
	// addi r3,r4,32020
	ctx.r3.s64 = ctx.r4.s64 + 32020;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8255DEA4;
	sub_822E4188(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r8,r10,31992
	ctx.r8.s64 = ctx.r10.s64 + 31992;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24528(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24528, ctx.r3.u32);
	// addi r3,r9,31980
	ctx.r3.s64 = ctx.r9.s64 + 31980;
	// li r6,24
	ctx.r6.s64 = 24;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x822e4188
	ctx.lr = 0x8255DED0;
	sub_822E4188(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// addi r8,r6,31916
	ctx.r8.s64 = ctx.r6.s64 + 31916;
	// li r6,24
	ctx.r6.s64 = 24;
	// stw r3,24256(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24256, ctx.r3.u32);
	// addi r3,r5,31896
	ctx.r3.s64 = ctx.r5.s64 + 31896;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x822e4188
	ctx.lr = 0x8255DEFC;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r8,r11,31832
	ctx.r8.s64 = ctx.r11.s64 + 31832;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24440(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24440, ctx.r3.u32);
	// addi r3,r10,31804
	ctx.r3.s64 = ctx.r10.s64 + 31804;
	// li r6,24
	ctx.r6.s64 = 24;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x822e4188
	ctx.lr = 0x8255DF28;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r6,r8,31764
	ctx.r6.s64 = ctx.r8.s64 + 31764;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23544(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23544, ctx.r3.u32);
	// addi r3,r7,31748
	ctx.r3.s64 = ctx.r7.s64 + 31748;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255DF4C;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,31704
	ctx.r6.s64 = ctx.r4.s64 + 31704;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24048(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24048, ctx.r3.u32);
	// addi r3,r11,31688
	ctx.r3.s64 = ctx.r11.s64 + 31688;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255DF70;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// li r6,24
	ctx.r6.s64 = 24;
	// addi r8,r9,31644
	ctx.r8.s64 = ctx.r9.s64 + 31644;
	// stw r3,24236(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24236, ctx.r3.u32);
	// addi r3,r7,31672
	ctx.r3.s64 = ctx.r7.s64 + 31672;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// bl 0x822e4188
	ctx.lr = 0x8255DF9C;
	sub_822E4188(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r8,r5,31596
	ctx.r8.s64 = ctx.r5.s64 + 31596;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23984(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23984, ctx.r3.u32);
	// addi r3,r4,31576
	ctx.r3.s64 = ctx.r4.s64 + 31576;
	// li r6,24
	ctx.r6.s64 = 24;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8255DFC8;
	sub_822E4188(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,24020(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24020, ctx.r3.u32);
	// addi r3,r7,31560
	ctx.r3.s64 = ctx.r7.s64 + 31560;
	// lfs f24,-8480(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	ctx.f24.f64 = double(temp.f32);
	// addi r8,r9,31532
	ctx.r8.s64 = ctx.r9.s64 + 31532;
	// li r7,128
	ctx.r7.s64 = 128;
	// stfs f24,124(r1)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E000;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,31476
	ctx.r8.s64 = ctx.r5.s64 + 31476;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24164(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24164, ctx.r3.u32);
	// addi r3,r4,31460
	ctx.r3.s64 = ctx.r4.s64 + 31460;
	// bl 0x822e41d0
	ctx.lr = 0x8255E02C;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r10,31404
	ctx.r8.s64 = ctx.r10.s64 + 31404;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23496(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23496, ctx.r3.u32);
	// addi r3,r9,31384
	ctx.r3.s64 = ctx.r9.s64 + 31384;
	// bl 0x822e41d0
	ctx.lr = 0x8255E058;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// stw r3,24360(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24360, ctx.r3.u32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r8,r5,31360
	ctx.r8.s64 = ctx.r5.s64 + 31360;
	// lfs f3,16628(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 16628);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r4,31348
	ctx.r3.s64 = ctx.r4.s64 + 31348;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,-6992(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -6992);
	ctx.f1.f64 = double(temp.f32);
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E090;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,23488(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23488, ctx.r3.u32);
	// addi r3,r7,31320
	ctx.r3.s64 = ctx.r7.s64 + 31320;
	// lfs f18,29460(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 29460);
	ctx.f18.f64 = double(temp.f32);
	// addi r8,r9,31264
	ctx.r8.s64 = ctx.r9.s64 + 31264;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f2,f18
	ctx.f2.f64 = ctx.f18.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E0C4;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,31208
	ctx.r8.s64 = ctx.r5.s64 + 31208;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23460(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23460, ctx.r3.u32);
	// addi r3,r4,31180
	ctx.r3.s64 = ctx.r4.s64 + 31180;
	// bl 0x822e41d0
	ctx.lr = 0x8255E0F0;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r6,r10,31156
	ctx.r6.s64 = ctx.r10.s64 + 31156;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,24092(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24092, ctx.r3.u32);
	// addi r3,r9,31144
	ctx.r3.s64 = ctx.r9.s64 + 31144;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E114;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// addi r8,r6,31092
	ctx.r8.s64 = ctx.r6.s64 + 31092;
	// li r6,4
	ctx.r6.s64 = 4;
	// stw r3,24100(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24100, ctx.r3.u32);
	// addi r3,r5,31076
	ctx.r3.s64 = ctx.r5.s64 + 31076;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822e4188
	ctx.lr = 0x8255E140;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// addi r8,r11,31000
	ctx.r8.s64 = ctx.r11.s64 + 31000;
	// fmr f2,f21
	ctx.f2.f64 = ctx.f21.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23536(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23536, ctx.r3.u32);
	// addi r3,r10,30976
	ctx.r3.s64 = ctx.r10.s64 + 30976;
	// bl 0x822e41d0
	ctx.lr = 0x8255E16C;
	sub_822E41D0(ctx, base);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lfs f21,-8384(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8384);
	ctx.f21.f64 = double(temp.f32);
	// addi r8,r5,30872
	ctx.r8.s64 = ctx.r5.s64 + 30872;
	// lfs f19,-24344(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -24344);
	ctx.f19.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23468(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23468, ctx.r3.u32);
	// addi r3,r4,30840
	ctx.r3.s64 = ctx.r4.s64 + 30840;
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// fmr f3,f19
	ctx.f3.f64 = ctx.f19.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E1A8;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// addi r8,r9,30704
	ctx.r8.s64 = ctx.r9.s64 + 30704;
	// stw r3,24076(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24076, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r6,30668
	ctx.r3.s64 = ctx.r6.s64 + 30668;
	// lfs f1,-8540(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8540);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E1D8;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r8,r4,30576
	ctx.r8.s64 = ctx.r4.s64 + 30576;
	// fmr f3,f21
	ctx.f3.f64 = ctx.f21.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24072(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24072, ctx.r3.u32);
	// addi r3,r11,30548
	ctx.r3.s64 = ctx.r11.s64 + 30548;
	// bl 0x822e41d0
	ctx.lr = 0x8255E204;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r7,r9,30524
	ctx.r7.s64 = ctx.r9.s64 + 30524;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r3,23828(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23828, ctx.r3.u32);
	// addi r3,r8,30508
	ctx.r3.s64 = ctx.r8.s64 + 30508;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8255E22C;
	sub_822E4348(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// addi r9,r5,30452
	ctx.r9.s64 = ctx.r5.s64 + 30452;
	// stw r3,23384(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23384, ctx.r3.u32);
	// addi r3,r4,30424
	ctx.r3.s64 = ctx.r4.s64 + 30424;
	// li r8,128
	ctx.r8.s64 = 128;
	// lfs f2,-9112(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9112);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822e4218
	ctx.lr = 0x8255E264;
	sub_822E4218(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,24168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24168, ctx.r3.u32);
	// addi r3,r7,30400
	ctx.r3.s64 = ctx.r7.s64 + 30400;
	// lfs f21,10308(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10308);
	ctx.f21.f64 = double(temp.f32);
	// addi r8,r9,30372
	ctx.r8.s64 = ctx.r9.s64 + 30372;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f21
	ctx.f3.f64 = ctx.f21.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E298;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r8,r4,30344
	ctx.r8.s64 = ctx.r4.s64 + 30344;
	// stw r3,23624(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23624, ctx.r3.u32);
	// addi r3,r11,30320
	ctx.r3.s64 = ctx.r11.s64 + 30320;
	// lfs f24,-9120(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9120);
	ctx.f24.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E2CC;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// fmr f3,f21
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f21.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// stw r3,24524(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24524, ctx.r3.u32);
	// addi r3,r7,30260
	ctx.r3.s64 = ctx.r7.s64 + 30260;
	// addi r8,r8,30288
	ctx.r8.s64 = ctx.r8.s64 + 30288;
	// lfs f1,-20872(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -20872);
	ctx.f1.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x8255E2FC;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r8,r4,30232
	ctx.r8.s64 = ctx.r4.s64 + 30232;
	// stw r3,24272(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24272, ctx.r3.u32);
	// addi r3,r11,30204
	ctx.r3.s64 = ctx.r11.s64 + 30204;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-8776(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E32C;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f3,f21
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f21.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r9,30168
	ctx.r8.s64 = ctx.r9.s64 + 30168;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23868(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23868, ctx.r3.u32);
	// addi r3,r6,30140
	ctx.r3.s64 = ctx.r6.s64 + 30140;
	// bl 0x822e41d0
	ctx.lr = 0x8255E358;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f3,f24
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f24.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r4,30104
	ctx.r8.s64 = ctx.r4.s64 + 30104;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23564(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23564, ctx.r3.u32);
	// addi r3,r11,30076
	ctx.r3.s64 = ctx.r11.s64 + 30076;
	// bl 0x822e41d0
	ctx.lr = 0x8255E384;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f3,f21
	ctx.f3.f64 = ctx.f21.f64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r8,r9,30008
	ctx.r8.s64 = ctx.r9.s64 + 30008;
	// stw r3,24088(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24088, ctx.r3.u32);
	// addi r3,r7,30044
	ctx.r3.s64 = ctx.r7.s64 + 30044;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x8255E3B0;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f24
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f24.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,29972
	ctx.r8.s64 = ctx.r5.s64 + 29972;
	// fmr f1,f16
	ctx.f1.f64 = ctx.f16.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23592(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23592, ctx.r3.u32);
	// addi r3,r4,29940
	ctx.r3.s64 = ctx.r4.s64 + 29940;
	// bl 0x822e41d0
	ctx.lr = 0x8255E3DC;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f3,f24
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f24.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// stw r3,23936(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23936, ctx.r3.u32);
	// addi r3,r7,29912
	ctx.r3.s64 = ctx.r7.s64 + 29912;
	// addi r8,r8,29892
	ctx.r8.s64 = ctx.r8.s64 + 29892;
	// lfs f2,-8532(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8532);
	ctx.f2.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,29936(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 29936);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E410;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,29868
	ctx.r6.s64 = ctx.r4.s64 + 29868;
	// stw r3,24156(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24156, ctx.r3.u32);
	// addi r3,r11,29852
	ctx.r3.s64 = ctx.r11.s64 + 29852;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E434;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r6,r9,29828
	ctx.r6.s64 = ctx.r9.s64 + 29828;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23428(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23428, ctx.r3.u32);
	// addi r3,r8,29812
	ctx.r3.s64 = ctx.r8.s64 + 29812;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E458;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r6,29768
	ctx.r6.s64 = ctx.r6.s64 + 29768;
	// stw r3,24508(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24508, ctx.r3.u32);
	// addi r3,r5,29796
	ctx.r3.s64 = ctx.r5.s64 + 29796;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255E47C;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r6,r11,29736
	ctx.r6.s64 = ctx.r11.s64 + 29736;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23800(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23800, ctx.r3.u32);
	// addi r3,r10,29720
	ctx.r3.s64 = ctx.r10.s64 + 29720;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E4A0;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r3,r8,29704
	ctx.r3.s64 = ctx.r8.s64 + 29704;
	// stw r11,23752(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23752, ctx.r11.u32);
	// addi r6,r7,29676
	ctx.r6.s64 = ctx.r7.s64 + 29676;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E4C8;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,29652
	ctx.r6.s64 = ctx.r4.s64 + 29652;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,24184(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24184, ctx.r3.u32);
	// addi r3,r11,29636
	ctx.r3.s64 = ctx.r11.s64 + 29636;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255E4EC;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r6,r9,29620
	ctx.r6.s64 = ctx.r9.s64 + 29620;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23680(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23680, ctx.r3.u32);
	// addi r3,r8,29600
	ctx.r3.s64 = ctx.r8.s64 + 29600;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E510;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r6,29564
	ctx.r6.s64 = ctx.r6.s64 + 29564;
	// stw r3,23960(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23960, ctx.r3.u32);
	// addi r3,r5,29588
	ctx.r3.s64 = ctx.r5.s64 + 29588;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255E534;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r6,r11,29516
	ctx.r6.s64 = ctx.r11.s64 + 29516;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23656(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23656, ctx.r3.u32);
	// addi r3,r10,29500
	ctx.r3.s64 = ctx.r10.s64 + 29500;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255E558;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r6,r8,29416
	ctx.r6.s64 = ctx.r8.s64 + 29416;
	// stw r3,24112(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24112, ctx.r3.u32);
	// addi r3,r7,29396
	ctx.r3.s64 = ctx.r7.s64 + 29396;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255E57C;
	sub_822E4140(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r8,r5,29336
	ctx.r8.s64 = ctx.r5.s64 + 29336;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23804(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23804, ctx.r3.u32);
	// addi r3,r4,29316
	ctx.r3.s64 = ctx.r4.s64 + 29316;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255E5A8;
	sub_822E4188(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,23940(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23940, ctx.r3.u32);
	// addi r3,r7,29300
	ctx.r3.s64 = ctx.r7.s64 + 29300;
	// lfs f16,-11632(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -11632);
	ctx.f16.f64 = double(temp.f32);
	// addi r8,r9,29252
	ctx.r8.s64 = ctx.r9.s64 + 29252;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f1,f16
	ctx.f1.f64 = ctx.f16.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E5DC;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,29228
	ctx.r6.s64 = ctx.r4.s64 + 29228;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,23388(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23388, ctx.r3.u32);
	// addi r3,r11,29208
	ctx.r3.s64 = ctx.r11.s64 + 29208;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255E600;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r6,r9,29176
	ctx.r6.s64 = ctx.r9.s64 + 29176;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,24312(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24312, ctx.r3.u32);
	// addi r3,r8,29156
	ctx.r3.s64 = ctx.r8.s64 + 29156;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255E624;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// addi r8,r6,29104
	ctx.r8.s64 = ctx.r6.s64 + 29104;
	// li r6,256
	ctx.r6.s64 = 256;
	// stw r3,24488(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24488, ctx.r3.u32);
	// addi r3,r5,29088
	ctx.r3.s64 = ctx.r5.s64 + 29088;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255E650;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r8,r11,29000
	ctx.r8.s64 = ctx.r11.s64 + 29000;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23376(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23376, ctx.r3.u32);
	// addi r3,r10,28980
	ctx.r3.s64 = ctx.r10.s64 + 28980;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255E67C;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r8,28940
	ctx.r8.s64 = ctx.r8.s64 + 28940;
	// stw r3,23812(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23812, ctx.r3.u32);
	// addi r3,r7,28972
	ctx.r3.s64 = ctx.r7.s64 + 28972;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255E6A8;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// stw r3,24252(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24252, ctx.r3.u32);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,28920
	ctx.r6.s64 = ctx.r4.s64 + 28920;
	// addi r3,r11,28904
	ctx.r3.s64 = ctx.r11.s64 + 28904;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E6CC;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r6,r9,28888
	ctx.r6.s64 = ctx.r9.s64 + 28888;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23568(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23568, ctx.r3.u32);
	// addi r3,r8,-22204
	ctx.r3.s64 = ctx.r8.s64 + -22204;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E6F0;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// addi r31,r6,28848
	ctx.r31.s64 = ctx.r6.s64 + 28848;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,23996(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23996, ctx.r3.u32);
	// addi r3,r5,28832
	ctx.r3.s64 = ctx.r5.s64 + 28832;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255E718;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r30,r11,28804
	ctx.r30.s64 = ctx.r11.s64 + 28804;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23632(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23632, ctx.r3.u32);
	// addi r3,r10,-21436
	ctx.r3.s64 = ctx.r10.s64 + -21436;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255E740;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r29,r8,28756
	ctx.r29.s64 = ctx.r8.s64 + 28756;
	// stw r3,24212(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24212, ctx.r3.u32);
	// addi r3,r6,-21456
	ctx.r3.s64 = ctx.r6.s64 + -21456;
	// lfs f1,-8744(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8744);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E778;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// addi r28,r4,28720
	ctx.r28.s64 = ctx.r4.s64 + 28720;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r3,24484(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24484, ctx.r3.u32);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r10,-21484
	ctx.r3.s64 = ctx.r10.s64 + -21484;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,10936(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10936);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E7B0;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r27,r7,28676
	ctx.r27.s64 = ctx.r7.s64 + 28676;
	// stw r3,24068(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24068, ctx.r3.u32);
	// addi r3,r6,-21508
	ctx.r3.s64 = ctx.r6.s64 + -21508;
	// lfs f1,-24508(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -24508);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stfs f1,96(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E7E8;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// stw r3,24004(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24004, ctx.r3.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r26,r4,28636
	ctx.r26.s64 = ctx.r4.s64 + 28636;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// addi r3,r10,-21540
	ctx.r3.s64 = ctx.r10.s64 + -21540;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,12072(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12072);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,108(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255E820;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r25,r8,28600
	ctx.r25.s64 = ctx.r8.s64 + 28600;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// stw r3,23612(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23612, ctx.r3.u32);
	// addi r3,r7,28576
	ctx.r3.s64 = ctx.r7.s64 + 28576;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255E850;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r24,r5,28540
	ctx.r24.s64 = ctx.r5.s64 + 28540;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,23456(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23456, ctx.r3.u32);
	// addi r3,r4,28516
	ctx.r3.s64 = ctx.r4.s64 + 28516;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8255E880;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r6,r10,28492
	ctx.r6.s64 = ctx.r10.s64 + 28492;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23508(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23508, ctx.r3.u32);
	// addi r3,r9,28468
	ctx.r3.s64 = ctx.r9.s64 + 28468;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E8A4;
	sub_822E4140(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r7,28428
	ctx.r6.s64 = ctx.r7.s64 + 28428;
	// stw r3,23580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23580, ctx.r3.u32);
	// addi r3,r5,28448
	ctx.r3.s64 = ctx.r5.s64 + 28448;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// bl 0x822e4140
	ctx.lr = 0x8255E8C8;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r6,r11,28408
	ctx.r6.s64 = ctx.r11.s64 + 28408;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// stw r3,23380(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23380, ctx.r3.u32);
	// addi r3,r10,28388
	ctx.r3.s64 = ctx.r10.s64 + 28388;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255E8EC;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r8,28368
	ctx.r3.s64 = ctx.r8.s64 + 28368;
	// stw r11,23792(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23792, ctx.r11.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255E910;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r5,-21312
	ctx.r3.s64 = ctx.r5.s64 + -21312;
	// stw r11,23972(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23972, ctx.r11.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255E934;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f1,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r11,23728(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23728, ctx.r11.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// addi r3,r3,-21332
	ctx.r3.s64 = ctx.r3.s64 + -21332;
	// bl 0x822e41d0
	ctx.lr = 0x8255E960;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f1,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r3,r9,-21360
	ctx.r3.s64 = ctx.r9.s64 + -21360;
	// stw r11,24468(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24468, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255E98C;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f1,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r3,r6,-21384
	ctx.r3.s64 = ctx.r6.s64 + -21384;
	// stw r11,24492(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24492, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255E9B8;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f1,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f1.f64 = double(temp.f32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r3,r4,-21416
	ctx.r3.s64 = ctx.r4.s64 + -21416;
	// stw r11,24276(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24276, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255E9E4;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// addi r3,r9,28340
	ctx.r3.s64 = ctx.r9.s64 + 28340;
	// stw r11,23440(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23440, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255EA10;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r6,28312
	ctx.r3.s64 = ctx.r6.s64 + 28312;
	// stw r11,24300(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24300, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255EA3C;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r6,r4,28292
	ctx.r6.s64 = ctx.r4.s64 + 28292;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,23392(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23392, ctx.r3.u32);
	// lis r3,-32246
	ctx.r3.s64 = -2113273856;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r3,r3,28276
	ctx.r3.s64 = ctx.r3.s64 + 28276;
	// bl 0x822e4140
	ctx.lr = 0x8255EA60;
	sub_822E4140(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// stw r3,23636(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23636, ctx.r3.u32);
	// addi r8,r8,28228
	ctx.r8.s64 = ctx.r8.s64 + 28228;
	// lfs f2,-24160(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -24160);
	ctx.f2.f64 = double(temp.f32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// lfs f1,-9108(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9108);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r6,28212
	ctx.r3.s64 = ctx.r6.s64 + 28212;
	// bl 0x822e41d0
	ctx.lr = 0x8255EA94;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r3,r4,28196
	ctx.r3.s64 = ctx.r4.s64 + 28196;
	// stw r11,23856(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23856, ctx.r11.u32);
	// addi r6,r10,28148
	ctx.r6.s64 = ctx.r10.s64 + 28148;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255EABC;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r8,28104
	ctx.r6.s64 = ctx.r8.s64 + 28104;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// stw r3,23572(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23572, ctx.r3.u32);
	// addi r3,r7,-21024
	ctx.r3.s64 = ctx.r7.s64 + -21024;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255EAE0;
	sub_822E4140(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,28048
	ctx.r6.s64 = ctx.r4.s64 + 28048;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24052(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24052, ctx.r3.u32);
	// addi r3,r11,28024
	ctx.r3.s64 = ctx.r11.s64 + 28024;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255EB04;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r6,r9,28000
	ctx.r6.s64 = ctx.r9.s64 + 28000;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,23660(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23660, ctx.r3.u32);
	// addi r3,r8,27980
	ctx.r3.s64 = ctx.r8.s64 + 27980;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255EB28;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lfs f3,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r8,r5,27936
	ctx.r8.s64 = ctx.r5.s64 + 27936;
	// stw r3,24372(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24372, ctx.r3.u32);
	// addi r3,r4,-21048
	ctx.r3.s64 = ctx.r4.s64 + -21048;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// lfs f1,27976(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 27976);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255EB58;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// stw r3,23548(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23548, ctx.r3.u32);
	// addi r3,r7,-21064
	ctx.r3.s64 = ctx.r7.s64 + -21064;
	// addi r8,r8,27904
	ctx.r8.s64 = ctx.r8.s64 + 27904;
	// lfs f3,6776(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6776);
	ctx.f3.f64 = double(temp.f32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// lfs f2,24108(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 24108);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255EB8C;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// addi r8,r5,27864
	ctx.r8.s64 = ctx.r5.s64 + 27864;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// stw r3,23900(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23900, ctx.r3.u32);
	// addi r3,r4,-21088
	ctx.r3.s64 = ctx.r4.s64 + -21088;
	// bl 0x822e41d0
	ctx.lr = 0x8255EBB8;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// stw r3,23520(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23520, ctx.r3.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r8,r10,27828
	ctx.r8.s64 = ctx.r10.s64 + 27828;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// addi r3,r9,-21108
	ctx.r3.s64 = ctx.r9.s64 + -21108;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8255EBE4;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// addi r8,r6,27788
	ctx.r8.s64 = ctx.r6.s64 + 27788;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r3,23872(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23872, ctx.r3.u32);
	// addi r3,r5,-21132
	ctx.r3.s64 = ctx.r5.s64 + -21132;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8255EC10;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,27748
	ctx.r6.s64 = ctx.r11.s64 + 27748;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// stw r3,24356(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24356, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r10,-21152
	ctx.r3.s64 = ctx.r10.s64 + -21152;
	// bl 0x822e4140
	ctx.lr = 0x8255EC34;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r10,r8,27708
	ctx.r10.s64 = ctx.r8.s64 + 27708;
	// fmr f5,f29
	ctx.f5.f64 = ctx.f29.f64;
	// fmr f4,f28
	ctx.f4.f64 = ctx.f28.f64;
	// stw r3,23928(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23928, ctx.r3.u32);
	// addi r3,r7,-21176
	ctx.r3.s64 = ctx.r7.s64 + -21176;
	// li r9,4096
	ctx.r9.s64 = 4096;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255EC68;
	sub_822E4260(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r10,r6,27668
	ctx.r10.s64 = ctx.r6.s64 + 27668;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r9,4096
	ctx.r9.s64 = 4096;
	// fmr f5,f29
	ctx.f5.f64 = ctx.f29.f64;
	// stw r3,23684(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23684, ctx.r3.u32);
	// addi r3,r4,-21200
	ctx.r3.s64 = ctx.r4.s64 + -21200;
	// fmr f4,f28
	ctx.f4.f64 = ctx.f28.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255EC9C;
	sub_822E4260(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lfs f3,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f3.f64 = double(temp.f32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f2,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// addi r8,r10,27612
	ctx.r8.s64 = ctx.r10.s64 + 27612;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r3,23620(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23620, ctx.r3.u32);
	// addi r3,r9,-21292
	ctx.r3.s64 = ctx.r9.s64 + -21292;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e42b0
	ctx.lr = 0x8255ECD8;
	sub_822E42B0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// fmr f5,f29
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f29.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// addi r10,r6,27568
	ctx.r10.s64 = ctx.r6.s64 + 27568;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// li r9,4096
	ctx.r9.s64 = 4096;
	// stw r3,23464(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23464, ctx.r3.u32);
	// addi r3,r5,-21268
	ctx.r3.s64 = ctx.r5.s64 + -21268;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255ED0C;
	sub_822E4260(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// fmr f5,f29
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f29.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r10,r11,27524
	ctx.r10.s64 = ctx.r11.s64 + 27524;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,24192(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24192, ctx.r3.u32);
	// addi r3,r9,-21248
	ctx.r3.s64 = ctx.r9.s64 + -21248;
	// li r9,4096
	ctx.r9.s64 = 4096;
	// bl 0x822e4260
	ctx.lr = 0x8255ED40;
	sub_822E4260(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r10,r7,27480
	ctx.r10.s64 = ctx.r7.s64 + 27480;
	// fmr f5,f29
	ctx.f5.f64 = ctx.f29.f64;
	// li r9,4096
	ctx.r9.s64 = 4096;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stw r3,23584(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23584, ctx.r3.u32);
	// addi r3,r6,-21224
	ctx.r3.s64 = ctx.r6.s64 + -21224;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255ED74;
	sub_822E4260(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,27452
	ctx.r6.s64 = ctx.r4.s64 + 27452;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24016(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24016, ctx.r3.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r3,r11,27424
	ctx.r3.s64 = ctx.r11.s64 + 27424;
	// bl 0x822e4140
	ctx.lr = 0x8255ED98;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r6,r9,27388
	ctx.r6.s64 = ctx.r9.s64 + 27388;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,24296(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24296, ctx.r3.u32);
	// addi r3,r8,-22532
	ctx.r3.s64 = ctx.r8.s64 + -22532;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255EDBC;
	sub_822E4140(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r6,27320
	ctx.r6.s64 = ctx.r6.s64 + 27320;
	// stw r3,24128(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24128, ctx.r3.u32);
	// addi r3,r5,-21004
	ctx.r3.s64 = ctx.r5.s64 + -21004;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8255EDE0;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f3,f14
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f14.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// addi r31,r11,27232
	ctx.r31.s64 = ctx.r11.s64 + 27232;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24264(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24264, ctx.r3.u32);
	// addi r3,r10,-22548
	ctx.r3.s64 = ctx.r10.s64 + -22548;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8255EE10;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,24220(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24220, ctx.r3.u32);
	// addi r3,r5,-22564
	ctx.r3.s64 = ctx.r5.s64 + -22564;
	// lfs f1,-8444(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8444);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255EE3C;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r3,24472(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24472, ctx.r3.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lfs f14,-9184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9184);
	ctx.f14.f64 = double(temp.f32);
	// addi r8,r10,27180
	ctx.r8.s64 = ctx.r10.s64 + 27180;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// addi r3,r9,27156
	ctx.r3.s64 = ctx.r9.s64 + 27156;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255EE70;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// addi r8,r6,27104
	ctx.r8.s64 = ctx.r6.s64 + 27104;
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// stw r3,23756(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23756, ctx.r3.u32);
	// addi r3,r5,27084
	ctx.r3.s64 = ctx.r5.s64 + 27084;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255EE9C;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,23760(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23760, ctx.r3.u32);
	// addi r3,r7,-22580
	ctx.r3.s64 = ctx.r7.s64 + -22580;
	// lfs f14,-9124(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9124);
	ctx.f14.f64 = double(temp.f32);
	// addi r8,r9,27036
	ctx.r8.s64 = ctx.r9.s64 + 27036;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,-8752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,124(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255EED8;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fmr f3,f14
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f14.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r8,r4,26992
	ctx.r8.s64 = ctx.r4.s64 + 26992;
	// stw r3,24280(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24280, ctx.r3.u32);
	// addi r3,r11,-22596
	ctx.r3.s64 = ctx.r11.s64 + -22596;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,11060(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 11060);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,120(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822e41d0
	ctx.lr = 0x8255EF0C;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmr f1,f14
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f14.f64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// stw r3,23368(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23368, ctx.r3.u32);
	// addi r3,r7,-22612
	ctx.r3.s64 = ctx.r7.s64 + -22612;
	// lfs f14,21304(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 21304);
	ctx.f14.f64 = double(temp.f32);
	// addi r8,r8,26944
	ctx.r8.s64 = ctx.r8.s64 + 26944;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255EF40;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f14
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f14.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r8,r4,26896
	ctx.r8.s64 = ctx.r4.s64 + 26896;
	// stw r3,23476(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23476, ctx.r3.u32);
	// addi r3,r11,-22628
	ctx.r3.s64 = ctx.r11.s64 + -22628;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,26940(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 26940);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255EF70;
	sub_822E41D0(ctx, base);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// fmr f3,f17
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f17.f64;
	// fmr f2,f15
	ctx.f2.f64 = ctx.f15.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// addi r8,r9,26816
	ctx.r8.s64 = ctx.r9.s64 + 26816;
	// stw r3,24444(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24444, ctx.r3.u32);
	// addi r3,r7,26804
	ctx.r3.s64 = ctx.r7.s64 + 26804;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8255EF9C;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r6,r4,26776
	ctx.r6.s64 = ctx.r4.s64 + 26776;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24232(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24232, ctx.r3.u32);
	// addi r3,r11,11556
	ctx.r3.s64 = ctx.r11.s64 + 11556;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// bl 0x822e4140
	ctx.lr = 0x8255EFC0;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// stw r3,24512(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24512, ctx.r3.u32);
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lfs f2,2952(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2952);
	ctx.f2.f64 = double(temp.f32);
	// addi r8,r6,26724
	ctx.r8.s64 = ctx.r6.s64 + 26724;
	// lfs f1,-29820(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -29820);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r5,26704
	ctx.r3.s64 = ctx.r5.s64 + 26704;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f3,5592(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5592);
	ctx.f3.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255EFF8;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lfs f14,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f14.f64 = double(temp.f32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lfs f1,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f1.f64 = double(temp.f32);
	// addi r8,r11,26676
	ctx.r8.s64 = ctx.r11.s64 + 26676;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f2,f22
	ctx.f2.f64 = ctx.f22.f64;
	// stw r3,24540(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24540, ctx.r3.u32);
	// addi r3,r10,26652
	ctx.r3.s64 = ctx.r10.s64 + 26652;
	// bl 0x822e41d0
	ctx.lr = 0x8255F028;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f1,f16
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f16.f64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// stw r3,23532(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23532, ctx.r3.u32);
	// addi r8,r5,26576
	ctx.r8.s64 = ctx.r5.s64 + 26576;
	// lfs f20,-23608(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -23608);
	ctx.f20.f64 = double(temp.f32);
	// addi r3,r4,26548
	ctx.r3.s64 = ctx.r4.s64 + 26548;
	// lfs f15,5320(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 5320);
	ctx.f15.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f3,f20
	ctx.f3.f64 = ctx.f20.f64;
	// fmr f2,f15
	ctx.f2.f64 = ctx.f15.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255F064;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f16
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f16.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,24476(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24476, ctx.r3.u32);
	// addi r3,r7,26528
	ctx.r3.s64 = ctx.r7.s64 + 26528;
	// addi r8,r9,26456
	ctx.r8.s64 = ctx.r9.s64 + 26456;
	// lfs f3,-12600(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12600);
	ctx.f3.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F094;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r8,r4,26408
	ctx.r8.s64 = ctx.r4.s64 + 26408;
	// stw r3,23832(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23832, ctx.r3.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// addi r3,r11,26384
	ctx.r3.s64 = ctx.r11.s64 + 26384;
	// lfs f1,-8488(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8488);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255F0C4;
	sub_822E41D0(ctx, base);
	// lfs f1,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,24172(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24172, ctx.r3.u32);
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r8,r9,26332
	ctx.r8.s64 = ctx.r9.s64 + 26332;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r3,r7,26308
	ctx.r3.s64 = ctx.r7.s64 + 26308;
	// fmr f3,f15
	ctx.f3.f64 = ctx.f15.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F0F0;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r3,23824(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23824, ctx.r3.u32);
	// addi r3,r9,26276
	ctx.r3.s64 = ctx.r9.s64 + 26276;
	// addi r10,r11,26228
	ctx.r10.s64 = ctx.r11.s64 + 26228;
	// lfs f5,-8772(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8772);
	ctx.f5.f64 = double(temp.f32);
	// li r9,16384
	ctx.r9.s64 = 16384;
	// lfs f4,14732(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 14732);
	ctx.f4.f64 = double(temp.f32);
	// bl 0x822e4260
	ctx.lr = 0x8255F12C;
	sub_822E4260(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// li r11,1
	ctx.r11.s64 = 1;
	// fmr f3,f14
	ctx.f3.f64 = ctx.f14.f64;
	// addi r6,r7,23400
	ctx.r6.s64 = ctx.r7.s64 + 23400;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// stw r11,23616(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23616, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f31,23400(r7)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r7.u32 + 23400, temp.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stfs f31,4(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,24024(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24024, ctx.r3.u32);
	// stfs f31,8(r6)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// stw r11,23852(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23852, ctx.r11.u32);
	// addi r8,r10,26192
	ctx.r8.s64 = ctx.r10.s64 + 26192;
	// addi r3,r9,26160
	ctx.r3.s64 = ctx.r9.s64 + 26160;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F184;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// li r11,0
	ctx.r11.s64 = 0;
	// fmr f3,f17
	ctx.f3.f64 = ctx.f17.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// stw r3,24536(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24536, ctx.r3.u32);
	// addi r8,r6,26116
	ctx.r8.s64 = ctx.r6.s64 + 26116;
	// stw r11,24460(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24460, ctx.r11.u32);
	// addi r3,r5,26076
	ctx.r3.s64 = ctx.r5.s64 + 26076;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F1BC;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,26048
	ctx.r6.s64 = ctx.r11.s64 + 26048;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,23892(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23892, ctx.r3.u32);
	// addi r3,r10,-22648
	ctx.r3.s64 = ctx.r10.s64 + -22648;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255F1E0;
	sub_822E4140(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r8,r6,26004
	ctx.r8.s64 = ctx.r6.s64 + 26004;
	// stw r3,24428(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24428, ctx.r3.u32);
	// addi r3,r5,-22672
	ctx.r3.s64 = ctx.r5.s64 + -22672;
	// lfs f1,26044(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 26044);
	ctx.f1.f64 = double(temp.f32);
	// li r7,4097
	ctx.r7.s64 = 4097;
	// bl 0x822e41d0
	ctx.lr = 0x8255F210;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// stw r3,23372(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23372, ctx.r3.u32);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,25956
	ctx.r8.s64 = ctx.r11.s64 + 25956;
	// addi r3,r10,-22700
	ctx.r3.s64 = ctx.r10.s64 + -22700;
	// li r7,4097
	ctx.r7.s64 = 4097;
	// lfs f1,26000(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26000);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255F240;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r6,25912
	ctx.r8.s64 = ctx.r6.s64 + 25912;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,23352(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23352, ctx.r3.u32);
	// addi r3,r5,-22728
	ctx.r3.s64 = ctx.r5.s64 + -22728;
	// li r7,4097
	ctx.r7.s64 = 4097;
	// bl 0x822e41d0
	ctx.lr = 0x8255F26C;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f5,f29
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f29.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// stw r3,23452(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23452, ctx.r3.u32);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lfs f2,25908(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 25908);
	ctx.f2.f64 = double(temp.f32);
	// addi r10,r7,25856
	ctx.r10.s64 = ctx.r7.s64 + 25856;
	// addi r3,r6,-22752
	ctx.r3.s64 = ctx.r6.s64 + -22752;
	// lfs f3,25904(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 25904);
	ctx.f3.f64 = double(temp.f32);
	// li r9,4097
	ctx.r9.s64 = 4097;
	// lfs f1,25900(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 25900);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e4260
	ctx.lr = 0x8255F2AC;
	sub_822E4260(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f4,f31
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f31.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f5,f29
	ctx.f5.f64 = ctx.f29.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r3,23344(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23344, ctx.r3.u32);
	// addi r3,r9,-22780
	ctx.r3.s64 = ctx.r9.s64 + -22780;
	// lfs f20,1672(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 1672);
	ctx.f20.f64 = double(temp.f32);
	// addi r10,r10,25804
	ctx.r10.s64 = ctx.r10.s64 + 25804;
	// li r9,4097
	ctx.r9.s64 = 4097;
	// lfs f2,25852(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 25852);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f20
	ctx.f3.f64 = ctx.f20.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255F2EC;
	sub_822E4260(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f3,f24
	ctx.f3.f64 = ctx.f24.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// stw r3,23644(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23644, ctx.r3.u32);
	// addi r3,r5,-22808
	ctx.r3.s64 = ctx.r5.s64 + -22808;
	// li r7,4097
	ctx.r7.s64 = 4097;
	// lfs f1,9776(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255F318;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r10,25760
	ctx.r8.s64 = ctx.r10.s64 + 25760;
	// stw r3,24140(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24140, ctx.r3.u32);
	// addi r3,r9,-22836
	ctx.r3.s64 = ctx.r9.s64 + -22836;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,-8312(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8312);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255F348;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r3,24532(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24532, ctx.r3.u32);
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lfs f1,25756(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 25756);
	ctx.f1.f64 = double(temp.f32);
	// addi r8,r6,25712
	ctx.r8.s64 = ctx.r6.s64 + 25712;
	// addi r3,r5,-22864
	ctx.r3.s64 = ctx.r5.s64 + -22864;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8255F378;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r10,25660
	ctx.r8.s64 = ctx.r10.s64 + 25660;
	// stw r3,24196(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24196, ctx.r3.u32);
	// addi r3,r9,-22896
	ctx.r3.s64 = ctx.r9.s64 + -22896;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,25708(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 25708);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255F3A8;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f5,f29
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f29.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// stw r3,23964(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23964, ctx.r3.u32);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r10,r4,25604
	ctx.r10.s64 = ctx.r4.s64 + 25604;
	// lfs f3,25656(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 25656);
	ctx.f3.f64 = double(temp.f32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f2,-28084(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -28084);
	ctx.f2.f64 = double(temp.f32);
	// addi r3,r3,-22924
	ctx.r3.s64 = ctx.r3.s64 + -22924;
	// lfs f1,25652(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 25652);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e4260
	ctx.lr = 0x8255F3E8;
	sub_822E4260(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f3,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r10,r10,25556
	ctx.r10.s64 = ctx.r10.s64 + 25556;
	// fmr f5,f29
	ctx.f5.f64 = ctx.f29.f64;
	// stw r3,23540(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23540, ctx.r3.u32);
	// addi r3,r9,-22952
	ctx.r3.s64 = ctx.r9.s64 + -22952;
	// li r9,1
	ctx.r9.s64 = 1;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// bl 0x822e4260
	ctx.lr = 0x8255F41C;
	sub_822E4260(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r6,25508
	ctx.r8.s64 = ctx.r6.s64 + 25508;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,23796(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23796, ctx.r3.u32);
	// addi r3,r5,-22980
	ctx.r3.s64 = ctx.r5.s64 + -22980;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8255F448;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// addi r8,r11,25460
	ctx.r8.s64 = ctx.r11.s64 + 25460;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,24000(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24000, ctx.r3.u32);
	// addi r3,r10,-23004
	ctx.r3.s64 = ctx.r10.s64 + -23004;
	// bl 0x822e41d0
	ctx.lr = 0x8255F474;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lfs f3,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f3.f64 = double(temp.f32);
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// addi r8,r8,25404
	ctx.r8.s64 = ctx.r8.s64 + 25404;
	// stw r3,24284(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24284, ctx.r3.u32);
	// addi r3,r7,25436
	ctx.r3.s64 = ctx.r7.s64 + 25436;
	// li r7,4097
	ctx.r7.s64 = 4097;
	// bl 0x822e41d0
	ctx.lr = 0x8255F4A0;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r6,r4,25376
	ctx.r6.s64 = ctx.r4.s64 + 25376;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,24520(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24520, ctx.r3.u32);
	// addi r3,r11,25356
	ctx.r3.s64 = ctx.r11.s64 + 25356;
	// li r5,20480
	ctx.r5.s64 = 20480;
	// bl 0x822e4140
	ctx.lr = 0x8255F4C4;
	sub_822E4140(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// stw r3,23968(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23968, ctx.r3.u32);
	// addi r3,r7,25336
	ctx.r3.s64 = ctx.r7.s64 + 25336;
	// addi r8,r8,25308
	ctx.r8.s64 = ctx.r8.s64 + 25308;
	// lfs f1,-10932(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -10932);
	ctx.f1.f64 = double(temp.f32);
	// li r7,20480
	ctx.r7.s64 = 20480;
	// bl 0x822e41d0
	ctx.lr = 0x8255F4F4;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lfs f1,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f1.f64 = double(temp.f32);
	// lis r4,-32250
	ctx.r4.s64 = -2113536000;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r3,23360(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23360, ctx.r3.u32);
	// addi r8,r11,25280
	ctx.r8.s64 = ctx.r11.s64 + 25280;
	// lfs f26,12564(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12564);
	ctx.f26.f64 = double(temp.f32);
	// addi r3,r10,25260
	ctx.r3.s64 = ctx.r10.s64 + 25260;
	// lfs f22,-17756(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -17756);
	ctx.f22.f64 = double(temp.f32);
	// li r7,20480
	ctx.r7.s64 = 20480;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// fmr f2,f22
	ctx.f2.f64 = ctx.f22.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255F530;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f26
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f26.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f22
	ctx.f2.f64 = ctx.f22.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r8,r5,25228
	ctx.r8.s64 = ctx.r5.s64 + 25228;
	// stw r3,24396(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24396, ctx.r3.u32);
	// li r7,20480
	ctx.r7.s64 = 20480;
	// addi r3,r4,25208
	ctx.r3.s64 = ctx.r4.s64 + 25208;
	// lfs f1,25256(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 25256);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8255F560;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lfs f2,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f2.f64 = double(temp.f32);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// addi r8,r10,25188
	ctx.r8.s64 = ctx.r10.s64 + 25188;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,20480
	ctx.r7.s64 = 20480;
	// stw r3,24464(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24464, ctx.r3.u32);
	// addi r3,r9,25168
	ctx.r3.s64 = ctx.r9.s64 + 25168;
	// bl 0x822e41d0
	ctx.lr = 0x8255F58C;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// stw r3,23908(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23908, ctx.r3.u32);
	// addi r8,r6,25140
	ctx.r8.s64 = ctx.r6.s64 + 25140;
	// lfs f26,15120(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 15120);
	ctx.f26.f64 = double(temp.f32);
	// addi r3,r5,25120
	ctx.r3.s64 = ctx.r5.s64 + 25120;
	// li r7,20480
	ctx.r7.s64 = 20480;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255F5C0;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// addi r8,r11,25092
	ctx.r8.s64 = ctx.r11.s64 + 25092;
	// stw r3,23448(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23448, ctx.r3.u32);
	// addi r3,r10,25072
	ctx.r3.s64 = ctx.r10.s64 + 25072;
	// li r7,20480
	ctx.r7.s64 = 20480;
	// bl 0x822e41d0
	ctx.lr = 0x8255F5EC;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r31,r8,25052
	ctx.r31.s64 = ctx.r8.s64 + 25052;
	// li r6,4
	ctx.r6.s64 = 4;
	// stw r3,24288(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24288, ctx.r3.u32);
	// addi r3,r7,25036
	ctx.r3.s64 = ctx.r7.s64 + 25036;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255F61C;
	sub_822E4188(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r30,r5,25008
	ctx.r30.s64 = ctx.r5.s64 + 25008;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24316(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24316, ctx.r3.u32);
	// addi r3,r4,24992
	ctx.r3.s64 = ctx.r4.s64 + 24992;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255F64C;
	sub_822E4188(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// addi r29,r10,24968
	ctx.r29.s64 = ctx.r10.s64 + 24968;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24132, ctx.r3.u32);
	// addi r3,r9,24960
	ctx.r3.s64 = ctx.r9.s64 + 24960;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8255F67C;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r28,r7,24936
	ctx.r28.s64 = ctx.r7.s64 + 24936;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,23692(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23692, ctx.r3.u32);
	// addi r3,r6,24928
	ctx.r3.s64 = ctx.r6.s64 + 24928;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8255F6AC;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f6,f30
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f30.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// addi r27,r5,24908
	ctx.r27.s64 = ctx.r5.s64 + 24908;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// li r10,16384
	ctx.r10.s64 = 16384;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// stw r3,24032(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24032, ctx.r3.u32);
	// addi r3,r11,24896
	ctx.r3.s64 = ctx.r11.s64 + 24896;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e42b0
	ctx.lr = 0x8255F6E8;
	sub_822E42B0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r11,24336(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24336, ctx.r11.u32);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r9,24880
	ctx.r3.s64 = ctx.r9.s64 + 24880;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255F714;
	sub_822E4188(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// stw r11,24056(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24056, ctx.r11.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,24872
	ctx.r3.s64 = ctx.r6.s64 + 24872;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255F740;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r4,24864
	ctx.r3.s64 = ctx.r4.s64 + 24864;
	// stw r11,24040(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24040, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F76C;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f6,f30
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f30.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// addi r3,r8,24852
	ctx.r3.s64 = ctx.r8.s64 + 24852;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// li r10,16384
	ctx.r10.s64 = 16384;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r11,24340(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24340, ctx.r11.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// bl 0x822e42b0
	ctx.lr = 0x8255F7A4;
	sub_822E42B0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,23608(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23608, ctx.r3.u32);
	// addi r3,r6,24836
	ctx.r3.s64 = ctx.r6.s64 + 24836;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x822e4188
	ctx.lr = 0x8255F7CC;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r5,24828
	ctx.r3.s64 = ctx.r5.s64 + 24828;
	// stw r11,23500(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23500, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F7F8;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r9,24820
	ctx.r3.s64 = ctx.r9.s64 + 24820;
	// stw r11,23948(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23948, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F824;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f6,f30
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f30.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// addi r3,r7,24808
	ctx.r3.s64 = ctx.r7.s64 + 24808;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// li r10,16384
	ctx.r10.s64 = 16384;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r11,23896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23896, ctx.r11.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// bl 0x822e42b0
	ctx.lr = 0x8255F85C;
	sub_822E42B0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// stw r3,24036(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24036, ctx.r3.u32);
	// addi r3,r5,24792
	ctx.r3.s64 = ctx.r5.s64 + 24792;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255F884;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r3,-32246
	ctx.r3.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r3,24784
	ctx.r3.s64 = ctx.r3.s64 + 24784;
	// stw r11,24348(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24348, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F8B0;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// addi r3,r9,24776
	ctx.r3.s64 = ctx.r9.s64 + 24776;
	// stw r11,23712(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23712, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F8DC;
	sub_822E41D0(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f6,f30
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f30.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// addi r3,r7,24764
	ctx.r3.s64 = ctx.r7.s64 + 24764;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// li r10,16384
	ctx.r10.s64 = 16384;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r11,24496(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24496, ctx.r11.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e42b0
	ctx.lr = 0x8255F914;
	sub_822E42B0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,23720(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23720, ctx.r3.u32);
	// addi r3,r5,24744
	ctx.r3.s64 = ctx.r5.s64 + 24744;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255F93C;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r8,r11,24712
	ctx.r8.s64 = ctx.r11.s64 + 24712;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24292(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24292, ctx.r3.u32);
	// addi r3,r10,24688
	ctx.r3.s64 = ctx.r10.s64 + 24688;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255F968;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r8,24640
	ctx.r8.s64 = ctx.r8.s64 + 24640;
	// stw r3,24344(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24344, ctx.r3.u32);
	// addi r3,r7,24672
	ctx.r3.s64 = ctx.r7.s64 + 24672;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F994;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// stw r3,24260(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24260, ctx.r3.u32);
	// addi r8,r5,24608
	ctx.r8.s64 = ctx.r5.s64 + 24608;
	// addi r3,r4,24592
	ctx.r3.s64 = ctx.r4.s64 + 24592;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255F9C0;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f6,f30
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f30.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// addi r7,r9,24568
	ctx.r7.s64 = ctx.r9.s64 + 24568;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r11,23976(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23976, ctx.r11.u32);
	// addi r3,r8,24548
	ctx.r3.s64 = ctx.r8.s64 + 24548;
	// li r10,16384
	ctx.r10.s64 = 16384;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e42b0
	ctx.lr = 0x8255FA00;
	sub_822E42B0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// stw r3,23888(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23888, ctx.r3.u32);
	// addi r6,r5,24524
	ctx.r6.s64 = ctx.r5.s64 + 24524;
	// addi r3,r4,24500
	ctx.r3.s64 = ctx.r4.s64 + 24500;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255FA24;
	sub_822E4140(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r8,r10,24480
	ctx.r8.s64 = ctx.r10.s64 + 24480;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,23444(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23444, ctx.r3.u32);
	// addi r3,r9,-20412
	ctx.r3.s64 = ctx.r9.s64 + -20412;
	// li r6,50
	ctx.r6.s64 = 50;
	// li r5,-50
	ctx.r5.s64 = -50;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255FA50;
	sub_822E4188(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// li r5,-50
	ctx.r5.s64 = -50;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,23788(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23788, ctx.r3.u32);
	// addi r8,r7,24460
	ctx.r8.s64 = ctx.r7.s64 + 24460;
	// addi r3,r6,-20432
	ctx.r3.s64 = ctx.r6.s64 + -20432;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r6,50
	ctx.r6.s64 = 50;
	// bl 0x822e4188
	ctx.lr = 0x8255FA7C;
	sub_822E4188(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,24432
	ctx.r8.s64 = ctx.r4.s64 + 24432;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,23484(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23484, ctx.r3.u32);
	// addi r3,r11,27972
	ctx.r3.s64 = ctx.r11.s64 + 27972;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8255FAA8;
	sub_822E4188(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// addi r8,r9,24392
	ctx.r8.s64 = ctx.r9.s64 + 24392;
	// stw r3,23816(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23816, ctx.r3.u32);
	// addi r3,r7,24412
	ctx.r3.s64 = ctx.r7.s64 + 24412;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FAD4;
	sub_822E41D0(ctx, base);
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f3,f19
	ctx.f3.f64 = ctx.f19.f64;
	// addi r8,r5,24368
	ctx.r8.s64 = ctx.r5.s64 + 24368;
	// stw r3,23780(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23780, ctx.r3.u32);
	// addi r3,r4,24344
	ctx.r3.s64 = ctx.r4.s64 + 24344;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FB00;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r3,24044(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24044, ctx.r3.u32);
	// addi r3,r7,24320
	ctx.r3.s64 = ctx.r7.s64 + 24320;
	// lfs f28,15608(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 15608);
	ctx.f28.f64 = double(temp.f32);
	// addi r8,r9,24296
	ctx.r8.s64 = ctx.r9.s64 + 24296;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255FB34;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// addi r8,r4,24272
	ctx.r8.s64 = ctx.r4.s64 + 24272;
	// stw r3,24096(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24096, ctx.r3.u32);
	// addi r3,r11,24252
	ctx.r3.s64 = ctx.r11.s64 + 24252;
	// lfs f27,24292(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 24292);
	ctx.f27.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8255FB68;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r9,24204
	ctx.r8.s64 = ctx.r9.s64 + 24204;
	// stw r3,23676(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23676, ctx.r3.u32);
	// addi r3,r7,24228
	ctx.r3.s64 = ctx.r7.s64 + 24228;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FB94;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,24184
	ctx.r8.s64 = ctx.r5.s64 + 24184;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24324(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24324, ctx.r3.u32);
	// addi r3,r4,24164
	ctx.r3.s64 = ctx.r4.s64 + 24164;
	// bl 0x822e41d0
	ctx.lr = 0x8255FBC0;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r10,24144
	ctx.r8.s64 = ctx.r10.s64 + 24144;
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24364(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24364, ctx.r3.u32);
	// addi r3,r9,24124
	ctx.r3.s64 = ctx.r9.s64 + 24124;
	// bl 0x822e41d0
	ctx.lr = 0x8255FBEC;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r8,r6,24100
	ctx.r8.s64 = ctx.r6.s64 + 24100;
	// fmr f3,f19
	ctx.f3.f64 = ctx.f19.f64;
	// stw r3,24480(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24480, ctx.r3.u32);
	// addi r3,r5,24076
	ctx.r3.s64 = ctx.r5.s64 + 24076;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FC18;
	sub_822E41D0(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// addi r8,r11,24052
	ctx.r8.s64 = ctx.r11.s64 + 24052;
	// stw r3,23560(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23560, ctx.r3.u32);
	// addi r3,r10,24028
	ctx.r3.s64 = ctx.r10.s64 + 24028;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FC44;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// addi r8,r8,23988
	ctx.r8.s64 = ctx.r8.s64 + 23988;
	// stw r3,24384(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24384, ctx.r3.u32);
	// addi r3,r7,24008
	ctx.r3.s64 = ctx.r7.s64 + 24008;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FC70;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// addi r8,r5,23964
	ctx.r8.s64 = ctx.r5.s64 + 23964;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24028(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24028, ctx.r3.u32);
	// addi r3,r4,23940
	ctx.r3.s64 = ctx.r4.s64 + 23940;
	// bl 0x822e41d0
	ctx.lr = 0x8255FC9C;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r10,23920
	ctx.r8.s64 = ctx.r10.s64 + 23920;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,23436(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23436, ctx.r3.u32);
	// addi r3,r9,23900
	ctx.r3.s64 = ctx.r9.s64 + 23900;
	// bl 0x822e41d0
	ctx.lr = 0x8255FCC8;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r6,23880
	ctx.r8.s64 = ctx.r6.s64 + 23880;
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// stw r3,24116(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24116, ctx.r3.u32);
	// addi r3,r5,23860
	ctx.r3.s64 = ctx.r5.s64 + 23860;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FCF4;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r8,r11,23836
	ctx.r8.s64 = ctx.r11.s64 + 23836;
	// fmr f3,f19
	ctx.f3.f64 = ctx.f19.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24104(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24104, ctx.r3.u32);
	// addi r3,r10,23812
	ctx.r3.s64 = ctx.r10.s64 + 23812;
	// bl 0x822e41d0
	ctx.lr = 0x8255FD20;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// addi r8,r8,23764
	ctx.r8.s64 = ctx.r8.s64 + 23764;
	// stw r3,23860(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23860, ctx.r3.u32);
	// addi r3,r7,23788
	ctx.r3.s64 = ctx.r7.s64 + 23788;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FD4C;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r5,23744
	ctx.r8.s64 = ctx.r5.s64 + 23744;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24432(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24432, ctx.r3.u32);
	// addi r3,r4,23724
	ctx.r3.s64 = ctx.r4.s64 + 23724;
	// bl 0x822e41d0
	ctx.lr = 0x8255FD78;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r10,23700
	ctx.r8.s64 = ctx.r10.s64 + 23700;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,23884(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23884, ctx.r3.u32);
	// addi r3,r9,23676
	ctx.r3.s64 = ctx.r9.s64 + 23676;
	// bl 0x822e41d0
	ctx.lr = 0x8255FDA4;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// addi r8,r6,23656
	ctx.r8.s64 = ctx.r6.s64 + 23656;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,23992(r7)
	PPC_STORE_U32(ctx.r7.u32 + 23992, ctx.r3.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// addi r3,r5,23636
	ctx.r3.s64 = ctx.r5.s64 + 23636;
	// bl 0x822e41d0
	ctx.lr = 0x8255FDD0;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r11,23616
	ctx.r8.s64 = ctx.r11.s64 + 23616;
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,24380(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24380, ctx.r3.u32);
	// addi r3,r10,23596
	ctx.r3.s64 = ctx.r10.s64 + 23596;
	// bl 0x822e41d0
	ctx.lr = 0x8255FDFC;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// fmr f3,f19
	ctx.f3.f64 = ctx.f19.f64;
	// addi r8,r8,23548
	ctx.r8.s64 = ctx.r8.s64 + 23548;
	// stw r3,23364(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23364, ctx.r3.u32);
	// addi r3,r7,23572
	ctx.r3.s64 = ctx.r7.s64 + 23572;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FE28;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r5,23524
	ctx.r8.s64 = ctx.r5.s64 + 23524;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,23340(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23340, ctx.r3.u32);
	// addi r3,r4,23500
	ctx.r3.s64 = ctx.r4.s64 + 23500;
	// bl 0x822e41d0
	ctx.lr = 0x8255FE54;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r10,23480
	ctx.r8.s64 = ctx.r10.s64 + 23480;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,23600(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23600, ctx.r3.u32);
	// addi r3,r9,23460
	ctx.r3.s64 = ctx.r9.s64 + 23460;
	// bl 0x822e41d0
	ctx.lr = 0x8255FE80;
	sub_822E41D0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r6,23436
	ctx.r8.s64 = ctx.r6.s64 + 23436;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stw r3,24404(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24404, ctx.r3.u32);
	// addi r3,r5,23412
	ctx.r3.s64 = ctx.r5.s64 + 23412;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FEAC;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r3,24420(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24420, ctx.r3.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r8,r11,23392
	ctx.r8.s64 = ctx.r11.s64 + 23392;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r10,23372
	ctx.r3.s64 = ctx.r10.s64 + 23372;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8255FED8;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// addi r6,r8,23356
	ctx.r6.s64 = ctx.r8.s64 + 23356;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// stw r3,23740(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23740, ctx.r3.u32);
	// addi r3,r7,23336
	ctx.r3.s64 = ctx.r7.s64 + 23336;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255FEFC;
	sub_822E4140(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// addi r3,r5,23320
	ctx.r3.s64 = ctx.r5.s64 + 23320;
	// stw r11,24080(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24080, ctx.r11.u32);
	// addi r6,r4,23308
	ctx.r6.s64 = ctx.r4.s64 + 23308;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8255FF24;
	sub_822E4140(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// addi r6,r10,23284
	ctx.r6.s64 = ctx.r10.s64 + 23284;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// stw r3,24120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24120, ctx.r3.u32);
	// addi r3,r9,23264
	ctx.r3.s64 = ctx.r9.s64 + 23264;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8255FF48;
	sub_822E4140(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r7,23224
	ctx.r6.s64 = ctx.r7.s64 + 23224;
	// stw r3,24456(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24456, ctx.r3.u32);
	// addi r3,r5,23248
	ctx.r3.s64 = ctx.r5.s64 + 23248;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// bl 0x822e4140
	ctx.lr = 0x8255FF6C;
	sub_822E4140(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r8,r11,23168
	ctx.r8.s64 = ctx.r11.s64 + 23168;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,23772(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23772, ctx.r3.u32);
	// addi r3,r10,23136
	ctx.r3.s64 = ctx.r10.s64 + 23136;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,96
	ctx.r4.s64 = 96;
	// bl 0x822e4188
	ctx.lr = 0x8255FF98;
	sub_822E4188(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fmr f2,f18
	ctx.f2.f64 = ctx.f18.f64;
	// addi r31,r8,23064
	ctx.r31.s64 = ctx.r8.s64 + 23064;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// stw r3,23924(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23924, ctx.r3.u32);
	// addi r3,r7,23044
	ctx.r3.s64 = ctx.r7.s64 + 23044;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8255FFC8;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f2,f18
	ctx.f2.f64 = ctx.f18.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r5,23024
	ctx.r3.s64 = ctx.r5.s64 + 23024;
	// stw r11,23480(r6)
	PPC_STORE_U32(ctx.r6.u32 + 23480, ctx.r11.u32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8255FFF4;
	sub_822E41D0(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// fmr f3,f25
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f25.f64;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// stw r3,24416(r4)
	PPC_STORE_U32(ctx.r4.u32 + 24416, ctx.r3.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r8,r11,22996
	ctx.r8.s64 = ctx.r11.s64 + 22996;
	// fmr f2,f18
	ctx.f2.f64 = ctx.f18.f64;
	// addi r3,r10,22976
	ctx.r3.s64 = ctx.r10.s64 + 22976;
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x82560020;
	sub_822E41D0(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// stw r3,23764(r9)
	PPC_STORE_U32(ctx.r9.u32 + 23764, ctx.r3.u32);
	// bl 0x822e3290
	ctx.lr = 0x8256002C;
	sub_822E3290(ctx, base);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// addi r3,r7,20252
	ctx.r3.s64 = ctx.r7.s64 + 20252;
	// addi r8,r8,22944
	ctx.r8.s64 = ctx.r8.s64 + 22944;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x82560050;
	sub_822E4188(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r6,r4,22916
	ctx.r6.s64 = ctx.r4.s64 + 22916;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,24368(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24368, ctx.r3.u32);
	// addi r3,r11,-7684
	ctx.r3.s64 = ctx.r11.s64 + -7684;
	// li r5,72
	ctx.r5.s64 = 72;
	// bl 0x822e4140
	ctx.lr = 0x82560074;
	sub_822E4140(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r6,r9,-7896
	ctx.r6.s64 = ctx.r9.s64 + -7896;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,17544(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17544, ctx.r3.u32);
	// addi r3,r8,-7908
	ctx.r3.s64 = ctx.r8.s64 + -7908;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x82560098;
	sub_822E4140(ctx, base);
	// lis r7,-31945
	ctx.r7.s64 = -2093547520;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// addi r31,r6,22900
	ctx.r31.s64 = ctx.r6.s64 + 22900;
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r3,16728(r7)
	PPC_STORE_U32(ctx.r7.u32 + 16728, ctx.r3.u32);
	// addi r3,r5,22884
	ctx.r3.s64 = ctx.r5.s64 + 22884;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,33
	ctx.r7.s64 = 33;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x825600C8;
	sub_822E4188(ctx, base);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// stw r3,23876(r4)
	PPC_STORE_U32(ctx.r4.u32 + 23876, ctx.r3.u32);
	// addi r30,r11,22856
	ctx.r30.s64 = ctx.r11.s64 + 22856;
	// addi r3,r7,22840
	ctx.r3.s64 = ctx.r7.s64 + 22840;
	// lfs f28,19992(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19992);
	ctx.f28.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lfs f27,16256(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16256);
	ctx.f27.f64 = double(temp.f32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82560108;
	sub_822E41D0(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// addi r29,r5,22812
	ctx.r29.s64 = ctx.r5.s64 + 22812;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// stw r3,24200(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24200, ctx.r3.u32);
	// addi r3,r4,22796
	ctx.r3.s64 = ctx.r4.s64 + 22796;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// bl 0x822e41d0
	ctx.lr = 0x82560138;
	sub_822E41D0(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r11,23724(r10)
	PPC_STORE_U32(ctx.r10.u32 + 23724, ctx.r11.u32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,22776
	ctx.r3.s64 = ctx.r9.s64 + 22776;
	// li r7,33
	ctx.r7.s64 = 33;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x82560164;
	sub_822E4188(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r6,22760
	ctx.r3.s64 = ctx.r6.s64 + 22760;
	// stw r11,24180(r7)
	PPC_STORE_U32(ctx.r7.u32 + 24180, ctx.r11.u32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x82560190;
	sub_822E41D0(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r4,-32246
	ctx.r4.s64 = -2113273856;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// addi r3,r4,22744
	ctx.r3.s64 = ctx.r4.s64 + 22744;
	// stw r11,23640(r5)
	PPC_STORE_U32(ctx.r5.u32 + 23640, ctx.r11.u32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x825601BC;
	sub_822E41D0(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f5,f29
	ctx.f5.f64 = ctx.f29.f64;
	// addi r10,r10,22724
	ctx.r10.s64 = ctx.r10.s64 + 22724;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stw r3,23412(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23412, ctx.r3.u32);
	// addi r3,r9,-23168
	ctx.r3.s64 = ctx.r9.s64 + -23168;
	// li r9,4096
	ctx.r9.s64 = 4096;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e4260
	ctx.lr = 0x825601F0;
	sub_822E4260(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// stw r3,24328(r8)
	PPC_STORE_U32(ctx.r8.u32 + 24328, ctx.r3.u32);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8abc
	ctx.lr = 0x82560204;
	__restfpr_14(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82560208"))) PPC_WEAK_FUNC(sub_82560208);
PPC_FUNC_IMPL(__imp__sub_82560208) {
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
	// lbz r11,11(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82560234
	if (!cr6.eq) goto loc_82560234;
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
loc_82560234:
	// bl 0x822e3280
	ctx.lr = 0x82560238;
	sub_822E3280(ctx, base);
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

__attribute__((alias("__imp__sub_8256024C"))) PPC_WEAK_FUNC(sub_8256024C);
PPC_FUNC_IMPL(__imp__sub_8256024C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82560250"))) PPC_WEAK_FUNC(sub_82560250);
PPC_FUNC_IMPL(__imp__sub_82560250) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r10,r11,24544
	ctx.r10.s64 = r11.s64 + 24544;
	// addis r11,r10,23
	r11.s64 = ctx.r10.s64 + 1507328;
	// beq cr6,0x82560270
	if (cr6.eq) goto loc_82560270;
	// addi r11,r11,14532
	r11.s64 = r11.s64 + 14532;
	// b 0x82560274
	goto loc_82560274;
loc_82560270:
	// addi r11,r11,14536
	r11.s64 = r11.s64 + 14536;
loc_82560274:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82560278:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stwcx. r8,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82560278
	if (!cr0.eq) goto loc_82560278;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// cmplwi cr6,r3,1024
	cr6.compare<uint32_t>(ctx.r3.u32, 1024, ctx.xer);
	// bltlr cr6
	if (cr6.lt) return;
	// li r10,1024
	ctx.r10.s64 = 1024;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825602AC"))) PPC_WEAK_FUNC(sub_825602AC);
PPC_FUNC_IMPL(__imp__sub_825602AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825602B0"))) PPC_WEAK_FUNC(sub_825602B0);
PPC_FUNC_IMPL(__imp__sub_825602B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r11,r11,24544
	r11.s64 = r11.s64 + 24544;
	// addis r10,r11,25
	ctx.r10.s64 = r11.s64 + 1638400;
	// addi r5,r10,-25396
	ctx.r5.s64 = ctx.r10.s64 + -25396;
loc_825602C4:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r5
	reserved.u32 = *(uint32_t*)(base + ctx.r5.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// add r8,r6,r9
	ctx.r8.u64 = ctx.r6.u64 + ctx.r9.u64;
	// stwcx. r8,0,r5
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r5.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825602c4
	if (!cr0.eq) goto loc_825602C4;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// cmplwi cr6,r3,512
	cr6.compare<uint32_t>(ctx.r3.u32, 512, ctx.xer);
	// bltlr cr6
	if (cr6.lt) return;
	// lis r10,24
	ctx.r10.s64 = 1572864;
	// li r9,512
	ctx.r9.s64 = 512;
	// ori r8,r10,40140
	ctx.r8.u64 = ctx.r10.u64 | 40140;
	// stwx r9,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82560300"))) PPC_WEAK_FUNC(sub_82560300);
PPC_FUNC_IMPL(__imp__sub_82560300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mulli r10,r3,60
	ctx.r10.s64 = ctx.r3.s64 * 60;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r11,464(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 464);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256031C"))) PPC_WEAK_FUNC(sub_8256031C);
PPC_FUNC_IMPL(__imp__sub_8256031C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82560320"))) PPC_WEAK_FUNC(sub_82560320);
PPC_FUNC_IMPL(__imp__sub_82560320) {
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
	ctx.lr = 0x82560328;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lwz r11,23556(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23556);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825603d4
	if (cr6.eq) goto loc_825603D4;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23576(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23576);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825603d4
	if (cr6.eq) goto loc_825603D4;
	// lwz r11,48(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825603d4
	if (cr6.eq) goto loc_825603D4;
	// bl 0x825602b0
	ctx.lr = 0x82560374;
	sub_825602B0(ctx, base);
	// cmplwi cr6,r3,512
	cr6.compare<uint32_t>(ctx.r3.u32, 512, ctx.xer);
	// bge cr6,0x825603d4
	if (!cr6.lt) goto loc_825603D4;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r10,24544
	ctx.r9.s64 = ctx.r10.s64 + 24544;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// addis r10,r9,25
	ctx.r10.s64 = ctx.r9.s64 + 1638400;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-25392
	ctx.r10.s64 = ctx.r10.s64 + -25392;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
	// sth r7,2(r31)
	PPC_STORE_U16(r31.u32 + 2, ctx.r7.u16);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// bl 0x822deb08
	ctx.lr = 0x825603CC;
	sub_822DEB08(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// sth r6,0(r31)
	PPC_STORE_U16(r31.u32 + 0, ctx.r6.u16);
loc_825603D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825603DC"))) PPC_WEAK_FUNC(sub_825603DC);
PPC_FUNC_IMPL(__imp__sub_825603DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825603E0"))) PPC_WEAK_FUNC(sub_825603E0);
PPC_FUNC_IMPL(__imp__sub_825603E0) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x825603E8;
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// lwz r11,23556(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23556);
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825606d8
	if (cr6.eq) goto loc_825606D8;
	// bl 0x8234d848
	ctx.lr = 0x82560424;
	sub_8234D848(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82560458
	if (cr6.eq) goto loc_82560458;
	// bl 0x82308918
	ctx.lr = 0x82560434;
	sub_82308918(ctx, base);
	// subf r11,r31,r3
	r11.s64 = ctx.r3.s64 - r31.s64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fmuls f31,f12,f0
	f31.f64 = double(float(ctx.f12.f64 * f0.f64));
loc_82560458:
	// rlwinm r11,r24,0,29,29
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256056c
	if (!cr6.eq) goto loc_8256056C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8253f548
	ctx.lr = 0x8256046C;
	sub_8253F548(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8256056c
	if (!cr6.eq) goto loc_8256056C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822f0310
	ctx.lr = 0x8256047C;
	sub_822F0310(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8256056c
	if (!cr6.eq) goto loc_8256056C;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822ee648
	ctx.lr = 0x8256048C;
	sub_822EE648(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8256056c
	if (!cr6.eq) goto loc_8256056C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82560250
	ctx.lr = 0x825604A0;
	sub_82560250(ctx, base);
	// cmplwi cr6,r3,1024
	cr6.compare<uint32_t>(ctx.r3.u32, 1024, ctx.xer);
	// bge cr6,0x825606d8
	if (!cr6.lt) goto loc_825606D8;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,24544
	ctx.r9.s64 = ctx.r10.s64 + 24544;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// addis r11,r9,23
	r11.s64 = ctx.r9.s64 + 1507328;
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r11,14540
	r11.s64 = r11.s64 + 14540;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x822f0318
	ctx.lr = 0x825604D4;
	sub_822F0318(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r28,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r28.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r27,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r27.u32);
	// sth r25,46(r31)
	PPC_STORE_U16(r31.u32 + 46, r25.u16);
	// bl 0x823011a8
	ctx.lr = 0x825604EC;
	sub_823011A8(ctx, base);
	// stw r3,52(r31)
	PPC_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fd9d0
	ctx.lr = 0x825604F8;
	sub_822FD9D0(ctx, base);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x8218b048
	ctx.lr = 0x82560508;
	sub_8218B048(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8218b068
	ctx.lr = 0x82560514;
	sub_8218B068(ctx, base);
	// addi r4,r31,12
	ctx.r4.s64 = r31.s64 + 12;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822deb08
	ctx.lr = 0x82560520;
	sub_822DEB08(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// stfs f30,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lfs f0,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,60(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f11,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,64(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// sth r24,44(r31)
	PPC_STORE_U16(r31.u32 + 44, r24.u16);
	// stfs f31,68(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// sth r4,2(r31)
	PPC_STORE_U16(r31.u32 + 2, ctx.r4.u16);
	// stfs f0,76(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 76, temp.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-88(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
loc_8256056C:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r27,r11,24544
	r27.s64 = r11.s64 + 24544;
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// addi r6,r11,9920
	ctx.r6.s64 = r11.s64 + 9920;
loc_82560580:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r6
	reserved.u32 = *(uint32_t*)(base + ctx.r6.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// add r9,r7,r10
	ctx.r9.u64 = ctx.r7.u64 + ctx.r10.u64;
	// stwcx. r9,0,r6
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r6.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82560580
	if (!cr0.eq) goto loc_82560580;
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
	// cmplwi cr6,r26,512
	cr6.compare<uint32_t>(r26.u32, 512, ctx.xer);
	// blt cr6,0x825605c8
	if (cr6.lt) goto loc_825605C8;
	// lis r11,22
	r11.s64 = 1441792;
	// li r10,512
	ctx.r10.s64 = 512;
	// ori r9,r11,9920
	ctx.r9.u64 = r11.u64 | 9920;
	// stwx r10,r27,r9
	PPC_STORE_U32(r27.u32 + ctx.r9.u32, ctx.r10.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
loc_825605C8:
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// addis r11,r27,22
	r11.s64 = r27.s64 + 1441792;
	// rlwinm r9,r26,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 7) & 0xFFFFFF80;
	// addi r10,r11,9924
	ctx.r10.s64 = r11.s64 + 9924;
	// lwz r11,23580(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23580);
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82560608
	if (cr6.eq) goto loc_82560608;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824d6e70
	ctx.lr = 0x825605F4;
	sub_824D6E70(ctx, base);
	// clrlwi r11,r3,31
	r11.u64 = ctx.r3.u32 & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82560608
	if (cr6.eq) goto loc_82560608;
	// lis r11,-31714
	r11.s64 = -2078408704;
	// stw r31,22160(r11)
	PPC_STORE_U32(r11.u32 + 22160, r31.u32);
loc_82560608:
	// lis r10,22
	ctx.r10.s64 = 1441792;
	// stw r28,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r28.u32);
	// rlwinm r9,r25,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r25,114(r31)
	PPC_STORE_U16(r31.u32 + 114, r25.u16);
	// ori r8,r10,9916
	ctx.r8.u64 = ctx.r10.u64 | 9916;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwzx r11,r27,r8
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r8.u32);
	// sthx r26,r9,r11
	PPC_STORE_U16(ctx.r9.u32 + r11.u32, r26.u16);
	// stw r30,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r30.u32);
	// bl 0x822ed7a0
	ctx.lr = 0x82560630;
	sub_822ED7A0(ctx, base);
	// addi r4,r31,32
	ctx.r4.s64 = r31.s64 + 32;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x8218b048
	ctx.lr = 0x82560640;
	sub_8218B048(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8218b068
	ctx.lr = 0x8256064C;
	sub_8218B068(ctx, base);
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822deb08
	ctx.lr = 0x82560658;
	sub_822DEB08(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fneg f13,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f30.u64 ^ 0x8000000000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// lfs f12,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f11,52(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// lfs f10,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f9,56(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// lfs f8,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f7,60(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f6,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f6,f30
	ctx.f5.f64 = double(float(ctx.f6.f64 + f30.f64));
	// stfs f5,64(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// lfs f4,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f4,f30
	ctx.f3.f64 = double(float(ctx.f4.f64 + f30.f64));
	// stfs f3,68(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// lfs f2,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f2,f30
	ctx.f1.f64 = double(float(ctx.f2.f64 + f30.f64));
	// stfs f1,72(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 72, temp.u32);
	// lfs f0,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// sth r24,112(r31)
	PPC_STORE_U16(r31.u32 + 112, r24.u16);
	// stfs f31,0(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// bl 0x82177ec0
	ctx.lr = 0x825606D8;
	sub_82177EC0(ctx, base);
loc_825606D8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825606E8"))) PPC_WEAK_FUNC(sub_825606E8);
PPC_FUNC_IMPL(__imp__sub_825606E8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89fc
	ctx.lr = 0x825606F0;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa8
	ctx.lr = 0x825606F8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825607b4
	if (cr6.eq) goto loc_825607B4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// ble cr6,0x825607b4
	if (!cr6.gt) goto loc_825607B4;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r11,r11,24544
	r11.s64 = r11.s64 + 24544;
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 72);
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, ctx.xer);
	// bge cr6,0x825607b4
	if (!cr6.lt) goto loc_825607B4;
	// mulli r9,r10,68
	ctx.r9.s64 = ctx.r10.s64 * 68;
	// addi r8,r11,76
	ctx.r8.s64 = r11.s64 + 76;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r31,r9,r8
	r31.u64 = ctx.r9.u64 + ctx.r8.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// stw r10,72(r11)
	PPC_STORE_U32(r11.u32 + 72, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8256076C;
	sub_825A8B10(ctx, base);
	// lwz r11,6536(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6536);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,0(r31)
	PPC_STORE_U8(r31.u32 + 0, ctx.r10.u8);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r11.u32);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,36(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,40(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f29,12(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f28,16(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// stb r9,1(r31)
	PPC_STORE_U8(r31.u32 + 1, ctx.r9.u8);
	// stw r8,60(r31)
	PPC_STORE_U32(r31.u32 + 60, ctx.r8.u32);
loc_825607B4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x825607C0;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825607C4"))) PPC_WEAK_FUNC(sub_825607C4);
PPC_FUNC_IMPL(__imp__sub_825607C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825607C8"))) PPC_WEAK_FUNC(sub_825607C8);
PPC_FUNC_IMPL(__imp__sub_825607C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825607D0;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa8
	ctx.lr = 0x825607D8;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// addi r28,r11,-18968
	ctx.r28.s64 = ctx.r11.s64 + -18968;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// lwz r11,6648(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6648);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256094c
	if (ctx.cr6.eq) goto loc_8256094C;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8256094c
	if (!ctx.cr6.gt) goto loc_8256094C;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// addi r11,r11,24544
	ctx.r11.s64 = ctx.r11.s64 + 24544;
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r10,32
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 32, ctx.xer);
	// bge cr6,0x8256094c
	if (!ctx.cr6.lt) goto loc_8256094C;
	// mulli r8,r10,68
	ctx.r8.s64 = ctx.r10.s64 * 68;
	// addi r9,r11,76
	ctx.r9.s64 = ctx.r11.s64 + 76;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r31,r8,r9
	ctx.r31.u64 = ctx.r8.u64 + ctx.r9.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82560850;
	sub_825A8B10(ctx, base);
	// lwz r11,6536(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6536);
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// lis r28,-31739
	ctx.r28.s64 = -2080047104;
	// lis r27,-31739
	ctx.r27.s64 = -2080047104;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,32(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,24500(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24500);
	// stfs f12,36(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lwz r3,23416(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 23416);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,40(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f0,-9168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f8,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// stfs f7,24(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f6,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// stfs f5,28(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f29,12(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// stfs f28,16(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// sth r8,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r8.u16);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f4,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f4,f0
	ctx.cr6.compare(ctx.f4.f64, ctx.f0.f64);
	// bgt cr6,0x825608f0
	if (ctx.cr6.gt) goto loc_825608F0;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,11552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11552);
	ctx.f13.f64 = double(temp.f32);
	// fadds f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// bl 0x822e49b8
	ctx.lr = 0x825608EC;
	sub_822E49B8(ctx, base);
	// lwz r11,24500(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24500);
loc_825608F0:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f31,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// lfs f30,6436(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6436);
	ctx.f30.f64 = double(temp.f32);
	// fmuls f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x82560910;
	sub_825A9280(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// stfs f12,52(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lwz r11,23416(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 23416);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f31.f64));
	// fmuls f1,f10,f30
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f30.f64));
	// bl 0x825a9280
	ctx.lr = 0x8256092C;
	sub_825A9280(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// stfs f9,48(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r11,23808(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23808);
	// lbz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// stw r7,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r7.u32);
	// stb r6,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r6.u8);
loc_8256094C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x82560958;
	__restfpr_28(ctx, base);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256095C"))) PPC_WEAK_FUNC(sub_8256095C);
PPC_FUNC_IMPL(__imp__sub_8256095C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82560960"))) PPC_WEAK_FUNC(sub_82560960);
PPC_FUNC_IMPL(__imp__sub_82560960) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// lwz r8,24544(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24544);
	// lwz r10,652(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 652);
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825609a0
	if (cr6.lt) goto loc_825609A0;
	// ld r10,648(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 648);
	// addi r9,r11,648
	ctx.r9.s64 = r11.s64 + 648;
	// ld r8,656(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 656);
	// addi r7,r11,600
	ctx.r7.s64 = r11.s64 + 600;
	// ld r6,664(r11)
	ctx.r6.u64 = PPC_LOAD_U64(r11.u32 + 664);
	// std r10,600(r11)
	PPC_STORE_U64(r11.u32 + 600, ctx.r10.u64);
	// std r8,608(r11)
	PPC_STORE_U64(r11.u32 + 608, ctx.r8.u64);
	// std r6,616(r11)
	PPC_STORE_U64(r11.u32 + 616, ctx.r6.u64);
	// b 0x82560b58
	goto loc_82560B58;
loc_825609A0:
	// lwz r9,648(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 648);
	// subf. r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt 0x825609b0
	if (cr0.gt) goto loc_825609B0;
	// li r10,1
	ctx.r10.s64 = 1;
loc_825609B0:
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// std r8,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r8.u64);
	// lfd f0,-32(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r7,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r7.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f12,f0
	ctx.f12.f64 = double(f0.s64);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// lfs f13,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f0,f9,f10
	f0.f64 = double(float(ctx.f9.f64 / ctx.f10.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x825609f4
	if (!cr6.gt) goto loc_825609F4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_825609F4:
	// lbz r10,632(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 632);
	// lfs f13,636(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 636);
	ctx.f13.f64 = double(temp.f32);
	// lbz r6,656(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 656);
	// lfs f10,660(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 660);
	ctx.f10.f64 = double(temp.f32);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// lbz r8,635(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 635);
	// subf r4,r10,r6
	ctx.r4.s64 = ctx.r6.s64 - ctx.r10.s64;
	// lbz r3,634(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 634);
	// lbz r7,658(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 658);
	// fsubs f5,f10,f13
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lbz r10,633(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 633);
	// extsw r6,r4
	ctx.r6.s64 = ctx.r4.s32;
	// std r5,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r5.u64);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// lbz r9,659(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 659);
	// lfd f7,-32(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// subf r7,r3,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r3.s64;
	// std r6,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r6.u64);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lbz r10,657(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 657);
	// subf r6,r5,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r5.s64;
	// lfd f6,-32(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// extsw r9,r7
	ctx.r9.s64 = ctx.r7.s32;
	// lfs f12,640(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 640);
	ctx.f12.f64 = double(temp.f32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lfs f9,664(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 664);
	ctx.f9.f64 = double(temp.f32);
	// subf r3,r8,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r8.s64;
	// lfs f11,644(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 644);
	ctx.f11.f64 = double(temp.f32);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// fmadds f13,f5,f0,f13
	ctx.f13.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f13.f64));
	// extsw r4,r8
	ctx.r4.s64 = ctx.r8.s32;
	// lfs f8,668(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 668);
	ctx.f8.f64 = double(temp.f32);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// std r6,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r6.u64);
	// lfd f10,-8(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// std r4,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r4.u64);
	// std r10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r10.u64);
	// extsw r5,r5
	ctx.r5.s64 = ctx.r5.s32;
	// lfd f3,-32(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r9,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r9.u64);
	// lfd f5,-8(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// fsubs f4,f9,f12
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// lfd f2,-24(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f1,-16(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fsubs f9,f8,f11
	ctx.f9.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// std r5,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r5.u64);
	// lfd f8,-32(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// stfs f13,612(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 612, temp.u32);
	// fmadds f12,f4,f0,f12
	ctx.f12.f64 = double(float(ctx.f4.f64 * f0.f64 + ctx.f12.f64));
	// stfs f12,616(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 616, temp.u32);
	// fcfid f12,f7
	ctx.f12.f64 = double(ctx.f7.s64);
	// fcfid f7,f6
	ctx.f7.f64 = double(ctx.f6.s64);
	// fmadds f13,f9,f0,f11
	ctx.f13.f64 = double(float(ctx.f9.f64 * f0.f64 + ctx.f11.f64));
	// stfs f13,620(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 620, temp.u32);
	// frsp f9,f12
	ctx.f9.f64 = double(float(ctx.f12.f64));
	// fcfid f6,f3
	ctx.f6.f64 = double(ctx.f3.s64);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// fcfid f5,f2
	ctx.f5.f64 = double(ctx.f2.s64);
	// fcfid f3,f1
	ctx.f3.f64 = double(ctx.f1.s64);
	// fcfid f2,f10
	ctx.f2.f64 = double(ctx.f10.s64);
	// fcfid f1,f8
	ctx.f1.f64 = double(ctx.f8.s64);
	// frsp f8,f7
	ctx.f8.f64 = double(float(ctx.f7.f64));
	// frsp f7,f6
	ctx.f7.f64 = double(float(ctx.f6.f64));
	// frsp f10,f4
	ctx.f10.f64 = double(float(ctx.f4.f64));
	// frsp f6,f5
	ctx.f6.f64 = double(float(ctx.f5.f64));
	// frsp f5,f3
	ctx.f5.f64 = double(float(ctx.f3.f64));
	// frsp f4,f2
	ctx.f4.f64 = double(float(ctx.f2.f64));
	// frsp f3,f1
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// fmadds f2,f8,f0,f9
	ctx.f2.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f9.f64));
	// fmadds f1,f10,f0,f7
	ctx.f1.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f7.f64));
	// fmadds f13,f6,f0,f5
	ctx.f13.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// fmadds f12,f4,f0,f3
	ctx.f12.f64 = double(float(ctx.f4.f64 * f0.f64 + ctx.f3.f64));
	// fctidz f11,f2
	ctx.f11.s64 = (ctx.f2.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f2.f64));
	// stfd f11,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f11.u64);
	// fctidz f8,f1
	ctx.f8.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// fctidz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f10.u64);
	// lbz r8,-1(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -1);
	// fctidz f9,f12
	ctx.f9.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f9.u64);
	// lbz r7,-9(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + -9);
	// stfd f8,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.f8.u64);
	// lbz r10,-17(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -17);
	// lbz r9,-1(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -1);
	// stb r9,609(r11)
	PPC_STORE_U8(r11.u32 + 609, ctx.r9.u8);
	// stb r10,608(r11)
	PPC_STORE_U8(r11.u32 + 608, ctx.r10.u8);
	// stb r8,610(r11)
	PPC_STORE_U8(r11.u32 + 610, ctx.r8.u8);
	// stb r7,611(r11)
	PPC_STORE_U8(r11.u32 + 611, ctx.r7.u8);
loc_82560B58:
	// lwz r10,672(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 672);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lwz r10,-3456(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// beq cr6,0x82560b98
	if (cr6.eq) goto loc_82560B98;
	// addis r10,r10,9
	ctx.r10.s64 = ctx.r10.s64 + 589824;
	// addi r11,r11,600
	r11.s64 = r11.s64 + 600;
	// li r9,6
	ctx.r9.s64 = 6;
	// addi r10,r10,3360
	ctx.r10.s64 = ctx.r10.s64 + 3360;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82560B80:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82560b80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82560B80;
	// blr 
	return;
loc_82560B98:
	// addis r9,r10,9
	ctx.r9.s64 = ctx.r10.s64 + 589824;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r9,3360
	ctx.r9.s64 = ctx.r9.s64 + 3360;
	// std r11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, r11.u64);
	// std r11,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, r11.u64);
	// std r11,16(r9)
	PPC_STORE_U64(ctx.r9.u32 + 16, r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82560BB4"))) PPC_WEAK_FUNC(sub_82560BB4);
PPC_FUNC_IMPL(__imp__sub_82560BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

