#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821C5890"))) PPC_WEAK_FUNC(sub_821C5890);
PPC_FUNC_IMPL(__imp__sub_821C5890) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,28
	ctx.r5.s64 = 28;
	// lwz r4,7740(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
	// bl 0x821d42e8
	ctx.lr = 0x821C58B0;
	sub_821D42E8(ctx, base);
	// lwz r11,7740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c5900
	if (ctx.cr6.eq) goto loc_821C5900;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C58C8;
	sub_821D4278(ctx, base);
	// lwz r11,7740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// lwz r11,7740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r4,6920(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6920, ctx.r4.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C58FC;
	sub_821D42E8(ctx, base);
	// lwz r11,7740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
loc_821C5900:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5940
	if (ctx.cr6.eq) goto loc_821C5940;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C5914;
	sub_821D4278(ctx, base);
	// lwz r11,7740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,7740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7740);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r4,6624(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6624, ctx.r4.u32);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C5940;
	sub_821D42E8(ctx, base);
loc_821C5940:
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

__attribute__((alias("__imp__sub_821C5954"))) PPC_WEAK_FUNC(sub_821C5954);
PPC_FUNC_IMPL(__imp__sub_821C5954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5958"))) PPC_WEAK_FUNC(sub_821C5958);
PPC_FUNC_IMPL(__imp__sub_821C5958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x821C5960;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,6688(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 6688);
	// ble cr6,0x821c5998
	if (!cr6.gt) goto loc_821C5998;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C597C:
	// stw r31,6688(r29)
	PPC_STORE_U32(r29.u32 + 6688, r31.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r31,6592(r28)
	PPC_STORE_U32(r28.u32 + 6592, r31.u32);
	// bl 0x821c48b0
	ctx.lr = 0x821C598C;
	sub_821C48B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// bne 0x821c597c
	if (!cr0.eq) goto loc_821C597C;
loc_821C5998:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C59A0"))) PPC_WEAK_FUNC(sub_821C59A0);
PPC_FUNC_IMPL(__imp__sub_821C59A0) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7404(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7404);
	// lbz r11,176(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 176);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, ctx.xer);
	// bne cr6,0x821c5a00
	if (!cr6.eq) goto loc_821C5A00;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7120(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7120);
	// stw r11,6656(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6656, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c5a34
	if (cr6.eq) goto loc_821C5A34;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7188(r11)
	PPC_STORE_U32(r11.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821C59EC;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821C59F0;
	sub_821C5370(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_821C5A00:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, ctx.xer);
	// beq cr6,0x821c5a34
	if (cr6.eq) goto loc_821C5A34;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// beq cr6,0x821c5a34
	if (cr6.eq) goto loc_821C5A34;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, ctx.xer);
	// beq cr6,0x821c5a34
	if (cr6.eq) goto loc_821C5A34;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(r11.u32, 7, ctx.xer);
	// beq cr6,0x821c5a34
	if (cr6.eq) goto loc_821C5A34;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7120(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7120);
	// stw r11,6592(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6592, r11.u32);
	// bl 0x821c4868
	ctx.lr = 0x821C5A34;
	sub_821C4868(ctx, base);
loc_821C5A34:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C5A44"))) PPC_WEAK_FUNC(sub_821C5A44);
PPC_FUNC_IMPL(__imp__sub_821C5A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5A48"))) PPC_WEAK_FUNC(sub_821C5A48);
PPC_FUNC_IMPL(__imp__sub_821C5A48) {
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
	ctx.lr = 0x821C5A50;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7404(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7404);
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 176);
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, ctx.xer);
	// bne cr6,0x821c5a98
	if (!cr6.eq) goto loc_821C5A98;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r10,6484(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6484);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c5b00
	if (cr6.eq) goto loc_821C5B00;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r10,6688(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6688, ctx.r10.u32);
	// lbz r3,177(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 177);
	// bl 0x821c5958
	ctx.lr = 0x821C5A90;
	sub_821C5958(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821C5A98:
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 177);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bgt cr6,0x821c5ac0
	if (cr6.gt) goto loc_821C5AC0;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6484(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6484);
	// stw r11,7120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7120, r11.u32);
	// bl 0x821c59a0
	ctx.lr = 0x821C5AB8;
	sub_821C59A0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821C5AC0:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r10,6484(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6484);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c5b00
	if (cr6.eq) goto loc_821C5B00;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// rotlwi r31,r9,0
	r31.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r31,7120(r29)
	PPC_STORE_U32(r29.u32 + 7120, r31.u32);
	// lbz r30,177(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 177);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821c5b00
	if (!cr6.gt) goto loc_821C5B00;
loc_821C5AEC:
	// stw r31,7120(r29)
	PPC_STORE_U32(r29.u32 + 7120, r31.u32);
	// bl 0x821c59a0
	ctx.lr = 0x821C5AF4;
	sub_821C59A0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c5aec
	if (!cr0.eq) goto loc_821C5AEC;
loc_821C5B00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821C5B08"))) PPC_WEAK_FUNC(sub_821C5B08);
PPC_FUNC_IMPL(__imp__sub_821C5B08) {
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
	ctx.lr = 0x821C5B10;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7404(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7404);
	// ble cr6,0x821c5b48
	if (!cr6.gt) goto loc_821C5B48;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C5B2C:
	// addi r11,r31,188
	r11.s64 = r31.s64 + 188;
	// stw r31,7404(r29)
	PPC_STORE_U32(r29.u32 + 7404, r31.u32);
	// stw r11,6484(r28)
	PPC_STORE_U32(r28.u32 + 6484, r11.u32);
	// bl 0x821c5a48
	ctx.lr = 0x821C5B3C;
	sub_821C5A48(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,252
	r31.s64 = r31.s64 + 252;
	// bne 0x821c5b2c
	if (!cr0.eq) goto loc_821C5B2C;
loc_821C5B48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C5B50"))) PPC_WEAK_FUNC(sub_821C5B50);
PPC_FUNC_IMPL(__imp__sub_821C5B50) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,7844(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7844);
	// bl 0x821d42e8
	ctx.lr = 0x821C5B70;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C5B78;
	sub_821D4168(ctx, base);
	// lwz r11,7844(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7844);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C5B8C;
	sub_821C2348(ctx, base);
	// lwz r11,7844(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7844);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c5bcc
	if (ctx.cr6.eq) goto loc_821C5BCC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C5BA4;
	sub_821D4278(ctx, base);
	// lwz r11,7844(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7844);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7844(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7844);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7036(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7036, ctx.r4.u32);
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821d42e8
	ctx.lr = 0x821C5BCC;
	sub_821D42E8(ctx, base);
loc_821C5BCC:
	// bl 0x821d41f8
	ctx.lr = 0x821C5BD0;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C5BE4"))) PPC_WEAK_FUNC(sub_821C5BE4);
PPC_FUNC_IMPL(__imp__sub_821C5BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5BE8"))) PPC_WEAK_FUNC(sub_821C5BE8);
PPC_FUNC_IMPL(__imp__sub_821C5BE8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7808(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7808);
	// bl 0x821d42e8
	ctx.lr = 0x821C5C0C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C5C14;
	sub_821D4168(ctx, base);
	// lwz r3,7808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7808);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c5c98
	if (ctx.cr6.eq) goto loc_821C5C98;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c5c3c
	if (ctx.cr6.eq) goto loc_821C5C3C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c5c3c
	if (ctx.cr6.eq) goto loc_821C5C3C;
	// bl 0x821d4360
	ctx.lr = 0x821C5C38;
	sub_821D4360(ctx, base);
	// b 0x821c5c98
	goto loc_821C5C98;
loc_821C5C3C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5C44;
	sub_821D4278(ctx, base);
	// lwz r11,7808(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7808);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7808(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7808);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7844(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7844, ctx.r11.u32);
	// bne cr6,0x821c5c70
	if (!ctx.cr6.eq) goto loc_821C5C70;
	// bl 0x821d42a8
	ctx.lr = 0x821C5C68;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c5c74
	goto loc_821C5C74;
loc_821C5C70:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C5C74:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c5b50
	ctx.lr = 0x821C5C7C;
	sub_821C5B50(ctx, base);
	// lwz r3,7808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7808);
	// bl 0x821d2bb8
	ctx.lr = 0x821C5C84;
	sub_821D2BB8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c5c98
	if (ctx.cr6.eq) goto loc_821C5C98;
	// lwz r11,7808(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7808);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C5C98:
	// bl 0x821d41f8
	ctx.lr = 0x821C5C9C;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C5CB4"))) PPC_WEAK_FUNC(sub_821C5CB4);
PPC_FUNC_IMPL(__imp__sub_821C5CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5CB8"))) PPC_WEAK_FUNC(sub_821C5CB8);
PPC_FUNC_IMPL(__imp__sub_821C5CB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C5CC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,7620(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7620);
	// bl 0x821d42e8
	ctx.lr = 0x821C5CD8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,7620(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7620);
	// ble cr6,0x821c5d50
	if (!ctx.cr6.gt) goto loc_821C5D50;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C5CE8:
	// stw r29,7620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7620, ctx.r29.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C5CFC;
	sub_821D42E8(ctx, base);
	// lwz r3,7620(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7620);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5d44
	if (ctx.cr6.eq) goto loc_821C5D44;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c5d40
	if (!ctx.cr6.eq) goto loc_821C5D40;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5D1C;
	sub_821D4278(ctx, base);
	// lwz r11,7620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7620);
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7620);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6996(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6996, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5D3C;
	sub_821D42E8(ctx, base);
	// b 0x821c5d44
	goto loc_821C5D44;
loc_821C5D40:
	// bl 0x821d4388
	ctx.lr = 0x821C5D44;
	sub_821D4388(ctx, base);
loc_821C5D44:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// bne 0x821c5ce8
	if (!ctx.cr0.eq) goto loc_821C5CE8;
loc_821C5D50:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C5D58"))) PPC_WEAK_FUNC(sub_821C5D58);
PPC_FUNC_IMPL(__imp__sub_821C5D58) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,20
	ctx.r5.s64 = 20;
	// lwz r4,6756(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6756);
	// bl 0x821d42e8
	ctx.lr = 0x821C5D78;
	sub_821D42E8(ctx, base);
	// lwz r11,6756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6756);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5dd8
	if (ctx.cr6.eq) goto loc_821C5DD8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c5dd4
	if (!ctx.cr6.eq) goto loc_821C5DD4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5D9C;
	sub_821D4278(ctx, base);
	// lwz r11,6756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6756);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r3,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6756(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6756);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r4,7872(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7872, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5DC0;
	sub_821D42E8(ctx, base);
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
loc_821C5DD4:
	// bl 0x821d4388
	ctx.lr = 0x821C5DD8;
	sub_821D4388(ctx, base);
loc_821C5DD8:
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

__attribute__((alias("__imp__sub_821C5DEC"))) PPC_WEAK_FUNC(sub_821C5DEC);
PPC_FUNC_IMPL(__imp__sub_821C5DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5DF0"))) PPC_WEAK_FUNC(sub_821C5DF0);
PPC_FUNC_IMPL(__imp__sub_821C5DF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C5DF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6756(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6756);
	// bl 0x821d42e8
	ctx.lr = 0x821C5E18;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6756(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6756);
	// ble cr6,0x821c5e3c
	if (!ctx.cr6.gt) goto loc_821C5E3C;
loc_821C5E24:
	// stw r30,6756(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6756, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c5d58
	ctx.lr = 0x821C5E30;
	sub_821C5D58(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// bne 0x821c5e24
	if (!ctx.cr0.eq) goto loc_821C5E24;
loc_821C5E3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C5E44"))) PPC_WEAK_FUNC(sub_821C5E44);
PPC_FUNC_IMPL(__imp__sub_821C5E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5E48"))) PPC_WEAK_FUNC(sub_821C5E48);
PPC_FUNC_IMPL(__imp__sub_821C5E48) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,80
	ctx.r5.s64 = 80;
	// lwz r4,7824(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// bl 0x821d42e8
	ctx.lr = 0x821C5E68;
	sub_821D42E8(ctx, base);
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5eb8
	if (ctx.cr6.eq) goto loc_821C5EB8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c5eb4
	if (!ctx.cr6.eq) goto loc_821C5EB4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5E8C;
	sub_821D4278(ctx, base);
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r11,7764(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7764, ctx.r11.u32);
	// bl 0x821c4ea8
	ctx.lr = 0x821C5EB0;
	sub_821C4EA8(ctx, base);
	// b 0x821c5eb8
	goto loc_821C5EB8;
loc_821C5EB4:
	// bl 0x821d4388
	ctx.lr = 0x821C5EB8;
	sub_821D4388(ctx, base);
loc_821C5EB8:
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// addi r3,r11,48
	ctx.r3.s64 = ctx.r11.s64 + 48;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5f08
	if (ctx.cr6.eq) goto loc_821C5F08;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c5f04
	if (!ctx.cr6.eq) goto loc_821C5F04;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C5EDC;
	sub_821D4278(ctx, base);
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// lwz r4,48(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stw r4,7712(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7712, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5F00;
	sub_821D42E8(ctx, base);
	// b 0x821c5f08
	goto loc_821C5F08;
loc_821C5F04:
	// bl 0x821d4388
	ctx.lr = 0x821C5F08;
	sub_821D4388(ctx, base);
loc_821C5F08:
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// addi r3,r11,76
	ctx.r3.s64 = ctx.r11.s64 + 76;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5f68
	if (ctx.cr6.eq) goto loc_821C5F68;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c5f64
	if (!ctx.cr6.eq) goto loc_821C5F64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5F2C;
	sub_821D4278(ctx, base);
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r3,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7824(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7824);
	// lwz r4,76(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// stw r4,7888(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7888, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5F50;
	sub_821D42E8(ctx, base);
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
loc_821C5F64:
	// bl 0x821d4388
	ctx.lr = 0x821C5F68;
	sub_821D4388(ctx, base);
loc_821C5F68:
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

__attribute__((alias("__imp__sub_821C5F7C"))) PPC_WEAK_FUNC(sub_821C5F7C);
PPC_FUNC_IMPL(__imp__sub_821C5F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5F80"))) PPC_WEAK_FUNC(sub_821C5F80);
PPC_FUNC_IMPL(__imp__sub_821C5F80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C5F88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,7824(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7824);
	// bl 0x821d42e8
	ctx.lr = 0x821C5FA8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7824(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7824);
	// ble cr6,0x821c5fcc
	if (!ctx.cr6.gt) goto loc_821C5FCC;
loc_821C5FB4:
	// stw r30,7824(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7824, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c5e48
	ctx.lr = 0x821C5FC0;
	sub_821C5E48(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,80
	ctx.r30.s64 = ctx.r30.s64 + 80;
	// bne 0x821c5fb4
	if (!ctx.cr0.eq) goto loc_821C5FB4;
loc_821C5FCC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C5FD4"))) PPC_WEAK_FUNC(sub_821C5FD4);
PPC_FUNC_IMPL(__imp__sub_821C5FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5FD8"))) PPC_WEAK_FUNC(sub_821C5FD8);
PPC_FUNC_IMPL(__imp__sub_821C5FD8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C5FE0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7520(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7520);
	// ble cr6,0x821c6034
	if (!cr6.gt) goto loc_821C6034;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C6000:
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// stw r31,7520(r29)
	PPC_STORE_U32(r29.u32 + 7520, r31.u32);
	// stw r11,6656(r30)
	PPC_STORE_U32(r30.u32 + 6656, r11.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c6028
	if (cr6.eq) goto loc_821C6028;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7188(r27)
	PPC_STORE_U32(r27.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821C6024;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821C6028;
	sub_821C5370(ctx, base);
loc_821C6028:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,80
	r31.s64 = r31.s64 + 80;
	// bne 0x821c6000
	if (!cr0.eq) goto loc_821C6000;
loc_821C6034:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C603C"))) PPC_WEAK_FUNC(sub_821C603C);
PPC_FUNC_IMPL(__imp__sub_821C603C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6040"))) PPC_WEAK_FUNC(sub_821C6040);
PPC_FUNC_IMPL(__imp__sub_821C6040) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C6048;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,68
	ctx.r5.s64 = ctx.r31.s64 * 68;
	// lwz r4,6804(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6804);
	// bl 0x821d42e8
	ctx.lr = 0x821C6060;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6804(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6804);
	// ble cr6,0x821c60f0
	if (!ctx.cr6.gt) goto loc_821C60F0;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
loc_821C6078:
	// stw r30,6804(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6804, ctx.r30.u32);
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C608C;
	sub_821D42E8(ctx, base);
	// lwz r11,6804(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6804);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,64
	ctx.r4.s64 = ctx.r11.s64 + 64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C60A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c60e4
	if (ctx.cr6.eq) goto loc_821C60E4;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c60e0
	if (!ctx.cr6.eq) goto loc_821C60E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C60C4;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C60DC;
	sub_821D43B0(ctx, base);
	// b 0x821c60e4
	goto loc_821C60E4;
loc_821C60E0:
	// bl 0x821d4388
	ctx.lr = 0x821C60E4;
	sub_821D4388(ctx, base);
loc_821C60E4:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r30,r30,68
	ctx.r30.s64 = ctx.r30.s64 + 68;
	// bne 0x821c6078
	if (!ctx.cr0.eq) goto loc_821C6078;
loc_821C60F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C60F8"))) PPC_WEAK_FUNC(sub_821C60F8);
PPC_FUNC_IMPL(__imp__sub_821C60F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C6100;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6528(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6528);
	// bl 0x821d42e8
	ctx.lr = 0x821C6120;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,6528(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6528);
	// ble cr6,0x821c6188
	if (!ctx.cr6.gt) goto loc_821C6188;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C6130:
	// stw r29,6528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6528, ctx.r29.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C6144;
	sub_821D42E8(ctx, base);
	// lwz r11,6528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6528);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c617c
	if (ctx.cr6.eq) goto loc_821C617C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C615C;
	sub_821D4278(ctx, base);
	// lwz r11,6528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6528);
	// li r5,5120
	ctx.r5.s64 = 5120;
	// stw r3,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6528);
	// lwz r4,32(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r4,7088(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7088, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C617C;
	sub_821D42E8(ctx, base);
loc_821C617C:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,36
	ctx.r29.s64 = ctx.r29.s64 + 36;
	// bne 0x821c6130
	if (!ctx.cr0.eq) goto loc_821C6130;
loc_821C6188:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C6190"))) PPC_WEAK_FUNC(sub_821C6190);
PPC_FUNC_IMPL(__imp__sub_821C6190) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,44
	ctx.r5.s64 = 44;
	// lwz r4,7192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// bl 0x821d42e8
	ctx.lr = 0x821C61B0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C61B8;
	sub_821D4168(ctx, base);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C61CC;
	sub_821C2348(ctx, base);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c6210
	if (ctx.cr6.eq) goto loc_821C6210;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C61E4;
	sub_821D4278(ctx, base);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r10,6804(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6804, ctx.r10.u32);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821c6040
	ctx.lr = 0x821C620C;
	sub_821C6040(ctx, base);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
loc_821C6210:
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c624c
	if (ctx.cr6.eq) goto loc_821C624C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6224;
	sub_821D4278(ctx, base);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// lwz r11,7192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7192);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// stw r10,6528(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6528, ctx.r10.u32);
	// lwz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// bl 0x821c60f8
	ctx.lr = 0x821C624C;
	sub_821C60F8(ctx, base);
loc_821C624C:
	// bl 0x821d41f8
	ctx.lr = 0x821C6250;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C6264"))) PPC_WEAK_FUNC(sub_821C6264);
PPC_FUNC_IMPL(__imp__sub_821C6264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6268"))) PPC_WEAK_FUNC(sub_821C6268);
PPC_FUNC_IMPL(__imp__sub_821C6268) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6384);
	// bl 0x821d42e8
	ctx.lr = 0x821C628C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C6294;
	sub_821D4168(ctx, base);
	// lwz r3,6384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6384);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c6318
	if (ctx.cr6.eq) goto loc_821C6318;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c62bc
	if (ctx.cr6.eq) goto loc_821C62BC;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c62bc
	if (ctx.cr6.eq) goto loc_821C62BC;
	// bl 0x821d4360
	ctx.lr = 0x821C62B8;
	sub_821D4360(ctx, base);
	// b 0x821c6318
	goto loc_821C6318;
loc_821C62BC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C62C4;
	sub_821D4278(ctx, base);
	// lwz r11,6384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6384);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6384);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7192, ctx.r11.u32);
	// bne cr6,0x821c62f0
	if (!ctx.cr6.eq) goto loc_821C62F0;
	// bl 0x821d42a8
	ctx.lr = 0x821C62E8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c62f4
	goto loc_821C62F4;
loc_821C62F0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C62F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c6190
	ctx.lr = 0x821C62FC;
	sub_821C6190(ctx, base);
	// lwz r3,6384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6384);
	// bl 0x821d2a80
	ctx.lr = 0x821C6304;
	sub_821D2A80(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c6318
	if (ctx.cr6.eq) goto loc_821C6318;
	// lwz r11,6384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6384);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C6318:
	// bl 0x821d41f8
	ctx.lr = 0x821C631C;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C6334"))) PPC_WEAK_FUNC(sub_821C6334);
PPC_FUNC_IMPL(__imp__sub_821C6334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6338"))) PPC_WEAK_FUNC(sub_821C6338);
PPC_FUNC_IMPL(__imp__sub_821C6338) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,6464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821c6370
	if (!ctx.cr6.eq) goto loc_821C6370;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7000(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7000);
	// stw r4,7292(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7292, ctx.r4.u32);
	// b 0x821d42e8
	sub_821D42E8(ctx, base);
	return;
loc_821C6370:
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821c639c
	if (!ctx.cr6.eq) goto loc_821C639C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7000(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7000);
	// stw r4,6380(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6380, ctx.r4.u32);
	// b 0x821d42e8
	sub_821D42E8(ctx, base);
	return;
loc_821C639C:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7000(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7000);
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// b 0x821c2348
	sub_821C2348(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C63B8"))) PPC_WEAK_FUNC(sub_821C63B8);
PPC_FUNC_IMPL(__imp__sub_821C63B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C63BC"))) PPC_WEAK_FUNC(sub_821C63BC);
PPC_FUNC_IMPL(__imp__sub_821C63BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C63C0"))) PPC_WEAK_FUNC(sub_821C63C0);
PPC_FUNC_IMPL(__imp__sub_821C63C0) {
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
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,7008(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7008);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821c641c
	if (!ctx.cr6.eq) goto loc_821C641C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c644c
	if (ctx.cr6.eq) goto loc_821C644C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7752(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7752);
	// stw r4,6956(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6956, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C6408;
	sub_821D42E8(ctx, base);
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
loc_821C641C:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,7752(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7752);
	// stw r4,6464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6464, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C6434;
	sub_821D42E8(ctx, base);
	// lwz r11,6464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6464);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7000(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7000, ctx.r11.u32);
	// bl 0x821c6338
	ctx.lr = 0x821C644C;
	sub_821C6338(ctx, base);
loc_821C644C:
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

__attribute__((alias("__imp__sub_821C6460"))) PPC_WEAK_FUNC(sub_821C6460);
PPC_FUNC_IMPL(__imp__sub_821C6460) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C6468;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7528(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// bl 0x821d42e8
	ctx.lr = 0x821C6480;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r28,7528(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// ble cr6,0x821c6504
	if (!ctx.cr6.gt) goto loc_821C6504;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
loc_821C6498:
	// stw r28,7528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7528, ctx.r28.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C64AC;
	sub_821D42E8(ctx, base);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c64f8
	if (ctx.cr6.eq) goto loc_821C64F8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C64C4;
	sub_821D4278(ctx, base);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7008(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7008, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C64E4;
	sub_821D42E8(ctx, base);
	// lwz r11,7008(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7008);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7752(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7752, ctx.r11.u32);
	// bl 0x821c63c0
	ctx.lr = 0x821C64F8;
	sub_821C63C0(ctx, base);
loc_821C64F8:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x821c6498
	if (!ctx.cr0.eq) goto loc_821C6498;
loc_821C6504:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C650C"))) PPC_WEAK_FUNC(sub_821C650C);
PPC_FUNC_IMPL(__imp__sub_821C650C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6510"))) PPC_WEAK_FUNC(sub_821C6510);
PPC_FUNC_IMPL(__imp__sub_821C6510) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,6944(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6944);
	// bl 0x821d42e8
	ctx.lr = 0x821C6530;
	sub_821D42E8(ctx, base);
	// lwz r11,6944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6944);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c6570
	if (ctx.cr6.eq) goto loc_821C6570;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6548;
	sub_821D4278(ctx, base);
	// lwz r11,6944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6944);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,6944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6944);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,7528(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7528, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821c6460
	ctx.lr = 0x821C6570;
	sub_821C6460(ctx, base);
loc_821C6570:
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

__attribute__((alias("__imp__sub_821C6584"))) PPC_WEAK_FUNC(sub_821C6584);
PPC_FUNC_IMPL(__imp__sub_821C6584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6588"))) PPC_WEAK_FUNC(sub_821C6588);
PPC_FUNC_IMPL(__imp__sub_821C6588) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7392(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7392);
	// bl 0x821d42e8
	ctx.lr = 0x821C65A8;
	sub_821D42E8(ctx, base);
	// lwz r11,7392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7392);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c65e4
	if (ctx.cr6.eq) goto loc_821C65E4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C65C0;
	sub_821D4278(ctx, base);
	// lwz r11,7392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7392);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7392);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6708(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6708, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C65E4;
	sub_821D42E8(ctx, base);
loc_821C65E4:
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

__attribute__((alias("__imp__sub_821C65F8"))) PPC_WEAK_FUNC(sub_821C65F8);
PPC_FUNC_IMPL(__imp__sub_821C65F8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,392
	ctx.r5.s64 = 392;
	// lwz r4,7628(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7628);
	// bl 0x821d42e8
	ctx.lr = 0x821C661C;
	sub_821D42E8(ctx, base);
	// lwz r11,7628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7628);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r4,32
	ctx.r4.s64 = 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c23d0
	ctx.lr = 0x821C6634;
	sub_821C23D0(ctx, base);
	// lwz r11,7628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7628);
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c23d0
	ctx.lr = 0x821C664C;
	sub_821C23D0(ctx, base);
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

__attribute__((alias("__imp__sub_821C6664"))) PPC_WEAK_FUNC(sub_821C6664);
PPC_FUNC_IMPL(__imp__sub_821C6664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6668"))) PPC_WEAK_FUNC(sub_821C6668);
PPC_FUNC_IMPL(__imp__sub_821C6668) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6964(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6964);
	// bl 0x821d42e8
	ctx.lr = 0x821C6688;
	sub_821D42E8(ctx, base);
	// lwz r11,6964(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6964);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c66c0
	if (ctx.cr6.eq) goto loc_821C66C0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C66A0;
	sub_821D4278(ctx, base);
	// lwz r11,6964(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6964);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6964(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6964);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7628(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7628, ctx.r11.u32);
	// bl 0x821c65f8
	ctx.lr = 0x821C66C0;
	sub_821C65F8(ctx, base);
loc_821C66C0:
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

__attribute__((alias("__imp__sub_821C66D4"))) PPC_WEAK_FUNC(sub_821C66D4);
PPC_FUNC_IMPL(__imp__sub_821C66D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C66D8"))) PPC_WEAK_FUNC(sub_821C66D8);
PPC_FUNC_IMPL(__imp__sub_821C66D8) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7892(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7892);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c6730
	if (cr6.eq) goto loc_821C6730;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r10,356
	r11.s64 = ctx.r10.s64 + 356;
	// stw r10,6460(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6460, ctx.r10.u32);
	// stw r11,6592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6592, r11.u32);
	// lwz r7,356(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 356);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x821c6730
	if (cr6.eq) goto loc_821C6730;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7304(r11)
	PPC_STORE_U32(r11.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C672C;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C6730;
	sub_821C47E8(ctx, base);
loc_821C6730:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C6740"))) PPC_WEAK_FUNC(sub_821C6740);
PPC_FUNC_IMPL(__imp__sub_821C6740) {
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
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r11,7160(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7160);
	// addi r10,r11,164
	ctx.r10.s64 = r11.s64 + 164;
	// stw r10,6592(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6592, ctx.r10.u32);
	// stw r11,7868(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7868, r11.u32);
	// stw r11,7356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7356, r11.u32);
	// lwz r6,164(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 164);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x821c6798
	if (cr6.eq) goto loc_821C6798;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7304(r11)
	PPC_STORE_U32(r11.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C6790;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C6794;
	sub_821C47E8(ctx, base);
	// lwz r11,7160(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7160);
loc_821C6798:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,372
	r11.s64 = r11.s64 + 372;
	// stw r11,6768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821C67A8;
	sub_821C36D0(ctx, base);
	// lwz r11,7160(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7160);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r10,r11,396
	ctx.r10.s64 = r11.s64 + 396;
	// stw r10,7332(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7332, ctx.r10.u32);
	// lwz r8,264(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 264);
	// cmpwi cr6,r8,6
	cr6.compare<int32_t>(ctx.r8.s32, 6, ctx.xer);
	// bne cr6,0x821c67d0
	if (!cr6.eq) goto loc_821C67D0;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r10,7892(r11)
	PPC_STORE_U32(r11.u32 + 7892, ctx.r10.u32);
	// bl 0x821c66d8
	ctx.lr = 0x821C67D0;
	sub_821C66D8(ctx, base);
loc_821C67D0:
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

__attribute__((alias("__imp__sub_821C67E4"))) PPC_WEAK_FUNC(sub_821C67E4);
PPC_FUNC_IMPL(__imp__sub_821C67E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C67E8"))) PPC_WEAK_FUNC(sub_821C67E8);
PPC_FUNC_IMPL(__imp__sub_821C67E8) {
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
	ctx.lr = 0x821C67F0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,6420(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 6420);
	// ble cr6,0x821c6834
	if (!cr6.gt) goto loc_821C6834;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r29,-32118
	r29.s64 = -2104885248;
loc_821C680C:
	// stw r31,6420(r28)
	PPC_STORE_U32(r28.u32 + 6420, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c6828
	if (cr6.eq) goto loc_821C6828;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r11,7160(r29)
	PPC_STORE_U32(r29.u32 + 7160, r11.u32);
	// bl 0x821c6740
	ctx.lr = 0x821C6828;
	sub_821C6740(ctx, base);
loc_821C6828:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c680c
	if (!cr0.eq) goto loc_821C680C;
loc_821C6834:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C683C"))) PPC_WEAK_FUNC(sub_821C683C);
PPC_FUNC_IMPL(__imp__sub_821C683C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6840"))) PPC_WEAK_FUNC(sub_821C6840);
PPC_FUNC_IMPL(__imp__sub_821C6840) {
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
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r11,7524(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7524);
	// addi r10,r11,164
	ctx.r10.s64 = r11.s64 + 164;
	// stw r10,6592(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6592, ctx.r10.u32);
	// stw r11,7868(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7868, r11.u32);
	// stw r11,7356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7356, r11.u32);
	// lwz r6,164(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 164);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x821c6898
	if (cr6.eq) goto loc_821C6898;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7304(r11)
	PPC_STORE_U32(r11.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C6890;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C6894;
	sub_821C47E8(ctx, base);
	// lwz r11,7524(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7524);
loc_821C6898:
	// lwz r10,304(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 304);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c68b8
	if (cr6.eq) goto loc_821C68B8;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6420(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6420, ctx.r10.u32);
	// lwz r3,176(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 176);
	// bl 0x821c67e8
	ctx.lr = 0x821C68B8;
	sub_821C67E8(ctx, base);
loc_821C68B8:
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

__attribute__((alias("__imp__sub_821C68CC"))) PPC_WEAK_FUNC(sub_821C68CC);
PPC_FUNC_IMPL(__imp__sub_821C68CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C68D0"))) PPC_WEAK_FUNC(sub_821C68D0);
PPC_FUNC_IMPL(__imp__sub_821C68D0) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7228(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7228);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c6904
	if (cr6.eq) goto loc_821C6904;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7524(r11)
	PPC_STORE_U32(r11.u32 + 7524, ctx.r3.u32);
	// bl 0x821d2e50
	ctx.lr = 0x821C6900;
	sub_821D2E50(ctx, base);
	// bl 0x821c6840
	ctx.lr = 0x821C6904;
	sub_821C6840(ctx, base);
loc_821C6904:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C6914"))) PPC_WEAK_FUNC(sub_821C6914);
PPC_FUNC_IMPL(__imp__sub_821C6914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6918"))) PPC_WEAK_FUNC(sub_821C6918);
PPC_FUNC_IMPL(__imp__sub_821C6918) {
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
	ctx.lr = 0x821C6920;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7228(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 7228);
	// ble cr6,0x821c6968
	if (!cr6.gt) goto loc_821C6968;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r29,-32118
	r29.s64 = -2104885248;
loc_821C693C:
	// stw r31,7228(r28)
	PPC_STORE_U32(r28.u32 + 7228, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c695c
	if (cr6.eq) goto loc_821C695C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7524(r29)
	PPC_STORE_U32(r29.u32 + 7524, ctx.r3.u32);
	// bl 0x821d2e50
	ctx.lr = 0x821C6958;
	sub_821D2E50(ctx, base);
	// bl 0x821c6840
	ctx.lr = 0x821C695C;
	sub_821C6840(ctx, base);
loc_821C695C:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c693c
	if (!cr0.eq) goto loc_821C693C;
loc_821C6968:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C6970"))) PPC_WEAK_FUNC(sub_821C6970);
PPC_FUNC_IMPL(__imp__sub_821C6970) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6552);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c69c8
	if (cr6.eq) goto loc_821C69C8;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,6456(r31)
	PPC_STORE_U32(r31.u32 + 6456, ctx.r3.u32);
	// bl 0x821d2db0
	ctx.lr = 0x821C69A4;
	sub_821D2DB0(ctx, base);
	// lwz r11,6456(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6456);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c69c8
	if (cr6.eq) goto loc_821C69C8;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7228(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7228, ctx.r10.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x821c6918
	ctx.lr = 0x821C69C8;
	sub_821C6918(ctx, base);
loc_821C69C8:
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

__attribute__((alias("__imp__sub_821C69DC"))) PPC_WEAK_FUNC(sub_821C69DC);
PPC_FUNC_IMPL(__imp__sub_821C69DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C69E0"))) PPC_WEAK_FUNC(sub_821C69E0);
PPC_FUNC_IMPL(__imp__sub_821C69E0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,6544(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6544);
	// bl 0x821d42e8
	ctx.lr = 0x821C6A04;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C6A0C;
	sub_821D4168(ctx, base);
	// lwz r11,6544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6544);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6A20;
	sub_821C2348(ctx, base);
	// lwz r11,6544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6544);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6A34;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C6A38;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C6A50"))) PPC_WEAK_FUNC(sub_821C6A50);
PPC_FUNC_IMPL(__imp__sub_821C6A50) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7944(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7944);
	// bl 0x821d42e8
	ctx.lr = 0x821C6A74;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C6A7C;
	sub_821D4168(ctx, base);
	// lwz r3,7944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7944);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c6b00
	if (ctx.cr6.eq) goto loc_821C6B00;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c6aa4
	if (ctx.cr6.eq) goto loc_821C6AA4;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c6aa4
	if (ctx.cr6.eq) goto loc_821C6AA4;
	// bl 0x821d4360
	ctx.lr = 0x821C6AA0;
	sub_821D4360(ctx, base);
	// b 0x821c6b00
	goto loc_821C6B00;
loc_821C6AA4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6AAC;
	sub_821D4278(ctx, base);
	// lwz r11,7944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7944);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7944);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6544(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6544, ctx.r11.u32);
	// bne cr6,0x821c6ad8
	if (!ctx.cr6.eq) goto loc_821C6AD8;
	// bl 0x821d42a8
	ctx.lr = 0x821C6AD0;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c6adc
	goto loc_821C6ADC;
loc_821C6AD8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C6ADC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c69e0
	ctx.lr = 0x821C6AE4;
	sub_821C69E0(ctx, base);
	// lwz r3,7944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7944);
	// bl 0x821d2e60
	ctx.lr = 0x821C6AEC;
	sub_821D2E60(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c6b00
	if (ctx.cr6.eq) goto loc_821C6B00;
	// lwz r11,7944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7944);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C6B00:
	// bl 0x821d41f8
	ctx.lr = 0x821C6B04;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C6B1C"))) PPC_WEAK_FUNC(sub_821C6B1C);
PPC_FUNC_IMPL(__imp__sub_821C6B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6B20"))) PPC_WEAK_FUNC(sub_821C6B20);
PPC_FUNC_IMPL(__imp__sub_821C6B20) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,7444(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7444);
	// bl 0x821d42e8
	ctx.lr = 0x821C6B40;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C6B48;
	sub_821D4168(ctx, base);
	// lwz r11,7444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7444);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6B5C;
	sub_821C2348(ctx, base);
	// lwz r11,7444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7444);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c6ba0
	if (ctx.cr6.eq) goto loc_821C6BA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C6B74;
	sub_821D4278(ctx, base);
	// lwz r11,7444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7444);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7444);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,6448(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6448, ctx.r4.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C6BA0;
	sub_821D42E8(ctx, base);
loc_821C6BA0:
	// bl 0x821d41f8
	ctx.lr = 0x821C6BA4;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C6BB8"))) PPC_WEAK_FUNC(sub_821C6BB8);
PPC_FUNC_IMPL(__imp__sub_821C6BB8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6404);
	// bl 0x821d42e8
	ctx.lr = 0x821C6BDC;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C6BE4;
	sub_821D4168(ctx, base);
	// lwz r3,6404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6404);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c6c68
	if (ctx.cr6.eq) goto loc_821C6C68;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c6c0c
	if (ctx.cr6.eq) goto loc_821C6C0C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c6c0c
	if (ctx.cr6.eq) goto loc_821C6C0C;
	// bl 0x821d4360
	ctx.lr = 0x821C6C08;
	sub_821D4360(ctx, base);
	// b 0x821c6c68
	goto loc_821C6C68;
loc_821C6C0C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6C14;
	sub_821D4278(ctx, base);
	// lwz r11,6404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6404);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6404);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7444(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7444, ctx.r11.u32);
	// bne cr6,0x821c6c40
	if (!ctx.cr6.eq) goto loc_821C6C40;
	// bl 0x821d42a8
	ctx.lr = 0x821C6C38;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c6c44
	goto loc_821C6C44;
loc_821C6C40:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C6C44:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c6b20
	ctx.lr = 0x821C6C4C;
	sub_821C6B20(ctx, base);
	// lwz r3,6404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6404);
	// bl 0x821d3068
	ctx.lr = 0x821C6C54;
	sub_821D3068(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c6c68
	if (ctx.cr6.eq) goto loc_821C6C68;
	// lwz r11,6404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6404);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C6C68:
	// bl 0x821d41f8
	ctx.lr = 0x821C6C6C;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C6C84"))) PPC_WEAK_FUNC(sub_821C6C84);
PPC_FUNC_IMPL(__imp__sub_821C6C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6C88"))) PPC_WEAK_FUNC(sub_821C6C88);
PPC_FUNC_IMPL(__imp__sub_821C6C88) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,7428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// bl 0x821d42e8
	ctx.lr = 0x821C6CAC;
	sub_821D42E8(ctx, base);
	// lwz r11,7428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6CC0;
	sub_821C2348(ctx, base);
	// lwz r11,7428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c6d04
	if (ctx.cr6.eq) goto loc_821C6D04;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6CD8;
	sub_821D4278(ctx, base);
	// lwz r11,7428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,7428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7428);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r10.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mullw r4,r9,r8
	ctx.r4.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// bl 0x821c23d0
	ctx.lr = 0x821C6D04;
	sub_821C23D0(ctx, base);
loc_821C6D04:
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

__attribute__((alias("__imp__sub_821C6D1C"))) PPC_WEAK_FUNC(sub_821C6D1C);
PPC_FUNC_IMPL(__imp__sub_821C6D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6D20"))) PPC_WEAK_FUNC(sub_821C6D20);
PPC_FUNC_IMPL(__imp__sub_821C6D20) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6932(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6932);
	// bl 0x821d42e8
	ctx.lr = 0x821C6D40;
	sub_821D42E8(ctx, base);
	// lwz r3,6932(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6932);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c6da0
	if (ctx.cr6.eq) goto loc_821C6DA0;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c6d9c
	if (!ctx.cr6.eq) goto loc_821C6D9C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6D60;
	sub_821D4278(ctx, base);
	// lwz r11,6932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6932);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6932);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7428(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7428, ctx.r11.u32);
	// bl 0x821c6c88
	ctx.lr = 0x821C6D80;
	sub_821C6C88(ctx, base);
	// lwz r3,6932(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6932);
	// bl 0x821d30d0
	ctx.lr = 0x821C6D88;
	sub_821D30D0(ctx, base);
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
loc_821C6D9C:
	// bl 0x821d4388
	ctx.lr = 0x821C6DA0;
	sub_821D4388(ctx, base);
loc_821C6DA0:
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

__attribute__((alias("__imp__sub_821C6DB4"))) PPC_WEAK_FUNC(sub_821C6DB4);
PPC_FUNC_IMPL(__imp__sub_821C6DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6DB8"))) PPC_WEAK_FUNC(sub_821C6DB8);
PPC_FUNC_IMPL(__imp__sub_821C6DB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C6DC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7424);
	// bl 0x821d42e8
	ctx.lr = 0x821C6DD8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r28,7424(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7424);
	// ble cr6,0x821c6e6c
	if (!ctx.cr6.gt) goto loc_821C6E6C;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
loc_821C6DF0:
	// stw r28,7424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7424, ctx.r28.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C6E04;
	sub_821D42E8(ctx, base);
	// lwz r11,7424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7424);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c6e60
	if (ctx.cr6.eq) goto loc_821C6E60;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C6E1C;
	sub_821D4278(ctx, base);
	// lwz r11,7424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7424);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7424);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6836(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6836, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C6E3C;
	sub_821D42E8(ctx, base);
	// lwz r11,6836(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6836);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6E4C;
	sub_821C2348(ctx, base);
	// lwz r11,6836(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6836);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6E60;
	sub_821C2348(ctx, base);
loc_821C6E60:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x821c6df0
	if (!ctx.cr0.eq) goto loc_821C6DF0;
loc_821C6E6C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C6E74"))) PPC_WEAK_FUNC(sub_821C6E74);
PPC_FUNC_IMPL(__imp__sub_821C6E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C6E78"))) PPC_WEAK_FUNC(sub_821C6E78);
PPC_FUNC_IMPL(__imp__sub_821C6E78) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,48
	ctx.r5.s64 = 48;
	// lwz r4,6372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6372);
	// bl 0x821d42e8
	ctx.lr = 0x821C6E9C;
	sub_821D42E8(ctx, base);
	// lwz r11,6372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6372);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C6EB0;
	sub_821C2348(ctx, base);
	// lwz r11,6372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6372);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7068(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7068, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C6ECC;
	sub_821D42E8(ctx, base);
	// lwz r11,7068(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7068);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7424(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7424, ctx.r11.u32);
	// bl 0x821c6db8
	ctx.lr = 0x821C6EE8;
	sub_821C6DB8(ctx, base);
	// lwz r11,6372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6372);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6816(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6816, ctx.r11.u32);
	// bl 0x821cbf28
	ctx.lr = 0x821C6F00;
	sub_821CBF28(ctx, base);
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

__attribute__((alias("__imp__sub_821C6F18"))) PPC_WEAK_FUNC(sub_821C6F18);
PPC_FUNC_IMPL(__imp__sub_821C6F18) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821C6F20;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,6772(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 6772);
	// ble cr6,0x821c6f90
	if (!cr6.gt) goto loc_821C6F90;
	// addi r31,r30,4
	r31.s64 = r30.s64 + 4;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lis r25,-32118
	r25.s64 = -2104885248;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C6F48:
	// stw r30,6772(r29)
	PPC_STORE_U32(r29.u32 + 6772, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,7864(r28)
	PPC_STORE_U32(r28.u32 + 7864, r31.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C6F58;
	sub_821D44A8(ctx, base);
	// lwz r11,6772(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6772);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stw r11,7140(r27)
	PPC_STORE_U32(r27.u32 + 7140, r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c6f80
	if (cr6.eq) goto loc_821C6F80;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7924(r25)
	PPC_STORE_U32(r25.u32 + 7924, ctx.r3.u32);
	// bl 0x821d2700
	ctx.lr = 0x821C6F7C;
	sub_821D2700(ctx, base);
	// bl 0x821c2b38
	ctx.lr = 0x821C6F80;
	sub_821C2B38(ctx, base);
loc_821C6F80:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x821c6f48
	if (!cr0.eq) goto loc_821C6F48;
loc_821C6F90:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_821C6F98"))) PPC_WEAK_FUNC(sub_821C6F98);
PPC_FUNC_IMPL(__imp__sub_821C6F98) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7240(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7240);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c6ff0
	if (cr6.eq) goto loc_821C6FF0;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7476(r31)
	PPC_STORE_U32(r31.u32 + 7476, ctx.r3.u32);
	// bl 0x821d31f8
	ctx.lr = 0x821C6FCC;
	sub_821D31F8(ctx, base);
	// lwz r11,7476(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7476);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c6ff0
	if (cr6.eq) goto loc_821C6FF0;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6772(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6772, ctx.r10.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x821c6f18
	ctx.lr = 0x821C6FF0;
	sub_821C6F18(ctx, base);
loc_821C6FF0:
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

__attribute__((alias("__imp__sub_821C7004"))) PPC_WEAK_FUNC(sub_821C7004);
PPC_FUNC_IMPL(__imp__sub_821C7004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7008"))) PPC_WEAK_FUNC(sub_821C7008);
PPC_FUNC_IMPL(__imp__sub_821C7008) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C7010;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7240(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 7240);
	// ble cr6,0x821c7078
	if (!cr6.gt) goto loc_821C7078;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C7030:
	// stw r31,7240(r27)
	PPC_STORE_U32(r27.u32 + 7240, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c706c
	if (cr6.eq) goto loc_821C706C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7476(r30)
	PPC_STORE_U32(r30.u32 + 7476, ctx.r3.u32);
	// bl 0x821d31f8
	ctx.lr = 0x821C704C;
	sub_821D31F8(ctx, base);
	// lwz r11,7476(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 7476);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c706c
	if (cr6.eq) goto loc_821C706C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6772(r28)
	PPC_STORE_U32(r28.u32 + 6772, ctx.r10.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x821c6f18
	ctx.lr = 0x821C706C;
	sub_821C6F18(ctx, base);
loc_821C706C:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c7030
	if (!cr0.eq) goto loc_821C7030;
loc_821C7078:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C7080"))) PPC_WEAK_FUNC(sub_821C7080);
PPC_FUNC_IMPL(__imp__sub_821C7080) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C7088;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,7704(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7704);
	// bl 0x821d42e8
	ctx.lr = 0x821C70A0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r29,7704(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7704);
	// ble cr6,0x821c7184
	if (!ctx.cr6.gt) goto loc_821C7184;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
loc_821C70B8:
	// stw r29,7704(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7704, ctx.r29.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C70CC;
	sub_821D42E8(ctx, base);
	// lwz r4,7704(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7704);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C70E0;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7120
	if (ctx.cr6.eq) goto loc_821C7120;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c711c
	if (!ctx.cr6.eq) goto loc_821C711C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C7100;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C7118;
	sub_821D43B0(ctx, base);
	// b 0x821c7120
	goto loc_821C7120;
loc_821C711C:
	// bl 0x821d4388
	ctx.lr = 0x821C7120;
	sub_821D4388(ctx, base);
loc_821C7120:
	// lwz r11,7704(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7704);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C7138;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7178
	if (ctx.cr6.eq) goto loc_821C7178;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c7174
	if (!ctx.cr6.eq) goto loc_821C7174;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C7158;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C7170;
	sub_821D43B0(ctx, base);
	// b 0x821c7178
	goto loc_821C7178;
loc_821C7174:
	// bl 0x821d4388
	ctx.lr = 0x821C7178;
	sub_821D4388(ctx, base);
loc_821C7178:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// bne 0x821c70b8
	if (!ctx.cr0.eq) goto loc_821C70B8;
loc_821C7184:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C718C"))) PPC_WEAK_FUNC(sub_821C718C);
PPC_FUNC_IMPL(__imp__sub_821C718C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7190"))) PPC_WEAK_FUNC(sub_821C7190);
PPC_FUNC_IMPL(__imp__sub_821C7190) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,28
	ctx.r5.s64 = 28;
	// lwz r4,6444(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// bl 0x821d42e8
	ctx.lr = 0x821C71B4;
	sub_821D42E8(ctx, base);
	// lwz r11,6444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C71C8;
	sub_821C2348(ctx, base);
	// lwz r11,6444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C71DC;
	sub_821C2348(ctx, base);
	// lwz r11,6444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,18
	ctx.r4.s64 = ctx.r11.s64 + 18;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C71F8;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C7200;
	sub_821D4488(ctx, base);
	// lwz r11,6444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7240
	if (ctx.cr6.eq) goto loc_821C7240;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7218;
	sub_821D4278(ctx, base);
	// lwz r11,6444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,6444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6444);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r10,7704(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7704, ctx.r10.u32);
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// bl 0x821c7080
	ctx.lr = 0x821C7240;
	sub_821C7080(ctx, base);
loc_821C7240:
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

__attribute__((alias("__imp__sub_821C7258"))) PPC_WEAK_FUNC(sub_821C7258);
PPC_FUNC_IMPL(__imp__sub_821C7258) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C7260;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,28
	ctx.r5.s64 = ctx.r31.s64 * 28;
	// lwz r4,6444(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6444);
	// bl 0x821d42e8
	ctx.lr = 0x821C7278;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6444(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6444);
	// ble cr6,0x821c729c
	if (!ctx.cr6.gt) goto loc_821C729C;
loc_821C7284:
	// stw r30,6444(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6444, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c7190
	ctx.lr = 0x821C7290;
	sub_821C7190(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,28
	ctx.r30.s64 = ctx.r30.s64 + 28;
	// bne 0x821c7284
	if (!ctx.cr0.eq) goto loc_821C7284;
loc_821C729C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C72A4"))) PPC_WEAK_FUNC(sub_821C72A4);
PPC_FUNC_IMPL(__imp__sub_821C72A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C72A8"))) PPC_WEAK_FUNC(sub_821C72A8);
PPC_FUNC_IMPL(__imp__sub_821C72A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x821C72B0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,6444(r27)
	r30.u64 = PPC_LOAD_U32(r27.u32 + 6444);
	// ble cr6,0x821c72f0
	if (!cr6.gt) goto loc_821C72F0;
	// addi r31,r30,18
	r31.s64 = r30.s64 + 18;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C72D0:
	// stw r30,6444(r27)
	PPC_STORE_U32(r27.u32 + 6444, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,7864(r28)
	PPC_STORE_U32(r28.u32 + 7864, r31.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C72E0;
	sub_821D44A8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// bne 0x821c72d0
	if (!cr0.eq) goto loc_821C72D0;
loc_821C72F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C72F8"))) PPC_WEAK_FUNC(sub_821C72F8);
PPC_FUNC_IMPL(__imp__sub_821C72F8) {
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
	ctx.lr = 0x821C7300;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-32118
	r25.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r27,7216(r25)
	r27.u64 = PPC_LOAD_U32(r25.u32 + 7216);
	// ble cr6,0x821c739c
	if (!cr6.gt) goto loc_821C739C;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// lis r26,-32118
	r26.s64 = -2104885248;
	// lis r23,-32118
	r23.s64 = -2104885248;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C7324:
	// mr r11,r27
	r11.u64 = r27.u64;
	// stw r11,7216(r25)
	PPC_STORE_U32(r25.u32 + 7216, r11.u32);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7374
	if (cr6.eq) goto loc_821C7374;
	// rotlwi r30,r10,0
	r30.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r30,6444(r28)
	PPC_STORE_U32(r28.u32 + 6444, r30.u32);
	// lwz r29,0(r27)
	r29.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x821c7374
	if (!cr6.gt) goto loc_821C7374;
	// addi r31,r30,18
	r31.s64 = r30.s64 + 18;
loc_821C7350:
	// stw r30,6444(r28)
	PPC_STORE_U32(r28.u32 + 6444, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,7864(r26)
	PPC_STORE_U32(r26.u32 + 7864, r31.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C7360;
	sub_821D44A8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// bne 0x821c7350
	if (!cr0.eq) goto loc_821C7350;
	// lwz r11,7216(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 7216);
loc_821C7374:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7390
	if (cr6.eq) goto loc_821C7390;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7240(r23)
	PPC_STORE_U32(r23.u32 + 7240, ctx.r10.u32);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// bl 0x821c7008
	ctx.lr = 0x821C7390;
	sub_821C7008(ctx, base);
loc_821C7390:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// addi r27,r27,16
	r27.s64 = r27.s64 + 16;
	// bne 0x821c7324
	if (!cr0.eq) goto loc_821C7324;
loc_821C739C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_821C73A4"))) PPC_WEAK_FUNC(sub_821C73A4);
PPC_FUNC_IMPL(__imp__sub_821C73A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C73A8"))) PPC_WEAK_FUNC(sub_821C73A8);
PPC_FUNC_IMPL(__imp__sub_821C73A8) {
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
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lwz r11,7368(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7368);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c73e4
	if (cr6.eq) goto loc_821C73E4;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6444(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6444, ctx.r10.u32);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// bl 0x821c72a8
	ctx.lr = 0x821C73E0;
	sub_821C72A8(ctx, base);
	// lwz r11,7368(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7368);
loc_821C73E4:
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7404
	if (cr6.eq) goto loc_821C7404;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7216(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7216, ctx.r10.u32);
	// lwz r3,24(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// bl 0x821c72f8
	ctx.lr = 0x821C7404;
	sub_821C72F8(ctx, base);
loc_821C7404:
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

__attribute__((alias("__imp__sub_821C7418"))) PPC_WEAK_FUNC(sub_821C7418);
PPC_FUNC_IMPL(__imp__sub_821C7418) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7856(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7856);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c744c
	if (cr6.eq) goto loc_821C744C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7368(r11)
	PPC_STORE_U32(r11.u32 + 7368, ctx.r3.u32);
	// bl 0x821d3260
	ctx.lr = 0x821C7448;
	sub_821D3260(ctx, base);
	// bl 0x821c73a8
	ctx.lr = 0x821C744C;
	sub_821C73A8(ctx, base);
loc_821C744C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C745C"))) PPC_WEAK_FUNC(sub_821C745C);
PPC_FUNC_IMPL(__imp__sub_821C745C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7460"))) PPC_WEAK_FUNC(sub_821C7460);
PPC_FUNC_IMPL(__imp__sub_821C7460) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C7468;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,116
	ctx.r5.s64 = ctx.r31.s64 * 116;
	// lwz r4,7896(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7896);
	// bl 0x821d42e8
	ctx.lr = 0x821C7480;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r28,7896(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7896);
	// ble cr6,0x821c75bc
	if (!ctx.cr6.gt) goto loc_821C75BC;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
loc_821C7498:
	// stw r28,7896(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7896, ctx.r28.u32);
	// li r5,116
	ctx.r5.s64 = 116;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C74AC;
	sub_821D42E8(ctx, base);
	// lwz r4,7896(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7896);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C74C0;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7500
	if (ctx.cr6.eq) goto loc_821C7500;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c74fc
	if (!ctx.cr6.eq) goto loc_821C74FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C74E0;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C74F8;
	sub_821D43B0(ctx, base);
	// b 0x821c7500
	goto loc_821C7500;
loc_821C74FC:
	// bl 0x821d4388
	ctx.lr = 0x821C7500;
	sub_821D4388(ctx, base);
loc_821C7500:
	// lwz r11,7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7896);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C7518;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7558
	if (ctx.cr6.eq) goto loc_821C7558;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c7554
	if (!ctx.cr6.eq) goto loc_821C7554;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C7538;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C7550;
	sub_821D43B0(ctx, base);
	// b 0x821c7558
	goto loc_821C7558;
loc_821C7554:
	// bl 0x821d4388
	ctx.lr = 0x821C7558;
	sub_821D4388(ctx, base);
loc_821C7558:
	// lwz r11,7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7896);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C7570;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c75b0
	if (ctx.cr6.eq) goto loc_821C75B0;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c75ac
	if (!ctx.cr6.eq) goto loc_821C75AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C7590;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C75A8;
	sub_821D43B0(ctx, base);
	// b 0x821c75b0
	goto loc_821C75B0;
loc_821C75AC:
	// bl 0x821d4388
	ctx.lr = 0x821C75B0;
	sub_821D4388(ctx, base);
loc_821C75B0:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r28,r28,116
	ctx.r28.s64 = ctx.r28.s64 + 116;
	// bne 0x821c7498
	if (!ctx.cr0.eq) goto loc_821C7498;
loc_821C75BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C75C4"))) PPC_WEAK_FUNC(sub_821C75C4);
PPC_FUNC_IMPL(__imp__sub_821C75C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C75C8"))) PPC_WEAK_FUNC(sub_821C75C8);
PPC_FUNC_IMPL(__imp__sub_821C75C8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,6884(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6884);
	// bl 0x821d42e8
	ctx.lr = 0x821C75E8;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C75F0;
	sub_821D4168(ctx, base);
	// lwz r11,6884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6884);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C7604;
	sub_821C2348(ctx, base);
	// lwz r11,6884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6884);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c7644
	if (ctx.cr6.eq) goto loc_821C7644;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C761C;
	sub_821D4278(ctx, base);
	// lwz r11,6884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6884);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,6884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6884);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,7896(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7896, ctx.r10.u32);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821c7460
	ctx.lr = 0x821C7644;
	sub_821C7460(ctx, base);
loc_821C7644:
	// bl 0x821d41f8
	ctx.lr = 0x821C7648;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C765C"))) PPC_WEAK_FUNC(sub_821C765C);
PPC_FUNC_IMPL(__imp__sub_821C765C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7660"))) PPC_WEAK_FUNC(sub_821C7660);
PPC_FUNC_IMPL(__imp__sub_821C7660) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7148(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7148);
	// bl 0x821d42e8
	ctx.lr = 0x821C7684;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C768C;
	sub_821D4168(ctx, base);
	// lwz r3,7148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7148);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c7710
	if (ctx.cr6.eq) goto loc_821C7710;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c76b4
	if (ctx.cr6.eq) goto loc_821C76B4;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c76b4
	if (ctx.cr6.eq) goto loc_821C76B4;
	// bl 0x821d4360
	ctx.lr = 0x821C76B0;
	sub_821D4360(ctx, base);
	// b 0x821c7710
	goto loc_821C7710;
loc_821C76B4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C76BC;
	sub_821D4278(ctx, base);
	// lwz r11,7148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7148);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7148);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6884(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6884, ctx.r11.u32);
	// bne cr6,0x821c76e8
	if (!ctx.cr6.eq) goto loc_821C76E8;
	// bl 0x821d42a8
	ctx.lr = 0x821C76E0;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c76ec
	goto loc_821C76EC;
loc_821C76E8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C76EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c75c8
	ctx.lr = 0x821C76F4;
	sub_821C75C8(ctx, base);
	// lwz r3,7148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7148);
	// bl 0x821d3270
	ctx.lr = 0x821C76FC;
	sub_821D3270(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c7710
	if (ctx.cr6.eq) goto loc_821C7710;
	// lwz r11,7148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7148);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C7710:
	// bl 0x821d41f8
	ctx.lr = 0x821C7714;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C772C"))) PPC_WEAK_FUNC(sub_821C772C);
PPC_FUNC_IMPL(__imp__sub_821C772C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7730"))) PPC_WEAK_FUNC(sub_821C7730);
PPC_FUNC_IMPL(__imp__sub_821C7730) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C7738;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7492(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7492);
	// ble cr6,0x821c778c
	if (!cr6.gt) goto loc_821C778C;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C7758:
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// stw r31,7492(r29)
	PPC_STORE_U32(r29.u32 + 7492, r31.u32);
	// stw r11,6656(r30)
	PPC_STORE_U32(r30.u32 + 6656, r11.u32);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7780
	if (cr6.eq) goto loc_821C7780;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7188(r27)
	PPC_STORE_U32(r27.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821C777C;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821C7780;
	sub_821C5370(ctx, base);
loc_821C7780:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,40
	r31.s64 = r31.s64 + 40;
	// bne 0x821c7758
	if (!cr0.eq) goto loc_821C7758;
loc_821C778C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C7794"))) PPC_WEAK_FUNC(sub_821C7794);
PPC_FUNC_IMPL(__imp__sub_821C7794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7798"))) PPC_WEAK_FUNC(sub_821C7798);
PPC_FUNC_IMPL(__imp__sub_821C7798) {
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
	ctx.lr = 0x821C77A0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lwz r10,6572(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6572);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r11,6592(r29)
	PPC_STORE_U32(r29.u32 + 6592, r11.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c77dc
	if (cr6.eq) goto loc_821C77DC;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7304(r30)
	PPC_STORE_U32(r30.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C77D4;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C77D8;
	sub_821C47E8(ctx, base);
	// lwz r10,6572(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6572);
loc_821C77DC:
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// stw r11,6592(r29)
	PPC_STORE_U32(r29.u32 + 6592, r11.u32);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7800
	if (cr6.eq) goto loc_821C7800;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7304(r30)
	PPC_STORE_U32(r30.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C77FC;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C7800;
	sub_821C47E8(ctx, base);
loc_821C7800:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821C7808"))) PPC_WEAK_FUNC(sub_821C7808);
PPC_FUNC_IMPL(__imp__sub_821C7808) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C7810;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7744(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7744);
	// ble cr6,0x821c7860
	if (!cr6.gt) goto loc_821C7860;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C7830:
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// stw r31,7744(r29)
	PPC_STORE_U32(r29.u32 + 7744, r31.u32);
	// stw r11,7932(r30)
	PPC_STORE_U32(r30.u32 + 7932, r11.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7854
	if (cr6.eq) goto loc_821C7854;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7104(r27)
	PPC_STORE_U32(r27.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C7854;
	sub_821D2938(ctx, base);
loc_821C7854:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x821c7830
	if (!cr0.eq) goto loc_821C7830;
loc_821C7860:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C7868"))) PPC_WEAK_FUNC(sub_821C7868);
PPC_FUNC_IMPL(__imp__sub_821C7868) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C7870;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// rlwinm r11,r29,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,7680(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7680);
	// bl 0x821d42e8
	ctx.lr = 0x821C7890;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lwz r31,7680(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7680);
	// ble cr6,0x821c78d0
	if (!ctx.cr6.gt) goto loc_821C78D0;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C78A0:
	// stw r31,7680(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7680, ctx.r31.u32);
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C78B4;
	sub_821D42E8(ctx, base);
	// lwz r11,7680(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7680);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7208(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7208, ctx.r11.u32);
	// bl 0x821cc720
	ctx.lr = 0x821C78C4;
	sub_821CC720(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// bne 0x821c78a0
	if (!ctx.cr0.eq) goto loc_821C78A0;
loc_821C78D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C78D8"))) PPC_WEAK_FUNC(sub_821C78D8);
PPC_FUNC_IMPL(__imp__sub_821C78D8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r4,6520(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// bl 0x821d42e8
	ctx.lr = 0x821C78F8;
	sub_821D42E8(ctx, base);
	// lwz r11,6520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7948
	if (ctx.cr6.eq) goto loc_821C7948;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c7944
	if (!ctx.cr6.eq) goto loc_821C7944;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C791C;
	sub_821D4278(ctx, base);
	// lwz r11,6520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,6520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r11,6676(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6676, ctx.r11.u32);
	// bl 0x821cc7f0
	ctx.lr = 0x821C7940;
	sub_821CC7F0(ctx, base);
	// b 0x821c7948
	goto loc_821C7948;
loc_821C7944:
	// bl 0x821d4388
	ctx.lr = 0x821C7948;
	sub_821D4388(ctx, base);
loc_821C7948:
	// lwz r11,6520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7994
	if (ctx.cr6.eq) goto loc_821C7994;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7960;
	sub_821D4278(ctx, base);
	// lwz r11,6520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,6520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6520);
	// lwz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r4,7096(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7096, ctx.r4.u32);
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C7994;
	sub_821D42E8(ctx, base);
loc_821C7994:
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

__attribute__((alias("__imp__sub_821C79A8"))) PPC_WEAK_FUNC(sub_821C79A8);
PPC_FUNC_IMPL(__imp__sub_821C79A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C79B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,68
	ctx.r5.s64 = ctx.r31.s64 * 68;
	// lwz r4,6520(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6520);
	// bl 0x821d42e8
	ctx.lr = 0x821C79C8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6520(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6520);
	// ble cr6,0x821c79ec
	if (!ctx.cr6.gt) goto loc_821C79EC;
loc_821C79D4:
	// stw r30,6520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6520, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c78d8
	ctx.lr = 0x821C79E0;
	sub_821C78D8(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,68
	ctx.r30.s64 = ctx.r30.s64 + 68;
	// bne 0x821c79d4
	if (!ctx.cr0.eq) goto loc_821C79D4;
loc_821C79EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C79F4"))) PPC_WEAK_FUNC(sub_821C79F4);
PPC_FUNC_IMPL(__imp__sub_821C79F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C79F8"))) PPC_WEAK_FUNC(sub_821C79F8);
PPC_FUNC_IMPL(__imp__sub_821C79F8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,36
	ctx.r5.s64 = 36;
	// lwz r4,7460(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7460);
	// bl 0x821d42e8
	ctx.lr = 0x821C7A1C;
	sub_821D42E8(ctx, base);
	// lwz r11,7460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7460);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7a68
	if (ctx.cr6.eq) goto loc_821C7A68;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7A38;
	sub_821D4278(ctx, base);
	// lwz r11,7460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7460);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7460);
	// lwz r10,6516(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6516);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7884(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7884, ctx.r4.u32);
	// lwz r8,124(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	// mulli r5,r8,44
	ctx.r5.s64 = ctx.r8.s64 * 44;
	// bl 0x821d42e8
	ctx.lr = 0x821C7A64;
	sub_821D42E8(ctx, base);
	// lwz r11,7460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7460);
loc_821C7A68:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7828(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7828, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C7A80;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6516);
	// lwz r10,7460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7460);
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// lwz r9,124(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r4,128(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mulli r5,r9,44
	ctx.r5.s64 = ctx.r9.s64 * 44;
	// bl 0x8257ba58
	ctx.lr = 0x821C7A9C;
	sub_8257BA58(ctx, base);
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

__attribute__((alias("__imp__sub_821C7AB4"))) PPC_WEAK_FUNC(sub_821C7AB4);
PPC_FUNC_IMPL(__imp__sub_821C7AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7AB8"))) PPC_WEAK_FUNC(sub_821C7AB8);
PPC_FUNC_IMPL(__imp__sub_821C7AB8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,36
	ctx.r5.s64 = 36;
	// lwz r4,7840(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7840);
	// bl 0x821d42e8
	ctx.lr = 0x821C7ADC;
	sub_821D42E8(ctx, base);
	// lwz r11,7840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7840);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7b24
	if (ctx.cr6.eq) goto loc_821C7B24;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C7AF8;
	sub_821D4278(ctx, base);
	// lwz r11,7840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7840);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7840);
	// lwz r10,6516(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6516);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6916(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6916, ctx.r4.u32);
	// lwz r5,164(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 164);
	// bl 0x821d42e8
	ctx.lr = 0x821C7B20;
	sub_821D42E8(ctx, base);
	// lwz r11,7840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7840);
loc_821C7B24:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7828(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7828, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C7B3C;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6516);
	// lwz r10,7840(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7840);
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// lwz r5,164(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// lwz r4,168(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// bl 0x8257ba58
	ctx.lr = 0x821C7B54;
	sub_8257BA58(ctx, base);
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

__attribute__((alias("__imp__sub_821C7B6C"))) PPC_WEAK_FUNC(sub_821C7B6C);
PPC_FUNC_IMPL(__imp__sub_821C7B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7B70"))) PPC_WEAK_FUNC(sub_821C7B70);
PPC_FUNC_IMPL(__imp__sub_821C7B70) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,52
	ctx.r5.s64 = 52;
	// lwz r4,7244(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// bl 0x821d42e8
	ctx.lr = 0x821C7B90;
	sub_821D42E8(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7bf8
	if (ctx.cr6.eq) goto loc_821C7BF8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C7BA8;
	sub_821D4278(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r4,6624(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6624, ctx.r4.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// addi r8,r10,5
	ctx.r8.s64 = ctx.r10.s64 + 5;
	// addi r7,r10,2
	ctx.r7.s64 = ctx.r10.s64 + 2;
	// rlwinm r6,r8,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r6,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// lhzx r9,r5,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r11.u32);
	// subf r11,r9,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C7BF4;
	sub_821D42E8(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
loc_821C7BF8:
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7c38
	if (ctx.cr6.eq) goto loc_821C7C38;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C7C0C;
	sub_821D4278(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// lwz r4,32(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r4,6916(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6916, ctx.r4.u32);
	// lwz r5,28(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x821d42e8
	ctx.lr = 0x821C7C34;
	sub_821D42E8(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
loc_821C7C38:
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7c7c
	if (ctx.cr6.eq) goto loc_821C7C7C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7C4C;
	sub_821D4278(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// lwz r4,40(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// stw r4,6880(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6880, ctx.r4.u32);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C7C78;
	sub_821D42E8(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
loc_821C7C7C:
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7cbc
	if (ctx.cr6.eq) goto loc_821C7CBC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7C90;
	sub_821D4278(ctx, base);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lwz r11,7244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7244);
	// lwz r4,48(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stw r4,6952(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6952, ctx.r4.u32);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mulli r5,r8,168
	ctx.r5.s64 = ctx.r8.s64 * 168;
	// bl 0x821d42e8
	ctx.lr = 0x821C7CBC;
	sub_821D42E8(ctx, base);
loc_821C7CBC:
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

__attribute__((alias("__imp__sub_821C7CD0"))) PPC_WEAK_FUNC(sub_821C7CD0);
PPC_FUNC_IMPL(__imp__sub_821C7CD0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,6440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
	// bl 0x821d42e8
	ctx.lr = 0x821C7CF0;
	sub_821D42E8(ctx, base);
	// lwz r11,6440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7d38
	if (ctx.cr6.eq) goto loc_821C7D38;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7D08;
	sub_821D4278(ctx, base);
	// lwz r11,6440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,6440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7416(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7416, ctx.r4.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r8,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x821d42e8
	ctx.lr = 0x821C7D34;
	sub_821D42E8(ctx, base);
	// lwz r11,6440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
loc_821C7D38:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7d78
	if (ctx.cr6.eq) goto loc_821C7D78;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C7D4C;
	sub_821D4278(ctx, base);
	// lwz r11,6440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,6440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6440);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,7292(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7292, ctx.r4.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C7D78;
	sub_821D42E8(ctx, base);
loc_821C7D78:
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

__attribute__((alias("__imp__sub_821C7D8C"))) PPC_WEAK_FUNC(sub_821C7D8C);
PPC_FUNC_IMPL(__imp__sub_821C7D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7D90"))) PPC_WEAK_FUNC(sub_821C7D90);
PPC_FUNC_IMPL(__imp__sub_821C7D90) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,7080(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	// bl 0x821d42e8
	ctx.lr = 0x821C7DB4;
	sub_821D42E8(ctx, base);
	// lwz r11,7080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7dfc
	if (ctx.cr6.eq) goto loc_821C7DFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C7DD0;
	sub_821D4278(ctx, base);
	// lwz r11,7080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,6624(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6624, ctx.r4.u32);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rotlwi r5,r9,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// bl 0x821d42e8
	ctx.lr = 0x821C7DF8;
	sub_821D42E8(ctx, base);
	// lwz r11,7080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
loc_821C7DFC:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7e38
	if (ctx.cr6.eq) goto loc_821C7E38;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C7E10;
	sub_821D4278(ctx, base);
	// lwz r11,7080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7080(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7080);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,6624(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6624, ctx.r4.u32);
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r9,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// bl 0x821d42e8
	ctx.lr = 0x821C7E38;
	sub_821D42E8(ctx, base);
loc_821C7E38:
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

__attribute__((alias("__imp__sub_821C7E50"))) PPC_WEAK_FUNC(sub_821C7E50);
PPC_FUNC_IMPL(__imp__sub_821C7E50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C7E58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7080(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7080);
	// bl 0x821d42e8
	ctx.lr = 0x821C7E78;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7080(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7080);
	// ble cr6,0x821c7e9c
	if (!ctx.cr6.gt) goto loc_821C7E9C;
loc_821C7E84:
	// stw r30,7080(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7080, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c7d90
	ctx.lr = 0x821C7E90;
	sub_821C7D90(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// bne 0x821c7e84
	if (!ctx.cr0.eq) goto loc_821C7E84;
loc_821C7E9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C7EA4"))) PPC_WEAK_FUNC(sub_821C7EA4);
PPC_FUNC_IMPL(__imp__sub_821C7EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C7EA8"))) PPC_WEAK_FUNC(sub_821C7EA8);
PPC_FUNC_IMPL(__imp__sub_821C7EA8) {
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
	ctx.lr = 0x821C7EB0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r24,-32118
	r24.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,7396(r24)
	r30.u64 = PPC_LOAD_U32(r24.u32 + 7396);
	// ble cr6,0x821c7f50
	if (!cr6.gt) goto loc_821C7F50;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r26,-32118
	r26.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r27,-32118
	r27.s64 = -2104885248;
loc_821C7EDC:
	// stw r30,7396(r24)
	PPC_STORE_U32(r24.u32 + 7396, r30.u32);
	// stw r30,6592(r27)
	PPC_STORE_U32(r27.u32 + 6592, r30.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c7f44
	if (cr6.eq) goto loc_821C7F44;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7304(r31)
	PPC_STORE_U32(r31.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C7EFC;
	sub_821D27D0(ctx, base);
	// lwz r11,7304(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7304);
	// addi r10,r11,76
	ctx.r10.s64 = r11.s64 + 76;
	// stw r10,7456(r29)
	PPC_STORE_U32(r29.u32 + 7456, ctx.r10.u32);
	// lwz r9,76(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c7f28
	if (cr6.eq) goto loc_821C7F28;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7248(r28)
	PPC_STORE_U32(r28.u32 + 7248, ctx.r3.u32);
	// bl 0x821d28a8
	ctx.lr = 0x821C7F20;
	sub_821D28A8(ctx, base);
	// bl 0x821c4738
	ctx.lr = 0x821C7F24;
	sub_821C4738(ctx, base);
	// lwz r11,7304(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7304);
loc_821C7F28:
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7f44
	if (cr6.eq) goto loc_821C7F44;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6808(r26)
	PPC_STORE_U32(r26.u32 + 6808, ctx.r10.u32);
	// lbz r3,60(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 60);
	// bl 0x821c4670
	ctx.lr = 0x821C7F44;
	sub_821C4670(ctx, base);
loc_821C7F44:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, ctx.xer);
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// bne 0x821c7edc
	if (!cr0.eq) goto loc_821C7EDC;
loc_821C7F50:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_821C7F58"))) PPC_WEAK_FUNC(sub_821C7F58);
PPC_FUNC_IMPL(__imp__sub_821C7F58) {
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
	ctx.lr = 0x821C7F60;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7f90
	if (cr6.eq) goto loc_821C7F90;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7624(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7624, ctx.r10.u32);
	// lwz r3,64(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// bl 0x821c49d8
	ctx.lr = 0x821C7F8C;
	sub_821C49D8(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C7F90:
	// lis r30,-32118
	r30.s64 = -2104885248;
	// addi r10,r11,112
	ctx.r10.s64 = r11.s64 + 112;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// stw r10,7932(r30)
	PPC_STORE_U32(r30.u32 + 7932, ctx.r10.u32);
	// lwz r9,112(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 112);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c7fbc
	if (cr6.eq) goto loc_821C7FBC;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7104(r29)
	PPC_STORE_U32(r29.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C7FB8;
	sub_821D2938(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C7FBC:
	// lwz r10,332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 332);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c7fe8
	if (cr6.eq) goto loc_821C7FE8;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r10,r11,64
	ctx.r10.s64 = r11.s64 + 64;
	// stw r11,7340(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7340, r11.u32);
	// stw r10,6412(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6412, ctx.r10.u32);
	// bl 0x821c4958
	ctx.lr = 0x821C7FE4;
	sub_821C4958(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C7FE8:
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 368);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c800c
	if (cr6.eq) goto loc_821C800C;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7744(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7744, ctx.r10.u32);
	// lwz r3,364(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 364);
	// bl 0x821c7808
	ctx.lr = 0x821C8008;
	sub_821C7808(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C800C:
	// lwz r10,380(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 380);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8030
	if (cr6.eq) goto loc_821C8030;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7492(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7492, ctx.r10.u32);
	// lwz r3,376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 376);
	// bl 0x821c7730
	ctx.lr = 0x821C802C;
	sub_821C7730(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C8030:
	// lwz r10,404(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 404);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8054
	if (cr6.eq) goto loc_821C8054;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6416(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6416, ctx.r10.u32);
	// lwz r3,400(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 400);
	// bl 0x821c4a90
	ctx.lr = 0x821C8050;
	sub_821C4A90(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C8054:
	// lwz r10,500(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 500);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8078
	if (cr6.eq) goto loc_821C8078;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7396(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7396, ctx.r10.u32);
	// lwz r3,496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 496);
	// bl 0x821c7ea8
	ctx.lr = 0x821C8074;
	sub_821C7EA8(ctx, base);
	// lwz r11,6516(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C8078:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,504
	r11.s64 = r11.s64 + 504;
	// stw r11,6572(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6572, r11.u32);
	// bl 0x821c7798
	ctx.lr = 0x821C8088;
	sub_821C7798(ctx, base);
	// lwz r10,6516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6516);
	// addi r11,r10,664
	r11.s64 = ctx.r10.s64 + 664;
	// stw r11,7932(r30)
	PPC_STORE_U32(r30.u32 + 7932, r11.u32);
	// lwz r9,664(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 664);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c80b0
	if (cr6.eq) goto loc_821C80B0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7104(r29)
	PPC_STORE_U32(r29.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C80AC;
	sub_821D2938(ctx, base);
	// lwz r10,6516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6516);
loc_821C80B0:
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r10,824
	r11.s64 = ctx.r10.s64 + 824;
	// stw r11,6592(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6592, r11.u32);
	// lwz r8,824(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 824);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821c80dc
	if (cr6.eq) goto loc_821C80DC;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7304(r11)
	PPC_STORE_U32(r11.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C80D8;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C80DC;
	sub_821C47E8(ctx, base);
loc_821C80DC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821C80E4"))) PPC_WEAK_FUNC(sub_821C80E4);
PPC_FUNC_IMPL(__imp__sub_821C80E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C80E8"))) PPC_WEAK_FUNC(sub_821C80E8);
PPC_FUNC_IMPL(__imp__sub_821C80E8) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7644(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7644);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c811c
	if (cr6.eq) goto loc_821C811C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,6516(r11)
	PPC_STORE_U32(r11.u32 + 6516, ctx.r3.u32);
	// bl 0x821d2c78
	ctx.lr = 0x821C8118;
	sub_821D2C78(ctx, base);
	// bl 0x821c7f58
	ctx.lr = 0x821C811C;
	sub_821C7F58(ctx, base);
loc_821C811C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C812C"))) PPC_WEAK_FUNC(sub_821C812C);
PPC_FUNC_IMPL(__imp__sub_821C812C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8130"))) PPC_WEAK_FUNC(sub_821C8130);
PPC_FUNC_IMPL(__imp__sub_821C8130) {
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
	ctx.lr = 0x821C8138;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lwz r10,6700(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6700);
	// addi r11,r10,12
	r11.s64 = ctx.r10.s64 + 12;
	// stw r11,6592(r29)
	PPC_STORE_U32(r29.u32 + 6592, r11.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c8174
	if (cr6.eq) goto loc_821C8174;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7304(r30)
	PPC_STORE_U32(r30.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C816C;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C8170;
	sub_821C47E8(ctx, base);
	// lwz r10,6700(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 6700);
loc_821C8174:
	// addi r11,r10,16
	r11.s64 = ctx.r10.s64 + 16;
	// stw r11,6592(r29)
	PPC_STORE_U32(r29.u32 + 6592, r11.u32);
	// lwz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8198
	if (cr6.eq) goto loc_821C8198;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7304(r30)
	PPC_STORE_U32(r30.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C8194;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C8198;
	sub_821C47E8(ctx, base);
loc_821C8198:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821C81A0"))) PPC_WEAK_FUNC(sub_821C81A0);
PPC_FUNC_IMPL(__imp__sub_821C81A0) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7100(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7100);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c81d4
	if (cr6.eq) goto loc_821C81D4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,6700(r11)
	PPC_STORE_U32(r11.u32 + 6700, ctx.r3.u32);
	// bl 0x821d2d48
	ctx.lr = 0x821C81D0;
	sub_821D2D48(ctx, base);
	// bl 0x821c8130
	ctx.lr = 0x821C81D4;
	sub_821C8130(ctx, base);
loc_821C81D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C81E4"))) PPC_WEAK_FUNC(sub_821C81E4);
PPC_FUNC_IMPL(__imp__sub_821C81E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C81E8"))) PPC_WEAK_FUNC(sub_821C81E8);
PPC_FUNC_IMPL(__imp__sub_821C81E8) {
	PPC_FUNC_PROLOGUE();
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821d4278
	sub_821D4278(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C81F0"))) PPC_WEAK_FUNC(sub_821C81F0);
PPC_FUNC_IMPL(__imp__sub_821C81F0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,7880(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
	// bl 0x821d42e8
	ctx.lr = 0x821C8210;
	sub_821D42E8(ctx, base);
	// lwz r11,7880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c824c
	if (ctx.cr6.eq) goto loc_821C824C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8228;
	sub_821D4278(ctx, base);
	// lwz r11,7880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6612(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6612, ctx.r11.u32);
	// bl 0x821c29f0
	ctx.lr = 0x821C8248;
	sub_821C29F0(ctx, base);
	// lwz r11,7880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
loc_821C824C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8284
	if (ctx.cr6.eq) goto loc_821C8284;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8260;
	sub_821D4278(ctx, base);
	// lwz r11,7880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7880);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,6428(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6428, ctx.r11.u32);
	// bl 0x821c2778
	ctx.lr = 0x821C8284;
	sub_821C2778(ctx, base);
loc_821C8284:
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

__attribute__((alias("__imp__sub_821C8298"))) PPC_WEAK_FUNC(sub_821C8298);
PPC_FUNC_IMPL(__imp__sub_821C8298) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C82A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,92
	ctx.r5.s64 = 92;
	// lwz r4,7924(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// bl 0x821d42e8
	ctx.lr = 0x821C82B4;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C82BC;
	sub_821D4168(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C82D0;
	sub_821C2348(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C82E4;
	sub_821C2348(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8328
	if (ctx.cr6.eq) goto loc_821C8328;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C82FC;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stw r10,7864(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7864, ctx.r10.u32);
	// lbz r4,31(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 31);
	// bl 0x821c2250
	ctx.lr = 0x821C8324;
	sub_821C2250(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C8328:
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8368
	if (ctx.cr6.eq) goto loc_821C8368;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C833C;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// stw r10,7328(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7328, ctx.r10.u32);
	// lbz r4,32(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// bl 0x821c2a78
	ctx.lr = 0x821C8364;
	sub_821C2A78(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C8368:
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c83a4
	if (ctx.cr6.eq) goto loc_821C83A4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C837C;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r11,7880(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7880, ctx.r11.u32);
	// bl 0x821c81f0
	ctx.lr = 0x821C83A0;
	sub_821C81F0(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C83A4:
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c83e4
	if (ctx.cr6.eq) goto loc_821C83E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C83BC;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r4,56(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// stw r4,6916(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6916, ctx.r4.u32);
	// lhz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// bl 0x821d42e8
	ctx.lr = 0x821C83E0;
	sub_821D42E8(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C83E4:
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8428
	if (ctx.cr6.eq) goto loc_821C8428;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C83FC;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// stw r4,7928(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7928, ctx.r4.u32);
	// lhz r9,10(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10);
	// rotlwi r5,r9,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// bl 0x821d42e8
	ctx.lr = 0x821C8424;
	sub_821D42E8(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C8428:
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c846c
	if (ctx.cr6.eq) goto loc_821C846C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8440;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// stw r4,7292(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7292, ctx.r4.u32);
	// lhz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// bl 0x821d42e8
	ctx.lr = 0x821C8468;
	sub_821D42E8(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C846C:
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c84ac
	if (ctx.cr6.eq) goto loc_821C84AC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C8480;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r4,68(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// stw r4,7928(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7928, ctx.r4.u32);
	// lwz r9,36(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C84A8;
	sub_821D42E8(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C84AC:
	// lwz r10,72(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c84e8
	if (ctx.cr6.eq) goto loc_821C84E8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C84C0;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r4,72(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stw r4,6916(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6916, ctx.r4.u32);
	// lhz r5,14(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 14);
	// bl 0x821d42e8
	ctx.lr = 0x821C84E4;
	sub_821D42E8(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C84E8:
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8528
	if (ctx.cr6.eq) goto loc_821C8528;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C84FC;
	sub_821D4278(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r10.u32);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
	// lwz r4,76(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// stw r4,7292(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7292, ctx.r4.u32);
	// lhz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// bl 0x821d42e8
	ctx.lr = 0x821C8524;
	sub_821D42E8(ctx, base);
	// lwz r11,7924(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7924);
loc_821C8528:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6760(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6760, ctx.r11.u32);
	// bl 0x821c2578
	ctx.lr = 0x821C853C;
	sub_821C2578(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C8540;
	sub_821D41F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C8548"))) PPC_WEAK_FUNC(sub_821C8548);
PPC_FUNC_IMPL(__imp__sub_821C8548) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7140(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7140);
	// bl 0x821d42e8
	ctx.lr = 0x821C856C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C8574;
	sub_821D4168(ctx, base);
	// lwz r3,7140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7140);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c85f8
	if (ctx.cr6.eq) goto loc_821C85F8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c859c
	if (ctx.cr6.eq) goto loc_821C859C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c859c
	if (ctx.cr6.eq) goto loc_821C859C;
	// bl 0x821d4360
	ctx.lr = 0x821C8598;
	sub_821D4360(ctx, base);
	// b 0x821c85f8
	goto loc_821C85F8;
loc_821C859C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C85A4;
	sub_821D4278(ctx, base);
	// lwz r11,7140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7140);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7140);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7924(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7924, ctx.r11.u32);
	// bne cr6,0x821c85d0
	if (!ctx.cr6.eq) goto loc_821C85D0;
	// bl 0x821d42a8
	ctx.lr = 0x821C85C8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c85d4
	goto loc_821C85D4;
loc_821C85D0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C85D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c8298
	ctx.lr = 0x821C85DC;
	sub_821C8298(ctx, base);
	// lwz r3,7140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7140);
	// bl 0x821d26a8
	ctx.lr = 0x821C85E4;
	sub_821D26A8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c85f8
	if (ctx.cr6.eq) goto loc_821C85F8;
	// lwz r11,7140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7140);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C85F8:
	// bl 0x821d41f8
	ctx.lr = 0x821C85FC;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C8614"))) PPC_WEAK_FUNC(sub_821C8614);
PPC_FUNC_IMPL(__imp__sub_821C8614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8618"))) PPC_WEAK_FUNC(sub_821C8618);
PPC_FUNC_IMPL(__imp__sub_821C8618) {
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
	ctx.lr = 0x821C8620;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-32118
	r26.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7312(r26)
	r31.u64 = PPC_LOAD_U32(r26.u32 + 7312);
	// ble cr6,0x821c8690
	if (!cr6.gt) goto loc_821C8690;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C8644:
	// stw r31,7312(r26)
	PPC_STORE_U32(r26.u32 + 7312, r31.u32);
	// stw r31,6768(r28)
	PPC_STORE_U32(r28.u32 + 6768, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8684
	if (cr6.eq) goto loc_821C8684;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7936(r30)
	PPC_STORE_U32(r30.u32 + 7936, ctx.r3.u32);
	// bl 0x821d29a0
	ctx.lr = 0x821C8664;
	sub_821D29A0(ctx, base);
	// lwz r11,7936(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 7936);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8684
	if (cr6.eq) goto loc_821C8684;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7656(r27)
	PPC_STORE_U32(r27.u32 + 7656, ctx.r10.u32);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// bl 0x821c3670
	ctx.lr = 0x821C8684;
	sub_821C3670(ctx, base);
loc_821C8684:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c8644
	if (!cr0.eq) goto loc_821C8644;
loc_821C8690:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821C8698"))) PPC_WEAK_FUNC(sub_821C8698);
PPC_FUNC_IMPL(__imp__sub_821C8698) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C86A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C86AC;
	sub_821D4168(ctx, base);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r3,7632(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7632);
	// lwz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821c8774
	if (ctx.cr6.eq) goto loc_821C8774;
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// beq cr6,0x821c86e0
	if (ctx.cr6.eq) goto loc_821C86E0;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// beq cr6,0x821c86e0
	if (ctx.cr6.eq) goto loc_821C86E0;
	// bl 0x821d4360
	ctx.lr = 0x821C86D4;
	sub_821D4360(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C86D8;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821C86E0:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C86E8;
	sub_821D4278(ctx, base);
	// lwz r11,7632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7632);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7632);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7056(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7056, ctx.r4.u32);
	// bne cr6,0x821c8718
	if (!ctx.cr6.eq) goto loc_821C8718;
	// bl 0x821d42a8
	ctx.lr = 0x821C870C;
	sub_821D42A8(ctx, base);
	// lwz r4,7056(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7056);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x821c871c
	goto loc_821C871C;
loc_821C8718:
	// li r29,0
	ctx.r29.s64 = 0;
loc_821C871C:
	// li r5,16
	ctx.r5.s64 = 16;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C8728;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C8730;
	sub_821D4168(ctx, base);
	// lwz r11,7056(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7056);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7284(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7284, ctx.r11.u32);
	// bl 0x821c3bd8
	ctx.lr = 0x821C8748;
	sub_821C3BD8(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C874C;
	sub_821D41F8(ctx, base);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,7632(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7632);
	// lwz r5,7104(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 7104);
	// bl 0x8257bfc8
	ctx.lr = 0x821C8760;
	sub_8257BFC8(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821c8774
	if (ctx.cr6.eq) goto loc_821C8774;
	// lwz r11,7632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7632);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_821C8774:
	// bl 0x821d41f8
	ctx.lr = 0x821C8778;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C8780"))) PPC_WEAK_FUNC(sub_821C8780);
PPC_FUNC_IMPL(__imp__sub_821C8780) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r4,7104(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7104);
	// bl 0x821d42e8
	ctx.lr = 0x821C87A0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C87A8;
	sub_821D4168(ctx, base);
	// lwz r11,7104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7104);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C87C0;
	sub_821C2348(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4168
	ctx.lr = 0x821C87C8;
	sub_821D4168(ctx, base);
	// lwz r11,7104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7104);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c8808
	if (ctx.cr6.eq) goto loc_821C8808;
	// li r3,4095
	ctx.r3.s64 = 4095;
	// bl 0x821d4278
	ctx.lr = 0x821C87E0;
	sub_821D4278(ctx, base);
	// lwz r11,7104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7104);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,7104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7104);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r4,6640(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6640, ctx.r4.u32);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821d42e8
	ctx.lr = 0x821C8808;
	sub_821D42E8(ctx, base);
loc_821C8808:
	// bl 0x821d41f8
	ctx.lr = 0x821C880C;
	sub_821D41F8(ctx, base);
	// lwz r11,7104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7104);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7632(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7632, ctx.r11.u32);
	// bl 0x821c8698
	ctx.lr = 0x821C8824;
	sub_821C8698(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C8828;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C883C"))) PPC_WEAK_FUNC(sub_821C883C);
PPC_FUNC_IMPL(__imp__sub_821C883C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8840"))) PPC_WEAK_FUNC(sub_821C8840);
PPC_FUNC_IMPL(__imp__sub_821C8840) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7932(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7932);
	// bl 0x821d42e8
	ctx.lr = 0x821C8864;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C886C;
	sub_821D4168(ctx, base);
	// lwz r3,7932(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7932);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c88f0
	if (ctx.cr6.eq) goto loc_821C88F0;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c8894
	if (ctx.cr6.eq) goto loc_821C8894;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c8894
	if (ctx.cr6.eq) goto loc_821C8894;
	// bl 0x821d4360
	ctx.lr = 0x821C8890;
	sub_821D4360(ctx, base);
	// b 0x821c88f0
	goto loc_821C88F0;
loc_821C8894:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C889C;
	sub_821D4278(ctx, base);
	// lwz r11,7932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7932);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7932);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7104(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7104, ctx.r11.u32);
	// bne cr6,0x821c88c8
	if (!ctx.cr6.eq) goto loc_821C88C8;
	// bl 0x821d42a8
	ctx.lr = 0x821C88C0;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c88cc
	goto loc_821C88CC;
loc_821C88C8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C88CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c8780
	ctx.lr = 0x821C88D4;
	sub_821C8780(ctx, base);
	// lwz r3,7932(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7932);
	// bl 0x821d28b8
	ctx.lr = 0x821C88DC;
	sub_821D28B8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c88f0
	if (ctx.cr6.eq) goto loc_821C88F0;
	// lwz r11,7932(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7932);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C88F0:
	// bl 0x821d41f8
	ctx.lr = 0x821C88F4;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C890C"))) PPC_WEAK_FUNC(sub_821C890C);
PPC_FUNC_IMPL(__imp__sub_821C890C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8910"))) PPC_WEAK_FUNC(sub_821C8910);
PPC_FUNC_IMPL(__imp__sub_821C8910) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r4,7232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
	// bl 0x821d42e8
	ctx.lr = 0x821C8930;
	sub_821D42E8(ctx, base);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c8980
	if (ctx.cr6.eq) goto loc_821C8980;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8948;
	sub_821D4278(ctx, base);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7556(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7556, ctx.r4.u32);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mullw r6,r8,r7
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// rlwinm r5,r6,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821C897C;
	sub_821D42E8(ctx, base);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
loc_821C8980:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c89cc
	if (ctx.cr6.eq) goto loc_821C89CC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8994;
	sub_821D4278(ctx, base);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,6380(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6380, ctx.r4.u32);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mullw r6,r8,r7
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32);
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C89C8;
	sub_821D42E8(ctx, base);
	// lwz r11,7232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7232);
loc_821C89CC:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7932(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821C89E0;
	sub_821C8840(ctx, base);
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

__attribute__((alias("__imp__sub_821C89F4"))) PPC_WEAK_FUNC(sub_821C89F4);
PPC_FUNC_IMPL(__imp__sub_821C89F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C89F8"))) PPC_WEAK_FUNC(sub_821C89F8);
PPC_FUNC_IMPL(__imp__sub_821C89F8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r4,6524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6524);
	// bl 0x821d42e8
	ctx.lr = 0x821C8A18;
	sub_821D42E8(ctx, base);
	// lwz r11,6524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6524);
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8a78
	if (ctx.cr6.eq) goto loc_821C8A78;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c8a74
	if (!ctx.cr6.eq) goto loc_821C8A74;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8A3C;
	sub_821D4278(ctx, base);
	// lwz r11,6524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6524);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,6524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6524);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r11,7232(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7232, ctx.r11.u32);
	// bl 0x821c8910
	ctx.lr = 0x821C8A60;
	sub_821C8910(ctx, base);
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
loc_821C8A74:
	// bl 0x821d4388
	ctx.lr = 0x821C8A78;
	sub_821D4388(ctx, base);
loc_821C8A78:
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

__attribute__((alias("__imp__sub_821C8A8C"))) PPC_WEAK_FUNC(sub_821C8A8C);
PPC_FUNC_IMPL(__imp__sub_821C8A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8A90"))) PPC_WEAK_FUNC(sub_821C8A90);
PPC_FUNC_IMPL(__imp__sub_821C8A90) {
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
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,6808(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6808);
	// lbz r10,7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// cmplwi cr6,r10,11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 11, ctx.xer);
	// bne cr6,0x821c8b04
	if (!ctx.cr6.eq) goto loc_821C8B04;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,7108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7108);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8b18
	if (ctx.cr6.eq) goto loc_821C8B18;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8AD0;
	sub_821D4278(ctx, base);
	// lwz r11,7108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7108);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7108);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6524(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6524, ctx.r11.u32);
	// bl 0x821c89f8
	ctx.lr = 0x821C8AF0;
	sub_821C89F8(ctx, base);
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
loc_821C8B04:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7108);
	// stw r11,7932(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821C8B18;
	sub_821C8840(ctx, base);
loc_821C8B18:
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

__attribute__((alias("__imp__sub_821C8B2C"))) PPC_WEAK_FUNC(sub_821C8B2C);
PPC_FUNC_IMPL(__imp__sub_821C8B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8B30"))) PPC_WEAK_FUNC(sub_821C8B30);
PPC_FUNC_IMPL(__imp__sub_821C8B30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C8B38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6808(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6808);
	// bl 0x821d42e8
	ctx.lr = 0x821C8B58;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,6808(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6808);
	// ble cr6,0x821c8b9c
	if (!ctx.cr6.gt) goto loc_821C8B9C;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C8B68:
	// stw r31,6808(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6808, ctx.r31.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C8B7C;
	sub_821D42E8(ctx, base);
	// lwz r11,6808(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6808);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,7108(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7108, ctx.r11.u32);
	// bl 0x821c8a90
	ctx.lr = 0x821C8B90;
	sub_821C8A90(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// bne 0x821c8b68
	if (!ctx.cr0.eq) goto loc_821C8B68;
loc_821C8B9C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C8BA4"))) PPC_WEAK_FUNC(sub_821C8BA4);
PPC_FUNC_IMPL(__imp__sub_821C8BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8BA8"))) PPC_WEAK_FUNC(sub_821C8BA8);
PPC_FUNC_IMPL(__imp__sub_821C8BA8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,96
	ctx.r5.s64 = 96;
	// lwz r4,7304(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// bl 0x821d42e8
	ctx.lr = 0x821C8BCC;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C8BD4;
	sub_821D4168(ctx, base);
	// lwz r4,7304(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7112, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C8BEC;
	sub_821D42E8(ctx, base);
	// lwz r11,7112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7112);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C8C00;
	sub_821C2348(ctx, base);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7456(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7456, ctx.r11.u32);
	// bl 0x821c4540
	ctx.lr = 0x821C8C18;
	sub_821C4540(ctx, base);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8c6c
	if (ctx.cr6.eq) goto loc_821C8C6C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c8c68
	if (!ctx.cr6.eq) goto loc_821C8C68;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8C3C;
	sub_821D4278(ctx, base);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r10.u32);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// stw r10,6808(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6808, ctx.r10.u32);
	// lbz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 60);
	// bl 0x821c8b30
	ctx.lr = 0x821C8C64;
	sub_821C8B30(ctx, base);
	// b 0x821c8c6c
	goto loc_821C8C6C;
loc_821C8C68:
	// bl 0x821d4388
	ctx.lr = 0x821C8C6C;
	sub_821D4388(ctx, base);
loc_821C8C6C:
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// addi r3,r11,84
	ctx.r3.s64 = ctx.r11.s64 + 84;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8cc4
	if (ctx.cr6.eq) goto loc_821C8CC4;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c8cc0
	if (!ctx.cr6.eq) goto loc_821C8CC0;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821C8C90;
	sub_821D4278(ctx, base);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// lwz r4,84(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// stw r4,7780(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7780, ctx.r4.u32);
	// lbz r8,61(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// rotlwi r5,r8,5
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 5);
	// bl 0x821d42e8
	ctx.lr = 0x821C8CBC;
	sub_821D42E8(ctx, base);
	// b 0x821c8cc4
	goto loc_821C8CC4;
loc_821C8CC0:
	// bl 0x821d4388
	ctx.lr = 0x821C8CC4;
	sub_821D4388(ctx, base);
loc_821C8CC4:
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// addi r3,r11,88
	ctx.r3.s64 = ctx.r11.s64 + 88;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c8d1c
	if (ctx.cr6.eq) goto loc_821C8D1C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c8d18
	if (!ctx.cr6.eq) goto loc_821C8D18;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8CE8;
	sub_821D4278(ctx, base);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// lwz r11,7304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7304);
	// lwz r4,88(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stw r4,7716(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7716, ctx.r4.u32);
	// lbz r8,62(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 62);
	// rotlwi r5,r8,3
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 3);
	// bl 0x821d42e8
	ctx.lr = 0x821C8D14;
	sub_821D42E8(ctx, base);
	// b 0x821c8d1c
	goto loc_821C8D1C;
loc_821C8D18:
	// bl 0x821d4388
	ctx.lr = 0x821C8D1C;
	sub_821D4388(ctx, base);
loc_821C8D1C:
	// bl 0x821d41f8
	ctx.lr = 0x821C8D20;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C8D38"))) PPC_WEAK_FUNC(sub_821C8D38);
PPC_FUNC_IMPL(__imp__sub_821C8D38) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6592(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6592);
	// bl 0x821d42e8
	ctx.lr = 0x821C8D5C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C8D64;
	sub_821D4168(ctx, base);
	// lwz r3,6592(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6592);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c8de8
	if (ctx.cr6.eq) goto loc_821C8DE8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c8d8c
	if (ctx.cr6.eq) goto loc_821C8D8C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c8d8c
	if (ctx.cr6.eq) goto loc_821C8D8C;
	// bl 0x821d4360
	ctx.lr = 0x821C8D88;
	sub_821D4360(ctx, base);
	// b 0x821c8de8
	goto loc_821C8DE8;
loc_821C8D8C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8D94;
	sub_821D4278(ctx, base);
	// lwz r11,6592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6592);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6592);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7304(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7304, ctx.r11.u32);
	// bne cr6,0x821c8dc0
	if (!ctx.cr6.eq) goto loc_821C8DC0;
	// bl 0x821d42a8
	ctx.lr = 0x821C8DB8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c8dc4
	goto loc_821C8DC4;
loc_821C8DC0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C8DC4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c8ba8
	ctx.lr = 0x821C8DCC;
	sub_821C8BA8(ctx, base);
	// lwz r3,6592(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6592);
	// bl 0x821d2778
	ctx.lr = 0x821C8DD4;
	sub_821D2778(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c8de8
	if (ctx.cr6.eq) goto loc_821C8DE8;
	// lwz r11,6592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6592);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C8DE8:
	// bl 0x821d41f8
	ctx.lr = 0x821C8DEC;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C8E04"))) PPC_WEAK_FUNC(sub_821C8E04);
PPC_FUNC_IMPL(__imp__sub_821C8E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8E08"))) PPC_WEAK_FUNC(sub_821C8E08);
PPC_FUNC_IMPL(__imp__sub_821C8E08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C8E10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6592(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6592);
	// bl 0x821d42e8
	ctx.lr = 0x821C8E28;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6592(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6592);
	// ble cr6,0x821c8e4c
	if (!ctx.cr6.gt) goto loc_821C8E4C;
loc_821C8E34:
	// stw r30,6592(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6592, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c8d38
	ctx.lr = 0x821C8E40;
	sub_821C8D38(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821c8e34
	if (!ctx.cr0.eq) goto loc_821C8E34;
loc_821C8E4C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C8E54"))) PPC_WEAK_FUNC(sub_821C8E54);
PPC_FUNC_IMPL(__imp__sub_821C8E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8E58"))) PPC_WEAK_FUNC(sub_821C8E58);
PPC_FUNC_IMPL(__imp__sub_821C8E58) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,7508(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7508);
	// bl 0x821d42e8
	ctx.lr = 0x821C8E78;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C8E80;
	sub_821D4168(ctx, base);
	// lwz r11,7508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7508);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C8E94;
	sub_821C2348(ctx, base);
	// lwz r11,7508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7508);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7184, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C8EB0;
	sub_821D42E8(ctx, base);
	// lwz r11,7184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7184);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7932(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821C8EC4;
	sub_821C8840(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C8EC8;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C8EDC"))) PPC_WEAK_FUNC(sub_821C8EDC);
PPC_FUNC_IMPL(__imp__sub_821C8EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8EE0"))) PPC_WEAK_FUNC(sub_821C8EE0);
PPC_FUNC_IMPL(__imp__sub_821C8EE0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6412(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6412);
	// bl 0x821d42e8
	ctx.lr = 0x821C8F04;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C8F0C;
	sub_821D4168(ctx, base);
	// lwz r3,6412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6412);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c8f90
	if (ctx.cr6.eq) goto loc_821C8F90;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c8f34
	if (ctx.cr6.eq) goto loc_821C8F34;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c8f34
	if (ctx.cr6.eq) goto loc_821C8F34;
	// bl 0x821d4360
	ctx.lr = 0x821C8F30;
	sub_821D4360(ctx, base);
	// b 0x821c8f90
	goto loc_821C8F90;
loc_821C8F34:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C8F3C;
	sub_821D4278(ctx, base);
	// lwz r11,6412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6412);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6412);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7508(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7508, ctx.r11.u32);
	// bne cr6,0x821c8f68
	if (!ctx.cr6.eq) goto loc_821C8F68;
	// bl 0x821d42a8
	ctx.lr = 0x821C8F60;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c8f6c
	goto loc_821C8F6C;
loc_821C8F68:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C8F6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c8e58
	ctx.lr = 0x821C8F74;
	sub_821C8E58(ctx, base);
	// lwz r3,6412(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6412);
	// bl 0x821d2c88
	ctx.lr = 0x821C8F7C;
	sub_821D2C88(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c8f90
	if (ctx.cr6.eq) goto loc_821C8F90;
	// lwz r11,6412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6412);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C8F90:
	// bl 0x821d41f8
	ctx.lr = 0x821C8F94;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C8FAC"))) PPC_WEAK_FUNC(sub_821C8FAC);
PPC_FUNC_IMPL(__imp__sub_821C8FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C8FB0"))) PPC_WEAK_FUNC(sub_821C8FB0);
PPC_FUNC_IMPL(__imp__sub_821C8FB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C8FB8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,7624(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7624);
	// bl 0x821d42e8
	ctx.lr = 0x821C8FD8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7624(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7624);
	// ble cr6,0x821c901c
	if (!ctx.cr6.gt) goto loc_821C901C;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C8FE8:
	// stw r31,7624(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7624, ctx.r31.u32);
	// li r5,72
	ctx.r5.s64 = 72;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C8FFC;
	sub_821D42E8(ctx, base);
	// lwz r11,7624(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7624);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// stw r11,6592(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821C9010;
	sub_821C8D38(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,72
	ctx.r31.s64 = ctx.r31.s64 + 72;
	// bne 0x821c8fe8
	if (!ctx.cr0.eq) goto loc_821C8FE8;
loc_821C901C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C9024"))) PPC_WEAK_FUNC(sub_821C9024);
PPC_FUNC_IMPL(__imp__sub_821C9024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9028"))) PPC_WEAK_FUNC(sub_821C9028);
PPC_FUNC_IMPL(__imp__sub_821C9028) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C9030;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// rlwinm r5,r29,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,6416(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6416);
	// bl 0x821d42e8
	ctx.lr = 0x821C9048;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lwz r31,6416(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6416);
	// ble cr6,0x821c909c
	if (!ctx.cr6.gt) goto loc_821C909C;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C9058:
	// stw r31,6416(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6416, ctx.r31.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C906C;
	sub_821D42E8(ctx, base);
	// lwz r11,6416(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6416);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7932(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821C907C;
	sub_821C8840(ctx, base);
	// lwz r11,6416(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6416);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7932(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821C9090;
	sub_821C8840(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x821c9058
	if (!ctx.cr0.eq) goto loc_821C9058;
loc_821C909C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C90A4"))) PPC_WEAK_FUNC(sub_821C90A4);
PPC_FUNC_IMPL(__imp__sub_821C90A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C90A8"))) PPC_WEAK_FUNC(sub_821C90A8);
PPC_FUNC_IMPL(__imp__sub_821C90A8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,240
	ctx.r5.s64 = 240;
	// lwz r4,7188(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// bl 0x821d42e8
	ctx.lr = 0x821C90CC;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C90D4;
	sub_821D4168(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C90E8;
	sub_821C2348(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c913c
	if (ctx.cr6.eq) goto loc_821C913C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c9138
	if (!ctx.cr6.eq) goto loc_821C9138;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C910C;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,7864(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7864, ctx.r10.u32);
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// bl 0x821c2250
	ctx.lr = 0x821C9134;
	sub_821C2250(ctx, base);
	// b 0x821c913c
	goto loc_821C913C;
loc_821C9138:
	// bl 0x821d4388
	ctx.lr = 0x821C913C;
	sub_821D4388(ctx, base);
loc_821C913C:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9198
	if (ctx.cr6.eq) goto loc_821C9198;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c9194
	if (!ctx.cr6.eq) goto loc_821C9194;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C9164;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,6916(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6916, ctx.r4.u32);
	// lbz r9,5(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// subf r5,r9,r8
	ctx.r5.s64 = ctx.r8.s64 - ctx.r9.s64;
	// bl 0x821d42e8
	ctx.lr = 0x821C9190;
	sub_821D42E8(ctx, base);
	// b 0x821c9198
	goto loc_821C9198;
loc_821C9194:
	// bl 0x821d4388
	ctx.lr = 0x821C9198;
	sub_821D4388(ctx, base);
loc_821C9198:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c91f8
	if (ctx.cr6.eq) goto loc_821C91F8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c91f4
	if (!ctx.cr6.eq) goto loc_821C91F4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C91BC;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r4,7928(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7928, ctx.r4.u32);
	// lbz r8,5(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// subf r6,r8,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r8.s64;
	// rlwinm r5,r6,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821C91F0;
	sub_821D42E8(ctx, base);
	// b 0x821c91f8
	goto loc_821C91F8;
loc_821C91F4:
	// bl 0x821d4388
	ctx.lr = 0x821C91F8;
	sub_821D4388(ctx, base);
loc_821C91F8:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9258
	if (ctx.cr6.eq) goto loc_821C9258;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c9254
	if (!ctx.cr6.eq) goto loc_821C9254;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C921C;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r4,6380(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6380, ctx.r4.u32);
	// lbz r8,5(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// lbz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// subf r6,r8,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r8.s64;
	// rlwinm r5,r6,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x821d42e8
	ctx.lr = 0x821C9250;
	sub_821D42E8(ctx, base);
	// b 0x821c9258
	goto loc_821C9258;
loc_821C9254:
	// bl 0x821d4388
	ctx.lr = 0x821C9258;
	sub_821D4388(ctx, base);
loc_821C9258:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c92a8
	if (ctx.cr6.eq) goto loc_821C92A8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c92a4
	if (!ctx.cr6.eq) goto loc_821C92A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C927C;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r4,6916(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6916, ctx.r4.u32);
	// lbz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// bl 0x821d42e8
	ctx.lr = 0x821C92A0;
	sub_821D42E8(ctx, base);
	// b 0x821c92a8
	goto loc_821C92A8;
loc_821C92A4:
	// bl 0x821d4388
	ctx.lr = 0x821C92A8;
	sub_821D4388(ctx, base);
loc_821C92A8:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9300
	if (ctx.cr6.eq) goto loc_821C9300;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c92fc
	if (!ctx.cr6.eq) goto loc_821C92FC;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821C92CC;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r4,6468(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6468, ctx.r4.u32);
	// lbz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// rotlwi r5,r8,5
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 5);
	// bl 0x821d42e8
	ctx.lr = 0x821C92F8;
	sub_821D42E8(ctx, base);
	// b 0x821c9300
	goto loc_821C9300;
loc_821C92FC:
	// bl 0x821d4388
	ctx.lr = 0x821C9300;
	sub_821D4388(ctx, base);
loc_821C9300:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9340
	if (ctx.cr6.eq) goto loc_821C9340;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9318;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r10,7372(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7372, ctx.r10.u32);
	// lbz r4,6(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// bl 0x821c3b88
	ctx.lr = 0x821C9340;
	sub_821C3B88(ctx, base);
loc_821C9340:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9380
	if (ctx.cr6.eq) goto loc_821C9380;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9358;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r10,6592(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6592, ctx.r10.u32);
	// lbz r4,6(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// bl 0x821c8e08
	ctx.lr = 0x821C9380;
	sub_821C8E08(ctx, base);
loc_821C9380:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c93c0
	if (ctx.cr6.eq) goto loc_821C93C0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9398;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 168, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// stw r10,6488(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6488, ctx.r10.u32);
	// lwz r4,172(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// bl 0x821c4fe0
	ctx.lr = 0x821C93C0;
	sub_821C4FE0(ctx, base);
loc_821C93C0:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r10,180(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c940c
	if (ctx.cr6.eq) goto loc_821C940C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C93D8;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r4,180(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// stw r4,6728(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6728, ctx.r4.u32);
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821C940C;
	sub_821D42E8(ctx, base);
loc_821C940C:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,216
	ctx.r11.s64 = ctx.r11.s64 + 216;
	// stw r11,7700(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7700, ctx.r11.u32);
	// bl 0x821c5048
	ctx.lr = 0x821C9424;
	sub_821C5048(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 + 228;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7792(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7792, ctx.r11.u32);
	// bl 0x821c4b88
	ctx.lr = 0x821C943C;
	sub_821C4B88(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// addi r3,r11,232
	ctx.r3.s64 = ctx.r11.s64 + 232;
	// lwz r11,232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c948c
	if (ctx.cr6.eq) goto loc_821C948C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c9488
	if (!ctx.cr6.eq) goto loc_821C9488;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9460;
	sub_821D4278(ctx, base);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lwz r11,232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// stw r11,7412(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7412, ctx.r11.u32);
	// bl 0x821c52f8
	ctx.lr = 0x821C9484;
	sub_821C52F8(ctx, base);
	// b 0x821c948c
	goto loc_821C948C;
loc_821C9488:
	// bl 0x821d4388
	ctx.lr = 0x821C948C;
	sub_821D4388(ctx, base);
loc_821C948C:
	// lwz r11,7188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7188);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,236
	ctx.r11.s64 = ctx.r11.s64 + 236;
	// stw r11,6616(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6616, ctx.r11.u32);
	// bl 0x821c4dd8
	ctx.lr = 0x821C94A4;
	sub_821C4DD8(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C94A8;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C94C0"))) PPC_WEAK_FUNC(sub_821C94C0);
PPC_FUNC_IMPL(__imp__sub_821C94C0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6656(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
	// bl 0x821d42e8
	ctx.lr = 0x821C94E4;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C94EC;
	sub_821D4168(ctx, base);
	// lwz r3,6656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c9570
	if (ctx.cr6.eq) goto loc_821C9570;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c9514
	if (ctx.cr6.eq) goto loc_821C9514;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c9514
	if (ctx.cr6.eq) goto loc_821C9514;
	// bl 0x821d4360
	ctx.lr = 0x821C9510;
	sub_821D4360(ctx, base);
	// b 0x821c9570
	goto loc_821C9570;
loc_821C9514:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C951C;
	sub_821D4278(ctx, base);
	// lwz r11,6656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7188, ctx.r11.u32);
	// bne cr6,0x821c9548
	if (!ctx.cr6.eq) goto loc_821C9548;
	// bl 0x821d42a8
	ctx.lr = 0x821C9540;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c954c
	goto loc_821C954C;
loc_821C9548:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C954C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c90a8
	ctx.lr = 0x821C9554;
	sub_821C90A8(ctx, base);
	// lwz r3,6656(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
	// bl 0x821d2710
	ctx.lr = 0x821C955C;
	sub_821D2710(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c9570
	if (ctx.cr6.eq) goto loc_821C9570;
	// lwz r11,6656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C9570:
	// bl 0x821d41f8
	ctx.lr = 0x821C9574;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C958C"))) PPC_WEAK_FUNC(sub_821C958C);
PPC_FUNC_IMPL(__imp__sub_821C958C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9590"))) PPC_WEAK_FUNC(sub_821C9590);
PPC_FUNC_IMPL(__imp__sub_821C9590) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C9598;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,6980(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6980);
	// bl 0x821d42e8
	ctx.lr = 0x821C95B0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,6980(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6980);
	// ble cr6,0x821c95f0
	if (!ctx.cr6.gt) goto loc_821C95F0;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C95C0:
	// stw r31,6980(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6980, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C95D4;
	sub_821D42E8(ctx, base);
	// lwz r11,6980(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6980);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6656(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821C95E4;
	sub_821C94C0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// bne 0x821c95c0
	if (!ctx.cr0.eq) goto loc_821C95C0;
loc_821C95F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C95F8"))) PPC_WEAK_FUNC(sub_821C95F8);
PPC_FUNC_IMPL(__imp__sub_821C95F8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,7092(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7092);
	// bl 0x821d42e8
	ctx.lr = 0x821C9618;
	sub_821D42E8(ctx, base);
	// lwz r11,7092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7092);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C962C;
	sub_821C2348(ctx, base);
	// lwz r11,7092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7092);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c966c
	if (ctx.cr6.eq) goto loc_821C966C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9644;
	sub_821D4278(ctx, base);
	// lwz r11,7092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7092);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7092);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,6980(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6980, ctx.r10.u32);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821c9590
	ctx.lr = 0x821C966C;
	sub_821C9590(ctx, base);
loc_821C966C:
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

__attribute__((alias("__imp__sub_821C9680"))) PPC_WEAK_FUNC(sub_821C9680);
PPC_FUNC_IMPL(__imp__sub_821C9680) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6984(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6984);
	// bl 0x821d42e8
	ctx.lr = 0x821C96A0;
	sub_821D42E8(ctx, base);
	// lwz r3,6984(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6984);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c96f8
	if (ctx.cr6.eq) goto loc_821C96F8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c96f4
	if (!ctx.cr6.eq) goto loc_821C96F4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C96C0;
	sub_821D4278(ctx, base);
	// lwz r11,6984(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6984);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6984(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6984);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7092(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7092, ctx.r11.u32);
	// bl 0x821c95f8
	ctx.lr = 0x821C96E0;
	sub_821C95F8(ctx, base);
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
loc_821C96F4:
	// bl 0x821d4388
	ctx.lr = 0x821C96F8;
	sub_821D4388(ctx, base);
loc_821C96F8:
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

__attribute__((alias("__imp__sub_821C970C"))) PPC_WEAK_FUNC(sub_821C970C);
PPC_FUNC_IMPL(__imp__sub_821C970C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9710"))) PPC_WEAK_FUNC(sub_821C9710);
PPC_FUNC_IMPL(__imp__sub_821C9710) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7948(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7948);
	// bl 0x821d42e8
	ctx.lr = 0x821C9734;
	sub_821D42E8(ctx, base);
	// lwz r3,7948(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7948);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9794
	if (ctx.cr6.eq) goto loc_821C9794;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c9790
	if (!ctx.cr6.eq) goto loc_821C9790;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9754;
	sub_821D4278(ctx, base);
	// lwz r11,7948(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7948);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,132
	ctx.r5.s64 = 132;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7948(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7948);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6604(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6604, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C9778;
	sub_821D42E8(ctx, base);
	// lwz r11,6604(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6604);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6716(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6716, ctx.r11.u32);
	// bl 0x821c54f0
	ctx.lr = 0x821C978C;
	sub_821C54F0(ctx, base);
	// b 0x821c9794
	goto loc_821C9794;
loc_821C9790:
	// bl 0x821d4388
	ctx.lr = 0x821C9794;
	sub_821D4388(ctx, base);
loc_821C9794:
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

__attribute__((alias("__imp__sub_821C97AC"))) PPC_WEAK_FUNC(sub_821C97AC);
PPC_FUNC_IMPL(__imp__sub_821C97AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C97B0"))) PPC_WEAK_FUNC(sub_821C97B0);
PPC_FUNC_IMPL(__imp__sub_821C97B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C97B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7948(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7948);
	// bl 0x821d42e8
	ctx.lr = 0x821C97D0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7948(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7948);
	// ble cr6,0x821c97f4
	if (!ctx.cr6.gt) goto loc_821C97F4;
loc_821C97DC:
	// stw r30,7948(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7948, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c9710
	ctx.lr = 0x821C97E8;
	sub_821C9710(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821c97dc
	if (!ctx.cr0.eq) goto loc_821C97DC;
loc_821C97F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C97FC"))) PPC_WEAK_FUNC(sub_821C97FC);
PPC_FUNC_IMPL(__imp__sub_821C97FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9800"))) PPC_WEAK_FUNC(sub_821C9800);
PPC_FUNC_IMPL(__imp__sub_821C9800) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,7692(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7692);
	// bl 0x821d42e8
	ctx.lr = 0x821C9820;
	sub_821D42E8(ctx, base);
	// lwz r11,7692(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7692);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9860
	if (ctx.cr6.eq) goto loc_821C9860;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9838;
	sub_821D4278(ctx, base);
	// lwz r11,7692(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7692);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7692(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7692);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,7948(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7948, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821c97b0
	ctx.lr = 0x821C9860;
	sub_821C97B0(ctx, base);
loc_821C9860:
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

__attribute__((alias("__imp__sub_821C9874"))) PPC_WEAK_FUNC(sub_821C9874);
PPC_FUNC_IMPL(__imp__sub_821C9874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9878"))) PPC_WEAK_FUNC(sub_821C9878);
PPC_FUNC_IMPL(__imp__sub_821C9878) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C9880;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6784(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6784);
	// bl 0x821d42e8
	ctx.lr = 0x821C9898;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,6784(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6784);
	// ble cr6,0x821c990c
	if (!ctx.cr6.gt) goto loc_821C990C;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C98A8:
	// stw r29,6784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6784, ctx.r29.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C98BC;
	sub_821D42E8(ctx, base);
	// lwz r3,6784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9900
	if (ctx.cr6.eq) goto loc_821C9900;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c98fc
	if (!ctx.cr6.eq) goto loc_821C98FC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C98DC;
	sub_821D4278(ctx, base);
	// lwz r11,6784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6784);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6784);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7540(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7540, ctx.r11.u32);
	// bl 0x821c9918
	ctx.lr = 0x821C98F8;
	sub_821C9918(ctx, base);
	// b 0x821c9900
	goto loc_821C9900;
loc_821C98FC:
	// bl 0x821d4388
	ctx.lr = 0x821C9900;
	sub_821D4388(ctx, base);
loc_821C9900:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821c98a8
	if (!ctx.cr0.eq) goto loc_821C98A8;
loc_821C990C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C9914"))) PPC_WEAK_FUNC(sub_821C9914);
PPC_FUNC_IMPL(__imp__sub_821C9914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9918"))) PPC_WEAK_FUNC(sub_821C9918);
PPC_FUNC_IMPL(__imp__sub_821C9918) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,7540(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7540);
	// bl 0x821d42e8
	ctx.lr = 0x821C9938;
	sub_821D42E8(ctx, base);
	// lwz r11,7540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7540);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// stw r10,7548(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7548, ctx.r10.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x821c997c
	if (ctx.cr6.lt) goto loc_821C997C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r10,6784(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6784, ctx.r10.u32);
	// bl 0x821c9878
	ctx.lr = 0x821C9968;
	sub_821C9878(ctx, base);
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
loc_821C997C:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r10,7692(r11)
	PPC_STORE_U32(ctx.r11.u32 + 7692, ctx.r10.u32);
	// bl 0x821c9800
	ctx.lr = 0x821C9988;
	sub_821C9800(ctx, base);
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

__attribute__((alias("__imp__sub_821C999C"))) PPC_WEAK_FUNC(sub_821C999C);
PPC_FUNC_IMPL(__imp__sub_821C999C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C99A0"))) PPC_WEAK_FUNC(sub_821C99A0);
PPC_FUNC_IMPL(__imp__sub_821C99A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821C99A8;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-32118
	ctx.r26.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,7540(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 7540);
	// bl 0x821d42e8
	ctx.lr = 0x821C99C0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r27,7540(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 7540);
	// ble cr6,0x821c9aa0
	if (!ctx.cr6.gt) goto loc_821C9AA0;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lis r23,-32118
	ctx.r23.s64 = -2104885248;
	// lis r25,-32118
	ctx.r25.s64 = -2104885248;
loc_821C99E0:
	// stw r27,7540(r26)
	PPC_STORE_U32(ctx.r26.u32 + 7540, ctx.r27.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C99F4;
	sub_821D42E8(ctx, base);
	// lwz r10,7540(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 7540);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// stw r11,7548(r25)
	PPC_STORE_U32(ctx.r25.u32 + 7548, ctx.r11.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x821c9a20
	if (ctx.cr6.lt) goto loc_821C9A20;
	// stw r11,6784(r23)
	PPC_STORE_U32(ctx.r23.u32 + 6784, ctx.r11.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x821c9878
	ctx.lr = 0x821C9A1C;
	sub_821C9878(ctx, base);
	// b 0x821c9a94
	goto loc_821C9A94;
loc_821C9A20:
	// stw r11,7692(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7692, ctx.r11.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x821d42e8
	ctx.lr = 0x821C9A30;
	sub_821D42E8(ctx, base);
	// lwz r11,7692(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7692);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9a94
	if (ctx.cr6.eq) goto loc_821C9A94;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9A48;
	sub_821D4278(ctx, base);
	// lwz r11,7692(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7692);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7692(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7692);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7948(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7948, ctx.r4.u32);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C9A70;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7948(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7948);
	// ble cr6,0x821c9a94
	if (!ctx.cr6.gt) goto loc_821C9A94;
loc_821C9A7C:
	// stw r31,7948(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7948, ctx.r31.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c9710
	ctx.lr = 0x821C9A88;
	sub_821C9710(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x821c9a7c
	if (!ctx.cr0.eq) goto loc_821C9A7C;
loc_821C9A94:
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r27,r27,16
	ctx.r27.s64 = ctx.r27.s64 + 16;
	// bne 0x821c99e0
	if (!ctx.cr0.eq) goto loc_821C99E0;
loc_821C9AA0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C9AA8"))) PPC_WEAK_FUNC(sub_821C9AA8);
PPC_FUNC_IMPL(__imp__sub_821C9AA8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C9AB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7948(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 7948);
	// ble cr6,0x821c9afc
	if (!cr6.gt) goto loc_821C9AFC;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C9AD0:
	// stw r31,7948(r27)
	PPC_STORE_U32(r27.u32 + 7948, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9af0
	if (cr6.eq) goto loc_821C9AF0;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r11,6716(r29)
	PPC_STORE_U32(r29.u32 + 6716, r11.u32);
	// stw r11,6604(r30)
	PPC_STORE_U32(r30.u32 + 6604, r11.u32);
	// bl 0x821c5688
	ctx.lr = 0x821C9AF0;
	sub_821C5688(ctx, base);
loc_821C9AF0:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c9ad0
	if (!cr0.eq) goto loc_821C9AD0;
loc_821C9AFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C9B04"))) PPC_WEAK_FUNC(sub_821C9B04);
PPC_FUNC_IMPL(__imp__sub_821C9B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9B08"))) PPC_WEAK_FUNC(sub_821C9B08);
PPC_FUNC_IMPL(__imp__sub_821C9B08) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C9B10;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lwz r11,7540(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 7540);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt cr6,0x821c9b70
	if (cr6.lt) goto loc_821C9B70;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// li r28,2
	r28.s64 = 2;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lwz r31,7548(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 7548);
loc_821C9B38:
	// stw r31,6784(r27)
	PPC_STORE_U32(r27.u32 + 6784, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9b5c
	if (cr6.eq) goto loc_821C9B5C;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r10,r11,8
	ctx.r10.s64 = r11.s64 + 8;
	// stw r11,7540(r29)
	PPC_STORE_U32(r29.u32 + 7540, r11.u32);
	// stw r10,7548(r30)
	PPC_STORE_U32(r30.u32 + 7548, ctx.r10.u32);
	// bl 0x821c9b08
	ctx.lr = 0x821C9B5C;
	sub_821C9B08(ctx, base);
loc_821C9B5C:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c9b38
	if (!cr0.eq) goto loc_821C9B38;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_821C9B70:
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7548(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7548);
	// stw r11,7692(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7692, r11.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c9ba0
	if (cr6.eq) goto loc_821C9BA0;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r10,7948(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7948, ctx.r10.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x821c9aa8
	ctx.lr = 0x821C9BA0;
	sub_821C9AA8(ctx, base);
loc_821C9BA0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C9BA8"))) PPC_WEAK_FUNC(sub_821C9BA8);
PPC_FUNC_IMPL(__imp__sub_821C9BA8) {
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
	ctx.lr = 0x821C9BB0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7540(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7540);
	// ble cr6,0x821c9be8
	if (!cr6.gt) goto loc_821C9BE8;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C9BCC:
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// stw r31,7540(r29)
	PPC_STORE_U32(r29.u32 + 7540, r31.u32);
	// stw r11,7548(r28)
	PPC_STORE_U32(r28.u32 + 7548, r11.u32);
	// bl 0x821c9b08
	ctx.lr = 0x821C9BDC;
	sub_821C9B08(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x821c9bcc
	if (!cr0.eq) goto loc_821C9BCC;
loc_821C9BE8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C9BF0"))) PPC_WEAK_FUNC(sub_821C9BF0);
PPC_FUNC_IMPL(__imp__sub_821C9BF0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,36
	ctx.r5.s64 = 36;
	// lwz r4,7144(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// bl 0x821d42e8
	ctx.lr = 0x821C9C14;
	sub_821D42E8(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9c58
	if (ctx.cr6.eq) goto loc_821C9C58;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9C2C;
	sub_821D4278(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,6604(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6604, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821c5620
	ctx.lr = 0x821C9C54;
	sub_821C5620(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
loc_821C9C58:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9c9c
	if (ctx.cr6.eq) goto loc_821C9C9C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C9C70;
	sub_821D4278(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,6824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6824, ctx.r4.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C9C98;
	sub_821D42E8(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
loc_821C9C9C:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9cdc
	if (ctx.cr6.eq) goto loc_821C9CDC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C9CB0;
	sub_821D4278(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r4,6824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6824, ctx.r4.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C9CD8;
	sub_821D42E8(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
loc_821C9CDC:
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9d1c
	if (ctx.cr6.eq) goto loc_821C9D1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C9CF0;
	sub_821D4278(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r4,6916(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6916, ctx.r4.u32);
	// lwz r5,20(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// bl 0x821d42e8
	ctx.lr = 0x821C9D18;
	sub_821D42E8(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
loc_821C9D1C:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c9d58
	if (ctx.cr6.eq) goto loc_821C9D58;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9D30;
	sub_821D4278(ctx, base);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,7144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7144);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r10,7540(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7540, ctx.r10.u32);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x821c99a0
	ctx.lr = 0x821C9D58;
	sub_821C99A0(ctx, base);
loc_821C9D58:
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

__attribute__((alias("__imp__sub_821C9D70"))) PPC_WEAK_FUNC(sub_821C9D70);
PPC_FUNC_IMPL(__imp__sub_821C9D70) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r4,7264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7264);
	// bl 0x821d42e8
	ctx.lr = 0x821C9D90;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C9D98;
	sub_821D4168(ctx, base);
	// lwz r11,7264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7264);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C9DAC;
	sub_821C2348(ctx, base);
	// lwz r11,7264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7264);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7144(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7144, ctx.r11.u32);
	// bl 0x821c9bf0
	ctx.lr = 0x821C9DC4;
	sub_821C9BF0(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C9DC8;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C9DDC"))) PPC_WEAK_FUNC(sub_821C9DDC);
PPC_FUNC_IMPL(__imp__sub_821C9DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9DE0"))) PPC_WEAK_FUNC(sub_821C9DE0);
PPC_FUNC_IMPL(__imp__sub_821C9DE0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6424);
	// bl 0x821d42e8
	ctx.lr = 0x821C9E04;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C9E0C;
	sub_821D4168(ctx, base);
	// lwz r3,6424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6424);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c9e90
	if (ctx.cr6.eq) goto loc_821C9E90;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c9e34
	if (ctx.cr6.eq) goto loc_821C9E34;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c9e34
	if (ctx.cr6.eq) goto loc_821C9E34;
	// bl 0x821d4360
	ctx.lr = 0x821C9E30;
	sub_821D4360(ctx, base);
	// b 0x821c9e90
	goto loc_821C9E90;
loc_821C9E34:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C9E3C;
	sub_821D4278(ctx, base);
	// lwz r11,6424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6424);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6424);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7264(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7264, ctx.r11.u32);
	// bne cr6,0x821c9e68
	if (!ctx.cr6.eq) goto loc_821C9E68;
	// bl 0x821d42a8
	ctx.lr = 0x821C9E60;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c9e6c
	goto loc_821C9E6C;
loc_821C9E68:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C9E6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c9d70
	ctx.lr = 0x821C9E74;
	sub_821C9D70(ctx, base);
	// lwz r3,6424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6424);
	// bl 0x821d2ae8
	ctx.lr = 0x821C9E7C;
	sub_821D2AE8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c9e90
	if (ctx.cr6.eq) goto loc_821C9E90;
	// lwz r11,6424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6424);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C9E90:
	// bl 0x821d41f8
	ctx.lr = 0x821C9E94;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C9EAC"))) PPC_WEAK_FUNC(sub_821C9EAC);
PPC_FUNC_IMPL(__imp__sub_821C9EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9EB0"))) PPC_WEAK_FUNC(sub_821C9EB0);
PPC_FUNC_IMPL(__imp__sub_821C9EB0) {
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
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lwz r11,7144(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7144);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9eec
	if (cr6.eq) goto loc_821C9EEC;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6604(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6604, ctx.r10.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x821c5710
	ctx.lr = 0x821C9EE8;
	sub_821C5710(ctx, base);
	// lwz r11,7144(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7144);
loc_821C9EEC:
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9f0c
	if (cr6.eq) goto loc_821C9F0C;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7540(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7540, ctx.r10.u32);
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// bl 0x821c9ba8
	ctx.lr = 0x821C9F0C;
	sub_821C9BA8(ctx, base);
loc_821C9F0C:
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

__attribute__((alias("__imp__sub_821C9F20"))) PPC_WEAK_FUNC(sub_821C9F20);
PPC_FUNC_IMPL(__imp__sub_821C9F20) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6424(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6424);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c9f68
	if (cr6.eq) goto loc_821C9F68;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7264(r31)
	PPC_STORE_U32(r31.u32 + 7264, ctx.r3.u32);
	// bl 0x821d2b40
	ctx.lr = 0x821C9F54;
	sub_821D2B40(ctx, base);
	// lwz r11,7264(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7264);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,7144(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7144, r11.u32);
	// bl 0x821c9eb0
	ctx.lr = 0x821C9F68;
	sub_821C9EB0(ctx, base);
loc_821C9F68:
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

__attribute__((alias("__imp__sub_821C9F7C"))) PPC_WEAK_FUNC(sub_821C9F7C);
PPC_FUNC_IMPL(__imp__sub_821C9F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C9F80"))) PPC_WEAK_FUNC(sub_821C9F80);
PPC_FUNC_IMPL(__imp__sub_821C9F80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821C9F88;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,6688(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6688);
	// bl 0x821d42e8
	ctx.lr = 0x821C9FA0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r28,6688(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6688);
	// ble cr6,0x821ca008
	if (!ctx.cr6.gt) goto loc_821CA008;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
loc_821C9FB4:
	// stw r28,6688(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6688, ctx.r28.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C9FC8;
	sub_821D42E8(ctx, base);
	// lwz r4,6688(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6688);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6592(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6592, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C9FDC;
	sub_821D42E8(ctx, base);
	// li r31,2
	ctx.r31.s64 = 2;
	// lwz r30,6592(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6592);
loc_821C9FE4:
	// stw r30,6592(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6592, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c8d38
	ctx.lr = 0x821C9FF0;
	sub_821C8D38(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821c9fe4
	if (!ctx.cr0.eq) goto loc_821C9FE4;
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// addi r28,r28,8
	ctx.r28.s64 = ctx.r28.s64 + 8;
	// bne 0x821c9fb4
	if (!ctx.cr0.eq) goto loc_821C9FB4;
loc_821CA008:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CA010"))) PPC_WEAK_FUNC(sub_821CA010);
PPC_FUNC_IMPL(__imp__sub_821CA010) {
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
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,7404(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7404);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// bne cr6,0x821ca05c
	if (!ctx.cr6.eq) goto loc_821CA05C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7120);
	// stw r11,6656(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CA048;
	sub_821C94C0(ctx, base);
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
loc_821CA05C:
	// cmplwi cr6,r11,10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 10, ctx.xer);
	// bne cr6,0x821ca09c
	if (!ctx.cr6.eq) goto loc_821CA09C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,7120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7120);
	// stw r11,6904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6904, ctx.r11.u32);
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA080;
	sub_821C2348(ctx, base);
	// lwz r3,6904(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6904);
	// bl 0x821d40c0
	ctx.lr = 0x821CA088;
	sub_821D40C0(ctx, base);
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
loc_821CA09C:
	// cmplwi cr6,r11,8
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 8, ctx.xer);
	// bne cr6,0x821ca0cc
	if (!ctx.cr6.eq) goto loc_821CA0CC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7120);
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA0B8;
	sub_821C2348(ctx, base);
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
loc_821CA0CC:
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// beq cr6,0x821ca0f0
	if (ctx.cr6.eq) goto loc_821CA0F0;
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x821ca0f0
	if (ctx.cr6.eq) goto loc_821CA0F0;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7120);
	// stw r11,6592(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CA0F0;
	sub_821C8D38(ctx, base);
loc_821CA0F0:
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

__attribute__((alias("__imp__sub_821CA104"))) PPC_WEAK_FUNC(sub_821CA104);
PPC_FUNC_IMPL(__imp__sub_821CA104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA108"))) PPC_WEAK_FUNC(sub_821CA108);
PPC_FUNC_IMPL(__imp__sub_821CA108) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CA110;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7120(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7120);
	// bl 0x821d42e8
	ctx.lr = 0x821CA128;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7120(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7120);
	// ble cr6,0x821ca14c
	if (!ctx.cr6.gt) goto loc_821CA14C;
loc_821CA134:
	// stw r30,7120(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7120, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ca010
	ctx.lr = 0x821CA140;
	sub_821CA010(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821ca134
	if (!ctx.cr0.eq) goto loc_821CA134;
loc_821CA14C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CA154"))) PPC_WEAK_FUNC(sub_821CA154);
PPC_FUNC_IMPL(__imp__sub_821CA154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA158"))) PPC_WEAK_FUNC(sub_821CA158);
PPC_FUNC_IMPL(__imp__sub_821CA158) {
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
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r11,7404(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7404);
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 9, ctx.xer);
	// bne cr6,0x821ca1c8
	if (!ctx.cr6.eq) goto loc_821CA1C8;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,6484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6484);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ca230
	if (ctx.cr6.eq) goto loc_821CA230;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CA19C;
	sub_821D4278(ctx, base);
	// lwz r11,6484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6484);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6484);
	// lwz r10,7404(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7404);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6688(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6688, ctx.r11.u32);
	// lbz r4,177(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// bl 0x821c9f80
	ctx.lr = 0x821CA1C4;
	sub_821C9F80(ctx, base);
	// b 0x821ca230
	goto loc_821CA230;
loc_821CA1C8:
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bgt cr6,0x821ca1ec
	if (ctx.cr6.gt) goto loc_821CA1EC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6484);
	// stw r11,7120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7120, ctx.r11.u32);
	// bl 0x821ca010
	ctx.lr = 0x821CA1E8;
	sub_821CA010(ctx, base);
	// b 0x821ca230
	goto loc_821CA230;
loc_821CA1EC:
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,6484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6484);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ca230
	if (ctx.cr6.eq) goto loc_821CA230;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CA208;
	sub_821D4278(ctx, base);
	// lwz r11,6484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6484);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6484(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6484);
	// lwz r10,7404(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7404);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7120(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7120, ctx.r11.u32);
	// lbz r4,177(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// bl 0x821ca108
	ctx.lr = 0x821CA230;
	sub_821CA108(ctx, base);
loc_821CA230:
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

__attribute__((alias("__imp__sub_821CA248"))) PPC_WEAK_FUNC(sub_821CA248);
PPC_FUNC_IMPL(__imp__sub_821CA248) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CA250;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,252
	ctx.r5.s64 = 252;
	// lwz r4,7404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// bl 0x821d42e8
	ctx.lr = 0x821CA264;
	sub_821D42E8(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// lwz r10,180(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca2b8
	if (ctx.cr6.eq) goto loc_821CA2B8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CA27C;
	sub_821D4278(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r10.u32);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// lwz r4,180(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// stw r4,7876(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7876, ctx.r4.u32);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x821d42e8
	ctx.lr = 0x821CA2B4;
	sub_821D42E8(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
loc_821CA2B8:
	// lwz r10,184(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca308
	if (ctx.cr6.eq) goto loc_821CA308;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CA2CC;
	sub_821D4278(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r10.u32);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// lwz r4,184(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// stw r4,7920(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7920, ctx.r4.u32);
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x821d42e8
	ctx.lr = 0x821CA304;
	sub_821D42E8(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
loc_821CA308:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,188
	ctx.r11.s64 = ctx.r11.s64 + 188;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6484(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6484, ctx.r11.u32);
	// bl 0x821ca158
	ctx.lr = 0x821CA31C;
	sub_821CA158(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// addi r11,r11,216
	ctx.r11.s64 = ctx.r11.s64 + 216;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6904(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6904, ctx.r11.u32);
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA33C;
	sub_821C2348(ctx, base);
	// lwz r3,6904(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6904);
	// bl 0x821d40c0
	ctx.lr = 0x821CA344;
	sub_821D40C0(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,220
	ctx.r11.s64 = ctx.r11.s64 + 220;
	// stw r11,6904(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6904, ctx.r11.u32);
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA35C;
	sub_821C2348(ctx, base);
	// lwz r3,6904(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6904);
	// bl 0x821d40c0
	ctx.lr = 0x821CA364;
	sub_821D40C0(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,224
	ctx.r11.s64 = ctx.r11.s64 + 224;
	// stw r11,6904(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6904, ctx.r11.u32);
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA37C;
	sub_821C2348(ctx, base);
	// lwz r3,6904(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6904);
	// bl 0x821d40c0
	ctx.lr = 0x821CA384;
	sub_821D40C0(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// lwz r9,244(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ca3c0
	if (ctx.cr6.eq) goto loc_821CA3C0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CA39C;
	sub_821D4278(ctx, base);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
	// lwz r11,7404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7404);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// stw r11,7740(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7740, ctx.r11.u32);
	// bl 0x821c5890
	ctx.lr = 0x821CA3C0;
	sub_821C5890(ctx, base);
loc_821CA3C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CA3C8"))) PPC_WEAK_FUNC(sub_821CA3C8);
PPC_FUNC_IMPL(__imp__sub_821CA3C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CA3D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,252
	ctx.r5.s64 = ctx.r31.s64 * 252;
	// lwz r4,7404(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7404);
	// bl 0x821d42e8
	ctx.lr = 0x821CA3E8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7404(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7404);
	// ble cr6,0x821ca40c
	if (!ctx.cr6.gt) goto loc_821CA40C;
loc_821CA3F4:
	// stw r30,7404(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7404, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ca248
	ctx.lr = 0x821CA400;
	sub_821CA248(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,252
	ctx.r30.s64 = ctx.r30.s64 + 252;
	// bne 0x821ca3f4
	if (!ctx.cr0.eq) goto loc_821CA3F4;
loc_821CA40C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CA414"))) PPC_WEAK_FUNC(sub_821CA414);
PPC_FUNC_IMPL(__imp__sub_821CA414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA418"))) PPC_WEAK_FUNC(sub_821CA418);
PPC_FUNC_IMPL(__imp__sub_821CA418) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r4,7132(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7132);
	// bl 0x821d42e8
	ctx.lr = 0x821CA438;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CA440;
	sub_821D4168(ctx, base);
	// lwz r11,7132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7132);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA454;
	sub_821C2348(ctx, base);
	// lwz r11,7132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7132);
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ca4a4
	if (ctx.cr6.eq) goto loc_821CA4A4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CA46C;
	sub_821D4278(ctx, base);
	// lwz r11,7132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7132);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,7132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7132);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r10,7404(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7404, ctx.r10.u32);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x821ca3c8
	ctx.lr = 0x821CA4A4;
	sub_821CA3C8(ctx, base);
loc_821CA4A4:
	// bl 0x821d41f8
	ctx.lr = 0x821CA4A8;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CA4BC"))) PPC_WEAK_FUNC(sub_821CA4BC);
PPC_FUNC_IMPL(__imp__sub_821CA4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA4C0"))) PPC_WEAK_FUNC(sub_821CA4C0);
PPC_FUNC_IMPL(__imp__sub_821CA4C0) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7048(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7048);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca528
	if (cr6.eq) goto loc_821CA528;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7132(r31)
	PPC_STORE_U32(r31.u32 + 7132, ctx.r3.u32);
	// bl 0x821d2ff0
	ctx.lr = 0x821CA4F4;
	sub_821D2FF0(ctx, base);
	// lwz r11,7132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7132);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca528
	if (cr6.eq) goto loc_821CA528;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7404(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7404, ctx.r10.u32);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// add r11,r9,r10
	r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r3,r11,r8
	ctx.r3.u64 = r11.u64 + ctx.r8.u64;
	// bl 0x821c5b08
	ctx.lr = 0x821CA528;
	sub_821C5B08(ctx, base);
loc_821CA528:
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

__attribute__((alias("__imp__sub_821CA53C"))) PPC_WEAK_FUNC(sub_821CA53C);
PPC_FUNC_IMPL(__imp__sub_821CA53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA540"))) PPC_WEAK_FUNC(sub_821CA540);
PPC_FUNC_IMPL(__imp__sub_821CA540) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821CA548;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7048(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 7048);
	// ble cr6,0x821ca5c0
	if (!cr6.gt) goto loc_821CA5C0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
loc_821CA568:
	// stw r31,7048(r27)
	PPC_STORE_U32(r27.u32 + 7048, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821ca5b4
	if (cr6.eq) goto loc_821CA5B4;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7132(r29)
	PPC_STORE_U32(r29.u32 + 7132, ctx.r3.u32);
	// bl 0x821d2ff0
	ctx.lr = 0x821CA584;
	sub_821D2FF0(ctx, base);
	// lwz r11,7132(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 7132);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca5b4
	if (cr6.eq) goto loc_821CA5B4;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7404(r30)
	PPC_STORE_U32(r30.u32 + 7404, ctx.r10.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// add r11,r9,r8
	r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x821c5b08
	ctx.lr = 0x821CA5B4;
	sub_821C5B08(ctx, base);
loc_821CA5B4:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821ca568
	if (!cr0.eq) goto loc_821CA568;
loc_821CA5C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821CA5C8"))) PPC_WEAK_FUNC(sub_821CA5C8);
PPC_FUNC_IMPL(__imp__sub_821CA5C8) {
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
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lwz r11,7316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7316);
	// addi r10,r11,32
	ctx.r10.s64 = r11.s64 + 32;
	// stw r10,6656(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6656, ctx.r10.u32);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ca610
	if (cr6.eq) goto loc_821CA610;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7188(r11)
	PPC_STORE_U32(r11.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CA608;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CA60C;
	sub_821C5370(ctx, base);
	// lwz r11,7316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7316);
loc_821CA610:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,40
	r11.s64 = r11.s64 + 40;
	// stw r11,7048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CA620;
	sub_821CA4C0(ctx, base);
	// lwz r10,7316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 7316);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r10,44
	r11.s64 = ctx.r10.s64 + 44;
	// stw r11,6984(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6984, r11.u32);
	// lwz r8,44(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ca66c
	if (cr6.eq) goto loc_821CA66C;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r11,7092(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7092, r11.u32);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ca66c
	if (cr6.eq) goto loc_821CA66C;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r10,6980(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6980, ctx.r10.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x821c5490
	ctx.lr = 0x821CA668;
	sub_821C5490(ctx, base);
	// lwz r10,7316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 7316);
loc_821CA66C:
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r10,48
	r11.s64 = ctx.r10.s64 + 48;
	// stw r11,7792(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7792, r11.u32);
	// lwz r8,48(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ca694
	if (cr6.eq) goto loc_821CA694;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,6576(r11)
	PPC_STORE_U32(r11.u32 + 6576, ctx.r3.u32);
	// bl 0x821d25c8
	ctx.lr = 0x821CA694;
	sub_821D25C8(ctx, base);
loc_821CA694:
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

__attribute__((alias("__imp__sub_821CA6A8"))) PPC_WEAK_FUNC(sub_821CA6A8);
PPC_FUNC_IMPL(__imp__sub_821CA6A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CA6B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,7520(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7520);
	// bl 0x821d42e8
	ctx.lr = 0x821CA6D0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7520(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7520);
	// ble cr6,0x821ca714
	if (!ctx.cr6.gt) goto loc_821CA714;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CA6E0:
	// stw r31,7520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7520, ctx.r31.u32);
	// li r5,80
	ctx.r5.s64 = 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CA6F4;
	sub_821D42E8(ctx, base);
	// lwz r11,7520(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7520);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,6656(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CA708;
	sub_821C94C0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,80
	ctx.r31.s64 = ctx.r31.s64 + 80;
	// bne 0x821ca6e0
	if (!ctx.cr0.eq) goto loc_821CA6E0;
loc_821CA714:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CA71C"))) PPC_WEAK_FUNC(sub_821CA71C);
PPC_FUNC_IMPL(__imp__sub_821CA71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA720"))) PPC_WEAK_FUNC(sub_821CA720);
PPC_FUNC_IMPL(__imp__sub_821CA720) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6960(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6960);
	// bl 0x821d42e8
	ctx.lr = 0x821CA740;
	sub_821D42E8(ctx, base);
	// lwz r3,6960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6960);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ca7ac
	if (ctx.cr6.eq) goto loc_821CA7AC;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821ca7a8
	if (!ctx.cr6.eq) goto loc_821CA7A8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CA760;
	sub_821D4278(ctx, base);
	// lwz r11,6960(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6960);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6960(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6960);
	// lwz r10,7552(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7552);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6852(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6852, ctx.r4.u32);
	// lhz r8,2(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CA794;
	sub_821D42E8(ctx, base);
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
loc_821CA7A8:
	// bl 0x821d4388
	ctx.lr = 0x821CA7AC;
	sub_821D4388(ctx, base);
loc_821CA7AC:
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

__attribute__((alias("__imp__sub_821CA7C0"))) PPC_WEAK_FUNC(sub_821CA7C0);
PPC_FUNC_IMPL(__imp__sub_821CA7C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821CA7C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7552(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7552);
	// bl 0x821d42e8
	ctx.lr = 0x821CA7E8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lwz r31,7552(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7552);
	// ble cr6,0x821ca844
	if (!ctx.cr6.gt) goto loc_821CA844;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CA7FC:
	// stw r31,7552(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7552, ctx.r31.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CA810;
	sub_821D42E8(ctx, base);
	// lwz r11,7552(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7552);
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// stw r10,7408(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7408, ctx.r10.u32);
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r9,r11
	ctx.r9.s64 = ctx.r11.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821ca838
	if (!ctx.cr6.gt) goto loc_821CA838;
	// stw r10,6960(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6960, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ca720
	ctx.lr = 0x821CA838;
	sub_821CA720(ctx, base);
loc_821CA838:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// bne 0x821ca7fc
	if (!ctx.cr0.eq) goto loc_821CA7FC;
loc_821CA844:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CA84C"))) PPC_WEAK_FUNC(sub_821CA84C);
PPC_FUNC_IMPL(__imp__sub_821CA84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA850"))) PPC_WEAK_FUNC(sub_821CA850);
PPC_FUNC_IMPL(__imp__sub_821CA850) {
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
	ctx.lr = 0x821CA858;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lwz r11,6432(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6432);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca888
	if (cr6.eq) goto loc_821CA888;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7520(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7520, ctx.r10.u32);
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// bl 0x821c5fd8
	ctx.lr = 0x821CA884;
	sub_821C5FD8(ctx, base);
	// lwz r11,6432(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6432);
loc_821CA888:
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r10,r11,180
	ctx.r10.s64 = r11.s64 + 180;
	// stw r10,7808(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7808, ctx.r10.u32);
	// lwz r8,180(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 180);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ca8b4
	if (cr6.eq) goto loc_821CA8B4;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7844(r11)
	PPC_STORE_U32(r11.u32 + 7844, ctx.r3.u32);
	// bl 0x821d2c10
	ctx.lr = 0x821CA8B0;
	sub_821D2C10(ctx, base);
	// lwz r11,6432(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6432);
loc_821CA8B4:
	// lwz r10,272(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 272);
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca8f0
	if (cr6.eq) goto loc_821CA8F0;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,7316(r29)
	PPC_STORE_U32(r29.u32 + 7316, r31.u32);
	// lhz r30,262(r11)
	r30.u64 = PPC_LOAD_U16(r11.u32 + 262);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821ca8f0
	if (!cr6.gt) goto loc_821CA8F0;
loc_821CA8D8:
	// stw r31,7316(r29)
	PPC_STORE_U32(r29.u32 + 7316, r31.u32);
	// bl 0x821ca5c8
	ctx.lr = 0x821CA8E0;
	sub_821CA5C8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,88
	r31.s64 = r31.s64 + 88;
	// bne 0x821ca8d8
	if (!cr0.eq) goto loc_821CA8D8;
	// lwz r11,6432(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6432);
loc_821CA8F0:
	// lwz r10,276(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 276);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca924
	if (cr6.eq) goto loc_821CA924;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,7316(r29)
	PPC_STORE_U32(r29.u32 + 7316, r31.u32);
	// lhz r30,264(r11)
	r30.u64 = PPC_LOAD_U16(r11.u32 + 264);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821ca924
	if (!cr6.gt) goto loc_821CA924;
loc_821CA910:
	// stw r31,7316(r29)
	PPC_STORE_U32(r29.u32 + 7316, r31.u32);
	// bl 0x821ca5c8
	ctx.lr = 0x821CA918;
	sub_821CA5C8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,88
	r31.s64 = r31.s64 + 88;
	// bne 0x821ca910
	if (!cr0.eq) goto loc_821CA910;
loc_821CA924:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821CA92C"))) PPC_WEAK_FUNC(sub_821CA92C);
PPC_FUNC_IMPL(__imp__sub_821CA92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA930"))) PPC_WEAK_FUNC(sub_821CA930);
PPC_FUNC_IMPL(__imp__sub_821CA930) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6648(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6648);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ca964
	if (cr6.eq) goto loc_821CA964;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,6432(r11)
	PPC_STORE_U32(r11.u32 + 6432, ctx.r3.u32);
	// bl 0x821d2a70
	ctx.lr = 0x821CA960;
	sub_821D2A70(ctx, base);
	// bl 0x821ca850
	ctx.lr = 0x821CA964;
	sub_821CA850(ctx, base);
loc_821CA964:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821CA974"))) PPC_WEAK_FUNC(sub_821CA974);
PPC_FUNC_IMPL(__imp__sub_821CA974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA978"))) PPC_WEAK_FUNC(sub_821CA978);
PPC_FUNC_IMPL(__imp__sub_821CA978) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,360
	ctx.r5.s64 = 360;
	// lwz r4,6460(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6460);
	// bl 0x821d42e8
	ctx.lr = 0x821CA998;
	sub_821D42E8(ctx, base);
	// lwz r11,6460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6460);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,308
	ctx.r11.s64 = ctx.r11.s64 + 308;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CA9B0;
	sub_821C2348(ctx, base);
	// lwz r11,6460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6460);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,356
	ctx.r11.s64 = ctx.r11.s64 + 356;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CA9C8;
	sub_821C8D38(ctx, base);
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

__attribute__((alias("__imp__sub_821CA9DC"))) PPC_WEAK_FUNC(sub_821CA9DC);
PPC_FUNC_IMPL(__imp__sub_821CA9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CA9E0"))) PPC_WEAK_FUNC(sub_821CA9E0);
PPC_FUNC_IMPL(__imp__sub_821CA9E0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7892(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7892);
	// bl 0x821d42e8
	ctx.lr = 0x821CAA00;
	sub_821D42E8(ctx, base);
	// lwz r11,7892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7892);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821caa38
	if (ctx.cr6.eq) goto loc_821CAA38;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CAA18;
	sub_821D4278(ctx, base);
	// lwz r11,7892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7892);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7892);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6460(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6460, ctx.r11.u32);
	// bl 0x821ca978
	ctx.lr = 0x821CAA38;
	sub_821CA978(ctx, base);
loc_821CAA38:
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

__attribute__((alias("__imp__sub_821CAA4C"))) PPC_WEAK_FUNC(sub_821CAA4C);
PPC_FUNC_IMPL(__imp__sub_821CAA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CAA50"))) PPC_WEAK_FUNC(sub_821CAA50);
PPC_FUNC_IMPL(__imp__sub_821CAA50) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,168
	ctx.r5.s64 = 168;
	// lwz r4,7356(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7356);
	// bl 0x821d42e8
	ctx.lr = 0x821CAA74;
	sub_821D42E8(ctx, base);
	// lwz r11,7356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7356);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAA88;
	sub_821C2348(ctx, base);
	// lwz r11,7356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7356);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 + 52;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAA9C;
	sub_821C2348(ctx, base);
	// lwz r11,7356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7356);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,164
	ctx.r11.s64 = ctx.r11.s64 + 164;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CAAB4;
	sub_821C8D38(ctx, base);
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

__attribute__((alias("__imp__sub_821CAACC"))) PPC_WEAK_FUNC(sub_821CAACC);
PPC_FUNC_IMPL(__imp__sub_821CAACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CAAD0"))) PPC_WEAK_FUNC(sub_821CAAD0);
PPC_FUNC_IMPL(__imp__sub_821CAAD0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CAAD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,6888(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// bl 0x821d42e8
	ctx.lr = 0x821CAAEC;
	sub_821D42E8(ctx, base);
	// lwz r11,6888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAB04;
	sub_821C2348(ctx, base);
	// lwz r11,6888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cab78
	if (ctx.cr6.eq) goto loc_821CAB78;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
loc_821CAB18:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CAB20;
	sub_821D4278(ctx, base);
	// lwz r11,6888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r3,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,7452(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7452, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CAB40;
	sub_821D42E8(ctx, base);
	// lwz r4,7452(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7452);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6888, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CAB54;
	sub_821D42E8(ctx, base);
	// lwz r11,6888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAB68;
	sub_821C2348(ctx, base);
	// lwz r11,6888(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6888);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821cab18
	if (!ctx.cr6.eq) goto loc_821CAB18;
loc_821CAB78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CAB80"))) PPC_WEAK_FUNC(sub_821CAB80);
PPC_FUNC_IMPL(__imp__sub_821CAB80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,7160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7160);
	// lwz r11,264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 264);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x821caba8
	if (!ctx.cr6.eq) goto loc_821CABA8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7332);
	// stw r11,7892(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7892, ctx.r11.u32);
	// b 0x821ca9e0
	sub_821CA9E0(ctx, base);
	return;
loc_821CABA8:
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x821cac28
	if (ctx.cr6.eq) goto loc_821CAC28;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// bne cr6,0x821cac0c
	if (!ctx.cr6.eq) goto loc_821CAC0C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7332);
	// stw r11,6964(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6964, ctx.r11.u32);
	// b 0x821c6668
	sub_821C6668(ctx, base);
	return;
loc_821CAC0C:
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7332);
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// b 0x821c2348
	sub_821C2348(ctx, base);
	return;
loc_821CAC28:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7332);
	// stw r11,7392(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7392, ctx.r11.u32);
	// b 0x821c6588
	sub_821C6588(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CAC3C"))) PPC_WEAK_FUNC(sub_821CAC3C);
PPC_FUNC_IMPL(__imp__sub_821CAC3C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821CAC40"))) PPC_WEAK_FUNC(sub_821CAC40);
PPC_FUNC_IMPL(__imp__sub_821CAC40) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,468
	ctx.r5.s64 = 468;
	// lwz r4,7160(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// bl 0x821d42e8
	ctx.lr = 0x821CAC64;
	sub_821D42E8(ctx, base);
	// lwz r4,7160(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,168
	ctx.r5.s64 = 168;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7868(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7868, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CAC7C;
	sub_821D42E8(ctx, base);
	// lwz r11,7868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7868);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7356(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7356, ctx.r11.u32);
	// bl 0x821caa50
	ctx.lr = 0x821CAC90;
	sub_821CAA50(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r11,r11,308
	ctx.r11.s64 = ctx.r11.s64 + 308;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CACA8;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,320
	ctx.r11.s64 = ctx.r11.s64 + 320;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CACBC;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,324
	ctx.r11.s64 = ctx.r11.s64 + 324;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CACD0;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,328
	ctx.r11.s64 = ctx.r11.s64 + 328;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CACE4;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,332
	ctx.r11.s64 = ctx.r11.s64 + 332;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CACF8;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,336
	ctx.r11.s64 = ctx.r11.s64 + 336;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAD0C;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,340
	ctx.r11.s64 = ctx.r11.s64 + 340;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAD20;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,344
	ctx.r11.s64 = ctx.r11.s64 + 344;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAD34;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,348
	ctx.r11.s64 = ctx.r11.s64 + 348;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAD48;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,352
	ctx.r11.s64 = ctx.r11.s64 + 352;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAD5C;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,356
	ctx.r11.s64 = ctx.r11.s64 + 356;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAD70;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lwz r9,360(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cadb0
	if (ctx.cr6.eq) goto loc_821CADB0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CAD88;
	sub_821D4278(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r10.u32);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lwz r11,360(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// stw r11,6888(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6888, ctx.r11.u32);
	// bl 0x821caad0
	ctx.lr = 0x821CADAC;
	sub_821CAAD0(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
loc_821CADB0:
	// addi r11,r11,364
	ctx.r11.s64 = ctx.r11.s64 + 364;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CADC0;
	sub_821C2348(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,372
	ctx.r11.s64 = ctx.r11.s64 + 372;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6768, ctx.r11.u32);
	// bl 0x821c35a0
	ctx.lr = 0x821CADD8;
	sub_821C35A0(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,396
	ctx.r11.s64 = ctx.r11.s64 + 396;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7332(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7332, ctx.r11.u32);
	// bl 0x821cab80
	ctx.lr = 0x821CADF0;
	sub_821CAB80(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r11,r11,404
	ctx.r11.s64 = ctx.r11.s64 + 404;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE08;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,412
	ctx.r11.s64 = ctx.r11.s64 + 412;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE1C;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,420
	ctx.r11.s64 = ctx.r11.s64 + 420;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE30;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,428
	ctx.r11.s64 = ctx.r11.s64 + 428;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE44;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,436
	ctx.r11.s64 = ctx.r11.s64 + 436;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE58;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,444
	ctx.r11.s64 = ctx.r11.s64 + 444;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE6C;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,452
	ctx.r11.s64 = ctx.r11.s64 + 452;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE80;
	sub_821C6510(ctx, base);
	// lwz r11,7160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7160);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,460
	ctx.r11.s64 = ctx.r11.s64 + 460;
	// stw r11,6944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CAE94;
	sub_821C6510(ctx, base);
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

__attribute__((alias("__imp__sub_821CAEAC"))) PPC_WEAK_FUNC(sub_821CAEAC);
PPC_FUNC_IMPL(__imp__sub_821CAEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CAEB0"))) PPC_WEAK_FUNC(sub_821CAEB0);
PPC_FUNC_IMPL(__imp__sub_821CAEB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CAEB8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6420);
	// bl 0x821d42e8
	ctx.lr = 0x821CAED0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,6420(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6420);
	// ble cr6,0x821caf34
	if (!ctx.cr6.gt) goto loc_821CAF34;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CAEE0:
	// stw r29,6420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6420, ctx.r29.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CAEF4;
	sub_821D42E8(ctx, base);
	// lwz r11,6420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6420);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821caf28
	if (ctx.cr6.eq) goto loc_821CAF28;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CAF0C;
	sub_821D4278(ctx, base);
	// lwz r11,6420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6420);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6420);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7160(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7160, ctx.r11.u32);
	// bl 0x821cac40
	ctx.lr = 0x821CAF28;
	sub_821CAC40(ctx, base);
loc_821CAF28:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821caee0
	if (!ctx.cr0.eq) goto loc_821CAEE0;
loc_821CAF34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CAF3C"))) PPC_WEAK_FUNC(sub_821CAF3C);
PPC_FUNC_IMPL(__imp__sub_821CAF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CAF40"))) PPC_WEAK_FUNC(sub_821CAF40);
PPC_FUNC_IMPL(__imp__sub_821CAF40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CAF48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,308
	ctx.r5.s64 = 308;
	// lwz r4,7524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// bl 0x821d42e8
	ctx.lr = 0x821CAF5C;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CAF64;
	sub_821D4168(ctx, base);
	// lwz r4,7524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,168
	ctx.r5.s64 = 168;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7868(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7868, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CAF7C;
	sub_821D42E8(ctx, base);
	// lwz r11,7868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7868);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7356(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7356, ctx.r11.u32);
	// bl 0x821caa50
	ctx.lr = 0x821CAF90;
	sub_821CAA50(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r11,r11,168
	ctx.r11.s64 = ctx.r11.s64 + 168;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAFA8;
	sub_821C2348(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,220
	ctx.r11.s64 = ctx.r11.s64 + 220;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAFBC;
	sub_821C2348(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,224
	ctx.r11.s64 = ctx.r11.s64 + 224;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAFD0;
	sub_821C2348(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 + 228;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CAFE4;
	sub_821C2348(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// lwz r9,232(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cb024
	if (ctx.cr6.eq) goto loc_821CB024;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CAFFC;
	sub_821D4278(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,232(r11)
	PPC_STORE_U32(ctx.r11.u32 + 232, ctx.r10.u32);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// lwz r11,232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// stw r11,6888(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6888, ctx.r11.u32);
	// bl 0x821caad0
	ctx.lr = 0x821CB020;
	sub_821CAAD0(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
loc_821CB024:
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// addi r11,r11,236
	ctx.r11.s64 = ctx.r11.s64 + 236;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6944(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CB038;
	sub_821C6510(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,244
	ctx.r11.s64 = ctx.r11.s64 + 244;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CB04C;
	sub_821C2348(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,248
	ctx.r11.s64 = ctx.r11.s64 + 248;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CB060;
	sub_821C2348(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,288
	ctx.r11.s64 = ctx.r11.s64 + 288;
	// stw r11,6944(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CB074;
	sub_821C6510(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,296
	ctx.r11.s64 = ctx.r11.s64 + 296;
	// stw r11,6944(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6944, ctx.r11.u32);
	// bl 0x821c6510
	ctx.lr = 0x821CB088;
	sub_821C6510(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cb0c8
	if (ctx.cr6.eq) goto loc_821CB0C8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CB0A0;
	sub_821D4278(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,304(r11)
	PPC_STORE_U32(ctx.r11.u32 + 304, ctx.r10.u32);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// lwz r10,304(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// stw r10,6420(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6420, ctx.r10.u32);
	// lwz r4,176(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// bl 0x821caeb0
	ctx.lr = 0x821CB0C8;
	sub_821CAEB0(ctx, base);
loc_821CB0C8:
	// bl 0x821d41f8
	ctx.lr = 0x821CB0CC;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CB0D4"))) PPC_WEAK_FUNC(sub_821CB0D4);
PPC_FUNC_IMPL(__imp__sub_821CB0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB0D8"))) PPC_WEAK_FUNC(sub_821CB0D8);
PPC_FUNC_IMPL(__imp__sub_821CB0D8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7228(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7228);
	// bl 0x821d42e8
	ctx.lr = 0x821CB0FC;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CB104;
	sub_821D4168(ctx, base);
	// lwz r3,7228(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7228);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cb188
	if (ctx.cr6.eq) goto loc_821CB188;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cb12c
	if (ctx.cr6.eq) goto loc_821CB12C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cb12c
	if (ctx.cr6.eq) goto loc_821CB12C;
	// bl 0x821d4360
	ctx.lr = 0x821CB128;
	sub_821D4360(ctx, base);
	// b 0x821cb188
	goto loc_821CB188;
loc_821CB12C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CB134;
	sub_821D4278(ctx, base);
	// lwz r11,7228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7228);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7228);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7524(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7524, ctx.r11.u32);
	// bne cr6,0x821cb160
	if (!ctx.cr6.eq) goto loc_821CB160;
	// bl 0x821d42a8
	ctx.lr = 0x821CB158;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cb164
	goto loc_821CB164;
loc_821CB160:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CB164:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821caf40
	ctx.lr = 0x821CB16C;
	sub_821CAF40(ctx, base);
	// lwz r3,7228(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7228);
	// bl 0x821d2dc0
	ctx.lr = 0x821CB174;
	sub_821D2DC0(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cb188
	if (ctx.cr6.eq) goto loc_821CB188;
	// lwz r11,7228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7228);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CB188:
	// bl 0x821d41f8
	ctx.lr = 0x821CB18C;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CB1A4"))) PPC_WEAK_FUNC(sub_821CB1A4);
PPC_FUNC_IMPL(__imp__sub_821CB1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB1A8"))) PPC_WEAK_FUNC(sub_821CB1A8);
PPC_FUNC_IMPL(__imp__sub_821CB1A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CB1B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7228(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7228);
	// bl 0x821d42e8
	ctx.lr = 0x821CB1C8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7228(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7228);
	// ble cr6,0x821cb1ec
	if (!ctx.cr6.gt) goto loc_821CB1EC;
loc_821CB1D4:
	// stw r30,7228(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7228, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821cb0d8
	ctx.lr = 0x821CB1E0;
	sub_821CB0D8(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821cb1d4
	if (!ctx.cr0.eq) goto loc_821CB1D4;
loc_821CB1EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CB1F4"))) PPC_WEAK_FUNC(sub_821CB1F4);
PPC_FUNC_IMPL(__imp__sub_821CB1F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB1F8"))) PPC_WEAK_FUNC(sub_821CB1F8);
PPC_FUNC_IMPL(__imp__sub_821CB1F8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,6456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6456);
	// bl 0x821d42e8
	ctx.lr = 0x821CB218;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CB220;
	sub_821D4168(ctx, base);
	// lwz r11,6456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6456);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CB234;
	sub_821C2348(ctx, base);
	// lwz r11,6456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6456);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cb274
	if (ctx.cr6.eq) goto loc_821CB274;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CB24C;
	sub_821D4278(ctx, base);
	// lwz r11,6456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6456);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,6456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6456);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,7228(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7228, ctx.r10.u32);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821cb1a8
	ctx.lr = 0x821CB274;
	sub_821CB1A8(ctx, base);
loc_821CB274:
	// bl 0x821d41f8
	ctx.lr = 0x821CB278;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CB28C"))) PPC_WEAK_FUNC(sub_821CB28C);
PPC_FUNC_IMPL(__imp__sub_821CB28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB290"))) PPC_WEAK_FUNC(sub_821CB290);
PPC_FUNC_IMPL(__imp__sub_821CB290) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6552(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6552);
	// bl 0x821d42e8
	ctx.lr = 0x821CB2B4;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CB2BC;
	sub_821D4168(ctx, base);
	// lwz r3,6552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6552);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cb340
	if (ctx.cr6.eq) goto loc_821CB340;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cb2e4
	if (ctx.cr6.eq) goto loc_821CB2E4;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cb2e4
	if (ctx.cr6.eq) goto loc_821CB2E4;
	// bl 0x821d4360
	ctx.lr = 0x821CB2E0;
	sub_821D4360(ctx, base);
	// b 0x821cb340
	goto loc_821CB340;
loc_821CB2E4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CB2EC;
	sub_821D4278(ctx, base);
	// lwz r11,6552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6552);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6552);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6456(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6456, ctx.r11.u32);
	// bne cr6,0x821cb318
	if (!ctx.cr6.eq) goto loc_821CB318;
	// bl 0x821d42a8
	ctx.lr = 0x821CB310;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cb31c
	goto loc_821CB31C;
loc_821CB318:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CB31C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cb1f8
	ctx.lr = 0x821CB324;
	sub_821CB1F8(ctx, base);
	// lwz r3,6552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6552);
	// bl 0x821d2d58
	ctx.lr = 0x821CB32C;
	sub_821D2D58(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cb340
	if (ctx.cr6.eq) goto loc_821CB340;
	// lwz r11,6552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6552);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CB340:
	// bl 0x821d41f8
	ctx.lr = 0x821CB344;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CB35C"))) PPC_WEAK_FUNC(sub_821CB35C);
PPC_FUNC_IMPL(__imp__sub_821CB35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB360"))) PPC_WEAK_FUNC(sub_821CB360);
PPC_FUNC_IMPL(__imp__sub_821CB360) {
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
	ctx.lr = 0x821CB368;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7820(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7820);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cb3c0
	if (cr6.eq) goto loc_821CB3C0;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r30,13
	r30.s64 = 13;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
loc_821CB390:
	// stw r31,7344(r29)
	PPC_STORE_U32(r29.u32 + 7344, r31.u32);
	// li r3,30
	ctx.r3.s64 = 30;
	// stw r31,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r31.u32);
	// bl 0x821ca540
	ctx.lr = 0x821CB3A0;
	sub_821CA540(ctx, base);
	// lwz r11,7344(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 7344);
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca540
	ctx.lr = 0x821CB3B4;
	sub_821CA540(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,136
	r31.s64 = r31.s64 + 136;
	// bne 0x821cb390
	if (!cr0.eq) goto loc_821CB390;
loc_821CB3C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821CB3C8"))) PPC_WEAK_FUNC(sub_821CB3C8);
PPC_FUNC_IMPL(__imp__sub_821CB3C8) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6732(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6732);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cb3fc
	if (cr6.eq) goto loc_821CB3FC;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7820(r11)
	PPC_STORE_U32(r11.u32 + 7820, ctx.r3.u32);
	// bl 0x821d3058
	ctx.lr = 0x821CB3F8;
	sub_821D3058(ctx, base);
	// bl 0x821cb360
	ctx.lr = 0x821CB3FC;
	sub_821CB360(ctx, base);
loc_821CB3FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821CB40C"))) PPC_WEAK_FUNC(sub_821CB40C);
PPC_FUNC_IMPL(__imp__sub_821CB40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB410"))) PPC_WEAK_FUNC(sub_821CB410);
PPC_FUNC_IMPL(__imp__sub_821CB410) {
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
	ctx.lr = 0x821CB418;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lwz r11,7580(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7580);
	// stw r11,6656(r28)
	PPC_STORE_U32(r28.u32 + 6656, r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cb450
	if (cr6.eq) goto loc_821CB450;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7188(r29)
	PPC_STORE_U32(r29.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CB448;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CB44C;
	sub_821C5370(ctx, base);
	// lwz r11,7580(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7580);
loc_821CB450:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,7048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CB460;
	sub_821CA4C0(ctx, base);
	// lwz r11,7580(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7580);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stw r11,7312(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7312, r11.u32);
	// stw r11,6768(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB47C;
	sub_821C36D0(ctx, base);
	// lwz r11,7580(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7580);
	// li r30,3
	r30.s64 = 3;
	// addi r31,r11,20
	r31.s64 = r11.s64 + 20;
loc_821CB488:
	// stw r31,6656(r28)
	PPC_STORE_U32(r28.u32 + 6656, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821cb4a8
	if (cr6.eq) goto loc_821CB4A8;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7188(r29)
	PPC_STORE_U32(r29.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CB4A4;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CB4A8;
	sub_821C5370(ctx, base);
loc_821CB4A8:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821cb488
	if (!cr0.eq) goto loc_821CB488;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821CB4BC"))) PPC_WEAK_FUNC(sub_821CB4BC);
PPC_FUNC_IMPL(__imp__sub_821CB4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB4C0"))) PPC_WEAK_FUNC(sub_821CB4C0);
PPC_FUNC_IMPL(__imp__sub_821CB4C0) {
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
	ctx.lr = 0x821CB4C8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// li r31,5
	r31.s64 = 5;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lwz r30,6840(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 6840);
loc_821CB4DC:
	// stw r30,7580(r28)
	PPC_STORE_U32(r28.u32 + 7580, r30.u32);
	// bl 0x821cb410
	ctx.lr = 0x821CB4E4;
	sub_821CB410(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,32
	r30.s64 = r30.s64 + 32;
	// bne 0x821cb4dc
	if (!cr0.eq) goto loc_821CB4DC;
	// lwz r11,6840(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6840);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r3,r11,164
	ctx.r3.s64 = r11.s64 + 164;
	// stw r3,7864(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821CB504;
	sub_821D44A8(ctx, base);
	// lwz r11,6840(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6840);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r10,r11,180
	ctx.r10.s64 = r11.s64 + 180;
	// stw r10,6616(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6616, ctx.r10.u32);
	// lwz r8,180(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 180);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821cb534
	if (cr6.eq) goto loc_821CB534;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,6408(r11)
	PPC_STORE_U32(r11.u32 + 6408, ctx.r3.u32);
	// bl 0x821d2630
	ctx.lr = 0x821CB530;
	sub_821D2630(ctx, base);
	// lwz r11,6840(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6840);
loc_821CB534:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,188
	r11.s64 = r11.s64 + 188;
	// stw r11,7048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CB544;
	sub_821CA4C0(ctx, base);
	// lwz r11,6840(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6840);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r11,192
	r11.s64 = r11.s64 + 192;
	// stw r11,7312(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7312, r11.u32);
	// stw r11,6768(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB560;
	sub_821C36D0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821CB568"))) PPC_WEAK_FUNC(sub_821CB568);
PPC_FUNC_IMPL(__imp__sub_821CB568) {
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
	ctx.lr = 0x821CB570;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6600(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6600);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cb5b4
	if (cr6.eq) goto loc_821CB5B4;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,6840(r29)
	PPC_STORE_U32(r29.u32 + 6840, r31.u32);
	// lwz r30,8(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821cb5b4
	if (!cr6.gt) goto loc_821CB5B4;
loc_821CB5A0:
	// stw r31,6840(r29)
	PPC_STORE_U32(r29.u32 + 6840, r31.u32);
	// bl 0x821cb4c0
	ctx.lr = 0x821CB5A8;
	sub_821CB4C0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,196
	r31.s64 = r31.s64 + 196;
	// bne 0x821cb5a0
	if (!cr0.eq) goto loc_821CB5A0;
loc_821CB5B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821CB5BC"))) PPC_WEAK_FUNC(sub_821CB5BC);
PPC_FUNC_IMPL(__imp__sub_821CB5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB5C0"))) PPC_WEAK_FUNC(sub_821CB5C0);
PPC_FUNC_IMPL(__imp__sub_821CB5C0) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6636(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6636);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cb5f4
	if (cr6.eq) goto loc_821CB5F4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,6600(r11)
	PPC_STORE_U32(r11.u32 + 6600, ctx.r3.u32);
	// bl 0x821d2698
	ctx.lr = 0x821CB5F0;
	sub_821D2698(ctx, base);
	// bl 0x821cb568
	ctx.lr = 0x821CB5F4;
	sub_821CB568(ctx, base);
loc_821CB5F4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821CB604"))) PPC_WEAK_FUNC(sub_821CB604);
PPC_FUNC_IMPL(__imp__sub_821CB604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CB608"))) PPC_WEAK_FUNC(sub_821CB608);
PPC_FUNC_IMPL(__imp__sub_821CB608) {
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
	ctx.lr = 0x821CB610;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r24,-32118
	r24.s64 = -2104885248;
	// lis r25,-32118
	r25.s64 = -2104885248;
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cb64c
	if (cr6.eq) goto loc_821CB64C;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CB644;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CB648;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CB64C:
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cb674
	if (cr6.eq) goto loc_821CB674;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CB66C;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CB670;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CB674:
	// lis r28,-32118
	r28.s64 = -2104885248;
	// addi r11,r11,204
	r11.s64 = r11.s64 + 204;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CB684;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,208
	r11.s64 = r11.s64 + 208;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CB694;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// addi r11,r11,212
	r11.s64 = r11.s64 + 212;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB6B0;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,216
	r11.s64 = r11.s64 + 216;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB6C4;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,220
	r11.s64 = r11.s64 + 220;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB6D8;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,224
	r11.s64 = r11.s64 + 224;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB6EC;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,228
	r11.s64 = r11.s64 + 228;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB700;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,232
	r11.s64 = r11.s64 + 232;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB714;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,236
	r11.s64 = r11.s64 + 236;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB728;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,240
	r11.s64 = r11.s64 + 240;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB73C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,244
	r11.s64 = r11.s64 + 244;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB750;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,248
	r11.s64 = r11.s64 + 248;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB764;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,252
	r11.s64 = r11.s64 + 252;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB778;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,256
	r11.s64 = r11.s64 + 256;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB78C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,260
	r11.s64 = r11.s64 + 260;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB7A0;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,264
	r11.s64 = r11.s64 + 264;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB7B4;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,268
	r11.s64 = r11.s64 + 268;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB7C8;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,272
	r11.s64 = r11.s64 + 272;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB7DC;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,276
	r11.s64 = r11.s64 + 276;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB7F0;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,280
	r11.s64 = r11.s64 + 280;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB804;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,284
	r11.s64 = r11.s64 + 284;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB818;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,288
	r11.s64 = r11.s64 + 288;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB82C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,292
	r11.s64 = r11.s64 + 292;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB840;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,296
	r11.s64 = r11.s64 + 296;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB854;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,300
	r11.s64 = r11.s64 + 300;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB868;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,304
	r11.s64 = r11.s64 + 304;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB87C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,308
	r11.s64 = r11.s64 + 308;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB890;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,312
	r11.s64 = r11.s64 + 312;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB8A4;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,316
	r11.s64 = r11.s64 + 316;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB8B8;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,320
	r11.s64 = r11.s64 + 320;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB8CC;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,324
	r11.s64 = r11.s64 + 324;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB8E0;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,328
	r11.s64 = r11.s64 + 328;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB8F4;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,332
	r11.s64 = r11.s64 + 332;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB908;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,336
	r11.s64 = r11.s64 + 336;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB91C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,340
	r11.s64 = r11.s64 + 340;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB930;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,344
	r11.s64 = r11.s64 + 344;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB944;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,348
	r11.s64 = r11.s64 + 348;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB958;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,352
	r11.s64 = r11.s64 + 352;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB96C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,356
	r11.s64 = r11.s64 + 356;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB980;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,360
	r11.s64 = r11.s64 + 360;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB994;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,364
	r11.s64 = r11.s64 + 364;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB9A8;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,368
	r11.s64 = r11.s64 + 368;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB9BC;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,372
	r11.s64 = r11.s64 + 372;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB9D0;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,376
	r11.s64 = r11.s64 + 376;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB9E4;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,380
	r11.s64 = r11.s64 + 380;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CB9F8;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,384
	r11.s64 = r11.s64 + 384;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA0C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,388
	r11.s64 = r11.s64 + 388;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA20;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,392
	r11.s64 = r11.s64 + 392;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA34;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,396
	r11.s64 = r11.s64 + 396;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA48;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,400
	r11.s64 = r11.s64 + 400;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA5C;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,404
	r11.s64 = r11.s64 + 404;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA70;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,408
	r11.s64 = r11.s64 + 408;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA84;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,412
	r11.s64 = r11.s64 + 412;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBA98;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,416
	r11.s64 = r11.s64 + 416;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBAAC;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,420
	r11.s64 = r11.s64 + 420;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBAC0;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 424);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cbae4
	if (cr6.eq) goto loc_821CBAE4;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r3,30
	ctx.r3.s64 = 30;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// bl 0x821c8618
	ctx.lr = 0x821CBAE0;
	sub_821C8618(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBAE4:
	// addi r11,r11,428
	r11.s64 = r11.s64 + 428;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBAF0;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,432
	r11.s64 = r11.s64 + 432;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBB00;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,436
	r11.s64 = r11.s64 + 436;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBB10;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,440
	r11.s64 = r11.s64 + 440;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBB20;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// lis r26,-32118
	r26.s64 = -2104885248;
	// addi r10,r11,444
	ctx.r10.s64 = r11.s64 + 444;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,444(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 444);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbb54
	if (cr6.eq) goto loc_821CBB54;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBB4C;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBB50;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBB54:
	// addi r10,r11,448
	ctx.r10.s64 = r11.s64 + 448;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,448(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 448);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbb7c
	if (cr6.eq) goto loc_821CBB7C;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBB74;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBB78;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBB7C:
	// addi r10,r11,604
	ctx.r10.s64 = r11.s64 + 604;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,604(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 604);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbba4
	if (cr6.eq) goto loc_821CBBA4;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CBB9C;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CBBA0;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBBA4:
	// addi r10,r11,608
	ctx.r10.s64 = r11.s64 + 608;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,608(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 608);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbbcc
	if (cr6.eq) goto loc_821CBBCC;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CBBC4;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CBBC8;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBBCC:
	// addi r10,r11,612
	ctx.r10.s64 = r11.s64 + 612;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,612(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 612);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbbf4
	if (cr6.eq) goto loc_821CBBF4;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CBBEC;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CBBF0;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBBF4:
	// addi r10,r11,624
	ctx.r10.s64 = r11.s64 + 624;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,624(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 624);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbc1c
	if (cr6.eq) goto loc_821CBC1C;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CBC14;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CBC18;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBC1C:
	// addi r10,r11,628
	ctx.r10.s64 = r11.s64 + 628;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,628(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 628);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbc44
	if (cr6.eq) goto loc_821CBC44;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBC3C;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBC40;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBC44:
	// addi r10,r11,636
	ctx.r10.s64 = r11.s64 + 636;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,636(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 636);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbc6c
	if (cr6.eq) goto loc_821CBC6C;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBC64;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBC68;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBC6C:
	// addi r10,r11,964
	ctx.r10.s64 = r11.s64 + 964;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,964(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 964);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbc94
	if (cr6.eq) goto loc_821CBC94;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBC8C;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBC90;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBC94:
	// addi r10,r11,1264
	ctx.r10.s64 = r11.s64 + 1264;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,1264(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 1264);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbcbc
	if (cr6.eq) goto loc_821CBCBC;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBCB4;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBCB8;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBCBC:
	// addi r10,r11,1276
	ctx.r10.s64 = r11.s64 + 1276;
	// stw r10,6592(r26)
	PPC_STORE_U32(r26.u32 + 6592, ctx.r10.u32);
	// lwz r9,1276(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 1276);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbce4
	if (cr6.eq) goto loc_821CBCE4;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7304(r27)
	PPC_STORE_U32(r27.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821CBCDC;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821CBCE0;
	sub_821C47E8(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBCE4:
	// addi r27,r11,1316
	r27.s64 = r11.s64 + 1316;
	// li r26,16
	r26.s64 = 16;
loc_821CBCEC:
	// stw r27,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, r27.u32);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821cbd0c
	if (cr6.eq) goto loc_821CBD0C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CBD08;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CBD0C;
	sub_821C5370(ctx, base);
loc_821CBD0C:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// bne 0x821cbcec
	if (!cr0.eq) goto loc_821CBCEC;
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r10,r11,1524
	ctx.r10.s64 = r11.s64 + 1524;
	// stw r10,6656(r24)
	PPC_STORE_U32(r24.u32 + 6656, ctx.r10.u32);
	// lwz r9,1524(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 1524);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cbd44
	if (cr6.eq) goto loc_821CBD44;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7188(r25)
	PPC_STORE_U32(r25.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821CBD3C;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821CBD40;
	sub_821C5370(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
loc_821CBD44:
	// addi r11,r11,1532
	r11.s64 = r11.s64 + 1532;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBD50;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1540
	r11.s64 = r11.s64 + 1540;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBD60;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1544
	r11.s64 = r11.s64 + 1544;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBD74;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1548
	r11.s64 = r11.s64 + 1548;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBD88;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1584
	r11.s64 = r11.s64 + 1584;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBD98;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1588
	r11.s64 = r11.s64 + 1588;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBDA8;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1592
	r11.s64 = r11.s64 + 1592;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBDBC;
	sub_821C36D0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1836
	r11.s64 = r11.s64 + 1836;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBDCC;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1864
	r11.s64 = r11.s64 + 1864;
	// stw r11,7048(r28)
	PPC_STORE_U32(r28.u32 + 7048, r11.u32);
	// bl 0x821ca4c0
	ctx.lr = 0x821CBDDC;
	sub_821CA4C0(ctx, base);
	// lwz r11,6792(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6792);
	// addi r11,r11,1868
	r11.s64 = r11.s64 + 1868;
	// stw r11,7312(r30)
	PPC_STORE_U32(r30.u32 + 7312, r11.u32);
	// stw r11,6768(r29)
	PPC_STORE_U32(r29.u32 + 6768, r11.u32);
	// bl 0x821c36d0
	ctx.lr = 0x821CBDF0;
	sub_821C36D0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_821CBDF8"))) PPC_WEAK_FUNC(sub_821CBDF8);
PPC_FUNC_IMPL(__imp__sub_821CBDF8) {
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,7564(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7564);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cbe2c
	if (cr6.eq) goto loc_821CBE2C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,6792(r11)
	PPC_STORE_U32(r11.u32 + 6792, ctx.r3.u32);
	// bl 0x821d2f20
	ctx.lr = 0x821CBE28;
	sub_821D2F20(ctx, base);
	// bl 0x821cb608
	ctx.lr = 0x821CBE2C;
	sub_821CB608(ctx, base);
loc_821CBE2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821CBE3C"))) PPC_WEAK_FUNC(sub_821CBE3C);
PPC_FUNC_IMPL(__imp__sub_821CBE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CBE40"))) PPC_WEAK_FUNC(sub_821CBE40);
PPC_FUNC_IMPL(__imp__sub_821CBE40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821CBE48;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7420(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// bl 0x821d42e8
	ctx.lr = 0x821CBE60;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r28,7420(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// ble cr6,0x821cbf1c
	if (!ctx.cr6.gt) goto loc_821CBF1C;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
loc_821CBE7C:
	// stw r28,7420(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7420, ctx.r28.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CBE90;
	sub_821D42E8(ctx, base);
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cbf10
	if (ctx.cr6.eq) goto loc_821CBF10;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CBEA8;
	sub_821D4278(ctx, base);
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7420(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7420);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6664, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CBEC8;
	sub_821D42E8(ctx, base);
	// lwz r11,6664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6664);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CBED8;
	sub_821C2348(ctx, base);
	// lwz r11,6664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6664);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cbf10
	if (ctx.cr6.eq) goto loc_821CBF10;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CBEF0;
	sub_821D4278(ctx, base);
	// lwz r11,6664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6664);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,6664(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6664);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r11,6372(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6372, ctx.r11.u32);
	// bl 0x821c6e78
	ctx.lr = 0x821CBF10;
	sub_821C6E78(ctx, base);
loc_821CBF10:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x821cbe7c
	if (!ctx.cr0.eq) goto loc_821CBE7C;
loc_821CBF1C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CBF24"))) PPC_WEAK_FUNC(sub_821CBF24);
PPC_FUNC_IMPL(__imp__sub_821CBF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CBF28"))) PPC_WEAK_FUNC(sub_821CBF28);
PPC_FUNC_IMPL(__imp__sub_821CBF28) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,6816(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6816);
	// bl 0x821d42e8
	ctx.lr = 0x821CBF48;
	sub_821D42E8(ctx, base);
	// lwz r11,6816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6816);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cbf88
	if (ctx.cr6.eq) goto loc_821CBF88;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CBF60;
	sub_821D4278(ctx, base);
	// lwz r11,6816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6816);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,6816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6816);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,7420(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7420, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821cbe40
	ctx.lr = 0x821CBF88;
	sub_821CBE40(ctx, base);
loc_821CBF88:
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

__attribute__((alias("__imp__sub_821CBF9C"))) PPC_WEAK_FUNC(sub_821CBF9C);
PPC_FUNC_IMPL(__imp__sub_821CBF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CBFA0"))) PPC_WEAK_FUNC(sub_821CBFA0);
PPC_FUNC_IMPL(__imp__sub_821CBFA0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// lwz r4,6540(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6540);
	// bl 0x821d42e8
	ctx.lr = 0x821CBFC0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CBFC8;
	sub_821D4168(ctx, base);
	// lwz r11,6540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6540);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6816(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6816, ctx.r11.u32);
	// bl 0x821cbf28
	ctx.lr = 0x821CBFDC;
	sub_821CBF28(ctx, base);
	// lwz r11,6540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6540);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CBFF4;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821CBFF8;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CC00C"))) PPC_WEAK_FUNC(sub_821CC00C);
PPC_FUNC_IMPL(__imp__sub_821CC00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC010"))) PPC_WEAK_FUNC(sub_821CC010);
PPC_FUNC_IMPL(__imp__sub_821CC010) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7812(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7812);
	// bl 0x821d42e8
	ctx.lr = 0x821CC034;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CC03C;
	sub_821D4168(ctx, base);
	// lwz r3,7812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7812);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cc0c0
	if (ctx.cr6.eq) goto loc_821CC0C0;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cc064
	if (ctx.cr6.eq) goto loc_821CC064;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cc064
	if (ctx.cr6.eq) goto loc_821CC064;
	// bl 0x821d4360
	ctx.lr = 0x821CC060;
	sub_821D4360(ctx, base);
	// b 0x821cc0c0
	goto loc_821CC0C0;
loc_821CC064:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC06C;
	sub_821D4278(ctx, base);
	// lwz r11,7812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7812);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7812);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6540(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6540, ctx.r11.u32);
	// bne cr6,0x821cc098
	if (!ctx.cr6.eq) goto loc_821CC098;
	// bl 0x821d42a8
	ctx.lr = 0x821CC090;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cc09c
	goto loc_821CC09C;
loc_821CC098:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CC09C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cbfa0
	ctx.lr = 0x821CC0A4;
	sub_821CBFA0(ctx, base);
	// lwz r3,7812(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7812);
	// bl 0x821d3138
	ctx.lr = 0x821CC0AC;
	sub_821D3138(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cc0c0
	if (ctx.cr6.eq) goto loc_821CC0C0;
	// lwz r11,7812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7812);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CC0C0:
	// bl 0x821d41f8
	ctx.lr = 0x821CC0C4;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CC0DC"))) PPC_WEAK_FUNC(sub_821CC0DC);
PPC_FUNC_IMPL(__imp__sub_821CC0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC0E0"))) PPC_WEAK_FUNC(sub_821CC0E0);
PPC_FUNC_IMPL(__imp__sub_821CC0E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821CC0E8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// rlwinm r5,r29,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,6772(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6772);
	// bl 0x821d42e8
	ctx.lr = 0x821CC100;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lwz r30,6772(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6772);
	// ble cr6,0x821cc1c4
	if (!ctx.cr6.gt) goto loc_821CC1C4;
	// lis r25,-32118
	ctx.r25.s64 = -2104885248;
	// lis r26,-32118
	ctx.r26.s64 = -2104885248;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CC11C:
	// stw r30,6772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6772, ctx.r30.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CC130;
	sub_821D42E8(ctx, base);
	// lwz r4,6772(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6772);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7768(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CC144;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cc184
	if (ctx.cr6.eq) goto loc_821CC184;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cc180
	if (!ctx.cr6.eq) goto loc_821CC180;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CC164;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7768);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r25)
	PPC_STORE_U32(ctx.r25.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821CC17C;
	sub_821D43B0(ctx, base);
	// b 0x821cc184
	goto loc_821CC184;
loc_821CC180:
	// bl 0x821d4388
	ctx.lr = 0x821CC184;
	sub_821D4388(ctx, base);
loc_821CC184:
	// lwz r11,6772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6772);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r4,7864(r27)
	PPC_STORE_U32(ctx.r27.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CC19C;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821CC1A4;
	sub_821D4488(ctx, base);
	// lwz r11,6772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6772);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stw r11,7140(r26)
	PPC_STORE_U32(ctx.r26.u32 + 7140, ctx.r11.u32);
	// bl 0x821c8548
	ctx.lr = 0x821CC1B8;
	sub_821C8548(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// bne 0x821cc11c
	if (!ctx.cr0.eq) goto loc_821CC11C;
loc_821CC1C4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC1CC"))) PPC_WEAK_FUNC(sub_821CC1CC);
PPC_FUNC_IMPL(__imp__sub_821CC1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC1D0"))) PPC_WEAK_FUNC(sub_821CC1D0);
PPC_FUNC_IMPL(__imp__sub_821CC1D0) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,7476(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7476);
	// bl 0x821d42e8
	ctx.lr = 0x821CC1F0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CC1F8;
	sub_821D4168(ctx, base);
	// lwz r11,7476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7476);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CC20C;
	sub_821C2348(ctx, base);
	// lwz r11,7476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7476);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cc24c
	if (ctx.cr6.eq) goto loc_821CC24C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC224;
	sub_821D4278(ctx, base);
	// lwz r11,7476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7476);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,7476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7476);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,6772(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6772, ctx.r10.u32);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821cc0e0
	ctx.lr = 0x821CC24C;
	sub_821CC0E0(ctx, base);
loc_821CC24C:
	// bl 0x821d41f8
	ctx.lr = 0x821CC250;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CC264"))) PPC_WEAK_FUNC(sub_821CC264);
PPC_FUNC_IMPL(__imp__sub_821CC264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC268"))) PPC_WEAK_FUNC(sub_821CC268);
PPC_FUNC_IMPL(__imp__sub_821CC268) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7240(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7240);
	// bl 0x821d42e8
	ctx.lr = 0x821CC28C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CC294;
	sub_821D4168(ctx, base);
	// lwz r3,7240(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7240);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cc318
	if (ctx.cr6.eq) goto loc_821CC318;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cc2bc
	if (ctx.cr6.eq) goto loc_821CC2BC;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cc2bc
	if (ctx.cr6.eq) goto loc_821CC2BC;
	// bl 0x821d4360
	ctx.lr = 0x821CC2B8;
	sub_821D4360(ctx, base);
	// b 0x821cc318
	goto loc_821CC318;
loc_821CC2BC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC2C4;
	sub_821D4278(ctx, base);
	// lwz r11,7240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7240);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7240);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7476(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7476, ctx.r11.u32);
	// bne cr6,0x821cc2f0
	if (!ctx.cr6.eq) goto loc_821CC2F0;
	// bl 0x821d42a8
	ctx.lr = 0x821CC2E8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cc2f4
	goto loc_821CC2F4;
loc_821CC2F0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CC2F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cc1d0
	ctx.lr = 0x821CC2FC;
	sub_821CC1D0(ctx, base);
	// lwz r3,7240(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7240);
	// bl 0x821d31a0
	ctx.lr = 0x821CC304;
	sub_821D31A0(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cc318
	if (ctx.cr6.eq) goto loc_821CC318;
	// lwz r11,7240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7240);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CC318:
	// bl 0x821d41f8
	ctx.lr = 0x821CC31C;
	sub_821D41F8(ctx, base);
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

__attribute__((alias("__imp__sub_821CC334"))) PPC_WEAK_FUNC(sub_821CC334);
PPC_FUNC_IMPL(__imp__sub_821CC334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC338"))) PPC_WEAK_FUNC(sub_821CC338);
PPC_FUNC_IMPL(__imp__sub_821CC338) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CC340;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7240(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7240);
	// bl 0x821d42e8
	ctx.lr = 0x821CC358;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7240(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7240);
	// ble cr6,0x821cc37c
	if (!ctx.cr6.gt) goto loc_821CC37C;
loc_821CC364:
	// stw r30,7240(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7240, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821cc268
	ctx.lr = 0x821CC370;
	sub_821CC268(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821cc364
	if (!ctx.cr0.eq) goto loc_821CC364;
loc_821CC37C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC384"))) PPC_WEAK_FUNC(sub_821CC384);
PPC_FUNC_IMPL(__imp__sub_821CC384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC388"))) PPC_WEAK_FUNC(sub_821CC388);
PPC_FUNC_IMPL(__imp__sub_821CC388) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,7216(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
	// bl 0x821d42e8
	ctx.lr = 0x821CC3A8;
	sub_821D42E8(ctx, base);
	// lwz r11,7216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cc3ec
	if (ctx.cr6.eq) goto loc_821CC3EC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC3C0;
	sub_821D4278(ctx, base);
	// lwz r11,7216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,6444(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6444, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821c7258
	ctx.lr = 0x821CC3E8;
	sub_821C7258(ctx, base);
	// lwz r11,7216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
loc_821CC3EC:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cc428
	if (ctx.cr6.eq) goto loc_821CC428;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC400;
	sub_821D4278(ctx, base);
	// lwz r11,7216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,7216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7216);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,7240(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7240, ctx.r10.u32);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821cc338
	ctx.lr = 0x821CC428;
	sub_821CC338(ctx, base);
loc_821CC428:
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

__attribute__((alias("__imp__sub_821CC43C"))) PPC_WEAK_FUNC(sub_821CC43C);
PPC_FUNC_IMPL(__imp__sub_821CC43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC440"))) PPC_WEAK_FUNC(sub_821CC440);
PPC_FUNC_IMPL(__imp__sub_821CC440) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CC448;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,7216(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7216);
	// bl 0x821d42e8
	ctx.lr = 0x821CC460;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7216(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7216);
	// ble cr6,0x821cc484
	if (!ctx.cr6.gt) goto loc_821CC484;
loc_821CC46C:
	// stw r30,7216(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7216, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821cc388
	ctx.lr = 0x821CC478;
	sub_821CC388(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// bne 0x821cc46c
	if (!ctx.cr0.eq) goto loc_821CC46C;
loc_821CC484:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC48C"))) PPC_WEAK_FUNC(sub_821CC48C);
PPC_FUNC_IMPL(__imp__sub_821CC48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC490"))) PPC_WEAK_FUNC(sub_821CC490);
PPC_FUNC_IMPL(__imp__sub_821CC490) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r4,7368(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// bl 0x821d42e8
	ctx.lr = 0x821CC4B0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CC4B8;
	sub_821D4168(ctx, base);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CC4CC;
	sub_821C2348(ctx, base);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cc510
	if (ctx.cr6.eq) goto loc_821CC510;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC4E4;
	sub_821D4278(ctx, base);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r10,6444(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6444, ctx.r10.u32);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x821c7258
	ctx.lr = 0x821CC50C;
	sub_821C7258(ctx, base);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
loc_821CC510:
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cc54c
	if (ctx.cr6.eq) goto loc_821CC54C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC524;
	sub_821D4278(ctx, base);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,7368(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r10,7216(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7216, ctx.r10.u32);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x821cc440
	ctx.lr = 0x821CC54C;
	sub_821CC440(ctx, base);
loc_821CC54C:
	// bl 0x821d41f8
	ctx.lr = 0x821CC550;
	sub_821D41F8(ctx, base);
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

