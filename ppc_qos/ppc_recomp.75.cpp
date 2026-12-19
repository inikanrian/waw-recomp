#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_823D3FF0"))) PPC_WEAK_FUNC(sub_823D3FF0);
PPC_FUNC_IMPL(__imp__sub_823D3FF0) {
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
	ctx.lr = 0x823D3FF8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D4018;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d4038
	if (!cr6.eq) goto loc_823D4038;
	// li r11,4099
	r11.s64 = 4099;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_823D4038:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822dac98
	ctx.lr = 0x823D4048;
	sub_822DAC98(ctx, base);
	// ld r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D4060"))) PPC_WEAK_FUNC(sub_823D4060);
PPC_FUNC_IMPL(__imp__sub_823D4060) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D408C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d40a0
	if (!cr6.eq) goto loc_823D40A0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823d40fc
	goto loc_823D40FC;
loc_823D40A0:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D40BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,16(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x823D40D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// bl 0x822dacb0
	ctx.lr = 0x823D40E4;
	sub_822DACB0(ctx, base);
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r6,16(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 16);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x823D40F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// subf r3,r30,r3
	ctx.r3.s64 = ctx.r3.s64 - r30.s64;
loc_823D40FC:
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

__attribute__((alias("__imp__sub_823D4114"))) PPC_WEAK_FUNC(sub_823D4114);
PPC_FUNC_IMPL(__imp__sub_823D4114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4118"))) PPC_WEAK_FUNC(sub_823D4118);
PPC_FUNC_IMPL(__imp__sub_823D4118) {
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
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D4140;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,28(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x823D4158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpdi cr6,r30,-1
	cr6.compare<int64_t>(r30.s64, -1, ctx.xer);
	// beq cr6,0x823d4180
	if (cr6.eq) goto loc_823D4180;
	// cmpdi cr6,r3,-1
	cr6.compare<int64_t>(ctx.r3.s64, -1, ctx.xer);
	// beq cr6,0x823d4180
	if (cr6.eq) goto loc_823D4180;
	// li r11,0
	r11.s64 = 0;
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// extsw r9,r30
	ctx.r9.s64 = r30.s32;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// subf r3,r9,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r9.s64;
	// b 0x823d4184
	goto loc_823D4184;
loc_823D4180:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823D4184:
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

__attribute__((alias("__imp__sub_823D419C"))) PPC_WEAK_FUNC(sub_823D419C);
PPC_FUNC_IMPL(__imp__sub_823D419C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D41A0"))) PPC_WEAK_FUNC(sub_823D41A0);
PPC_FUNC_IMPL(__imp__sub_823D41A0) {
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
	ctx.lr = 0x823D41A8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D41C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d42a4
	if (cr6.eq) goto loc_823D42A4;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bne cr6,0x823d4208
	if (!cr6.eq) goto loc_823D4208;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822dacb0
	ctx.lr = 0x823D41EC;
	sub_822DACB0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823d4288
	if (cr6.eq) goto loc_823D4288;
	// ld r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U64(r31.u32 + 24);
	// extsw r11,r30
	r11.s64 = r30.s32;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// b 0x823d4288
	goto loc_823D4288;
loc_823D4208:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x823d4248
	if (!cr6.eq) goto loc_823D4248;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D4224;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(r30.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x823d4288
	if (cr6.eq) goto loc_823D4288;
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822dacb0
	ctx.lr = 0x823D423C;
	sub_822DACB0(ctx, base);
	// extsw r11,r30
	r11.s64 = r30.s32;
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// b 0x823d4288
	goto loc_823D4288;
loc_823D4248:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// bne cr6,0x823d42a4
	if (!cr6.eq) goto loc_823D42A4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822dacb0
	ctx.lr = 0x823D4260;
	sub_822DACB0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823d4288
	if (cr6.eq) goto loc_823D4288;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D427C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r9,r30
	ctx.r9.s64 = r30.s32;
	// subf r8,r9,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r9.s64;
	// std r8,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r8.u64);
loc_823D4288:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D429C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_823D42A4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D42B0"))) PPC_WEAK_FUNC(sub_823D42B0);
PPC_FUNC_IMPL(__imp__sub_823D42B0) {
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
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// bl 0x822daaf0
	ctx.lr = 0x823D42CC;
	sub_822DAAF0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// stb r11,40(r31)
	PPC_STORE_U8(r31.u32 + 40, r11.u8);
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

__attribute__((alias("__imp__sub_823D42F8"))) PPC_WEAK_FUNC(sub_823D42F8);
PPC_FUNC_IMPL(__imp__sub_823D42F8) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r10,r11,-12352
	ctx.r10.s64 = r11.s64 + -12352;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// bl 0x822daaf0
	ctx.lr = 0x823D4328;
	sub_822DAAF0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// stb r11,40(r31)
	PPC_STORE_U8(r31.u32 + 40, r11.u8);
	// bl 0x82454d18
	ctx.lr = 0x823D4344;
	sub_82454D18(ctx, base);
	// clrlwi r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d435c
	if (cr6.eq) goto loc_823D435C;
	// bl 0x82455030
	ctx.lr = 0x823D4358;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823D435C:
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

__attribute__((alias("__imp__sub_823D4374"))) PPC_WEAK_FUNC(sub_823D4374);
PPC_FUNC_IMPL(__imp__sub_823D4374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4378"))) PPC_WEAK_FUNC(sub_823D4378);
PPC_FUNC_IMPL(__imp__sub_823D4378) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x823D4380;
	__savegprlr_28(ctx, base);
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r5,1023
	ctx.r5.s64 = 1023;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// bl 0x825a96e8
	ctx.lr = 0x823D4398;
	sub_825A96E8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d43c8
	if (ctx.cr6.eq) goto loc_823D43C8;
	// li r11,47
	ctx.r11.s64 = 47;
loc_823D43A8:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,92
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 92, ctx.xer);
	// bne cr6,0x823d43b8
	if (!ctx.cr6.eq) goto loc_823D43B8;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_823D43B8:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d43a8
	if (!ctx.cr6.eq) goto loc_823D43A8;
loc_823D43C8:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x821d3f30
	ctx.lr = 0x823D43D4;
	sub_821D3F30(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823d442c
	if (ctx.cr6.eq) goto loc_823D442C;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82454ff0
	ctx.lr = 0x823D43E8;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d4420
	if (ctx.cr6.eq) goto loc_823D4420;
	// lis r11,22087
	ctx.r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r9,r11,7817
	ctx.r9.u64 = ctx.r11.u64 | 7817;
	// ori r8,r10,9034
	ctx.r8.u64 = ctx.r10.u64 | 9034;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x823d3c18
	ctx.lr = 0x823D4418;
	sub_823D3C18(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_823D4420:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_823D442C:
	// li r5,1023
	ctx.r5.s64 = 1023;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a96e8
	ctx.lr = 0x823D443C;
	sub_825A96E8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d446c
	if (ctx.cr6.eq) goto loc_823D446C;
	// li r11,92
	ctx.r11.s64 = 92;
loc_823D444C:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,47
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 47, ctx.xer);
	// bne cr6,0x823d445c
	if (!ctx.cr6.eq) goto loc_823D445C;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_823D445C:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d444c
	if (!ctx.cr6.eq) goto loc_823D444C;
loc_823D446C:
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82454ff0
	ctx.lr = 0x823D4474;
	sub_82454FF0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x823d44dc
	if (ctx.cr6.eq) goto loc_823D44DC;
	// lis r11,22087
	ctx.r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r30,r11,7817
	ctx.r30.u64 = ctx.r11.u64 | 7817;
	// ori r31,r10,9034
	ctx.r31.u64 = ctx.r10.u64 | 9034;
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// li r3,296
	ctx.r3.s64 = 296;
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// bl 0x82454ff0
	ctx.lr = 0x823D44A0;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d44c0
	if (ctx.cr6.eq) goto loc_823D44C0;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// bl 0x823d3e80
	ctx.lr = 0x823D44B8;
	sub_823D3E80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x823d44c4
	goto loc_823D44C4;
loc_823D44C0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_823D44C4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8245ccc8
	ctx.lr = 0x823D44D4;
	sub_8245CCC8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x823d44e4
	goto loc_823D44E4;
loc_823D44DC:
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r30,0
	ctx.r30.s64 = 0;
loc_823D44E4:
	// clrlwi r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823d4510
	if (ctx.cr6.eq) goto loc_823D4510;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823d4510
	if (ctx.cr6.eq) goto loc_823D4510;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D4510;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D4510:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D451C"))) PPC_WEAK_FUNC(sub_823D451C);
PPC_FUNC_IMPL(__imp__sub_823D451C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4520"))) PPC_WEAK_FUNC(sub_823D4520);
PPC_FUNC_IMPL(__imp__sub_823D4520) {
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
	// bl 0x82454c48
	ctx.lr = 0x823D4538;
	sub_82454C48(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r9,r11,-12632
	ctx.r9.s64 = r11.s64 + -12632;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454d58
	ctx.lr = 0x823D4558;
	sub_82454D58(ctx, base);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r7,r8,-12276
	ctx.r7.s64 = ctx.r8.s64 + -12276;
	// stw r7,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r7.u32);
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

__attribute__((alias("__imp__sub_823D457C"))) PPC_WEAK_FUNC(sub_823D457C);
PPC_FUNC_IMPL(__imp__sub_823D457C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4580"))) PPC_WEAK_FUNC(sub_823D4580);
PPC_FUNC_IMPL(__imp__sub_823D4580) {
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
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-12212
	ctx.r4.s64 = ctx.r11.s64 + -12212;
	// bl 0x822eb6c0
	ctx.lr = 0x823D45AC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823d45d4
	if (!ctx.cr6.eq) goto loc_823D45D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b6068
	ctx.lr = 0x823D45BC;
	sub_821B6068(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d4600
	if (!ctx.cr6.eq) goto loc_823D4600;
loc_823D45C8:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r3,r11,-13516
	ctx.r3.s64 = ctx.r11.s64 + -13516;
	// b 0x823d4688
	goto loc_823D4688;
loc_823D45D4:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-12220
	ctx.r4.s64 = ctx.r11.s64 + -12220;
	// bl 0x822eb6c0
	ctx.lr = 0x823D45E4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x823d460c
	if (!ctx.cr6.eq) goto loc_823D460C;
	// bl 0x821b6068
	ctx.lr = 0x823D45F4;
	sub_821B6068(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d45c8
	if (!ctx.cr6.eq) goto loc_823D45C8;
loc_823D4600:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r3,r11,-13492
	ctx.r3.s64 = ctx.r11.s64 + -13492;
	// b 0x823d4688
	goto loc_823D4688;
loc_823D460C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821bbce8
	ctx.lr = 0x823D4614;
	sub_821BBCE8(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x823d4648
	if (!ctx.cr6.eq) goto loc_823D4648;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,-10752
	ctx.r3.s64 = ctx.r11.s64 + -10752;
	// bl 0x822eba78
	ctx.lr = 0x823D462C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bbce8
	ctx.lr = 0x823D4638;
	sub_821BBCE8(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x823d4648
	if (!ctx.cr6.eq) goto loc_823D4648;
loc_823D4640:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823d4688
	goto loc_823D4688;
loc_823D4648:
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// li r10,15
	ctx.r10.s64 = 15;
	// addi r9,r11,-13072
	ctx.r9.s64 = ctx.r11.s64 + -13072;
	// addi r11,r9,120
	ctx.r11.s64 = ctx.r9.s64 + 120;
loc_823D4658:
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// beq cr6,0x823d4674
	if (ctx.cr6.eq) goto loc_823D4674;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r3,r8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x823d4658
	if (!ctx.cr6.eq) goto loc_823D4658;
loc_823D4674:
	// cmpwi cr6,r10,-1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x823d4640
	if (ctx.cr6.eq) goto loc_823D4640;
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_823D4688:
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

__attribute__((alias("__imp__sub_823D46A0"))) PPC_WEAK_FUNC(sub_823D46A0);
PPC_FUNC_IMPL(__imp__sub_823D46A0) {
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
	// lis r31,-31838
	r31.s64 = -2086535168;
	// lwz r11,-31408(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -31408);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d472c
	if (!cr6.eq) goto loc_823D472C;
	// li r3,5168
	ctx.r3.s64 = 5168;
	// bl 0x8212efc0
	ctx.lr = 0x823D46C8;
	sub_8212EFC0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d4718
	if (cr6.eq) goto loc_823D4718;
	// li r11,0
	r11.s64 = 0;
	// stw r11,552(r3)
	PPC_STORE_U32(ctx.r3.u32 + 552, r11.u32);
	// stw r11,556(r3)
	PPC_STORE_U32(ctx.r3.u32 + 556, r11.u32);
	// stw r11,1196(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1196, r11.u32);
	// stw r11,1200(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1200, r11.u32);
	// stw r11,1840(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1840, r11.u32);
	// stw r11,1844(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1844, r11.u32);
	// stw r11,2484(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2484, r11.u32);
	// stw r11,2488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2488, r11.u32);
	// stw r11,3128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3128, r11.u32);
	// stw r11,3132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3132, r11.u32);
	// stw r11,3772(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3772, r11.u32);
	// stw r11,3776(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3776, r11.u32);
	// stw r11,4416(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4416, r11.u32);
	// stw r11,4420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4420, r11.u32);
	// stw r11,5060(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5060, r11.u32);
	// stw r11,5064(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5064, r11.u32);
	// b 0x823d471c
	goto loc_823D471C;
loc_823D4718:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823D471C:
	// li r5,5168
	ctx.r5.s64 = 5168;
	// stw r3,-31408(r31)
	PPC_STORE_U32(r31.u32 + -31408, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x823D472C;
	sub_825A8B10(ctx, base);
loc_823D472C:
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

__attribute__((alias("__imp__sub_823D4740"))) PPC_WEAK_FUNC(sub_823D4740);
PPC_FUNC_IMPL(__imp__sub_823D4740) {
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
	ctx.lr = 0x823D4748;
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31838
	r28.s64 = -2086535168;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lwz r11,-31416(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -31416);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d4770
	if (!cr6.eq) goto loc_823D4770;
loc_823D4764:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x825a8a40
	return;
loc_823D4770:
	// bl 0x823d46a0
	ctx.lr = 0x823D4774;
	sub_823D46A0(ctx, base);
	// lis r29,-31838
	r29.s64 = -2086535168;
	// lwz r10,-31408(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + -31408);
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// beq cr6,0x823d4764
	if (cr6.eq) goto loc_823D4764;
	// mulli r11,r11,644
	r11.s64 = r11.s64 * 644;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r9,-13004
	ctx.r4.s64 = ctx.r9.s64 + -13004;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// bl 0x825a8c70
	ctx.lr = 0x823D47A8;
	sub_825A8C70(ctx, base);
	// li r5,245
	ctx.r5.s64 = 245;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,363
	ctx.r3.s64 = ctx.r1.s64 + 363;
	// bl 0x825a8b10
	ctx.lr = 0x823D47B8;
	sub_825A8B10(ctx, base);
	// mr r11,r30
	r11.u64 = r30.u64;
	// addi r10,r1,352
	ctx.r10.s64 = ctx.r1.s64 + 352;
loc_823D47C0:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d47c0
	if (!cr6.eq) goto loc_823D47C0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_823D47D4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bne cr6,0x823d47d4
	if (!cr6.eq) goto loc_823D47D4;
	// li r27,0
	r27.s64 = 0;
	// mr r11,r27
	r11.u64 = r27.u64;
loc_823D47F4:
	// addi r10,r1,352
	ctx.r10.s64 = ctx.r1.s64 + 352;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// stbx r8,r11,r9
	PPC_STORE_U8(r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne cr6,0x823d47f4
	if (!cr6.eq) goto loc_823D47F4;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r10,-12180
	ctx.r10.s64 = ctx.r10.s64 + -12180;
loc_823D481C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d481c
	if (!cr6.eq) goto loc_823D481C;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_823D4830:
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
	// bne cr6,0x823d4830
	if (!cr6.eq) goto loc_823D4830;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,-31416(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + -31416);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6658
	ctx.lr = 0x823D4858;
	sub_823D6658(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d48d8
	if (!cr6.eq) goto loc_823D48D8;
	// mr r11,r27
	r11.u64 = r27.u64;
loc_823D4868:
	// addi r10,r1,352
	ctx.r10.s64 = ctx.r1.s64 + 352;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// stbx r8,r11,r9
	PPC_STORE_U8(r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne cr6,0x823d4868
	if (!cr6.eq) goto loc_823D4868;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r10,-12188
	ctx.r10.s64 = ctx.r10.s64 + -12188;
loc_823D4890:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d4890
	if (!cr6.eq) goto loc_823D4890;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_823D48A4:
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
	// bne cr6,0x823d48a4
	if (!cr6.eq) goto loc_823D48A4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,-31416(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + -31416);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6658
	ctx.lr = 0x823D48CC;
	sub_823D6658(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d4764
	if (cr6.eq) goto loc_823D4764;
loc_823D48D8:
	// lwz r11,-31408(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -31408);
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r8,628(r31)
	PPC_STORE_U32(r31.u32 + 628, ctx.r8.u32);
	// lwz r11,-31408(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -31408);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// stw r7,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lwz r5,14392(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 14392);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x823d4920
	if (cr6.eq) goto loc_823D4920;
	// lwz r11,552(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// lwz r11,16(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D4920;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D4920:
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r26,560(r31)
	PPC_STORE_U32(r31.u32 + 560, r26.u32);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,156(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 156);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D493C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82454ff0
	ctx.lr = 0x823D4944;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d4974
	if (cr6.eq) goto loc_823D4974;
	// lis r11,22087
	r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r9,r11,7817
	ctx.r9.u64 = r11.u64 | 7817;
	// ori r8,r10,9034
	ctx.r8.u64 = ctx.r10.u64 | 9034;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// bl 0x823d38c8
	ctx.lr = 0x823D496C;
	sub_823D38C8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x823d4978
	goto loc_823D4978;
loc_823D4974:
	// mr r30,r27
	r30.u64 = r27.u64;
loc_823D4978:
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r10,r11,2
	ctx.r10.u64 = r11.u64 | 2;
	// stw r10,20(r30)
	PPC_STORE_U32(r30.u32 + 20, ctx.r10.u32);
	// lwz r11,552(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// lwz r8,8(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x823D49A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r29,1
	r29.s64 = 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// stb r29,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, r29.u8);
	// lis r5,-32250
	ctx.r5.s64 = -2113536000;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// addi r4,r5,-12204
	ctx.r4.s64 = ctx.r5.s64 + -12204;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D49D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32158
	ctx.r9.s64 = -2107506688;
	// lwz r11,-13196(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -13196);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x823d49f0
	if (!cr6.eq) goto loc_823D49F0;
	// bl 0x822e92b0
	ctx.lr = 0x823D49EC;
	sub_822E92B0(ctx, base);
	// stw r3,556(r31)
	PPC_STORE_U32(r31.u32 + 556, ctx.r3.u32);
loc_823D49F0:
	// stw r27,564(r31)
	PPC_STORE_U32(r31.u32 + 564, r27.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,520(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 520);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,524(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 524);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r27,568(r31)
	PPC_STORE_U32(r31.u32 + 568, r27.u32);
	// stw r29,580(r31)
	PPC_STORE_U32(r31.u32 + 580, r29.u32);
	// lfs f0,8824(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f0.f64 = double(temp.f32);
	// stfs f0,588(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 588, temp.u32);
	// stw r11,572(r31)
	PPC_STORE_U32(r31.u32 + 572, r11.u32);
	// stw r9,576(r31)
	PPC_STORE_U32(r31.u32 + 576, ctx.r9.u32);
	// lwz r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x823D4A30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_823D4A3C"))) PPC_WEAK_FUNC(sub_823D4A3C);
PPC_FUNC_IMPL(__imp__sub_823D4A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4A40"))) PPC_WEAK_FUNC(sub_823D4A40);
PPC_FUNC_IMPL(__imp__sub_823D4A40) {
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
	// bl 0x823d46a0
	ctx.lr = 0x823D4A58;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r6,-31408(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// lwz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x823d4abc
	if (cr6.eq) goto loc_823D4ABC;
	// mulli r11,r8,644
	r11.s64 = ctx.r8.s64 * 644;
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
loc_823D4A78:
	// addi r7,r7,-644
	ctx.r7.s64 = ctx.r7.s64 + -644;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
loc_823D4A88:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// beq cr6,0x823d4aac
	if (cr6.eq) goto loc_823D4AAC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x823d4a88
	if (cr6.eq) goto loc_823D4A88;
loc_823D4AAC:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x823d4ad4
	if (cr6.eq) goto loc_823D4AD4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x823d4a78
	if (!cr6.eq) goto loc_823D4A78;
loc_823D4ABC:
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
loc_823D4AD4:
	// mulli r11,r8,644
	r11.s64 = ctx.r8.s64 * 644;
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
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

__attribute__((alias("__imp__sub_823D4AF4"))) PPC_WEAK_FUNC(sub_823D4AF4);
PPC_FUNC_IMPL(__imp__sub_823D4AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4AF8"))) PPC_WEAK_FUNC(sub_823D4AF8);
PPC_FUNC_IMPL(__imp__sub_823D4AF8) {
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
	// bl 0x823d46a0
	ctx.lr = 0x823D4B10;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r9,-31408(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823d4b4c
	if (cr6.eq) goto loc_823D4B4C;
	// mulli r10,r11,644
	ctx.r10.s64 = r11.s64 * 644;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,556
	ctx.r10.s64 = ctx.r10.s64 + 556;
loc_823D4B30:
	// addi r10,r10,-644
	ctx.r10.s64 = ctx.r10.s64 + -644;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, r31.u32, ctx.xer);
	// beq cr6,0x823d4b64
	if (cr6.eq) goto loc_823D4B64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x823d4b30
	if (!cr6.eq) goto loc_823D4B30;
loc_823D4B4C:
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
loc_823D4B64:
	// mulli r11,r11,644
	r11.s64 = r11.s64 * 644;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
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

__attribute__((alias("__imp__sub_823D4B84"))) PPC_WEAK_FUNC(sub_823D4B84);
PPC_FUNC_IMPL(__imp__sub_823D4B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4B88"))) PPC_WEAK_FUNC(sub_823D4B88);
PPC_FUNC_IMPL(__imp__sub_823D4B88) {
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
	// bl 0x823d46a0
	ctx.lr = 0x823D4BA0;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// mulli r10,r31,644
	ctx.r10.s64 = r31.s64 * 644;
	// lwz r11,-31408(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// lbz r10,624(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 624);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x823d4be0
	if (cr6.eq) goto loc_823D4BE0;
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// li r11,1
	r11.s64 = 1;
	// stb r11,620(r31)
	PPC_STORE_U8(r31.u32 + 620, r11.u8);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,28(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D4BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,624(r31)
	PPC_STORE_U32(r31.u32 + 624, ctx.r3.u32);
loc_823D4BE0:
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

__attribute__((alias("__imp__sub_823D4BF4"))) PPC_WEAK_FUNC(sub_823D4BF4);
PPC_FUNC_IMPL(__imp__sub_823D4BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4BF8"))) PPC_WEAK_FUNC(sub_823D4BF8);
PPC_FUNC_IMPL(__imp__sub_823D4BF8) {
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
	// bl 0x823d46a0
	ctx.lr = 0x823D4C10;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r11,-31408(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// lbz r10,5156(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 5156);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d4c44
	if (!cr6.eq) goto loc_823D4C44;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,5157(r11)
	PPC_STORE_U8(r11.u32 + 5157, ctx.r10.u8);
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
loc_823D4C44:
	// mulli r10,r31,644
	ctx.r10.s64 = r31.s64 * 644;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// bl 0x823d46a0
	ctx.lr = 0x823D4C54;
	sub_823D46A0(ctx, base);
	// lwz r3,556(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 556);
	// li r11,0
	r11.s64 = 0;
	// lwz r4,628(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 628);
	// stb r11,624(r31)
	PPC_STORE_U8(r31.u32 + 624, r11.u8);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D4C74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x823db228
	ctx.lr = 0x823D4C78;
	sub_823DB228(ctx, base);
	// addi r8,r3,50
	ctx.r8.s64 = ctx.r3.s64 + 50;
	// stw r3,612(r31)
	PPC_STORE_U32(r31.u32 + 612, ctx.r3.u32);
	// stw r8,616(r31)
	PPC_STORE_U32(r31.u32 + 616, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_823D4C98"))) PPC_WEAK_FUNC(sub_823D4C98);
PPC_FUNC_IMPL(__imp__sub_823D4C98) {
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
	// bl 0x823d46a0
	ctx.lr = 0x823D4CAC;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r11,-31408(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// lwz r31,0(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x823d4cd4
	if (cr6.eq) goto loc_823D4CD4;
loc_823D4CC0:
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d4bf8
	ctx.lr = 0x823D4CCC;
	sub_823D4BF8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x823d4cc0
	if (!cr6.eq) goto loc_823D4CC0;
loc_823D4CD4:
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

__attribute__((alias("__imp__sub_823D4CE8"))) PPC_WEAK_FUNC(sub_823D4CE8);
PPC_FUNC_IMPL(__imp__sub_823D4CE8) {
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
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x823d4d28
	if (!cr6.gt) goto loc_823D4D28;
	// addi r11,r11,68
	r11.s64 = r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x823d4d30
	goto loc_823D4D30;
loc_823D4D28:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = r11.s64 + 14192;
loc_823D4D30:
	// bl 0x825a9460
	ctx.lr = 0x823D4D34;
	sub_825A9460(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x823d46a0
	ctx.lr = 0x823D4D3C;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r11,-31408(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// lbz r10,5156(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 5156);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d4d6c
	if (!cr6.eq) goto loc_823D4D6C;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stb r10,5157(r11)
	PPC_STORE_U8(r11.u32 + 5157, ctx.r10.u8);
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
loc_823D4D6C:
	// mulli r10,r31,644
	ctx.r10.s64 = r31.s64 * 644;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// lbz r11,624(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 624);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// beq cr6,0x823d4da4
	if (cr6.eq) goto loc_823D4DA4;
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// li r11,1
	r11.s64 = 1;
	// stb r11,620(r31)
	PPC_STORE_U8(r31.u32 + 620, r11.u8);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,28(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D4DA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,624(r31)
	PPC_STORE_U32(r31.u32 + 624, ctx.r3.u32);
loc_823D4DA4:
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

__attribute__((alias("__imp__sub_823D4DB8"))) PPC_WEAK_FUNC(sub_823D4DB8);
PPC_FUNC_IMPL(__imp__sub_823D4DB8) {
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
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x823d4df8
	if (!cr6.gt) goto loc_823D4DF8;
	// addi r11,r11,68
	r11.s64 = r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x823d4e00
	goto loc_823D4E00;
loc_823D4DF8:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = r11.s64 + 14192;
loc_823D4E00:
	// bl 0x825a9460
	ctx.lr = 0x823D4E04;
	sub_825A9460(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x823d46a0
	ctx.lr = 0x823D4E0C;
	sub_823D46A0(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r11,-31408(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -31408);
	// lbz r10,5156(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 5156);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d4e40
	if (!cr6.eq) goto loc_823D4E40;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,5157(r11)
	PPC_STORE_U8(r11.u32 + 5157, ctx.r10.u8);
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
loc_823D4E40:
	// mulli r10,r31,644
	ctx.r10.s64 = r31.s64 * 644;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// bl 0x823d46a0
	ctx.lr = 0x823D4E50;
	sub_823D46A0(ctx, base);
	// lwz r3,556(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 556);
	// li r11,0
	r11.s64 = 0;
	// lwz r4,628(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 628);
	// stb r11,624(r31)
	PPC_STORE_U8(r31.u32 + 624, r11.u8);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D4E70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x823db228
	ctx.lr = 0x823D4E74;
	sub_823DB228(ctx, base);
	// addi r8,r3,50
	ctx.r8.s64 = ctx.r3.s64 + 50;
	// stw r3,612(r31)
	PPC_STORE_U32(r31.u32 + 612, ctx.r3.u32);
	// stw r8,616(r31)
	PPC_STORE_U32(r31.u32 + 616, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_823D4E94"))) PPC_WEAK_FUNC(sub_823D4E94);
PPC_FUNC_IMPL(__imp__sub_823D4E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4E98"))) PPC_WEAK_FUNC(sub_823D4E98);
PPC_FUNC_IMPL(__imp__sub_823D4E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// bl 0x823d46a0
	ctx.lr = 0x823D4EB0;
	sub_823D46A0(ctx, base);
	// lis r8,-31838
	ctx.r8.s64 = -2086535168;
	// lwz r9,-31408(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + -31408);
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823d4ee4
	if (cr6.eq) goto loc_823D4EE4;
	// mulli r10,r11,644
	ctx.r10.s64 = r11.s64 * 644;
	// b 0x823d4ed0
	goto loc_823D4ED0;
loc_823D4ECC:
	// lwz r9,-31408(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + -31408);
loc_823D4ED0:
	// addi r10,r10,-644
	ctx.r10.s64 = ctx.r10.s64 + -644;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r31,644(r9)
	PPC_STORE_U8(ctx.r9.u32 + 644, r31.u8);
	// bne 0x823d4ecc
	if (!cr0.eq) goto loc_823D4ECC;
loc_823D4EE4:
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

__attribute__((alias("__imp__sub_823D4EF8"))) PPC_WEAK_FUNC(sub_823D4EF8);
PPC_FUNC_IMPL(__imp__sub_823D4EF8) {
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
	ctx.lr = 0x823D4F00;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x823d46a0
	ctx.lr = 0x823D4F08;
	sub_823D46A0(ctx, base);
	// lis r29,-31838
	r29.s64 = -2086535168;
	// lwz r11,-31408(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -31408);
	// lwz r31,0(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x823d4f54
	if (cr6.eq) goto loc_823D4F54;
	// mulli r30,r31,644
	r30.s64 = r31.s64 * 644;
loc_823D4F20:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,-644
	r30.s64 = r30.s64 + -644;
	// blt 0x823d4f48
	if (cr0.lt) goto loc_823D4F48;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, ctx.xer);
	// bgt cr6,0x823d4f48
	if (cr6.gt) goto loc_823D4F48;
	// bl 0x823d46a0
	ctx.lr = 0x823D4F38;
	sub_823D46A0(ctx, base);
	// lwz r11,-31408(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -31408);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x823d5f90
	ctx.lr = 0x823D4F48;
	sub_823D5F90(ctx, base);
loc_823D4F48:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x823d4f20
	if (!cr6.eq) goto loc_823D4F20;
	// lwz r11,-31408(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -31408);
loc_823D4F54:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D4F64"))) PPC_WEAK_FUNC(sub_823D4F64);
PPC_FUNC_IMPL(__imp__sub_823D4F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D4F68"))) PPC_WEAK_FUNC(sub_823D4F68);
PPC_FUNC_IMPL(__imp__sub_823D4F68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x823D4F70;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// bl 0x823d1908
	ctx.lr = 0x823D4F80;
	sub_823D1908(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d53ac
	if (ctx.cr6.eq) goto loc_823D53AC;
	// bl 0x823d46a0
	ctx.lr = 0x823D4F90;
	sub_823D46A0(ctx, base);
	// lis r31,-32158
	ctx.r31.s64 = -2107506688;
	// li r23,0
	ctx.r23.s64 = 0;
	// lbz r11,-13180(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -13180);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d501c
	if (ctx.cr6.eq) goto loc_823D501C;
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// lis r10,-32195
	ctx.r10.s64 = -2109931520;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// addi r5,r11,-31344
	ctx.r5.s64 = ctx.r11.s64 + -31344;
	// addi r3,r9,-12116
	ctx.r3.s64 = ctx.r9.s64 + -12116;
	// addi r4,r10,13776
	ctx.r4.s64 = ctx.r10.s64 + 13776;
	// bl 0x82299178
	ctx.lr = 0x823D4FC0;
	sub_82299178(ctx, base);
	// lis r8,-31838
	ctx.r8.s64 = -2086535168;
	// lis r7,-32195
	ctx.r7.s64 = -2109931520;
	// lis r6,-32250
	ctx.r6.s64 = -2113536000;
	// addi r5,r8,-31364
	ctx.r5.s64 = ctx.r8.s64 + -31364;
	// addi r3,r6,-12132
	ctx.r3.s64 = ctx.r6.s64 + -12132;
	// addi r4,r7,19688
	ctx.r4.s64 = ctx.r7.s64 + 19688;
	// bl 0x82299178
	ctx.lr = 0x823D4FDC;
	sub_82299178(ctx, base);
	// lis r5,-31838
	ctx.r5.s64 = -2086535168;
	// lis r4,-32195
	ctx.r4.s64 = -2109931520;
	// lis r3,-32250
	ctx.r3.s64 = -2113536000;
	// addi r5,r5,-31384
	ctx.r5.s64 = ctx.r5.s64 + -31384;
	// addi r3,r3,-12148
	ctx.r3.s64 = ctx.r3.s64 + -12148;
	// addi r4,r4,19896
	ctx.r4.s64 = ctx.r4.s64 + 19896;
	// bl 0x82299178
	ctx.lr = 0x823D4FF8;
	sub_82299178(ctx, base);
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// lis r10,-32195
	ctx.r10.s64 = -2109931520;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// addi r5,r11,-31404
	ctx.r5.s64 = ctx.r11.s64 + -31404;
	// addi r3,r9,-12156
	ctx.r3.s64 = ctx.r9.s64 + -12156;
	// addi r4,r10,7616
	ctx.r4.s64 = ctx.r10.s64 + 7616;
	// bl 0x82299178
	ctx.lr = 0x823D5014;
	sub_82299178(ctx, base);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stb r11,-13180(r31)
	PPC_STORE_U8(ctx.r31.u32 + -13180, ctx.r11.u8);
loc_823D501C:
	// subfic r11,r25,0
	ctx.xer.ca = ctx.r25.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r25.s64;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// subfe r9,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r9,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE3;
	// lwz r3,21268(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 21268);
	// addi r4,r11,60
	ctx.r4.s64 = ctx.r11.s64 + 60;
	// bl 0x822e49b0
	ctx.lr = 0x823D503C;
	sub_822E49B0(ctx, base);
	// bl 0x821d1250
	ctx.lr = 0x823D5040;
	sub_821D1250(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8246c7f0
	ctx.lr = 0x823D5048;
	sub_8246C7F0(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823d5068
	if (!ctx.cr6.eq) goto loc_823D5068;
	// bl 0x823011a8
	ctx.lr = 0x823D505C;
	sub_823011A8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_823D5068:
	// bl 0x823d58f0
	ctx.lr = 0x823D506C;
	sub_823D58F0(ctx, base);
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x823d507c
	if (!ctx.cr6.eq) goto loc_823D507C;
	// lis r3,192
	ctx.r3.s64 = 12582912;
	// b 0x823d5084
	goto loc_823D5084;
loc_823D507C:
	// lis r3,96
	ctx.r3.s64 = 6291456;
	// ori r3,r3,10240
	ctx.r3.u64 = ctx.r3.u64 | 10240;
loc_823D5084:
	// bl 0x823d5968
	ctx.lr = 0x823D5088;
	sub_823D5968(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823d50a4
	if (!ctx.cr6.eq) goto loc_823D50A4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d5950
	ctx.lr = 0x823D5098;
	sub_823D5950(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_823D50A4:
	// bl 0x82589a10
	ctx.lr = 0x823D50A8;
	sub_82589A10(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x8212efc0
	ctx.lr = 0x823D50B0;
	sub_8212EFC0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d50d4
	if (ctx.cr6.eq) goto loc_823D50D4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82458838
	ctx.lr = 0x823D50C4;
	sub_82458838(ctx, base);
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// addi r28,r11,-31416
	ctx.r28.s64 = ctx.r11.s64 + -31416;
	// stw r3,-31416(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31416, ctx.r3.u32);
	// b 0x823d50e4
	goto loc_823D50E4;
loc_823D50D4:
	// lis r10,-31838
	ctx.r10.s64 = -2086535168;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r28,r10,-31416
	ctx.r28.s64 = ctx.r10.s64 + -31416;
	// stw r11,-31416(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31416, ctx.r11.u32);
loc_823D50E4:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82454ff0
	ctx.lr = 0x823D50EC;
	sub_82454FF0(ctx, base);
	// lis r11,22087
	ctx.r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r29,r11,7817
	ctx.r29.u64 = ctx.r11.u64 | 7817;
	// ori r30,r10,9034
	ctx.r30.u64 = ctx.r10.u64 | 9034;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5118
	if (ctx.cr6.eq) goto loc_823D5118;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// bl 0x823d39a8
	ctx.lr = 0x823D5110;
	sub_823D39A8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x823d511c
	goto loc_823D511C;
loc_823D5118:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_823D511C:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5138;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823d5158
	if (ctx.cr6.eq) goto loc_823D5158;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5158;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D5158:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82454ff0
	ctx.lr = 0x823D5160;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5180
	if (ctx.cr6.eq) goto loc_823D5180;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// bl 0x823d3938
	ctx.lr = 0x823D5178;
	sub_823D3938(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x823d5184
	goto loc_823D5184;
loc_823D5180:
	// mr r26,r23
	ctx.r26.u64 = ctx.r23.u64;
loc_823D5184:
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,13
	ctx.r4.s64 = 13;
	// lbz r10,-31412(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31412);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r7,r8,1
	ctx.r7.u64 = ctx.r8.u64 ^ 1;
	// stw r7,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r7.u32);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D51B8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82454ff0
	ctx.lr = 0x823D51C0;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d51dc
	if (ctx.cr6.eq) goto loc_823D51DC;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// bl 0x823d3bb0
	ctx.lr = 0x823D51D4;
	sub_823D3BB0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x823d51e0
	goto loc_823D51E0;
loc_823D51DC:
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
loc_823D51E0:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D51FC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82454ff0
	ctx.lr = 0x823D5204;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5220
	if (ctx.cr6.eq) goto loc_823D5220;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// bl 0x823d4520
	ctx.lr = 0x823D5218;
	sub_823D4520(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x823d5224
	goto loc_823D5224;
loc_823D5220:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_823D5224:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5240;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823d5260
	if (ctx.cr6.eq) goto loc_823D5260;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5260;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D5260:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lwz r11,14384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 14384);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d52d0
	if (ctx.cr6.eq) goto loc_823D52D0;
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lwz r11,14392(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 14392);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d52a8
	if (ctx.cr6.eq) goto loc_823D52A8;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// li r4,1
	ctx.r4.s64 = 1;
	// ori r8,r9,16
	ctx.r8.u64 = ctx.r9.u64 | 16;
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r5,14392(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 14392);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,8(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x823D52A8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D52A8:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lwz r5,14388(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 14388);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x823d52d0
	if (ctx.cr6.eq) goto loc_823D52D0;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D52D0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D52D0:
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x823d52ec
	if (!ctx.cr6.eq) goto loc_823D52EC;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lis r3,64
	ctx.r3.s64 = 4194304;
	// addi r4,r11,-12172
	ctx.r4.s64 = ctx.r11.s64 + -12172;
	// bl 0x822ea1c0
	ctx.lr = 0x823D52E8;
	sub_822EA1C0(ctx, base);
	// bl 0x822e9298
	ctx.lr = 0x823D52EC;
	sub_822E9298(ctx, base);
loc_823D52EC:
	// bl 0x823d1918
	ctx.lr = 0x823D52F0;
	sub_823D1918(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d5300
	if (ctx.cr6.eq) goto loc_823D5300;
	// bl 0x823d59a0
	ctx.lr = 0x823D5300;
	sub_823D59A0(ctx, base);
loc_823D5300:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d2d08
	ctx.lr = 0x823D530C;
	sub_823D2D08(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823d5950
	ctx.lr = 0x823D5314;
	sub_823D5950(ctx, base);
	// lis r30,-31838
	ctx.r30.s64 = -2086535168;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,-31408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31408);
	// stb r10,5156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5156, ctx.r10.u8);
	// lwz r11,-31408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31408);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x823d5374
	if (ctx.cr6.eq) goto loc_823D5374;
	// b 0x823d533c
	goto loc_823D533C;
loc_823D5338:
	// lwz r11,-31408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31408);
loc_823D533C:
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r10,5157(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5157);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d5368
	if (ctx.cr6.eq) goto loc_823D5368;
	// bl 0x823d4bf8
	ctx.lr = 0x823D5358;
	sub_823D4BF8(ctx, base);
	// lwz r11,-31408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31408);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r23,5157(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5157, ctx.r23.u8);
	// b 0x823d536c
	goto loc_823D536C;
loc_823D5368:
	// bl 0x823d4b88
	ctx.lr = 0x823D536C;
	sub_823D4B88(ctx, base);
loc_823D536C:
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x823d5338
	if (!ctx.cr6.eq) goto loc_823D5338;
loc_823D5374:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x823d5394
	if (ctx.cr6.eq) goto loc_823D5394;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5394;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D5394:
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D53AC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D53AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D53B8"))) PPC_WEAK_FUNC(sub_823D53B8);
PPC_FUNC_IMPL(__imp__sub_823D53B8) {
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
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// lwz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d546c
	if (ctx.cr6.eq) goto loc_823D546C;
	// lbz r10,5156(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5156);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d546c
	if (ctx.cr6.eq) goto loc_823D546C;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,5156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5156, ctx.r10.u8);
	// bl 0x823d1918
	ctx.lr = 0x823D53F0;
	sub_823D1918(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d5400
	if (ctx.cr6.eq) goto loc_823D5400;
	// bl 0x823d59a0
	ctx.lr = 0x823D5400;
	sub_823D59A0(ctx, base);
loc_823D5400:
	// bl 0x823d1918
	ctx.lr = 0x823D5404;
	sub_823D1918(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d5414
	if (ctx.cr6.eq) goto loc_823D5414;
	// bl 0x822e92c0
	ctx.lr = 0x823D5414;
	sub_822E92C0(ctx, base);
loc_823D5414:
	// bl 0x823d4ef8
	ctx.lr = 0x823D5418;
	sub_823D4EF8(ctx, base);
	// bl 0x823d2058
	ctx.lr = 0x823D541C;
	sub_823D2058(ctx, base);
	// lis r31,-31838
	ctx.r31.s64 = -2086535168;
	// lwz r3,-31416(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31416);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5440
	if (ctx.cr6.eq) goto loc_823D5440;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5440;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D5440:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-31416(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31416, ctx.r11.u32);
	// bl 0x82589a68
	ctx.lr = 0x823D544C;
	sub_82589A68(ctx, base);
	// lis r31,-32158
	ctx.r31.s64 = -2107506688;
	// lwz r11,-13196(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -13196);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823d5460
	if (!ctx.cr6.eq) goto loc_823D5460;
	// bl 0x822e9258
	ctx.lr = 0x823D5460;
	sub_822E9258(ctx, base);
loc_823D5460:
	// bl 0x823d5988
	ctx.lr = 0x823D5464;
	sub_823D5988(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,-13196(r31)
	PPC_STORE_U32(ctx.r31.u32 + -13196, ctx.r11.u32);
loc_823D546C:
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

__attribute__((alias("__imp__sub_823D5480"))) PPC_WEAK_FUNC(sub_823D5480);
PPC_FUNC_IMPL(__imp__sub_823D5480) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x823D5488;
	__savegprlr_21(ctx, base);
	// stwu r1,-2384(r1)
	ea = -2384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31838
	ctx.r31.s64 = -2086535168;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r27,r11,-12016
	ctx.r27.s64 = ctx.r11.s64 + -12016;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// lwz r11,-31316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31316);
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// lis r26,-31838
	ctx.r26.s64 = -2086535168;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d54d4
	if (!ctx.cr6.eq) goto loc_823D54D4;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,-31316(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31316, ctx.r11.u32);
	// bl 0x825ad438
	ctx.lr = 0x823D54CC;
	sub_825AD438(ctx, base);
	// lwz r11,-31316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31316);
	// stw r3,-31320(r26)
	PPC_STORE_U32(ctx.r26.u32 + -31320, ctx.r3.u32);
loc_823D54D4:
	// rlwinm r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lis r28,-31838
	ctx.r28.s64 = -2086535168;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r29,r10,-12096
	ctx.r29.s64 = ctx.r10.s64 + -12096;
	// bne cr6,0x823d5500
	if (!ctx.cr6.eq) goto loc_823D5500;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,-31316(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31316, ctx.r11.u32);
	// bl 0x825ad438
	ctx.lr = 0x823D54FC;
	sub_825AD438(ctx, base);
	// stw r3,-31324(r28)
	PPC_STORE_U32(ctx.r28.u32 + -31324, ctx.r3.u32);
loc_823D5500:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-12600
	ctx.r4.s64 = ctx.r11.s64 + -12600;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// bl 0x822c7298
	ctx.lr = 0x823D5518;
	sub_822C7298(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d5654
	if (ctx.cr6.eq) goto loc_823D5654;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r22,63
	ctx.r22.s64 = 63;
	// addi r23,r11,-12104
	ctx.r23.s64 = ctx.r11.s64 + -12104;
loc_823D5534:
	// cmpwi cr6,r31,1024
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1024, ctx.xer);
	// bge cr6,0x823d5654
	if (!ctx.cr6.lt) goto loc_823D5654;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x822eb540
	ctx.lr = 0x823D5548;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823d5628
	if (!ctx.cr6.eq) goto loc_823D5628;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,125
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 125, ctx.xer);
	// beq cr6,0x823d5590
	if (ctx.cr6.eq) goto loc_823D5590;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
loc_823D5570:
	// stb r10,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,125
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 125, ctx.xer);
	// bne cr6,0x823d5570
	if (!ctx.cr6.eq) goto loc_823D5570;
loc_823D5590:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// stbx r25,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r25.u8);
	// bl 0x823d4af8
	ctx.lr = 0x823D55AC;
	sub_823D4AF8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,560(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 560);
	// bl 0x823d4580
	ctx.lr = 0x823D55B8;
	sub_823D4580(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// beq cr6,0x823d5620
	if (ctx.cr6.eq) goto loc_823D5620;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x825ad418
	ctx.lr = 0x823D55D8;
	sub_825AD418(ctx, base);
	// lwz r11,-31320(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -31320);
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x825ad418
	ctx.lr = 0x823D55F4;
	sub_825AD418(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ad438
	ctx.lr = 0x823D55FC;
	sub_825AD438(ctx, base);
	// add r31,r3,r31
	ctx.r31.u64 = ctx.r3.u64 + ctx.r31.u64;
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x825ad418
	ctx.lr = 0x823D5614;
	sub_825AD418(ctx, base);
	// lwz r11,-31324(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31324);
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x823d5644
	goto loc_823D5644;
loc_823D5620:
	// sthx r22,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r22.u16);
	// b 0x823d5640
	goto loc_823D5640;
loc_823D5628:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c7ae8
	ctx.lr = 0x823D5634;
	sub_822C7AE8(ctx, base);
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// sthx r3,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u16);
loc_823D5640:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_823D5644:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d5534
	if (!ctx.cr6.eq) goto loc_823D5534;
loc_823D5654:
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r31,0(r24)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// sthx r25,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r25.u16);
	// addi r3,r7,-12248
	ctx.r3.s64 = ctx.r7.s64 + -12248;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// bl 0x822eba78
	ctx.lr = 0x823D5688;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D56A4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r1,r1,2384
	ctx.r1.s64 = ctx.r1.s64 + 2384;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D56AC"))) PPC_WEAK_FUNC(sub_823D56AC);
PPC_FUNC_IMPL(__imp__sub_823D56AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D56B0"))) PPC_WEAK_FUNC(sub_823D56B0);
PPC_FUNC_IMPL(__imp__sub_823D56B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x823D56B8;
	__savegprlr_26(ctx, base);
	// stwu r1,-2240(r1)
	ea = -2240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823d5890
	if (ctx.cr6.eq) goto loc_823D5890;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// li r30,26
	ctx.r30.s64 = 26;
	// addi r29,r11,-13176
	ctx.r29.s64 = ctx.r11.s64 + -13176;
	// addi r31,r29,104
	ctx.r31.s64 = ctx.r29.s64 + 104;
loc_823D56E0:
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// addi r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -4;
	// beq cr6,0x823d5704
	if (ctx.cr6.eq) goto loc_823D5704;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x823D56FC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823d56e0
	if (!ctx.cr6.eq) goto loc_823D56E0;
loc_823D5704:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// bgt cr6,0x823d587c
	if (ctx.cr6.gt) goto loc_823D587C;
	// lis r12,-32195
	ctx.r12.s64 = -2109931520;
	// addi r12,r12,22312
	ctx.r12.s64 = ctx.r12.s64 + 22312;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823D573C;
	case 1:
		goto loc_823D5768;
	case 2:
		goto loc_823D5794;
	case 3:
		goto loc_823D57E0;
	case 4:
		goto loc_823D5850;
	default:
		return;
	}
	// lwz r17,22332(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 22332);
	// lwz r17,22376(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 22376);
	// lwz r17,22420(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 22420);
	// lwz r17,22496(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 22496);
	// lwz r17,22608(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 22608);
loc_823D573C:
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// bl 0x822cf470
	ctx.lr = 0x823D5764;
	sub_822CF470(ctx, base);
	// b 0x823d585c
	goto loc_823D585C;
loc_823D5768:
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,16
	ctx.r9.s64 = 16;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// bl 0x822cf470
	ctx.lr = 0x823D5790;
	sub_822CF470(ctx, base);
	// b 0x823d585c
	goto loc_823D585C;
loc_823D5794:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e34e0
	ctx.lr = 0x823D579C;
	sub_822E34E0(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,-12268
	ctx.r3.s64 = ctx.r11.s64 + -12268;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x823D57B0;
	sub_822EBA78(ctx, base);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r8,44(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x823D57DC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x823d585c
	goto loc_823D585C;
loc_823D57E0:
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,-12600
	ctx.r4.s64 = ctx.r10.s64 + -12600;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822c7298
	ctx.lr = 0x823D57FC;
	sub_822C7298(ctx, base);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x822c7b38
	ctx.lr = 0x823D5808;
	sub_822C7B38(ctx, base);
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r7,-12248
	ctx.r3.s64 = ctx.r7.s64 + -12248;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x822eba78
	ctx.lr = 0x823D5830;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D584C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x823d585c
	goto loc_823D585C;
loc_823D5850:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823d5480
	ctx.lr = 0x823D585C;
	sub_823D5480(ctx, base);
loc_823D585C:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r4,r11,-14388
	ctx.r4.s64 = ctx.r11.s64 + -14388;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x8229a258
	ctx.lr = 0x823D5874;
	sub_8229A258(ctx, base);
	// addi r1,r1,2240
	ctx.r1.s64 = ctx.r1.s64 + 2240;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_823D587C:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823d2740
	ctx.lr = 0x823D5890;
	sub_823D2740(ctx, base);
loc_823D5890:
	// addi r1,r1,2240
	ctx.r1.s64 = ctx.r1.s64 + 2240;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D5898"))) PPC_WEAK_FUNC(sub_823D5898);
PPC_FUNC_IMPL(__imp__sub_823D5898) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,-11992
	ctx.r9.s64 = r11.s64 + -11992;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// beq cr6,0x823d58cc
	if (cr6.eq) goto loc_823D58CC;
	// bl 0x8212efc8
	ctx.lr = 0x823D58C8;
	sub_8212EFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823D58CC:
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

__attribute__((alias("__imp__sub_823D58E0"))) PPC_WEAK_FUNC(sub_823D58E0);
PPC_FUNC_IMPL(__imp__sub_823D58E0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82454ff0
	sub_82454FF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D58E4"))) PPC_WEAK_FUNC(sub_823D58E4);
PPC_FUNC_IMPL(__imp__sub_823D58E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D58E8"))) PPC_WEAK_FUNC(sub_823D58E8);
PPC_FUNC_IMPL(__imp__sub_823D58E8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82455030
	sub_82455030(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D58EC"))) PPC_WEAK_FUNC(sub_823D58EC);
PPC_FUNC_IMPL(__imp__sub_823D58EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D58F0"))) PPC_WEAK_FUNC(sub_823D58F0);
PPC_FUNC_IMPL(__imp__sub_823D58F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r31,r9,1
	r31.u64 = ctx.r9.u64 ^ 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,-12944(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12944);
	// bl 0x822e9488
	ctx.lr = 0x823D591C;
	sub_822E9488(ctx, base);
	// lis r8,-31838
	ctx.r8.s64 = -2086535168;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,-31312(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -31312);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,28(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x823D5938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_823D594C"))) PPC_WEAK_FUNC(sub_823D594C);
PPC_FUNC_IMPL(__imp__sub_823D594C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5950"))) PPC_WEAK_FUNC(sub_823D5950);
PPC_FUNC_IMPL(__imp__sub_823D5950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r4,r9,1
	ctx.r4.u64 = ctx.r9.u64 ^ 1;
	// lwz r3,-12944(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12944);
	// b 0x822e94e0
	sub_822E94E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D5968"))) PPC_WEAK_FUNC(sub_823D5968);
PPC_FUNC_IMPL(__imp__sub_823D5968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-31838
	r11.s64 = -2086535168;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -31312);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,32(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823D5984"))) PPC_WEAK_FUNC(sub_823D5984);
PPC_FUNC_IMPL(__imp__sub_823D5984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5988"))) PPC_WEAK_FUNC(sub_823D5988);
PPC_FUNC_IMPL(__imp__sub_823D5988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -31312);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,36(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823D59A0"))) PPC_WEAK_FUNC(sub_823D59A0);
PPC_FUNC_IMPL(__imp__sub_823D59A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lwz r3,-31312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -31312);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,40(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823D59B8"))) PPC_WEAK_FUNC(sub_823D59B8);
PPC_FUNC_IMPL(__imp__sub_823D59B8) {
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
	// lis r30,-31838
	r30.s64 = -2086535168;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -31312);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D59E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// ld r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r3.u32 + 16);
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -31312);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,16(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 16);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x823D5A04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// ld r11,32(r3)
	r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -31312);
	// subf r10,r11,r4
	ctx.r10.s64 = ctx.r4.s64 - r11.s64;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,16(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x823D5A2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -31312);
	// lwz r6,0(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// stw r6,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r6.u32);
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,16(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	ctx.lr = 0x823D5A4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,-31312(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -31312);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,16(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D5A68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r8,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_823D5A88"))) PPC_WEAK_FUNC(sub_823D5A88);
PPC_FUNC_IMPL(__imp__sub_823D5A88) {
	PPC_FUNC_PROLOGUE();
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D5A90"))) PPC_WEAK_FUNC(sub_823D5A90);
PPC_FUNC_IMPL(__imp__sub_823D5A90) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// lwz r6,84(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x822e9a98
	ctx.lr = 0x823D5AC0;
	sub_822E9A98(ctx, base);
	// stw r3,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x823d0878
	ctx.lr = 0x823D5AD0;
	sub_823D0878(ctx, base);
	// addi r9,r3,0
	ctx.r9.s64 = ctx.r3.s64 + 0;
	// stw r3,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r3.u32);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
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

__attribute__((alias("__imp__sub_823D5AF8"))) PPC_WEAK_FUNC(sub_823D5AF8);
PPC_FUNC_IMPL(__imp__sub_823D5AF8) {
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
	// li r30,0
	r30.s64 = 0;
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5b28
	if (cr6.eq) goto loc_823D5B28;
	// bl 0x823d0918
	ctx.lr = 0x823D5B24;
	sub_823D0918(ctx, base);
	// stw r30,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r30.u32);
loc_823D5B28:
	// lwz r4,84(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, ctx.xer);
	// beq cr6,0x823d5b40
	if (cr6.eq) goto loc_823D5B40;
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lwz r3,-12944(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -12944);
	// bl 0x822e9500
	ctx.lr = 0x823D5B40;
	sub_822E9500(ctx, base);
loc_823D5B40:
	// lwz r11,76(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d5b5c
	if (cr6.eq) goto loc_823D5B5C;
	// li r11,-1
	r11.s64 = -1;
	// stw r30,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r30.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r11.u32);
loc_823D5B5C:
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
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

__attribute__((alias("__imp__sub_823D5B80"))) PPC_WEAK_FUNC(sub_823D5B80);
PPC_FUNC_IMPL(__imp__sub_823D5B80) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5bc0
	if (ctx.cr6.eq) goto loc_823D5BC0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x823d1480
	ctx.lr = 0x823D5BC0;
	sub_823D1480(ctx, base);
loc_823D5BC0:
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r11,-11920
	ctx.r4.s64 = ctx.r11.s64 + -11920;
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x8229a258
	ctx.lr = 0x823D5BE8;
	sub_8229A258(ctx, base);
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

__attribute__((alias("__imp__sub_823D5BFC"))) PPC_WEAK_FUNC(sub_823D5BFC);
PPC_FUNC_IMPL(__imp__sub_823D5BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5C00"))) PPC_WEAK_FUNC(sub_823D5C00);
PPC_FUNC_IMPL(__imp__sub_823D5C00) {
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
	// lwz r11,72(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// addi r31,r3,8
	r31.s64 = ctx.r3.s64 + 8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d5c5c
	if (cr6.eq) goto loc_823D5C5C;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x823d1480
	ctx.lr = 0x823D5C44;
	sub_823D1480(ctx, base);
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// std r8,48(r31)
	PPC_STORE_U64(r31.u32 + 48, ctx.r8.u64);
	// std r7,16(r31)
	PPC_STORE_U64(r31.u32 + 16, ctx.r7.u64);
	// std r6,32(r31)
	PPC_STORE_U64(r31.u32 + 32, ctx.r6.u64);
loc_823D5C5C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_823D5C74"))) PPC_WEAK_FUNC(sub_823D5C74);
PPC_FUNC_IMPL(__imp__sub_823D5C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5C78"))) PPC_WEAK_FUNC(sub_823D5C78);
PPC_FUNC_IMPL(__imp__sub_823D5C78) {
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
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x823d0cd8
	ctx.lr = 0x823D5C9C;
	sub_823D0CD8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x823d5cb0
	if (cr6.eq) goto loc_823D5CB0;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
loc_823D5CB0:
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

__attribute__((alias("__imp__sub_823D5CC8"))) PPC_WEAK_FUNC(sub_823D5CC8);
PPC_FUNC_IMPL(__imp__sub_823D5CC8) {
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
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x823d0978
	ctx.lr = 0x823D5CE4;
	sub_823D0978(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5cf8
	if (cr6.eq) goto loc_823D5CF8;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
loc_823D5CF8:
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

__attribute__((alias("__imp__sub_823D5D0C"))) PPC_WEAK_FUNC(sub_823D5D0C);
PPC_FUNC_IMPL(__imp__sub_823D5D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5D10"))) PPC_WEAK_FUNC(sub_823D5D10);
PPC_FUNC_IMPL(__imp__sub_823D5D10) {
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
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x823d16b0
	ctx.lr = 0x823D5D2C;
	sub_823D16B0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5d40
	if (cr6.eq) goto loc_823D5D40;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
loc_823D5D40:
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

__attribute__((alias("__imp__sub_823D5D54"))) PPC_WEAK_FUNC(sub_823D5D54);
PPC_FUNC_IMPL(__imp__sub_823D5D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5D58"))) PPC_WEAK_FUNC(sub_823D5D58);
PPC_FUNC_IMPL(__imp__sub_823D5D58) {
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
	// bl 0x82454c48
	ctx.lr = 0x823D5D78;
	sub_82454C48(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r10,12
	ctx.r10.s64 = 12;
	// addi r9,r11,-12632
	ctx.r9.s64 = r11.s64 + -12632;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454d58
	ctx.lr = 0x823D5D98;
	sub_82454D58(ctx, base);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// stb r30,20(r31)
	PPC_STORE_U8(r31.u32 + 20, r30.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r7,r8,-11460
	ctx.r7.s64 = ctx.r8.s64 + -11460;
	// stw r7,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r7.u32);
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

__attribute__((alias("__imp__sub_823D5DC4"))) PPC_WEAK_FUNC(sub_823D5DC4);
PPC_FUNC_IMPL(__imp__sub_823D5DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5DC8"))) PPC_WEAK_FUNC(sub_823D5DC8);
PPC_FUNC_IMPL(__imp__sub_823D5DC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x823D5DD0;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-11444
	ctx.r4.s64 = r11.s64 + -11444;
	// bl 0x823db230
	ctx.lr = 0x823D5DF0;
	sub_823DB230(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823db290
	ctx.lr = 0x823D5DF8;
	sub_823DB290(ctx, base);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x823d5f48
	if (cr6.eq) goto loc_823D5F48;
	// lwz r11,604(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 604);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d5e1c
	if (!cr6.eq) goto loc_823D5E1C;
	// stw r30,604(r31)
	PPC_STORE_U32(r31.u32 + 604, r30.u32);
	// stw r30,608(r31)
	PPC_STORE_U32(r31.u32 + 608, r30.u32);
	// stw r30,612(r31)
	PPC_STORE_U32(r31.u32 + 612, r30.u32);
loc_823D5E1C:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, ctx.xer);
	// beq cr6,0x823d5e30
	if (cr6.eq) goto loc_823D5E30;
	// lwz r11,608(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 608);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x823d5e38
	if (!cr6.lt) goto loc_823D5E38;
loc_823D5E30:
	// bl 0x823db228
	ctx.lr = 0x823D5E34;
	sub_823DB228(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_823D5E38:
	// lwz r11,612(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 612);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,636(r31)
	PPC_STORE_U32(r31.u32 + 636, ctx.r10.u32);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bge cr6,0x823d5f48
	if (!cr6.lt) goto loc_823D5F48;
	// lwz r10,608(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 608);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,616(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 616);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// subf r7,r10,r30
	ctx.r7.s64 = r30.s64 - ctx.r10.s64;
	// stw r30,608(r31)
	PPC_STORE_U32(r31.u32 + 608, r30.u32);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// stw r9,636(r31)
	PPC_STORE_U32(r31.u32 + 636, ctx.r9.u32);
	// extsw r5,r7
	ctx.r5.s64 = ctx.r7.s32;
	// stw r6,616(r31)
	PPC_STORE_U32(r31.u32 + 616, ctx.r6.u32);
	// li r3,40
	ctx.r3.s64 = 40;
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f0,-8816(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8816);
	f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f12,f0
	f31.f64 = double(float(ctx.f12.f64 * f0.f64));
	// bl 0x822ecd80
	ctx.lr = 0x823D5E94;
	sub_822ECD80(ctx, base);
	// lis r29,-32158
	r29.s64 = -2107506688;
	// lwz r11,-13196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -13196);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x823d5eb0
	if (!cr6.eq) goto loc_823D5EB0;
	// bl 0x822e9210
	ctx.lr = 0x823D5EA8;
	sub_822E9210(ctx, base);
	// lwz r3,556(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 556);
	// bl 0x822e9298
	ctx.lr = 0x823D5EB0;
	sub_822E9298(ctx, base);
loc_823D5EB0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d33e8
	ctx.lr = 0x823D5EB8;
	sub_823D33E8(ctx, base);
	// lbz r11,620(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 620);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d5ed0
	if (cr6.eq) goto loc_823D5ED0;
	// addi r11,r30,50
	r11.s64 = r30.s64 + 50;
	// stw r11,612(r31)
	PPC_STORE_U32(r31.u32 + 612, r11.u32);
	// b 0x823d5f10
	goto loc_823D5F10;
loc_823D5ED0:
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// lfs f0,584(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 584);
	f0.f64 = double(temp.f32);
	// li r5,2
	ctx.r5.s64 = 2;
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(f0.f64 * f31.f64));
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,112(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 112);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5EF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,31952(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 31952);
	f0.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fctidz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r7,r8,r30
	ctx.r7.s64 = r30.s64 - ctx.r8.s64;
	// stw r7,612(r31)
	PPC_STORE_U32(r31.u32 + 612, ctx.r7.u32);
loc_823D5F10:
	// lwz r11,612(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 612);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bge cr6,0x823d5f20
	if (!cr6.lt) goto loc_823D5F20;
	// stw r30,612(r31)
	PPC_STORE_U32(r31.u32 + 612, r30.u32);
loc_823D5F20:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x823D5F28;
	sub_823011A8(ctx, base);
	// lwz r11,-13196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -13196);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x823d5f40
	if (!cr6.eq) goto loc_823D5F40;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822e9298
	ctx.lr = 0x823D5F3C;
	sub_822E9298(ctx, base);
	// bl 0x822e9220
	ctx.lr = 0x823D5F40;
	sub_822E9220(ctx, base);
loc_823D5F40:
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x822ecd98
	ctx.lr = 0x823D5F48;
	sub_822ECD98(ctx, base);
loc_823D5F48:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D5F54"))) PPC_WEAK_FUNC(sub_823D5F54);
PPC_FUNC_IMPL(__imp__sub_823D5F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D5F58"))) PPC_WEAK_FUNC(sub_823D5F58);
PPC_FUNC_IMPL(__imp__sub_823D5F58) {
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
	// bl 0x823db228
	ctx.lr = 0x823D5F70;
	sub_823DB228(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d5dc8
	ctx.lr = 0x823D5F7C;
	sub_823D5DC8(ctx, base);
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

__attribute__((alias("__imp__sub_823D5F90"))) PPC_WEAK_FUNC(sub_823D5F90);
PPC_FUNC_IMPL(__imp__sub_823D5F90) {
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
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x823d5ffc
	if (cr6.eq) goto loc_823D5FFC;
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5fd0
	if (cr6.eq) goto loc_823D5FD0;
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D5FD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D5FD0:
	// li r30,0
	r30.s64 = 0;
	// stw r30,552(r31)
	PPC_STORE_U32(r31.u32 + 552, r30.u32);
	// lwz r3,548(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 548);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d5fe8
	if (cr6.eq) goto loc_823D5FE8;
	// bl 0x82459c68
	ctx.lr = 0x823D5FE8;
	sub_82459C68(ctx, base);
loc_823D5FE8:
	// li r5,644
	ctx.r5.s64 = 644;
	// stw r30,548(r31)
	PPC_STORE_U32(r31.u32 + 548, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x823D5FFC;
	sub_825A8B10(ctx, base);
loc_823D5FFC:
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

__attribute__((alias("__imp__sub_823D6014"))) PPC_WEAK_FUNC(sub_823D6014);
PPC_FUNC_IMPL(__imp__sub_823D6014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6018"))) PPC_WEAK_FUNC(sub_823D6018);
PPC_FUNC_IMPL(__imp__sub_823D6018) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r17{};
	PPCRegister r29{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cntlzw r10,r6
	ctx.r10.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r8,5
	ctx.r8.s64 = ctx.r8.s64 + 5;
	// cmplwi cr6,r11,190
	cr6.compare<uint32_t>(r11.u32, 190, ctx.xer);
	// bgt cr6,0x823d6438
	if (cr6.gt) goto loc_823D6438;
	// lis r12,-32195
	r12.s64 = -2109931520;
	// addi r12,r12,24668
	r12.s64 = r12.s64 + 24668;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_823D6358;
	case 1:
		goto loc_823D6368;
	case 2:
		goto loc_823D63A8;
	case 3:
		goto loc_823D63B8;
	case 4:
		goto loc_823D6418;
	case 5:
		goto loc_823D6428;
	case 6:
		goto loc_823D6438;
	case 7:
		goto loc_823D6438;
	case 8:
		goto loc_823D6438;
	case 9:
		goto loc_823D6438;
	case 10:
		goto loc_823D6438;
	case 11:
		goto loc_823D6438;
	case 12:
		goto loc_823D6358;
	case 13:
		goto loc_823D6398;
	case 14:
		goto loc_823D63C8;
	case 15:
		goto loc_823D63D8;
	case 16:
		goto loc_823D63E8;
	case 17:
		goto loc_823D63F8;
	case 18:
		goto loc_823D6408;
	case 19:
		goto loc_823D6378;
	case 20:
		goto loc_823D6380;
	case 21:
		goto loc_823D6388;
	case 22:
		goto loc_823D6390;
	case 23:
		goto loc_823D6438;
	case 24:
		goto loc_823D6438;
	case 25:
		goto loc_823D6438;
	case 26:
		goto loc_823D6438;
	case 27:
		goto loc_823D6378;
	case 28:
		goto loc_823D6380;
	case 29:
		goto loc_823D6388;
	case 30:
		goto loc_823D6390;
	case 31:
		goto loc_823D6438;
	case 32:
		goto loc_823D6438;
	case 33:
		goto loc_823D6438;
	case 34:
		goto loc_823D6438;
	case 35:
		goto loc_823D6438;
	case 36:
		goto loc_823D6438;
	case 37:
		goto loc_823D6438;
	case 38:
		goto loc_823D6438;
	case 39:
		goto loc_823D6438;
	case 40:
		goto loc_823D6438;
	case 41:
		goto loc_823D6438;
	case 42:
		goto loc_823D6438;
	case 43:
		goto loc_823D6438;
	case 44:
		goto loc_823D6438;
	case 45:
		goto loc_823D6438;
	case 46:
		goto loc_823D6438;
	case 47:
		goto loc_823D6438;
	case 48:
		goto loc_823D6438;
	case 49:
		goto loc_823D6438;
	case 50:
		goto loc_823D6438;
	case 51:
		goto loc_823D6438;
	case 52:
		goto loc_823D6438;
	case 53:
		goto loc_823D6438;
	case 54:
		goto loc_823D6438;
	case 55:
		goto loc_823D6438;
	case 56:
		goto loc_823D6438;
	case 57:
		goto loc_823D6438;
	case 58:
		goto loc_823D6438;
	case 59:
		goto loc_823D6438;
	case 60:
		goto loc_823D6438;
	case 61:
		goto loc_823D6438;
	case 62:
		goto loc_823D6438;
	case 63:
		goto loc_823D6438;
	case 64:
		goto loc_823D6438;
	case 65:
		goto loc_823D6438;
	case 66:
		goto loc_823D6438;
	case 67:
		goto loc_823D6438;
	case 68:
		goto loc_823D6438;
	case 69:
		goto loc_823D6438;
	case 70:
		goto loc_823D6438;
	case 71:
		goto loc_823D6438;
	case 72:
		goto loc_823D6438;
	case 73:
		goto loc_823D6438;
	case 74:
		goto loc_823D6438;
	case 75:
		goto loc_823D6438;
	case 76:
		goto loc_823D6438;
	case 77:
		goto loc_823D6438;
	case 78:
		goto loc_823D6438;
	case 79:
		goto loc_823D6438;
	case 80:
		goto loc_823D6438;
	case 81:
		goto loc_823D6438;
	case 82:
		goto loc_823D6438;
	case 83:
		goto loc_823D6438;
	case 84:
		goto loc_823D6438;
	case 85:
		goto loc_823D6438;
	case 86:
		goto loc_823D6438;
	case 87:
		goto loc_823D6438;
	case 88:
		goto loc_823D6438;
	case 89:
		goto loc_823D6438;
	case 90:
		goto loc_823D6438;
	case 91:
		goto loc_823D6438;
	case 92:
		goto loc_823D6438;
	case 93:
		goto loc_823D6438;
	case 94:
		goto loc_823D6438;
	case 95:
		goto loc_823D6438;
	case 96:
		goto loc_823D6438;
	case 97:
		goto loc_823D6438;
	case 98:
		goto loc_823D6438;
	case 99:
		goto loc_823D6438;
	case 100:
		goto loc_823D6438;
	case 101:
		goto loc_823D6438;
	case 102:
		goto loc_823D6438;
	case 103:
		goto loc_823D6438;
	case 104:
		goto loc_823D6438;
	case 105:
		goto loc_823D6438;
	case 106:
		goto loc_823D6438;
	case 107:
		goto loc_823D6438;
	case 108:
		goto loc_823D6438;
	case 109:
		goto loc_823D6438;
	case 110:
		goto loc_823D6438;
	case 111:
		goto loc_823D6438;
	case 112:
		goto loc_823D6438;
	case 113:
		goto loc_823D6438;
	case 114:
		goto loc_823D6438;
	case 115:
		goto loc_823D6438;
	case 116:
		goto loc_823D6438;
	case 117:
		goto loc_823D6438;
	case 118:
		goto loc_823D6438;
	case 119:
		goto loc_823D6438;
	case 120:
		goto loc_823D6438;
	case 121:
		goto loc_823D6438;
	case 122:
		goto loc_823D6438;
	case 123:
		goto loc_823D6438;
	case 124:
		goto loc_823D6438;
	case 125:
		goto loc_823D6438;
	case 126:
		goto loc_823D6368;
	case 127:
		goto loc_823D6438;
	case 128:
		goto loc_823D6438;
	case 129:
		goto loc_823D6438;
	case 130:
		goto loc_823D6438;
	case 131:
		goto loc_823D6438;
	case 132:
		goto loc_823D6438;
	case 133:
		goto loc_823D6438;
	case 134:
		goto loc_823D6438;
	case 135:
		goto loc_823D6438;
	case 136:
		goto loc_823D6438;
	case 137:
		goto loc_823D6438;
	case 138:
		goto loc_823D6438;
	case 139:
		goto loc_823D6438;
	case 140:
		goto loc_823D6438;
	case 141:
		goto loc_823D6438;
	case 142:
		goto loc_823D6438;
	case 143:
		goto loc_823D6438;
	case 144:
		goto loc_823D6438;
	case 145:
		goto loc_823D6438;
	case 146:
		goto loc_823D6438;
	case 147:
		goto loc_823D6438;
	case 148:
		goto loc_823D6438;
	case 149:
		goto loc_823D6438;
	case 150:
		goto loc_823D6438;
	case 151:
		goto loc_823D6438;
	case 152:
		goto loc_823D6438;
	case 153:
		goto loc_823D6378;
	case 154:
		goto loc_823D6380;
	case 155:
		goto loc_823D6388;
	case 156:
		goto loc_823D6390;
	case 157:
		goto loc_823D6438;
	case 158:
		goto loc_823D6438;
	case 159:
		goto loc_823D6438;
	case 160:
		goto loc_823D6438;
	case 161:
		goto loc_823D6438;
	case 162:
		goto loc_823D6438;
	case 163:
		goto loc_823D6438;
	case 164:
		goto loc_823D6438;
	case 165:
		goto loc_823D6438;
	case 166:
		goto loc_823D6438;
	case 167:
		goto loc_823D6438;
	case 168:
		goto loc_823D6438;
	case 169:
		goto loc_823D6438;
	case 170:
		goto loc_823D6438;
	case 171:
		goto loc_823D6438;
	case 172:
		goto loc_823D6438;
	case 173:
		goto loc_823D6438;
	case 174:
		goto loc_823D6438;
	case 175:
		goto loc_823D6438;
	case 176:
		goto loc_823D6438;
	case 177:
		goto loc_823D6438;
	case 178:
		goto loc_823D6438;
	case 179:
		goto loc_823D6438;
	case 180:
		goto loc_823D6438;
	case 181:
		goto loc_823D6438;
	case 182:
		goto loc_823D6378;
	case 183:
		goto loc_823D6438;
	case 184:
		goto loc_823D6388;
	case 185:
		goto loc_823D6438;
	case 186:
		goto loc_823D6390;
	case 187:
		goto loc_823D6438;
	case 188:
		goto loc_823D6380;
	case 189:
		goto loc_823D6438;
	case 190:
		goto loc_823D6358;
	default:
		return;
	}
	// lwz r17,25432(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25432);
	// lwz r17,25448(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25448);
	// lwz r17,25512(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25512);
	// lwz r17,25528(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25528);
	// lwz r17,25624(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25624);
	// lwz r17,25640(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25640);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25432(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25432);
	// lwz r17,25496(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25496);
	// lwz r17,25544(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25544);
	// lwz r17,25560(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25560);
	// lwz r17,25576(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25576);
	// lwz r17,25592(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25592);
	// lwz r17,25608(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25608);
	// lwz r17,25464(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25464);
	// lwz r17,25472(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25472);
	// lwz r17,25480(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25480);
	// lwz r17,25488(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25488);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25464(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25464);
	// lwz r17,25472(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25472);
	// lwz r17,25480(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25480);
	// lwz r17,25488(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25488);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25448(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25448);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25464(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25464);
	// lwz r17,25472(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25472);
	// lwz r17,25480(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25480);
	// lwz r17,25488(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25488);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25464(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25464);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25480(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25480);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25488(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25488);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25472(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25472);
	// lwz r17,25656(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25656);
	// lwz r17,25432(r29)
	r17.u64 = PPC_LOAD_U32(r29.u32 + 25432);
loc_823D6358:
	// li r11,13
	r11.s64 = 13;
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,13
	ctx.r9.s64 = 13;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6368:
	// li r11,8
	r11.s64 = 8;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,8
	ctx.r9.s64 = 8;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6378:
	// li r11,38
	r11.s64 = 38;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6380:
	// li r11,40
	r11.s64 = 40;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6388:
	// li r11,37
	r11.s64 = 37;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6390:
	// li r11,39
	r11.s64 = 39;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6398:
	// li r11,32
	r11.s64 = 32;
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,13
	ctx.r9.s64 = 13;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D63A8:
	// li r11,46
	r11.s64 = 46;
	// li r10,88
	ctx.r10.s64 = 88;
	// li r9,88
	ctx.r9.s64 = 88;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D63B8:
	// li r11,45
	r11.s64 = 45;
	// li r10,89
	ctx.r10.s64 = 89;
	// li r9,89
	ctx.r9.s64 = 89;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D63C8:
	// li r11,27
	r11.s64 = 27;
	// li r10,75
	ctx.r10.s64 = 75;
	// li r9,75
	ctx.r9.s64 = 75;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D63D8:
	// li r11,33
	r11.s64 = 33;
	// li r10,76
	ctx.r10.s64 = 76;
	// li r9,76
	ctx.r9.s64 = 76;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D63E8:
	// li r11,34
	r11.s64 = 34;
	// li r10,82
	ctx.r10.s64 = 82;
	// li r9,82
	ctx.r9.s64 = 82;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D63F8:
	// li r11,36
	r11.s64 = 36;
	// li r10,84
	ctx.r10.s64 = 84;
	// li r9,84
	ctx.r9.s64 = 84;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6408:
	// li r11,35
	r11.s64 = 35;
	// li r10,85
	ctx.r10.s64 = 85;
	// li r9,85
	ctx.r9.s64 = 85;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6418:
	// li r11,219
	r11.s64 = 219;
	// li r10,91
	ctx.r10.s64 = 91;
	// li r9,91
	ctx.r9.s64 = 91;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6428:
	// li r11,221
	r11.s64 = 221;
	// li r10,93
	ctx.r10.s64 = 93;
	// li r9,93
	ctx.r9.s64 = 93;
	// b 0x823d6440
	goto loc_823D6440;
loc_823D6438:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,0
	r11.s64 = 0;
loc_823D6440:
	// lwz r3,552(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 552);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stb r10,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r10.u8);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// stb r7,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r7.u8);
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r5,132(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 132);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	ctx.lr = 0x823D6470;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6484"))) PPC_WEAK_FUNC(sub_823D6484);
PPC_FUNC_IMPL(__imp__sub_823D6484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6488"))) PPC_WEAK_FUNC(sub_823D6488);
PPC_FUNC_IMPL(__imp__sub_823D6488) {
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
	ctx.lr = 0x823D6490;
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// li r30,1
	r30.s64 = 1;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x823d64d8
	if (!cr6.eq) goto loc_823D64D8;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// bne cr6,0x823d64d8
	if (!cr6.eq) goto loc_823D64D8;
	// lis r9,-32158
	ctx.r9.s64 = -2107506688;
	// lbz r11,-12844(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -12844);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d64d0
	if (cr6.eq) goto loc_823D64D0;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// b 0x823d64e0
	goto loc_823D64E0;
loc_823D64D0:
	// mr r11,r31
	r11.u64 = r31.u64;
	// b 0x823d64e8
	goto loc_823D64E8;
loc_823D64D8:
	// lis r9,-32158
	ctx.r9.s64 = -2107506688;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
loc_823D64E0:
	// stb r10,-12844(r9)
	PPC_STORE_U8(ctx.r9.u32 + -12844, ctx.r10.u8);
	// mr r11,r30
	r11.u64 = r30.u64;
loc_823D64E8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d65ec
	if (cr6.eq) goto loc_823D65EC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r3,552(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 552);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r31.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r31,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r31.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, r31.u32);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, r30.u32);
	// stfs f0,172(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stw r30,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, r30.u32);
	// stfs f0,168(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// stw r31,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, r31.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// stw r31,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, r31.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,84(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D6548;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r8,r28
	ctx.r8.s64 = r28.s32;
	// lwz r5,148(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// extsw r7,r27
	ctx.r7.s64 = r27.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r11,r5
	r11.s64 = ctx.r5.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r6,-32250
	ctx.r6.s64 = -2113536000;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f0
	ctx.f10.f64 = double(f0.s64);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// frsp f6,f10
	ctx.f6.f64 = double(float(ctx.f10.f64));
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f13,-11420(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -11420);
	ctx.f13.f64 = double(temp.f32);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// lwz r10,552(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 552);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f0,-3068(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -3068);
	f0.f64 = double(temp.f32);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fmuls f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f4,f11,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fmuls f3,f6,f5
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fctiwz f2,f4
	ctx.f2.s64 = (ctx.f4.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f4.f64));
	// stfd f2,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f2.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f1,f3
	ctx.f1.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfd f1,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f1.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r6,132(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 132);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x823D65EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D65EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D65F8"))) PPC_WEAK_FUNC(sub_823D65F8);
PPC_FUNC_IMPL(__imp__sub_823D65F8) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r10,r11,-12632
	ctx.r10.s64 = r11.s64 + -12632;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82454d18
	ctx.lr = 0x823D6624;
	sub_82454D18(ctx, base);
	// clrlwi r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d663c
	if (cr6.eq) goto loc_823D663C;
	// bl 0x82455030
	ctx.lr = 0x823D6638;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823D663C:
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

__attribute__((alias("__imp__sub_823D6654"))) PPC_WEAK_FUNC(sub_823D6654);
PPC_FUNC_IMPL(__imp__sub_823D6654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6658"))) PPC_WEAK_FUNC(sub_823D6658);
PPC_FUNC_IMPL(__imp__sub_823D6658) {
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
	ctx.lr = 0x823D6660;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-11416
	ctx.r4.s64 = r11.s64 + -11416;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x823db230
	ctx.lr = 0x823D6680;
	sub_823DB230(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823db290
	ctx.lr = 0x823D6688;
	sub_823DB290(ctx, base);
	// li r5,644
	ctx.r5.s64 = 644;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x823D6698;
	sub_825A8B10(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r11,-31838
	r11.s64 = -2086535168;
	// li r9,-1000
	ctx.r9.s64 = -1000;
	// addi r10,r11,-31304
	ctx.r10.s64 = r11.s64 + -31304;
	// lfs f0,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stw r9,592(r31)
	PPC_STORE_U32(r31.u32 + 592, ctx.r9.u32);
	// lfs f13,3340(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3340);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,596(r31)
	PPC_STORE_U32(r31.u32 + 596, ctx.r9.u32);
	// stfs f0,584(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 584, temp.u32);
	// addi r11,r10,68
	r11.s64 = ctx.r10.s64 + 68;
	// stfs f13,588(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 588, temp.u32);
	// li r27,0
	r27.s64 = 0;
loc_823D66CC:
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// stw r27,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r27.u32);
	// bne cr6,0x823d66cc
	if (!cr6.eq) goto loc_823D66CC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,512
	ctx.r5.s64 = r31.s64 + 512;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82458490
	ctx.lr = 0x823D66F4;
	sub_82458490(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d6764
	if (cr6.eq) goto loc_823D6764;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lis r10,-31838
	ctx.r10.s64 = -2086535168;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r5,r10,-31236
	ctx.r5.s64 = ctx.r10.s64 + -31236;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D6720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824584f0
	ctx.lr = 0x823D6730;
	sub_824584F0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x823d6764
	if (cr6.eq) goto loc_823D6764;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D6750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x823d6770
	if (!cr6.eq) goto loc_823D6770;
	// bl 0x82459c68
	ctx.lr = 0x823D6764;
	sub_82459C68(ctx, base);
loc_823D6764:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	return;
loc_823D6770:
	// bl 0x82459768
	ctx.lr = 0x823D6774;
	sub_82459768(ctx, base);
	// lwz r3,548(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 548);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d6784
	if (cr6.eq) goto loc_823D6784;
	// bl 0x82459c68
	ctx.lr = 0x823D6784;
	sub_82459C68(ctx, base);
loc_823D6784:
	// stw r26,548(r31)
	PPC_STORE_U32(r31.u32 + 548, r26.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D679C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 552);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d67bc
	if (cr6.eq) goto loc_823D67BC;
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D67BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D67BC:
	// stw r29,552(r31)
	PPC_STORE_U32(r31.u32 + 552, r29.u32);
	// addi r30,r31,256
	r30.s64 = r31.s64 + 256;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x825a96e8
	ctx.lr = 0x823D67D4;
	sub_825A96E8(ctx, base);
	// lbz r10,256(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 256);
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823d6824
	if (cr6.eq) goto loc_823D6824;
loc_823D67E8:
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(r11.s32, 46, ctx.xer);
	// beq cr6,0x823d6824
	if (cr6.eq) goto loc_823D6824;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, ctx.xer);
	// beq cr6,0x823d680c
	if (cr6.eq) goto loc_823D680C;
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, ctx.xer);
	// beq cr6,0x823d680c
	if (cr6.eq) goto loc_823D680C;
	// stb r10,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r10.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// b 0x823d6810
	goto loc_823D6810;
loc_823D680C:
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
loc_823D6810:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x823d67e8
	if (!cr6.eq) goto loc_823D67E8;
loc_823D6824:
	// stb r27,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, r27.u8);
	// li r11,1
	r11.s64 = 1;
	// lwz r9,520(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 520);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,572(r31)
	PPC_STORE_U32(r31.u32 + 572, ctx.r9.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r10,524(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 524);
	// stw r27,604(r31)
	PPC_STORE_U32(r31.u32 + 604, r27.u32);
	// stw r27,608(r31)
	PPC_STORE_U32(r31.u32 + 608, r27.u32);
	// stw r27,612(r31)
	PPC_STORE_U32(r31.u32 + 612, r27.u32);
	// stw r27,616(r31)
	PPC_STORE_U32(r31.u32 + 616, r27.u32);
	// stw r10,576(r31)
	PPC_STORE_U32(r31.u32 + 576, ctx.r10.u32);
	// stb r11,640(r31)
	PPC_STORE_U8(r31.u32 + 640, r11.u8);
	// stb r27,620(r31)
	PPC_STORE_U8(r31.u32 + 620, r27.u8);
	// stw r27,624(r31)
	PPC_STORE_U32(r31.u32 + 624, r27.u32);
	// lwz r8,8(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// lwz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x823D6870;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82459c68
	ctx.lr = 0x823D6878;
	sub_82459C68(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_823D6884"))) PPC_WEAK_FUNC(sub_823D6884);
PPC_FUNC_IMPL(__imp__sub_823D6884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6888"))) PPC_WEAK_FUNC(sub_823D6888);
PPC_FUNC_IMPL(__imp__sub_823D6888) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r11,-1
	r11.s64 = -1;
	// addi r7,r3,4
	ctx.r7.s64 = ctx.r3.s64 + 4;
loc_823D6890:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// stwcx. r9,0,r7
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823d6890
	if (!cr0.eq) goto loc_823D6890;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r6,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r6.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bnelr 
	if (!cr0.eq) return;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823D68D8"))) PPC_WEAK_FUNC(sub_823D68D8);
PPC_FUNC_IMPL(__imp__sub_823D68D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D68DC"))) PPC_WEAK_FUNC(sub_823D68DC);
PPC_FUNC_IMPL(__imp__sub_823D68DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D68E0"))) PPC_WEAK_FUNC(sub_823D68E0);
PPC_FUNC_IMPL(__imp__sub_823D68E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x823D68E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x823d6ab8
	if (!ctx.cr6.eq) goto loc_823D6AB8;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// addi r30,r11,12
	ctx.r30.s64 = ctx.r11.s64 + 12;
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// extsb r3,r10
	ctx.r3.s64 = ctx.r10.s8;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823d695c
	if (ctx.cr6.eq) goto loc_823D695C;
loc_823D691C:
	// cmpwi cr6,r3,46
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 46, ctx.xer);
	// beq cr6,0x823d695c
	if (ctx.cr6.eq) goto loc_823D695C;
	// cmpwi cr6,r3,47
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 47, ctx.xer);
	// beq cr6,0x823d6944
	if (ctx.cr6.eq) goto loc_823D6944;
	// cmpwi cr6,r3,92
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 92, ctx.xer);
	// beq cr6,0x823d6944
	if (ctx.cr6.eq) goto loc_823D6944;
	// bl 0x825aa970
	ctx.lr = 0x823D6938;
	sub_825AA970(ctx, base);
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// b 0x823d6948
	goto loc_823D6948;
loc_823D6944:
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_823D6948:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823d691c
	if (!ctx.cr6.eq) goto loc_823D691C;
loc_823D695C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82565398
	ctx.lr = 0x823D6970;
	sub_82565398(ctx, base);
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,-12840
	ctx.r29.s64 = ctx.r11.s64 + -12840;
	// li r30,17
	ctx.r30.s64 = 17;
	// addi r31,r29,68
	ctx.r31.s64 = ctx.r29.s64 + 68;
loc_823D6984:
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
	// addi r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -4;
	// beq cr6,0x823d69a8
	if (ctx.cr6.eq) goto loc_823D69A8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x823D69A0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823d6984
	if (!ctx.cr6.eq) goto loc_823D6984;
loc_823D69A8:
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x823d69c0
	if (ctx.cr6.eq) goto loc_823D69C0;
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-31304
	ctx.r9.s64 = ctx.r11.s64 + -31304;
	// lwzx r28,r10,r9
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_823D69C0:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lwz r3,14384(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 14384);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D69D8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r7,32(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x823D69F0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r6,12(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 44);
	// lhz r30,28(r6)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r6.u32 + 28);
	// lhz r29,30(r6)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r6.u32 + 30);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823D6A1C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82454ff0
	ctx.lr = 0x823D6A24;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d6a5c
	if (ctx.cr6.eq) goto loc_823D6A5C;
	// lis r11,22087
	ctx.r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r9,r11,7817
	ctx.r9.u64 = ctx.r11.u64 | 7817;
	// ori r8,r10,9034
	ctx.r8.u64 = ctx.r10.u64 | 9034;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8245f400
	ctx.lr = 0x823D6A54;
	sub_8245F400(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x823d6a60
	goto loc_823D6A60;
loc_823D6A5C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_823D6A60:
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r7,r31,4
	ctx.r7.s64 = ctx.r31.s64 + 4;
loc_823D6A68:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwcx. r9,0,r7
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823d6a68
	if (!ctx.cr0.eq) goto loc_823D6A68;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r6,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r6.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x823d6aac
	if (!ctx.cr0.eq) goto loc_823D6AAC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D6AAC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D6AAC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_823D6AB8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82458960
	ctx.lr = 0x823D6AC0;
	sub_82458960(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D6AC8"))) PPC_WEAK_FUNC(sub_823D6AC8);
PPC_FUNC_IMPL(__imp__sub_823D6AC8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// blt cr6,0x823d6ae0
	if (cr6.lt) goto loc_823D6AE0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x823d6ae4
	if (!cr6.gt) goto loc_823D6AE4;
loc_823D6AE0:
	// li r11,0
	r11.s64 = 0;
loc_823D6AE4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6AEC"))) PPC_WEAK_FUNC(sub_823D6AEC);
PPC_FUNC_IMPL(__imp__sub_823D6AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6AF0"))) PPC_WEAK_FUNC(sub_823D6AF0);
PPC_FUNC_IMPL(__imp__sub_823D6AF0) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,1848
	ctx.r9.s64 = r11.s64 + 1848;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// beq cr6,0x823d6b24
	if (cr6.eq) goto loc_823D6B24;
	// bl 0x82455030
	ctx.lr = 0x823D6B20;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823D6B24:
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

__attribute__((alias("__imp__sub_823D6B38"))) PPC_WEAK_FUNC(sub_823D6B38);
PPC_FUNC_IMPL(__imp__sub_823D6B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r8,344(r3)
	PPC_STORE_U32(ctx.r3.u32 + 344, ctx.r8.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stw r7,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, ctx.r7.u32);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r3,504
	ctx.r10.s64 = ctx.r3.s64 + 504;
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, r11.u8);
	// li r9,288
	ctx.r9.s64 = 288;
	// lfs f13,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stb r11,189(r3)
	PPC_STORE_U8(ctx.r3.u32 + 189, r11.u8);
	// stb r11,188(r3)
	PPC_STORE_U8(ctx.r3.u32 + 188, r11.u8);
	// stw r11,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, r11.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stw r11,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, r11.u32);
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, r11.u32);
	// stw r11,488(r3)
	PPC_STORE_U32(ctx.r3.u32 + 488, r11.u32);
	// stw r11,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, r11.u32);
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, r11.u32);
loc_823D6B98:
	// stfs f0,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stfs f13,0(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// bne 0x823d6b98
	if (!cr0.eq) goto loc_823D6B98;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6BB4"))) PPC_WEAK_FUNC(sub_823D6BB4);
PPC_FUNC_IMPL(__imp__sub_823D6BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6BB8"))) PPC_WEAK_FUNC(sub_823D6BB8);
PPC_FUNC_IMPL(__imp__sub_823D6BB8) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x823D6BC0;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// srawi r29,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r29.s64 = r11.s32 >> 1;
	// srawi r26,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	r26.s64 = ctx.r10.s32 >> 1;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bge cr6,0x823d6bdc
	if (!cr6.lt) goto loc_823D6BDC;
	// li r29,1
	r29.s64 = 1;
loc_823D6BDC:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// bge cr6,0x823d6be8
	if (!cr6.lt) goto loc_823D6BE8;
	// li r26,1
	r26.s64 = 1;
loc_823D6BE8:
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, ctx.xer);
	// bne cr6,0x823d6c7c
	if (!cr6.eq) goto loc_823D6C7C;
	// rlwinm r11,r26,1,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x823d6c7c
	if (!cr6.eq) goto loc_823D6C7C;
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// ble cr6,0x823d6c7c
	if (!cr6.gt) goto loc_823D6C7C;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
loc_823D6C10:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r28,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// mullw r11,r9,r11
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x823d6c6c
	if (!cr6.gt) goto loc_823D6C6C;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
loc_823D6C30:
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r30,1(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// lbz r31,1(r8)
	r31.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// lbz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// add r8,r31,r30
	ctx.r8.u64 = r31.u64 + r30.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stb r7,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bne 0x823d6c30
	if (!cr0.eq) goto loc_823D6C30;
loc_823D6C6C:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// add r27,r27,r29
	r27.u64 = r27.u64 + r29.u64;
	// cmpw cr6,r28,r26
	cr6.compare<int32_t>(r28.s32, r26.s32, ctx.xer);
	// blt cr6,0x823d6c10
	if (cr6.lt) goto loc_823D6C10;
loc_823D6C7C:
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// stw r26,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r26.u32);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_823D6C88"))) PPC_WEAK_FUNC(sub_823D6C88);
PPC_FUNC_IMPL(__imp__sub_823D6C88) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6C90"))) PPC_WEAK_FUNC(sub_823D6C90);
PPC_FUNC_IMPL(__imp__sub_823D6C90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6CA4"))) PPC_WEAK_FUNC(sub_823D6CA4);
PPC_FUNC_IMPL(__imp__sub_823D6CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6CA8"))) PPC_WEAK_FUNC(sub_823D6CA8);
PPC_FUNC_IMPL(__imp__sub_823D6CA8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r4.u32);
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6CB4"))) PPC_WEAK_FUNC(sub_823D6CB4);
PPC_FUNC_IMPL(__imp__sub_823D6CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6CB8"))) PPC_WEAK_FUNC(sub_823D6CB8);
PPC_FUNC_IMPL(__imp__sub_823D6CB8) {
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
	// lwz r11,180(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x823d6d18
	if (cr6.eq) goto loc_823D6D18;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x823d6cfc
	if (cr6.eq) goto loc_823D6CFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x823d6d24
	if (!cr6.eq) goto loc_823D6D24;
	// li r11,1
	r11.s64 = 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x824601a8
	ctx.lr = 0x823D6CEC;
	sub_824601A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_823D6CFC:
	// li r11,2
	r11.s64 = 2;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x824601a8
	ctx.lr = 0x823D6D08;
	sub_824601A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_823D6D18:
	// li r11,3
	r11.s64 = 3;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x824601a8
	ctx.lr = 0x823D6D24;
	sub_824601A8(ctx, base);
loc_823D6D24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D6D34"))) PPC_WEAK_FUNC(sub_823D6D34);
PPC_FUNC_IMPL(__imp__sub_823D6D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6D38"))) PPC_WEAK_FUNC(sub_823D6D38);
PPC_FUNC_IMPL(__imp__sub_823D6D38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x823D6D40;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d6e2c
	if (ctx.cr6.eq) goto loc_823D6E2C;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d6e2c
	if (ctx.cr6.eq) goto loc_823D6E2C;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r28,r31,40
	ctx.r28.s64 = ctx.r31.s64 + 40;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d6d8c
	if (ctx.cr6.eq) goto loc_823D6D8C;
	// bl 0x820e5248
	ctx.lr = 0x823D6D8C;
	sub_820E5248(ctx, base);
loc_823D6D8C:
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// bne cr6,0x823d6da0
	if (!ctx.cr6.eq) goto loc_823D6DA0;
	// lis r11,6184
	ctx.r11.s64 = 405274624;
	// ori r10,r11,134
	ctx.r10.u64 = ctx.r11.u64 | 134;
	// b 0x823d6dc4
	goto loc_823D6DC4;
loc_823D6DA0:
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// bne cr6,0x823d6db4
	if (!ctx.cr6.eq) goto loc_823D6DB4;
	// lis r11,6184
	ctx.r11.s64 = 405274624;
	// ori r10,r11,134
	ctx.r10.u64 = ctx.r11.u64 | 134;
	// b 0x823d6dc4
	goto loc_823D6DC4;
loc_823D6DB4:
	// cmpwi cr6,r30,9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 9, ctx.xer);
	// bne cr6,0x823d6e2c
	if (!ctx.cr6.eq) goto loc_823D6E2C;
	// lis r11,1168
	ctx.r11.s64 = 76546048;
	// ori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 2;
loc_823D6DC4:
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// beq cr6,0x823d6dd8
	if (ctx.cr6.eq) goto loc_823D6DD8;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823D6DD8:
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq cr6,0x823d6dec
	if (ctx.cr6.eq) goto loc_823D6DEC;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_823D6DEC:
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,44(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r24,1
	ctx.r6.s64 = ctx.r24.s64 + 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x820e1d88
	ctx.lr = 0x823D6E14;
	sub_820E1D88(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r3,r10,1
	ctx.r3.u64 = ctx.r10.u64 ^ 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_823D6E2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D6E38"))) PPC_WEAK_FUNC(sub_823D6E38);
PPC_FUNC_IMPL(__imp__sub_823D6E38) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r10,r11,1896
	ctx.r10.s64 = r11.s64 + 1896;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82454d18
	ctx.lr = 0x823D6E64;
	sub_82454D18(ctx, base);
	// clrlwi r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d6e7c
	if (cr6.eq) goto loc_823D6E7C;
	// bl 0x82455030
	ctx.lr = 0x823D6E78;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823D6E7C:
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

__attribute__((alias("__imp__sub_823D6E94"))) PPC_WEAK_FUNC(sub_823D6E94);
PPC_FUNC_IMPL(__imp__sub_823D6E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D6E98"))) PPC_WEAK_FUNC(sub_823D6E98);
PPC_FUNC_IMPL(__imp__sub_823D6E98) {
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
	ctx.lr = 0x823D6EA0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D6EBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r9,20(r29)
	ctx.r9.u64 = PPC_LOAD_U8(r29.u32 + 20);
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d6f24
	if (cr6.eq) goto loc_823D6F24;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x823d6f48
	if (!cr6.gt) goto loc_823D6F48;
	// li r30,0
	r30.s64 = 0;
loc_823D6EE4:
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D6F04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r31,r8
	cr6.compare<uint32_t>(r31.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x823d6ee4
	if (cr6.lt) goto loc_823D6EE4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D6F24:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d6f48
	if (cr6.eq) goto loc_823D6F48;
	// lwz r3,24(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D6F48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D6F48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D6F50"))) PPC_WEAK_FUNC(sub_823D6F50);
PPC_FUNC_IMPL(__imp__sub_823D6F50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x823D6F58;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D6F70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r9,20(r29)
	ctx.r9.u64 = PPC_LOAD_U8(r29.u32 + 20);
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d6ff0
	if (cr6.eq) goto loc_823D6FF0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x823d7020
	if (!cr6.gt) goto loc_823D7020;
	// li r31,0
	r31.s64 = 0;
loc_823D6F98:
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D6FB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823d6fe4
	if (!cr6.eq) goto loc_823D6FE4;
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823d6f98
	if (cr6.lt) goto loc_823D6F98;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_823D6FE4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_823D6FF0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7020
	if (cr6.eq) goto loc_823D7020;
	// lwz r3,24(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D7010;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d7024
	if (!cr6.eq) goto loc_823D7024;
loc_823D7020:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823D7024:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823D702C"))) PPC_WEAK_FUNC(sub_823D702C);
PPC_FUNC_IMPL(__imp__sub_823D702C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D7030"))) PPC_WEAK_FUNC(sub_823D7030);
PPC_FUNC_IMPL(__imp__sub_823D7030) {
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
	ctx.lr = 0x823D7038;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lbz r11,0(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// beq cr6,0x823d70ac
	if (cr6.eq) goto loc_823D70AC;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x823d70d0
	if (!cr6.gt) goto loc_823D70D0;
	// li r30,0
	r30.s64 = 0;
loc_823D706C:
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x823D708C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r31,r8
	cr6.compare<uint32_t>(r31.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x823d706c
	if (cr6.lt) goto loc_823D706C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D70AC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d70d0
	if (cr6.eq) goto loc_823D70D0;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D70D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D70D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D70D8"))) PPC_WEAK_FUNC(sub_823D70D8);
PPC_FUNC_IMPL(__imp__sub_823D70D8) {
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
	ctx.lr = 0x823D70E0;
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
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7188
	if (cr6.eq) goto loc_823D7188;
	// lwz r11,184(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 184);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7188
	if (cr6.eq) goto loc_823D7188;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x823d712c
	if (!cr6.eq) goto loc_823D712C;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d712c
	if (cr6.eq) goto loc_823D712C;
	// lwz r11,80(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r30,4(r10)
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
loc_823D712C:
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7144
	if (cr6.eq) goto loc_823D7144;
	// bl 0x820e5248
	ctx.lr = 0x823D713C;
	sub_820E5248(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
loc_823D7144:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x823d7170
	if (cr6.eq) goto loc_823D7170;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x823d7158
	if (!cr6.gt) goto loc_823D7158;
	// stw r29,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r29.u32);
loc_823D7158:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// ble cr6,0x823d7164
	if (!cr6.gt) goto loc_823D7164;
	// stw r28,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r28.u32);
loc_823D7164:
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e51d0
	ctx.lr = 0x823D7170;
	sub_820E51D0(ctx, base);
loc_823D7170:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6e98
	ctx.lr = 0x823D717C;
	sub_823D6E98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_823D7188:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823D7194"))) PPC_WEAK_FUNC(sub_823D7194);
PPC_FUNC_IMPL(__imp__sub_823D7194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D7198"))) PPC_WEAK_FUNC(sub_823D7198);
PPC_FUNC_IMPL(__imp__sub_823D7198) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x823D71A0;
	__savegprlr_18(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r11,28(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7618
	if (ctx.cr6.eq) goto loc_823D7618;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7618
	if (ctx.cr6.eq) goto loc_823D7618;
	// lwz r3,40(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + 40);
	// addi r18,r20,40
	ctx.r18.s64 = ctx.r20.s64 + 40;
	// li r22,0
	ctx.r22.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d71f0
	if (ctx.cr6.eq) goto loc_823D71F0;
	// bl 0x820e5248
	ctx.lr = 0x823D71E4;
	sub_820E5248(ctx, base);
	// stw r22,0(r18)
	PPC_STORE_U32(ctx.r18.u32 + 0, ctx.r22.u32);
	// stw r22,36(r20)
	PPC_STORE_U32(ctx.r20.u32 + 36, ctx.r22.u32);
	// stw r22,32(r20)
	PPC_STORE_U32(ctx.r20.u32 + 32, ctx.r22.u32);
loc_823D71F0:
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x823d78ec
	if (ctx.cr6.eq) goto loc_823D78EC;
	// lwz r11,16(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d78ec
	if (ctx.cr6.eq) goto loc_823D78EC;
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,11
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 11, ctx.xer);
	// bgt cr6,0x823d7618
	if (ctx.cr6.gt) goto loc_823D7618;
	// lis r10,1168
	ctx.r10.s64 = 76546048;
	// lis r9,6184
	ctx.r9.s64 = 405274624;
	// ori r19,r10,258
	ctx.r19.u64 = ctx.r10.u64 | 258;
	// ori r26,r9,390
	ctx.r26.u64 = ctx.r9.u64 | 390;
	// lis r12,-32195
	ctx.r12.s64 = -2109931520;
	// addi r12,r12,29244
	ctx.r12.s64 = ctx.r12.s64 + 29244;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823D726C;
	case 1:
		goto loc_823D7278;
	case 2:
		goto loc_823D7618;
	case 3:
		goto loc_823D7618;
	case 4:
		goto loc_823D7618;
	case 5:
		goto loc_823D7618;
	case 6:
		goto loc_823D7618;
	case 7:
		goto loc_823D7618;
	case 8:
		goto loc_823D7288;
	case 9:
		goto loc_823D7294;
	case 10:
		goto loc_823D72A0;
	case 11:
		goto loc_823D72AC;
	default:
		return;
	}
	// lwz r17,29292(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29292);
	// lwz r17,29304(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29304);
	// lwz r17,30232(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30232);
	// lwz r17,30232(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30232);
	// lwz r17,30232(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30232);
	// lwz r17,30232(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30232);
	// lwz r17,30232(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30232);
	// lwz r17,30232(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30232);
	// lwz r17,29320(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29320);
	// lwz r17,29332(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29332);
	// lwz r17,29344(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29344);
	// lwz r17,29356(r29)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29356);
loc_823D726C:
	// li r27,4
	ctx.r27.s64 = 4;
	// stw r26,44(r20)
	PPC_STORE_U32(ctx.r20.u32 + 44, ctx.r26.u32);
	// b 0x823d72bc
	goto loc_823D72BC;
loc_823D7278:
	// lis r11,6688
	ctx.r11.s64 = 438304768;
	// li r27,3
	ctx.r27.s64 = 3;
	// ori r10,r11,338
	ctx.r10.u64 = ctx.r11.u64 | 338;
	// b 0x823d72b8
	goto loc_823D72B8;
loc_823D7288:
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r19,44(r20)
	PPC_STORE_U32(ctx.r20.u32 + 44, ctx.r19.u32);
	// b 0x823d72bc
	goto loc_823D72BC;
loc_823D7294:
	// lis r11,6688
	ctx.r11.s64 = 438304768;
	// ori r10,r11,82
	ctx.r10.u64 = ctx.r11.u64 | 82;
	// b 0x823d72b4
	goto loc_823D72B4;
loc_823D72A0:
	// lis r11,6688
	ctx.r11.s64 = 438304768;
	// ori r10,r11,83
	ctx.r10.u64 = ctx.r11.u64 | 83;
	// b 0x823d72b4
	goto loc_823D72B4;
loc_823D72AC:
	// lis r11,6688
	ctx.r11.s64 = 438304768;
	// ori r10,r11,84
	ctx.r10.u64 = ctx.r11.u64 | 84;
loc_823D72B4:
	// li r27,1
	ctx.r27.s64 = 1;
loc_823D72B8:
	// stw r10,44(r20)
	PPC_STORE_U32(ctx.r20.u32 + 44, ctx.r10.u32);
loc_823D72BC:
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x823d72cc
	if (!ctx.cr6.eq) goto loc_823D72CC;
	// lwz r11,4(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// b 0x823d72d0
	goto loc_823D72D0;
loc_823D72CC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823D72D0:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// stw r11,32(r20)
	PPC_STORE_U32(ctx.r20.u32 + 32, ctx.r11.u32);
	// bne cr6,0x823d72e4
	if (!ctx.cr6.eq) goto loc_823D72E4;
	// lwz r11,8(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// b 0x823d72e8
	goto loc_823D72E8;
loc_823D72E4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_823D72E8:
	// stw r11,36(r20)
	PPC_STORE_U32(ctx.r20.u32 + 36, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r6,4(r23)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r6,1
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// ble cr6,0x823d7314
	if (!ctx.cr6.gt) goto loc_823D7314;
loc_823D7304:
	// rlwinm r30,r30,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r30,r6
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x823d7304
	if (ctx.cr6.lt) goto loc_823D7304;
loc_823D7314:
	// lwz r7,8(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r7,1
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 1, ctx.xer);
	// ble cr6,0x823d7334
	if (!ctx.cr6.gt) goto loc_823D7334;
loc_823D7324:
	// rlwinm r28,r28,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r28,r7
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x823d7324
	if (ctx.cr6.lt) goto loc_823D7324;
loc_823D7334:
	// lwz r8,0(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r8,10
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 10, ctx.xer);
	// blt cr6,0x823d734c
	if (ctx.cr6.lt) goto loc_823D734C;
	// cmpwi cr6,r8,12
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 12, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x823d7350
	if (!ctx.cr6.gt) goto loc_823D7350;
loc_823D734C:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_823D7350:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d7380
	if (!ctx.cr6.eq) goto loc_823D7380;
	// lwz r11,24(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bgt cr6,0x823d7380
	if (ctx.cr6.gt) goto loc_823D7380;
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823d7378
	if (!ctx.cr6.lt) goto loc_823D7378;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// b 0x823d7394
	goto loc_823D7394;
loc_823D7378:
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// b 0x823d7394
	goto loc_823D7394;
loc_823D7380:
	// lwz r11,24(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x823d7394
	if (ctx.cr6.lt) goto loc_823D7394;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_823D7394:
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
	// cmpwi cr6,r8,10
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 10, ctx.xer);
	// blt cr6,0x823d73ac
	if (ctx.cr6.lt) goto loc_823D73AC;
	// cmpwi cr6,r8,12
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 12, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x823d73b0
	if (!ctx.cr6.gt) goto loc_823D73B0;
loc_823D73AC:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_823D73B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d7590
	if (!ctx.cr6.eq) goto loc_823D7590;
	// cmplw cr6,r30,r6
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r6.u32, ctx.xer);
	// bne cr6,0x823d73dc
	if (!ctx.cr6.eq) goto loc_823D73DC;
	// cmplw cr6,r28,r7
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x823d73dc
	if (!ctx.cr6.eq) goto loc_823D73DC;
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// beq cr6,0x823d73dc
	if (ctx.cr6.eq) goto loc_823D73DC;
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// bne cr6,0x823d7590
	if (!ctx.cr6.eq) goto loc_823D7590;
loc_823D73DC:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x82454ff0
	ctx.lr = 0x823D73E4;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7428
	if (ctx.cr6.eq) goto loc_823D7428;
	// lis r11,22087
	ctx.r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r9,r11,7817
	ctx.r9.u64 = ctx.r11.u64 | 7817;
	// ori r8,r10,9034
	ctx.r8.u64 = ctx.r10.u64 | 9034;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// lwz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r4,2
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// bne cr6,0x823d7414
	if (!ctx.cr6.eq) goto loc_823D7414;
	// li r4,1
	ctx.r4.s64 = 1;
loc_823D7414:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82455e78
	ctx.lr = 0x823D7420;
	sub_82455E78(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x823d742c
	goto loc_823D742C;
loc_823D7428:
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_823D742C:
	// mr r21,r31
	ctx.r21.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823d7590
	if (ctx.cr6.eq) goto loc_823D7590;
	// lwz r8,4(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// cmplw cr6,r30,r8
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x823d7500
	if (!ctx.cr6.eq) goto loc_823D7500;
	// lwz r11,8(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// cmplw cr6,r28,r11
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x823d7500
	if (!ctx.cr6.eq) goto loc_823D7500;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x823d74e0
	if (!ctx.cr6.eq) goto loc_823D74E0;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x823d7524
	if (ctx.cr6.eq) goto loc_823D7524;
	// addi r6,r31,16
	ctx.r6.s64 = ctx.r31.s64 + 16;
	// li r5,255
	ctx.r5.s64 = 255;
loc_823D7470:
	// lwz r10,12(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// lwz r8,12(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lwz r11,16(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 16);
	// mullw r10,r7,r10
	ctx.r10.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// lwz r9,16(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// mullw r8,r8,r7
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r8,r9
	ctx.r11.u64 = ctx.r8.u64 + ctx.r9.u64;
	// beq cr6,0x823d74d0
	if (ctx.cr6.eq) goto loc_823D74D0;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
loc_823D74A4:
	// lbz r8,-2(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + -2);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stb r8,-2(r11)
	PPC_STORE_U8(ctx.r11.u32 + -2, ctx.r8.u8);
	// lbz r4,-1(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + -1);
	// stb r4,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r4.u8);
	// lbz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// stb r3,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r3.u8);
	// stb r5,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r5.u8);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x823d74a4
	if (!ctx.cr0.eq) goto loc_823D74A4;
loc_823D74D0:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplw cr6,r7,r28
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x823d7470
	if (ctx.cr6.lt) goto loc_823D7470;
	// b 0x823d7524
	goto loc_823D7524;
loc_823D74E0:
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x823d7524
	if (!ctx.cr6.eq) goto loc_823D7524;
	// lwz r10,12(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// lwz r4,16(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 16);
	// mullw r5,r10,r11
	ctx.r5.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x82424c40
	ctx.lr = 0x823D74FC;
	sub_82424C40(ctx, base);
	// b 0x823d7524
	goto loc_823D7524;
loc_823D7500:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r10,12(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r9,8(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// lwz r7,16(r23)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r23.u32 + 16);
	// lwz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// bl 0x823d6cb8
	ctx.lr = 0x823D7524;
	sub_823D6CB8(ctx, base);
loc_823D7524:
	// lwz r11,24(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// ble cr6,0x823d7534
	if (!ctx.cr6.gt) goto loc_823D7534;
	// li r29,1
	ctx.r29.s64 = 1;
loc_823D7534:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r8,r31,16
	ctx.r8.s64 = ctx.r31.s64 + 16;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x823d7590
	if (!ctx.cr6.eq) goto loc_823D7590;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x823d758c
	if (ctx.cr6.eq) goto loc_823D758C;
loc_823D7550:
	// lwz r10,12(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// lwz r11,16(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// beq cr6,0x823d7580
	if (ctx.cr6.eq) goto loc_823D7580;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823D756C:
	// lwbrx r7,0,r11
	ctx.r7.u64 = __builtin_bswap32(PPC_LOAD_U32(ctx.r11.u32));
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r7,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bne 0x823d756c
	if (!ctx.cr0.eq) goto loc_823D756C;
loc_823D7580:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r28
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r28.u32, ctx.xer);
	// blt cr6,0x823d7550
	if (ctx.cr6.lt) goto loc_823D7550;
loc_823D758C:
	// li r27,4
	ctx.r27.s64 = 4;
loc_823D7590:
	// lwz r11,24(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bgt cr6,0x823d75ac
	if (ctx.cr6.gt) goto loc_823D75AC;
	// cmplwi cr6,r27,1
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 1, ctx.xer);
	// beq cr6,0x823d75ac
	if (ctx.cr6.eq) goto loc_823D75AC;
	// li r24,1
	ctx.r24.s64 = 1;
	// b 0x823d75c0
	goto loc_823D75C0;
loc_823D75AC:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// li r24,1
	ctx.r24.s64 = 1;
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x823d75c0
	if (ctx.cr6.lt) goto loc_823D75C0;
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
loc_823D75C0:
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r8,44(r20)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r20.u32 + 44);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x820e1d88
	ctx.lr = 0x823D75E4;
	sub_820E1D88(ctx, base);
	// stw r3,0(r18)
	PPC_STORE_U32(ctx.r18.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823d7624
	if (!ctx.cr6.eq) goto loc_823D7624;
	// stw r22,36(r20)
	PPC_STORE_U32(ctx.r20.u32 + 36, ctx.r22.u32);
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
loc_823D75F8:
	// stw r22,32(r20)
	PPC_STORE_U32(ctx.r20.u32 + 32, ctx.r22.u32);
	// beq cr6,0x823d7618
	if (ctx.cr6.eq) goto loc_823D7618;
	// lwz r11,8(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D7618;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_823D7618:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
loc_823D7624:
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r3,10
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 10, ctx.xer);
	// blt cr6,0x823d763c
	if (ctx.cr6.lt) goto loc_823D763C;
	// cmpwi cr6,r3,12
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 12, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x823d7640
	if (!ctx.cr6.gt) goto loc_823D7640;
loc_823D763C:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_823D7640:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d7790
	if (!ctx.cr6.eq) goto loc_823D7790;
	// lwz r11,24(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bgt cr6,0x823d7790
	if (ctx.cr6.gt) goto loc_823D7790;
	// cmplwi cr6,r27,1
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 1, ctx.xer);
	// bne cr6,0x823d7698
	if (!ctx.cr6.eq) goto loc_823D7698;
	// cmplwi cr6,r24,1
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 1, ctx.xer);
	// ble cr6,0x823d7698
	if (!ctx.cr6.gt) goto loc_823D7698;
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// bne cr6,0x823d76a0
	if (!ctx.cr6.eq) goto loc_823D76A0;
	// lwz r5,8(r23)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// lwz r4,4(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// bl 0x82455fb0
	ctx.lr = 0x823D767C;
	sub_82455FB0(ctx, base);
	// lwz r11,12(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// lwz r10,8(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// lwz r4,16(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 16);
	// mullw r5,r11,r10
	ctx.r5.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82424c40
	ctx.lr = 0x823D7698;
	sub_82424C40(ctx, base);
loc_823D7698:
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x823d76a8
	if (ctx.cr6.eq) goto loc_823D76A8;
loc_823D76A0:
	// addi r29,r21,16
	ctx.r29.s64 = ctx.r21.s64 + 16;
	// b 0x823d76ac
	goto loc_823D76AC;
loc_823D76A8:
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
loc_823D76AC:
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// stw r28,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r28.u32);
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// stw r22,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r22.u32);
	// stw r22,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r22.u32);
	// beq cr6,0x823d78b4
	if (ctx.cr6.eq) goto loc_823D78B4;
	// li r26,-1
	ctx.r26.s64 = -1;
loc_823D76CC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// bl 0x820e1af0
	ctx.lr = 0x823D76D8;
	sub_820E1AF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x823d7778
	if (ctx.cr6.eq) goto loc_823D7778;
	// cmplwi cr6,r27,1
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 1, ctx.xer);
	// bne cr6,0x823d76fc
	if (!ctx.cr6.eq) goto loc_823D76FC;
	// lis r7,1168
	ctx.r7.s64 = 76546048;
	// lwz r8,152(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// ori r7,r7,2
	ctx.r7.u64 = ctx.r7.u64 | 2;
	// b 0x823d7708
	goto loc_823D7708;
loc_823D76FC:
	// lis r7,6688
	ctx.r7.s64 = 438304768;
	// lwz r8,12(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// ori r7,r7,134
	ctx.r7.u64 = ctx.r7.u64 | 134;
loc_823D7708:
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r6,16(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r22,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// bl 0x823e6958
	ctx.lr = 0x823D7738;
	sub_823E6958(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x820e5248
	ctx.lr = 0x823D7744;
	sub_820E5248(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x823d7778
	if (!ctx.cr6.eq) goto loc_823D7778;
	// addi r11,r24,-1
	ctx.r11.s64 = ctx.r24.s64 + -1;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x823d7768
	if (!ctx.cr6.lt) goto loc_823D7768;
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x823d6bb8
	ctx.lr = 0x823D7768;
	sub_823D6BB8(ctx, base);
loc_823D7768:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r24
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, ctx.xer);
	// blt cr6,0x823d76cc
	if (ctx.cr6.lt) goto loc_823D76CC;
	// b 0x823d78b4
	goto loc_823D78B4;
loc_823D7778:
	// lwz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// bl 0x820e5248
	ctx.lr = 0x823D7780;
	sub_820E5248(ctx, base);
	// stw r22,0(r18)
	PPC_STORE_U32(ctx.r18.u32 + 0, ctx.r22.u32);
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// stw r22,36(r20)
	PPC_STORE_U32(ctx.r20.u32 + 36, ctx.r22.u32);
	// b 0x823d75f8
	goto loc_823D75F8;
loc_823D7790:
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// addi r27,r21,16
	ctx.r27.s64 = ctx.r21.s64 + 16;
	// bne cr6,0x823d77a0
	if (!ctx.cr6.eq) goto loc_823D77A0;
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
loc_823D77A0:
	// lwz r11,44(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 44);
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// stw r28,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r28.u32);
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// stw r22,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r22.u32);
	// cmpw cr6,r11,r26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// stw r22,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r22.u32);
	// bne cr6,0x823d77cc
	if (!ctx.cr6.eq) goto loc_823D77CC;
	// lis r25,6688
	ctx.r25.s64 = 438304768;
	// ori r25,r25,134
	ctx.r25.u64 = ctx.r25.u64 | 134;
	// b 0x823d77dc
	goto loc_823D77DC;
loc_823D77CC:
	// cmpw cr6,r11,r19
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r19.s32, ctx.xer);
	// bne cr6,0x823d77dc
	if (!ctx.cr6.eq) goto loc_823D77DC;
	// lis r25,1168
	ctx.r25.s64 = 76546048;
	// ori r25,r25,2
	ctx.r25.u64 = ctx.r25.u64 | 2;
loc_823D77DC:
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x823d78b4
	if (ctx.cr6.eq) goto loc_823D78B4;
	// li r26,-1
	ctx.r26.s64 = -1;
loc_823D77EC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// bl 0x820e1af0
	ctx.lr = 0x823D77F8;
	sub_820E1AF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x823d7778
	if (ctx.cr6.eq) goto loc_823D7778;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,132
	ctx.r5.s64 = ctx.r1.s64 + 132;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824559a0
	ctx.lr = 0x823D781C;
	sub_824559A0(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r31,132(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// bl 0x823d6ac8
	ctx.lr = 0x823D7838;
	sub_823D6AC8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d7858
	if (ctx.cr6.eq) goto loc_823D7858;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82455908
	ctx.lr = 0x823D7854;
	sub_82455908(ctx, base);
	// b 0x823d785c
	goto loc_823D785C;
loc_823D7858:
	// bl 0x82455148
	ctx.lr = 0x823D785C;
	sub_82455148(ctx, base);
loc_823D785C:
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r22.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823e6958
	ctx.lr = 0x823D7894;
	sub_823E6958(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x820e5248
	ctx.lr = 0x823D78A0;
	sub_820E5248(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x823d7778
	if (!ctx.cr6.eq) goto loc_823D7778;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplw cr6,r28,r24
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r24.u32, ctx.xer);
	// blt cr6,0x823d77ec
	if (ctx.cr6.lt) goto loc_823D77EC;
loc_823D78B4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x823d6e98
	ctx.lr = 0x823D78C0;
	sub_823D6E98(ctx, base);
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x823d78f8
	if (ctx.cr6.eq) goto loc_823D78F8;
	// lwz r11,8(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D78E0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
loc_823D78EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x823d6e98
	ctx.lr = 0x823D78F8;
	sub_823D6E98(ctx, base);
loc_823D78F8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D7904"))) PPC_WEAK_FUNC(sub_823D7904);
PPC_FUNC_IMPL(__imp__sub_823D7904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D7908"))) PPC_WEAK_FUNC(sub_823D7908);
PPC_FUNC_IMPL(__imp__sub_823D7908) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x823D7910;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d79bc
	if (ctx.cr6.eq) goto loc_823D79BC;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d79bc
	if (ctx.cr6.eq) goto loc_823D79BC;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r29,r31,40
	ctx.r29.s64 = ctx.r31.s64 + 40;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7960
	if (ctx.cr6.eq) goto loc_823D7960;
	// bl 0x820e5248
	ctx.lr = 0x823D7954;
	sub_820E5248(ctx, base);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
loc_823D7960:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x823d7a00
	if (ctx.cr6.eq) goto loc_823D7A00;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,184(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// bl 0x823e8a78
	ctx.lr = 0x823D79AC;
	sub_823E8A78(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823d79c8
	if (ctx.cr6.eq) goto loc_823D79C8;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
loc_823D79BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_823D79C8:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// stw r27,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
	// stw r26,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r26.u32);
	// beq cr6,0x823d79e0
	if (ctx.cr6.eq) goto loc_823D79E0;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x823d7a00
	if (!ctx.cr6.eq) goto loc_823D7A00;
loc_823D79E0:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e1cb0
	ctx.lr = 0x823D79F0;
	sub_820E1CB0(ctx, base);
	// lwz r11,152(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r10,156(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
loc_823D7A00:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d6e98
	ctx.lr = 0x823D7A0C;
	sub_823D6E98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D7A18"))) PPC_WEAK_FUNC(sub_823D7A18);
PPC_FUNC_IMPL(__imp__sub_823D7A18) {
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
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r11,2,30,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d7a6c
	if (cr6.eq) goto loc_823D7A6C;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d7a58
	if (cr6.eq) goto loc_823D7A58;
	// clrlwi r9,r11,2
	ctx.r9.u64 = r11.u32 & 0x3FFFFFFF;
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823d7ad0
	if (cr6.lt) goto loc_823D7AD0;
loc_823D7A58:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d7a6c
	if (cr6.eq) goto loc_823D7A6C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823d7ad0
	if (cr6.eq) goto loc_823D7AD0;
loc_823D7A6C:
	// rlwinm r11,r11,0,0,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// or r10,r11,r4
	ctx.r10.u64 = r11.u64 | ctx.r4.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// bne cr6,0x823d7a9c
	if (!cr6.eq) goto loc_823D7A9C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7a90
	if (cr6.eq) goto loc_823D7A90;
	// bl 0x82455030
	ctx.lr = 0x823D7A90;
	sub_82455030(ctx, base);
loc_823D7A90:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x823d7ad0
	goto loc_823D7AD0;
loc_823D7A9C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7ab4
	if (cr6.eq) goto loc_823D7AB4;
	// rlwinm r4,r4,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82455010
	ctx.lr = 0x823D7AAC;
	sub_82455010(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// b 0x823d7ad0
	goto loc_823D7AD0;
loc_823D7AB4:
	// rlwinm r30,r4,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82454ff0
	ctx.lr = 0x823D7AC0;
	sub_82454FF0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// bl 0x825a8b10
	ctx.lr = 0x823D7AD0;
	sub_825A8B10(ctx, base);
loc_823D7AD0:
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

__attribute__((alias("__imp__sub_823D7AE8"))) PPC_WEAK_FUNC(sub_823D7AE8);
PPC_FUNC_IMPL(__imp__sub_823D7AE8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D7AF0"))) PPC_WEAK_FUNC(sub_823D7AF0);
PPC_FUNC_IMPL(__imp__sub_823D7AF0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D7AF8"))) PPC_WEAK_FUNC(sub_823D7AF8);
PPC_FUNC_IMPL(__imp__sub_823D7AF8) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r4,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r4.u32);
	// clrlwi r10,r11,2
	ctx.r10.u64 = r11.u32 & 0x3FFFFFFF;
	// bne cr6,0x823d7b80
	if (!cr6.eq) goto loc_823D7B80;
	// rlwinm r9,r11,2,30,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d7b4c
	if (cr6.eq) goto loc_823D7B4C;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x823d7b40
	if (cr6.eq) goto loc_823D7B40;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d7ba4
	if (!cr6.eq) goto loc_823D7BA4;
loc_823D7B40:
	// clrlwi r10,r9,31
	ctx.r10.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d7ba4
	if (!cr6.eq) goto loc_823D7BA4;
loc_823D7B4C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,0,0,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7b64
	if (cr6.eq) goto loc_823D7B64;
	// bl 0x82455030
	ctx.lr = 0x823D7B64;
	sub_82455030(ctx, base);
loc_823D7B64:
	// li r11,0
	r11.s64 = 0;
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
loc_823D7B80:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x823d7b94
	if (cr6.gt) goto loc_823D7B94;
	// rlwinm r11,r10,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// bgt cr6,0x823d7ba4
	if (cr6.gt) goto loc_823D7BA4;
loc_823D7B94:
	// rlwinm r11,r4,30,2,31
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r4,r11,r4
	ctx.r4.u64 = r11.u64 + ctx.r4.u64;
	// bl 0x823d7a18
	ctx.lr = 0x823D7BA4;
	sub_823D7A18(ctx, base);
loc_823D7BA4:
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

__attribute__((alias("__imp__sub_823D7BB8"))) PPC_WEAK_FUNC(sub_823D7BB8);
PPC_FUNC_IMPL(__imp__sub_823D7BB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	ctx.lr = 0x823D7BC0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7be8
	if (cr6.eq) goto loc_823D7BE8;
	// bl 0x820e5248
	ctx.lr = 0x823D7BDC;
	sub_820E5248(ctx, base);
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
loc_823D7BE8:
	// addi r29,r31,4
	r29.s64 = r31.s64 + 4;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
loc_823D7BF4:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r29
	reserved.u32 = *(uint32_t*)(base + r29.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r8,r11
	ctx.r10.u64 = ctx.r8.u64 + r11.u64;
	// stwcx. r10,0,r29
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r29.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823d7bf4
	if (!cr0.eq) goto loc_823D7BF4;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6e98
	ctx.lr = 0x823D7C1C;
	sub_823D6E98(ctx, base);
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823d7c4c
	if (cr6.eq) goto loc_823D7C4C;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rotlwi r9,r7,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r7,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
loc_823D7C4C:
	// li r11,-1
	r11.s64 = -1;
loc_823D7C50:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r29
	reserved.u32 = *(uint32_t*)(base + r29.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// stwcx. r9,0,r29
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r29.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823d7c50
	if (!cr0.eq) goto loc_823D7C50;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r7,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r7.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne 0x823d7c94
	if (!cr0.eq) goto loc_823D7C94;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D7C94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D7C94:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D7C9C"))) PPC_WEAK_FUNC(sub_823D7C9C);
PPC_FUNC_IMPL(__imp__sub_823D7C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D7CA0"))) PPC_WEAK_FUNC(sub_823D7CA0);
PPC_FUNC_IMPL(__imp__sub_823D7CA0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x823D7CA8;
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r19,0
	r19.s64 = 0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x823d7cd8
	if (!cr6.eq) goto loc_823D7CD8;
	// li r29,4
	r29.s64 = 4;
	// b 0x823d7cf8
	goto loc_823D7CF8;
loc_823D7CD8:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x823d7cec
	if (!cr6.eq) goto loc_823D7CEC;
	// li r19,1
	r19.s64 = 1;
	// li r29,4
	r29.s64 = 4;
	// b 0x823d7cf8
	goto loc_823D7CF8;
loc_823D7CEC:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// bne cr6,0x823d7f18
	if (!cr6.eq) goto loc_823D7F18;
	// li r29,1
	r29.s64 = 1;
loc_823D7CF8:
	// lwz r11,40(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d7d18
	if (!cr6.eq) goto loc_823D7D18;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x823d6f50
	ctx.lr = 0x823D7D0C;
	sub_823D6F50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d7f18
	if (cr6.eq) goto loc_823D7F18;
loc_823D7D18:
	// lwz r11,28(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + 28);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 184);
	// bl 0x820e2150
	ctx.lr = 0x823D7D34;
	sub_820E2150(ctx, base);
	// lwz r10,28(r21)
	ctx.r10.u64 = PPC_LOAD_U32(r21.u32 + 28);
	// lis r6,16384
	ctx.r6.s64 = 1073741824;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 184);
	// bl 0x820e2150
	ctx.lr = 0x823D7D4C;
	sub_820E2150(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x823d7f18
	if (!cr6.gt) goto loc_823D7F18;
	// addi r22,r28,16
	r22.s64 = r28.s64 + 16;
	// mr r18,r30
	r18.u64 = r30.u64;
	// li r25,255
	r25.s64 = 255;
loc_823D7D60:
	// lwz r9,28(r21)
	ctx.r9.u64 = PPC_LOAD_U32(r21.u32 + 28);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r11,-16(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + -16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r10,-12(r22)
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + -12);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r8,0(r22)
	ctx.r8.u64 = PPC_LOAD_U32(r22.u32 + 0);
	// lwz r27,-8(r22)
	r27.u64 = PPC_LOAD_U32(r22.u32 + -8);
	// lwz r7,4(r22)
	ctx.r7.u64 = PPC_LOAD_U32(r22.u32 + 4);
	// lwz r24,-4(r22)
	r24.u64 = PPC_LOAD_U32(r22.u32 + -4);
	// subf r28,r27,r8
	r28.s64 = ctx.r8.s64 - r27.s64;
	// lwz r9,36(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// subf r23,r24,r7
	r23.s64 = ctx.r7.s64 - r24.s64;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// add r10,r23,r10
	ctx.r10.u64 = r23.u64 + ctx.r10.u64;
	// lwz r3,40(r21)
	ctx.r3.u64 = PPC_LOAD_U32(r21.u32 + 40);
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// addi r11,r10,-1
	r11.s64 = ctx.r10.s64 + -1;
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// rlwinm r7,r9,11,19,19
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 11) & 0x1000;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// bl 0x820e1bc0
	ctx.lr = 0x823D7DC0;
	sub_820E1BC0(ctx, base);
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, ctx.xer);
	// beq cr6,0x823d7eb0
	if (cr6.eq) goto loc_823D7EB0;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x823d7eb0
	if (!cr6.eq) goto loc_823D7EB0;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// ble cr6,0x823d7f00
	if (!cr6.gt) goto loc_823D7F00;
loc_823D7DE4:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// ble cr6,0x823d7ea0
	if (!cr6.gt) goto loc_823D7EA0;
	// rlwinm r10,r27,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r24,r9
	ctx.r6.u64 = r24.u64 + ctx.r9.u64;
	// li r11,0
	r11.s64 = 0;
	// add r10,r27,r10
	ctx.r10.u64 = r27.u64 + ctx.r10.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
loc_823D7E00:
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mullw r4,r6,r4
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r4.s32);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r4,r4,r5
	ctx.r4.u64 = ctx.r4.u64 + ctx.r5.u64;
	// mullw r5,r3,r9
	ctx.r5.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r9.s32);
	// lbzx r3,r4,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// stbx r3,r5,r8
	PPC_STORE_U8(ctx.r5.u32 + ctx.r8.u32, ctx.r3.u8);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mullw r4,r6,r4
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r4.s32);
	// mullw r5,r5,r9
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// add r3,r4,r10
	ctx.r3.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r5,r5,r8
	ctx.r5.u64 = ctx.r5.u64 + ctx.r8.u64;
	// lbz r4,1(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// stb r4,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r4.u8);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mullw r4,r6,r4
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r4.s32);
	// mullw r5,r5,r9
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// add r3,r4,r10
	ctx.r3.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r5,r5,r8
	ctx.r5.u64 = ctx.r5.u64 + ctx.r8.u64;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// lbz r4,2(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// stb r4,2(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2, ctx.r4.u8);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mullw r5,r3,r9
	ctx.r5.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r9.s32);
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// add r5,r5,r8
	ctx.r5.u64 = ctx.r5.u64 + ctx.r8.u64;
	// stb r25,3(r5)
	PPC_STORE_U8(ctx.r5.u32 + 3, r25.u8);
	// bne 0x823d7e00
	if (!cr0.eq) goto loc_823D7E00;
loc_823D7EA0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r23
	cr6.compare<int32_t>(ctx.r9.s32, r23.s32, ctx.xer);
	// blt cr6,0x823d7de4
	if (cr6.lt) goto loc_823D7DE4;
	// b 0x823d7f00
	goto loc_823D7F00;
loc_823D7EB0:
	// lwz r26,84(r1)
	r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// ble cr6,0x823d7f00
	if (!cr6.gt) goto loc_823D7F00;
	// mullw r28,r28,r29
	r28.s64 = int64_t(r28.s32) * int64_t(r29.s32);
	// mullw r27,r27,r29
	r27.s64 = int64_t(r27.s32) * int64_t(r29.s32);
loc_823D7EC8:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// add r10,r30,r24
	ctx.r10.u64 = r30.u64 + r24.u64;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mullw r10,r10,r11
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// mullw r11,r30,r8
	r11.s64 = int64_t(r30.s32) * int64_t(ctx.r8.s32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r3,r11,r26
	ctx.r3.u64 = r11.u64 + r26.u64;
	// add r4,r10,r27
	ctx.r4.u64 = ctx.r10.u64 + r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x823D7EF4;
	sub_825A8C70(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(r30.s32, r23.s32, ctx.xer);
	// blt cr6,0x823d7ec8
	if (cr6.lt) goto loc_823D7EC8;
loc_823D7F00:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r3,40(r21)
	ctx.r3.u64 = PPC_LOAD_U32(r21.u32 + 40);
	// bl 0x820e1be0
	ctx.lr = 0x823D7F0C;
	sub_820E1BE0(ctx, base);
	// addic. r18,r18,-1
	xer.ca = r18.u32 > 0;
	r18.s64 = r18.s64 + -1;
	cr0.compare<int32_t>(r18.s32, 0, ctx.xer);
	// addi r22,r22,24
	r22.s64 = r22.s64 + 24;
	// bne 0x823d7d60
	if (!cr0.eq) goto loc_823D7D60;
loc_823D7F18:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_823D7F20"))) PPC_WEAK_FUNC(sub_823D7F20);
PPC_FUNC_IMPL(__imp__sub_823D7F20) {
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
	// li r30,0
	r30.s64 = 0;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r30,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r30.u32);
	// rlwinm r10,r11,2,30,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823d7f74
	if (cr6.eq) goto loc_823D7F74;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d7f68
	if (cr6.eq) goto loc_823D7F68;
	// clrlwi r9,r11,2
	ctx.r9.u64 = r11.u32 & 0x3FFFFFFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d7f90
	if (!cr6.eq) goto loc_823D7F90;
loc_823D7F68:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d7f90
	if (!cr6.eq) goto loc_823D7F90;
loc_823D7F74:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,0,0,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d7f8c
	if (cr6.eq) goto loc_823D7F8C;
	// bl 0x82455030
	ctx.lr = 0x823D7F8C;
	sub_82455030(ctx, base);
loc_823D7F8C:
	// stw r30,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r30.u32);
loc_823D7F90:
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

__attribute__((alias("__imp__sub_823D7FA8"))) PPC_WEAK_FUNC(sub_823D7FA8);
PPC_FUNC_IMPL(__imp__sub_823D7FA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	ctx.lr = 0x823D7FB0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r26,4(r30)
	r26.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// stw r27,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r27.u32);
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, ctx.xer);
	// bge cr6,0x823d8040
	if (!cr6.lt) goto loc_823D8040;
	// rlwinm r31,r27,2,0,29
	r31.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r29,r27,r26
	r29.s64 = r26.s64 - r27.s64;
	// li r28,-1
	r28.s64 = -1;
loc_823D7FD8:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8034
	if (cr6.eq) goto loc_823D8034;
	// addi r8,r3,4
	ctx.r8.s64 = ctx.r3.s64 + 4;
loc_823D7FEC:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r28,r11
	ctx.r10.u64 = r28.u64 + r11.u64;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823d7fec
	if (!cr0.eq) goto loc_823D7FEC;
	// mr r11,r11
	r11.u64 = r11.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r7,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r7.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne 0x823d8034
	if (!cr0.eq) goto loc_823D8034;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8034
	if (cr6.eq) goto loc_823D8034;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D8034;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D8034:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x823d7fd8
	if (!cr0.eq) goto loc_823D7FD8;
loc_823D8040:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// clrlwi r10,r11,2
	ctx.r10.u64 = r11.u32 & 0x3FFFFFFF;
	// bne cr6,0x823d80a0
	if (!cr6.eq) goto loc_823D80A0;
	// rlwinm r9,r11,2,30,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823d8080
	if (cr6.eq) goto loc_823D8080;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x823d8074
	if (cr6.eq) goto loc_823D8074;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d80c8
	if (!cr6.eq) goto loc_823D80C8;
loc_823D8074:
	// clrlwi r10,r9,31
	ctx.r10.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d80c8
	if (!cr6.eq) goto loc_823D80C8;
loc_823D8080:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,0,0,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// stw r11,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8098
	if (cr6.eq) goto loc_823D8098;
	// bl 0x82455030
	ctx.lr = 0x823D8098;
	sub_82455030(ctx, base);
loc_823D8098:
	// stw r31,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r31.u32);
	// b 0x823d80c8
	goto loc_823D80C8;
loc_823D80A0:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x823d80b8
	if (cr6.gt) goto loc_823D80B8;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x823d80c8
	if (cr6.gt) goto loc_823D80C8;
loc_823D80B8:
	// rlwinm r10,r11,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x823d7a18
	ctx.lr = 0x823D80C8;
	sub_823D7A18(ctx, base);
loc_823D80C8:
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(r26.u32, r27.u32, ctx.xer);
	// bge cr6,0x823d80f4
	if (!cr6.lt) goto loc_823D80F4;
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r9,r26,r27
	ctx.r9.s64 = r27.s64 - r26.s64;
loc_823D80D8:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x823d80e8
	if (cr0.eq) goto loc_823D80E8;
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
loc_823D80E8:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x823d80d8
	if (!cr0.eq) goto loc_823D80D8;
loc_823D80F4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_823D80FC"))) PPC_WEAK_FUNC(sub_823D80FC);
PPC_FUNC_IMPL(__imp__sub_823D80FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8100"))) PPC_WEAK_FUNC(sub_823D8100);
PPC_FUNC_IMPL(__imp__sub_823D8100) {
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
	ctx.lr = 0x823D8108;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x823d8154
	if (cr6.eq) goto loc_823D8154;
	// addi r30,r31,8592
	r30.s64 = r31.s64 + 8592;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825ce82c
	ctx.lr = 0x823D8128;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,8584(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8584);
	// addi r3,r31,8580
	ctx.r3.s64 = r31.s64 + 8580;
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x823d7af8
	ctx.lr = 0x823D813C;
	sub_823D7AF8(ctx, base);
	// lwz r10,8580(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8580);
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r28,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, r28.u32);
	// bl 0x825ce83c
	ctx.lr = 0x823D8154;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823D8154:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823D815C"))) PPC_WEAK_FUNC(sub_823D815C);
PPC_FUNC_IMPL(__imp__sub_823D815C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8160"))) PPC_WEAK_FUNC(sub_823D8160);
PPC_FUNC_IMPL(__imp__sub_823D8160) {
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
	ctx.lr = 0x823D8168;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r28,24(r29)
	r28.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x823d8220
	if (cr6.eq) goto loc_823D8220;
	// lbz r11,20(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d81f0
	if (!cr6.eq) goto loc_823D81F0;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82454ff0
	ctx.lr = 0x823D8194;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d81b4
	if (cr6.eq) goto loc_823D81B4;
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x823d81b8
	goto loc_823D81B8;
loc_823D81B4:
	// li r31,0
	r31.s64 = 0;
loc_823D81B8:
	// stw r31,24(r29)
	PPC_STORE_U32(r29.u32 + 24, r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x823d8224
	if (cr6.eq) goto loc_823D8224;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r11,1
	r30.s64 = r11.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x823d7af8
	ctx.lr = 0x823D81D8;
	sub_823D7AF8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stw r28,-4(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4, r28.u32);
	// stb r9,20(r29)
	PPC_STORE_U8(r29.u32 + 20, ctx.r9.u8);
loc_823D81F0:
	// lwz r30,24(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823d7af8
	ctx.lr = 0x823D8208;
	sub_823D7AF8(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r27,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D8220:
	// stw r27,24(r29)
	PPC_STORE_U32(r29.u32 + 24, r27.u32);
loc_823D8224:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D822C"))) PPC_WEAK_FUNC(sub_823D822C);
PPC_FUNC_IMPL(__imp__sub_823D822C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8230"))) PPC_WEAK_FUNC(sub_823D8230);
PPC_FUNC_IMPL(__imp__sub_823D8230) {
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
	ctx.lr = 0x823D8238;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lbz r11,20(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8330
	if (cr6.eq) goto loc_823D8330;
	// lwz r31,24(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 24);
	// li r29,0
	r29.s64 = 0;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x823d8344
	if (!cr6.gt) goto loc_823D8344;
	// li r30,0
	r30.s64 = 0;
loc_823D8268:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, ctx.xer);
	// bne cr6,0x823d82c8
	if (!cr6.eq) goto loc_823D82C8;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x823d8290
	if (!cr6.eq) goto loc_823D8290;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823D828C;
	sub_823D7F20(ctx, base);
	// b 0x823d82b8
	goto loc_823D82B8;
loc_823D8290:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
	// add r3,r30,r10
	ctx.r3.u64 = r30.u64 + ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8bb0
	ctx.lr = 0x823D82AC;
	sub_825A8BB0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
loc_823D82B8:
	// lwz r31,24(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 24);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// beq cr6,0x823d82e8
	if (cr6.eq) goto loc_823D82E8;
loc_823D82C8:
	// lwz r11,24(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 24);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823d8268
	if (cr6.lt) goto loc_823D8268;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D82E8:
	// lwz r31,24(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 24);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r30,0(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// beq cr6,0x823d831c
	if (cr6.eq) goto loc_823D831C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823D8304;
	sub_823D7F20(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8314
	if (cr6.eq) goto loc_823D8314;
	// bl 0x82455030
	ctx.lr = 0x823D8314;
	sub_82455030(ctx, base);
loc_823D8314:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82455030
	ctx.lr = 0x823D831C;
	sub_82455030(ctx, base);
loc_823D831C:
	// li r11,0
	r11.s64 = 0;
	// stw r30,24(r28)
	PPC_STORE_U32(r28.u32 + 24, r30.u32);
	// stb r11,20(r28)
	PPC_STORE_U8(r28.u32 + 20, r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D8330:
	// lwz r11,24(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 24);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, ctx.xer);
	// bne cr6,0x823d8344
	if (!cr6.eq) goto loc_823D8344;
	// li r11,0
	r11.s64 = 0;
	// stw r11,24(r28)
	PPC_STORE_U32(r28.u32 + 24, r11.u32);
loc_823D8344:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D834C"))) PPC_WEAK_FUNC(sub_823D834C);
PPC_FUNC_IMPL(__imp__sub_823D834C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8350"))) PPC_WEAK_FUNC(sub_823D8350);
PPC_FUNC_IMPL(__imp__sub_823D8350) {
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
	ctx.lr = 0x823D8358;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r28,4(r29)
	r28.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x823d8420
	if (cr6.eq) goto loc_823D8420;
	// lbz r11,0(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d83e0
	if (!cr6.eq) goto loc_823D83E0;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82454ff0
	ctx.lr = 0x823D8384;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d83a4
	if (cr6.eq) goto loc_823D83A4;
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x823d83a8
	goto loc_823D83A8;
loc_823D83A4:
	// li r31,0
	r31.s64 = 0;
loc_823D83A8:
	// stw r31,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x823d8414
	if (cr6.eq) goto loc_823D8414;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r11,1
	r30.s64 = r11.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x823d7af8
	ctx.lr = 0x823D83C8;
	sub_823D7AF8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stw r28,-4(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4, r28.u32);
	// stb r9,0(r29)
	PPC_STORE_U8(r29.u32 + 0, ctx.r9.u8);
loc_823D83E0:
	// lwz r30,4(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823d7af8
	ctx.lr = 0x823D83F8;
	sub_823D7AF8(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r27,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D8414:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D8420:
	// stw r27,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r27.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D8430"))) PPC_WEAK_FUNC(sub_823D8430);
PPC_FUNC_IMPL(__imp__sub_823D8430) {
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
	ctx.lr = 0x823D8438;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8530
	if (cr6.eq) goto loc_823D8530;
	// lwz r31,4(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// li r29,0
	r29.s64 = 0;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x823d8544
	if (!cr6.gt) goto loc_823D8544;
	// li r30,0
	r30.s64 = 0;
loc_823D8468:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, ctx.xer);
	// bne cr6,0x823d84c8
	if (!cr6.eq) goto loc_823D84C8;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// bne cr6,0x823d8490
	if (!cr6.eq) goto loc_823D8490;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823D848C;
	sub_823D7F20(ctx, base);
	// b 0x823d84b8
	goto loc_823D84B8;
loc_823D8490:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// subf r11,r29,r11
	r11.s64 = r11.s64 - r29.s64;
	// add r3,r30,r10
	ctx.r3.u64 = r30.u64 + ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8bb0
	ctx.lr = 0x823D84AC;
	sub_825A8BB0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
loc_823D84B8:
	// lwz r31,4(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// beq cr6,0x823d84e8
	if (cr6.eq) goto loc_823D84E8;
loc_823D84C8:
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823d8468
	if (cr6.lt) goto loc_823D8468;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D84E8:
	// lwz r31,4(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r30,0(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// beq cr6,0x823d851c
	if (cr6.eq) goto loc_823D851C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823D8504;
	sub_823D7F20(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8514
	if (cr6.eq) goto loc_823D8514;
	// bl 0x82455030
	ctx.lr = 0x823D8514;
	sub_82455030(ctx, base);
loc_823D8514:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82455030
	ctx.lr = 0x823D851C;
	sub_82455030(ctx, base);
loc_823D851C:
	// li r11,0
	r11.s64 = 0;
	// stw r30,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r30.u32);
	// stb r11,0(r28)
	PPC_STORE_U8(r28.u32 + 0, r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_823D8530:
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, ctx.xer);
	// bne cr6,0x823d8544
	if (!cr6.eq) goto loc_823D8544;
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r11.u32);
loc_823D8544:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823D854C"))) PPC_WEAK_FUNC(sub_823D854C);
PPC_FUNC_IMPL(__imp__sub_823D854C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8550"))) PPC_WEAK_FUNC(sub_823D8550);
PPC_FUNC_IMPL(__imp__sub_823D8550) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r10,r11,2020
	ctx.r10.s64 = r11.s64 + 2020;
	// lwz r30,24(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x823d85ac
	if (cr6.eq) goto loc_823D85AC;
	// lbz r11,20(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d85ac
	if (cr6.eq) goto loc_823D85AC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823D8594;
	sub_823D7F20(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d85a4
	if (cr6.eq) goto loc_823D85A4;
	// bl 0x82455030
	ctx.lr = 0x823D85A4;
	sub_82455030(ctx, base);
loc_823D85A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82455030
	ctx.lr = 0x823D85AC;
	sub_82455030(ctx, base);
loc_823D85AC:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d85e0
	if (cr6.eq) goto loc_823D85E0;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rotlwi r8,r11,0
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// stw r8,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r6,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r10.u32);
loc_823D85E0:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r10,r11,1848
	ctx.r10.s64 = r11.s64 + 1848;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_823D8604"))) PPC_WEAK_FUNC(sub_823D8604);
PPC_FUNC_IMPL(__imp__sub_823D8604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8608"))) PPC_WEAK_FUNC(sub_823D8608);
PPC_FUNC_IMPL(__imp__sub_823D8608) {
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
	ctx.lr = 0x823D8610;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82454c48
	ctx.lr = 0x823D861C;
	sub_82454C48(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r30,0
	r30.s64 = 0;
	// addi r10,r11,2064
	ctx.r10.s64 = r11.s64 + 2064;
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// stw r30,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r30.u32);
	// li r10,25
	ctx.r10.s64 = 25;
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
	// stw r30,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r30.u32);
	// stw r30,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823D8668:
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x823d8668
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823D8668;
	// addi r3,r31,204
	ctx.r3.s64 = r31.s64 + 204;
	// bl 0x8245f790
	ctx.lr = 0x823D867C;
	sub_8245F790(ctx, base);
	// addi r3,r31,228
	ctx.r3.s64 = r31.s64 + 228;
	// bl 0x8245f790
	ctx.lr = 0x823D8684;
	sub_8245F790(ctx, base);
	// addi r3,r31,252
	ctx.r3.s64 = r31.s64 + 252;
	// bl 0x8245f790
	ctx.lr = 0x823D868C;
	sub_8245F790(ctx, base);
	// addi r3,r31,276
	ctx.r3.s64 = r31.s64 + 276;
	// bl 0x824600f0
	ctx.lr = 0x823D8694;
	sub_824600F0(ctx, base);
	// addi r11,r31,308
	r11.s64 = r31.s64 + 308;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,308(r31)
	PPC_STORE_U32(r31.u32 + 308, r11.u32);
	// addi r3,r31,8592
	ctx.r3.s64 = r31.s64 + 8592;
	// stw r11,312(r31)
	PPC_STORE_U32(r31.u32 + 312, r11.u32);
	// stw r30,316(r31)
	PPC_STORE_U32(r31.u32 + 316, r30.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(r31.u32 + 320, r30.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(r31.u32 + 324, r30.u32);
	// stw r30,352(r31)
	PPC_STORE_U32(r31.u32 + 352, r30.u32);
	// stw r30,356(r31)
	PPC_STORE_U32(r31.u32 + 356, r30.u32);
	// stw r30,360(r31)
	PPC_STORE_U32(r31.u32 + 360, r30.u32);
	// stb r30,8560(r31)
	PPC_STORE_U8(r31.u32 + 8560, r30.u8);
	// stw r30,8564(r31)
	PPC_STORE_U32(r31.u32 + 8564, r30.u32);
	// stw r30,8568(r31)
	PPC_STORE_U32(r31.u32 + 8568, r30.u32);
	// stw r30,8572(r31)
	PPC_STORE_U32(r31.u32 + 8572, r30.u32);
	// stw r30,8576(r31)
	PPC_STORE_U32(r31.u32 + 8576, r30.u32);
	// stw r30,8580(r31)
	PPC_STORE_U32(r31.u32 + 8580, r30.u32);
	// stw r30,8584(r31)
	PPC_STORE_U32(r31.u32 + 8584, r30.u32);
	// stw r30,8588(r31)
	PPC_STORE_U32(r31.u32 + 8588, r30.u32);
	// bl 0x82451740
	ctx.lr = 0x823D86E4;
	sub_82451740(ctx, base);
	// addi r29,r31,8620
	r29.s64 = r31.s64 + 8620;
	// li r28,1
	r28.s64 = 1;
loc_823D86EC:
	// addi r3,r29,12
	ctx.r3.s64 = r29.s64 + 12;
	// bl 0x824600f0
	ctx.lr = 0x823D86F4;
	sub_824600F0(ctx, base);
	// addi r3,r29,48
	ctx.r3.s64 = r29.s64 + 48;
	// bl 0x8245f790
	ctx.lr = 0x823D86FC;
	sub_8245F790(ctx, base);
	// addi r3,r29,84
	ctx.r3.s64 = r29.s64 + 84;
	// bl 0x8245f790
	ctx.lr = 0x823D8704;
	sub_8245F790(ctx, base);
	// stw r30,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r30.u32);
	// stw r30,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r30.u32);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// stw r30,44(r29)
	PPC_STORE_U32(r29.u32 + 44, r30.u32);
	// stw r30,80(r29)
	PPC_STORE_U32(r29.u32 + 80, r30.u32);
	// addi r29,r29,116
	r29.s64 = r29.s64 + 116;
	// bge 0x823d86ec
	if (!cr0.lt) goto loc_823D86EC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6b38
	ctx.lr = 0x823D8728;
	sub_823D6B38(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823D8734"))) PPC_WEAK_FUNC(sub_823D8734);
PPC_FUNC_IMPL(__imp__sub_823D8734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8738"))) PPC_WEAK_FUNC(sub_823D8738);
PPC_FUNC_IMPL(__imp__sub_823D8738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwz r3,184(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r9,r4,1
	ctx.r9.s64 = ctx.r4.s64 + 1;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r8,r4,30,2,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// lfs f0,-9116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	f0.f64 = double(temp.f32);
	// rlwinm r7,r9,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f5,f12,f0
	ctx.f5.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f10,28(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f3,f11,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f2,f10,f0
	ctx.f2.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// subf r5,r8,r7
	ctx.r5.s64 = ctx.r7.s64 - ctx.r8.s64;
	// lfs f6,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// rldicr r11,r6,63,63
	r11.u64 = __builtin_rotateleft64(ctx.r6.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// clrldi r10,r5,32
	ctx.r10.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// srad r9,r11,r10
	temp.u64 = ctx.r10.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (r11.s64 < 0) & (((r11.s64 >> temp.u64) << temp.u64) != r11.s64);
	ctx.r9.s64 = r11.s64 >> temp.u64;
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f2,108(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// srd r7,r9,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r9.u64 >> (ctx.r8.u8 & 0x7F));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x820e2d70
	ctx.lr = 0x823D87D8;
	sub_820E2D70(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D87E8"))) PPC_WEAK_FUNC(sub_823D87E8);
PPC_FUNC_IMPL(__imp__sub_823D87E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,252(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 252, temp.u32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,256(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 256, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,260(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 260, temp.u32);
	// lfs f11,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,264(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 264, temp.u32);
	// lfs f10,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,268(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 268, temp.u32);
	// lfs f9,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,272(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 272, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D881C"))) PPC_WEAK_FUNC(sub_823D881C);
PPC_FUNC_IMPL(__imp__sub_823D881C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8820"))) PPC_WEAK_FUNC(sub_823D8820);
PPC_FUNC_IMPL(__imp__sub_823D8820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,204(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 204, temp.u32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,208(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,212(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 212, temp.u32);
	// lfs f11,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,216(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 216, temp.u32);
	// lfs f10,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,220(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 220, temp.u32);
	// lfs f9,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,224(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 224, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8854"))) PPC_WEAK_FUNC(sub_823D8854);
PPC_FUNC_IMPL(__imp__sub_823D8854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8858"))) PPC_WEAK_FUNC(sub_823D8858);
PPC_FUNC_IMPL(__imp__sub_823D8858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addi r10,r3,276
	ctx.r10.s64 = ctx.r3.s64 + 276;
	// li r9,8
	ctx.r9.s64 = 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_823D8868:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x823d8868
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823D8868;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8880"))) PPC_WEAK_FUNC(sub_823D8880);
PPC_FUNC_IMPL(__imp__sub_823D8880) {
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
	ctx.lr = 0x823D8888;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,15
	cr6.compare<uint32_t>(r30.u32, 15, ctx.xer);
	// blt cr6,0x823d88a0
	if (cr6.lt) goto loc_823D88A0;
	// li r30,0
	r30.s64 = 0;
loc_823D88A0:
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8984
	if (cr6.eq) goto loc_823D8984;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x823d893c
	if (cr6.eq) goto loc_823D893C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e8540
	ctx.lr = 0x823D88C4;
	sub_820E8540(ctx, base);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// add r9,r30,r11
	ctx.r9.u64 = r30.u64 + r11.u64;
	// addi r30,r10,-16
	r30.s64 = ctx.r10.s64 + -16;
	// rlwinm r29,r9,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r29,r30
	r11.u64 = r29.u64 + r30.u64;
	// lwzx r4,r29,r30
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + r30.u32);
	// bl 0x820e8240
	ctx.lr = 0x823D88E8;
	sub_820E8240(ctx, base);
	// lwzx r4,r29,r30
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e83f0
	ctx.lr = 0x823D88F4;
	sub_820E83F0(ctx, base);
	// addi r8,r30,4
	ctx.r8.s64 = r30.s64 + 4;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r4,r29,r8
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + ctx.r8.u32);
	// bl 0x820e82d0
	ctx.lr = 0x823D8904;
	sub_820E82D0(ctx, base);
	// addi r7,r30,8
	ctx.r7.s64 = r30.s64 + 8;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r4,r29,r7
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + ctx.r7.u32);
	// bl 0x820e8360
	ctx.lr = 0x823D8914;
	sub_820E8360(ctx, base);
	// addi r6,r30,12
	ctx.r6.s64 = r30.s64 + 12;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r4,r29,r6
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + ctx.r6.u32);
	// bl 0x820e8460
	ctx.lr = 0x823D8924;
	sub_820E8460(ctx, base);
	// addi r5,r30,16
	ctx.r5.s64 = r30.s64 + 16;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r4,r29,r5
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + ctx.r5.u32);
	// bl 0x820e84d0
	ctx.lr = 0x823D8934;
	sub_820E84D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_823D893C:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// add r9,r30,r11
	ctx.r9.u64 = r30.u64 + r11.u64;
	// addi r30,r10,-200
	r30.s64 = ctx.r10.s64 + -200;
	// rlwinm r29,r9,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r29,r30
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + r30.u32);
	// bl 0x820e8240
	ctx.lr = 0x823D8958;
	sub_820E8240(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8540
	ctx.lr = 0x823D8964;
	sub_820E8540(ctx, base);
	// addi r8,r30,4
	ctx.r8.s64 = r30.s64 + 4;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r4,r29,r8
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + ctx.r8.u32);
	// bl 0x820e82d0
	ctx.lr = 0x823D8974;
	sub_820E82D0(ctx, base);
	// addi r7,r30,8
	ctx.r7.s64 = r30.s64 + 8;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r4,r29,r7
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + ctx.r7.u32);
	// bl 0x820e8360
	ctx.lr = 0x823D8984;
	sub_820E8360(ctx, base);
loc_823D8984:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D898C"))) PPC_WEAK_FUNC(sub_823D898C);
PPC_FUNC_IMPL(__imp__sub_823D898C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8990"))) PPC_WEAK_FUNC(sub_823D8990);
PPC_FUNC_IMPL(__imp__sub_823D8990) {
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
	// lwz r11,344(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 344);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(r11.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x823d8a04
	if (cr6.eq) goto loc_823D8A04;
	// stw r4,344(r31)
	PPC_STORE_U32(r31.u32 + 344, ctx.r4.u32);
	// cntlzw r11,r4
	r11.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	r30.u64 = ctx.r10.u64 ^ 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x820e99d0
	ctx.lr = 0x823D89D4;
	sub_820E99D0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e9b78
	ctx.lr = 0x823D89E4;
	sub_820E9B78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e99d0
	ctx.lr = 0x823D89F4;
	sub_820E99D0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e9b78
	ctx.lr = 0x823D8A04;
	sub_820E9B78(ctx, base);
loc_823D8A04:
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

__attribute__((alias("__imp__sub_823D8A1C"))) PPC_WEAK_FUNC(sub_823D8A1C);
PPC_FUNC_IMPL(__imp__sub_823D8A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8A20"))) PPC_WEAK_FUNC(sub_823D8A20);
PPC_FUNC_IMPL(__imp__sub_823D8A20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lbz r7,2(r4)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lbz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r6,3(r4)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r9,1(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// lwz r11,348(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f11,-16(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r6,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r6.u64);
	// lfd f12,-8(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// std r9,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r9.u64);
	// lfd f10,-8(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// lfs f0,-9116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	f0.f64 = double(temp.f32);
	// fcfid f8,f11
	ctx.f8.f64 = double(ctx.f11.s64);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// fcfid f7,f13
	ctx.f7.f64 = double(ctx.f13.s64);
	// fcfid f6,f12
	ctx.f6.f64 = double(ctx.f12.s64);
	// frsp f5,f9
	ctx.f5.f64 = double(float(ctx.f9.f64));
	// frsp f4,f8
	ctx.f4.f64 = double(float(ctx.f8.f64));
	// frsp f3,f7
	ctx.f3.f64 = double(float(ctx.f7.f64));
	// frsp f2,f6
	ctx.f2.f64 = double(float(ctx.f6.f64));
	// fmuls f12,f5,f0
	ctx.f12.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f13,f4,f0
	ctx.f13.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f11,f3,f0
	ctx.f11.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f10,f2,f0
	ctx.f10.f64 = double(float(ctx.f2.f64 * f0.f64));
	// beq cr6,0x823d8aa0
	if (cr6.eq) goto loc_823D8AA0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x823d8ac0
	if (!cr6.eq) goto loc_823D8AC0;
loc_823D8AA0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fsubs f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fsubs f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 - f0.f64));
	// fmadds f12,f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + f0.f64));
	// fmadds f11,f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + f0.f64));
	// fmadds f10,f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 + f0.f64));
loc_823D8AC0:
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// li r12,1
	r12.s64 = 1;
	// rldicr r12,r12,63,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// stfs f12,6016(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 6016, temp.u32);
	// stfs f11,6020(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 6020, temp.u32);
	// stfs f10,6024(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 6024, temp.u32);
	// stfs f13,6028(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 6028, temp.u32);
	// ld r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 8);
	// or r9,r10,r12
	ctx.r9.u64 = ctx.r10.u64 | r12.u64;
	// std r9,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r9.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8AEC"))) PPC_WEAK_FUNC(sub_823D8AEC);
PPC_FUNC_IMPL(__imp__sub_823D8AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8AF0"))) PPC_WEAK_FUNC(sub_823D8AF0);
PPC_FUNC_IMPL(__imp__sub_823D8AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,8620(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8620, r11.u32);
	// stw r11,8664(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8664, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8B00"))) PPC_WEAK_FUNC(sub_823D8B00);
PPC_FUNC_IMPL(__imp__sub_823D8B00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,8736(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8736, r11.u32);
	// stw r11,8780(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8780, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8B10"))) PPC_WEAK_FUNC(sub_823D8B10);
PPC_FUNC_IMPL(__imp__sub_823D8B10) {
	PPC_FUNC_PROLOGUE();
	// stw r4,328(r3)
	PPC_STORE_U32(ctx.r3.u32 + 328, ctx.r4.u32);
	// stw r6,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r6.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8B1C"))) PPC_WEAK_FUNC(sub_823D8B1C);
PPC_FUNC_IMPL(__imp__sub_823D8B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8B20"))) PPC_WEAK_FUNC(sub_823D8B20);
PPC_FUNC_IMPL(__imp__sub_823D8B20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// stw r4,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r4.u32);
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// blt cr6,0x823d8b50
	if (cr6.lt) goto loc_823D8B50;
	// beq cr6,0x823d8b44
	if (cr6.eq) goto loc_823D8B44;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,6
	r11.s64 = 6;
	// stw r11,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, r11.u32);
	// blr 
	return;
loc_823D8B44:
	// li r11,1
	r11.s64 = 1;
	// stw r11,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, r11.u32);
	// blr 
	return;
loc_823D8B50:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8B5C"))) PPC_WEAK_FUNC(sub_823D8B5C);
PPC_FUNC_IMPL(__imp__sub_823D8B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8B60"))) PPC_WEAK_FUNC(sub_823D8B60);
PPC_FUNC_IMPL(__imp__sub_823D8B60) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x823D8B68;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8dc8
	if (cr6.eq) goto loc_823D8DC8;
	// lbz r11,189(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 189);
	// li r29,1
	r29.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d8c28
	if (!cr6.eq) goto loc_823D8C28;
	// lbz r11,188(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 188);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d8c1c
	if (!cr6.eq) goto loc_823D8C1C;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820ead88
	ctx.lr = 0x823D8BA4;
	sub_820EAD88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x823d8c10
	if (cr6.eq) goto loc_823D8C10;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x820e2010
	ctx.lr = 0x823D8BB8;
	sub_820E2010(ctx, base);
	// lis r10,11552
	ctx.r10.s64 = 757071872;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r10,r10,150
	ctx.r10.u64 = ctx.r10.u64 | 150;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x823d8bf0
	if (cr6.gt) goto loc_823D8BF0;
	// beq cr6,0x823d8c00
	if (cr6.eq) goto loc_823D8C00;
	// addis r11,r11,-6690
	r11.s64 = r11.s64 + -438435840;
	// addic. r11,r11,-151
	xer.ca = r11.u32 > 150;
	r11.s64 = r11.s64 + -151;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x823d8c00
	if (cr0.eq) goto loc_823D8C00;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, ctx.xer);
	// beq cr6,0x823d8c00
	if (cr6.eq) goto loc_823D8C00;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e5248
	ctx.lr = 0x823D8BEC;
	sub_820E5248(ctx, base);
	// b 0x823d8c18
	goto loc_823D8C18;
loc_823D8BF0:
	// lis r10,11552
	ctx.r10.s64 = 757071872;
	// ori r9,r10,406
	ctx.r9.u64 = ctx.r10.u64 | 406;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x823d8c04
	if (!cr6.eq) goto loc_823D8C04;
loc_823D8C00:
	// stb r29,189(r31)
	PPC_STORE_U8(r31.u32 + 189, r29.u8);
loc_823D8C04:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x820e5248
	ctx.lr = 0x823D8C0C;
	sub_820E5248(ctx, base);
	// b 0x823d8c18
	goto loc_823D8C18;
loc_823D8C10:
	// li r11,0
	r11.s64 = 0;
	// stb r11,189(r31)
	PPC_STORE_U8(r31.u32 + 189, r11.u8);
loc_823D8C18:
	// stb r29,188(r31)
	PPC_STORE_U8(r31.u32 + 188, r29.u8);
loc_823D8C1C:
	// lbz r11,189(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 189);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8dc8
	if (cr6.eq) goto loc_823D8DC8;
loc_823D8C28:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8de8
	ctx.lr = 0x823D8C34;
	sub_820E8DE8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e88e8
	ctx.lr = 0x823D8C40;
	sub_820E88E8(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b20
	ctx.lr = 0x823D8C4C;
	sub_820E8B20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8990
	ctx.lr = 0x823D8C58;
	sub_820E8990(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e89c8
	ctx.lr = 0x823D8C64;
	sub_820E89C8(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b80
	ctx.lr = 0x823D8C70;
	sub_820E8B80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a60
	ctx.lr = 0x823D8C7C;
	sub_820E8A60(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a98
	ctx.lr = 0x823D8C88;
	sub_820E8A98(ctx, base);
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, ctx.xer);
	// blt cr6,0x823d8d54
	if (cr6.lt) goto loc_823D8D54;
	// beq cr6,0x823d8cf8
	if (cr6.eq) goto loc_823D8CF8;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(r28.u32, 3, ctx.xer);
	// bge cr6,0x823d8dc8
	if (!cr6.lt) goto loc_823D8DC8;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// bl 0x820e8b00
	ctx.lr = 0x823D8CA8;
	sub_820E8B00(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8960
	ctx.lr = 0x823D8CB4;
	sub_820E8960(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a00
	ctx.lr = 0x823D8CC0;
	sub_820E8A00(ctx, base);
	// lwz r4,192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b60
	ctx.lr = 0x823D8CCC;
	sub_820E8B60(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a30
	ctx.lr = 0x823D8CD8;
	sub_820E8A30(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8ad0
	ctx.lr = 0x823D8CE4;
	sub_820E8AD0(ctx, base);
	// lwz r11,192(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,192(r31)
	PPC_STORE_U32(r31.u32 + 192, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
loc_823D8CF8:
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// bl 0x820e8b00
	ctx.lr = 0x823D8D04;
	sub_820E8B00(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8960
	ctx.lr = 0x823D8D10;
	sub_820E8960(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a00
	ctx.lr = 0x823D8D1C;
	sub_820E8A00(ctx, base);
	// lwz r4,192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b60
	ctx.lr = 0x823D8D28;
	sub_820E8B60(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a30
	ctx.lr = 0x823D8D34;
	sub_820E8A30(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8ad0
	ctx.lr = 0x823D8D40;
	sub_820E8AD0(ctx, base);
	// lwz r11,192(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,192(r31)
	PPC_STORE_U32(r31.u32 + 192, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
loc_823D8D54:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820ef208
	ctx.lr = 0x823D8D7C;
	sub_820EF208(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8960
	ctx.lr = 0x823D8D88;
	sub_820E8960(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a00
	ctx.lr = 0x823D8D94;
	sub_820E8A00(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b00
	ctx.lr = 0x823D8DA0;
	sub_820E8B00(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a30
	ctx.lr = 0x823D8DAC;
	sub_820E8A30(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8ad0
	ctx.lr = 0x823D8DB8;
	sub_820E8AD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b60
	ctx.lr = 0x823D8DC4;
	sub_820E8B60(ctx, base);
	// stw r29,192(r31)
	PPC_STORE_U32(r31.u32 + 192, r29.u32);
loc_823D8DC8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823D8DD0"))) PPC_WEAK_FUNC(sub_823D8DD0);
PPC_FUNC_IMPL(__imp__sub_823D8DD0) {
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
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8e68
	if (cr6.eq) goto loc_823D8E68;
	// lbz r11,189(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 189);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8e68
	if (cr6.eq) goto loc_823D8E68;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8de8
	ctx.lr = 0x823D8E08;
	sub_820E8DE8(ctx, base);
	// lwz r4,192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b00
	ctx.lr = 0x823D8E14;
	sub_820E8B00(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b20
	ctx.lr = 0x823D8E20;
	sub_820E8B20(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8960
	ctx.lr = 0x823D8E2C;
	sub_820E8960(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a00
	ctx.lr = 0x823D8E38;
	sub_820E8A00(ctx, base);
	// lwz r4,192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 192);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b60
	ctx.lr = 0x823D8E44;
	sub_820E8B60(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8b80
	ctx.lr = 0x823D8E50;
	sub_820E8B80(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8a30
	ctx.lr = 0x823D8E5C;
	sub_820E8A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8ad0
	ctx.lr = 0x823D8E68;
	sub_820E8AD0(ctx, base);
loc_823D8E68:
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

__attribute__((alias("__imp__sub_823D8E7C"))) PPC_WEAK_FUNC(sub_823D8E7C);
PPC_FUNC_IMPL(__imp__sub_823D8E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8E80"))) PPC_WEAK_FUNC(sub_823D8E80);
PPC_FUNC_IMPL(__imp__sub_823D8E80) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r10,189(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 189);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,184(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 184);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r10.u32);
	// b 0x820e88e8
	sub_820E88E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D8EB0"))) PPC_WEAK_FUNC(sub_823D8EB0);
PPC_FUNC_IMPL(__imp__sub_823D8EB0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8EB4"))) PPC_WEAK_FUNC(sub_823D8EB4);
PPC_FUNC_IMPL(__imp__sub_823D8EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8EB8"))) PPC_WEAK_FUNC(sub_823D8EB8);
PPC_FUNC_IMPL(__imp__sub_823D8EB8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823d8ed8
	if (cr6.eq) goto loc_823D8ED8;
	// lwz r11,316(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// stw r10,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// lwz r9,324(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
loc_823D8ED8:
	// clrlwi r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	r11.s64 = 0;
	// stw r11,316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 316, r11.u32);
	// stw r11,320(r3)
	PPC_STORE_U32(ctx.r3.u32 + 320, r11.u32);
	// stw r11,324(r3)
	PPC_STORE_U32(ctx.r3.u32 + 324, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8EF8"))) PPC_WEAK_FUNC(sub_823D8EF8);
PPC_FUNC_IMPL(__imp__sub_823D8EF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,16(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8F08"))) PPC_WEAK_FUNC(sub_823D8F08);
PPC_FUNC_IMPL(__imp__sub_823D8F08) {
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
	// lwz r11,184(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d8f38
	if (cr6.eq) goto loc_823D8F38;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x820eb7b8
	ctx.lr = 0x823D8F34;
	sub_820EB7B8(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_823D8F38:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8F48"))) PPC_WEAK_FUNC(sub_823D8F48);
PPC_FUNC_IMPL(__imp__sub_823D8F48) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,184(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D8F50"))) PPC_WEAK_FUNC(sub_823D8F50);
PPC_FUNC_IMPL(__imp__sub_823D8F50) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823d8f84
	if (!cr6.eq) goto loc_823D8F84;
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
loc_823D8F84:
	// addi r4,r11,364
	ctx.r4.s64 = r11.s64 + 364;
	// li r5,124
	ctx.r5.s64 = 124;
	// bl 0x825a8c70
	ctx.lr = 0x823D8F90;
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

__attribute__((alias("__imp__sub_823D8FA4"))) PPC_WEAK_FUNC(sub_823D8FA4);
PPC_FUNC_IMPL(__imp__sub_823D8FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D8FA8"))) PPC_WEAK_FUNC(sub_823D8FA8);
PPC_FUNC_IMPL(__imp__sub_823D8FA8) {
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
	ctx.lr = 0x823D8FB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,184(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 184);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d8fe4
	if (cr6.eq) goto loc_823D8FE4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e3340
	ctx.lr = 0x823D8FCC;
	sub_820E3340(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 184);
	// bl 0x820e2f98
	ctx.lr = 0x823D8FD8;
	sub_820E2F98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 184);
	// bl 0x820e3560
	ctx.lr = 0x823D8FE4;
	sub_820E3560(ctx, base);
loc_823D8FE4:
	// addi r31,r29,40
	r31.s64 = r29.s64 + 40;
	// li r30,5
	r30.s64 = 5;
	// li r28,0
	r28.s64 = 0;
loc_823D8FF0:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823d9010
	if (cr6.eq) goto loc_823D9010;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d900c
	if (cr6.eq) goto loc_823D900C;
	// bl 0x820e5248
	ctx.lr = 0x823D900C;
	sub_820E5248(ctx, base);
loc_823D900C:
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
loc_823D9010:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x823d8ff0
	if (!cr0.eq) goto loc_823D8FF0;
	// addi r31,r29,60
	r31.s64 = r29.s64 + 60;
	// li r30,6
	r30.s64 = 6;
loc_823D9024:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823d9044
	if (cr6.eq) goto loc_823D9044;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d9040
	if (cr6.eq) goto loc_823D9040;
	// bl 0x820e5248
	ctx.lr = 0x823D9040;
	sub_820E5248(ctx, base);
loc_823D9040:
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
loc_823D9044:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x823d9024
	if (!cr0.eq) goto loc_823D9024;
	// addi r31,r29,84
	r31.s64 = r29.s64 + 84;
	// li r30,25
	r30.s64 = 25;
loc_823D9058:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823d9078
	if (cr6.eq) goto loc_823D9078;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823d9074
	if (cr6.eq) goto loc_823D9074;
	// bl 0x820e5248
	ctx.lr = 0x823D9074;
	sub_820E5248(ctx, base);
loc_823D9074:
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
loc_823D9078:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x823d9058
	if (!cr0.eq) goto loc_823D9058;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823D908C"))) PPC_WEAK_FUNC(sub_823D908C);
PPC_FUNC_IMPL(__imp__sub_823D908C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D9090"))) PPC_WEAK_FUNC(sub_823D9090);
PPC_FUNC_IMPL(__imp__sub_823D9090) {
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
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x823d90c0
	if (cr6.eq) goto loc_823D90C0;
	// addi r30,r4,12
	r30.s64 = ctx.r4.s64 + 12;
loc_823D90C0:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// beq cr6,0x823d90e4
	if (cr6.eq) goto loc_823D90E4;
	// addi r11,r30,21
	r11.s64 = r30.s64 + 21;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// bl 0x820e2f98
	ctx.lr = 0x823D90E0;
	sub_820E2F98(ctx, base);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
loc_823D90E4:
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

__attribute__((alias("__imp__sub_823D90FC"))) PPC_WEAK_FUNC(sub_823D90FC);
PPC_FUNC_IMPL(__imp__sub_823D90FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D9100"))) PPC_WEAK_FUNC(sub_823D9100);
PPC_FUNC_IMPL(__imp__sub_823D9100) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d916c
	if (!cr6.eq) goto loc_823D916C;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x823d9160
	if (!cr6.eq) goto loc_823D9160;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x823d9160
	if (!cr6.eq) goto loc_823D9160;
	// addi r9,r3,12
	ctx.r9.s64 = ctx.r3.s64 + 12;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// li r9,8
	ctx.r9.s64 = 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_823D9134:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x823d9134
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823D9134;
	// li r11,0
	r11.s64 = 0;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// li r11,3
	r11.s64 = 3;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
loc_823D9160:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d916c
	if (!cr6.eq) goto loc_823D916C;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
loc_823D916C:
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r5,r3,12
	ctx.r5.s64 = ctx.r3.s64 + 12;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r9,r3,44
	ctx.r9.s64 = ctx.r3.s64 + 44;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// stw r8,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r8.u32);
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// li r8,8
	ctx.r8.s64 = 8;
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,56(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// lfs f11,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// lfs f10,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// lfs f9,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// lwz r5,28(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// stw r5,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r5.u32);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// stw r11,76(r3)
	PPC_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_823D91D8:
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x823d91d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823D91D8;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x823d9240
	if (cr6.eq) goto loc_823D9240;
	// lwz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r11,r3,80
	r11.s64 = ctx.r3.s64 + 80;
	// stw r10,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
	// lfs f0,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// lfs f13,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,88(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 88, temp.u32);
	// lfs f12,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,92(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 92, temp.u32);
	// lfs f11,16(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,96(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 96, temp.u32);
	// lfs f10,20(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,100(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 100, temp.u32);
	// lfs f9,24(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,104(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 104, temp.u32);
	// lwz r9,28(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 28);
	// stw r9,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r9.u32);
	// lwz r8,32(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 32);
	// stw r8,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r8.u32);
loc_823D9240:
	// li r11,3
	r11.s64 = 3;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D9250"))) PPC_WEAK_FUNC(sub_823D9250);
PPC_FUNC_IMPL(__imp__sub_823D9250) {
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
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,16(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823d9294
	if (!cr6.eq) goto loc_823D9294;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// oris r10,r11,4
	ctx.r10.u64 = r11.u64 | 262144;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_823D9294:
	// li r11,13068
	r11.s64 = 13068;
	// li r10,875
	ctx.r10.s64 = 875;
	// li r9,27
	ctx.r9.s64 = 27;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// lwz r8,36(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823d92c8
	if (cr6.eq) goto loc_823D92C8;
	// lis r11,4
	r11.s64 = 262144;
	// ori r10,r11,13068
	ctx.r10.u64 = r11.u64 | 13068;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_823D92C8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,184(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// bl 0x820eb7a0
	ctx.lr = 0x823D92D4;
	sub_820EB7A0(ctx, base);
	// lwz r11,168(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D92F4"))) PPC_WEAK_FUNC(sub_823D92F4);
PPC_FUNC_IMPL(__imp__sub_823D92F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D92F8"))) PPC_WEAK_FUNC(sub_823D92F8);
PPC_FUNC_IMPL(__imp__sub_823D92F8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f0,228(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 228);
	f0.f64 = double(temp.f32);
	// lfs f13,232(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,236(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 236);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,240(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 240);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,244(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 244);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,248(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 248);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x8245fad8
	ctx.lr = 0x823D9344;
	sub_8245FAD8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r7,184(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f12,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f8,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// rldicr r11,r9,63,63
	r11.u64 = __builtin_rotateleft64(ctx.r9.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f12,1920(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 1920, temp.u32);
	// stfs f0,1928(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 1928, temp.u32);
	// stfs f8,1924(r7)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r7.u32 + 1924, temp.u32);
	// stfs f7,1932(r7)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + 1932, temp.u32);
	// ld r6,0(r7)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// or r5,r6,r11
	ctx.r5.u64 = ctx.r6.u64 | r11.u64;
	// lfs f13,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// std r5,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.r5.u64);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r4,184(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stfs f6,1936(r4)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r4.u32 + 1936, temp.u32);
	// stfs f5,1940(r4)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r4.u32 + 1940, temp.u32);
	// stfs f0,1944(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 1944, temp.u32);
	// stfs f4,1948(r4)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r4.u32 + 1948, temp.u32);
	// ld r3,0(r4)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r4.u32 + 0);
	// or r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 | r11.u64;
	// std r10,0(r4)
	PPC_STORE_U64(ctx.r4.u32 + 0, ctx.r10.u64);
	// lwz r9,184(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stfs f0,1952(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1952, temp.u32);
	// stfs f0,1956(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1956, temp.u32);
	// stfs f13,1960(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1960, temp.u32);
	// stfs f0,1964(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1964, temp.u32);
	// ld r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// or r7,r8,r11
	ctx.r7.u64 = ctx.r8.u64 | r11.u64;
	// std r7,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r7.u64);
	// lwz r6,184(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stfs f0,1968(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1968, temp.u32);
	// stfs f0,1972(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1972, temp.u32);
	// stfs f0,1976(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1976, temp.u32);
	// stfs f13,1980(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 1980, temp.u32);
	// ld r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r6.u32 + 0);
	// or r4,r5,r11
	ctx.r4.u64 = ctx.r5.u64 | r11.u64;
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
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

__attribute__((alias("__imp__sub_823D940C"))) PPC_WEAK_FUNC(sub_823D940C);
PPC_FUNC_IMPL(__imp__sub_823D940C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D9410"))) PPC_WEAK_FUNC(sub_823D9410);
PPC_FUNC_IMPL(__imp__sub_823D9410) {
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
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,276
	ctx.r4.s64 = r31.s64 + 276;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82460220
	ctx.lr = 0x823D943C;
	sub_82460220(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,8620(r31)
	PPC_STORE_U32(r31.u32 + 8620, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,8628(r31)
	PPC_STORE_U32(r31.u32 + 8628, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_823D9460"))) PPC_WEAK_FUNC(sub_823D9460);
PPC_FUNC_IMPL(__imp__sub_823D9460) {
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
	// lwz r11,0(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,276
	ctx.r4.s64 = r31.s64 + 276;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82460220
	ctx.lr = 0x823D948C;
	sub_82460220(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,8736(r31)
	PPC_STORE_U32(r31.u32 + 8736, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,8744(r31)
	PPC_STORE_U32(r31.u32 + 8744, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_823D94B0"))) PPC_WEAK_FUNC(sub_823D94B0);
PPC_FUNC_IMPL(__imp__sub_823D94B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r3,8620
	r11.s64 = ctx.r3.s64 + 8620;
	// stw r10,8620(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8620, ctx.r10.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r7,0(r4)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r6,r3,276
	ctx.r6.s64 = ctx.r3.s64 + 276;
	// stw r7,8664(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8664, ctx.r7.u32);
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,8668(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8668, temp.u32);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lfs f13,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,44
	r11.s64 = r11.s64 + 44;
	// stfs f13,8672(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8672, temp.u32);
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// lfs f12,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stfs f12,8676(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8676, temp.u32);
	// lfs f11,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,8680(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8680, temp.u32);
	// lfs f10,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,8684(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8684, temp.u32);
	// lfs f9,24(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,8688(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8688, temp.u32);
	// lwz r5,28(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// stw r5,8692(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8692, ctx.r5.u32);
	// lwz r4,32(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// stw r4,8696(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8696, ctx.r4.u32);
	// stw r8,8628(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8628, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_823D9524:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x823d9524
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823D9524;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823D953C"))) PPC_WEAK_FUNC(sub_823D953C);
PPC_FUNC_IMPL(__imp__sub_823D953C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D9540"))) PPC_WEAK_FUNC(sub_823D9540);
PPC_FUNC_IMPL(__imp__sub_823D9540) {
	PPC_FUNC_PROLOGUE();
	// addi r8,r3,276
	ctx.r8.s64 = ctx.r3.s64 + 276;
	// addi r3,r3,8620
	ctx.r3.s64 = ctx.r3.s64 + 8620;
	// b 0x823d9100
	sub_823D9100(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D954C"))) PPC_WEAK_FUNC(sub_823D954C);
PPC_FUNC_IMPL(__imp__sub_823D954C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D9550"))) PPC_WEAK_FUNC(sub_823D9550);
PPC_FUNC_IMPL(__imp__sub_823D9550) {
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
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d95bc
	if (ctx.cr6.eq) goto loc_823D95BC;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// li r5,0
	ctx.r5.s64 = 0;
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e2150
	ctx.lr = 0x823D9588;
	sub_820E2150(ctx, base);
	// lis r6,16384
	ctx.r6.s64 = 1073741824;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e2150
	ctx.lr = 0x823D959C;
	sub_820E2150(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d8fa8
	ctx.lr = 0x823D95A4;
	sub_823D8FA8(ctx, base);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// bl 0x820eb480
	ctx.lr = 0x823D95AC;
	sub_820EB480(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// stw r11,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r11.u32);
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
loc_823D95BC:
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

__attribute__((alias("__imp__sub_823D95D4"))) PPC_WEAK_FUNC(sub_823D95D4);
PPC_FUNC_IMPL(__imp__sub_823D95D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D95D8"))) PPC_WEAK_FUNC(sub_823D95D8);
PPC_FUNC_IMPL(__imp__sub_823D95D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x823D95E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r30,r11,-216
	ctx.r30.s64 = ctx.r11.s64 + -216;
	// addi r31,r27,44
	ctx.r31.s64 = ctx.r27.s64 + 44;
	// li r29,4
	ctx.r29.s64 = 4;
loc_823D95FC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823d9620
	if (!ctx.cr6.eq) goto loc_823D9620;
	// bl 0x820e3668
	ctx.lr = 0x823D9610;
	sub_820E3668(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x823d9624
	if (ctx.cr6.eq) goto loc_823D9624;
loc_823D9620:
	// li r11,1
	ctx.r11.s64 = 1;
loc_823D9624:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d9648
	if (ctx.cr6.eq) goto loc_823D9648;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r29,20
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 20, ctx.xer);
	// blt cr6,0x823d95fc
	if (ctx.cr6.lt) goto loc_823D95FC;
	// b 0x823d964c
	goto loc_823D964C;
loc_823D9648:
	// li r28,0
	ctx.r28.s64 = 0;
loc_823D964C:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d96a0
	if (ctx.cr6.eq) goto loc_823D96A0;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// addi r31,r27,64
	ctx.r31.s64 = ctx.r27.s64 + 64;
	// addi r30,r11,-10464
	ctx.r30.s64 = ctx.r11.s64 + -10464;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823D9668:
	// cmplwi cr6,r29,48
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 48, ctx.xer);
	// bge cr6,0x823d96a0
	if (!ctx.cr6.lt) goto loc_823D96A0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x820e3250
	ctx.lr = 0x823D9678;
	sub_820E3250(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// xori r28,r10,1
	ctx.r28.u64 = ctx.r10.u64 ^ 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// clrlwi r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d9668
	if (!ctx.cr6.eq) goto loc_823D9668;
loc_823D96A0:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823d96f4
	if (ctx.cr6.eq) goto loc_823D96F4;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// addi r31,r27,88
	ctx.r31.s64 = ctx.r27.s64 + 88;
	// addi r30,r11,-544
	ctx.r30.s64 = ctx.r11.s64 + -544;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823D96BC:
	// cmplwi cr6,r29,200
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 200, ctx.xer);
	// bge cr6,0x823d96f4
	if (!ctx.cr6.lt) goto loc_823D96F4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x820e2e88
	ctx.lr = 0x823D96CC;
	sub_820E2E88(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// xori r28,r10,1
	ctx.r28.u64 = ctx.r10.u64 ^ 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// clrlwi r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823d96bc
	if (!ctx.cr6.eq) goto loc_823D96BC;
loc_823D96F4:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d9714
	if (!ctx.cr6.eq) goto loc_823D9714;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823d8fa8
	ctx.lr = 0x823D9708;
	sub_823D8FA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_823D9714:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D9720"))) PPC_WEAK_FUNC(sub_823D9720);
PPC_FUNC_IMPL(__imp__sub_823D9720) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x823D9728;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823d9784
	if (ctx.cr6.eq) goto loc_823D9784;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x823d9784
	if (ctx.cr6.eq) goto loc_823D9784;
	// stw r4,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r4.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x820eb468
	ctx.lr = 0x823D9758;
	sub_820EB468(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d95d8
	ctx.lr = 0x823D9760;
	sub_823D95D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823d9790
	if (!ctx.cr6.eq) goto loc_823D9790;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823d8fa8
	ctx.lr = 0x823D9774;
	sub_823D8FA8(ctx, base);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// bl 0x820eb480
	ctx.lr = 0x823D977C;
	sub_820EB480(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
loc_823D9784:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_823D9790:
	// stw r29,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
	// addi r3,r31,364
	ctx.r3.s64 = ctx.r31.s64 + 364;
	// li r5,124
	ctx.r5.s64 = 124;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x823D97A4;
	sub_825A8C70(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r28.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823D97BC"))) PPC_WEAK_FUNC(sub_823D97BC);
PPC_FUNC_IMPL(__imp__sub_823D97BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823D97C0"))) PPC_WEAK_FUNC(sub_823D97C0);
PPC_FUNC_IMPL(__imp__sub_823D97C0) {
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
	// addi r30,r31,308
	r30.s64 = r31.s64 + 308;
	// lwz r11,312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 312);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x823d9808
	if (cr6.eq) goto loc_823D9808;
loc_823D97E8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// addi r3,r11,-8
	ctx.r3.s64 = r11.s64 + -8;
	// bne cr6,0x823d97f8
	if (!cr6.eq) goto loc_823D97F8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_823D97F8:
	// bl 0x823d7bb8
	ctx.lr = 0x823D97FC;
	sub_823D7BB8(ctx, base);
	// lwz r11,312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 312);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x823d97e8
	if (!cr6.eq) goto loc_823D97E8;
loc_823D9808:
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d9828
	if (cr6.eq) goto loc_823D9828;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 128);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823D9828;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823D9828:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,8560
	ctx.r3.s64 = r31.s64 + 8560;
	// bl 0x823d7030
	ctx.lr = 0x823D9838;
	sub_823D7030(ctx, base);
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

__attribute__((alias("__imp__sub_823D9850"))) PPC_WEAK_FUNC(sub_823D9850);
PPC_FUNC_IMPL(__imp__sub_823D9850) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x825a89e0
	ctx.lr = 0x823D9858;
	// addi r12,r1,-88
	r12.s64 = ctx.r1.s64 + -88;
	// bl 0x825a8a90
	ctx.lr = 0x823D9860;
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f25,f1
	ctx.fpscr.disableFlushMode();
	f25.f64 = ctx.f1.f64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// fmr f23,f2
	f23.f64 = ctx.f2.f64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// fmr f24,f3
	f24.f64 = ctx.f3.f64;
	// fmr f22,f4
	f22.f64 = ctx.f4.f64;
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d9ee8
	if (cr6.eq) goto loc_823D9EE8;
	// fsubs f31,f23,f25
	f31.f64 = double(float(f23.f64 - f25.f64));
	// lwz r11,48(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// fsubs f30,f22,f24
	f30.f64 = double(float(f22.f64 - f24.f64));
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// fabs f0,f31
	f0.u64 = f31.u64 & ~0x8000000000000000;
	// stfs f0,196(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 196, temp.u32);
	// fabs f13,f30
	ctx.f13.u64 = f30.u64 & ~0x8000000000000000;
	// stfs f13,200(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 200, temp.u32);
	// lwz r8,20(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// lwz r9,16(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// stw r8,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r8.u32);
	// bl 0x820ead48
	ctx.lr = 0x823D98CC;
	sub_820EAD48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x823d98e8
	if (cr6.eq) goto loc_823D98E8;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x820e2010
	ctx.lr = 0x823D98E0;
	sub_820E2010(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x820e5248
	ctx.lr = 0x823D98E8;
	sub_820E5248(ctx, base);
loc_823D98E8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmr f12,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f31.f64;
	// lfs f26,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f26.f64 = double(temp.f32);
	// fcmpu cr6,f31,f26
	cr6.compare(f31.f64, f26.f64);
	// bge cr6,0x823d9900
	if (!cr6.lt) goto loc_823D9900;
	// fmr f12,f26
	ctx.f12.f64 = f26.f64;
loc_823D9900:
	// fcmpu cr6,f30,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f26.f64);
	// bge cr6,0x823d990c
	if (!cr6.lt) goto loc_823D990C;
	// fmr f30,f26
	f30.f64 = f26.f64;
loc_823D990C:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// fmr f28,f25
	ctx.fpscr.disableFlushMode();
	f28.f64 = f25.f64;
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// li r25,0
	r25.s64 = 0;
	// lwz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// fmr f13,f23
	ctx.f13.f64 = f23.f64;
	// lwz r6,12(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// fmr f27,f24
	f27.f64 = f24.f64;
	// lwz r28,48(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// fmr f0,f22
	f0.f64 = f22.f64;
	// lwz r7,24(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r5,28(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// lwz r27,32(r30)
	r27.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r26,36(r30)
	r26.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x823d99ac
	if (!cr6.lt) goto loc_823D99AC;
	// neg r3,r11
	ctx.r3.s64 = -r11.s64;
	// extsw r23,r8
	r23.s64 = ctx.r8.s32;
	// extsw r22,r3
	r22.s64 = ctx.r3.s32;
	// std r23,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r23.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r22,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r22.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f11
	ctx.f9.f64 = double(ctx.f11.s64);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// fcfid f8,f10
	ctx.f8.f64 = double(ctx.f10.s64);
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// frsp f6,f8
	ctx.f6.f64 = double(float(ctx.f8.f64));
	// fmuls f5,f6,f12
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fdivs f4,f5,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 / ctx.f7.f64));
	// fadds f28,f4,f25
	f28.f64 = double(float(ctx.f4.f64 + f25.f64));
	// blt cr6,0x823d99a4
	if (cr6.lt) goto loc_823D99A4;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// b 0x823d99a8
	goto loc_823D99A8;
loc_823D99A4:
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
loc_823D99A8:
	// mr r11,r25
	r11.u64 = r25.u64;
loc_823D99AC:
	// lwz r3,184(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// add r23,r9,r10
	r23.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpw cr6,r23,r3
	cr6.compare<int32_t>(r23.s32, ctx.r3.s32, ctx.xer);
	// ble cr6,0x823d99f8
	if (!cr6.gt) goto loc_823D99F8;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// clrldi r8,r10,32
	ctx.r8.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f10
	ctx.f8.f64 = double(ctx.f10.s64);
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// subf r8,r11,r3
	ctx.r8.s64 = ctx.r3.s64 - r11.s64;
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fmuls f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fdivs f5,f6,f9
	ctx.f5.f64 = double(float(ctx.f6.f64 / ctx.f9.f64));
	// fadds f13,f5,f25
	ctx.f13.f64 = double(float(ctx.f5.f64 + f25.f64));
loc_823D99F8:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bge cr6,0x823d9a50
	if (!cr6.lt) goto loc_823D9A50;
	// extsw r10,r4
	ctx.r10.s64 = ctx.r4.s32;
	// neg r9,r6
	ctx.r9.s64 = -ctx.r6.s64;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// extsw r3,r9
	ctx.r3.s64 = ctx.r9.s32;
	// cmpw cr6,r9,r4
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r4.s32, ctx.xer);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfd f10,88(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fcfid f8,f10
	ctx.f8.f64 = double(ctx.f10.s64);
	// fmuls f7,f9,f30
	ctx.f7.f64 = double(float(ctx.f9.f64 * f30.f64));
	// frsp f6,f8
	ctx.f6.f64 = double(float(ctx.f8.f64));
	// fdivs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 / ctx.f6.f64));
	// fadds f27,f5,f24
	f27.f64 = double(float(ctx.f5.f64 + f24.f64));
	// blt cr6,0x823d9a48
	if (cr6.lt) goto loc_823D9A48;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// b 0x823d9a4c
	goto loc_823D9A4C;
loc_823D9A48:
	// add r4,r4,r6
	ctx.r4.u64 = ctx.r4.u64 + ctx.r6.u64;
loc_823D9A4C:
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
loc_823D9A50:
	// lwz r10,188(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// add r9,r29,r30
	ctx.r9.u64 = r29.u64 + r30.u64;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x823d9a9c
	if (!cr6.gt) goto loc_823D9A9C;
	// subf r9,r30,r10
	ctx.r9.s64 = ctx.r10.s64 - r30.s64;
	// extsw r4,r29
	ctx.r4.s64 = r29.s32;
	// clrldi r3,r9,32
	ctx.r3.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// std r4,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r4.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// subf r4,r6,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r6.s64;
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// fmuls f7,f8,f30
	ctx.f7.f64 = double(float(ctx.f8.f64 * f30.f64));
	// fdivs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 / ctx.f9.f64));
	// fadds f0,f6,f24
	f0.f64 = double(float(ctx.f6.f64 + f24.f64));
loc_823D9A9C:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fsubs f31,f13,f28
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(ctx.f13.f64 - f28.f64));
	// rlwinm r9,r28,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x4;
	// fsubs f30,f0,f27
	f30.f64 = double(float(f0.f64 - f27.f64));
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lfs f29,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f29.f64 = double(temp.f32);
	// stfs f29,144(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f29,148(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// beq cr6,0x823d9bcc
	if (cr6.eq) goto loc_823D9BCC;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, r11.s32, ctx.xer);
	// bge cr6,0x823d9ad4
	if (!cr6.lt) goto loc_823D9AD4;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_823D9AD4:
	// cmpw cr6,r5,r6
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x823d9ae0
	if (!cr6.lt) goto loc_823D9AE0;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
loc_823D9AE0:
	// subf r10,r7,r27
	ctx.r10.s64 = r27.s64 - ctx.r7.s64;
	// subf r9,r5,r26
	ctx.r9.s64 = r26.s64 - ctx.r5.s64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + r11.u64;
	// add r29,r10,r7
	r29.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + r30.u64;
	// cmpw cr6,r29,r3
	cr6.compare<int32_t>(r29.s32, ctx.r3.s32, ctx.xer);
	// ble cr6,0x823d9b08
	if (!cr6.gt) goto loc_823D9B08;
	// subf r10,r7,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r7.s64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
loc_823D9B08:
	// add r3,r9,r5
	ctx.r3.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r30,r4,r6
	r30.u64 = ctx.r4.u64 + ctx.r6.u64;
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, r30.s32, ctx.xer);
	// ble cr6,0x823d9b20
	if (!cr6.gt) goto loc_823D9B20;
	// subf r9,r5,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r5.s64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
loc_823D9B20:
	// subf r11,r11,r7
	r11.s64 = ctx.r7.s64 - r11.s64;
	// stw r7,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r7.u32);
	// extsw r7,r10
	ctx.r7.s64 = ctx.r10.s32;
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// extsw r10,r8
	ctx.r10.s64 = ctx.r8.s32;
	// stw r5,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// extsw r8,r4
	ctx.r8.s64 = ctx.r4.s32;
	// std r7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// subf r7,r6,r5
	ctx.r7.s64 = ctx.r5.s64 - ctx.r6.s64;
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f7,96(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// fcfid f4,f0
	ctx.f4.f64 = double(f0.s64);
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// extsw r3,r9
	ctx.r3.s64 = ctx.r9.s32;
	// std r6,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r6.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// fcfid f5,f7
	ctx.f5.f64 = double(ctx.f7.s64);
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f6,f9
	ctx.f6.f64 = double(ctx.f9.s64);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// fcfid f3,f13
	ctx.f3.f64 = double(ctx.f13.s64);
	// fcfid f8,f12
	ctx.f8.f64 = double(ctx.f12.s64);
	// frsp f0,f6
	f0.f64 = double(float(ctx.f6.f64));
	// frsp f13,f5
	ctx.f13.f64 = double(float(ctx.f5.f64));
	// frsp f12,f4
	ctx.f12.f64 = double(float(ctx.f4.f64));
	// frsp f2,f10
	ctx.f2.f64 = double(float(ctx.f10.f64));
	// frsp f11,f3
	ctx.f11.f64 = double(float(ctx.f3.f64));
	// frsp f1,f8
	ctx.f1.f64 = double(float(ctx.f8.f64));
	// fdivs f10,f31,f0
	ctx.f10.f64 = double(float(f31.f64 / f0.f64));
	// fdivs f9,f30,f13
	ctx.f9.f64 = double(float(f30.f64 / ctx.f13.f64));
	// fmadds f28,f1,f10,f28
	f28.f64 = double(float(ctx.f1.f64 * ctx.f10.f64 + f28.f64));
	// fmadds f27,f2,f9,f27
	f27.f64 = double(float(ctx.f2.f64 * ctx.f9.f64 + f27.f64));
	// fmuls f30,f11,f9
	f30.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f31,f12,f10
	f31.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// b 0x823d9bdc
	goto loc_823D9BDC;
loc_823D9BCC:
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// stw r6,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// stw r8,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
loc_823D9BDC:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820ea4f0
	ctx.lr = 0x823D9BE8;
	sub_820EA4F0(ctx, base);
	// addi r30,r31,228
	r30.s64 = r31.s64 + 228;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8245f790
	ctx.lr = 0x823D9BF4;
	sub_8245F790(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lwz r11,136(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lfs f0,-9096(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f13,-24160(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -24160);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f0,f31
	ctx.f12.f64 = double(float(f0.f64 / f31.f64));
	// fdivs f0,f13,f30
	f0.f64 = double(float(ctx.f13.f64 / f30.f64));
	// stfs f12,228(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 228, temp.u32);
	// stfs f0,244(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 244, temp.u32);
	// beq cr6,0x823d9c3c
	if (cr6.eq) goto loc_823D9C3C;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fdivs f11,f26,f10
	ctx.f11.f64 = double(float(f26.f64 / ctx.f10.f64));
	// b 0x823d9c40
	goto loc_823D9C40;
loc_823D9C3C:
	// fmr f11,f29
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = f29.f64;
loc_823D9C40:
	// lwz r11,140(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d9c68
	if (cr6.eq) goto loc_823D9C68;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f13,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f13,f26,f9
	ctx.f13.f64 = double(float(f26.f64 / ctx.f9.f64));
	// b 0x823d9c6c
	goto loc_823D9C6C;
loc_823D9C68:
	// fmr f13,f29
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f29.f64;
loc_823D9C6C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fnmsubs f10,f0,f27,f26
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(-(f0.f64 * f27.f64 - f26.f64)));
	// addi r4,r31,204
	ctx.r4.s64 = r31.s64 + 204;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f0,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	f0.f64 = double(temp.f32);
	// fnmsubs f9,f12,f28,f0
	ctx.f9.f64 = double(float(-(ctx.f12.f64 * f28.f64 - f0.f64)));
	// fadds f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f8,248(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 248, temp.u32);
	// fsubs f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// stfs f7,236(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 236, temp.u32);
	// bl 0x8245fad8
	ctx.lr = 0x823D9C98;
	sub_8245FAD8(ctx, base);
	// addi r30,r31,352
	r30.s64 = r31.s64 + 352;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823D9CA4;
	sub_823D7F20(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d7a18
	ctx.lr = 0x823D9CB0;
	sub_823D7A18(ctx, base);
	// stw r25,348(r31)
	PPC_STORE_U32(r31.u32 + 348, r25.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e81b0
	ctx.lr = 0x823D9CC0;
	sub_820E81B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,348(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// bl 0x823d8880
	ctx.lr = 0x823D9CCC;
	sub_823D8880(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8178
	ctx.lr = 0x823D9CD8;
	sub_820E8178(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-9108(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9108);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x820e99d0
	ctx.lr = 0x823D9CF4;
	sub_820E99D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e9b78
	ctx.lr = 0x823D9D04;
	sub_820E9B78(ctx, base);
	// lwz r9,184(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r30,1
	r30.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r8,1164(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1164);
	// rlwimi r8,r30,23,7,8
	ctx.r8.u64 = (__builtin_rotateleft32(r30.u32, 23) & 0x1800000) | (ctx.r8.u64 & 0xFFFFFFFFFE7FFFFF);
	// stw r8,1164(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1164, ctx.r8.u32);
	// ld r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + 24);
	// oris r6,r7,32768
	ctx.r6.u64 = ctx.r7.u64 | 2147483648;
	// std r6,24(r9)
	PPC_STORE_U64(ctx.r9.u32 + 24, ctx.r6.u64);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e99d0
	ctx.lr = 0x823D9D34;
	sub_820E99D0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e9b78
	ctx.lr = 0x823D9D44;
	sub_820E9B78(ctx, base);
	// lwz r11,184(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r11,24
	ctx.r10.s64 = r11.s64 + 24;
	// lwz r3,1188(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 1188);
	// rlwimi r3,r30,23,7,8
	ctx.r3.u64 = (__builtin_rotateleft32(r30.u32, 23) & 0x1800000) | (ctx.r3.u64 & 0xFFFFFFFFFE7FFFFF);
	// stw r3,1188(r11)
	PPC_STORE_U32(r11.u32 + 1188, ctx.r3.u32);
	// ld r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 24);
	// oris r9,r10,16384
	ctx.r9.u64 = ctx.r10.u64 | 1073741824;
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// stw r30,344(r31)
	PPC_STORE_U32(r31.u32 + 344, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e9f38
	ctx.lr = 0x823D9D78;
	sub_820E9F38(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8880
	ctx.lr = 0x823D9D84;
	sub_820E8880(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8840
	ctx.lr = 0x823D9D90;
	sub_820E8840(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e88b0
	ctx.lr = 0x823D9D9C;
	sub_820E88B0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8bc0
	ctx.lr = 0x823D9DA8;
	sub_820E8BC0(ctx, base);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e8c10
	ctx.lr = 0x823D9DB4;
	sub_820E8C10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e8118
	ctx.lr = 0x823D9DC0;
	sub_820E8118(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e2150
	ctx.lr = 0x823D9DD8;
	sub_820E2150(ctx, base);
	// lis r6,16384
	ctx.r6.s64 = 1073741824;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820e2150
	ctx.lr = 0x823D9DEC;
	sub_820E2150(ctx, base);
	// stw r25,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r25.u32);
	// stw r25,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r25.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x820e3560
	ctx.lr = 0x823D9E04;
	sub_820E3560(ctx, base);
	// lwz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// beq cr6,0x823d9e20
	if (cr6.eq) goto loc_823D9E20;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,64(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// bl 0x820e3340
	ctx.lr = 0x823D9E20;
	sub_820E3340(ctx, base);
loc_823D9E20:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d9090
	ctx.lr = 0x823D9E2C;
	sub_823D9090(ctx, base);
	// stb r25,189(r31)
	PPC_STORE_U8(r31.u32 + 189, r25.u8);
	// stw r25,192(r31)
	PPC_STORE_U32(r31.u32 + 192, r25.u32);
	// stb r25,188(r31)
	PPC_STORE_U8(r31.u32 + 188, r25.u8);
	// lbz r11,0(r24)
	r11.u64 = PPC_LOAD_U8(r24.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d9ee8
	if (cr6.eq) goto loc_823D9EE8;
	// lwz r11,0(r24)
	r11.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x823d8a20
	ctx.lr = 0x823D9E58;
	sub_823D8A20(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r10,-26240
	ctx.r4.s64 = ctx.r10.s64 + -26240;
	// lwz r8,28(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x823D9E74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,252
	ctx.r4.s64 = r31.s64 + 252;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d92f8
	ctx.lr = 0x823D9E80;
	sub_823D92F8(ctx, base);
	// fctiwz f13,f24
	ctx.fpscr.disableFlushMode();
	ctx.f13.s64 = (f24.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f24.f64));
	// stfd f13,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f13.u64);
	// lhz r3,102(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 102);
	// fctiwz f11,f22
	ctx.f11.s64 = (f22.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f22.f64));
	// stfd f11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f11.u64);
	// lhz r10,102(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 102);
	// fctiwz f0,f25
	f0.s64 = (f25.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f25.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// fctiwz f12,f23
	ctx.f12.s64 = (f23.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f23.f64));
	// sth r3,114(r1)
	PPC_STORE_U16(ctx.r1.u32 + 114, ctx.r3.u16);
	// li r7,4
	ctx.r7.s64 = 4;
	// lhz r11,94(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// stfd f12,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f12.u64);
	// lhz r9,94(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// sth r3,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, ctx.r3.u16);
	// li r5,4
	ctx.r5.s64 = 4;
	// sth r10,122(r1)
	PPC_STORE_U16(ctx.r1.u32 + 122, ctx.r10.u16);
	// li r4,6
	ctx.r4.s64 = 6;
	// sth r10,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r10.u16);
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, r11.u16);
	// sth r9,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, ctx.r9.u16);
	// sth r9,124(r1)
	PPC_STORE_U16(ctx.r1.u32 + 124, ctx.r9.u16);
	// sth r11,120(r1)
	PPC_STORE_U16(ctx.r1.u32 + 120, r11.u16);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e3cb0
	ctx.lr = 0x823D9EE8;
	sub_820E3CB0(ctx, base);
loc_823D9EE8:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-88
	r12.s64 = ctx.r1.s64 + -88;
	// bl 0x825a8adc
	ctx.lr = 0x823D9EF4;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_823D9EF8"))) PPC_WEAK_FUNC(sub_823D9EF8);
PPC_FUNC_IMPL(__imp__sub_823D9EF8) {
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
	ctx.lr = 0x823D9F00;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// lwz r11,356(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 356);
	// addi r30,r11,1
	r30.s64 = r11.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x823d7af8
	ctx.lr = 0x823D9F20;
	sub_823D7AF8(ctx, base);
	// lwz r10,352(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 352);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r10,348(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// stw r10,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, ctx.r10.u32);
	// ble cr6,0x823d9f58
	if (!cr6.gt) goto loc_823D9F58;
	// lwz r11,348(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// beq cr6,0x823d9f58
	if (cr6.eq) goto loc_823D9F58;
	// stw r29,348(r31)
	PPC_STORE_U32(r31.u32 + 348, r29.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d8880
	ctx.lr = 0x823D9F58;
	sub_823D8880(ctx, base);
loc_823D9F58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823D9F60"))) PPC_WEAK_FUNC(sub_823D9F60);
PPC_FUNC_IMPL(__imp__sub_823D9F60) {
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
	// lwz r11,356(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823d9fec
	if (cr6.eq) goto loc_823D9FEC;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r30,0
	r30.s64 = 0;
	// blt 0x823d9fc0
	if (cr0.lt) goto loc_823D9FC0;
	// lwz r9,352(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 352);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_823D9F9C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// bgt cr6,0x823d9fb8
	if (cr6.gt) goto loc_823D9FB8;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// bge 0x823d9f9c
	if (!cr0.lt) goto loc_823D9F9C;
	// b 0x823d9fc0
	goto loc_823D9FC0;
loc_823D9FB8:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	r30.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
loc_823D9FC0:
	// lwz r11,356(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 356);
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// addi r4,r11,-1
	ctx.r4.s64 = r11.s64 + -1;
	// bl 0x823d7af8
	ctx.lr = 0x823D9FD0;
	sub_823D7AF8(ctx, base);
	// lwz r11,348(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// beq cr6,0x823d9fec
	if (cr6.eq) goto loc_823D9FEC;
	// stw r30,348(r31)
	PPC_STORE_U32(r31.u32 + 348, r30.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d8880
	ctx.lr = 0x823D9FEC;
	sub_823D8880(ctx, base);
loc_823D9FEC:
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

__attribute__((alias("__imp__sub_823DA004"))) PPC_WEAK_FUNC(sub_823DA004);
PPC_FUNC_IMPL(__imp__sub_823DA004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA008"))) PPC_WEAK_FUNC(sub_823DA008);
PPC_FUNC_IMPL(__imp__sub_823DA008) {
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
	ctx.lr = 0x823DA010;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r27,r31,8592
	r27.s64 = r31.s64 + 8592;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825ce82c
	ctx.lr = 0x823DA024;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,8584(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8584);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// mr r30,r28
	r30.u64 = r28.u64;
	// ble cr6,0x823da05c
	if (!cr6.gt) goto loc_823DA05C;
	// mr r29,r28
	r29.u64 = r28.u64;
loc_823DA03C:
	// lwz r11,8580(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8580);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x820e5248
	ctx.lr = 0x823DA048;
	sub_820E5248(ctx, base);
	// lwz r10,8584(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8584);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823da03c
	if (cr6.lt) goto loc_823DA03C;
loc_823DA05C:
	// addi r31,r31,8580
	r31.s64 = r31.s64 + 8580;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r28,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r28.u32);
	// rlwinm r10,r11,2,30,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823da098
	if (cr6.eq) goto loc_823DA098;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823da08c
	if (cr6.eq) goto loc_823DA08C;
	// clrlwi r9,r11,2
	ctx.r9.u64 = r11.u32 & 0x3FFFFFFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823da0b4
	if (!cr6.eq) goto loc_823DA0B4;
loc_823DA08C:
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823da0b4
	if (!cr6.eq) goto loc_823DA0B4;
loc_823DA098:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,0,0,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823da0b0
	if (cr6.eq) goto loc_823DA0B0;
	// bl 0x82455030
	ctx.lr = 0x823DA0B0;
	sub_82455030(ctx, base);
loc_823DA0B0:
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
loc_823DA0B4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825ce83c
	ctx.lr = 0x823DA0BC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823DA0C4"))) PPC_WEAK_FUNC(sub_823DA0C4);
PPC_FUNC_IMPL(__imp__sub_823DA0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA0C8"))) PPC_WEAK_FUNC(sub_823DA0C8);
PPC_FUNC_IMPL(__imp__sub_823DA0C8) {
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
	// addi r30,r31,308
	r30.s64 = r31.s64 + 308;
	// lwz r11,312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 312);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x823da110
	if (cr6.eq) goto loc_823DA110;
loc_823DA0F0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// addi r3,r11,-8
	ctx.r3.s64 = r11.s64 + -8;
	// bne cr6,0x823da100
	if (!cr6.eq) goto loc_823DA100;
	// li r3,0
	ctx.r3.s64 = 0;
loc_823DA100:
	// bl 0x823d7bb8
	ctx.lr = 0x823DA104;
	sub_823D7BB8(ctx, base);
	// lwz r11,312(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 312);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// bne cr6,0x823da0f0
	if (!cr6.eq) goto loc_823DA0F0;
loc_823DA110:
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823da130
	if (cr6.eq) goto loc_823DA130;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 128);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823DA130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823DA130:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,8560
	ctx.r3.s64 = r31.s64 + 8560;
	// bl 0x823d7030
	ctx.lr = 0x823DA140;
	sub_823D7030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823da008
	ctx.lr = 0x823DA148;
	sub_823DA008(ctx, base);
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

__attribute__((alias("__imp__sub_823DA160"))) PPC_WEAK_FUNC(sub_823DA160);
PPC_FUNC_IMPL(__imp__sub_823DA160) {
	PPC_FUNC_PROLOGUE();
	// b 0x823da0c8
	sub_823DA0C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DA164"))) PPC_WEAK_FUNC(sub_823DA164);
PPC_FUNC_IMPL(__imp__sub_823DA164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA168"))) PPC_WEAK_FUNC(sub_823DA168);
PPC_FUNC_IMPL(__imp__sub_823DA168) {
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
	// lwz r11,184(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823da1c8
	if (cr6.eq) goto loc_823DA1C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823d9090
	ctx.lr = 0x823DA190;
	sub_823D9090(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823da1b0
	if (cr6.eq) goto loc_823DA1B0;
	// li r11,0
	r11.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// lwz r4,60(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// bl 0x820e3340
	ctx.lr = 0x823DA1B0;
	sub_820E3340(ctx, base);
loc_823DA1B0:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r5,0
	ctx.r5.s64 = 0;
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e2150
	ctx.lr = 0x823DA1C8;
	sub_820E2150(ctx, base);
loc_823DA1C8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823da008
	ctx.lr = 0x823DA1D0;
	sub_823DA008(ctx, base);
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

__attribute__((alias("__imp__sub_823DA1E4"))) PPC_WEAK_FUNC(sub_823DA1E4);
PPC_FUNC_IMPL(__imp__sub_823DA1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA1E8"))) PPC_WEAK_FUNC(sub_823DA1E8);
PPC_FUNC_IMPL(__imp__sub_823DA1E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	ctx.lr = 0x823DA1F0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823d7fa8
	ctx.lr = 0x823DA20C;
	sub_823D7FA8(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r10,r9
	r31.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x823da248
	if (cr6.eq) goto loc_823DA248;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
loc_823DA22C:
	// mfmsr r6
	ctx.r6.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r7
	reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stwcx. r8,0,r7
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823da22c
	if (!cr0.eq) goto loc_823DA22C;
loc_823DA248:
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823da2b4
	if (cr6.eq) goto loc_823DA2B4;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r7,r3,4
	ctx.r7.s64 = ctx.r3.s64 + 4;
loc_823DA25C:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r7
	reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// stwcx. r10,0,r7
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823da25c
	if (!cr0.eq) goto loc_823DA25C;
	// mr r11,r11
	r11.u64 = r11.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r6,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r6.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x823da2b4
	if (!cr0.eq) goto loc_823DA2B4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823da2b4
	if (cr6.eq) goto loc_823DA2B4;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823DA2A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r9,-4(r31)
	PPC_STORE_U32(r31.u32 + -4, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_823DA2B4:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r11,-4(r31)
	PPC_STORE_U32(r31.u32 + -4, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823DA2C4"))) PPC_WEAK_FUNC(sub_823DA2C4);
PPC_FUNC_IMPL(__imp__sub_823DA2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA2C8"))) PPC_WEAK_FUNC(sub_823DA2C8);
PPC_FUNC_IMPL(__imp__sub_823DA2C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x823DA2D0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// lwz r29,0(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x823da544
	if (cr6.eq) goto loc_823DA544;
	// lwz r11,40(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823da304
	if (!cr6.eq) goto loc_823DA304;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823d6f50
	ctx.lr = 0x823DA304;
	sub_823D6F50(ctx, base);
loc_823DA304:
	// addi r11,r25,32
	r11.s64 = r25.s64 + 32;
	// lwz r5,40(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 40);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// rldicr r28,r10,63,63
	r28.u64 = __builtin_rotateleft64(ctx.r10.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// srd r27,r28,r9
	r27.u64 = ctx.r9.u8 & 0x40 ? 0 : (r28.u64 >> (ctx.r9.u8 & 0x7F));
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// bl 0x820e2150
	ctx.lr = 0x823DA32C;
	sub_820E2150(ctx, base);
	// lwz r8,36(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// li r23,1
	r23.s64 = 1;
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823da3b8
	if (cr6.eq) goto loc_823DA3B8;
	// addi r24,r29,4
	r24.s64 = r29.s64 + 4;
loc_823DA344:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r24
	reserved.u32 = *(uint32_t*)(base + r24.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r23,r11
	ctx.r10.u64 = r23.u64 + r11.u64;
	// stwcx. r10,0,r24
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r24.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823da344
	if (!cr0.eq) goto loc_823DA344;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8568
	ctx.r3.s64 = r31.s64 + 8568;
	// bl 0x823da1e8
	ctx.lr = 0x823DA370;
	sub_823DA1E8(ctx, base);
	// li r8,-1
	ctx.r8.s64 = -1;
loc_823DA374:
	// mfmsr r5
	ctx.r5.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r7,0,r24
	reserved.u32 = *(uint32_t*)(base + r24.u32);
	ctx.r7.u64 = __builtin_bswap32(reserved.u32);
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stwcx. r6,0,r24
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r24.u32), reserved.s32, __builtin_bswap32(ctx.r6.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r5,1
	ctx.msr = (ctx.r5.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823da374
	if (!cr0.eq) goto loc_823DA374;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r4,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r4.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne 0x823da3b8
	if (!cr0.eq) goto loc_823DA3B8;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823DA3B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823DA3B8:
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// lwz r9,184(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// addi r11,r25,48
	r11.s64 = r25.s64 + 48;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r7,r8,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// bne cr6,0x823da410
	if (!cr6.eq) goto loc_823DA410;
	// rlwimi r6,r23,11,19,21
	ctx.r6.u64 = (__builtin_rotateleft32(r23.u32, 11) & 0x1C00) | (ctx.r6.u64 & 0xFFFFFFFFFFFFE3FF);
	// stwx r6,r7,r9
	PPC_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r6.u32);
	// ld r5,24(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + 24);
	// or r4,r5,r27
	ctx.r4.u64 = ctx.r5.u64 | r27.u64;
	// std r4,24(r9)
	PPC_STORE_U64(ctx.r9.u32 + 24, ctx.r4.u64);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r11,r7,r3
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// rlwimi r11,r23,14,16,18
	r11.u64 = (__builtin_rotateleft32(r23.u32, 14) & 0xE000) | (r11.u64 & 0xFFFFFFFFFFFF1FFF);
	// stwx r11,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, r11.u32);
	// ld r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 24);
	// or r9,r10,r27
	ctx.r9.u64 = ctx.r10.u64 | r27.u64;
	// std r9,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r9.u64);
	// b 0x823da440
	goto loc_823DA440;
loc_823DA410:
	// rlwinm r5,r6,0,22,18
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFE3FF;
	// stwx r5,r7,r9
	PPC_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r5.u32);
	// ld r4,24(r9)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r9.u32 + 24);
	// or r3,r4,r27
	ctx.r3.u64 = ctx.r4.u64 | r27.u64;
	// std r3,24(r9)
	PPC_STORE_U64(ctx.r9.u32 + 24, ctx.r3.u64);
	// lwz r11,184(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// rlwinm r9,r10,0,19,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF1FFF;
	// stwx r9,r7,r11
	PPC_STORE_U32(ctx.r7.u32 + r11.u32, ctx.r9.u32);
	// ld r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 24);
	// or r7,r8,r27
	ctx.r7.u64 = ctx.r8.u64 | r27.u64;
	// std r7,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r7.u64);
loc_823DA440:
	// lwz r9,32(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// rlwinm r10,r26,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,184(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// lfs f13,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// rlwinm r4,r26,30,2,31
	ctx.r4.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 30) & 0x3FFFFFFF;
	// lfs f11,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lwz r6,36(r29)
	ctx.r6.u64 = PPC_LOAD_U32(r29.u32 + 36);
	// lfs f10,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f10.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// subf r9,r4,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r4.s64;
	// stfs f10,1928(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 1928, temp.u32);
	// addi r3,r26,120
	ctx.r3.s64 = r26.s64 + 120;
	// clrldi r7,r9,32
	ctx.r7.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// addi r9,r26,1
	ctx.r9.s64 = r26.s64 + 1;
	// lfs f0,2416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	f0.f64 = double(temp.f32);
	// extsw r8,r6
	ctx.r8.s64 = ctx.r6.s32;
	// rlwinm r6,r3,4,0,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r3,r9,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// srad r5,r28,r7
	temp.u64 = ctx.r7.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (r28.s64 < 0) & (((r28.s64 >> temp.u64) << temp.u64) != r28.s64);
	ctx.r5.s64 = r28.s64 >> temp.u64;
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// subf r7,r3,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r3.s64;
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// srd r4,r5,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x40 ? 0 : (ctx.r5.u64 >> (ctx.r4.u8 & 0x7F));
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// clrldi r5,r7,32
	ctx.r5.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lfd f7,88(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// addi r8,r9,120
	ctx.r8.s64 = ctx.r9.s64 + 120;
	// srad r7,r28,r5
	temp.u64 = ctx.r5.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	xer.ca = (r28.s64 < 0) & (((r28.s64 >> temp.u64) << temp.u64) != r28.s64);
	ctx.r7.s64 = r28.s64 >> temp.u64;
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// fdivs f4,f0,f5
	ctx.f4.f64 = double(float(f0.f64 / ctx.f5.f64));
	// srd r5,r7,r3
	ctx.r5.u64 = ctx.r3.u8 & 0x40 ? 0 : (ctx.r7.u64 >> (ctx.r3.u8 & 0x7F));
	// fmuls f2,f13,f4
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// stfsx f2,r6,r11
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r6.u32 + r11.u32, temp.u32);
	// fmuls f1,f12,f4
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// stfs f1,1924(r10)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + 1924, temp.u32);
	// fmuls f13,f11,f4
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// stfs f13,1932(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 1932, temp.u32);
	// ld r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// or r10,r4,r3
	ctx.r10.u64 = ctx.r4.u64 | ctx.r3.u64;
	// std r10,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r10.u64);
	// lfs f11,16(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,184(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lfs f8,20(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// frsp f3,f6
	ctx.f3.f64 = double(float(ctx.f6.f64));
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r8,r8,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// lfs f12,24(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f9,f0,f3
	ctx.f9.f64 = double(float(f0.f64 / ctx.f3.f64));
	// fmuls f5,f12,f9
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// fmuls f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fmuls f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// stfsx f6,r8,r11
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
	// stfs f10,1928(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 1928, temp.u32);
	// stfs f7,1924(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 1924, temp.u32);
	// stfs f5,1932(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 1932, temp.u32);
	// ld r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U64(r11.u32 + 0);
	// or r8,r5,r9
	ctx.r8.u64 = ctx.r5.u64 | ctx.r9.u64;
	// std r8,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r8.u64);
loc_823DA544:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_823DA54C"))) PPC_WEAK_FUNC(sub_823DA54C);
PPC_FUNC_IMPL(__imp__sub_823DA54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA550"))) PPC_WEAK_FUNC(sub_823DA550);
PPC_FUNC_IMPL(__imp__sub_823DA550) {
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
	ctx.lr = 0x823DA558;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r29,184(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,348(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// bl 0x823d8880
	ctx.lr = 0x823DA574;
	sub_823D8880(ctx, base);
	// lbz r11,8(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 8);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, ctx.xer);
	// bne cr6,0x823da59c
	if (!cr6.eq) goto loc_823DA59C;
	// lwz r11,348(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bgt cr6,0x823da59c
	if (cr6.gt) goto loc_823DA59C;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x823da5a0
	if (!cr6.eq) goto loc_823DA5A0;
loc_823DA59C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_823DA5A0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x820e81b0
	ctx.lr = 0x823DA5A8;
	sub_820E81B0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x823da5dc
	if (!cr6.eq) goto loc_823DA5DC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d9090
	ctx.lr = 0x823DA5C0;
	sub_823D9090(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x823d8a20
	ctx.lr = 0x823DA5D4;
	sub_823D8A20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_823DA5DC:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x823da684
	if (!cr6.eq) goto loc_823DA684;
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x823d8a20
	ctx.lr = 0x823DA5F8;
	sub_823D8A20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,76(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 76);
	// bl 0x823d8990
	ctx.lr = 0x823DA604;
	sub_823D8990(ctx, base);
	// lwz r10,44(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// addi r28,r30,44
	r28.s64 = r30.s64 + 44;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823da628
	if (!cr6.eq) goto loc_823DA628;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d9090
	ctx.lr = 0x823DA620;
	sub_823D9090(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_823DA628:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x820e81b0
	ctx.lr = 0x823DA634;
	sub_820E81B0(ctx, base);
	// lwz r11,348(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x823da64c
	if (cr6.eq) goto loc_823DA64C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// li r4,2
	ctx.r4.s64 = 2;
	// bne cr6,0x823da650
	if (!cr6.eq) goto loc_823DA650;
loc_823DA64C:
	// li r4,3
	ctx.r4.s64 = 3;
loc_823DA650:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d9090
	ctx.lr = 0x823DA658;
	sub_823D9090(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d8738
	ctx.lr = 0x823DA668;
	sub_823D8738(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823da2c8
	ctx.lr = 0x823DA67C;
	sub_823DA2C8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_823DA684:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x823da750
	if (!cr6.eq) goto loc_823DA750;
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// addi r28,r30,44
	r28.s64 = r30.s64 + 44;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bne cr6,0x823da6d0
	if (!cr6.eq) goto loc_823DA6D0;
	// bl 0x820e81b0
	ctx.lr = 0x823DA6A8;
	sub_820E81B0(ctx, base);
	// lwz r11,336(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 336);
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// addi r11,r11,-3
	r11.s64 = r11.s64 + -3;
	// li r5,2
	ctx.r5.s64 = 2;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r10,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r30,r11,5
	r30.s64 = r11.s64 + 5;
	// bl 0x823d8738
	ctx.lr = 0x823DA6CC;
	sub_823D8738(ctx, base);
	// b 0x823da72c
	goto loc_823DA72C;
loc_823DA6D0:
	// bl 0x820e81b0
	ctx.lr = 0x823DA6D4;
	sub_820E81B0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r30,12
	ctx.r4.s64 = r30.s64 + 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d8738
	ctx.lr = 0x823DA6E4;
	sub_823D8738(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823da2c8
	ctx.lr = 0x823DA6F8;
	sub_823DA2C8(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x823da728
	if (cr6.eq) goto loc_823DA728;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x823da728
	if (cr6.eq) goto loc_823DA728;
	// addi r4,r30,80
	ctx.r4.s64 = r30.s64 + 80;
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r30,8
	r30.s64 = 8;
	// bl 0x823da2c8
	ctx.lr = 0x823DA724;
	sub_823DA2C8(ctx, base);
	// b 0x823da72c
	goto loc_823DA72C;
loc_823DA728:
	// li r30,7
	r30.s64 = 7;
loc_823DA72C:
	// lwz r11,348(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 348);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x823da740
	if (cr6.eq) goto loc_823DA740;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x823da744
	if (!cr6.eq) goto loc_823DA744;
loc_823DA740:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
loc_823DA744:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d9090
	ctx.lr = 0x823DA750;
	sub_823D9090(ctx, base);
loc_823DA750:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823DA758"))) PPC_WEAK_FUNC(sub_823DA758);
PPC_FUNC_IMPL(__imp__sub_823DA758) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,8568
	ctx.r3.s64 = r31.s64 + 8568;
	// bl 0x823d7fa8
	ctx.lr = 0x823DA778;
	sub_823D7FA8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,8560
	ctx.r3.s64 = r31.s64 + 8560;
	// bl 0x823d7030
	ctx.lr = 0x823DA788;
	sub_823D7030(ctx, base);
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

__attribute__((alias("__imp__sub_823DA79C"))) PPC_WEAK_FUNC(sub_823DA79C);
PPC_FUNC_IMPL(__imp__sub_823DA79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DA7A0"))) PPC_WEAK_FUNC(sub_823DA7A0);
PPC_FUNC_IMPL(__imp__sub_823DA7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x823DA7A8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daa14
	if (cr6.eq) goto loc_823DAA14;
	// lwz r11,328(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daa14
	if (cr6.eq) goto loc_823DAA14;
	// lwz r11,332(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daa14
	if (cr6.eq) goto loc_823DAA14;
	// lwz r11,340(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 340);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// beq cr6,0x823daa14
	if (cr6.eq) goto loc_823DAA14;
	// lwz r11,8620(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8620);
	// li r27,4
	r27.s64 = 4;
	// addi r29,r31,8620
	r29.s64 = r31.s64 + 8620;
	// mr r28,r27
	r28.u64 = r27.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x823da8d4
	if (!cr6.eq) goto loc_823DA8D4;
	// lwz r11,336(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 336);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x823da85c
	if (!cr6.eq) goto loc_823DA85C;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r30,3
	r30.s64 = 3;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x823da838
	if (cr6.eq) goto loc_823DA838;
	// stw r30,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,52(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// bl 0x820e3560
	ctx.lr = 0x823DA838;
	sub_820E3560(ctx, base);
loc_823DA838:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x823da854
	if (cr6.eq) goto loc_823DA854;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x820e3340
	ctx.lr = 0x823DA854;
	sub_820E3340(ctx, base);
loc_823DA854:
	// li r28,8
	r28.s64 = 8;
	// b 0x823da914
	goto loc_823DA914;
loc_823DA85C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x823da914
	if (!cr6.eq) goto loc_823DA914;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// beq cr6,0x823da880
	if (cr6.eq) goto loc_823DA880;
	// stw r27,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r27.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,56(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x820e3560
	ctx.lr = 0x823DA880;
	sub_820E3560(ctx, base);
loc_823DA880:
	// lwz r11,8624(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8624);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// beq cr6,0x823da8b0
	if (cr6.eq) goto loc_823DA8B0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// beq cr6,0x823da8cc
	if (cr6.eq) goto loc_823DA8CC;
	// stw r27,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r27.u32);
	// lwz r4,76(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// bl 0x820e3340
	ctx.lr = 0x823DA8A8;
	sub_820E3340(ctx, base);
	// li r28,12
	r28.s64 = 12;
	// b 0x823da914
	goto loc_823DA914;
loc_823DA8B0:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// beq cr6,0x823da8cc
	if (cr6.eq) goto loc_823DA8CC;
	// li r11,5
	r11.s64 = 5;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// lwz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// bl 0x820e3340
	ctx.lr = 0x823DA8CC;
	sub_820E3340(ctx, base);
loc_823DA8CC:
	// li r28,12
	r28.s64 = 12;
	// b 0x823da914
	goto loc_823DA914;
loc_823DA8D4:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r30,1
	r30.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x823da8f4
	if (cr6.eq) goto loc_823DA8F4;
	// stw r30,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x820e3560
	ctx.lr = 0x823DA8F4;
	sub_820E3560(ctx, base);
loc_823DA8F4:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x823da910
	if (cr6.eq) goto loc_823DA910;
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,64(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// bl 0x820e3340
	ctx.lr = 0x823DA910;
	sub_820E3340(ctx, base);
loc_823DA910:
	// mr r28,r27
	r28.u64 = r27.u64;
loc_823DA914:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823da550
	ctx.lr = 0x823DA920;
	sub_823DA550(ctx, base);
	// addi r4,r31,252
	ctx.r4.s64 = r31.s64 + 252;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d92f8
	ctx.lr = 0x823DA92C;
	sub_823D92F8(ctx, base);
	// lwz r11,340(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 340);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// li r11,2
	r11.s64 = 2;
	// beq cr6,0x823da940
	if (cr6.eq) goto loc_823DA940;
	// mr r11,r27
	r11.u64 = r27.u64;
loc_823DA940:
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// mullw r10,r11,r26
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(r26.s32);
	// lwz r9,332(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 332);
	// add r8,r8,r25
	ctx.r8.u64 = ctx.r8.u64 + r25.u64;
	// add r29,r10,r9
	r29.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r8,316(r31)
	PPC_STORE_U32(r31.u32 + 316, ctx.r8.u32);
	// cmpwi cr6,r25,21845
	cr6.compare<int32_t>(r25.s32, 21845, ctx.xer);
	// ble cr6,0x823da9cc
	if (!cr6.gt) goto loc_823DA9CC;
	// addi r10,r25,-21846
	ctx.r10.s64 = r25.s64 + -21846;
	// li r9,21845
	ctx.r9.s64 = 21845;
	// rlwinm r8,r11,16,0,15
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000;
	// divwu r10,r10,r9
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r9.u32);
	// mullw r27,r28,r22
	r27.s64 = int64_t(r28.s32) * int64_t(r22.s32);
	// addi r30,r10,1
	r30.s64 = ctx.r10.s64 + 1;
	// subf r26,r11,r8
	r26.s64 = ctx.r8.s64 - r11.s64;
	// mulli r7,r30,21845
	ctx.r7.s64 = r30.s64 * 21845;
	// subf r25,r7,r25
	r25.s64 = r25.s64 - ctx.r7.s64;
loc_823DA984:
	// lwz r11,328(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 328);
	// lis r7,0
	ctx.r7.s64 = 0;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// lwz r9,340(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 340);
	// ori r7,r7,65535
	ctx.r7.u64 = ctx.r7.u64 | 65535;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// add r10,r27,r11
	ctx.r10.u64 = r27.u64 + r11.u64;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x820e4218
	ctx.lr = 0x823DA9B4;
	sub_820E4218(ctx, base);
	// lwz r11,324(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 324);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r29,r26,r29
	r29.u64 = r26.u64 + r29.u64;
	// stw r11,324(r31)
	PPC_STORE_U32(r31.u32 + 324, r11.u32);
	// bne 0x823da984
	if (!cr0.eq) goto loc_823DA984;
loc_823DA9CC:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// ble cr6,0x823daa14
	if (!cr6.gt) goto loc_823DAA14;
	// lwz r8,328(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 328);
	// mullw r10,r28,r22
	ctx.r10.s64 = int64_t(r28.s32) * int64_t(r22.s32);
	// lwz r9,340(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 340);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// rlwinm r11,r25,1,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// add r7,r25,r11
	ctx.r7.u64 = r25.u64 + r11.u64;
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x820e4218
	ctx.lr = 0x823DAA08;
	sub_820E4218(ctx, base);
	// lwz r11,324(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 324);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,324(r31)
	PPC_STORE_U32(r31.u32 + 324, r11.u32);
loc_823DAA14:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_823DAA1C"))) PPC_WEAK_FUNC(sub_823DAA1C);
PPC_FUNC_IMPL(__imp__sub_823DAA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DAA20"))) PPC_WEAK_FUNC(sub_823DAA20);
PPC_FUNC_IMPL(__imp__sub_823DAA20) {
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
	ctx.lr = 0x823DAA28;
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
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daadc
	if (cr6.eq) goto loc_823DAADC;
	// lwz r11,328(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daadc
	if (cr6.eq) goto loc_823DAADC;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// li r29,1
	r29.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x823daa70
	if (cr6.eq) goto loc_823DAA70;
	// stw r29,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r29.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x820e3560
	ctx.lr = 0x823DAA70;
	sub_820E3560(ctx, base);
loc_823DAA70:
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x823daa8c
	if (cr6.eq) goto loc_823DAA8C;
	// stw r29,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r29.u32);
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// lwz r4,64(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// bl 0x820e3340
	ctx.lr = 0x823DAA8C;
	sub_820E3340(ctx, base);
loc_823DAA8C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r31,8736
	ctx.r3.s64 = r31.s64 + 8736;
	// bl 0x823da550
	ctx.lr = 0x823DAA98;
	sub_823DA550(ctx, base);
	// addi r4,r31,252
	ctx.r4.s64 = r31.s64 + 252;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d92f8
	ctx.lr = 0x823DAAA4;
	sub_823D92F8(ctx, base);
	// lwz r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 328);
	// rlwinm r11,r28,2,0,29
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 184);
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r5,r30,1
	ctx.r5.s64 = r30.s64 + 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x820e3cb0
	ctx.lr = 0x823DAAC4;
	sub_820E3CB0(ctx, base);
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 320);
	// lwz r11,324(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 324);
	// add r10,r30,r10
	ctx.r10.u64 = r30.u64 + ctx.r10.u64;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r10,320(r31)
	PPC_STORE_U32(r31.u32 + 320, ctx.r10.u32);
	// stw r9,324(r31)
	PPC_STORE_U32(r31.u32 + 324, ctx.r9.u32);
loc_823DAADC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823DAAE4"))) PPC_WEAK_FUNC(sub_823DAAE4);
PPC_FUNC_IMPL(__imp__sub_823DAAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DAAE8"))) PPC_WEAK_FUNC(sub_823DAAE8);
PPC_FUNC_IMPL(__imp__sub_823DAAE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	ctx.lr = 0x823DAAF0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// lbz r11,16(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 16);
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823dae04
	if (cr6.eq) goto loc_823DAE04;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x823dae04
	if (cr6.eq) goto loc_823DAE04;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x823dae04
	if (cr6.eq) goto loc_823DAE04;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823dab48
	if (!cr6.eq) goto loc_823DAB48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6f50
	ctx.lr = 0x823DAB3C;
	sub_823D6F50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823dae04
	if (cr6.eq) goto loc_823DAE04;
loc_823DAB48:
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r30,276
	ctx.r4.s64 = r30.s64 + 276;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d8738
	ctx.lr = 0x823DAB58;
	sub_823D8738(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,348(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 348);
	// bl 0x823d8880
	ctx.lr = 0x823DAB64;
	sub_823D8880(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d8990
	ctx.lr = 0x823DAB70;
	sub_823D8990(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 184);
	// bl 0x820e81b0
	ctx.lr = 0x823DAB7C;
	sub_820E81B0(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d9090
	ctx.lr = 0x823DAB88;
	sub_823D9090(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,40(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 184);
	// bl 0x820e2150
	ctx.lr = 0x823DABA0;
	sub_820E2150(ctx, base);
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823dac2c
	if (cr6.eq) goto loc_823DAC2C;
	// addi r29,r31,4
	r29.s64 = r31.s64 + 4;
	// li r9,1
	ctx.r9.s64 = 1;
loc_823DABB8:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r29
	reserved.u32 = *(uint32_t*)(base + r29.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// stwcx. r10,0,r29
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r29.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823dabb8
	if (!cr0.eq) goto loc_823DABB8;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,8568
	ctx.r3.s64 = r30.s64 + 8568;
	// bl 0x823da1e8
	ctx.lr = 0x823DABE4;
	sub_823DA1E8(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
loc_823DABE8:
	// mfmsr r4
	ctx.r4.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r6,0,r29
	reserved.u32 = *(uint32_t*)(base + r29.u32);
	ctx.r6.u64 = __builtin_bswap32(reserved.u32);
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stwcx. r5,0,r29
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r29.u32), reserved.s32, __builtin_bswap32(ctx.r5.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r4,1
	ctx.msr = (ctx.r4.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x823dabe8
	if (!cr0.eq) goto loc_823DABE8;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// lwsync 
	PPC_LWSYNC();
	// addic. r3,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r3.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823dac2c
	if (!cr0.eq) goto loc_823DAC2C;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823DAC2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823DAC2C:
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// li r31,2
	r31.s64 = 2;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x823dac4c
	if (cr6.eq) goto loc_823DAC4C;
	// stw r31,24(r30)
	PPC_STORE_U32(r30.u32 + 24, r31.u32);
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 184);
	// lwz r4,48(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// bl 0x820e3560
	ctx.lr = 0x823DAC4C;
	sub_820E3560(ctx, base);
loc_823DAC4C:
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x823dac68
	if (cr6.eq) goto loc_823DAC68;
	// stw r31,28(r30)
	PPC_STORE_U32(r30.u32 + 28, r31.u32);
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 184);
	// lwz r4,68(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// bl 0x820e3340
	ctx.lr = 0x823DAC68;
	sub_820E3340(ctx, base);
loc_823DAC68:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d92f8
	ctx.lr = 0x823DAC74;
	sub_823D92F8(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// ble cr6,0x823dadf4
	if (!cr6.gt) goto loc_823DADF4;
	// addi r29,r30,536
	r29.s64 = r30.s64 + 536;
	// li r28,3
	r28.s64 = 3;
loc_823DAC88:
	// add r11,r31,r26
	r11.u64 = r31.u64 + r26.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
loc_823DACA8:
	// cmpw cr6,r31,r25
	cr6.compare<int32_t>(r31.s32, r25.s32, ctx.xer);
	// bge cr6,0x823dadb8
	if (!cr6.lt) goto loc_823DADB8;
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// lfs f12,-16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16);
	ctx.f12.f64 = double(temp.f32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lfs f11,-20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20);
	ctx.f11.f64 = double(temp.f32);
	// cmpwi cr6,r9,288
	cr6.compare<int32_t>(ctx.r9.s32, 288, ctx.xer);
	// stfs f11,-44(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + -44, temp.u32);
	// stfs f12,-40(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + -40, temp.u32);
	// stfs f13,-28(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + -28, temp.u32);
	// stfs f0,-24(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -24, temp.u32);
	// stw r8,-20(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20, ctx.r8.u32);
	// lfs f10,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,-16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,-16(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + -16, temp.u32);
	// stfs f8,-12(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + -12, temp.u32);
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f10,4(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stw r7,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// lfs f6,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f5,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,-20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,12(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f4,16(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// stfs f5,28(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// stfs f6,32(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 32, temp.u32);
	// stw r6,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r6.u32);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f2,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// lfs f13,-20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// stfs f0,44(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 44, temp.u32);
	// stfs f1,56(r10)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + 56, temp.u32);
	// stfs f2,60(r10)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r10.u32 + 60, temp.u32);
	// stw r5,64(r10)
	PPC_STORE_U32(ctx.r10.u32 + 64, ctx.r5.u32);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 68, temp.u32);
	// stfs f10,72(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 72, temp.u32);
	// stfs f11,84(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 84, temp.u32);
	// stfs f12,88(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 88, temp.u32);
	// stw r4,92(r10)
	PPC_STORE_U32(ctx.r10.u32 + 92, ctx.r4.u32);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,-8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f5.f64 = double(temp.f32);
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// stfs f5,96(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 96, temp.u32);
	// stfs f6,100(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 100, temp.u32);
	// stfs f7,112(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 112, temp.u32);
	// stfs f8,116(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 116, temp.u32);
	// stw r3,120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 120, ctx.r3.u32);
	// addi r10,r10,168
	ctx.r10.s64 = ctx.r10.s64 + 168;
	// blt cr6,0x823daca8
	if (cr6.lt) goto loc_823DACA8;
loc_823DADB8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x823dadec
	if (cr6.eq) goto loc_823DADEC;
	// divw r11,r9,r28
	r11.s32 = PPCDivide(ctx.r9.s32, r28.s32);
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 184);
	// li r7,28
	ctx.r7.s64 = 28;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r30,492
	ctx.r6.s64 = r30.s64 + 492;
	// li r4,4
	ctx.r4.s64 = 4;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x820e3cb0
	ctx.lr = 0x823DADE0;
	sub_820E3CB0(ctx, base);
	// lwz r11,324(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 324);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,324(r30)
	PPC_STORE_U32(r30.u32 + 324, r11.u32);
loc_823DADEC:
	// cmpw cr6,r31,r25
	cr6.compare<int32_t>(r31.s32, r25.s32, ctx.xer);
	// blt cr6,0x823dac88
	if (cr6.lt) goto loc_823DAC88;
loc_823DADF4:
	// lwz r11,316(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 316);
	// rlwinm r10,r25,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,316(r30)
	PPC_STORE_U32(r30.u32 + 316, r11.u32);
loc_823DAE04:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_823DAE0C"))) PPC_WEAK_FUNC(sub_823DAE0C);
PPC_FUNC_IMPL(__imp__sub_823DAE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DAE10"))) PPC_WEAK_FUNC(sub_823DAE10);
PPC_FUNC_IMPL(__imp__sub_823DAE10) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,8560
	ctx.r3.s64 = ctx.r3.s64 + 8560;
	// b 0x823d8350
	sub_823D8350(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DAE18"))) PPC_WEAK_FUNC(sub_823DAE18);
PPC_FUNC_IMPL(__imp__sub_823DAE18) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,8560
	ctx.r3.s64 = ctx.r3.s64 + 8560;
	// b 0x823d8430
	sub_823D8430(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DAE20"))) PPC_WEAK_FUNC(sub_823DAE20);
PPC_FUNC_IMPL(__imp__sub_823DAE20) {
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
	ctx.lr = 0x823DAE28;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r10,r11,2064
	ctx.r10.s64 = r11.s64 + 2064;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x823da0c8
	ctx.lr = 0x823DAE40;
	sub_823DA0C8(ctx, base);
	// addi r3,r31,8592
	ctx.r3.s64 = r31.s64 + 8592;
	// bl 0x823011a8
	ctx.lr = 0x823DAE48;
	sub_823011A8(ctx, base);
	// addi r3,r31,8580
	ctx.r3.s64 = r31.s64 + 8580;
	// bl 0x823d7f20
	ctx.lr = 0x823DAE50;
	sub_823D7F20(ctx, base);
	// lwz r3,8580(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8580);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823dae60
	if (cr6.eq) goto loc_823DAE60;
	// bl 0x82455030
	ctx.lr = 0x823DAE60;
	sub_82455030(ctx, base);
loc_823DAE60:
	// addi r3,r31,8568
	ctx.r3.s64 = r31.s64 + 8568;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823d7fa8
	ctx.lr = 0x823DAE6C;
	sub_823D7FA8(ctx, base);
	// lwz r3,8568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8568);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823dae7c
	if (cr6.eq) goto loc_823DAE7C;
	// bl 0x82455030
	ctx.lr = 0x823DAE7C;
	sub_82455030(ctx, base);
loc_823DAE7C:
	// lwz r30,8564(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 8564);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x823daeb4
	if (cr6.eq) goto loc_823DAEB4;
	// lbz r11,8560(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 8560);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daeb4
	if (cr6.eq) goto loc_823DAEB4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d7f20
	ctx.lr = 0x823DAE9C;
	sub_823D7F20(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823daeac
	if (cr6.eq) goto loc_823DAEAC;
	// bl 0x82455030
	ctx.lr = 0x823DAEAC;
	sub_82455030(ctx, base);
loc_823DAEAC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82455030
	ctx.lr = 0x823DAEB4;
	sub_82455030(ctx, base);
loc_823DAEB4:
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// bl 0x823d7f20
	ctx.lr = 0x823DAEBC;
	sub_823D7F20(ctx, base);
	// lwz r3,352(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 352);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823daecc
	if (cr6.eq) goto loc_823DAECC;
	// bl 0x82455030
	ctx.lr = 0x823DAECC;
	sub_82455030(ctx, base);
loc_823DAECC:
	// addi r30,r31,184
	r30.s64 = r31.s64 + 184;
	// li r29,24
	r29.s64 = 24;
loc_823DAED4:
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823daee8
	if (cr6.eq) goto loc_823DAEE8;
	// bl 0x820e5248
	ctx.lr = 0x823DAEE8;
	sub_820E5248(ctx, base);
loc_823DAEE8:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bge 0x823daed4
	if (!cr0.lt) goto loc_823DAED4;
	// addi r30,r31,84
	r30.s64 = r31.s64 + 84;
	// li r29,5
	r29.s64 = 5;
loc_823DAEF8:
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823daf0c
	if (cr6.eq) goto loc_823DAF0C;
	// bl 0x820e5248
	ctx.lr = 0x823DAF0C;
	sub_820E5248(ctx, base);
loc_823DAF0C:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bge 0x823daef8
	if (!cr0.lt) goto loc_823DAEF8;
	// addi r30,r31,60
	r30.s64 = r31.s64 + 60;
	// li r29,4
	r29.s64 = 4;
loc_823DAF1C:
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823daf30
	if (cr6.eq) goto loc_823DAF30;
	// bl 0x820e5248
	ctx.lr = 0x823DAF30;
	sub_820E5248(ctx, base);
loc_823DAF30:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bge 0x823daf1c
	if (!cr0.lt) goto loc_823DAF1C;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r10,r11,1896
	ctx.r10.s64 = r11.s64 + 1896;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82454d18
	ctx.lr = 0x823DAF4C;
	sub_82454D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823DAF54"))) PPC_WEAK_FUNC(sub_823DAF54);
PPC_FUNC_IMPL(__imp__sub_823DAF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DAF58"))) PPC_WEAK_FUNC(sub_823DAF58);
PPC_FUNC_IMPL(__imp__sub_823DAF58) {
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
	// bl 0x823dae20
	ctx.lr = 0x823DAF78;
	sub_823DAE20(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823daf90
	if (cr6.eq) goto loc_823DAF90;
	// bl 0x82455030
	ctx.lr = 0x823DAF8C;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823DAF90:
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

__attribute__((alias("__imp__sub_823DAFA8"))) PPC_WEAK_FUNC(sub_823DAFA8);
PPC_FUNC_IMPL(__imp__sub_823DAFA8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DAFB0"))) PPC_WEAK_FUNC(sub_823DAFB0);
PPC_FUNC_IMPL(__imp__sub_823DAFB0) {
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
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r10,r11,2220
	ctx.r10.s64 = r11.s64 + 2220;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823db054
	if (cr6.eq) goto loc_823DB054;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823db034
	if (cr6.eq) goto loc_823DB034;
	// lwz r4,184(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 184);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823db034
	if (cr6.eq) goto loc_823DB034;
	// bl 0x820e54e8
	ctx.lr = 0x823DAFF8;
	sub_820E54E8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823db034
	if (cr6.eq) goto loc_823DB034;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// oris r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 2147483648;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,184(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 184);
	// bl 0x820e2150
	ctx.lr = 0x823DB01C;
	sub_820E2150(ctx, base);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// lis r6,16384
	ctx.r6.s64 = 1073741824;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 184);
	// bl 0x820e2150
	ctx.lr = 0x823DB034;
	sub_820E2150(ctx, base);
loc_823DB034:
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823db04c
	if (cr6.eq) goto loc_823DB04C;
	// lwz r4,40(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// bl 0x823d8100
	ctx.lr = 0x823DB048;
	sub_823D8100(ctx, base);
	// b 0x823db054
	goto loc_823DB054;
loc_823DB04C:
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// bl 0x820e5248
	ctx.lr = 0x823DB054;
	sub_820E5248(ctx, base);
loc_823DB054:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d8550
	ctx.lr = 0x823DB05C;
	sub_823D8550(ctx, base);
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

__attribute__((alias("__imp__sub_823DB070"))) PPC_WEAK_FUNC(sub_823DB070);
PPC_FUNC_IMPL(__imp__sub_823DB070) {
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
	// li r3,8852
	ctx.r3.s64 = 8852;
	// bl 0x82454ff0
	ctx.lr = 0x823DB084;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823db0b8
	if (cr6.eq) goto loc_823DB0B8;
	// lis r11,22087
	r11.s64 = 1447493632;
	// lis r10,-24607
	ctx.r10.s64 = -1612644352;
	// ori r9,r11,7817
	ctx.r9.u64 = r11.u64 | 7817;
	// ori r8,r10,9034
	ctx.r8.u64 = ctx.r10.u64 | 9034;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// bl 0x823d8608
	ctx.lr = 0x823DB0A8;
	sub_823D8608(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_823DB0B8:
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

__attribute__((alias("__imp__sub_823DB0CC"))) PPC_WEAK_FUNC(sub_823DB0CC);
PPC_FUNC_IMPL(__imp__sub_823DB0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB0D0"))) PPC_WEAK_FUNC(sub_823DB0D0);
PPC_FUNC_IMPL(__imp__sub_823DB0D0) {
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
	// bl 0x823d8550
	ctx.lr = 0x823DB0F0;
	sub_823D8550(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823db108
	if (cr6.eq) goto loc_823DB108;
	// bl 0x82455030
	ctx.lr = 0x823DB104;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823DB108:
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

__attribute__((alias("__imp__sub_823DB120"))) PPC_WEAK_FUNC(sub_823DB120);
PPC_FUNC_IMPL(__imp__sub_823DB120) {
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
	// bl 0x823da008
	ctx.lr = 0x823DB138;
	sub_823DA008(ctx, base);
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82454ff0
	ctx.lr = 0x823DB140;
	sub_82454FF0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823db1c0
	if (cr6.eq) goto loc_823DB1C0;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r8,r11,1848
	ctx.r8.s64 = r11.s64 + 1848;
	// addi r9,r31,308
	ctx.r9.s64 = r31.s64 + 308;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// lwz r6,312(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 312);
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// stw r6,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// addi r5,r7,2220
	ctx.r5.s64 = ctx.r7.s64 + 2220;
	// lwz r4,312(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 312);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r10,312(r31)
	PPC_STORE_U32(r31.u32 + 312, ctx.r10.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, r11.u8);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// stw r31,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r31.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, r11.u32);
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
loc_823DB1C0:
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

__attribute__((alias("__imp__sub_823DB1D8"))) PPC_WEAK_FUNC(sub_823DB1D8);
PPC_FUNC_IMPL(__imp__sub_823DB1D8) {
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
	// bl 0x823dafb0
	ctx.lr = 0x823DB1F8;
	sub_823DAFB0(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823db210
	if (cr6.eq) goto loc_823DB210;
	// bl 0x82455030
	ctx.lr = 0x823DB20C;
	sub_82455030(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_823DB210:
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

__attribute__((alias("__imp__sub_823DB228"))) PPC_WEAK_FUNC(sub_823DB228);
PPC_FUNC_IMPL(__imp__sub_823DB228) {
	PPC_FUNC_PROLOGUE();
	// b 0x82308978
	sub_82308978(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DB22C"))) PPC_WEAK_FUNC(sub_823DB22C);
PPC_FUNC_IMPL(__imp__sub_823DB22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB230"))) PPC_WEAK_FUNC(sub_823DB230);
PPC_FUNC_IMPL(__imp__sub_823DB230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// li r11,0
	r11.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r4,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r4.u32);
	// std r11,0(r31)
	PPC_STORE_U64(r31.u32 + 0, r11.u64);
	// bl 0x824258e0
	ctx.lr = 0x823DB258;
	sub_824258E0(ctx, base);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfd f0,1224(r10)
	f0.u64 = PPC_LOAD_U64(ctx.r10.u32 + 1224);
	// fmul f11,f12,f0
	ctx.f11.f64 = ctx.f12.f64 * f0.f64;
	// stfd f11,16(r31)
	PPC_STORE_U64(r31.u32 + 16, ctx.f11.u64);
	// mftb r9
	ctx.r9.u64 = PPC_QUERY_TIMEBASE();
	// std r9,0(r31)
	PPC_STORE_U64(r31.u32 + 0, ctx.r9.u64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_823DB290"))) PPC_WEAK_FUNC(sub_823DB290);
PPC_FUNC_IMPL(__imp__sub_823DB290) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mftb r11
	r11.u64 = PPC_QUERY_TIMEBASE();
	// ld r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// lfd f0,16(r3)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r3.u32 + 16);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// subf r8,r10,r11
	ctx.r8.s64 = r11.s64 - ctx.r10.s64;
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// fdiv f11,f12,f0
	ctx.f11.f64 = ctx.f12.f64 / f0.f64;
	// lfd f0,-20624(r9)
	f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + -20624);
	// fmul f10,f11,f0
	ctx.f10.f64 = ctx.f11.f64 * f0.f64;
	// frsp f1,f10
	ctx.f1.f64 = double(float(ctx.f10.f64));
	// stfs f1,20(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 20, temp.u32);
	// ld r3,20(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 20);
	// bl 0x82425980
	ctx.lr = 0x823DB2DC;
	sub_82425980(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB2EC"))) PPC_WEAK_FUNC(sub_823DB2EC);
PPC_FUNC_IMPL(__imp__sub_823DB2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB2F0"))) PPC_WEAK_FUNC(sub_823DB2F0);
PPC_FUNC_IMPL(__imp__sub_823DB2F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x823DB2F8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r28,r11,32
	ctx.r28.s64 = ctx.r11.s64 + 32;
	// mullw. r9,r10,r28
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r28.s32);
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x823db37c
	if (ctx.cr0.eq) goto loc_823DB37C;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// addi r26,r11,2272
	ctx.r26.s64 = ctx.r11.s64 + 2272;
loc_823DB32C:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x823db368
	if (ctx.cr6.eq) goto loc_823DB368;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpw cr6,r10,r25
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r25.s32, ctx.xer);
	// bne cr6,0x823db368
	if (!ctx.cr6.eq) goto loc_823DB368;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r6,r11,32
	ctx.r6.s64 = ctx.r11.s64 + 32;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x823DB364;
	sub_8229A258(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_823DB368:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// mullw r10,r11,r28
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r28.s32);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823db32c
	if (ctx.cr6.lt) goto loc_823DB32C;
loc_823DB37C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DB388"))) PPC_WEAK_FUNC(sub_823DB388);
PPC_FUNC_IMPL(__imp__sub_823DB388) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x823DB390;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r27,r3,96
	ctx.r27.s64 = ctx.r3.s64 + 6291456;
	// addis r30,r3,96
	ctx.r30.s64 = ctx.r3.s64 + 6291456;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r27,r27,30800
	ctx.r27.s64 = ctx.r27.s64 + 30800;
	// addi r30,r30,30720
	ctx.r30.s64 = ctx.r30.s64 + 30720;
	// li r31,19
	ctx.r31.s64 = 19;
	// addi r28,r11,2320
	ctx.r28.s64 = ctx.r11.s64 + 2320;
loc_823DB3B4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823db2f0
	ctx.lr = 0x823DB3C4;
	sub_823DB2F0(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// add r29,r3,r29
	ctx.r29.u64 = ctx.r3.u64 + ctx.r29.u64;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x823db3b4
	if (!ctx.cr0.eq) goto loc_823DB3B4;
	// bl 0x82329920
	ctx.lr = 0x823DB3D8;
	sub_82329920(ctx, base);
	// add. r31,r3,r29
	ctx.r31.u64 = ctx.r3.u64 + ctx.r29.u64;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x823db404
	if (ctx.cr0.eq) goto loc_823DB404;
	// bl 0x822d9da8
	ctx.lr = 0x823DB3E4;
	sub_822D9DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823db404
	if (!ctx.cr6.eq) goto loc_823DB404;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,2300
	ctx.r4.s64 = ctx.r11.s64 + 2300;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a378
	ctx.lr = 0x823DB404;
	sub_8229A378(ctx, base);
loc_823DB404:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DB40C"))) PPC_WEAK_FUNC(sub_823DB40C);
PPC_FUNC_IMPL(__imp__sub_823DB40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB410"))) PPC_WEAK_FUNC(sub_823DB410);
PPC_FUNC_IMPL(__imp__sub_823DB410) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// ble cr6,0x823db428
	if (!cr6.gt) goto loc_823DB428;
loc_823DB420:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_823DB428:
	// lwz r11,24(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823db420
	if (cr6.eq) goto loc_823DB420;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lis r8,-30875
	ctx.r8.s64 = -2023424000;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// lis r7,17185
	ctx.r7.s64 = 1126236160;
	// ori r8,r8,4660
	ctx.r8.u64 = ctx.r8.u64 | 4660;
	// ori r7,r7,22136
	ctx.r7.u64 = ctx.r7.u64 | 22136;
	// stw r9,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r9.u32);
	// stw r5,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// stw r6,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r6.u32);
	// stw r8,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r8.u32);
	// stw r4,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r4.u32);
	// stwx r7,r3,r4
	PPC_STORE_U32(ctx.r3.u32 + ctx.r4.u32, ctx.r7.u32);
	// lwz r6,12(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,8(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, r11.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB484"))) PPC_WEAK_FUNC(sub_823DB484);
PPC_FUNC_IMPL(__imp__sub_823DB484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB488"))) PPC_WEAK_FUNC(sub_823DB488);
PPC_FUNC_IMPL(__imp__sub_823DB488) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r4,-16
	ctx.r10.s64 = ctx.r4.s64 + -16;
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823db4d4
	if (cr6.lt) goto loc_823DB4D4;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823db4d4
	if (!cr6.lt) goto loc_823DB4D4;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// addi r7,r9,-1
	ctx.r7.s64 = ctx.r9.s64 + -1;
	// stw r10,24(r11)
	PPC_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// stw r7,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// blr 
	return;
loc_823DB4D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB4DC"))) PPC_WEAK_FUNC(sub_823DB4DC);
PPC_FUNC_IMPL(__imp__sub_823DB4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB4E0"))) PPC_WEAK_FUNC(sub_823DB4E0);
PPC_FUNC_IMPL(__imp__sub_823DB4E0) {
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
	ctx.lr = 0x823DB4E8;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// addis r29,r30,96
	r29.s64 = r30.s64 + 6291456;
	// addis r4,r30,96
	ctx.r4.s64 = r30.s64 + 6291456;
	// lis r11,-30875
	r11.s64 = -2023424000;
	// lis r10,17185
	ctx.r10.s64 = 1126236160;
	// li r31,0
	r31.s64 = 0;
	// addi r29,r29,30800
	r29.s64 = r29.s64 + 30800;
	// addi r4,r4,30720
	ctx.r4.s64 = ctx.r4.s64 + 30720;
	// ori r7,r11,4660
	ctx.r7.u64 = r11.u64 | 4660;
	// ori r8,r10,22136
	ctx.r8.u64 = ctx.r10.u64 | 22136;
loc_823DB518:
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, ctx.xer);
	// bgt cr6,0x823db57c
	if (cr6.gt) goto loc_823DB57C;
	// lwz r11,24(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823db57c
	if (cr6.eq) goto loc_823DB57C;
	// lwz r28,0(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// stw r28,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, r28.u32);
	// stw r5,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// stw r9,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// stw r7,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r7.u32);
	// stw r6,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stwx r8,r3,r6
	PPC_STORE_U32(ctx.r3.u32 + ctx.r6.u32, ctx.r8.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,8(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, ctx.xer);
	// bge cr6,0x823db574
	if (!cr6.lt) goto loc_823DB574;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
loc_823DB574:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823db5ac
	if (!cr6.eq) goto loc_823DB5AC;
loc_823DB57C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmpwi cr6,r31,19
	cr6.compare<int32_t>(r31.s32, 19, ctx.xer);
	// blt cr6,0x823db518
	if (cr6.lt) goto loc_823DB518;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r4,128
	ctx.r4.s64 = 128;
	// addi r5,r11,2328
	ctx.r5.s64 = r11.s64 + 2328;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x823DB5A0;
	sub_822EB970(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a48
	return;
loc_823DB5AC:
	// addis r11,r31,24
	r11.s64 = r31.s64 + 1572864;
	// lis r9,-31742
	ctx.r9.s64 = -2080243712;
	// addi r11,r11,7680
	r11.s64 = r11.s64 + 7680;
	// lis r7,-31742
	ctx.r7.s64 = -2080243712;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-232(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -232);
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// lwz r10,-236(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + -236);
	// lwzx r5,r8,r30
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + r30.u32);
	// stw r11,-232(r9)
	PPC_STORE_U32(ctx.r9.u32 + -232, r11.u32);
	// lwz r11,0(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,-236(r7)
	PPC_STORE_U32(ctx.r7.u32 + -236, r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823DB5E8"))) PPC_WEAK_FUNC(sub_823DB5E8);
PPC_FUNC_IMPL(__imp__sub_823DB5E8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r6,0
	ctx.r6.s64 = 0;
	// addis r7,r3,96
	ctx.r7.s64 = ctx.r3.s64 + 6291456;
	// addi r10,r4,-16
	ctx.r10.s64 = ctx.r4.s64 + -16;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// addi r7,r7,30720
	ctx.r7.s64 = ctx.r7.s64 + 30720;
loc_823DB604:
	// lwz r11,0(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x823db648
	if (cr6.lt) goto loc_823DB648;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x823db648
	if (!cr6.lt) goto loc_823DB648;
	// stw r6,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// addi r4,r9,-1
	ctx.r4.s64 = ctx.r9.s64 + -1;
	// stw r10,24(r11)
	PPC_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// stw r4,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r4.u32);
	// b 0x823db64c
	goto loc_823DB64C;
loc_823DB648:
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
loc_823DB64C:
	// clrlwi r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpwi cr6,r5,19
	cr6.compare<int32_t>(ctx.r5.s32, 19, ctx.xer);
	// blt cr6,0x823db604
	if (cr6.lt) goto loc_823DB604;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB66C"))) PPC_WEAK_FUNC(sub_823DB66C);
PPC_FUNC_IMPL(__imp__sub_823DB66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DB670"))) PPC_WEAK_FUNC(sub_823DB670);
PPC_FUNC_IMPL(__imp__sub_823DB670) {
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
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd80
	ctx.lr = 0x823DB68C;
	sub_822ECD80(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,-31056
	ctx.r3.s64 = r11.s64 + -31056;
	// bl 0x823db5e8
	ctx.lr = 0x823DB69C;
	sub_823DB5E8(ctx, base);
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd98
	ctx.lr = 0x823DB6A4;
	sub_822ECD98(ctx, base);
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

__attribute__((alias("__imp__sub_823DB6B8"))) PPC_WEAK_FUNC(sub_823DB6B8);
PPC_FUNC_IMPL(__imp__sub_823DB6B8) {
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
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd80
	ctx.lr = 0x823DB6CC;
	sub_822ECD80(ctx, base);
	// lis r11,-31838
	r11.s64 = -2086535168;
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addi r9,r11,-31056
	ctx.r9.s64 = r11.s64 + -31056;
	// ori r8,r10,30800
	ctx.r8.u64 = ctx.r10.u64 | 30800;
	// lis r7,96
	ctx.r7.s64 = 6291456;
	// li r3,23
	ctx.r3.s64 = 23;
	// ori r6,r7,30800
	ctx.r6.u64 = ctx.r7.u64 | 30800;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwx r11,r9,r6
	PPC_STORE_U32(ctx.r9.u32 + ctx.r6.u32, r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x823DB6F8;
	sub_822ECD98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB708"))) PPC_WEAK_FUNC(sub_823DB708);
PPC_FUNC_IMPL(__imp__sub_823DB708) {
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
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd80
	ctx.lr = 0x823DB71C;
	sub_822ECD80(ctx, base);
	// lis r11,-31838
	ctx.r11.s64 = -2086535168;
	// addi r3,r11,-31056
	ctx.r3.s64 = ctx.r11.s64 + -31056;
	// bl 0x823db388
	ctx.lr = 0x823DB728;
	sub_823DB388(ctx, base);
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd98
	ctx.lr = 0x823DB730;
	sub_822ECD98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB740"))) PPC_WEAK_FUNC(sub_823DB740);
PPC_FUNC_IMPL(__imp__sub_823DB740) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// addi r9,r4,32
	ctx.r9.s64 = ctx.r4.s64 + 32;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// li r31,0
	r31.s64 = 0;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// mullw r7,r9,r5
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r5.s32);
	// stw r6,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r6.u32);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823db7c0
	if (cr6.eq) goto loc_823DB7C0;
	// addi r10,r5,-1
	ctx.r10.s64 = ctx.r5.s64 + -1;
	// mullw r5,r10,r9
	ctx.r5.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// lis r10,-31838
	ctx.r10.s64 = -2086535168;
	// addi r6,r10,-31056
	ctx.r6.s64 = ctx.r10.s64 + -31056;
loc_823DB77C:
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, ctx.xer);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bne cr6,0x823db794
	if (!cr6.eq) goto loc_823DB794;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
loc_823DB794:
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lis r8,96
	ctx.r8.s64 = 6291456;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// ori r4,r8,30800
	ctx.r4.u64 = ctx.r8.u64 | 30800;
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r31.u32);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// lwzx r8,r6,r4
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	// stw r8,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
	// blt cr6,0x823db77c
	if (cr6.lt) goto loc_823DB77C;
loc_823DB7C0:
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DB7D0"))) PPC_WEAK_FUNC(sub_823DB7D0);
PPC_FUNC_IMPL(__imp__sub_823DB7D0) {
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
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r6,r31,32
	ctx.r6.s64 = r31.s64 + 32;
	// li r4,16
	ctx.r4.s64 = 16;
	// ori r5,r5,36100
	ctx.r5.u64 = ctx.r5.u64 | 36100;
	// bl 0x823db740
	ctx.lr = 0x823DB7FC;
	sub_823DB740(ctx, base);
	// lis r11,96
	r11.s64 = 6291456;
	// addis r3,r31,26
	ctx.r3.s64 = r31.s64 + 1703936;
	// ori r10,r11,30720
	ctx.r10.u64 = r11.u64 | 30720;
	// addi r3,r3,28896
	ctx.r3.s64 = ctx.r3.s64 + 28896;
	// li r5,22000
	ctx.r5.s64 = 22000;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,32
	ctx.r4.s64 = 32;
	// stwx r31,r31,r10
	PPC_STORE_U32(r31.u32 + ctx.r10.u32, r31.u32);
	// bl 0x823db740
	ctx.lr = 0x823DB820;
	sub_823DB740(ctx, base);
	// lis r9,96
	ctx.r9.s64 = 6291456;
	// addis r30,r31,48
	r30.s64 = r31.s64 + 3145728;
	// ori r8,r9,30724
	ctx.r8.u64 = ctx.r9.u64 | 30724;
	// addi r30,r30,-4864
	r30.s64 = r30.s64 + -4864;
	// li r5,13000
	ctx.r5.s64 = 13000;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,48
	ctx.r4.s64 = 48;
	// stwx r3,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DB848;
	sub_823DB740(ctx, base);
	// lis r7,96
	ctx.r7.s64 = 6291456;
	// addis r3,r31,64
	ctx.r3.s64 = r31.s64 + 4194304;
	// ori r11,r7,30728
	r11.u64 = ctx.r7.u64 | 30728;
	// addi r3,r3,-13408
	ctx.r3.s64 = ctx.r3.s64 + -13408;
	// li r5,6800
	ctx.r5.s64 = 6800;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,80
	ctx.r4.s64 = 80;
	// stwx r30,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, r30.u32);
	// bl 0x823db740
	ctx.lr = 0x823DB86C;
	sub_823DB740(ctx, base);
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addis r30,r31,75
	r30.s64 = r31.s64 + 4915200;
	// ori r9,r10,30732
	ctx.r9.u64 = ctx.r10.u64 | 30732;
	// addi r30,r30,27328
	r30.s64 = r30.s64 + 27328;
	// li r5,340
	ctx.r5.s64 = 340;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,96
	ctx.r4.s64 = 96;
	// stwx r3,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DB894;
	sub_823DB740(ctx, base);
	// lis r8,96
	ctx.r8.s64 = 6291456;
	// addis r3,r31,76
	ctx.r3.s64 = r31.s64 + 4980736;
	// ori r7,r8,30736
	ctx.r7.u64 = ctx.r8.u64 | 30736;
	// addi r3,r3,5344
	ctx.r3.s64 = ctx.r3.s64 + 5344;
	// li r5,1200
	ctx.r5.s64 = 1200;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,128
	ctx.r4.s64 = 128;
	// stwx r30,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, r30.u32);
	// bl 0x823db740
	ctx.lr = 0x823DB8B8;
	sub_823DB740(ctx, base);
	// lis r6,96
	ctx.r6.s64 = 6291456;
	// addis r30,r31,79
	r30.s64 = r31.s64 + 5177344;
	// ori r11,r6,30740
	r11.u64 = ctx.r6.u64 | 30740;
	// addi r30,r30,768
	r30.s64 = r30.s64 + 768;
	// li r5,2450
	ctx.r5.s64 = 2450;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,224
	ctx.r4.s64 = 224;
	// stwx r3,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DB8E0;
	sub_823DB740(ctx, base);
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addis r3,r31,89
	ctx.r3.s64 = r31.s64 + 5832704;
	// ori r9,r10,30744
	ctx.r9.u64 = ctx.r10.u64 | 30744;
	// addi r3,r3,-27360
	ctx.r3.s64 = ctx.r3.s64 + -27360;
	// li r5,37
	ctx.r5.s64 = 37;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,256
	ctx.r4.s64 = 256;
	// stwx r30,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, r30.u32);
	// bl 0x823db740
	ctx.lr = 0x823DB904;
	sub_823DB740(ctx, base);
	// lis r8,96
	ctx.r8.s64 = 6291456;
	// addis r30,r31,89
	r30.s64 = r31.s64 + 5832704;
	// ori r7,r8,30748
	ctx.r7.u64 = ctx.r8.u64 | 30748;
	// addi r30,r30,-16672
	r30.s64 = r30.s64 + -16672;
	// li r5,150
	ctx.r5.s64 = 150;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,416
	ctx.r4.s64 = 416;
	// stwx r3,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DB92C;
	sub_823DB740(ctx, base);
	// lis r6,96
	ctx.r6.s64 = 6291456;
	// addis r3,r31,90
	ctx.r3.s64 = r31.s64 + 5898240;
	// ori r5,r6,30752
	ctx.r5.u64 = ctx.r6.u64 | 30752;
	// addi r3,r3,-14976
	ctx.r3.s64 = ctx.r3.s64 + -14976;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// stwx r30,r31,r5
	PPC_STORE_U32(r31.u32 + ctx.r5.u32, r30.u32);
	// li r5,98
	ctx.r5.s64 = 98;
	// bl 0x823db740
	ctx.lr = 0x823DB950;
	sub_823DB740(ctx, base);
	// lis r4,96
	ctx.r4.s64 = 6291456;
	// addis r30,r31,91
	r30.s64 = r31.s64 + 5963776;
	// ori r11,r4,30756
	r11.u64 = ctx.r4.u64 | 30756;
	// addi r30,r30,-27168
	r30.s64 = r30.s64 + -27168;
	// li r5,180
	ctx.r5.s64 = 180;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// stwx r3,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DB978;
	sub_823DB740(ctx, base);
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addis r3,r31,93
	ctx.r3.s64 = r31.s64 + 6094848;
	// ori r9,r10,30760
	ctx.r9.u64 = ctx.r10.u64 | 30760;
	// addi r3,r3,31872
	ctx.r3.s64 = ctx.r3.s64 + 31872;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,2048
	ctx.r4.s64 = 2048;
	// stwx r30,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, r30.u32);
	// bl 0x823db740
	ctx.lr = 0x823DB99C;
	sub_823DB740(ctx, base);
	// lis r8,96
	ctx.r8.s64 = 6291456;
	// addis r30,r31,94
	r30.s64 = r31.s64 + 6160384;
	// ori r7,r8,30764
	ctx.r7.u64 = ctx.r8.u64 | 30764;
	// addi r30,r30,-23232
	r30.s64 = r30.s64 + -23232;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,3072
	ctx.r4.s64 = 3072;
	// stwx r3,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DB9C4;
	sub_823DB740(ctx, base);
	// lis r6,96
	ctx.r6.s64 = 6291456;
	// addis r3,r31,94
	ctx.r3.s64 = r31.s64 + 6160384;
	// ori r11,r6,30768
	r11.u64 = ctx.r6.u64 | 30768;
	// addi r3,r3,-10784
	ctx.r3.s64 = ctx.r3.s64 + -10784;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,6144
	ctx.r4.s64 = 6144;
	// stwx r30,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, r30.u32);
	// bl 0x823db740
	ctx.lr = 0x823DB9E8;
	sub_823DB740(ctx, base);
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addis r30,r31,94
	r30.s64 = r31.s64 + 6160384;
	// ori r9,r10,30772
	ctx.r9.u64 = ctx.r10.u64 | 30772;
	// addi r30,r30,7776
	r30.s64 = r30.s64 + 7776;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// stwx r3,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DBA10;
	sub_823DB740(ctx, base);
	// lis r8,96
	ctx.r8.s64 = 6291456;
	// addis r3,r31,94
	ctx.r3.s64 = r31.s64 + 6160384;
	// ori r7,r8,30776
	ctx.r7.u64 = ctx.r8.u64 | 30776;
	// addi r3,r3,24256
	ctx.r3.s64 = ctx.r3.s64 + 24256;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r4,10240
	ctx.r4.s64 = 10240;
	// stwx r30,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, r30.u32);
	// bl 0x823db740
	ctx.lr = 0x823DBA34;
	sub_823DB740(ctx, base);
	// lis r6,96
	ctx.r6.s64 = 6291456;
	// addis r30,r31,95
	r30.s64 = r31.s64 + 6225920;
	// ori r11,r6,30780
	r11.u64 = ctx.r6.u64 | 30780;
	// addi r30,r30,-20704
	r30.s64 = r30.s64 + -20704;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r4,16384
	ctx.r4.s64 = 16384;
	// stwx r3,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DBA5C;
	sub_823DB740(ctx, base);
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addis r3,r31,95
	ctx.r3.s64 = r31.s64 + 6225920;
	// ori r9,r10,30784
	ctx.r9.u64 = ctx.r10.u64 | 30784;
	// addi r3,r3,-4256
	ctx.r3.s64 = ctx.r3.s64 + -4256;
	// stwx r30,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, r30.u32);
	// addi r6,r3,32
	ctx.r6.s64 = ctx.r3.s64 + 32;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,25600
	ctx.r4.s64 = 25600;
	// bl 0x823db740
	ctx.lr = 0x823DBA80;
	sub_823DB740(ctx, base);
	// lis r8,96
	ctx.r8.s64 = 6291456;
	// addis r30,r31,96
	r30.s64 = r31.s64 + 6291456;
	// ori r7,r8,30788
	ctx.r7.u64 = ctx.r8.u64 | 30788;
	// addi r30,r30,-18496
	r30.s64 = r30.s64 + -18496;
	// lis r4,0
	ctx.r4.s64 = 0;
	// addi r6,r30,32
	ctx.r6.s64 = r30.s64 + 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// stwx r3,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, ctx.r3.u32);
	// ori r4,r4,49152
	ctx.r4.u64 = ctx.r4.u64 | 49152;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db740
	ctx.lr = 0x823DBAAC;
	sub_823DB740(ctx, base);
	// lis r6,96
	ctx.r6.s64 = 6291456;
	// lis r5,96
	ctx.r5.s64 = 6291456;
	// ori r4,r6,30792
	ctx.r4.u64 = ctx.r6.u64 | 30792;
	// ori r3,r5,30796
	ctx.r3.u64 = ctx.r5.u64 | 30796;
	// li r11,0
	r11.s64 = 0;
	// stwx r30,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, r30.u32);
	// stwx r11,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, r11.u32);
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

__attribute__((alias("__imp__sub_823DBAE0"))) PPC_WEAK_FUNC(sub_823DBAE0);
PPC_FUNC_IMPL(__imp__sub_823DBAE0) {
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
	ctx.lr = 0x823DBAE8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31742
	r31.s64 = -2080243712;
	// lis r11,-31838
	r11.s64 = -2086535168;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,-31056
	r30.s64 = r11.s64 + -31056;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lbz r11,-240(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + -240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823dbb20
	if (!cr6.eq) goto loc_823DBB20;
	// bl 0x822ecd08
	ctx.lr = 0x823DBB10;
	sub_822ECD08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823db7d0
	ctx.lr = 0x823DBB18;
	sub_823DB7D0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,-240(r31)
	PPC_STORE_U8(r31.u32 + -240, r11.u8);
loc_823DBB20:
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd80
	ctx.lr = 0x823DBB28;
	sub_822ECD80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x823db4e0
	ctx.lr = 0x823DBB38;
	sub_823DB4E0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ecd98
	ctx.lr = 0x823DBB44;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823DBB50"))) PPC_WEAK_FUNC(sub_823DBB50);
PPC_FUNC_IMPL(__imp__sub_823DBB50) {
	PPC_FUNC_PROLOGUE();
	// b 0x823dbae0
	sub_823DBAE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DBB54"))) PPC_WEAK_FUNC(sub_823DBB54);
PPC_FUNC_IMPL(__imp__sub_823DBB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DBB58"))) PPC_WEAK_FUNC(sub_823DBB58);
PPC_FUNC_IMPL(__imp__sub_823DBB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// bl 0x8227b7a0
	ctx.lr = 0x823DBB88;
	sub_8227B7A0(ctx, base);
	// srawi r11,r3,14
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3FFF) != 0);
	r11.s64 = ctx.r3.s32 >> 14;
	// stfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r30.u32);
	// addze r10,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r10.s64 = temp.s64;
	// stfs f30,12(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// rlwinm r9,r10,14,0,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xFFFFC000;
	// subf r8,r9,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r9.s64;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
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

__attribute__((alias("__imp__sub_823DBBDC"))) PPC_WEAK_FUNC(sub_823DBBDC);
PPC_FUNC_IMPL(__imp__sub_823DBBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DBBE0"))) PPC_WEAK_FUNC(sub_823DBBE0);
PPC_FUNC_IMPL(__imp__sub_823DBBE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r10,r11,312
	ctx.r10.s64 = r11.s64 + 312;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f0,23032(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 23032);
	f0.f64 = double(temp.f32);
	// stw r6,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// lfs f13,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lhz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, ctx.xer);
	// beq cr6,0x823dbc44
	if (cr6.eq) goto loc_823DBC44;
	// lis r7,-32250
	ctx.r7.s64 = -2113536000;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// lfs f0,2388(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2388);
	f0.f64 = double(temp.f32);
loc_823DBC28:
	// addi r7,r10,28
	ctx.r7.s64 = ctx.r10.s64 + 28;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stfsx f0,r9,r7
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, temp.u32);
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lhzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r6,65535
	cr6.compare<uint32_t>(ctx.r6.u32, 65535, ctx.xer);
	// bne cr6,0x823dbc28
	if (!cr6.eq) goto loc_823DBC28;
loc_823DBC44:
	// addi r10,r3,72
	ctx.r10.s64 = ctx.r3.s64 + 72;
	// li r11,5
	r11.s64 = 5;
loc_823DBC4C:
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// bne 0x823dbc4c
	if (!cr0.eq) goto loc_823DBC4C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DBC60"))) PPC_WEAK_FUNC(sub_823DBC60);
PPC_FUNC_IMPL(__imp__sub_823DBC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r11,0
	r11.s64 = 0;
	// addi r10,r3,72
	ctx.r10.s64 = ctx.r3.s64 + 72;
loc_823DBC78:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x823dbcac
	if (cr6.eq) goto loc_823DBCAC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// blt cr6,0x823dbc78
	if (cr6.lt) goto loc_823DBC78;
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
loc_823DBCAC:
	// rlwinm r11,r11,6,0,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addic. r31,r11,12
	xer.ca = r11.u32 > 4294967283;
	r31.s64 = r11.s64 + 12;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x823dbcd4
	if (!cr0.eq) goto loc_823DBCD4;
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
loc_823DBCD4:
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x823DBCE4;
	sub_825A8B10(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_823DBD0C"))) PPC_WEAK_FUNC(sub_823DBD0C);
PPC_FUNC_IMPL(__imp__sub_823DBD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DBD10"))) PPC_WEAK_FUNC(sub_823DBD10);
PPC_FUNC_IMPL(__imp__sub_823DBD10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x823DBD18;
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
	// lis r11,-31742
	ctx.r11.s64 = -2080243712;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// lfs f30,-224(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -224);
	ctx.f30.f64 = double(temp.f32);
	// bne cr6,0x823dbd50
	if (!ctx.cr6.eq) goto loc_823DBD50;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// b 0x823dbdc0
	goto loc_823DBDC0;
loc_823DBD50:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r29,286(r10)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r10.u32 + 286);
	// bl 0x82227940
	ctx.lr = 0x823DBD60;
	sub_82227940(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8227a978
	ctx.lr = 0x823DBD68;
	sub_8227A978(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,16(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f9,20(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f7,24(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x823DBDA4;
	sub_822DB948(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// fmuls f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f31.f64));
	// lfs f13,-9096(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f30,f13
	ctx.f13.f64 = double(float(ctx.f30.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x823dbdc0
	if (!ctx.cr6.lt) goto loc_823DBDC0;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_823DBDC0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x823dbde0
	if (ctx.cr6.eq) goto loc_823DBDE0;
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// b 0x823dbde4
	goto loc_823DBDE4;
loc_823DBDE0:
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
loc_823DBDE4:
	// stfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// fmuls f13,f30,f0
	ctx.f13.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// stfs f13,44(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823DBE00"))) PPC_WEAK_FUNC(sub_823DBE00);
PPC_FUNC_IMPL(__imp__sub_823DBE00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,60(r4)
	PPC_STORE_U32(ctx.r4.u32 + 60, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DBE0C"))) PPC_WEAK_FUNC(sub_823DBE0C);
PPC_FUNC_IMPL(__imp__sub_823DBE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DBE10"))) PPC_WEAK_FUNC(sub_823DBE10);
PPC_FUNC_IMPL(__imp__sub_823DBE10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DBE18"))) PPC_WEAK_FUNC(sub_823DBE18);
PPC_FUNC_IMPL(__imp__sub_823DBE18) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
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
	// lis r11,-32158
	r11.s64 = -2107506688;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,312
	r31.s64 = r11.s64 + 312;
loc_823DBE44:
	// lhz r11,0(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x823dbe5c
	if (cr6.eq) goto loc_823DBE5C;
	// addi r31,r31,32
	r31.s64 = r31.s64 + 32;
	// b 0x823dbe44
	goto loc_823DBE44;
loc_823DBE5C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f31.f64 = double(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x823dbb58
	ctx.lr = 0x823DBE78;
	sub_823DBB58(ctx, base);
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stfs f0,24(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 24, temp.u32);
	// addi r3,r30,28
	ctx.r3.s64 = r30.s64 + 28;
	// lfs f13,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// stfs f13,20(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 20, temp.u32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x823dbb58
	ctx.lr = 0x823DBE9C;
	sub_823DBB58(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f12,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,36(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 36, temp.u32);
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,40(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + 40, temp.u32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// beq cr6,0x823dbec4
	if (cr6.eq) goto loc_823DBEC4;
	// stfs f30,48(r30)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r30.u32 + 48, temp.u32);
	// b 0x823dbecc
	goto loc_823DBECC;
loc_823DBEC4:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,48(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 48, temp.u32);
loc_823DBECC:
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

__attribute__((alias("__imp__sub_823DBEEC"))) PPC_WEAK_FUNC(sub_823DBEEC);
PPC_FUNC_IMPL(__imp__sub_823DBEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DBEF0"))) PPC_WEAK_FUNC(sub_823DBEF0);
PPC_FUNC_IMPL(__imp__sub_823DBEF0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f2,f0
	cr6.compare(ctx.f2.f64, f0.f64);
	// beq cr6,0x823dbf08
	if (cr6.eq) goto loc_823DBF08;
	// stfs f2,24(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f2,40(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
loc_823DBF08:
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f0.f64);
	// beqlr cr6
	if (cr6.eq) return;
	// stfs f1,20(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f1,36(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823DBF1C"))) PPC_WEAK_FUNC(sub_823DBF1C);
PPC_FUNC_IMPL(__imp__sub_823DBF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DBF20"))) PPC_WEAK_FUNC(sub_823DBF20);
PPC_FUNC_IMPL(__imp__sub_823DBF20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, ctx.xer);
	// lfs f31,48(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	f31.f64 = double(temp.f32);
	// lfs f30,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f30.f64 = double(temp.f32);
	// blt cr6,0x823dbfb4
	if (cr6.lt) goto loc_823DBFB4;
	// bne cr6,0x823dc014
	if (!cr6.eq) goto loc_823DC014;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// beq cr6,0x823dbf88
	if (cr6.eq) goto loc_823DBF88;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,11552(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 11552);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x823dbf88
	if (!cr6.lt) goto loc_823DBF88;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-8752(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8752);
	f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	f0.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f30,f0,f30
	f30.f64 = double(float(f0.f64 * f30.f64));
loc_823DBF88:
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x823dce28
	ctx.lr = 0x823DBF90;
	sub_823DCE28(ctx, base);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmadds f13,f1,f30,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f30.f64 + f0.f64));
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// bl 0x823dce28
	ctx.lr = 0x823DBFA4;
	sub_823DCE28(ctx, base);
	// lfs f12,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f1,f30,f12
	ctx.f11.f64 = double(float(ctx.f1.f64 * f30.f64 + ctx.f12.f64));
	// stfs f11,4(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// b 0x823dc014
	goto loc_823DC014;
loc_823DBFB4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,11552(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 11552);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x823dbfd4
	if (!cr6.lt) goto loc_823DBFD4;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-8752(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8752);
	f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	f0.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f30,f0,f30
	f30.f64 = double(float(f0.f64 * f30.f64));
loc_823DBFD4:
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x823dce28
	ctx.lr = 0x823DBFDC;
	sub_823DCE28(ctx, base);
	// fmuls f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// lfs f13,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// lfs f12,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f0,f31
	ctx.f11.f64 = double(float(f0.f64 * f31.f64));
	// fmadds f10,f11,f13,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f12.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// bl 0x823dce28
	ctx.lr = 0x823DBFFC;
	sub_823DCE28(ctx, base);
	// fmuls f9,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64 * f30.f64));
	// lfs f8,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f31
	ctx.f6.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmadds f5,f6,f8,f7
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f8.f64 + ctx.f7.f64));
	// stfs f5,4(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
loc_823DC014:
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

__attribute__((alias("__imp__sub_823DC034"))) PPC_WEAK_FUNC(sub_823DC034);
PPC_FUNC_IMPL(__imp__sub_823DC034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DC038"))) PPC_WEAK_FUNC(sub_823DC038);
PPC_FUNC_IMPL(__imp__sub_823DC038) {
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
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x823DC040;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// lfs f10,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f9,f10,f10
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f3,f10,f8
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f2,f10,f11
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmuls f1,f8,f11
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f13,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f6,f0,f11
	ctx.f6.f64 = double(float(f0.f64 * ctx.f11.f64));
	// addi r9,r1,-96
	ctx.r9.s64 = ctx.r1.s64 + -96;
	// fmuls f5,f0,f10
	ctx.f5.f64 = double(float(f0.f64 * ctx.f10.f64));
	// addi r8,r1,-80
	ctx.r8.s64 = ctx.r1.s64 + -80;
	// fmuls f7,f8,f8
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// addi r7,r1,-64
	ctx.r7.s64 = ctx.r1.s64 + -64;
	// fmuls f4,f0,f8
	ctx.f4.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,-84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -84, temp.u32);
	// addi r6,r5,16
	ctx.r6.s64 = ctx.r5.s64 + 16;
	// fmadds f11,f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f12.f64));
	// stfs f0,-68(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -68, temp.u32);
	// stfs f0,-52(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -52, temp.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// fadds f10,f11,f9
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fadds f8,f10,f7
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fdivs f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f8.f64));
	// fmuls f11,f9,f13
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f10,f7,f13
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fmuls f8,f4,f13
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f9,f5,f13
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f4,f1,f13
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmuls f7,f6,f13
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f5,f2,f13
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f6,f3,f13
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fadds f2,f10,f11
	ctx.f2.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// fadds f1,f10,f12
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// fadds f3,f11,f12
	ctx.f3.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fadds f11,f4,f9
	ctx.f11.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// stfs f11,-92(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -92, temp.u32);
	// fsubs f10,f9,f4
	ctx.f10.f64 = double(float(ctx.f9.f64 - ctx.f4.f64));
	// stfs f10,-80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -80, temp.u32);
	// fsubs f12,f8,f5
	ctx.f12.f64 = double(float(ctx.f8.f64 - ctx.f5.f64));
	// stfs f12,-88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -88, temp.u32);
	// fadds f9,f5,f8
	ctx.f9.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f9,-64(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// fadds f13,f6,f7
	ctx.f13.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// stfs f13,-72(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -72, temp.u32);
	// fsubs f8,f6,f7
	ctx.f8.f64 = double(float(ctx.f6.f64 - ctx.f7.f64));
	// stfs f8,-60(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -60, temp.u32);
	// fsubs f7,f0,f2
	ctx.f7.f64 = double(float(f0.f64 - ctx.f2.f64));
	// stfs f7,-96(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + -96, temp.u32);
	// fsubs f6,f0,f1
	ctx.f6.f64 = double(float(f0.f64 - ctx.f1.f64));
	// stfs f6,-76(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + -76, temp.u32);
	// fsubs f5,f0,f3
	ctx.f5.f64 = double(float(f0.f64 - ctx.f3.f64));
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r11,12(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// stfs f5,-56(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + -56, temp.u32);
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r6,4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r31,8(r8)
	r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r29,0(r9)
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r30,0(r7)
	r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r28,4(r7)
	r28.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r8,12(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r27,8(r7)
	r27.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// lwz r7,12(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// stw r3,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r3.u32);
	// stw r11,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, r11.u32);
	// stw r10,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r10.u32);
	// stw r6,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, ctx.r6.u32);
	// stw r31,24(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24, r31.u32);
	// stw r29,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r29.u32);
	// stw r30,32(r5)
	PPC_STORE_U32(ctx.r5.u32 + 32, r30.u32);
	// stw r28,36(r5)
	PPC_STORE_U32(ctx.r5.u32 + 36, r28.u32);
	// stw r8,28(r5)
	PPC_STORE_U32(ctx.r5.u32 + 28, ctx.r8.u32);
	// stw r9,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r9.u32);
	// stw r27,40(r5)
	PPC_STORE_U32(ctx.r5.u32 + 40, r27.u32);
	// stw r7,44(r5)
	PPC_STORE_U32(ctx.r5.u32 + 44, ctx.r7.u32);
	// beq cr6,0x823dc1d8
	if (cr6.eq) goto loc_823DC1D8;
	// addi r11,r1,-64
	r11.s64 = ctx.r1.s64 + -64;
	// lfs f13,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r5,48
	ctx.r10.s64 = ctx.r5.s64 + 48;
	// lfs f11,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,-64(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// stfs f12,-60(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -60, temp.u32);
	// stfs f0,-52(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -52, temp.u32);
	// stfs f11,-56(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -56, temp.u32);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r9,56(r5)
	PPC_STORE_U32(ctx.r5.u32 + 56, ctx.r9.u32);
	// stw r7,48(r5)
	PPC_STORE_U32(ctx.r5.u32 + 48, ctx.r7.u32);
	// stw r8,60(r5)
	PPC_STORE_U32(ctx.r5.u32 + 60, ctx.r8.u32);
	// stw r6,52(r5)
	PPC_STORE_U32(ctx.r5.u32 + 52, ctx.r6.u32);
	// b 0x825a8a44
	return;
loc_823DC1D8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r10,r1,-64
	ctx.r10.s64 = ctx.r1.s64 + -64;
	// addi r9,r5,48
	ctx.r9.s64 = ctx.r5.s64 + 48;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,-64(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// stfs f0,-56(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -56, temp.u32);
	// stfs f0,-60(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -60, temp.u32);
	// stfs f0,-52(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -52, temp.u32);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r6,4(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r4,8(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r8,48(r5)
	PPC_STORE_U32(ctx.r5.u32 + 48, ctx.r8.u32);
	// stw r7,60(r5)
	PPC_STORE_U32(ctx.r5.u32 + 60, ctx.r7.u32);
	// stw r6,52(r5)
	PPC_STORE_U32(ctx.r5.u32 + 52, ctx.r6.u32);
	// stw r4,56(r5)
	PPC_STORE_U32(ctx.r5.u32 + 56, ctx.r4.u32);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_823DC21C"))) PPC_WEAK_FUNC(sub_823DC21C);
PPC_FUNC_IMPL(__imp__sub_823DC21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823DC220"))) PPC_WEAK_FUNC(sub_823DC220);
PPC_FUNC_IMPL(__imp__sub_823DC220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89f8
	ctx.lr = 0x823DC228;
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r30,1
	r30.s64 = 1;
	// addi r31,r28,12
	r31.s64 = r28.s64 + 12;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
	// li r29,3
	r29.s64 = 3;
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f31.f64 = double(temp.f32);
loc_823DC254:
	// bl 0x8227b7a0
	ctx.lr = 0x823DC258;
	sub_8227B7A0(ctx, base);
	// srawi r11,r3,14
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3FFF) != 0);
	r11.s64 = ctx.r3.s32 >> 14;
	// stfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
	// addze r10,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r10.s64 = temp.s64;
	// stfs f30,12(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// rlwinm r9,r10,14,0,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xFFFFC000;
	// subf r8,r9,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r9.s64;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bge 0x823dc254
	if (!cr0.lt) goto loc_823DC254;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823DC2AC"))) PPC_WEAK_FUNC(sub_823DC2AC);
PPC_FUNC_IMPL(__imp__sub_823DC2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

