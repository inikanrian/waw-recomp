#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8254EAB8"))) PPC_WEAK_FUNC(sub_8254EAB8);
PPC_FUNC_IMPL(__imp__sub_8254EAB8) {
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
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3728(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3728);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8254eb08
	if (!cr6.eq) goto loc_8254EB08;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254EAEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254eb00
	if (cr0.eq) goto loc_8254EB00;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// b 0x8254eb04
	goto loc_8254EB04;
loc_8254EB00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254EB04:
	// stw r3,-3728(r31)
	PPC_STORE_U32(r31.u32 + -3728, ctx.r3.u32);
loc_8254EB08:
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

__attribute__((alias("__imp__sub_8254EB1C"))) PPC_WEAK_FUNC(sub_8254EB1C);
PPC_FUNC_IMPL(__imp__sub_8254EB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254EB20"))) PPC_WEAK_FUNC(sub_8254EB20);
PPC_FUNC_IMPL(__imp__sub_8254EB20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,37
	ctx.r3.s64 = 37;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254EB48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254eb70
	if (!cr0.eq) goto loc_8254EB70;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,8988
	ctx.r5.s64 = r11.s64 + 8988;
	// addi r4,r10,8956
	ctx.r4.s64 = ctx.r10.s64 + 8956;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8254EB6C;
	sub_8254B4E8(ctx, base);
	// b 0x8254ebb4
	goto loc_8254EBB4;
loc_8254EB70:
	// li r5,37
	ctx.r5.s64 = 37;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8254EB7C;
	sub_825A8B10(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825c0ba8
	ctx.lr = 0x8254EB84;
	sub_825C0BA8(ctx, base);
	// bl 0x82425810
	ctx.lr = 0x8254EB88;
	sub_82425810(ctx, base);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lhz r11,94(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// clrldi r8,r3,32
	ctx.r8.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// addi r6,r9,8972
	ctx.r6.s64 = ctx.r9.s64 + 8972;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mullw r9,r11,r10
	ctx.r9.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// li r5,37
	ctx.r5.s64 = 37;
	// li r4,37
	ctx.r4.s64 = 37;
	// bl 0x825a9648
	ctx.lr = 0x8254EBB4;
	sub_825A9648(ctx, base);
loc_8254EBB4:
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

__attribute__((alias("__imp__sub_8254EBC8"))) PPC_WEAK_FUNC(sub_8254EBC8);
PPC_FUNC_IMPL(__imp__sub_8254EBC8) {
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
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3728(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3728);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254ebf8
	if (cr6.eq) goto loc_8254EBF8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8254ea58
	ctx.lr = 0x8254EBF0;
	sub_8254EA58(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-3728(r31)
	PPC_STORE_U32(r31.u32 + -3728, r11.u32);
loc_8254EBF8:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8254EC10"))) PPC_WEAK_FUNC(sub_8254EC10);
PPC_FUNC_IMPL(__imp__sub_8254EC10) {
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
	// addi r11,r11,9064
	r11.s64 = r11.s64 + 9064;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254ec54
	if (cr6.eq) goto loc_8254EC54;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254EC4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
loc_8254EC54:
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

__attribute__((alias("__imp__sub_8254EC68"))) PPC_WEAK_FUNC(sub_8254EC68);
PPC_FUNC_IMPL(__imp__sub_8254EC68) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254ec94
	if (cr6.eq) goto loc_8254EC94;
	// li r4,260
	ctx.r4.s64 = 260;
	// bl 0x825b0ce0
	ctx.lr = 0x8254EC88;
	sub_825B0CE0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x8254ec98
	if (!cr6.lt) goto loc_8254EC98;
loc_8254EC94:
	// li r11,0
	r11.s64 = 0;
loc_8254EC98:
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

__attribute__((alias("__imp__sub_8254ECAC"))) PPC_WEAK_FUNC(sub_8254ECAC);
PPC_FUNC_IMPL(__imp__sub_8254ECAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254ECB0"))) PPC_WEAK_FUNC(sub_8254ECB0);
PPC_FUNC_IMPL(__imp__sub_8254ECB0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8254ecd8
	if (cr6.eq) goto loc_8254ECD8;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
loc_8254ECD8:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254ECE0"))) PPC_WEAK_FUNC(sub_8254ECE0);
PPC_FUNC_IMPL(__imp__sub_8254ECE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8254ECF0"))) PPC_WEAK_FUNC(sub_8254ECF0);
PPC_FUNC_IMPL(__imp__sub_8254ECF0) {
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
	ctx.lr = 0x8254ECF8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r28,0
	r28.s64 = 0;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r11,r11,9064
	r11.s64 = r11.s64 + 9064;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r28,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r28.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// stw r28,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r28.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// beq cr6,0x8254ed44
	if (cr6.eq) goto loc_8254ED44;
	// li r4,260
	ctx.r4.s64 = 260;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254ED38;
	sub_825B0CE0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x8254ed48
	if (!cr6.lt) goto loc_8254ED48;
loc_8254ED44:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_8254ED48:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r4,64
	ctx.r4.s64 = 64;
	// bne 0x8254eda8
	if (!cr0.eq) goto loc_8254EDA8;
	// lis r29,-32156
	r29.s64 = -2107375616;
	// lwz r3,-21608(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -21608);
	// bl 0x825b0ce0
	ctx.lr = 0x8254ED60;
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
	ctx.lr = 0x8254ED78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254eda0
	if (!cr0.eq) goto loc_8254EDA0;
loc_8254ED84:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254ED98;
	sub_8254ECB0(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// b 0x8254ede0
	goto loc_8254EDE0;
loc_8254EDA0:
	// lwz r4,-21608(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + -21608);
	// b 0x8254edd8
	goto loc_8254EDD8;
loc_8254EDA8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254EDB0;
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
	ctx.lr = 0x8254EDC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254ed84
	if (cr0.eq) goto loc_8254ED84;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_8254EDD8:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a96e8
	ctx.lr = 0x8254EDE0;
	sub_825A96E8(ctx, base);
loc_8254EDE0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254EDEC"))) PPC_WEAK_FUNC(sub_8254EDEC);
PPC_FUNC_IMPL(__imp__sub_8254EDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254EDF0"))) PPC_WEAK_FUNC(sub_8254EDF0);
PPC_FUNC_IMPL(__imp__sub_8254EDF0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8254ec10
	ctx.lr = 0x8254EE10;
	sub_8254EC10(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254ee34
	if (cr0.eq) goto loc_8254EE34;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8254ee34
	if (cr6.eq) goto loc_8254EE34;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254EE34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254EE34:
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

__attribute__((alias("__imp__sub_8254EE50"))) PPC_WEAK_FUNC(sub_8254EE50);
PPC_FUNC_IMPL(__imp__sub_8254EE50) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254ee64
	if (!cr6.eq) goto loc_8254EE64;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8254EE64:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8254ee78
	if (!cr6.eq) goto loc_8254EE78;
	// stw r4,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// b 0x8254ee88
	goto loc_8254EE88;
loc_8254EE78:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r4,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r4.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r10,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
loc_8254EE88:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r4,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r4.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r4,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r4.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254EEA4"))) PPC_WEAK_FUNC(sub_8254EEA4);
PPC_FUNC_IMPL(__imp__sub_8254EEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254EEA8"))) PPC_WEAK_FUNC(sub_8254EEA8);
PPC_FUNC_IMPL(__imp__sub_8254EEA8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// b 0x8254eeb8
	goto loc_8254EEB8;
loc_8254EEAC:
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_8254EEB8:
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8254eeac
	if (!cr6.eq) goto loc_8254EEAC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254EEC8"))) PPC_WEAK_FUNC(sub_8254EEC8);
PPC_FUNC_IMPL(__imp__sub_8254EEC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254EED8"))) PPC_WEAK_FUNC(sub_8254EED8);
PPC_FUNC_IMPL(__imp__sub_8254EED8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8254eeec
	if (!cr6.eq) goto loc_8254EEEC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8254EEEC:
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254EEFC"))) PPC_WEAK_FUNC(sub_8254EEFC);
PPC_FUNC_IMPL(__imp__sub_8254EEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254EF00"))) PPC_WEAK_FUNC(sub_8254EF00);
PPC_FUNC_IMPL(__imp__sub_8254EF00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254ef14
	if (cr6.eq) goto loc_8254EF14;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// blr 
	return;
loc_8254EF14:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254EF1C"))) PPC_WEAK_FUNC(sub_8254EF1C);
PPC_FUNC_IMPL(__imp__sub_8254EF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254EF20"))) PPC_WEAK_FUNC(sub_8254EF20);
PPC_FUNC_IMPL(__imp__sub_8254EF20) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8254ef4c
	if (!cr6.eq) goto loc_8254EF4C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254efd8
	goto loc_8254EFD8;
loc_8254EF4C:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// bne cr6,0x8254ef60
	if (!cr6.eq) goto loc_8254EF60;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
loc_8254EF60:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// bne cr6,0x8254ef74
	if (!cr6.eq) goto loc_8254EF74;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
loc_8254EF74:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254ef88
	if (cr6.eq) goto loc_8254EF88;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_8254EF88:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8254ef9c
	if (cr6.eq) goto loc_8254EF9C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_8254EF9C:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bne cr6,0x8254efb0
	if (!cr6.eq) goto loc_8254EFB0;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r11,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r11.u32);
loc_8254EFB0:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8254efc8
	if (cr6.eq) goto loc_8254EFC8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c30
	ctx.lr = 0x8254EFC0;
	sub_82552C30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8254EFC8;
	sub_82552C40(ctx, base);
loc_8254EFC8:
	// lwz r11,12(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,12(r30)
	PPC_STORE_U32(r30.u32 + 12, r11.u32);
loc_8254EFD8:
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

__attribute__((alias("__imp__sub_8254EFF0"))) PPC_WEAK_FUNC(sub_8254EFF0);
PPC_FUNC_IMPL(__imp__sub_8254EFF0) {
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
	// b 0x8254f014
	goto loc_8254F014;
loc_8254F008:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef20
	ctx.lr = 0x8254F014;
	sub_8254EF20(ctx, base);
loc_8254F014:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8254f008
	if (!cr6.eq) goto loc_8254F008;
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

__attribute__((alias("__imp__sub_8254F034"))) PPC_WEAK_FUNC(sub_8254F034);
PPC_FUNC_IMPL(__imp__sub_8254F034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F038"))) PPC_WEAK_FUNC(sub_8254F038);
PPC_FUNC_IMPL(__imp__sub_8254F038) {
	PPC_FUNC_PROLOGUE();
	// b 0x8254eff0
	sub_8254EFF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8254F03C"))) PPC_WEAK_FUNC(sub_8254F03C);
PPC_FUNC_IMPL(__imp__sub_8254F03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F040"))) PPC_WEAK_FUNC(sub_8254F040);
PPC_FUNC_IMPL(__imp__sub_8254F040) {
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
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x8254F064;
	sub_8254ECF0(ctx, base);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// stw r30,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,9068
	ctx.r9.s64 = ctx.r9.s64 + 9068;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// li r8,50
	ctx.r8.s64 = 50;
	// stw r10,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// std r11,56(r31)
	PPC_STORE_U64(r31.u32 + 56, r11.u64);
	// stw r11,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r11.u32);
	// stw r10,68(r31)
	PPC_STORE_U32(r31.u32 + 68, ctx.r10.u32);
	// stw r8,72(r31)
	PPC_STORE_U32(r31.u32 + 72, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_8254F0C8"))) PPC_WEAK_FUNC(sub_8254F0C8);
PPC_FUNC_IMPL(__imp__sub_8254F0C8) {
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
	ctx.lr = 0x8254F0D0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r29,0
	r29.s64 = 0;
	// addi r11,r11,9068
	r11.s64 = r11.s64 + 9068;
	// lis r30,-32156
	r30.s64 = -2107375616;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254f114
	if (cr6.eq) goto loc_8254F114;
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8254f114
	if (cr6.eq) goto loc_8254F114;
	// lwz r11,-21688(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F110;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r29.u32);
loc_8254F114:
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254f130
	if (cr6.eq) goto loc_8254F130;
	// lwz r11,-21688(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F12C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r29.u32);
loc_8254F130:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x8254F138;
	sub_8254EC10(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254F140"))) PPC_WEAK_FUNC(sub_8254F140);
PPC_FUNC_IMPL(__imp__sub_8254F140) {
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
	// lwz r6,28(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8254f16c
	if (cr6.eq) goto loc_8254F16C;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8254f16c
	if (!cr6.gt) goto loc_8254F16C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254f188
	goto loc_8254F188;
loc_8254F16C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r7,40(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,9080
	ctx.r5.s64 = r11.s64 + 9080;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F184;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254F188:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254F198"))) PPC_WEAK_FUNC(sub_8254F198);
PPC_FUNC_IMPL(__imp__sub_8254F198) {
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
	// bl 0x8254f140
	ctx.lr = 0x8254F1B8;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254f1c8
	if (!cr0.eq) goto loc_8254F1C8;
loc_8254F1C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254f1fc
	goto loc_8254F1FC;
loc_8254F1C8:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r7,r10,r11
	ctx.r7.s64 = r11.s64 - ctx.r10.s64;
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, r30.s32, ctx.xer);
	// bge cr6,0x8254f1f8
	if (!cr6.lt) goto loc_8254F1F8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,9128
	ctx.r5.s64 = r11.s64 + 9128;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F1F4;
	sub_8254B4E8(ctx, base);
	// b 0x8254f1c0
	goto loc_8254F1C0;
loc_8254F1F8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254F1FC:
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

__attribute__((alias("__imp__sub_8254F214"))) PPC_WEAK_FUNC(sub_8254F214);
PPC_FUNC_IMPL(__imp__sub_8254F214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F218"))) PPC_WEAK_FUNC(sub_8254F218);
PPC_FUNC_IMPL(__imp__sub_8254F218) {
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
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8254f244
	if (cr6.eq) goto loc_8254F244;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// stw r10,68(r11)
	PPC_STORE_U32(r11.u32 + 68, ctx.r10.u32);
	// b 0x8254f25c
	goto loc_8254F25C;
loc_8254F244:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r10,9216
	ctx.r5.s64 = ctx.r10.s64 + 9216;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F258;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254F25C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254F26C"))) PPC_WEAK_FUNC(sub_8254F26C);
PPC_FUNC_IMPL(__imp__sub_8254F26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F270"))) PPC_WEAK_FUNC(sub_8254F270);
PPC_FUNC_IMPL(__imp__sub_8254F270) {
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
	// bl 0x8254f140
	ctx.lr = 0x8254F288;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f2a8
	if (cr0.eq) goto loc_8254F2A8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,36(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,9268
	ctx.r5.s64 = r11.s64 + 9268;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F2A8;
	sub_8254B4E8(ctx, base);
loc_8254F2A8:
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

__attribute__((alias("__imp__sub_8254F2BC"))) PPC_WEAK_FUNC(sub_8254F2BC);
PPC_FUNC_IMPL(__imp__sub_8254F2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F2C0"))) PPC_WEAK_FUNC(sub_8254F2C0);
PPC_FUNC_IMPL(__imp__sub_8254F2C0) {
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
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254f2f8
	if (cr6.eq) goto loc_8254F2F8;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F2F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-3664(r31)
	PPC_STORE_U32(r31.u32 + -3664, r11.u32);
loc_8254F2F8:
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

__attribute__((alias("__imp__sub_8254F30C"))) PPC_WEAK_FUNC(sub_8254F30C);
PPC_FUNC_IMPL(__imp__sub_8254F30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F310"))) PPC_WEAK_FUNC(sub_8254F310);
PPC_FUNC_IMPL(__imp__sub_8254F310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// clrlwi r3,r11,28
	ctx.r3.u64 = r11.u32 & 0xF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254F31C"))) PPC_WEAK_FUNC(sub_8254F31C);
PPC_FUNC_IMPL(__imp__sub_8254F31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F320"))) PPC_WEAK_FUNC(sub_8254F320);
PPC_FUNC_IMPL(__imp__sub_8254F320) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r3,r11,0,24,27
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254F32C"))) PPC_WEAK_FUNC(sub_8254F32C);
PPC_FUNC_IMPL(__imp__sub_8254F32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F330"))) PPC_WEAK_FUNC(sub_8254F330);
PPC_FUNC_IMPL(__imp__sub_8254F330) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,-16
	r11.s64 = r11.s64 + -16;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254F344"))) PPC_WEAK_FUNC(sub_8254F344);
PPC_FUNC_IMPL(__imp__sub_8254F344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F348"))) PPC_WEAK_FUNC(sub_8254F348);
PPC_FUNC_IMPL(__imp__sub_8254F348) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r3,r11,0,16,19
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF000;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254F354"))) PPC_WEAK_FUNC(sub_8254F354);
PPC_FUNC_IMPL(__imp__sub_8254F354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F358"))) PPC_WEAK_FUNC(sub_8254F358);
PPC_FUNC_IMPL(__imp__sub_8254F358) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,-3720
	r30.s64 = r11.s64 + -3720;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x8254F384;
	sub_825B0CE0(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x825578f8
	ctx.lr = 0x8254F39C;
	sub_825578F8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x8254f3c0
	if (!cr0.eq) goto loc_8254F3C0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,9388
	ctx.r5.s64 = r11.s64 + 9388;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F3B8;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254f43c
	goto loc_8254F43C;
loc_8254F3C0:
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// addi r8,r11,20
	ctx.r8.s64 = r11.s64 + 20;
loc_8254F3CC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x8254f3ec
	if (!cr0.eq) goto loc_8254F3EC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x8254f3cc
	if (!cr6.eq) goto loc_8254F3CC;
loc_8254F3EC:
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x8254f410
	if (cr0.eq) goto loc_8254F410;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,9348
	ctx.r5.s64 = r11.s64 + 9348;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F408;
	sub_8254B4E8(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// b 0x8254f424
	goto loc_8254F424;
loc_8254F410:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,9308
	ctx.r5.s64 = r11.s64 + 9308;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F420;
	sub_8254B4E8(ctx, base);
	// li r31,1
	r31.s64 = 1;
loc_8254F424:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8254F43C:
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

__attribute__((alias("__imp__sub_8254F454"))) PPC_WEAK_FUNC(sub_8254F454);
PPC_FUNC_IMPL(__imp__sub_8254F454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F458"))) PPC_WEAK_FUNC(sub_8254F458);
PPC_FUNC_IMPL(__imp__sub_8254F458) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F474;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f490
	if (cr0.eq) goto loc_8254F490;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
loc_8254F490:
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

__attribute__((alias("__imp__sub_8254F4A4"))) PPC_WEAK_FUNC(sub_8254F4A4);
PPC_FUNC_IMPL(__imp__sub_8254F4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F4A8"))) PPC_WEAK_FUNC(sub_8254F4A8);
PPC_FUNC_IMPL(__imp__sub_8254F4A8) {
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
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F4C4;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f4e0
	if (cr0.eq) goto loc_8254F4E0;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
loc_8254F4E0:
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

__attribute__((alias("__imp__sub_8254F4F4"))) PPC_WEAK_FUNC(sub_8254F4F4);
PPC_FUNC_IMPL(__imp__sub_8254F4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F4F8"))) PPC_WEAK_FUNC(sub_8254F4F8);
PPC_FUNC_IMPL(__imp__sub_8254F4F8) {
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
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F514;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f530
	if (cr0.eq) goto loc_8254F530;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
loc_8254F530:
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

__attribute__((alias("__imp__sub_8254F544"))) PPC_WEAK_FUNC(sub_8254F544);
PPC_FUNC_IMPL(__imp__sub_8254F544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F548"))) PPC_WEAK_FUNC(sub_8254F548);
PPC_FUNC_IMPL(__imp__sub_8254F548) {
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
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F564;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f584
	if (cr0.eq) goto loc_8254F584;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r9,r11,8
	ctx.r9.s64 = r11.s64 + 8;
	// ldx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + r11.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x8254F584;
	sub_8254B4E8(ctx, base);
loc_8254F584:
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

__attribute__((alias("__imp__sub_8254F598"))) PPC_WEAK_FUNC(sub_8254F598);
PPC_FUNC_IMPL(__imp__sub_8254F598) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F5B4;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254f5c8
	if (!cr0.eq) goto loc_8254F5C8;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8254f5e8
	goto loc_8254F5E8;
loc_8254F5C8:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8254b4e8
	ctx.lr = 0x8254F5E8;
	sub_8254B4E8(ctx, base);
loc_8254F5E8:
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

__attribute__((alias("__imp__sub_8254F5FC"))) PPC_WEAK_FUNC(sub_8254F5FC);
PPC_FUNC_IMPL(__imp__sub_8254F5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F600"))) PPC_WEAK_FUNC(sub_8254F600);
PPC_FUNC_IMPL(__imp__sub_8254F600) {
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
	ctx.lr = 0x8254F608;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8254f6c0
	if (cr6.eq) goto loc_8254F6C0;
	// bl 0x8254f4a8
	ctx.lr = 0x8254F624;
	sub_8254F4A8(ctx, base);
	// clrlwi. r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// sth r3,0(r30)
	PPC_STORE_U16(r30.u32 + 0, ctx.r3.u16);
	// bne 0x8254f63c
	if (!cr0.eq) goto loc_8254F63C;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// b 0x8254f6c0
	goto loc_8254F6C0;
loc_8254F63C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F644;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f6c0
	if (cr0.eq) goto loc_8254F6C0;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// rotlwi r3,r10,2
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r28)
	PPC_STORE_U32(r28.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254f688
	if (!cr0.eq) goto loc_8254F688;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,9444
	ctx.r5.s64 = r11.s64 + 9444;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F684;
	sub_8254B4E8(ctx, base);
	// b 0x8254f6c0
	goto loc_8254F6C0;
loc_8254F688:
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8254f6c0
	if (cr0.eq) goto loc_8254F6C0;
	// li r31,0
	r31.s64 = 0;
loc_8254F698:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x8254F6A0;
	sub_8254F4F8(ctx, base);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// clrlwi r31,r11,16
	r31.u64 = r11.u32 & 0xFFFF;
	// stwx r3,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r3.u32);
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x8254f698
	if (cr6.lt) goto loc_8254F698;
loc_8254F6C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8254F6C8"))) PPC_WEAK_FUNC(sub_8254F6C8);
PPC_FUNC_IMPL(__imp__sub_8254F6C8) {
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
	ctx.lr = 0x8254F6D0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8254f770
	if (cr6.eq) goto loc_8254F770;
	// bl 0x8254f4a8
	ctx.lr = 0x8254F6EC;
	sub_8254F4A8(ctx, base);
	// clrlwi. r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// sth r3,0(r30)
	PPC_STORE_U16(r30.u32 + 0, ctx.r3.u16);
	// bne 0x8254f704
	if (!cr0.eq) goto loc_8254F704;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// b 0x8254f770
	goto loc_8254F770;
loc_8254F704:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f198
	ctx.lr = 0x8254F70C;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f770
	if (cr0.eq) goto loc_8254F770;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254f74c
	if (!cr0.eq) goto loc_8254F74C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,9480
	ctx.r5.s64 = r11.s64 + 9480;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F748;
	sub_8254B4E8(ctx, base);
	// b 0x8254f770
	goto loc_8254F770;
loc_8254F74C:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lhz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254F760;
	sub_825A8C70(ctx, base);
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
loc_8254F770:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254F778"))) PPC_WEAK_FUNC(sub_8254F778);
PPC_FUNC_IMPL(__imp__sub_8254F778) {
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
	// clrlwi r30,r4,24
	r30.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,200
	cr6.compare<uint32_t>(r30.u32, 200, ctx.xer);
	// bge cr6,0x8254f7bc
	if (!cr6.lt) goto loc_8254F7BC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,9564
	ctx.r5.s64 = r11.s64 + 9564;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F7B4;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254f7f0
	goto loc_8254F7F0;
loc_8254F7BC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x8254F7C4;
	sub_8254F4F8(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// addi r5,r10,9516
	ctx.r5.s64 = ctx.r10.s64 + 9516;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F7EC;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8254F7F0:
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

__attribute__((alias("__imp__sub_8254F808"))) PPC_WEAK_FUNC(sub_8254F808);
PPC_FUNC_IMPL(__imp__sub_8254F808) {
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
	// bl 0x8254f0c8
	ctx.lr = 0x8254F828;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8254f838
	if (cr0.eq) goto loc_8254F838;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8254F838;
	sub_82552C40(ctx, base);
loc_8254F838:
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

__attribute__((alias("__imp__sub_8254F854"))) PPC_WEAK_FUNC(sub_8254F854);
PPC_FUNC_IMPL(__imp__sub_8254F854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F858"))) PPC_WEAK_FUNC(sub_8254F858);
PPC_FUNC_IMPL(__imp__sub_8254F858) {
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
	// bl 0x8254f140
	ctx.lr = 0x8254F870;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254f890
	if (!cr0.eq) goto loc_8254F890;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,9608
	ctx.r5.s64 = r11.s64 + 9608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254F88C;
	sub_8254ECB0(ctx, base);
	// b 0x8254f8b0
	goto loc_8254F8B0;
loc_8254F890:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x825a8b10
	ctx.lr = 0x8254F8A0;
	sub_825A8B10(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
loc_8254F8B0:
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

__attribute__((alias("__imp__sub_8254F8C4"))) PPC_WEAK_FUNC(sub_8254F8C4);
PPC_FUNC_IMPL(__imp__sub_8254F8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F8C8"))) PPC_WEAK_FUNC(sub_8254F8C8);
PPC_FUNC_IMPL(__imp__sub_8254F8C8) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bgt cr6,0x8254f8f8
	if (cr6.gt) goto loc_8254F8F8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,9800
	ctx.r5.s64 = r11.s64 + 9800;
	// b 0x8254f974
	goto loc_8254F974;
loc_8254F8F8:
	// bl 0x8254f140
	ctx.lr = 0x8254F8FC;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8254f910
	if (cr0.eq) goto loc_8254F910;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,9728
	ctx.r5.s64 = r11.s64 + 9728;
	// b 0x8254f970
	goto loc_8254F970;
loc_8254F910:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F924;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// beq 0x8254f960
	if (cr0.eq) goto loc_8254F960;
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r10,9692
	ctx.r5.s64 = ctx.r10.s64 + 9692;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254F958;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254f97c
	goto loc_8254F97C;
loc_8254F960:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// addi r5,r10,9652
	ctx.r5.s64 = ctx.r10.s64 + 9652;
loc_8254F970:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8254F974:
	// li r4,101
	ctx.r4.s64 = 101;
	// bl 0x8254ecb0
	ctx.lr = 0x8254F97C;
	sub_8254ECB0(ctx, base);
loc_8254F97C:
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

__attribute__((alias("__imp__sub_8254F994"))) PPC_WEAK_FUNC(sub_8254F994);
PPC_FUNC_IMPL(__imp__sub_8254F994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254F998"))) PPC_WEAK_FUNC(sub_8254F998);
PPC_FUNC_IMPL(__imp__sub_8254F998) {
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
	ctx.lr = 0x8254F9A0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bgt cr6,0x8254f9c0
	if (cr6.gt) goto loc_8254F9C0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,9948
	ctx.r5.s64 = r11.s64 + 9948;
	// b 0x8254fa58
	goto loc_8254FA58;
loc_8254F9C0:
	// bl 0x8254f140
	ctx.lr = 0x8254F9C4;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254f9dc
	if (!cr0.eq) goto loc_8254F9DC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f8c8
	ctx.lr = 0x8254F9D8;
	sub_8254F8C8(ctx, base);
	// b 0x8254fa60
	goto loc_8254FA60;
loc_8254F9DC:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254F9F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x8254fa4c
	if (cr0.eq) goto loc_8254FA4C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,36(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x825a8c70
	ctx.lr = 0x8254FA0C;
	sub_825A8C70(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254FA20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lwz r6,40(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// addi r5,r11,9908
	ctx.r5.s64 = r11.s64 + 9908;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254FA3C;
	sub_8254B4E8(ctx, base);
	// stw r29,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r29.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254fa60
	goto loc_8254FA60;
loc_8254FA4C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,9848
	ctx.r5.s64 = r11.s64 + 9848;
loc_8254FA58:
	// li r4,101
	ctx.r4.s64 = 101;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FA60;
	sub_8254ECB0(ctx, base);
loc_8254FA60:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254FA68"))) PPC_WEAK_FUNC(sub_8254FA68);
PPC_FUNC_IMPL(__imp__sub_8254FA68) {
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
	ctx.lr = 0x8254FA70;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8254f140
	ctx.lr = 0x8254FA84;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254fa98
	if (!cr0.eq) goto loc_8254FA98;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10072
	ctx.r5.s64 = r11.s64 + 10072;
	// b 0x8254fb04
	goto loc_8254FB04;
loc_8254FA98:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8254fafc
	if (cr6.eq) goto loc_8254FAFC;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x8254fafc
	if (!cr6.gt) goto loc_8254FAFC;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8254facc
	if (!cr6.gt) goto loc_8254FACC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f998
	ctx.lr = 0x8254FAC4;
	sub_8254F998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254fb10
	if (!cr0.eq) goto loc_8254FB10;
loc_8254FACC:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254FAE4;
	sub_825A8C70(ctx, base);
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// b 0x8254fb14
	goto loc_8254FB14;
loc_8254FAFC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10012
	ctx.r5.s64 = r11.s64 + 10012;
loc_8254FB04:
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FB10;
	sub_8254ECB0(ctx, base);
loc_8254FB10:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8254FB14:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254FB1C"))) PPC_WEAK_FUNC(sub_8254FB1C);
PPC_FUNC_IMPL(__imp__sub_8254FB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FB20"))) PPC_WEAK_FUNC(sub_8254FB20);
PPC_FUNC_IMPL(__imp__sub_8254FB20) {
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
	ctx.lr = 0x8254FB28;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8254f140
	ctx.lr = 0x8254FB3C;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254fb50
	if (!cr0.eq) goto loc_8254FB50;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10172
	ctx.r5.s64 = r11.s64 + 10172;
	// b 0x8254fbdc
	goto loc_8254FBDC;
loc_8254FB50:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8254fbd4
	if (cr6.eq) goto loc_8254FBD4;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x8254fbd4
	if (!cr6.gt) goto loc_8254FBD4;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8254fb8c
	if (!cr6.gt) goto loc_8254FB8C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f998
	ctx.lr = 0x8254FB7C;
	sub_8254F998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254fb8c
	if (cr0.eq) goto loc_8254FB8C;
	// li r3,101
	ctx.r3.s64 = 101;
	// b 0x8254fbec
	goto loc_8254FBEC;
loc_8254FB8C:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// b 0x8254fba4
	goto loc_8254FBA4;
loc_8254FB94:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// stbx r9,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + r30.u32, ctx.r9.u8);
loc_8254FBA4:
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8254fb94
	if (!cr0.lt) goto loc_8254FB94;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8254FBBC;
	sub_825A8C70(ctx, base);
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// b 0x8254fbec
	goto loc_8254FBEC;
loc_8254FBD4:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10108
	ctx.r5.s64 = r11.s64 + 10108;
loc_8254FBDC:
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FBE8;
	sub_8254ECB0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8254FBEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254FBF4"))) PPC_WEAK_FUNC(sub_8254FBF4);
PPC_FUNC_IMPL(__imp__sub_8254FBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FBF8"))) PPC_WEAK_FUNC(sub_8254FBF8);
PPC_FUNC_IMPL(__imp__sub_8254FBF8) {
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
	ctx.lr = 0x8254FC00;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8254f140
	ctx.lr = 0x8254FC14;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8254fc38
	if (!cr0.eq) goto loc_8254FC38;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10304
	ctx.r5.s64 = r11.s64 + 10304;
loc_8254FC24:
	// li r4,101
	ctx.r4.s64 = 101;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FC30;
	sub_8254ECB0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8254fcbc
	goto loc_8254FCBC;
loc_8254FC38:
	// lwz r9,36(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// add r10,r29,r30
	ctx.r10.u64 = r29.u64 + r30.u64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x8254fc54
	if (!cr6.gt) goto loc_8254FC54;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10244
	ctx.r5.s64 = r11.s64 + 10244;
	// b 0x8254fc24
	goto loc_8254FC24;
loc_8254FC54:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x8254fc68
	if (!cr6.eq) goto loc_8254FC68;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,10208
	ctx.r5.s64 = r11.s64 + 10208;
	// b 0x8254fc24
	goto loc_8254FC24;
loc_8254FC68:
	// mr r11,r29
	r11.u64 = r29.u64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8254fc98
	if (!cr6.lt) goto loc_8254FC98;
loc_8254FC74:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r9,r11,r30
	ctx.r9.u64 = r11.u64 + r30.u64;
	// lbzx r8,r10,r30
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + r30.u32);
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8254fc74
	if (cr6.lt) goto loc_8254FC74;
loc_8254FC98:
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r10,r30,r10
	ctx.r10.s64 = ctx.r10.s64 - r30.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// stw r10,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r10.u32);
	// ble cr6,0x8254fcb8
	if (!cr6.gt) goto loc_8254FCB8;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
loc_8254FCB8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8254FCBC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8254FCC4"))) PPC_WEAK_FUNC(sub_8254FCC4);
PPC_FUNC_IMPL(__imp__sub_8254FCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FCC8"))) PPC_WEAK_FUNC(sub_8254FCC8);
PPC_FUNC_IMPL(__imp__sub_8254FCC8) {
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
	// cmpwi cr6,r4,768
	cr6.compare<int32_t>(ctx.r4.s32, 768, ctx.xer);
	// stw r4,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r4.u32);
	// bne cr6,0x8254fd30
	if (!cr6.eq) goto loc_8254FD30;
	// bl 0x82548108
	ctx.lr = 0x8254FCEC;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x8254FCF0;
	sub_82548568(ctx, base);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// std r3,56(r31)
	PPC_STORE_U64(r31.u32 + 56, ctx.r3.u64);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, ctx.xer);
	// ble cr6,0x8254fd30
	if (!cr6.gt) goto loc_8254FD30;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f998
	ctx.lr = 0x8254FD0C;
	sub_8254F998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8254fd30
	if (cr0.eq) goto loc_8254FD30;
	// li r11,8192
	r11.s64 = 8192;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,10376
	ctx.r5.s64 = ctx.r10.s64 + 10376;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FD30;
	sub_8254ECB0(ctx, base);
loc_8254FD30:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,8192
	cr6.compare<int32_t>(r11.s32, 8192, ctx.xer);
	// bne cr6,0x8254fd48
	if (!cr6.eq) goto loc_8254FD48;
	// li r11,0
	r11.s64 = 0;
	// std r11,56(r31)
	PPC_STORE_U64(r31.u32 + 56, r11.u64);
	// b 0x8254fd78
	goto loc_8254FD78;
loc_8254FD48:
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(r11.s32, 4096, ctx.xer);
	// bne cr6,0x8254fd78
	if (!cr6.eq) goto loc_8254FD78;
	// bl 0x82548108
	ctx.lr = 0x8254FD54;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x8254FD58;
	sub_82548568(ctx, base);
	// ld r11,56(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// subf r6,r11,r3
	ctx.r6.s64 = ctx.r3.s64 - r11.s64;
	// addi r5,r10,10348
	ctx.r5.s64 = ctx.r10.s64 + 10348;
	// std r6,56(r31)
	PPC_STORE_U64(r31.u32 + 56, ctx.r6.u64);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254FD78;
	sub_8254B4E8(ctx, base);
loc_8254FD78:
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

__attribute__((alias("__imp__sub_8254FD8C"))) PPC_WEAK_FUNC(sub_8254FD8C);
PPC_FUNC_IMPL(__imp__sub_8254FD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FD90"))) PPC_WEAK_FUNC(sub_8254FD90);
PPC_FUNC_IMPL(__imp__sub_8254FD90) {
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
	// lwz r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, ctx.xer);
	// beq cr6,0x8254fdc8
	if (cr6.eq) goto loc_8254FDC8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,1102
	ctx.r4.s64 = 1102;
	// addi r5,r11,10568
	ctx.r5.s64 = r11.s64 + 10568;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FDC4;
	sub_8254ECB0(ctx, base);
	// b 0x8254fe4c
	goto loc_8254FE4C;
loc_8254FDC8:
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// bl 0x8254fcc8
	ctx.lr = 0x8254FDD4;
	sub_8254FCC8(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254fe2c
	if (cr6.eq) goto loc_8254FE2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82550c48
	ctx.lr = 0x8254FDEC;
	sub_82550C48(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8254fe2c
	if (!cr0.eq) goto loc_8254FE2C;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,10536
	ctx.r5.s64 = r11.s64 + 10536;
	// bl 0x8254b4e8
	ctx.lr = 0x8254FE0C;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r6,36(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// addi r5,r11,10504
	ctx.r5.s64 = r11.s64 + 10504;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8254FE24;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8254fe4c
	goto loc_8254FE4C;
loc_8254FE2C:
	// li r4,8192
	ctx.r4.s64 = 8192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x8254FE38;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,1103
	ctx.r4.s64 = 1103;
	// addi r5,r11,10460
	ctx.r5.s64 = r11.s64 + 10460;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x8254FE4C;
	sub_8254ECB0(ctx, base);
loc_8254FE4C:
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

__attribute__((alias("__imp__sub_8254FE64"))) PPC_WEAK_FUNC(sub_8254FE64);
PPC_FUNC_IMPL(__imp__sub_8254FE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FE68"))) PPC_WEAK_FUNC(sub_8254FE68);
PPC_FUNC_IMPL(__imp__sub_8254FE68) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x8254FE8C;
	sub_8254FCC8(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// rlwinm. r11,r11,0,8,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF00000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8254feb4
	if (!cr0.eq) goto loc_8254FEB4;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8254FEB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8254FEB4:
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

__attribute__((alias("__imp__sub_8254FECC"))) PPC_WEAK_FUNC(sub_8254FECC);
PPC_FUNC_IMPL(__imp__sub_8254FECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FED0"))) PPC_WEAK_FUNC(sub_8254FED0);
PPC_FUNC_IMPL(__imp__sub_8254FED0) {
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
	// lis r4,16
	ctx.r4.s64 = 1048576;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r4,r4,12288
	ctx.r4.u64 = ctx.r4.u64 | 12288;
	// bl 0x8254fcc8
	ctx.lr = 0x8254FEF0;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,-32692
	ctx.r5.s64 = r11.s64 + -32692;
	// bl 0x8254b4e8
	ctx.lr = 0x8254FF04;
	sub_8254B4E8(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254ff44
	if (cr6.eq) goto loc_8254FF44;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82550a88
	ctx.lr = 0x8254FF1C;
	sub_82550A88(ctx, base);
	// cmplwi cr6,r3,703
	cr6.compare<uint32_t>(ctx.r3.u32, 703, ctx.xer);
	// bne cr6,0x8254ff44
	if (!cr6.eq) goto loc_8254FF44;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3656(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8254ff44
	if (cr6.eq) goto loc_8254FF44;
	// lwz r11,128(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bne cr6,0x8254ff44
	if (!cr6.eq) goto loc_8254FF44;
	// bl 0x82551450
	ctx.lr = 0x8254FF44;
	sub_82551450(ctx, base);
loc_8254FF44:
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

__attribute__((alias("__imp__sub_8254FF58"))) PPC_WEAK_FUNC(sub_8254FF58);
PPC_FUNC_IMPL(__imp__sub_8254FF58) {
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
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,10636
	ctx.r5.s64 = r11.s64 + 10636;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8254FF80;
	sub_8254B4E8(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x8254FF8C;
	sub_8254FCC8(ctx, base);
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

__attribute__((alias("__imp__sub_8254FFA0"))) PPC_WEAK_FUNC(sub_8254FFA0);
PPC_FUNC_IMPL(__imp__sub_8254FFA0) {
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
	// stb r4,127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 127, ctx.r4.u8);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,127
	ctx.r4.s64 = ctx.r1.s64 + 127;
	// beq cr6,0x8254ffc8
	if (cr6.eq) goto loc_8254FFC8;
	// bl 0x8254fb20
	ctx.lr = 0x8254FFC4;
	sub_8254FB20(ctx, base);
	// b 0x8254ffcc
	goto loc_8254FFCC;
loc_8254FFC8:
	// bl 0x8254fa68
	ctx.lr = 0x8254FFCC;
	sub_8254FA68(ctx, base);
loc_8254FFCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8254FFDC"))) PPC_WEAK_FUNC(sub_8254FFDC);
PPC_FUNC_IMPL(__imp__sub_8254FFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8254FFE0"))) PPC_WEAK_FUNC(sub_8254FFE0);
PPC_FUNC_IMPL(__imp__sub_8254FFE0) {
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
	// sth r4,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r4.u16);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,126
	ctx.r4.s64 = ctx.r1.s64 + 126;
	// beq cr6,0x82550008
	if (cr6.eq) goto loc_82550008;
	// bl 0x8254fb20
	ctx.lr = 0x82550004;
	sub_8254FB20(ctx, base);
	// b 0x8255000c
	goto loc_8255000C;
loc_82550008:
	// bl 0x8254fa68
	ctx.lr = 0x8255000C;
	sub_8254FA68(ctx, base);
loc_8255000C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255001C"))) PPC_WEAK_FUNC(sub_8255001C);
PPC_FUNC_IMPL(__imp__sub_8255001C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550020"))) PPC_WEAK_FUNC(sub_82550020);
PPC_FUNC_IMPL(__imp__sub_82550020) {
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
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// beq cr6,0x82550048
	if (cr6.eq) goto loc_82550048;
	// bl 0x8254fb20
	ctx.lr = 0x82550044;
	sub_8254FB20(ctx, base);
	// b 0x8255004c
	goto loc_8255004C;
loc_82550048:
	// bl 0x8254fa68
	ctx.lr = 0x8255004C;
	sub_8254FA68(ctx, base);
loc_8255004C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255005C"))) PPC_WEAK_FUNC(sub_8255005C);
PPC_FUNC_IMPL(__imp__sub_8255005C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550060"))) PPC_WEAK_FUNC(sub_82550060);
PPC_FUNC_IMPL(__imp__sub_82550060) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82550084;
	sub_8254B4E8(ctx, base);
	// std r3,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r3.u64);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x825500a4
	if (cr6.eq) goto loc_825500A4;
	// bl 0x8254fb20
	ctx.lr = 0x825500A0;
	sub_8254FB20(ctx, base);
	// b 0x825500a8
	goto loc_825500A8;
loc_825500A4:
	// bl 0x8254fa68
	ctx.lr = 0x825500A8;
	sub_8254FA68(ctx, base);
loc_825500A8:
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

__attribute__((alias("__imp__sub_825500C0"))) PPC_WEAK_FUNC(sub_825500C0);
PPC_FUNC_IMPL(__imp__sub_825500C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x825500E0;
	sub_8254B4E8(ctx, base);
	// stfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x82550100
	if (cr6.eq) goto loc_82550100;
	// bl 0x8254fb20
	ctx.lr = 0x825500FC;
	sub_8254FB20(ctx, base);
	// b 0x82550104
	goto loc_82550104;
loc_82550100:
	// bl 0x8254fa68
	ctx.lr = 0x82550104;
	sub_8254FA68(ctx, base);
loc_82550104:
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

__attribute__((alias("__imp__sub_8255011C"))) PPC_WEAK_FUNC(sub_8255011C);
PPC_FUNC_IMPL(__imp__sub_8255011C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550120"))) PPC_WEAK_FUNC(sub_82550120);
PPC_FUNC_IMPL(__imp__sub_82550120) {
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
	ctx.lr = 0x82550128;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,10744
	ctx.r5.s64 = r11.s64 + 10744;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82550144;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,32(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x8254f458
	ctx.lr = 0x82550150;
	sub_8254F458(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fbf8
	ctx.lr = 0x82550164;
	sub_8254FBF8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// clrlwi r30,r29,24
	r30.u64 = r29.u32 & 0xFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,10720
	ctx.r5.s64 = r11.s64 + 10720;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82550180;
	sub_8254B4E8(ctx, base);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(r30.u32, 5, ctx.xer);
	// bne cr6,0x825501a8
	if (!cr6.eq) goto loc_825501A8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r6,5
	ctx.r6.s64 = 5;
	// addi r5,r11,10684
	ctx.r5.s64 = r11.s64 + 10684;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825501A0;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825501c0
	goto loc_825501C0;
loc_825501A8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,10644
	ctx.r5.s64 = r11.s64 + 10644;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x825501BC;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_825501C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825501C8"))) PPC_WEAK_FUNC(sub_825501C8);
PPC_FUNC_IMPL(__imp__sub_825501C8) {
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
	ctx.lr = 0x825501D0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,10868
	ctx.r5.s64 = r11.s64 + 10868;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825501EC;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r4,r31,48
	ctx.r4.s64 = r31.s64 + 48;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f6c8
	ctx.lr = 0x82550208;
	sub_8254F6C8(ctx, base);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lhz r11,80(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82550224
	if (cr6.eq) goto loc_82550224;
	// clrlwi r30,r11,16
	r30.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r30,20
	cr6.compare<uint32_t>(r30.u32, 20, ctx.xer);
	// beq cr6,0x82550240
	if (cr6.eq) goto loc_82550240;
loc_82550224:
	// clrlwi r30,r11,16
	r30.u64 = r11.u32 & 0xFFFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,10800
	ctx.r5.s64 = r11.s64 + 10800;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82550240;
	sub_8254B4E8(ctx, base);
loc_82550240:
	// addi r5,r30,2
	ctx.r5.s64 = r30.s64 + 2;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fbf8
	ctx.lr = 0x82550250;
	sub_8254FBF8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82550258"))) PPC_WEAK_FUNC(sub_82550258);
PPC_FUNC_IMPL(__imp__sub_82550258) {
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
	ctx.lr = 0x82550260;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x8255026C;
	sub_8254F4A8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r30,r11,16
	r30.u64 = r11.u32 & 0xFFFF;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254f198
	ctx.lr = 0x82550280;
	sub_8254F198(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550290
	if (!cr0.eq) goto loc_82550290;
loc_82550288:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825502f8
	goto loc_825502F8;
loc_82550290:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r3,r30,1
	ctx.r3.s64 = r30.s64 + 1;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825502A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne 0x825502c4
	if (!cr0.eq) goto loc_825502C4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,10912
	ctx.r5.s64 = r11.s64 + 10912;
	// bl 0x8254b4e8
	ctx.lr = 0x825502C0;
	sub_8254B4E8(ctx, base);
	// b 0x82550288
	goto loc_82550288;
loc_825502C4:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x825502DC;
	sub_825A8C70(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lbz r11,31680(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 31680);
	// stbx r11,r30,r29
	PPC_STORE_U8(r30.u32 + r29.u32, r11.u8);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
loc_825502F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82550300"))) PPC_WEAK_FUNC(sub_82550300);
PPC_FUNC_IMPL(__imp__sub_82550300) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82550308;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,11100
	ctx.r5.s64 = r11.s64 + 11100;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82550324;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r23,r11,11060
	r23.s64 = r11.s64 + 11060;
	// bl 0x82548108
	ctx.lr = 0x82550330;
	sub_82548108(ctx, base);
	// addi r3,r3,124
	ctx.r3.s64 = ctx.r3.s64 + 124;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82552a98
	ctx.lr = 0x8255033C;
	sub_82552A98(ctx, base);
	// bl 0x82548108
	ctx.lr = 0x82550340;
	sub_82548108(ctx, base);
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r22,r3,176
	r22.s64 = ctx.r3.s64 + 176;
	// li r24,0
	r24.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// addi r28,r8,11028
	r28.s64 = ctx.r8.s64 + 11028;
	// addi r27,r9,11000
	r27.s64 = ctx.r9.s64 + 11000;
	// addi r26,r10,10972
	r26.s64 = ctx.r10.s64 + 10972;
	// addi r25,r11,10948
	r25.s64 = r11.s64 + 10948;
loc_8255036C:
	// mulli r11,r30,17
	r11.s64 = r30.s64 * 17;
	// lbzx r10,r11,r22
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + r22.u32);
	// add r29,r11,r22
	r29.u64 = r11.u64 + r22.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x8255046c
	if (cr0.eq) goto loc_8255046C;
	// li r11,228
	r11.s64 = 228;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550398;
	sub_8254FA68(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r6,228
	ctx.r6.s64 = 228;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825503AC;
	sub_8254B4E8(ctx, base);
	// li r11,19
	r11.s64 = 19;
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x825503C4;
	sub_8254FA68(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825503D8;
	sub_8254B4E8(ctx, base);
	// li r11,87
	r11.s64 = 87;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x825503F0;
	sub_8254FA68(ctx, base);
	// stb r24,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r24.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550404;
	sub_8254FA68(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82550418;
	sub_8254B4E8(ctx, base);
	// li r11,65
	r11.s64 = 65;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550430;
	sub_8254FA68(ctx, base);
	// li r11,16
	r11.s64 = 16;
	// li r5,2
	ctx.r5.s64 = 2;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550448;
	sub_8254FA68(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r29,1
	ctx.r4.s64 = r29.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550458;
	sub_8254FA68(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255046C;
	sub_8254B4E8(ctx, base);
loc_8255046C:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// clrlwi r24,r11,24
	r24.u64 = r11.u32 & 0xFF;
	// mr r30,r24
	r30.u64 = r24.u64;
	// cmplwi cr6,r24,4
	cr6.compare<uint32_t>(r24.u32, 4, ctx.xer);
	// blt cr6,0x8255036c
	if (cr6.lt) goto loc_8255036C;
	// bl 0x82548108
	ctx.lr = 0x82550484;
	sub_82548108(ctx, base);
	// addi r3,r3,124
	ctx.r3.s64 = ctx.r3.s64 + 124;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// bl 0x82552b70
	ctx.lr = 0x82550490;
	sub_82552B70(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_82550498"))) PPC_WEAK_FUNC(sub_82550498);
PPC_FUNC_IMPL(__imp__sub_82550498) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825504c8
	if (!cr6.eq) goto loc_825504C8;
	// li r3,1100
	ctx.r3.s64 = 1100;
	// b 0x82550508
	goto loc_82550508;
loc_825504C8:
	// stw r3,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r6,72(r31)
	PPC_STORE_U32(r31.u32 + 72, ctx.r6.u32);
	// bl 0x82553ec0
	ctx.lr = 0x825504D8;
	sub_82553EC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f8c8
	ctx.lr = 0x825504E4;
	sub_8254F8C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82550504
	if (cr0.eq) goto loc_82550504;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,11132
	ctx.r5.s64 = r11.s64 + 11132;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82550500;
	sub_8254ECB0(ctx, base);
	// b 0x82550508
	goto loc_82550508;
loc_82550504:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82550508:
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

__attribute__((alias("__imp__sub_82550520"))) PPC_WEAK_FUNC(sub_82550520);
PPC_FUNC_IMPL(__imp__sub_82550520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r4,4096
	ctx.r4.s64 = 4096;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x8255053C;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r6,36(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// addi r5,r11,11168
	ctx.r5.s64 = r11.s64 + 11168;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82550554;
	sub_8254B4E8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550580
	if (!cr0.eq) goto loc_82550580;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fe68
	ctx.lr = 0x8255057C;
	sub_8254FE68(ctx, base);
	// b 0x825505a4
	goto loc_825505A4;
loc_82550580:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// rlwinm. r11,r11,0,8,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF00000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825505a4
	if (!cr0.eq) goto loc_825505A4;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825505A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825505A4:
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

__attribute__((alias("__imp__sub_825505B8"))) PPC_WEAK_FUNC(sub_825505B8);
PPC_FUNC_IMPL(__imp__sub_825505B8) {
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
	ctx.lr = 0x825505C0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// bl 0x8254f140
	ctx.lr = 0x825505D8;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825505f8
	if (!cr0.eq) goto loc_825505F8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,11336
	ctx.r5.s64 = r11.s64 + 11336;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825505F4;
	sub_8254ECB0(ctx, base);
	// b 0x825507bc
	goto loc_825507BC;
loc_825505F8:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x8255065c
	if (cr6.eq) goto loc_8255065C;
	// li r11,59
	r11.s64 = 59;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550618;
	sub_8254FA68(ctx, base);
	// bl 0x82548108
	ctx.lr = 0x8255061C;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x82550620;
	sub_82548568(ctx, base);
	// bl 0x8254b4e8
	ctx.lr = 0x82550624;
	sub_8254B4E8(ctx, base);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x82550638;
	sub_8254FA68(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82548108
	ctx.lr = 0x82550640;
	sub_82548108(ctx, base);
	// bl 0x82548568
	ctx.lr = 0x82550644;
	sub_82548568(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,11296
	ctx.r5.s64 = r11.s64 + 11296;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255065C;
	sub_8254B4E8(ctx, base);
loc_8255065C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x8255067c
	if (cr6.eq) goto loc_8255067C;
	// li r11,30
	r11.s64 = 30;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x8255067C;
	sub_8254FA68(ctx, base);
loc_8255067C:
	// lwz r30,36(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x8255068c
	if (cr6.eq) goto loc_8255068C;
	// addi r30,r30,22
	r30.s64 = r30.s64 + 22;
loc_8255068C:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fb20
	ctx.lr = 0x825506A0;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,10972
	ctx.r5.s64 = r11.s64 + 10972;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825506B8;
	sub_8254B4E8(ctx, base);
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r28.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fb20
	ctx.lr = 0x825506CC;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// clrlwi r6,r28,24
	ctx.r6.u64 = r28.u32 & 0xFF;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,10948
	ctx.r5.s64 = r11.s64 + 10948;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825506E4;
	sub_8254B4E8(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x82550784
	if (cr6.eq) goto loc_82550784;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,33
	ctx.r4.s64 = 33;
	// addi r30,r11,-3720
	r30.s64 = r11.s64 + -3720;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x82550700;
	sub_825B0CE0(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r4,36(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x825578f8
	ctx.lr = 0x82550718;
	sub_825578F8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne 0x82550738
	if (!cr0.eq) goto loc_82550738;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,11256
	ctx.r5.s64 = r11.s64 + 11256;
	// bl 0x8254ecb0
	ctx.lr = 0x82550734;
	sub_8254ECB0(ctx, base);
	// b 0x82550784
	goto loc_82550784;
loc_82550738:
	// li r11,20
	r11.s64 = 20;
	// li r5,2
	ctx.r5.s64 = 2;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8254fa68
	ctx.lr = 0x8255074C;
	sub_8254FA68(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fa68
	ctx.lr = 0x8255075C;
	sub_8254FA68(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,11236
	ctx.r5.s64 = r11.s64 + 11236;
	// bl 0x8254b4e8
	ctx.lr = 0x82550770;
	sub_8254B4E8(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82550784:
	// li r11,5
	r11.s64 = 5;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fb20
	ctx.lr = 0x8255079C;
	sub_8254FB20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r6,5
	ctx.r6.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,11204
	ctx.r5.s64 = r11.s64 + 11204;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825507B4;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f270
	ctx.lr = 0x825507BC;
	sub_8254F270(ctx, base);
loc_825507BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825507C4"))) PPC_WEAK_FUNC(sub_825507C4);
PPC_FUNC_IMPL(__imp__sub_825507C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825507C8"))) PPC_WEAK_FUNC(sub_825507C8);
PPC_FUNC_IMPL(__imp__sub_825507C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825507D0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825507fc
	if (cr6.eq) goto loc_825507FC;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x825507F8;
	sub_825B0CE0(ctx, base);
	// clrlwi r31,r3,16
	r31.u64 = ctx.r3.u32 & 0xFFFF;
loc_825507FC:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// beq cr6,0x8255082c
	if (cr6.eq) goto loc_8255082C;
	// clrlwi r5,r31,16
	ctx.r5.u64 = r31.u32 & 0xFFFF;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254fb20
	ctx.lr = 0x82550814;
	sub_8254FB20(ctx, base);
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r31.u16);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254fb20
	ctx.lr = 0x82550828;
	sub_8254FB20(ctx, base);
	// b 0x8255084c
	goto loc_8255084C;
loc_8255082C:
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r31.u16);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8254fa68
	ctx.lr = 0x8255083C;
	sub_8254FA68(ctx, base);
	// clrlwi r5,r31,16
	ctx.r5.u64 = r31.u32 & 0xFFFF;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254fa68
	ctx.lr = 0x8255084C;
	sub_8254FA68(ctx, base);
loc_8255084C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82550854"))) PPC_WEAK_FUNC(sub_82550854);
PPC_FUNC_IMPL(__imp__sub_82550854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550858"))) PPC_WEAK_FUNC(sub_82550858);
PPC_FUNC_IMPL(__imp__sub_82550858) {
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
	// addi r4,r11,11396
	ctx.r4.s64 = r11.s64 + 11396;
	// bl 0x8254ecf0
	ctx.lr = 0x82550878;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,11392
	ctx.r10.s64 = ctx.r10.s64 + 11392;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// addi r3,r31,44
	ctx.r3.s64 = r31.s64 + 44;
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// addi r4,r10,11376
	ctx.r4.s64 = ctx.r10.s64 + 11376;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r9,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r9.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// bl 0x825529a8
	ctx.lr = 0x825508B4;
	sub_825529A8(ctx, base);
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

__attribute__((alias("__imp__sub_825508CC"))) PPC_WEAK_FUNC(sub_825508CC);
PPC_FUNC_IMPL(__imp__sub_825508CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825508D0"))) PPC_WEAK_FUNC(sub_825508D0);
PPC_FUNC_IMPL(__imp__sub_825508D0) {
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
	// addi r3,r31,44
	ctx.r3.s64 = r31.s64 + 44;
	// addi r11,r11,11392
	r11.s64 = r11.s64 + 11392;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82552a38
	ctx.lr = 0x825508F8;
	sub_82552A38(ctx, base);
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x8254f038
	ctx.lr = 0x82550900;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82550908;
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

__attribute__((alias("__imp__sub_8255091C"))) PPC_WEAK_FUNC(sub_8255091C);
PPC_FUNC_IMPL(__imp__sub_8255091C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550920"))) PPC_WEAK_FUNC(sub_82550920);
PPC_FUNC_IMPL(__imp__sub_82550920) {
	PPC_FUNC_PROLOGUE();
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
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82550960
	if (!cr6.eq) goto loc_82550960;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x8254ece0
	ctx.lr = 0x82550948;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82550958
	if (cr0.eq) goto loc_82550958;
	// bl 0x82550858
	ctx.lr = 0x82550954;
	sub_82550858(ctx, base);
	// b 0x8255095c
	goto loc_8255095C;
loc_82550958:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255095C:
	// stw r3,-3660(r31)
	PPC_STORE_U32(r31.u32 + -3660, ctx.r3.u32);
loc_82550960:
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

__attribute__((alias("__imp__sub_82550974"))) PPC_WEAK_FUNC(sub_82550974);
PPC_FUNC_IMPL(__imp__sub_82550974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550978"))) PPC_WEAK_FUNC(sub_82550978);
PPC_FUNC_IMPL(__imp__sub_82550978) {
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
	// bl 0x8254f2c0
	ctx.lr = 0x8255098C;
	sub_8254F2C0(ctx, base);
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,-3660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3660);
	// std r11,-3672(r9)
	PPC_STORE_U64(ctx.r9.u32 + -3672, r11.u64);
	// std r10,-3680(r8)
	PPC_STORE_U64(ctx.r8.u32 + -3680, ctx.r10.u64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825509c8
	if (cr6.eq) goto loc_825509C8;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825509C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825509C8:
	// li r11,0
	r11.s64 = 0;
	// stw r11,-3660(r31)
	PPC_STORE_U32(r31.u32 + -3660, r11.u32);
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

__attribute__((alias("__imp__sub_825509E4"))) PPC_WEAK_FUNC(sub_825509E4);
PPC_FUNC_IMPL(__imp__sub_825509E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825509E8"))) PPC_WEAK_FUNC(sub_825509E8);
PPC_FUNC_IMPL(__imp__sub_825509E8) {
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
	ctx.lr = 0x825509F0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r28,r31,44
	r28.s64 = r31.s64 + 44;
	// addi r29,r11,11412
	r29.s64 = r11.s64 + 11412;
	// stw r10,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r10.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82552af0
	ctx.lr = 0x82550A18;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550a28
	if (!cr0.eq) goto loc_82550A28;
	// li r3,704
	ctx.r3.s64 = 704;
	// b 0x82550a80
	goto loc_82550A80;
loc_82550A28:
	// addi r30,r31,20
	r30.s64 = r31.s64 + 20;
	// b 0x82550a50
	goto loc_82550A50;
loc_82550A30:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82550A38;
	sub_8254EF00(ctx, base);
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// beq cr6,0x82550a5c
	if (cr6.eq) goto loc_82550A5C;
	// cmpwi cr6,r11,115
	cr6.compare<int32_t>(r11.s32, 115, ctx.xer);
	// beq cr6,0x82550a5c
	if (cr6.eq) goto loc_82550A5C;
	// bl 0x8254fed0
	ctx.lr = 0x82550A50;
	sub_8254FED0(ctx, base);
loc_82550A50:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82550A58;
	sub_8254EEC8(ctx, base);
	// b 0x82550a64
	goto loc_82550A64;
loc_82550A5C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82550A64;
	sub_8254EED8(ctx, base);
loc_82550A64:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82550a30
	if (!cr6.eq) goto loc_82550A30;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82552b70
	ctx.lr = 0x82550A7C;
	sub_82552B70(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82550A80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82550A88"))) PPC_WEAK_FUNC(sub_82550A88);
PPC_FUNC_IMPL(__imp__sub_82550A88) {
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
	ctx.lr = 0x82550A90;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r28,r30,44
	r28.s64 = r30.s64 + 44;
	// addi r27,r11,11468
	r27.s64 = r11.s64 + 11468;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82552af0
	ctx.lr = 0x82550AB4;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550ac8
	if (!cr0.eq) goto loc_82550AC8;
	// li r3,704
	ctx.r3.s64 = 704;
loc_82550AC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_82550AC8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,11448
	ctx.r5.s64 = r11.s64 + 11448;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82550AE0;
	sub_8254B4E8(ctx, base);
	// addi r31,r30,20
	r31.s64 = r30.s64 + 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82550AEC;
	sub_8254EEC8(ctx, base);
	// b 0x82550b00
	goto loc_82550B00;
loc_82550AF0:
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x82550b18
	if (cr6.eq) goto loc_82550B18;
	// bl 0x8254eed8
	ctx.lr = 0x82550B00;
	sub_8254EED8(ctx, base);
loc_82550B00:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82550B08;
	sub_8254EF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82550af0
	if (!cr0.eq) goto loc_82550AF0;
	// li r31,703
	r31.s64 = 703;
	// b 0x82550b28
	goto loc_82550B28;
loc_82550B18:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,28(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// bl 0x8254ef20
	ctx.lr = 0x82550B24;
	sub_8254EF20(ctx, base);
	// li r31,0
	r31.s64 = 0;
loc_82550B28:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82552b70
	ctx.lr = 0x82550B34;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82550ac0
	goto loc_82550AC0;
}

__attribute__((alias("__imp__sub_82550B3C"))) PPC_WEAK_FUNC(sub_82550B3C);
PPC_FUNC_IMPL(__imp__sub_82550B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550B40"))) PPC_WEAK_FUNC(sub_82550B40);
PPC_FUNC_IMPL(__imp__sub_82550B40) {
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
	ctx.lr = 0x82550B48;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r28,r29,44
	r28.s64 = r29.s64 + 44;
	// addi r4,r11,11468
	ctx.r4.s64 = r11.s64 + 11468;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82552af0
	ctx.lr = 0x82550B64;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550b74
	if (!cr0.eq) goto loc_82550B74;
loc_82550B6C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82550B74:
	// lwz r11,40(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82550b9c
	if (cr6.eq) goto loc_82550B9C;
loc_82550B80:
	// li r31,0
	r31.s64 = 0;
loc_82550B84:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r11,11500
	ctx.r4.s64 = r11.s64 + 11500;
	// bl 0x82552b70
	ctx.lr = 0x82550B94;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82550b6c
	goto loc_82550B6C;
loc_82550B9C:
	// addi r30,r29,20
	r30.s64 = r29.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82550BA8;
	sub_8254EEC8(ctx, base);
	// b 0x82550bc4
	goto loc_82550BC4;
loc_82550BAC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f330
	ctx.lr = 0x82550BB4;
	sub_8254F330(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne 0x82550bd8
	if (!cr0.eq) goto loc_82550BD8;
	// bl 0x8254eed8
	ctx.lr = 0x82550BC4;
	sub_8254EED8(ctx, base);
loc_82550BC4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82550BCC;
	sub_8254EF00(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x82550bac
	if (!cr0.eq) goto loc_82550BAC;
	// b 0x82550b80
	goto loc_82550B80;
loc_82550BD8:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,28(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 28);
	// bl 0x8254ef20
	ctx.lr = 0x82550BE4;
	sub_8254EF20(ctx, base);
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82550BF0;
	sub_8254FCC8(ctx, base);
	// b 0x82550b84
	goto loc_82550B84;
}

__attribute__((alias("__imp__sub_82550BF4"))) PPC_WEAK_FUNC(sub_82550BF4);
PPC_FUNC_IMPL(__imp__sub_82550BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550BF8"))) PPC_WEAK_FUNC(sub_82550BF8);
PPC_FUNC_IMPL(__imp__sub_82550BF8) {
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
	// bl 0x825508d0
	ctx.lr = 0x82550C18;
	sub_825508D0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82550c28
	if (cr0.eq) goto loc_82550C28;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82550C28;
	sub_82552C40(ctx, base);
loc_82550C28:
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

__attribute__((alias("__imp__sub_82550C44"))) PPC_WEAK_FUNC(sub_82550C44);
PPC_FUNC_IMPL(__imp__sub_82550C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550C48"))) PPC_WEAK_FUNC(sub_82550C48);
PPC_FUNC_IMPL(__imp__sub_82550C48) {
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
	ctx.lr = 0x82550C50;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82550c74
	if (!cr6.eq) goto loc_82550C74;
	// li r3,701
	ctx.r3.s64 = 701;
loc_82550C6C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82550C74:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f320
	ctx.lr = 0x82550C7C;
	sub_8254F320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550c8c
	if (!cr0.eq) goto loc_82550C8C;
	// li r3,700
	ctx.r3.s64 = 700;
	// b 0x82550c6c
	goto loc_82550C6C;
loc_82550C8C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r29,r30,44
	r29.s64 = r30.s64 + 44;
	// addi r4,r11,11412
	ctx.r4.s64 = r11.s64 + 11412;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552af0
	ctx.lr = 0x82550CA0;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550cb0
	if (!cr0.eq) goto loc_82550CB0;
	// li r3,704
	ctx.r3.s64 = 704;
	// b 0x82550c6c
	goto loc_82550C6C;
loc_82550CB0:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82550CB8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82550cd0
	if (cr0.eq) goto loc_82550CD0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x82550CC8;
	sub_82552C18(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82550cd4
	goto loc_82550CD4;
loc_82550CD0:
	// li r31,0
	r31.s64 = 0;
loc_82550CD4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82550cfc
	if (!cr6.eq) goto loc_82550CFC;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,11596
	ctx.r5.s64 = ctx.r10.s64 + 11596;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82550CF8;
	sub_8254ECB0(ctx, base);
	// b 0x82550c6c
	goto loc_82550C6C;
loc_82550CFC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r30,20
	ctx.r3.s64 = r30.s64 + 20;
	// bl 0x8254ee50
	ctx.lr = 0x82550D08;
	sub_8254EE50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82550d50
	if (!cr0.eq) goto loc_82550D50;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c30
	ctx.lr = 0x82550D18;
	sub_82552C30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82550D20;
	sub_82552C40(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,11564
	ctx.r5.s64 = r11.s64 + 11564;
	// bl 0x8254b4e8
	ctx.lr = 0x82550D34;
	sub_8254B4E8(ctx, base);
	// li r31,702
	r31.s64 = 702;
loc_82550D38:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,11532
	ctx.r4.s64 = r11.s64 + 11532;
	// bl 0x82552b70
	ctx.lr = 0x82550D48;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82550c6c
	goto loc_82550C6C;
loc_82550D50:
	// li r31,0
	r31.s64 = 0;
	// b 0x82550d38
	goto loc_82550D38;
}

__attribute__((alias("__imp__sub_82550D58"))) PPC_WEAK_FUNC(sub_82550D58);
PPC_FUNC_IMPL(__imp__sub_82550D58) {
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
	// addi r4,r11,11644
	ctx.r4.s64 = r11.s64 + 11644;
	// bl 0x82553dd8
	ctx.lr = 0x82550D78;
	sub_82553DD8(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,11632
	ctx.r10.s64 = ctx.r10.s64 + 11632;
	// ori r9,r9,60000
	ctx.r9.u64 = ctx.r9.u64 | 60000;
	// sth r11,40(r31)
	PPC_STORE_U16(r31.u32 + 40, r11.u16);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// sth r11,42(r31)
	PPC_STORE_U16(r31.u32 + 42, r11.u16);
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// std r11,56(r31)
	PPC_STORE_U64(r31.u32 + 56, r11.u64);
	// std r11,64(r31)
	PPC_STORE_U64(r31.u32 + 64, r11.u64);
	// std r11,72(r31)
	PPC_STORE_U64(r31.u32 + 72, r11.u64);
	// std r11,80(r31)
	PPC_STORE_U64(r31.u32 + 80, r11.u64);
	// std r11,88(r31)
	PPC_STORE_U64(r31.u32 + 88, r11.u64);
	// std r11,96(r31)
	PPC_STORE_U64(r31.u32 + 96, r11.u64);
	// std r9,104(r31)
	PPC_STORE_U64(r31.u32 + 104, ctx.r9.u64);
	// std r11,112(r31)
	PPC_STORE_U64(r31.u32 + 112, r11.u64);
	// std r11,120(r31)
	PPC_STORE_U64(r31.u32 + 120, r11.u64);
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// stw r11,136(r31)
	PPC_STORE_U32(r31.u32 + 136, r11.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(r31.u32 + 140, r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(r31.u32 + 144, r11.u32);
	// sth r11,148(r31)
	PPC_STORE_U16(r31.u32 + 148, r11.u16);
	// stw r11,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r11.u32);
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// bl 0x82559698
	ctx.lr = 0x82550DEC;
	sub_82559698(ctx, base);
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

__attribute__((alias("__imp__sub_82550E04"))) PPC_WEAK_FUNC(sub_82550E04);
PPC_FUNC_IMPL(__imp__sub_82550E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550E08"))) PPC_WEAK_FUNC(sub_82550E08);
PPC_FUNC_IMPL(__imp__sub_82550E08) {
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
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r30,0
	r30.s64 = 0;
	// addi r10,r10,11632
	ctx.r10.s64 = ctx.r10.s64 + 11632;
	// lwz r11,140(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 140);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82550e58
	if (cr6.eq) goto loc_82550E58;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550E54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,140(r31)
	PPC_STORE_U32(r31.u32 + 140, r30.u32);
loc_82550E58:
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82550e78
	if (cr6.eq) goto loc_82550E78;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550E74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r30.u32);
loc_82550E78:
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x825596f0
	ctx.lr = 0x82550E80;
	sub_825596F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553e30
	ctx.lr = 0x82550E88;
	sub_82553E30(ctx, base);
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

__attribute__((alias("__imp__sub_82550EA0"))) PPC_WEAK_FUNC(sub_82550EA0);
PPC_FUNC_IMPL(__imp__sub_82550EA0) {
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
	ctx.lr = 0x82550EA8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82550f94
	if (cr6.eq) goto loc_82550F94;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550ED0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r28,0
	r28.s64 = 0;
	// mr r11,r28
	r11.u64 = r28.u64;
	// stw r11,-3656(r31)
	PPC_STORE_U32(r31.u32 + -3656, r11.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82550EE0;
	sub_8254B4E8(ctx, base);
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3652(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82550f0c
	if (cr6.eq) goto loc_82550F0C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550F04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r28
	r11.u64 = r28.u64;
	// stw r11,-3652(r31)
	PPC_STORE_U32(r31.u32 + -3652, r11.u32);
loc_82550F0C:
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r11,-3640(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3640);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,-3640(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3640, r11.u32);
	// bne 0x82550f94
	if (!cr0.eq) goto loc_82550F94;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3644);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82550f4c
	if (cr6.eq) goto loc_82550F4C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550F44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r28
	r11.u64 = r28.u64;
	// stw r11,-3644(r31)
	PPC_STORE_U32(r31.u32 + -3644, r11.u32);
loc_82550F4C:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r30,16
	r30.s64 = 16;
	// addi r11,r11,-21520
	r11.s64 = r11.s64 + -21520;
	// lis r29,-32156
	r29.s64 = -2107375616;
	// addi r31,r11,8
	r31.s64 = r11.s64 + 8;
loc_82550F60:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r11,1000
	r11.s64 = 1000;
	// stw r28,-8(r31)
	PPC_STORE_U32(r31.u32 + -8, r28.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// sth r11,-4(r31)
	PPC_STORE_U16(r31.u32 + -4, r11.u16);
	// beq cr6,0x82550f88
	if (cr6.eq) goto loc_82550F88;
	// lwz r11,-21688(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82550F84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
loc_82550F88:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// bne 0x82550f60
	if (!cr0.eq) goto loc_82550F60;
loc_82550F94:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82550F9C"))) PPC_WEAK_FUNC(sub_82550F9C);
PPC_FUNC_IMPL(__imp__sub_82550F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82550FA0"))) PPC_WEAK_FUNC(sub_82550FA0);
PPC_FUNC_IMPL(__imp__sub_82550FA0) {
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
	ctx.lr = 0x82550FA8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	r31.s64 = -2080047104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,-3652(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82550fcc
	if (cr6.eq) goto loc_82550FCC;
loc_82550FC4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82551028
	goto loc_82551028;
loc_82550FCC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82550fc4
	if (cr6.eq) goto loc_82550FC4;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8254ece0
	ctx.lr = 0x82550FDC;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82550fec
	if (cr0.eq) goto loc_82550FEC;
	// bl 0x825542e0
	ctx.lr = 0x82550FE8;
	sub_825542E0(ctx, base);
	// b 0x82550ff0
	goto loc_82550FF0;
loc_82550FEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82550FF0:
	// stw r3,-3652(r31)
	PPC_STORE_U32(r31.u32 + -3652, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82551014
	if (!cr6.eq) goto loc_82551014;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82551010;
	sub_8254ECB0(ctx, base);
	// b 0x82550fc4
	goto loc_82550FC4;
loc_82551014:
	// lis r11,-32171
	r11.s64 = -2108358656;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,19464
	ctx.r4.s64 = r11.s64 + 19464;
	// bl 0x82554378
	ctx.lr = 0x82551024;
	sub_82554378(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82551028:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82551030"))) PPC_WEAK_FUNC(sub_82551030);
PPC_FUNC_IMPL(__imp__sub_82551030) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82551038;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-31739
	r23.s64 = -2080047104;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r11,-3656(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + -3656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82551074
	if (!cr6.eq) goto loc_82551074;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,11844
	ctx.r5.s64 = r11.s64 + 11844;
	// addi r4,r10,11644
	ctx.r4.s64 = ctx.r10.s64 + 11644;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8254b4e8
	ctx.lr = 0x82551070;
	sub_8254B4E8(ctx, base);
	// b 0x82551190
	goto loc_82551190;
loc_82551074:
	// cmplwi cr6,r25,15
	cr6.compare<uint32_t>(r25.u32, 15, ctx.xer);
	// ble cr6,0x8255109c
	if (!cr6.gt) goto loc_8255109C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,11780
	ctx.r5.s64 = r11.s64 + 11780;
	// addi r4,r10,11644
	ctx.r4.s64 = ctx.r10.s64 + 11644;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82551098;
	sub_8254B4E8(ctx, base);
	// b 0x82551190
	goto loc_82551190;
loc_8255109C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r27,-31739
	r27.s64 = -2080047104;
	// addi r28,r11,11744
	r28.s64 = r11.s64 + 11744;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,-3644(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + -3644);
	// bl 0x82552a98
	ctx.lr = 0x825510B4;
	sub_82552A98(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mulli r29,r25,12
	r29.s64 = r25.s64 * 12;
	// addi r30,r11,-21520
	r30.s64 = r11.s64 + -21520;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// stwx r24,r29,r30
	PPC_STORE_U32(r29.u32 + r30.u32, r24.u32);
	// beq cr6,0x82551160
	if (cr6.eq) goto loc_82551160;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x825510D8;
	sub_825B0CE0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82551160
	if (!cr6.gt) goto loc_82551160;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x825510EC;
	sub_825B0CE0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r26,r3,1
	r26.s64 = ctx.r3.s64 + 1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82551104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r30,8
	r11.s64 = r30.s64 + 8;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stwx r3,r29,r11
	PPC_STORE_U32(r29.u32 + r11.u32, ctx.r3.u32);
	// bne 0x82551150
	if (!cr0.eq) goto loc_82551150;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,11712
	ctx.r5.s64 = r11.s64 + 11712;
	// addi r4,r10,11644
	ctx.r4.s64 = ctx.r10.s64 + 11644;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x8255112C;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,101
	ctx.r4.s64 = 101;
	// lwz r3,-3656(r23)
	ctx.r3.u64 = PPC_LOAD_U32(r23.u32 + -3656);
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x82551140;
	sub_8254ECB0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,-3644(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + -3644);
	// bl 0x82552b70
	ctx.lr = 0x8255114C;
	sub_82552B70(ctx, base);
	// b 0x82551190
	goto loc_82551190;
loc_82551150:
	// addi r6,r26,-1
	ctx.r6.s64 = r26.s64 + -1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x825b0870
	ctx.lr = 0x82551160;
	sub_825B0870(ctx, base);
loc_82551160:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,-3644(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + -3644);
	// bl 0x82552b70
	ctx.lr = 0x8255116C;
	sub_82552B70(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,11660
	ctx.r5.s64 = r11.s64 + 11660;
	// addi r4,r10,11644
	ctx.r4.s64 = ctx.r10.s64 + 11644;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82551190;
	sub_8254B4E8(ctx, base);
loc_82551190:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82551198"))) PPC_WEAK_FUNC(sub_82551198);
PPC_FUNC_IMPL(__imp__sub_82551198) {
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
	ctx.lr = 0x825511A0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r11,-21536(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21536);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825511dc
	if (cr6.eq) goto loc_825511DC;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r10,11996
	ctx.r5.s64 = ctx.r10.s64 + 11996;
loc_825511C0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825511D4;
	sub_8254B4E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82551228
	goto loc_82551228;
loc_825511DC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// addi r31,r11,11960
	r31.s64 = r11.s64 + 11960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,-3644(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3644);
	// bl 0x82552af0
	ctx.lr = 0x825511F4;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82551208
	if (!cr0.eq) goto loc_82551208;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r10,11888
	ctx.r5.s64 = ctx.r10.s64 + 11888;
	// b 0x825511c0
	goto loc_825511C0;
loc_82551208:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-3644(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3644);
	// mulli r10,r29,12
	ctx.r10.s64 = r29.s64 * 12;
	// addi r11,r11,-21520
	r11.s64 = r11.s64 + -21520;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwzx r31,r10,r11
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x82552b70
	ctx.lr = 0x82551224;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82551228:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82551230"))) PPC_WEAK_FUNC(sub_82551230);
PPC_FUNC_IMPL(__imp__sub_82551230) {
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
	ctx.lr = 0x82551238;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(r31.u32, 15, ctx.xer);
	// ble cr6,0x82551270
	if (!cr6.gt) goto loc_82551270;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r5,r10,11780
	ctx.r5.s64 = ctx.r10.s64 + 11780;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255126C;
	sub_8254B4E8(ctx, base);
	// b 0x825512e4
	goto loc_825512E4;
loc_82551270:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r28,-31739
	r28.s64 = -2080047104;
	// addi r30,r11,12176
	r30.s64 = r11.s64 + 12176;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,-3644(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + -3644);
	// bl 0x82552af0
	ctx.lr = 0x82551288;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825512a0
	if (!cr0.eq) goto loc_825512A0;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r10,12112
	ctx.r5.s64 = ctx.r10.s64 + 12112;
	// b 0x825512cc
	goto loc_825512CC;
loc_825512A0:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-3644(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + -3644);
	// mulli r10,r31,12
	ctx.r10.s64 = r31.s64 * 12;
	// addi r11,r11,-21520
	r11.s64 = r11.s64 + -21520;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sthx r29,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + r11.u32, r29.u16);
	// bl 0x82552b70
	ctx.lr = 0x825512C0;
	sub_82552B70(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12052
	ctx.r5.s64 = ctx.r10.s64 + 12052;
loc_825512CC:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// clrlwi r6,r29,16
	ctx.r6.u64 = r29.u32 & 0xFFFF;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825512E4;
	sub_8254B4E8(ctx, base);
loc_825512E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825512EC"))) PPC_WEAK_FUNC(sub_825512EC);
PPC_FUNC_IMPL(__imp__sub_825512EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825512F0"))) PPC_WEAK_FUNC(sub_825512F0);
PPC_FUNC_IMPL(__imp__sub_825512F0) {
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
	ctx.lr = 0x825512F8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// addi r31,r11,12284
	r31.s64 = r11.s64 + 12284;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,-3644(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3644);
	// bl 0x82552af0
	ctx.lr = 0x82551318;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82551344
	if (!cr0.eq) goto loc_82551344;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12208
	ctx.r5.s64 = ctx.r10.s64 + 12208;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255133C;
	sub_8254B4E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82551368
	goto loc_82551368;
loc_82551344:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-3644(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3644);
	// mulli r10,r29,12
	ctx.r10.s64 = r29.s64 * 12;
	// addi r11,r11,-21520
	r11.s64 = r11.s64 + -21520;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lhzx r31,r10,r11
	r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// bl 0x82552b70
	ctx.lr = 0x82551364;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82551368:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82551370"))) PPC_WEAK_FUNC(sub_82551370);
PPC_FUNC_IMPL(__imp__sub_82551370) {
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
	// lwz r11,156(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 156);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255139c
	if (!cr6.eq) goto loc_8255139C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82551438
	goto loc_82551438;
loc_8255139C:
	// lwz r11,144(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 144);
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82554b90
	ctx.lr = 0x825513B8;
	sub_82554B90(ctx, base);
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,12352
	ctx.r5.s64 = r11.s64 + 12352;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3656(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825513D8;
	sub_8254B4E8(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x82559a10
	ctx.lr = 0x825513E0;
	sub_82559A10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825513fc
	if (cr0.eq) goto loc_825513FC;
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(r31.u32 + 144, r11.u32);
	// b 0x82551438
	goto loc_82551438;
loc_825513FC:
	// lwz r11,-3656(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r10,12320
	ctx.r5.s64 = ctx.r10.s64 + 12320;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551418;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// li r4,800
	ctx.r4.s64 = 800;
	// stw r11,144(r31)
	PPC_STORE_U32(r31.u32 + 144, r11.u32);
	// addi r5,r10,14192
	ctx.r5.s64 = ctx.r10.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82551438;
	sub_8254ECB0(ctx, base);
loc_82551438:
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

__attribute__((alias("__imp__sub_82551450"))) PPC_WEAK_FUNC(sub_82551450);
PPC_FUNC_IMPL(__imp__sub_82551450) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r10,128(r31)
	PPC_STORE_U32(r31.u32 + 128, ctx.r10.u32);
	// addi r5,r9,12380
	ctx.r5.s64 = ctx.r9.s64 + 12380;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551488;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551370
	ctx.lr = 0x82551490;
	sub_82551370(ctx, base);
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

__attribute__((alias("__imp__sub_825514A4"))) PPC_WEAK_FUNC(sub_825514A4);
PPC_FUNC_IMPL(__imp__sub_825514A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825514A8"))) PPC_WEAK_FUNC(sub_825514A8);
PPC_FUNC_IMPL(__imp__sub_825514A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// li r11,1
	r11.s64 = 1;
	// stw r11,-21536(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21536, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825514B8"))) PPC_WEAK_FUNC(sub_825514B8);
PPC_FUNC_IMPL(__imp__sub_825514B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// li r11,0
	r11.s64 = 0;
	// stw r11,-21536(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21536, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825514C8"))) PPC_WEAK_FUNC(sub_825514C8);
PPC_FUNC_IMPL(__imp__sub_825514C8) {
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
	ctx.lr = 0x825514D0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32156
	r31.s64 = -2107375616;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r11,-21536(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -21536);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82551570
	if (cr6.eq) goto loc_82551570;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r29,-31739
	r29.s64 = -2080047104;
	// li r11,1
	r11.s64 = 1;
	// stw r11,-3648(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3648, r11.u32);
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82551518
	if (cr6.eq) goto loc_82551518;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12448
	ctx.r5.s64 = ctx.r10.s64 + 12448;
	// bl 0x8254b4e8
	ctx.lr = 0x82551518;
	sub_8254B4E8(ctx, base);
loc_82551518:
	// bl 0x8254e660
	ctx.lr = 0x8255151C;
	sub_8254E660(ctx, base);
	// bl 0x8254e738
	ctx.lr = 0x82551520;
	sub_8254E738(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8255153c
	goto loc_8255153C;
loc_82551528:
	// bl 0x8254e660
	ctx.lr = 0x8255152C;
	sub_8254E660(ctx, base);
	// bl 0x8254e738
	ctx.lr = 0x82551530;
	sub_8254E738(ctx, base);
	// subf r11,r30,r3
	r11.s64 = ctx.r3.s64 - r30.s64;
	// cmpld cr6,r11,r28
	cr6.compare<uint64_t>(r11.u64, r28.u64, ctx.xer);
	// bgt cr6,0x8255154c
	if (cr6.gt) goto loc_8255154C;
loc_8255153C:
	// lwz r11,-21536(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -21536);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82551528
	if (!cr6.eq) goto loc_82551528;
	// b 0x82551570
	goto loc_82551570;
loc_8255154C:
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82551570
	if (cr6.eq) goto loc_82551570;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r10,12420
	ctx.r5.s64 = ctx.r10.s64 + 12420;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8254b4e8
	ctx.lr = 0x82551570;
	sub_8254B4E8(ctx, base);
loc_82551570:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82551578"))) PPC_WEAK_FUNC(sub_82551578);
PPC_FUNC_IMPL(__imp__sub_82551578) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,20(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmpwi cr6,r11,133
	cr6.compare<int32_t>(r11.s32, 133, ctx.xer);
	// beq cr6,0x82551598
	if (cr6.eq) goto loc_82551598;
	// cmpwi cr6,r11,149
	cr6.compare<int32_t>(r11.s32, 149, ctx.xer);
	// bne cr6,0x825515a0
	if (!cr6.eq) goto loc_825515A0;
	// li r11,0
	r11.s64 = 0;
	// stw r11,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, r11.u32);
	// b 0x825515a0
	goto loc_825515A0;
loc_82551598:
	// li r11,0
	r11.s64 = 0;
	// stw r11,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, r11.u32);
loc_825515A0:
	// b 0x82553f58
	sub_82553F58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825515A4"))) PPC_WEAK_FUNC(sub_825515A4);
PPC_FUNC_IMPL(__imp__sub_825515A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825515A8"))) PPC_WEAK_FUNC(sub_825515A8);
PPC_FUNC_IMPL(__imp__sub_825515A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, r11.u32);
	// b 0x82553f58
	sub_82553F58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825515B4"))) PPC_WEAK_FUNC(sub_825515B4);
PPC_FUNC_IMPL(__imp__sub_825515B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825515B8"))) PPC_WEAK_FUNC(sub_825515B8);
PPC_FUNC_IMPL(__imp__sub_825515B8) {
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
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82551624
	if (!cr6.eq) goto loc_82551624;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x8254ece0
	ctx.lr = 0x825515E0;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825515f0
	if (cr0.eq) goto loc_825515F0;
	// bl 0x82559a80
	ctx.lr = 0x825515EC;
	sub_82559A80(ctx, base);
	// b 0x825515f4
	goto loc_825515F4;
loc_825515F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825515F4:
	// stw r3,132(r31)
	PPC_STORE_U32(r31.u32 + 132, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82551610
	if (!cr6.eq) goto loc_82551610;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r10,12544
	ctx.r5.s64 = ctx.r10.s64 + 12544;
	// b 0x82551630
	goto loc_82551630;
loc_82551610:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82559c90
	ctx.lr = 0x82551618;
	sub_82559C90(ctx, base);
	// lwz r3,132(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// bl 0x8254fd90
	ctx.lr = 0x82551620;
	sub_8254FD90(ctx, base);
	// b 0x82551640
	goto loc_82551640;
loc_82551624:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12484
	ctx.r5.s64 = ctx.r10.s64 + 12484;
loc_82551630:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551640;
	sub_8254B4E8(ctx, base);
loc_82551640:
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

__attribute__((alias("__imp__sub_82551654"))) PPC_WEAK_FUNC(sub_82551654);
PPC_FUNC_IMPL(__imp__sub_82551654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82551658"))) PPC_WEAK_FUNC(sub_82551658);
PPC_FUNC_IMPL(__imp__sub_82551658) {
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
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12580
	ctx.r5.s64 = ctx.r10.s64 + 12580;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551688;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// std r11,96(r31)
	PPC_STORE_U64(r31.u32 + 96, r11.u64);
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

__attribute__((alias("__imp__sub_825516A4"))) PPC_WEAK_FUNC(sub_825516A4);
PPC_FUNC_IMPL(__imp__sub_825516A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825516A8"))) PPC_WEAK_FUNC(sub_825516A8);
PPC_FUNC_IMPL(__imp__sub_825516A8) {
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
	// lwz r11,136(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82551714
	if (!cr6.eq) goto loc_82551714;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x8254ece0
	ctx.lr = 0x825516D0;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825516e0
	if (cr0.eq) goto loc_825516E0;
	// bl 0x82559cf0
	ctx.lr = 0x825516DC;
	sub_82559CF0(ctx, base);
	// b 0x825516e4
	goto loc_825516E4;
loc_825516E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825516E4:
	// stw r3,136(r31)
	PPC_STORE_U32(r31.u32 + 136, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82551700
	if (!cr6.eq) goto loc_82551700;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r10,12676
	ctx.r5.s64 = ctx.r10.s64 + 12676;
	// b 0x82551720
	goto loc_82551720;
loc_82551700:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82559fa8
	ctx.lr = 0x82551708;
	sub_82559FA8(ctx, base);
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// bl 0x8254fd90
	ctx.lr = 0x82551710;
	sub_8254FD90(ctx, base);
	// b 0x82551730
	goto loc_82551730;
loc_82551714:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12608
	ctx.r5.s64 = ctx.r10.s64 + 12608;
loc_82551720:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551730;
	sub_8254B4E8(ctx, base);
loc_82551730:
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

__attribute__((alias("__imp__sub_82551744"))) PPC_WEAK_FUNC(sub_82551744);
PPC_FUNC_IMPL(__imp__sub_82551744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82551748"))) PPC_WEAK_FUNC(sub_82551748);
PPC_FUNC_IMPL(__imp__sub_82551748) {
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
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,12720
	ctx.r5.s64 = ctx.r10.s64 + 12720;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551778;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// std r11,112(r31)
	PPC_STORE_U64(r31.u32 + 112, r11.u64);
	// bl 0x82552540
	ctx.lr = 0x82551784;
	sub_82552540(ctx, base);
	// bl 0x825525f0
	ctx.lr = 0x82551788;
	sub_825525F0(ctx, base);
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

__attribute__((alias("__imp__sub_8255179C"))) PPC_WEAK_FUNC(sub_8255179C);
PPC_FUNC_IMPL(__imp__sub_8255179C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825517A0"))) PPC_WEAK_FUNC(sub_825517A0);
PPC_FUNC_IMPL(__imp__sub_825517A0) {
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
	// bl 0x82550e08
	ctx.lr = 0x825517C0;
	sub_82550E08(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825517d0
	if (cr0.eq) goto loc_825517D0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x825517D0;
	sub_82552C40(ctx, base);
loc_825517D0:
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

__attribute__((alias("__imp__sub_825517EC"))) PPC_WEAK_FUNC(sub_825517EC);
PPC_FUNC_IMPL(__imp__sub_825517EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825517F0"))) PPC_WEAK_FUNC(sub_825517F0);
PPC_FUNC_IMPL(__imp__sub_825517F0) {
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
	ctx.lr = 0x825517F8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31739
	r29.s64 = -2080047104;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r31,-3656(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x82551a7c
	if (!cr6.eq) goto loc_82551A7C;
	// li r3,192
	ctx.r3.s64 = 192;
	// bl 0x8254ece0
	ctx.lr = 0x8255181C;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255182c
	if (cr0.eq) goto loc_8255182C;
	// bl 0x82550d58
	ctx.lr = 0x82551828;
	sub_82550D58(ctx, base);
	// b 0x82551830
	goto loc_82551830;
loc_8255182C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82551830:
	// stw r3,-3656(r29)
	PPC_STORE_U32(r29.u32 + -3656, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8255185c
	if (!cr6.eq) goto loc_8255185C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,13216
	ctx.r5.s64 = r11.s64 + 13216;
	// addi r4,r10,11644
	ctx.r4.s64 = ctx.r10.s64 + 11644;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8254b4e8
	ctx.lr = 0x82551854;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82551a94
	goto loc_82551A94;
loc_8255185C:
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r30,r11,11644
	r30.s64 = r11.s64 + 11644;
	// lwz r11,-3644(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3644);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825518fc
	if (!cr6.eq) goto loc_825518FC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,13152
	ctx.r5.s64 = r11.s64 + 13152;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82551888;
	sub_8254B4E8(ctx, base);
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x8254ece0
	ctx.lr = 0x82551890;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825518a8
	if (cr0.eq) goto loc_825518A8;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r4,r11,13132
	ctx.r4.s64 = r11.s64 + 13132;
	// bl 0x825529a8
	ctx.lr = 0x825518A4;
	sub_825529A8(ctx, base);
	// b 0x825518ac
	goto loc_825518AC;
loc_825518A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825518AC:
	// stw r3,-3644(r31)
	PPC_STORE_U32(r31.u32 + -3644, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825518fc
	if (!cr6.eq) goto loc_825518FC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,13096
	ctx.r5.s64 = r11.s64 + 13096;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8254b4e8
	ctx.lr = 0x825518CC;
	sub_8254B4E8(ctx, base);
	// lwz r3,-3656(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825518ec
	if (cr6.eq) goto loc_825518EC;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_825518DC:
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825518EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825518EC:
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-3656(r29)
	PPC_STORE_U32(r29.u32 + -3656, r11.u32);
	// b 0x82551a94
	goto loc_82551A94;
loc_825518FC:
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,13032
	ctx.r5.s64 = r11.s64 + 13032;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3640(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3640);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// stw r6,-3640(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3640, ctx.r6.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82551920;
	sub_8254B4E8(ctx, base);
	// li r3,68
	ctx.r3.s64 = 68;
	// bl 0x8254ece0
	ctx.lr = 0x82551928;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82551938
	if (cr0.eq) goto loc_82551938;
	// bl 0x8255a008
	ctx.lr = 0x82551934;
	sub_8255A008(ctx, base);
	// b 0x8255193c
	goto loc_8255193C;
loc_82551938:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255193C:
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// stw r3,140(r11)
	PPC_STORE_U32(r11.u32 + 140, ctx.r3.u32);
	// lwz r31,-3656(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lwz r11,140(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bne cr6,0x82551974
	if (!cr6.eq) goto loc_82551974;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,12996
	ctx.r5.s64 = r11.s64 + 12996;
loc_82551960:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8254b4e8
	ctx.lr = 0x82551968;
	sub_8254B4E8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825518dc
	goto loc_825518DC;
loc_82551974:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,12956
	ctx.r5.s64 = r11.s64 + 12956;
	// bl 0x8254b4e8
	ctx.lr = 0x82551984;
	sub_8254B4E8(ctx, base);
	// lhz r11,20(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 20);
	// rlwinm. r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825519a4
	if (cr0.eq) goto loc_825519A4;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,16384
	ctx.r3.s64 = 16384;
	// addi r30,r11,-21532
	r30.s64 = r11.s64 + -21532;
	// li r11,16384
	r11.s64 = 16384;
	// b 0x825519c8
	goto loc_825519C8;
loc_825519A4:
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r30,r11,-21532
	r30.s64 = r11.s64 + -21532;
	// beq 0x825519c0
	if (cr0.eq) goto loc_825519C0;
	// li r11,4096
	r11.s64 = 4096;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// b 0x825519c8
	goto loc_825519C8;
loc_825519C0:
	// li r11,8192
	r11.s64 = 8192;
	// li r3,8192
	ctx.r3.s64 = 8192;
loc_825519C8:
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// stw r3,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// stw r11,-21528(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21528, r11.u32);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825519E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// stw r3,48(r11)
	PPC_STORE_U32(r11.u32 + 48, ctx.r3.u32);
	// lwz r31,-3656(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bne cr6,0x82551a28
	if (!cr6.eq) goto loc_82551A28;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r11,12920
	ctx.r5.s64 = r11.s64 + 12920;
	// bl 0x8254b4e8
	ctx.lr = 0x82551A10;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r10,12884
	ctx.r5.s64 = ctx.r10.s64 + 12884;
	// b 0x82551960
	goto loc_82551960;
loc_82551A28:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,12836
	ctx.r5.s64 = r11.s64 + 12836;
	// bl 0x8254b4e8
	ctx.lr = 0x82551A3C;
	sub_8254B4E8(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// stw r11,-3648(r9)
	PPC_STORE_U32(ctx.r9.u32 + -3648, r11.u32);
	// stw r10,-21536(r8)
	PPC_STORE_U32(ctx.r8.u32 + -21536, ctx.r10.u32);
	// beq cr6,0x82551a68
	if (cr6.eq) goto loc_82551A68;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,-3656(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// bl 0x82550fa0
	ctx.lr = 0x82551A68;
	sub_82550FA0(ctx, base);
loc_82551A68:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r31,-3656(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,12796
	ctx.r5.s64 = r11.s64 + 12796;
	// b 0x82551a88
	goto loc_82551A88;
loc_82551A7C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,12756
	ctx.r5.s64 = r11.s64 + 12756;
loc_82551A88:
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551A90;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82551A94:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82551A9C"))) PPC_WEAK_FUNC(sub_82551A9C);
PPC_FUNC_IMPL(__imp__sub_82551A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82551AA0"))) PPC_WEAK_FUNC(sub_82551AA0);
PPC_FUNC_IMPL(__imp__sub_82551AA0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// ld r11,56(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// ld r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// subf r3,r10,r11
	ctx.r3.s64 = r11.s64 - ctx.r10.s64;
	// bl 0x825ae410
	ctx.lr = 0x82551AC4;
	sub_825AE410(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,156(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 156);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bne cr6,0x82551b2c
	if (!cr6.eq) goto loc_82551B2C;
	// lhz r11,40(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82551b20
	if (cr0.eq) goto loc_82551B20;
	// rlwinm r11,r11,10,0,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0xFFFFFC00;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// addi r5,r9,13296
	ctx.r5.s64 = ctx.r9.s64 + 13296;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctiwz f0,f0
	f0.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82551b70
	goto loc_82551B70;
loc_82551B20:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21528(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21528);
	// b 0x82551b94
	goto loc_82551B94;
loc_82551B2C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x82551ba0
	if (!cr6.eq) goto loc_82551BA0;
	// lhz r11,42(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82551b8c
	if (cr0.eq) goto loc_82551B8C;
	// rlwinm r11,r11,10,0,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0xFFFFFC00;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// addi r5,r9,13268
	ctx.r5.s64 = ctx.r9.s64 + 13268;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctiwz f0,f0
	f0.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82551B70:
	// stw r6,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r6.u32);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r3,7
	ctx.r3.s64 = 7;
	// lwz r11,-3656(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551B88;
	sub_8254B4E8(ctx, base);
	// b 0x82551b98
	goto loc_82551B98;
loc_82551B8C:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21532(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21532);
loc_82551B94:
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
loc_82551B98:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82551ba4
	goto loc_82551BA4;
loc_82551BA0:
	// li r3,807
	ctx.r3.s64 = 807;
loc_82551BA4:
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

__attribute__((alias("__imp__sub_82551BB8"))) PPC_WEAK_FUNC(sub_82551BB8);
PPC_FUNC_IMPL(__imp__sub_82551BB8) {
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
	ctx.lr = 0x82551BC0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r4,512
	ctx.r4.s64 = 512;
	// lwz r11,152(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 152);
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// subf r30,r11,r5
	r30.s64 = ctx.r5.s64 - r11.s64;
	// bl 0x8254fcc8
	ctx.lr = 0x82551BE0;
	sub_8254FCC8(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x82551bf4
	if (!cr6.eq) goto loc_82551BF4;
	// li r11,4
	r11.s64 = 4;
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// b 0x82551c9c
	goto loc_82551C9C;
loc_82551BF4:
	// lwz r5,44(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82551c9c
	if (cr6.eq) goto loc_82551C9C;
	// cmpw cr6,r5,r30
	cr6.compare<int32_t>(ctx.r5.s32, r30.s32, ctx.xer);
	// blt cr6,0x82551c0c
	if (cr6.lt) goto loc_82551C0C;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_82551C0C:
	// lwz r11,152(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 152);
	// addi r29,r31,160
	r29.s64 = r31.s64 + 160;
	// add r4,r28,r11
	ctx.r4.u64 = r28.u64 + r11.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825597b8
	ctx.lr = 0x82551C20;
	sub_825597B8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, ctx.xer);
	// bne cr6,0x82551c70
	if (!cr6.eq) goto loc_82551C70;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82559818
	ctx.lr = 0x82551C34;
	sub_82559818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82551c70
	if (cr0.eq) goto loc_82551C70;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r10,13336
	ctx.r5.s64 = ctx.r10.s64 + 13336;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551C5C;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r11.u32);
	// bl 0x82551370
	ctx.lr = 0x82551C6C;
	sub_82551370(ctx, base);
	// b 0x82551c9c
	goto loc_82551C9C;
loc_82551C70:
	// lwz r11,152(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 152);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// addi r5,r9,13320
	ctx.r5.s64 = ctx.r9.s64 + 13320;
	// stw r11,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r11.u32);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3656(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551C9C;
	sub_8254B4E8(ctx, base);
loc_82551C9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82551CA8"))) PPC_WEAK_FUNC(sub_82551CA8);
PPC_FUNC_IMPL(__imp__sub_82551CA8) {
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
	ctx.lr = 0x82551CB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r30,-32156
	r30.s64 = -2107375616;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r5,-21532(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + -21532);
	// bl 0x825a8b10
	ctx.lr = 0x82551CCC;
	sub_825A8B10(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82551e4c
	if (cr6.eq) goto loc_82551E4C;
	// lwz r10,-21532(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + -21532);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x82551ce8
	if (!cr6.gt) goto loc_82551CE8;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82551CE8:
	// addi r30,r31,160
	r30.s64 = r31.s64 + 160;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825597e8
	ctx.lr = 0x82551CFC;
	sub_825597E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// bne cr6,0x82551d94
	if (!cr6.eq) goto loc_82551D94;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82559818
	ctx.lr = 0x82551D10;
	sub_82559818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82551e4c
	if (cr0.eq) goto loc_82551E4C;
	// lwz r30,128(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(r11.s32, 512, ctx.xer);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bne cr6,0x82551d50
	if (!cr6.eq) goto loc_82551D50;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r10,13512
	ctx.r5.s64 = ctx.r10.s64 + 13512;
	// bl 0x8254b4e8
	ctx.lr = 0x82551D44;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r11.u32);
	// b 0x82551e44
	goto loc_82551E44;
loc_82551D50:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r10,13416
	ctx.r5.s64 = ctx.r10.s64 + 13416;
	// bl 0x8254b4e8
	ctx.lr = 0x82551D60;
	sub_8254B4E8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254fe68
	ctx.lr = 0x82551D6C;
	sub_8254FE68(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
loc_82551D74:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551370
	ctx.lr = 0x82551D7C;
	sub_82551370(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,804
	ctx.r4.s64 = 804;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82551D90;
	sub_8254ECB0(ctx, base);
	// b 0x82551e50
	goto loc_82551E50;
loc_82551D94:
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,13396
	ctx.r5.s64 = r11.s64 + 13396;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3656(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551DB4;
	sub_8254B4E8(ctx, base);
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// li r28,0
	r28.s64 = 0;
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,768
	cr6.compare<int32_t>(r11.s32, 768, ctx.xer);
	// beq cr6,0x82551e08
	if (cr6.eq) goto loc_82551E08;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x82551df4
	if (!cr6.eq) goto loc_82551DF4;
	// lwz r11,-3656(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r10,13512
	ctx.r5.s64 = ctx.r10.s64 + 13512;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551DE8;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r11.u32);
	// b 0x82551d74
	goto loc_82551D74;
loc_82551DF4:
	// li r4,768
	ctx.r4.s64 = 768;
	// bl 0x8254fcc8
	ctx.lr = 0x82551DFC;
	sub_8254FCC8(ctx, base);
	// stw r28,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r28.u32);
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254f858
	ctx.lr = 0x82551E08;
	sub_8254F858(ctx, base);
loc_82551E08:
	// lwz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 140);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82551E24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82551e3c
	if (cr0.eq) goto loc_82551E3C;
	// li r11,2
	r11.s64 = 2;
	// stw r28,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r28.u32);
	// stw r28,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r28.u32);
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
loc_82551E3C:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x82551e4c
	if (!cr6.eq) goto loc_82551E4C;
loc_82551E44:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551370
	ctx.lr = 0x82551E4C;
	sub_82551370(ctx, base);
loc_82551E4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82551E50:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82551E58"))) PPC_WEAK_FUNC(sub_82551E58);
PPC_FUNC_IMPL(__imp__sub_82551E58) {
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
	ctx.lr = 0x82551E60;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254f310
	ctx.lr = 0x82551E70;
	sub_8254F310(ctx, base);
	// bl 0x82551198
	ctx.lr = 0x82551E74;
	sub_82551198(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254f310
	ctx.lr = 0x82551E80;
	sub_8254F310(ctx, base);
	// bl 0x825512f0
	ctx.lr = 0x82551E84;
	sub_825512F0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x82551ee8
	if (!cr6.eq) goto loc_82551EE8;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r5,r10,13736
	ctx.r5.s64 = ctx.r10.s64 + 13736;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r30,12(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254b4e8
	ctx.lr = 0x82551EB0;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,13640
	ctx.r5.s64 = r11.s64 + 13640;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8254b4e8
	ctx.lr = 0x82551EC4;
	sub_8254B4E8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254fe68
	ctx.lr = 0x82551ED0;
	sub_8254FE68(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// li r4,801
	ctx.r4.s64 = 801;
	// addi r5,r10,14192
	ctx.r5.s64 = ctx.r10.s64 + 14192;
	// b 0x82551f94
	goto loc_82551F94;
loc_82551EE8:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// bne cr6,0x82551ef8
	if (!cr6.eq) goto loc_82551EF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82551f9c
	goto loc_82551F9C;
loc_82551EF8:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82554b90
	ctx.lr = 0x82551F10;
	sub_82554B90(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// clrlwi r7,r30,16
	ctx.r7.u64 = r30.u32 & 0xFFFF;
	// addi r5,r10,13604
	ctx.r5.s64 = ctx.r10.s64 + 13604;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82551F34;
	sub_8254B4E8(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lwz r29,-21532(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + -21532);
	// lwz r28,-21528(r10)
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21528);
	// bl 0x8254f310
	ctx.lr = 0x82551F4C;
	sub_8254F310(ctx, base);
	// bl 0x82551198
	ctx.lr = 0x82551F50;
	sub_82551198(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// bl 0x825598d0
	ctx.lr = 0x82551F68;
	sub_825598D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82551f80
	if (cr0.eq) goto loc_82551F80;
	// li r11,1
	r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// b 0x82551f9c
	goto loc_82551F9C;
loc_82551F80:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551370
	ctx.lr = 0x82551F88;
	sub_82551370(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,800
	ctx.r4.s64 = 800;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
loc_82551F94:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82551F9C;
	sub_8254ECB0(ctx, base);
loc_82551F9C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82551FA4"))) PPC_WEAK_FUNC(sub_82551FA4);
PPC_FUNC_IMPL(__imp__sub_82551FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82551FA8"))) PPC_WEAK_FUNC(sub_82551FA8);
PPC_FUNC_IMPL(__imp__sub_82551FA8) {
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
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82551fe8
	if (cr6.eq) goto loc_82551FE8;
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// beq cr6,0x82551fe8
	if (cr6.eq) goto loc_82551FE8;
	// cmpwi cr6,r11,115
	cr6.compare<int32_t>(r11.s32, 115, ctx.xer);
	// beq cr6,0x82551fe8
	if (cr6.eq) goto loc_82551FE8;
	// bl 0x8254fed0
	ctx.lr = 0x82551FE0;
	sub_8254FED0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551450
	ctx.lr = 0x82551FE8;
	sub_82551450(ctx, base);
loc_82551FE8:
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

__attribute__((alias("__imp__sub_82551FFC"))) PPC_WEAK_FUNC(sub_82551FFC);
PPC_FUNC_IMPL(__imp__sub_82551FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552000"))) PPC_WEAK_FUNC(sub_82552000);
PPC_FUNC_IMPL(__imp__sub_82552000) {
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
	ctx.lr = 0x82552008;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// ld r11,64(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// stw r28,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r28.u32);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// bne cr6,0x82552034
	if (!cr6.eq) goto loc_82552034;
	// bl 0x8254e660
	ctx.lr = 0x82552028;
	sub_8254E660(ctx, base);
	// bl 0x8254e738
	ctx.lr = 0x8255202C;
	sub_8254E738(ctx, base);
	// std r3,64(r31)
	PPC_STORE_U64(r31.u32 + 64, ctx.r3.u64);
	// b 0x82552044
	goto loc_82552044;
loc_82552034:
	// ld r11,56(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// std r11,64(r31)
	PPC_STORE_U64(r31.u32 + 64, r11.u64);
	// bl 0x8254e660
	ctx.lr = 0x82552040;
	sub_8254E660(ctx, base);
	// bl 0x8254e738
	ctx.lr = 0x82552044;
	sub_8254E738(ctx, base);
loc_82552044:
	// lis r30,-31739
	r30.s64 = -2080047104;
	// std r3,56(r31)
	PPC_STORE_U64(r31.u32 + 56, ctx.r3.u64);
	// lis r29,-31739
	r29.s64 = -2080047104;
	// ld r11,-3680(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x82552130
	if (cr6.eq) goto loc_82552130;
	// ld r9,104(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 104);
	// cmpdi cr6,r9,0
	cr6.compare<int64_t>(ctx.r9.s64, 0, ctx.xer);
	// ble cr6,0x825520b4
	if (!cr6.gt) goto loc_825520B4;
	// ld r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 96);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// std r11,96(r31)
	PPC_STORE_U64(r31.u32 + 96, r11.u64);
	// cmpd cr6,r11,r9
	cr6.compare<int64_t>(r11.s64, ctx.r9.s64, ctx.xer);
	// ble cr6,0x825520b4
	if (!cr6.gt) goto loc_825520B4;
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825520b4
	if (!cr6.eq) goto loc_825520B4;
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,14160
	ctx.r5.s64 = ctx.r10.s64 + 14160;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825520AC;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825515b8
	ctx.lr = 0x825520B4;
	sub_825515B8(ctx, base);
loc_825520B4:
	// ld r11,-3680(r30)
	r11.u64 = PPC_LOAD_U64(r30.u32 + -3680);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x82552130
	if (cr6.eq) goto loc_82552130;
	// ld r9,120(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 120);
	// cmpdi cr6,r9,0
	cr6.compare<int64_t>(ctx.r9.s64, 0, ctx.xer);
	// ble cr6,0x82552130
	if (!cr6.gt) goto loc_82552130;
	// ld r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 112);
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// ld r11,56(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// std r11,112(r31)
	PPC_STORE_U64(r31.u32 + 112, r11.u64);
	// cmpd cr6,r11,r9
	cr6.compare<int64_t>(r11.s64, ctx.r9.s64, ctx.xer);
	// ble cr6,0x82552130
	if (!cr6.gt) goto loc_82552130;
	// lwz r11,136(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82552130
	if (!cr6.eq) goto loc_82552130;
	// bl 0x82552540
	ctx.lr = 0x825520FC;
	sub_82552540(ctx, base);
	// bl 0x825525b0
	ctx.lr = 0x82552100;
	sub_825525B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82552128
	if (cr0.eq) goto loc_82552128;
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,14116
	ctx.r5.s64 = ctx.r10.s64 + 14116;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82552120;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825516a8
	ctx.lr = 0x82552128;
	sub_825516A8(ctx, base);
loc_82552128:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551748
	ctx.lr = 0x82552130;
	sub_82551748(ctx, base);
loc_82552130:
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r3,-3652(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255216c
	if (cr6.eq) goto loc_8255216C;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21536(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21536);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8255216c
	if (!cr6.eq) goto loc_8255216C;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82552164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r28
	r11.u64 = r28.u64;
	// stw r11,-3652(r30)
	PPC_STORE_U32(r30.u32 + -3652, r11.u32);
loc_8255216C:
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552184
	if (cr6.eq) goto loc_82552184;
	// bl 0x8254f348
	ctx.lr = 0x8255217C;
	sub_8254F348(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825521d8
	if (cr0.eq) goto loc_825521D8;
loc_82552184:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3660);
	// bl 0x82550b40
	ctx.lr = 0x82552190;
	sub_82550B40(ctx, base);
	// stw r28,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r28.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r3,128(r31)
	PPC_STORE_U32(r31.u32 + 128, ctx.r3.u32);
	// beq 0x825521d8
	if (cr0.eq) goto loc_825521D8;
	// bl 0x8254f140
	ctx.lr = 0x825521A4;
	sub_8254F140(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825521c8
	if (cr0.eq) goto loc_825521C8;
	// lwz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 140);
	// lwz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825521C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825521d8
	goto loc_825521D8;
loc_825521C8:
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254fe68
	ctx.lr = 0x825521D4;
	sub_8254FE68(ctx, base);
	// stw r28,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r28.u32);
loc_825521D8:
	// lwz r11,156(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 156);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// blt cr6,0x82552424
	if (cr6.lt) goto loc_82552424;
	// beq cr6,0x82552360
	if (cr6.eq) goto loc_82552360;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// blt cr6,0x8255229c
	if (cr6.lt) goto loc_8255229C;
	// beq cr6,0x82552220
	if (cr6.eq) goto loc_82552220;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, ctx.xer);
	// bge cr6,0x8255245c
	if (!cr6.lt) goto loc_8255245C;
	// lwz r11,128(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255245c
	if (cr6.eq) goto loc_8255245C;
	// std r28,72(r31)
	PPC_STORE_U64(r31.u32 + 72, r28.u64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551aa0
	ctx.lr = 0x82552214;
	sub_82551AA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551ca8
	ctx.lr = 0x8255221C;
	sub_82551CA8(ctx, base);
	// b 0x8255245c
	goto loc_8255245C;
loc_82552220:
	// lwz r11,128(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255245c
	if (cr6.eq) goto loc_8255245C;
	// std r28,72(r31)
	PPC_STORE_U64(r31.u32 + 72, r28.u64);
	// lwz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 140);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82552244;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551aa0
	ctx.lr = 0x8255224C;
	sub_82551AA0(ctx, base);
	// lwz r11,128(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,36(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// bl 0x82551bb8
	ctx.lr = 0x82552260;
	sub_82551BB8(ctx, base);
	// lwz r11,128(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r11,84
	cr6.compare<int32_t>(r11.s32, 84, ctx.xer);
	// beq cr6,0x8255245c
	if (cr6.eq) goto loc_8255245C;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, ctx.xer);
	// beq cr6,0x8255245c
	if (cr6.eq) goto loc_8255245C;
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,14032
	ctx.r5.s64 = ctx.r10.s64 + 14032;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82552290;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551658
	ctx.lr = 0x82552298;
	sub_82551658(ctx, base);
	// b 0x8255245c
	goto loc_8255245C;
loc_8255229C:
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825522ec
	if (!cr6.eq) goto loc_825522EC;
	// ld r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 72);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ld r8,64(r31)
	ctx.r8.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// ld r11,56(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// ori r6,r9,54464
	ctx.r6.u64 = ctx.r9.u64 | 54464;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// std r11,72(r31)
	PPC_STORE_U64(r31.u32 + 72, r11.u64);
	// cmpld cr6,r11,r6
	cr6.compare<uint64_t>(r11.u64, ctx.r6.u64, ctx.xer);
	// ble cr6,0x8255245c
	if (!cr6.gt) goto loc_8255245C;
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,13968
	ctx.r5.s64 = ctx.r10.s64 + 13968;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825522E8;
	sub_8254B4E8(ctx, base);
	// b 0x82552354
	goto loc_82552354;
loc_825522EC:
	// bl 0x8254f310
	ctx.lr = 0x825522F0;
	sub_8254F310(ctx, base);
	// bl 0x82551198
	ctx.lr = 0x825522F4;
	sub_82551198(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x8255245c
	if (cr6.eq) goto loc_8255245C;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254f310
	ctx.lr = 0x82552304;
	sub_8254F310(ctx, base);
	// bl 0x82551198
	ctx.lr = 0x82552308;
	sub_82551198(ctx, base);
	// lwz r11,144(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 144);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x8255233c
	if (!cr6.eq) goto loc_8255233C;
	// lwz r3,128(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// bl 0x8254f310
	ctx.lr = 0x8255231C;
	sub_8254F310(ctx, base);
	// bl 0x825512f0
	ctx.lr = 0x82552320;
	sub_825512F0(ctx, base);
	// lhz r11,148(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 148);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8255233c
	if (!cr6.eq) goto loc_8255233C;
loc_82552330:
	// li r11,3
	r11.s64 = 3;
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// b 0x8255245c
	goto loc_8255245C;
loc_8255233C:
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r10,13888
	ctx.r5.s64 = ctx.r10.s64 + 13888;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82552354;
	sub_8254B4E8(ctx, base);
loc_82552354:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551370
	ctx.lr = 0x8255235C;
	sub_82551370(ctx, base);
	// b 0x8255245c
	goto loc_8255245C;
loc_82552360:
	// ld r10,80(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 80);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// ld r9,64(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// ld r11,56(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// std r11,80(r31)
	PPC_STORE_U64(r31.u32 + 80, r11.u64);
	// bl 0x82559740
	ctx.lr = 0x82552380;
	sub_82559740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825523b4
	if (cr0.eq) goto loc_825523B4;
	// lwz r11,184(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r6,16
	ctx.r6.s64 = 16;
	// lhz r10,188(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 188);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(r31.u32 + 144, r11.u32);
	// sth r10,148(r31)
	PPC_STORE_U16(r31.u32 + 148, ctx.r10.u16);
	// bl 0x82554b90
	ctx.lr = 0x825523B0;
	sub_82554B90(ctx, base);
	// b 0x82552330
	goto loc_82552330;
loc_825523B4:
	// ld r11,80(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 80);
	// cmpldi cr6,r11,30000
	cr6.compare<uint64_t>(r11.u64, 30000, ctx.xer);
	// ble cr6,0x8255245c
	if (!cr6.gt) goto loc_8255245C;
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r6,30000
	ctx.r6.s64 = 30000;
	// addi r5,r10,13832
	ctx.r5.s64 = ctx.r10.s64 + 13832;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x825523DC;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551370
	ctx.lr = 0x825523E4;
	sub_82551370(ctx, base);
	// ld r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// bl 0x825a94f0
	ctx.lr = 0x825523EC;
	sub_825A94F0(ctx, base);
	// bl 0x825a9520
	ctx.lr = 0x825523F0;
	sub_825A9520(ctx, base);
	// li r11,30000
	r11.s64 = 30000;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// divwu r11,r3,r11
	r11.u32 = PPCDivide(ctx.r3.u32, r11.u32);
	// addi r5,r10,13784
	ctx.r5.s64 = ctx.r10.s64 + 13784;
	// mulli r11,r11,30000
	r11.s64 = r11.s64 * 30000;
	// subf r11,r11,r3
	r11.s64 = ctx.r3.s64 - r11.s64;
	// li r3,5
	ctx.r3.s64 = 5;
	// clrldi r6,r11,32
	ctx.r6.u64 = r11.u64 & 0xFFFFFFFF;
	// std r6,88(r31)
	PPC_STORE_U64(r31.u32 + 88, ctx.r6.u64);
	// lwz r11,-3656(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -3656);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82552420;
	sub_8254B4E8(ctx, base);
	// b 0x8255245c
	goto loc_8255245C;
loc_82552424:
	// ld r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U64(r31.u32 + 56);
	// ld r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 64);
	// ld r11,88(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 88);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// std r11,88(r31)
	PPC_STORE_U64(r31.u32 + 88, r11.u64);
	// beq cr6,0x8255245c
	if (cr6.eq) goto loc_8255245C;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(r11.s64, 0, ctx.xer);
	// bgt cr6,0x8255245c
	if (cr6.gt) goto loc_8255245C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82551e58
	ctx.lr = 0x82552458;
	sub_82551E58(ctx, base);
	// std r28,80(r31)
	PPC_STORE_U64(r31.u32 + 80, r28.u64);
loc_8255245C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82552464"))) PPC_WEAK_FUNC(sub_82552464);
PPC_FUNC_IMPL(__imp__sub_82552464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552468"))) PPC_WEAK_FUNC(sub_82552468);
PPC_FUNC_IMPL(__imp__sub_82552468) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,14200
	ctx.r4.s64 = r11.s64 + 14200;
	// bl 0x8254ecf0
	ctx.lr = 0x82552488;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r11,r11,14196
	r11.s64 = r11.s64 + 14196;
	// li r3,40
	ctx.r3.s64 = 40;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r31,-3636(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3636, r31.u32);
	// bl 0x8254ece0
	ctx.lr = 0x825524A4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825524b8
	if (cr0.eq) goto loc_825524B8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8255b078
	ctx.lr = 0x825524B4;
	sub_8255B078(ctx, base);
	// b 0x825524bc
	goto loc_825524BC;
loc_825524B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825524BC:
	// stw r3,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_825524D8"))) PPC_WEAK_FUNC(sub_825524D8);
PPC_FUNC_IMPL(__imp__sub_825524D8) {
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
	// addi r11,r11,14196
	r11.s64 = r11.s64 + 14196;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552518
	if (cr6.eq) goto loc_82552518;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82552518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82552518:
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// bl 0x8254ec10
	ctx.lr = 0x82552528;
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

__attribute__((alias("__imp__sub_8255253C"))) PPC_WEAK_FUNC(sub_8255253C);
PPC_FUNC_IMPL(__imp__sub_8255253C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552540"))) PPC_WEAK_FUNC(sub_82552540);
PPC_FUNC_IMPL(__imp__sub_82552540) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,-3636(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3636);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255254C"))) PPC_WEAK_FUNC(sub_8255254C);
PPC_FUNC_IMPL(__imp__sub_8255254C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552550"))) PPC_WEAK_FUNC(sub_82552550);
PPC_FUNC_IMPL(__imp__sub_82552550) {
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
	// lis r31,-31739
	r31.s64 = -2080047104;
	// lwz r3,-3636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -3636);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552594
	if (cr6.eq) goto loc_82552594;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82552584;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-3636(r31)
	PPC_STORE_U32(r31.u32 + -3636, r11.u32);
	// b 0x82552598
	goto loc_82552598;
loc_82552594:
	// li r3,1200
	ctx.r3.s64 = 1200;
loc_82552598:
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

__attribute__((alias("__imp__sub_825525AC"))) PPC_WEAK_FUNC(sub_825525AC);
PPC_FUNC_IMPL(__imp__sub_825525AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825525B0"))) PPC_WEAK_FUNC(sub_825525B0);
PPC_FUNC_IMPL(__imp__sub_825525B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r3,20
	r11.s64 = ctx.r3.s64 + 20;
loc_825525B8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825525d0
	if (cr6.eq) goto loc_825525D0;
	// lwz r9,28(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x825525e8
	if (!cr6.eq) goto loc_825525E8;
loc_825525D0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x825525b8
	if (cr6.lt) goto loc_825525B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_825525E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825525F0"))) PPC_WEAK_FUNC(sub_825525F0);
PPC_FUNC_IMPL(__imp__sub_825525F0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552608"))) PPC_WEAK_FUNC(sub_82552608);
PPC_FUNC_IMPL(__imp__sub_82552608) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x82552628
	if (!cr6.eq) goto loc_82552628;
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x8255ae90
	sub_8255AE90(ctx, base);
	return;
loc_82552628:
	// addi r11,r11,5
	r11.s64 = r11.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// b 0x8255ae90
	sub_8255AE90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82552638"))) PPC_WEAK_FUNC(sub_82552638);
PPC_FUNC_IMPL(__imp__sub_82552638) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255263C"))) PPC_WEAK_FUNC(sub_8255263C);
PPC_FUNC_IMPL(__imp__sub_8255263C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552640"))) PPC_WEAK_FUNC(sub_82552640);
PPC_FUNC_IMPL(__imp__sub_82552640) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x8255b030
	sub_8255B030(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82552650"))) PPC_WEAK_FUNC(sub_82552650);
PPC_FUNC_IMPL(__imp__sub_82552650) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552654"))) PPC_WEAK_FUNC(sub_82552654);
PPC_FUNC_IMPL(__imp__sub_82552654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552658"))) PPC_WEAK_FUNC(sub_82552658);
PPC_FUNC_IMPL(__imp__sub_82552658) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82552680
	if (cr6.eq) goto loc_82552680;
	// addi r11,r11,5
	r11.s64 = r11.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552680
	if (cr6.eq) goto loc_82552680;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x8255b1d0
	sub_8255B1D0(ctx, base);
	return;
loc_82552680:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552688"))) PPC_WEAK_FUNC(sub_82552688);
PPC_FUNC_IMPL(__imp__sub_82552688) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825526c4
	if (cr6.eq) goto loc_825526C4;
	// addi r10,r4,5
	ctx.r10.s64 = ctx.r4.s64 + 5;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825526c4
	if (cr6.eq) goto loc_825526C4;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825526c4
	if (cr6.eq) goto loc_825526C4;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// b 0x8255b4d8
	sub_8255B4D8(ctx, base);
	return;
loc_825526C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825526CC"))) PPC_WEAK_FUNC(sub_825526CC);
PPC_FUNC_IMPL(__imp__sub_825526CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825526D0"))) PPC_WEAK_FUNC(sub_825526D0);
PPC_FUNC_IMPL(__imp__sub_825526D0) {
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
	ctx.lr = 0x825526D8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r28,r8
	r28.u64 = ctx.r8.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82552764
	if (cr6.eq) goto loc_82552764;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82552764
	if (cr6.eq) goto loc_82552764;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x82552764
	if (cr6.eq) goto loc_82552764;
	// addi r11,r4,5
	r11.s64 = ctx.r4.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r30
	r30.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825527a0
	if (cr6.eq) goto loc_825527A0;
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x825527a0
	if (!cr6.eq) goto loc_825527A0;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r5,r10,14268
	ctx.r5.s64 = ctx.r10.s64 + 14268;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r11,-3636(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3636);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82552748;
	sub_8254B4E8(ctx, base);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8255b2a8
	ctx.lr = 0x82552760;
	sub_8255B2A8(ctx, base);
	// b 0x825527a4
	goto loc_825527A4;
loc_82552764:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r5,r10,14220
	ctx.r5.s64 = ctx.r10.s64 + 14220;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r11,-3636(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3636);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255278C;
	sub_8254B4E8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,1202
	ctx.r4.s64 = 1202;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825527A0;
	sub_8254ECB0(ctx, base);
loc_825527A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825527A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825527AC"))) PPC_WEAK_FUNC(sub_825527AC);
PPC_FUNC_IMPL(__imp__sub_825527AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825527B0"))) PPC_WEAK_FUNC(sub_825527B0);
PPC_FUNC_IMPL(__imp__sub_825527B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r11,r4,5
	r11.s64 = ctx.r4.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825527cc
	if (cr6.eq) goto loc_825527CC;
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// blr 
	return;
loc_825527CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825527D4"))) PPC_WEAK_FUNC(sub_825527D4);
PPC_FUNC_IMPL(__imp__sub_825527D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825527D8"))) PPC_WEAK_FUNC(sub_825527D8);
PPC_FUNC_IMPL(__imp__sub_825527D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r11,r4,5
	r11.s64 = ctx.r4.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825527f4
	if (cr6.eq) goto loc_825527F4;
	// lhz r11,32(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 32);
	// b 0x825527f8
	goto loc_825527F8;
loc_825527F4:
	// li r11,0
	r11.s64 = 0;
loc_825527F8:
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552800"))) PPC_WEAK_FUNC(sub_82552800);
PPC_FUNC_IMPL(__imp__sub_82552800) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r11,r4,5
	r11.s64 = ctx.r4.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8255281c
	if (cr6.eq) goto loc_8255281C;
	// lhz r11,34(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 34);
	// b 0x82552820
	goto loc_82552820;
loc_8255281C:
	// li r11,0
	r11.s64 = 0;
loc_82552820:
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552828"))) PPC_WEAK_FUNC(sub_82552828);
PPC_FUNC_IMPL(__imp__sub_82552828) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r4,5
	r11.s64 = ctx.r4.s64 + 5;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// lhz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255283C"))) PPC_WEAK_FUNC(sub_8255283C);
PPC_FUNC_IMPL(__imp__sub_8255283C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552840"))) PPC_WEAK_FUNC(sub_82552840);
PPC_FUNC_IMPL(__imp__sub_82552840) {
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
	// bl 0x825524d8
	ctx.lr = 0x82552860;
	sub_825524D8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82552870
	if (cr0.eq) goto loc_82552870;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82552870;
	sub_82552C40(ctx, base);
loc_82552870:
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

__attribute__((alias("__imp__sub_8255288C"))) PPC_WEAK_FUNC(sub_8255288C);
PPC_FUNC_IMPL(__imp__sub_8255288C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552890"))) PPC_WEAK_FUNC(sub_82552890);
PPC_FUNC_IMPL(__imp__sub_82552890) {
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
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r3,-3636(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3636);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825528cc
	if (cr6.eq) goto loc_825528CC;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,1201
	ctx.r4.s64 = 1201;
	// addi r5,r11,14192
	ctx.r5.s64 = r11.s64 + 14192;
	// bl 0x8254ecb0
	ctx.lr = 0x825528C4;
	sub_8254ECB0(ctx, base);
	// lwz r3,-3636(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -3636);
	// b 0x8255298c
	goto loc_8255298C;
loc_825528CC:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8254ece0
	ctx.lr = 0x825528D4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825528e4
	if (cr0.eq) goto loc_825528E4;
	// bl 0x82552468
	ctx.lr = 0x825528E0;
	sub_82552468(ctx, base);
	// b 0x825528e8
	goto loc_825528E8;
loc_825528E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825528E8:
	// stw r3,-3636(r30)
	PPC_STORE_U32(r30.u32 + -3636, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552970
	if (cr6.eq) goto loc_82552970;
	// bl 0x8254e660
	ctx.lr = 0x825528F8;
	sub_8254E660(ctx, base);
	// bl 0x824229d0
	ctx.lr = 0x825528FC;
	sub_824229D0(ctx, base);
	// lwz r31,-3636(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3636);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82552914
	if (!cr0.eq) goto loc_82552914;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,14460
	ctx.r5.s64 = r11.s64 + 14460;
	// b 0x8255295c
	goto loc_8255295C;
loc_82552914:
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bne cr6,0x82552940
	if (!cr6.eq) goto loc_82552940;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552934
	if (cr6.eq) goto loc_82552934;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8255b030
	ctx.lr = 0x82552930;
	sub_8255B030(ctx, base);
	// lwz r31,-3636(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3636);
loc_82552934:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,14404
	ctx.r5.s64 = r11.s64 + 14404;
	// b 0x8255295c
	goto loc_8255295C;
loc_82552940:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552954
	if (cr6.eq) goto loc_82552954;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8255b030
	ctx.lr = 0x82552950;
	sub_8255B030(ctx, base);
	// lwz r31,-3636(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -3636);
loc_82552954:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,14348
	ctx.r5.s64 = r11.s64 + 14348;
loc_8255295C:
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82552968;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8255298c
	goto loc_8255298C;
loc_82552970:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r5,r11,14296
	ctx.r5.s64 = r11.s64 + 14296;
	// addi r4,r10,14200
	ctx.r4.s64 = ctx.r10.s64 + 14200;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8254b4e8
	ctx.lr = 0x82552988;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8255298C:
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

__attribute__((alias("__imp__sub_825529A4"))) PPC_WEAK_FUNC(sub_825529A4);
PPC_FUNC_IMPL(__imp__sub_825529A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825529A8"))) PPC_WEAK_FUNC(sub_825529A8);
PPC_FUNC_IMPL(__imp__sub_825529A8) {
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
	ctx.lr = 0x825529B0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r11,14500
	ctx.r4.s64 = r11.s64 + 14500;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x825529C8;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r30,20
	ctx.r3.s64 = r30.s64 + 20;
	// addi r11,r11,14496
	r11.s64 = r11.s64 + 14496;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x825ce80c
	ctx.lr = 0x825529DC;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82552a28
	if (cr6.eq) goto loc_82552A28;
	// li r4,260
	ctx.r4.s64 = 260;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x825529F0;
	sub_825B0CE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82552a28
	if (cr0.eq) goto loc_82552A28;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r31,r3,1
	r31.s64 = ctx.r3.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,-21684(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21684);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82552A10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,48(r30)
	PPC_STORE_U32(r30.u32 + 48, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82552a28
	if (cr0.eq) goto loc_82552A28;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x82552A28;
	sub_825A96E8(ctx, base);
loc_82552A28:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82552A34"))) PPC_WEAK_FUNC(sub_82552A34);
PPC_FUNC_IMPL(__imp__sub_82552A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552A38"))) PPC_WEAK_FUNC(sub_82552A38);
PPC_FUNC_IMPL(__imp__sub_82552A38) {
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
	// addi r11,r11,14496
	r11.s64 = r11.s64 + 14496;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82552a7c
	if (cr6.eq) goto loc_82552A7C;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82552A74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
loc_82552A7C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82552A84;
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

__attribute__((alias("__imp__sub_82552A98"))) PPC_WEAK_FUNC(sub_82552A98);
PPC_FUNC_IMPL(__imp__sub_82552A98) {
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
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x825ce82c
	ctx.lr = 0x82552ABC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// addi r5,r11,14524
	ctx.r5.s64 = r11.s64 + 14524;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x8254b4e8
	ctx.lr = 0x82552AD8;
	sub_8254B4E8(ctx, base);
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

__attribute__((alias("__imp__sub_82552AF0"))) PPC_WEAK_FUNC(sub_82552AF0);
PPC_FUNC_IMPL(__imp__sub_82552AF0) {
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
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x825cefec
	ctx.lr = 0x82552B14;
	__imp__RtlTryEnterCriticalSection(ctx, base);
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// bne 0x82552b40
	if (!cr0.eq) goto loc_82552B40;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,14592
	ctx.r5.s64 = r11.s64 + 14592;
	// bl 0x8254b4e8
	ctx.lr = 0x82552B38;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82552b54
	goto loc_82552B54;
loc_82552B40:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,7
	ctx.r3.s64 = 7;
	// addi r5,r11,14560
	ctx.r5.s64 = r11.s64 + 14560;
	// bl 0x8254b4e8
	ctx.lr = 0x82552B50;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82552B54:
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

__attribute__((alias("__imp__sub_82552B6C"))) PPC_WEAK_FUNC(sub_82552B6C);
PPC_FUNC_IMPL(__imp__sub_82552B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552B70"))) PPC_WEAK_FUNC(sub_82552B70);
PPC_FUNC_IMPL(__imp__sub_82552B70) {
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
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x825ce83c
	ctx.lr = 0x82552B94;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// addi r5,r11,14620
	ctx.r5.s64 = r11.s64 + 14620;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x8254b4e8
	ctx.lr = 0x82552BB0;
	sub_8254B4E8(ctx, base);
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

__attribute__((alias("__imp__sub_82552BC8"))) PPC_WEAK_FUNC(sub_82552BC8);
PPC_FUNC_IMPL(__imp__sub_82552BC8) {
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
	// bl 0x82552a38
	ctx.lr = 0x82552BE8;
	sub_82552A38(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82552bf8
	if (cr0.eq) goto loc_82552BF8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82552BF8;
	sub_82552C40(ctx, base);
loc_82552BF8:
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

__attribute__((alias("__imp__sub_82552C14"))) PPC_WEAK_FUNC(sub_82552C14);
PPC_FUNC_IMPL(__imp__sub_82552C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552C18"))) PPC_WEAK_FUNC(sub_82552C18);
PPC_FUNC_IMPL(__imp__sub_82552C18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552C2C"))) PPC_WEAK_FUNC(sub_82552C2C);
PPC_FUNC_IMPL(__imp__sub_82552C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552C30"))) PPC_WEAK_FUNC(sub_82552C30);
PPC_FUNC_IMPL(__imp__sub_82552C30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552C3C"))) PPC_WEAK_FUNC(sub_82552C3C);
PPC_FUNC_IMPL(__imp__sub_82552C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552C40"))) PPC_WEAK_FUNC(sub_82552C40);
PPC_FUNC_IMPL(__imp__sub_82552C40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82552C58"))) PPC_WEAK_FUNC(sub_82552C58);
PPC_FUNC_IMPL(__imp__sub_82552C58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552C5C"))) PPC_WEAK_FUNC(sub_82552C5C);
PPC_FUNC_IMPL(__imp__sub_82552C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552C60"))) PPC_WEAK_FUNC(sub_82552C60);
PPC_FUNC_IMPL(__imp__sub_82552C60) {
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
	// bl 0x8254e660
	ctx.lr = 0x82552C70;
	sub_8254E660(ctx, base);
	// bl 0x8254e738
	ctx.lr = 0x82552C74;
	sub_8254E738(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552C84"))) PPC_WEAK_FUNC(sub_82552C84);
PPC_FUNC_IMPL(__imp__sub_82552C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552C88"))) PPC_WEAK_FUNC(sub_82552C88);
PPC_FUNC_IMPL(__imp__sub_82552C88) {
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
	// bl 0x8254e660
	ctx.lr = 0x82552CA0;
	sub_8254E660(ctx, base);
	// bl 0x8254e738
	ctx.lr = 0x82552CA4;
	sub_8254E738(ctx, base);
	// ld r11,24(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// ld r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 32);
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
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

__attribute__((alias("__imp__sub_82552CC8"))) PPC_WEAK_FUNC(sub_82552CC8);
PPC_FUNC_IMPL(__imp__sub_82552CC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,24(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// add r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 + ctx.r9.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r9,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r9.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552CF0"))) PPC_WEAK_FUNC(sub_82552CF0);
PPC_FUNC_IMPL(__imp__sub_82552CF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552D04"))) PPC_WEAK_FUNC(sub_82552D04);
PPC_FUNC_IMPL(__imp__sub_82552D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552D08"))) PPC_WEAK_FUNC(sub_82552D08);
PPC_FUNC_IMPL(__imp__sub_82552D08) {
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
	// addi r4,r11,14652
	ctx.r4.s64 = r11.s64 + 14652;
	// bl 0x8254ecf0
	ctx.lr = 0x82552D28;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,14648
	ctx.r10.s64 = ctx.r10.s64 + 14648;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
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

__attribute__((alias("__imp__sub_82552D5C"))) PPC_WEAK_FUNC(sub_82552D5C);
PPC_FUNC_IMPL(__imp__sub_82552D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552D60"))) PPC_WEAK_FUNC(sub_82552D60);
PPC_FUNC_IMPL(__imp__sub_82552D60) {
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
	// li r4,115
	ctx.r4.s64 = 115;
	// addi r5,r11,14708
	ctx.r5.s64 = r11.s64 + 14708;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82552D84;
	sub_8254F040(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,14696
	r11.s64 = r11.s64 + 14696;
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

__attribute__((alias("__imp__sub_82552DA8"))) PPC_WEAK_FUNC(sub_82552DA8);
PPC_FUNC_IMPL(__imp__sub_82552DA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21232(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21232);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82552DB4"))) PPC_WEAK_FUNC(sub_82552DB4);
PPC_FUNC_IMPL(__imp__sub_82552DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552DB8"))) PPC_WEAK_FUNC(sub_82552DB8);
PPC_FUNC_IMPL(__imp__sub_82552DB8) {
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
	// addi r11,r11,14696
	r11.s64 = r11.s64 + 14696;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x82552DE4;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82552df4
	if (cr0.eq) goto loc_82552DF4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82552DF4;
	sub_82552C40(ctx, base);
loc_82552DF4:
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

__attribute__((alias("__imp__sub_82552E10"))) PPC_WEAK_FUNC(sub_82552E10);
PPC_FUNC_IMPL(__imp__sub_82552E10) {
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
	ctx.lr = 0x82552E18;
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
	ctx.lr = 0x82552E2C;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82552e88
	if (cr0.eq) goto loc_82552E88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82552E3C;
	sub_8254F458(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,210
	cr6.compare<uint32_t>(r11.u32, 210, ctx.xer);
	// bne cr6,0x82552e88
	if (!cr6.eq) goto loc_82552E88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82552E50;
	sub_8254F4F8(ctx, base);
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// subf r11,r29,r29
	r11.s64 = r29.s64 - r29.s64;
	// b 0x82552ec0
	goto loc_82552EC0;
loc_82552E60:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82552E68;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(r11.u32, 30, ctx.xer);
	// beq cr6,0x82552e94
	if (cr6.eq) goto loc_82552E94;
	// bl 0x8254f778
	ctx.lr = 0x82552E80;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82552eb8
	if (!cr0.eq) goto loc_82552EB8;
loc_82552E88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82552E8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82552E94:
	// bl 0x825501c8
	ctx.lr = 0x82552E98;
	sub_825501C8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x82552EA8;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r30,r30,-22
	r30.s64 = r30.s64 + -22;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82552EB8:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
loc_82552EC0:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x82552e60
	if (cr6.lt) goto loc_82552E60;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82552e88
	if (!cr6.eq) goto loc_82552E88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x82552EDC;
	sub_8254F358(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// b 0x82552e8c
	goto loc_82552E8C;
}

__attribute__((alias("__imp__sub_82552EEC"))) PPC_WEAK_FUNC(sub_82552EEC);
PPC_FUNC_IMPL(__imp__sub_82552EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82552EF0"))) PPC_WEAK_FUNC(sub_82552EF0);
PPC_FUNC_IMPL(__imp__sub_82552EF0) {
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
	ctx.lr = 0x82552F14;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,43
	ctx.r4.s64 = 43;
	// bl 0x8254ffa0
	ctx.lr = 0x82552F24;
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
	ctx.lr = 0x82552F38;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x8254ffa0
	ctx.lr = 0x82552F48;
	sub_8254FFA0(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,209
	ctx.r4.s64 = 209;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82552F5C;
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

__attribute__((alias("__imp__sub_82552F70"))) PPC_WEAK_FUNC(sub_82552F70);
PPC_FUNC_IMPL(__imp__sub_82552F70) {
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
	// bne cr6,0x82552f94
	if (!cr6.eq) goto loc_82552F94;
	// li r3,1100
	ctx.r3.s64 = 1100;
	// b 0x82552fbc
	goto loc_82552FBC;
loc_82552F94:
	// li r6,256
	ctx.r6.s64 = 256;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550498
	ctx.lr = 0x82552FA4;
	sub_82550498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552ef0
	ctx.lr = 0x82552FAC;
	sub_82552EF0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82552FB8;
	sub_8254FCC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82552FBC:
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

__attribute__((alias("__imp__sub_82552FD0"))) PPC_WEAK_FUNC(sub_82552FD0);
PPC_FUNC_IMPL(__imp__sub_82552FD0) {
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
	// addi r11,r11,14752
	r11.s64 = r11.s64 + 14752;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254ec10
	ctx.lr = 0x82552FFC;
	sub_8254EC10(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8255300c
	if (cr0.eq) goto loc_8255300C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x8255300C;
	sub_82552C40(ctx, base);
loc_8255300C:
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

__attribute__((alias("__imp__sub_82553028"))) PPC_WEAK_FUNC(sub_82553028);
PPC_FUNC_IMPL(__imp__sub_82553028) {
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
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r5,r11,14784
	ctx.r5.s64 = r11.s64 + 14784;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x8255304C;
	sub_8254F040(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,14772
	ctx.r10.s64 = ctx.r10.s64 + 14772;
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
	// stw r11,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// std r11,112(r31)
	PPC_STORE_U64(r31.u32 + 112, r11.u64);
	// sth r11,120(r31)
	PPC_STORE_U16(r31.u32 + 120, r11.u16);
	// sth r11,122(r31)
	PPC_STORE_U16(r31.u32 + 122, r11.u16);
	// stw r11,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r11.u32);
	// stb r11,128(r31)
	PPC_STORE_U8(r31.u32 + 128, r11.u8);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// stb r11,136(r31)
	PPC_STORE_U8(r31.u32 + 136, r11.u8);
	// stw r11,140(r31)
	PPC_STORE_U32(r31.u32 + 140, r11.u32);
	// stb r11,144(r31)
	PPC_STORE_U8(r31.u32 + 144, r11.u8);
	// stw r11,148(r31)
	PPC_STORE_U32(r31.u32 + 148, r11.u32);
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

__attribute__((alias("__imp__sub_825530BC"))) PPC_WEAK_FUNC(sub_825530BC);
PPC_FUNC_IMPL(__imp__sub_825530BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825530C0"))) PPC_WEAK_FUNC(sub_825530C0);
PPC_FUNC_IMPL(__imp__sub_825530C0) {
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
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// addi r11,r11,14772
	r11.s64 = r11.s64 + 14772;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f038
	ctx.lr = 0x825530E8;
	sub_8254F038(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8254f038
	ctx.lr = 0x825530F0;
	sub_8254F038(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f0c8
	ctx.lr = 0x825530F8;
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

__attribute__((alias("__imp__sub_8255310C"))) PPC_WEAK_FUNC(sub_8255310C);
PPC_FUNC_IMPL(__imp__sub_8255310C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553110"))) PPC_WEAK_FUNC(sub_82553110);
PPC_FUNC_IMPL(__imp__sub_82553110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21212(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21212);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8255311C"))) PPC_WEAK_FUNC(sub_8255311C);
PPC_FUNC_IMPL(__imp__sub_8255311C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553120"))) PPC_WEAK_FUNC(sub_82553120);
PPC_FUNC_IMPL(__imp__sub_82553120) {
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
	// bl 0x825530c0
	ctx.lr = 0x82553140;
	sub_825530C0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82553150
	if (cr0.eq) goto loc_82553150;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82553150;
	sub_82552C40(ctx, base);
loc_82553150:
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

__attribute__((alias("__imp__sub_8255316C"))) PPC_WEAK_FUNC(sub_8255316C);
PPC_FUNC_IMPL(__imp__sub_8255316C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553170"))) PPC_WEAK_FUNC(sub_82553170);
PPC_FUNC_IMPL(__imp__sub_82553170) {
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
	ctx.lr = 0x82553178;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r5,r11,14928
	ctx.r5.s64 = r11.s64 + 14928;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x8255319C;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,61
	ctx.r4.s64 = 61;
	// bl 0x8254ffa0
	ctx.lr = 0x825531AC;
	sub_8254FFA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x825507c8
	ctx.lr = 0x825531BC;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,14904
	ctx.r5.s64 = r11.s64 + 14904;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825531D4;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,62
	ctx.r4.s64 = 62;
	// bl 0x8254ffa0
	ctx.lr = 0x825531E4;
	sub_8254FFA0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825507c8
	ctx.lr = 0x825531F4;
	sub_825507C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,14880
	ctx.r5.s64 = r11.s64 + 14880;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x8255320C;
	sub_8254B4E8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8254e660
	ctx.lr = 0x8255321C;
	sub_8254E660(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8254e760
	ctx.lr = 0x82553224;
	sub_8254E760(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8255329c
	if (cr6.eq) goto loc_8255329C;
	// li r4,18
	ctx.r4.s64 = 18;
	// bl 0x825b0ce0
	ctx.lr = 0x82553238;
	sub_825B0CE0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq 0x8255329c
	if (cr0.eq) goto loc_8255329C;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8255b710
	ctx.lr = 0x82553248;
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
	ctx.lr = 0x8255325C;
	sub_8254FFA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825507c8
	ctx.lr = 0x8255326C;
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
	ctx.lr = 0x82553284;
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
	ctx.lr = 0x82553298;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825532b0
	goto loc_825532B0;
loc_8255329C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r5,r11,14808
	ctx.r5.s64 = r11.s64 + 14808;
	// bl 0x8254b4e8
	ctx.lr = 0x825532B0;
	sub_8254B4E8(ctx, base);
loc_825532B0:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,201
	ctx.r4.s64 = 201;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x825532C4;
	sub_825505B8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825532CC"))) PPC_WEAK_FUNC(sub_825532CC);
PPC_FUNC_IMPL(__imp__sub_825532CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825532D0"))) PPC_WEAK_FUNC(sub_825532D0);
PPC_FUNC_IMPL(__imp__sub_825532D0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825532D8;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r5,r10,16244
	ctx.r5.s64 = ctx.r10.s64 + 16244;
	// li r3,5
	ctx.r3.s64 = 5;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// bl 0x8254b4e8
	ctx.lr = 0x82553300;
	sub_8254B4E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550120
	ctx.lr = 0x82553308;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82553964
	if (cr0.eq) goto loc_82553964;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82553318;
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
	ctx.lr = 0x82553334;
	sub_8254B4E8(ctx, base);
	// cmplwi cr6,r30,202
	cr6.compare<uint32_t>(r30.u32, 202, ctx.xer);
	// beq cr6,0x82553358
	if (cr6.eq) goto loc_82553358;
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
	ctx.lr = 0x82553354;
	sub_8254B4E8(ctx, base);
	// b 0x82553964
	goto loc_82553964;
loc_82553358:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82553360;
	sub_8254F4F8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r5,r11,16148
	ctx.r5.s64 = r11.s64 + 16148;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82553380;
	sub_8254B4E8(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r10,r11,r11
	ctx.r10.s64 = r11.s64 - r11.s64;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bge cr6,0x82553890
	if (!cr6.lt) goto loc_82553890;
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
	// lis r30,-32246
	r30.s64 = -2113273856;
	// lis r29,-32246
	r29.s64 = -2113273856;
	// lis r28,-32246
	r28.s64 = -2113273856;
	// lis r27,-32246
	r27.s64 = -2113273856;
	// lis r26,-32246
	r26.s64 = -2113273856;
	// lis r25,-32156
	r25.s64 = -2107375616;
	// addi r24,r11,14752
	r24.s64 = r11.s64 + 14752;
	// addi r23,r10,14756
	r23.s64 = ctx.r10.s64 + 14756;
	// addi r22,r9,16112
	r22.s64 = ctx.r9.s64 + 16112;
	// addi r21,r8,16080
	r21.s64 = ctx.r8.s64 + 16080;
	// addi r20,r7,16052
	r20.s64 = ctx.r7.s64 + 16052;
	// addi r18,r6,16024
	r18.s64 = ctx.r6.s64 + 16024;
	// addi r17,r5,15988
	r17.s64 = ctx.r5.s64 + 15988;
	// addi r16,r4,15960
	r16.s64 = ctx.r4.s64 + 15960;
	// addi r15,r3,15928
	r15.s64 = ctx.r3.s64 + 15928;
	// addi r14,r30,15888
	r14.s64 = r30.s64 + 15888;
	// addi r19,r29,15864
	r19.s64 = r29.s64 + 15864;
	// addi r28,r28,15832
	r28.s64 = r28.s64 + 15832;
	// addi r27,r27,15808
	r27.s64 = r27.s64 + 15808;
	// addi r26,r26,15784
	r26.s64 = r26.s64 + 15784;
loc_82553408:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82553410;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,72
	cr6.compare<int32_t>(r11.s32, 72, ctx.xer);
	// bgt cr6,0x8255366c
	if (cr6.gt) goto loc_8255366C;
	// beq cr6,0x825535d0
	if (cr6.eq) goto loc_825535D0;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(r11.s32, 13, ctx.xer);
	// beq cr6,0x825535b4
	if (cr6.eq) goto loc_825535B4;
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(r11.s32, 34, ctx.xer);
	// beq cr6,0x82553538
	if (cr6.eq) goto loc_82553538;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// beq cr6,0x825534bc
	if (cr6.eq) goto loc_825534BC;
	// cmpwi cr6,r11,58
	cr6.compare<int32_t>(r11.s32, 58, ctx.xer);
	// beq cr6,0x825534a4
	if (cr6.eq) goto loc_825534A4;
	// cmpwi cr6,r11,59
	cr6.compare<int32_t>(r11.s32, 59, ctx.xer);
	// beq cr6,0x82553474
	if (cr6.eq) goto loc_82553474;
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(r11.s32, 63, ctx.xer);
	// bne cr6,0x82553694
	if (!cr6.eq) goto loc_82553694;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x8255345C;
	sub_8254F458(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r3,136(r31)
	PPC_STORE_U8(r31.u32 + 136, ctx.r3.u8);
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// stw r11,140(r31)
	PPC_STORE_U32(r31.u32 + 140, r11.u32);
loc_8255346C:
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// b 0x8255386c
	goto loc_8255386C;
loc_82553474:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f548
	ctx.lr = 0x8255347C;
	sub_8254F548(ctx, base);
	// std r3,112(r31)
	PPC_STORE_U64(r31.u32 + 112, ctx.r3.u64);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x82553494;
	sub_8254B4E8(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// b 0x82553878
	goto loc_82553878;
loc_825534A4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x825534AC;
	sub_8254F4A8(ctx, base);
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// sth r3,120(r31)
	PPC_STORE_U16(r31.u32 + 120, ctx.r3.u16);
loc_825534B4:
	// clrlwi r6,r3,16
	ctx.r6.u64 = ctx.r3.u32 & 0xFFFF;
	// b 0x8255386c
	goto loc_8255386C;
loc_825534BC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550258
	ctx.lr = 0x825534C4;
	sub_82550258(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x825538d0
	if (cr0.eq) goto loc_825538D0;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x8254ece0
	ctx.lr = 0x825534D4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825534f0
	if (cr0.eq) goto loc_825534F0;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825540d8
	ctx.lr = 0x825534E8;
	sub_825540D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x825534f4
	goto loc_825534F4;
loc_825534F0:
	// li r30,0
	r30.s64 = 0;
loc_825534F4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825538dc
	if (cr6.eq) goto loc_825538DC;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82553504;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255351c
	if (cr0.eq) goto loc_8255351C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553514;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82553520
	goto loc_82553520;
loc_8255351C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82553520:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825538e8
	if (cr6.eq) goto loc_825538E8;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8254ee50
	ctx.lr = 0x82553530;
	sub_8254EE50(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// b 0x82553648
	goto loc_82553648;
loc_82553538:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550258
	ctx.lr = 0x82553540;
	sub_82550258(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x82553908
	if (cr0.eq) goto loc_82553908;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x8254ece0
	ctx.lr = 0x82553550;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255356c
	if (cr0.eq) goto loc_8255356C;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825540d8
	ctx.lr = 0x82553564;
	sub_825540D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82553570
	goto loc_82553570;
loc_8255356C:
	// li r30,0
	r30.s64 = 0;
loc_82553570:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82553914
	if (cr6.eq) goto loc_82553914;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82553580;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553598
	if (cr0.eq) goto loc_82553598;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553590;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255359c
	goto loc_8255359C;
loc_82553598:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8255359C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825538e8
	if (cr6.eq) goto loc_825538E8;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8254ee50
	ctx.lr = 0x825535AC;
	sub_8254EE50(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// b 0x82553648
	goto loc_82553648;
loc_825535B4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x825535BC;
	sub_8254F4A8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// sth r3,122(r31)
	PPC_STORE_U16(r31.u32 + 122, ctx.r3.u16);
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// stw r11,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r11.u32);
	// b 0x825534b4
	goto loc_825534B4;
loc_825535D0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550258
	ctx.lr = 0x825535D8;
	sub_82550258(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x82553908
	if (cr0.eq) goto loc_82553908;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x8254ece0
	ctx.lr = 0x825535E8;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553604
	if (cr0.eq) goto loc_82553604;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825540d8
	ctx.lr = 0x825535FC;
	sub_825540D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82553608
	goto loc_82553608;
loc_82553604:
	// li r30,0
	r30.s64 = 0;
loc_82553608:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82553920
	if (cr6.eq) goto loc_82553920;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82553618;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553630
	if (cr0.eq) goto loc_82553630;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553628;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82553634
	goto loc_82553634;
loc_82553630:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82553634:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825538e8
	if (cr6.eq) goto loc_825538E8;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8254ee50
	ctx.lr = 0x82553644;
	sub_8254EE50(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
loc_82553648:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r6,24(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82553658;
	sub_8254B4E8(ctx, base);
	// lwz r11,-21688(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + -21688);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82553668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82553878
	goto loc_82553878;
loc_8255366C:
	// cmpwi cr6,r11,73
	cr6.compare<int32_t>(r11.s32, 73, ctx.xer);
	// beq cr6,0x825537e8
	if (cr6.eq) goto loc_825537E8;
	// cmpwi cr6,r11,74
	cr6.compare<int32_t>(r11.s32, 74, ctx.xer);
	// beq cr6,0x82553764
	if (cr6.eq) goto loc_82553764;
	// cmpwi cr6,r11,75
	cr6.compare<int32_t>(r11.s32, 75, ctx.xer);
	// beq cr6,0x825536e0
	if (cr6.eq) goto loc_825536E0;
	// cmpwi cr6,r11,84
	cr6.compare<int32_t>(r11.s32, 84, ctx.xer);
	// beq cr6,0x825536c4
	if (cr6.eq) goto loc_825536C4;
	// cmpwi cr6,r11,86
	cr6.compare<int32_t>(r11.s32, 86, ctx.xer);
	// beq cr6,0x825536a8
	if (cr6.eq) goto loc_825536A8;
loc_82553694:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f778
	ctx.lr = 0x8255369C;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82553964
	if (cr0.eq) goto loc_82553964;
	// b 0x82553878
	goto loc_82553878;
loc_825536A8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x825536B0;
	sub_8254F458(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r3,144(r31)
	PPC_STORE_U8(r31.u32 + 144, ctx.r3.u8);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// stw r11,148(r31)
	PPC_STORE_U32(r31.u32 + 148, r11.u32);
	// b 0x8255346c
	goto loc_8255346C;
loc_825536C4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x825536CC;
	sub_8254F458(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r3,128(r31)
	PPC_STORE_U8(r31.u32 + 128, ctx.r3.u8);
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// b 0x8255346c
	goto loc_8255346C;
loc_825536E0:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8254ece0
	ctx.lr = 0x825536E8;
	sub_8254ECE0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x8255371c
	if (cr0.eq) goto loc_8255371C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x825536F8;
	sub_8254F4A8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x82553708;
	sub_8254ECF0(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// sth r29,22(r30)
	PPC_STORE_U16(r30.u32 + 22, r29.u16);
	// stb r11,20(r30)
	PPC_STORE_U8(r30.u32 + 20, r11.u8);
	// stw r24,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r24.u32);
	// b 0x82553720
	goto loc_82553720;
loc_8255371C:
	// li r30,0
	r30.s64 = 0;
loc_82553720:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8255392c
	if (cr6.eq) goto loc_8255392C;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82553730;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553748
	if (cr0.eq) goto loc_82553748;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553740;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8255374c
	goto loc_8255374C;
loc_82553748:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8255374C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825538e8
	if (cr6.eq) goto loc_825538E8;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8254ee50
	ctx.lr = 0x8255375C;
	sub_8254EE50(ctx, base);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// b 0x82553868
	goto loc_82553868;
loc_82553764:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8254ece0
	ctx.lr = 0x8255376C;
	sub_8254ECE0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x825537a0
	if (cr0.eq) goto loc_825537A0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x8255377C;
	sub_8254F4A8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x8255378C;
	sub_8254ECF0(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// sth r29,22(r30)
	PPC_STORE_U16(r30.u32 + 22, r29.u16);
	// stb r11,20(r30)
	PPC_STORE_U8(r30.u32 + 20, r11.u8);
	// stw r24,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r24.u32);
	// b 0x825537a4
	goto loc_825537A4;
loc_825537A0:
	// li r30,0
	r30.s64 = 0;
loc_825537A4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82553938
	if (cr6.eq) goto loc_82553938;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825537B4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825537cc
	if (cr0.eq) goto loc_825537CC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x825537C4;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x825537d0
	goto loc_825537D0;
loc_825537CC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_825537D0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825538e8
	if (cr6.eq) goto loc_825538E8;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8254ee50
	ctx.lr = 0x825537E0;
	sub_8254EE50(ctx, base);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// b 0x82553868
	goto loc_82553868;
loc_825537E8:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8254ece0
	ctx.lr = 0x825537F0;
	sub_8254ECE0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq 0x82553824
	if (cr0.eq) goto loc_82553824;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4a8
	ctx.lr = 0x82553800;
	sub_8254F4A8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x82553810;
	sub_8254ECF0(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// sth r29,22(r30)
	PPC_STORE_U16(r30.u32 + 22, r29.u16);
	// stb r11,20(r30)
	PPC_STORE_U8(r30.u32 + 20, r11.u8);
	// stw r24,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r24.u32);
	// b 0x82553828
	goto loc_82553828;
loc_82553824:
	// li r30,0
	r30.s64 = 0;
loc_82553828:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82553944
	if (cr6.eq) goto loc_82553944;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82553838;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553850
	if (cr0.eq) goto loc_82553850;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553848;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82553854
	goto loc_82553854;
loc_82553850:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82553854:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825538e8
	if (cr6.eq) goto loc_825538E8;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8254ee50
	ctx.lr = 0x82553864;
	sub_8254EE50(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
loc_82553868:
	// lhz r6,22(r30)
	ctx.r6.u64 = PPC_LOAD_U16(r30.u32 + 22);
loc_8255386C:
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82553878;
	sub_8254B4E8(ctx, base);
loc_82553878:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82553408
	if (cr6.lt) goto loc_82553408;
loc_82553890:
	// lbz r11,80(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82553950
	if (!cr6.eq) goto loc_82553950;
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r11,15736
	ctx.r5.s64 = r11.s64 + 15736;
	// bl 0x8254b4e8
	ctx.lr = 0x825538B4;
	sub_8254B4E8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r11,15696
	ctx.r5.s64 = r11.s64 + 15696;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8254b4e8
	ctx.lr = 0x825538C8;
	sub_8254B4E8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82553968
	goto loc_82553968;
loc_825538D0:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15624
	ctx.r5.s64 = r11.s64 + 15624;
	// b 0x82553958
	goto loc_82553958;
loc_825538DC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15536
	ctx.r5.s64 = r11.s64 + 15536;
	// b 0x82553958
	goto loc_82553958;
loc_825538E8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,15508
	ctx.r5.s64 = r11.s64 + 15508;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x825538FC;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x82553964
	goto loc_82553964;
loc_82553908:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15440
	ctx.r5.s64 = r11.s64 + 15440;
	// b 0x82553958
	goto loc_82553958;
loc_82553914:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15344
	ctx.r5.s64 = r11.s64 + 15344;
	// b 0x82553958
	goto loc_82553958;
loc_82553920:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15256
	ctx.r5.s64 = r11.s64 + 15256;
	// b 0x82553958
	goto loc_82553958;
loc_8255392C:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15168
	ctx.r5.s64 = r11.s64 + 15168;
	// b 0x82553958
	goto loc_82553958;
loc_82553938:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15088
	ctx.r5.s64 = r11.s64 + 15088;
	// b 0x82553958
	goto loc_82553958;
loc_82553944:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,15008
	ctx.r5.s64 = r11.s64 + 15008;
	// b 0x82553958
	goto loc_82553958;
loc_82553950:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r5,r11,14948
	ctx.r5.s64 = r11.s64 + 14948;
loc_82553958:
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8254b4e8
	ctx.lr = 0x82553964;
	sub_8254B4E8(ctx, base);
loc_82553964:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82553968:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_82553970"))) PPC_WEAK_FUNC(sub_82553970);
PPC_FUNC_IMPL(__imp__sub_82553970) {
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
	ctx.lr = 0x82553978;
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
	// beq cr6,0x82553a18
	if (cr6.eq) goto loc_82553A18;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82553994;
	sub_8254EEC8(ctx, base);
	// addi r31,r30,80
	r31.s64 = r30.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x825539A0;
	sub_8254EEC8(ctx, base);
	// b 0x825539ec
	goto loc_825539EC;
loc_825539A4:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x825539AC;
	sub_8254ECE0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x825539d0
	if (cr0.eq) goto loc_825539D0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x825539BC;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552c18
	ctx.lr = 0x825539C8;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x825539d4
	goto loc_825539D4;
loc_825539D0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_825539D4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825539fc
	if (cr6.eq) goto loc_825539FC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ee50
	ctx.lr = 0x825539E4;
	sub_8254EE50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x825539EC;
	sub_8254EED8(ctx, base);
loc_825539EC:
	// lwz r11,88(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825539a4
	if (!cr6.eq) goto loc_825539A4;
	// b 0x82553a18
	goto loc_82553A18;
loc_825539FC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,16264
	ctx.r5.s64 = r11.s64 + 16264;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82553A10;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
loc_82553A18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82553A20"))) PPC_WEAK_FUNC(sub_82553A20);
PPC_FUNC_IMPL(__imp__sub_82553A20) {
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
	ctx.lr = 0x82553A28;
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
	// beq cr6,0x82553ac8
	if (cr6.eq) goto loc_82553AC8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82553A44;
	sub_8254EEC8(ctx, base);
	// addi r31,r30,96
	r31.s64 = r30.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82553A50;
	sub_8254EEC8(ctx, base);
	// b 0x82553a9c
	goto loc_82553A9C;
loc_82553A54:
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8254ece0
	ctx.lr = 0x82553A5C;
	sub_8254ECE0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x82553a80
	if (cr0.eq) goto loc_82553A80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82553A6C;
	sub_8254EF00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553A78;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82553a84
	goto loc_82553A84;
loc_82553A80:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82553A84:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82553aac
	if (cr6.eq) goto loc_82553AAC;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8254ee50
	ctx.lr = 0x82553A94;
	sub_8254EE50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82553A9C;
	sub_8254EED8(ctx, base);
loc_82553A9C:
	// lwz r11,104(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 104);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82553a54
	if (!cr6.eq) goto loc_82553A54;
	// b 0x82553ac8
	goto loc_82553AC8;
loc_82553AAC:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,16316
	ctx.r5.s64 = r11.s64 + 16316;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82553AC0;
	sub_8254ECB0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
loc_82553AC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82553AD0"))) PPC_WEAK_FUNC(sub_82553AD0);
PPC_FUNC_IMPL(__imp__sub_82553AD0) {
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
	ctx.lr = 0x82553AD8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82553b54
	if (cr6.eq) goto loc_82553B54;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82553b54
	if (cr6.eq) goto loc_82553B54;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82553b54
	if (cr6.eq) goto loc_82553B54;
	// li r6,256
	ctx.r6.s64 = 256;
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x82550498
	ctx.lr = 0x82553B0C;
	sub_82550498(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553b1c
	if (cr0.eq) goto loc_82553B1C;
	// li r3,1103
	ctx.r3.s64 = 1103;
	// b 0x82553b58
	goto loc_82553B58;
loc_82553B1C:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553170
	ctx.lr = 0x82553B2C;
	sub_82553170(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82553B38;
	sub_8254FCC8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r5,r11,16364
	ctx.r5.s64 = r11.s64 + 16364;
	// bl 0x8254b4e8
	ctx.lr = 0x82553B4C;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82553b58
	goto loc_82553B58;
loc_82553B54:
	// li r3,1100
	ctx.r3.s64 = 1100;
loc_82553B58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82553B60"))) PPC_WEAK_FUNC(sub_82553B60);
PPC_FUNC_IMPL(__imp__sub_82553B60) {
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
	// li r4,163
	ctx.r4.s64 = 163;
	// addi r5,r11,16432
	ctx.r5.s64 = r11.s64 + 16432;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8254f040
	ctx.lr = 0x82553B84;
	sub_8254F040(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,16420
	r11.s64 = r11.s64 + 16420;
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

__attribute__((alias("__imp__sub_82553BA8"))) PPC_WEAK_FUNC(sub_82553BA8);
PPC_FUNC_IMPL(__imp__sub_82553BA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r3,-21192(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -21192);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82553BB4"))) PPC_WEAK_FUNC(sub_82553BB4);
PPC_FUNC_IMPL(__imp__sub_82553BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553BB8"))) PPC_WEAK_FUNC(sub_82553BB8);
PPC_FUNC_IMPL(__imp__sub_82553BB8) {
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
	// addi r11,r11,16420
	r11.s64 = r11.s64 + 16420;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8254f0c8
	ctx.lr = 0x82553BE4;
	sub_8254F0C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82553bf4
	if (cr0.eq) goto loc_82553BF4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82553BF4;
	sub_82552C40(ctx, base);
loc_82553BF4:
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

__attribute__((alias("__imp__sub_82553C10"))) PPC_WEAK_FUNC(sub_82553C10);
PPC_FUNC_IMPL(__imp__sub_82553C10) {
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
	ctx.lr = 0x82553C18;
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
	ctx.lr = 0x82553C2C;
	sub_82550120(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82553c88
	if (cr0.eq) goto loc_82553C88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82553C3C;
	sub_8254F458(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,217
	cr6.compare<uint32_t>(r11.u32, 217, ctx.xer);
	// bne cr6,0x82553c88
	if (!cr6.eq) goto loc_82553C88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f4f8
	ctx.lr = 0x82553C50;
	sub_8254F4F8(ctx, base);
	// lwz r29,32(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// subf r11,r29,r29
	r11.s64 = r29.s64 - r29.s64;
	// b 0x82553cc0
	goto loc_82553CC0;
loc_82553C60:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f458
	ctx.lr = 0x82553C68;
	sub_8254F458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(r11.u32, 30, ctx.xer);
	// beq cr6,0x82553c94
	if (cr6.eq) goto loc_82553C94;
	// bl 0x8254f778
	ctx.lr = 0x82553C80;
	sub_8254F778(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82553cb8
	if (!cr0.eq) goto loc_82553CB8;
loc_82553C88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82553C8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82553C94:
	// bl 0x825501c8
	ctx.lr = 0x82553C98;
	sub_825501C8(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8254b4e8
	ctx.lr = 0x82553CA8;
	sub_8254B4E8(ctx, base);
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// addi r30,r30,-22
	r30.s64 = r30.s64 + -22;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
loc_82553CB8:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
loc_82553CC0:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// blt cr6,0x82553c60
	if (cr6.lt) goto loc_82553C60;
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x82553c88
	if (!cr6.eq) goto loc_82553C88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f358
	ctx.lr = 0x82553CDC;
	sub_8254F358(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
	// b 0x82553c8c
	goto loc_82553C8C;
}

__attribute__((alias("__imp__sub_82553CEC"))) PPC_WEAK_FUNC(sub_82553CEC);
PPC_FUNC_IMPL(__imp__sub_82553CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553CF0"))) PPC_WEAK_FUNC(sub_82553CF0);
PPC_FUNC_IMPL(__imp__sub_82553CF0) {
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
	ctx.lr = 0x82553D14;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,43
	ctx.r4.s64 = 43;
	// bl 0x8254ffa0
	ctx.lr = 0x82553D24;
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
	ctx.lr = 0x82553D38;
	sub_82550060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,42
	ctx.r4.s64 = 42;
	// bl 0x8254ffa0
	ctx.lr = 0x82553D48;
	sub_8254FFA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550300
	ctx.lr = 0x82553D50;
	sub_82550300(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,216
	ctx.r4.s64 = 216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825505b8
	ctx.lr = 0x82553D64;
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

__attribute__((alias("__imp__sub_82553D78"))) PPC_WEAK_FUNC(sub_82553D78);
PPC_FUNC_IMPL(__imp__sub_82553D78) {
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
	// bne cr6,0x82553d9c
	if (!cr6.eq) goto loc_82553D9C;
	// li r3,1100
	ctx.r3.s64 = 1100;
	// b 0x82553dc4
	goto loc_82553DC4;
loc_82553D9C:
	// li r6,512
	ctx.r6.s64 = 512;
	// li r5,512
	ctx.r5.s64 = 512;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82550498
	ctx.lr = 0x82553DAC;
	sub_82550498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82553cf0
	ctx.lr = 0x82553DB4;
	sub_82553CF0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254fcc8
	ctx.lr = 0x82553DC0;
	sub_8254FCC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82553DC4:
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

__attribute__((alias("__imp__sub_82553DD8"))) PPC_WEAK_FUNC(sub_82553DD8);
PPC_FUNC_IMPL(__imp__sub_82553DD8) {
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
	// bl 0x8254ecf0
	ctx.lr = 0x82553DF0;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,16452
	ctx.r10.s64 = ctx.r10.s64 + 16452;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r9,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82553E30"))) PPC_WEAK_FUNC(sub_82553E30);
PPC_FUNC_IMPL(__imp__sub_82553E30) {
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
	ctx.lr = 0x82553E38;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r31,r29,20
	r31.s64 = r29.s64 + 20;
	// addi r11,r11,16452
	r11.s64 = r11.s64 + 16452;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// bl 0x8254eec8
	ctx.lr = 0x82553E58;
	sub_8254EEC8(ctx, base);
	// b 0x82553e8c
	goto loc_82553E8C;
loc_82553E5C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254fed0
	ctx.lr = 0x82553E64;
	sub_8254FED0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82553e84
	if (cr6.eq) goto loc_82553E84;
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
	ctx.lr = 0x82553E84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82553E84:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82553E8C;
	sub_8254EED8(ctx, base);
loc_82553E8C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82553E94;
	sub_8254EF00(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne 0x82553e5c
	if (!cr0.eq) goto loc_82553E5C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254eff0
	ctx.lr = 0x82553EA4;
	sub_8254EFF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f038
	ctx.lr = 0x82553EAC;
	sub_8254F038(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8254ec10
	ctx.lr = 0x82553EB4;
	sub_8254EC10(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82553EBC"))) PPC_WEAK_FUNC(sub_82553EBC);
PPC_FUNC_IMPL(__imp__sub_82553EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553EC0"))) PPC_WEAK_FUNC(sub_82553EC0);
PPC_FUNC_IMPL(__imp__sub_82553EC0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8254ece0
	ctx.lr = 0x82553EE4;
	sub_8254ECE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x82553efc
	if (cr0.eq) goto loc_82553EFC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82552c18
	ctx.lr = 0x82553EF4;
	sub_82552C18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82553f00
	goto loc_82553F00;
loc_82553EFC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82553F00:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82553f28
	if (!cr6.eq) goto loc_82553F28;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r10,16464
	ctx.r5.s64 = ctx.r10.s64 + 16464;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82553F24;
	sub_8254ECB0(ctx, base);
	// b 0x82553f40
	goto loc_82553F40;
loc_82553F28:
	// addi r3,r30,20
	ctx.r3.s64 = r30.s64 + 20;
	// bl 0x8254ee50
	ctx.lr = 0x82553F30;
	sub_8254EE50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1000
	ctx.r3.s64 = 1000;
	// beq 0x82553f40
	if (cr0.eq) goto loc_82553F40;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82553F40:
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

__attribute__((alias("__imp__sub_82553F58"))) PPC_WEAK_FUNC(sub_82553F58);
PPC_FUNC_IMPL(__imp__sub_82553F58) {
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
	ctx.lr = 0x82553F60;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// addi r30,r29,20
	r30.s64 = r29.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x82553F78;
	sub_8254EEC8(ctx, base);
	// b 0x82553f8c
	goto loc_82553F8C;
loc_82553F7C:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// beq cr6,0x82553fa8
	if (cr6.eq) goto loc_82553FA8;
	// bl 0x8254eed8
	ctx.lr = 0x82553F8C;
	sub_8254EED8(ctx, base);
loc_82553F8C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82553F94;
	sub_8254EF00(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x82553f7c
	if (!cr0.eq) goto loc_82553F7C;
	// li r3,1001
	ctx.r3.s64 = 1001;
loc_82553FA0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82553FA8:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,28(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 28);
	// bl 0x8254ef20
	ctx.lr = 0x82553FB4;
	sub_8254EF20(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82553fd4
	if (cr6.eq) goto loc_82553FD4;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82553FD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82553FD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82553fa0
	goto loc_82553FA0;
}

__attribute__((alias("__imp__sub_82553FDC"))) PPC_WEAK_FUNC(sub_82553FDC);
PPC_FUNC_IMPL(__imp__sub_82553FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82553FE0"))) PPC_WEAK_FUNC(sub_82553FE0);
PPC_FUNC_IMPL(__imp__sub_82553FE0) {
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
	ctx.lr = 0x82553FE8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31739
	r28.s64 = -2080047104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r11,-3660(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3660);
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// addi r3,r11,44
	ctx.r3.s64 = r11.s64 + 44;
	// bl 0x82552af0
	ctx.lr = 0x82554004;
	sub_82552AF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82554018
	if (!cr0.eq) goto loc_82554018;
	// li r3,704
	ctx.r3.s64 = 704;
loc_82554010:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82554018:
	// lwz r11,32(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bgt cr6,0x82554040
	if (cr6.gt) goto loc_82554040;
	// li r31,1002
	r31.s64 = 1002;
loc_82554028:
	// lwz r11,-3660(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3660);
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// addi r3,r11,44
	ctx.r3.s64 = r11.s64 + 44;
	// bl 0x82552b70
	ctx.lr = 0x82554038;
	sub_82552B70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82554010
	goto loc_82554010;
loc_82554040:
	// addi r30,r29,20
	r30.s64 = r29.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eec8
	ctx.lr = 0x8255404C;
	sub_8254EEC8(ctx, base);
	// b 0x82554070
	goto loc_82554070;
loc_82554050:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254f320
	ctx.lr = 0x82554058;
	sub_8254F320(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82554068
	if (cr0.eq) goto loc_82554068;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ff58
	ctx.lr = 0x82554068;
	sub_8254FF58(ctx, base);
loc_82554068:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254eed8
	ctx.lr = 0x82554070;
	sub_8254EED8(ctx, base);
loc_82554070:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8254ef00
	ctx.lr = 0x82554078;
	sub_8254EF00(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x82554050
	if (!cr0.eq) goto loc_82554050;
	// li r31,0
	r31.s64 = 0;
	// b 0x82554028
	goto loc_82554028;
}

__attribute__((alias("__imp__sub_82554088"))) PPC_WEAK_FUNC(sub_82554088);
PPC_FUNC_IMPL(__imp__sub_82554088) {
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
	// bl 0x82553e30
	ctx.lr = 0x825540A8;
	sub_82553E30(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825540b8
	if (cr0.eq) goto loc_825540B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x825540B8;
	sub_82552C40(ctx, base);
loc_825540B8:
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

__attribute__((alias("__imp__sub_825540D4"))) PPC_WEAK_FUNC(sub_825540D4);
PPC_FUNC_IMPL(__imp__sub_825540D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825540D8"))) PPC_WEAK_FUNC(sub_825540D8);
PPC_FUNC_IMPL(__imp__sub_825540D8) {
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
	ctx.lr = 0x825540E0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r11,16540
	ctx.r4.s64 = r11.s64 + 16540;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8254ecf0
	ctx.lr = 0x825540FC;
	sub_8254ECF0(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// stb r30,20(r31)
	PPC_STORE_U8(r31.u32 + 20, r30.u8);
	// li r28,0
	r28.s64 = 0;
	// addi r11,r11,16536
	r11.s64 = r11.s64 + 16536;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// stw r28,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r28.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x8255417c
	if (cr6.eq) goto loc_8255417C;
	// li r4,260
	ctx.r4.s64 = 260;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825b0ce0
	ctx.lr = 0x82554128;
	sub_825B0CE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8255417c
	if (cr0.eq) goto loc_8255417C;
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
	ctx.lr = 0x82554148;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x82554170
	if (!cr0.eq) goto loc_82554170;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r5,r11,16508
	ctx.r5.s64 = r11.s64 + 16508;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254ecb0
	ctx.lr = 0x82554168;
	sub_8254ECB0(ctx, base);
	// stw r28,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r28.u32);
	// b 0x8255417c
	goto loc_8255417C;
loc_82554170:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825a96e8
	ctx.lr = 0x8255417C;
	sub_825A96E8(ctx, base);
loc_8255417C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82554188"))) PPC_WEAK_FUNC(sub_82554188);
PPC_FUNC_IMPL(__imp__sub_82554188) {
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
	// addi r11,r11,16536
	r11.s64 = r11.s64 + 16536;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825541c4
	if (cr6.eq) goto loc_825541C4;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-21688(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -21688);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825541C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825541C4:
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,20(r31)
	PPC_STORE_U8(r31.u32 + 20, r11.u8);
	// bl 0x8254ec10
	ctx.lr = 0x825541D4;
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

__attribute__((alias("__imp__sub_825541E8"))) PPC_WEAK_FUNC(sub_825541E8);
PPC_FUNC_IMPL(__imp__sub_825541E8) {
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
	// bl 0x82554188
	ctx.lr = 0x82554208;
	sub_82554188(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82554218
	if (cr0.eq) goto loc_82554218;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82552c40
	ctx.lr = 0x82554218;
	sub_82552C40(ctx, base);
loc_82554218:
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

__attribute__((alias("__imp__sub_82554234"))) PPC_WEAK_FUNC(sub_82554234);
PPC_FUNC_IMPL(__imp__sub_82554234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82554238"))) PPC_WEAK_FUNC(sub_82554238);
PPC_FUNC_IMPL(__imp__sub_82554238) {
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
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r11,-3620(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -3620);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82554264
	if (cr6.eq) goto loc_82554264;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825542c4
	goto loc_825542C4;
loc_82554264:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x8254ece0
	ctx.lr = 0x8255426C;
	sub_8254ECE0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x82554298
	if (cr0.eq) goto loc_82554298;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,16560
	ctx.r4.s64 = r11.s64 + 16560;
	// bl 0x8254ecf0
	ctx.lr = 0x82554284;
	sub_8254ECF0(ctx, base);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// mr r11,r31
	r11.u64 = r31.u64;
	// addi r10,r10,14752
	ctx.r10.s64 = ctx.r10.s64 + 14752;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// b 0x8255429c
	goto loc_8255429C;
loc_82554298:
	// li r11,0
	r11.s64 = 0;
loc_8255429C:
	// stw r11,-3620(r30)
	PPC_STORE_U32(r30.u32 + -3620, r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// bne cr6,0x825542b8
	if (!cr6.eq) goto loc_825542B8;
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825542c0
	goto loc_825542C0;
loc_825542B8:
	// li r11,1
	r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
loc_825542C0:
	// stw r11,-3616(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3616, r11.u32);
loc_825542C4:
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

__attribute__((alias("__imp__sub_825542DC"))) PPC_WEAK_FUNC(sub_825542DC);
PPC_FUNC_IMPL(__imp__sub_825542DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

