#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821BF3EC"))) PPC_WEAK_FUNC(sub_821BF3EC);
PPC_FUNC_IMPL(__imp__sub_821BF3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BF3F0"))) PPC_WEAK_FUNC(sub_821BF3F0);
PPC_FUNC_IMPL(__imp__sub_821BF3F0) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-7836
	ctx.r6.s64 = ctx.r11.s64 + -7836;
	// addi r3,r10,-7852
	ctx.r3.s64 = ctx.r10.s64 + -7852;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BF418;
	sub_822E4140(ctx, base);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,-3456(r9)
	PPC_STORE_U32(ctx.r9.u32 + -3456, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BF430"))) PPC_WEAK_FUNC(sub_821BF430);
PPC_FUNC_IMPL(__imp__sub_821BF430) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bf4e4
	if (cr6.eq) goto loc_821BF4E4;
	// bl 0x82305dd0
	ctx.lr = 0x821BF454;
	sub_82305DD0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf4e4
	if (cr6.eq) goto loc_821BF4E4;
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca40
	ctx.lr = 0x821BF46C;
	sub_822ECA40(ctx, base);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r11,0
	r11.s64 = 0;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lis r7,-32162
	ctx.r7.s64 = -2107768832;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// addi r6,r8,31508
	ctx.r6.s64 = ctx.r8.s64 + 31508;
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, r11.u64);
	// addi r5,r7,31504
	ctx.r5.s64 = ctx.r7.s64 + 31504;
	// std r11,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, r11.u64);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// lis r8,-32190
	ctx.r8.s64 = -2109603840;
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// stw r5,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// addi r4,r8,15712
	ctx.r4.s64 = ctx.r8.s64 + 15712;
	// sth r10,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r10.u16);
	// addi r3,r7,-3304
	ctx.r3.s64 = ctx.r7.s64 + -3304;
	// lwz r11,31500(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31500);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// bl 0x82548da0
	ctx.lr = 0x821BF4C8;
	sub_82548DA0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825490d0
	ctx.lr = 0x821BF4D0;
	sub_825490D0(ctx, base);
	// lis r6,-32118
	ctx.r6.s64 = -2104885248;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,-3452(r6)
	PPC_STORE_U32(ctx.r6.u32 + -3452, r11.u32);
	// bl 0x822eca78
	ctx.lr = 0x821BF4E4;
	sub_822ECA78(ctx, base);
loc_821BF4E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BF4F4"))) PPC_WEAK_FUNC(sub_821BF4F4);
PPC_FUNC_IMPL(__imp__sub_821BF4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BF4F8"))) PPC_WEAK_FUNC(sub_821BF4F8);
PPC_FUNC_IMPL(__imp__sub_821BF4F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821BF500;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-3456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3456);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bf530
	if (!ctx.cr6.eq) goto loc_821BF530;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-3384(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3384, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821BF530:
	// bl 0x82305dd0
	ctx.lr = 0x821BF534;
	sub_82305DD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bf54c
	if (!ctx.cr6.eq) goto loc_821BF54C;
	// bl 0x821bf2a8
	ctx.lr = 0x821BF544;
	sub_821BF2A8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821BF54C:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3452);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bf560
	if (!ctx.cr6.eq) goto loc_821BF560;
	// bl 0x821bf430
	ctx.lr = 0x821BF560;
	sub_821BF430(ctx, base);
loc_821BF560:
	// li r3,1
	ctx.r3.s64 = 1;
loc_821BF564:
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x821bf58c
	if (ctx.cr6.eq) goto loc_821BF58C;
	// cmpwi cr6,r3,6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// beq cr6,0x821bf58c
	if (ctx.cr6.eq) goto loc_821BF58C;
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x821bf58c
	if (ctx.cr6.eq) goto loc_821BF58C;
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x821bf58c
	if (ctx.cr6.eq) goto loc_821BF58C;
	// cmpwi cr6,r3,9
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 9, ctx.xer);
	// bne cr6,0x821bf59c
	if (!ctx.cr6.eq) goto loc_821BF59C;
loc_821BF58C:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x822a09d0
	ctx.lr = 0x821BF594;
	sub_822A09D0(ctx, base);
	// bl 0x82548508
	ctx.lr = 0x821BF598;
	sub_82548508(ctx, base);
	// b 0x821bf564
	goto loc_821BF564;
loc_821BF59C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x821d3f28
	ctx.lr = 0x821BF5A8;
	sub_821D3F28(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca40
	ctx.lr = 0x821BF5B8;
	sub_822ECA40(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_821BF5BC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bf5bc
	if (!ctx.cr6.eq) goto loc_821BF5BC;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821bf608
	if (!ctx.cr6.gt) goto loc_821BF608;
loc_821BF5E8:
	// lbzx r8,r11,r31
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplwi cr6,r8,47
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 47, ctx.xer);
	// bne cr6,0x821bf5fc
	if (!ctx.cr6.eq) goto loc_821BF5FC;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
loc_821BF5FC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821bf5e8
	if (ctx.cr6.lt) goto loc_821BF5E8;
loc_821BF608:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82549608
	ctx.lr = 0x821BF610;
	sub_82549608(ctx, base);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r10,-3448
	ctx.r9.s64 = ctx.r10.s64 + -3448;
	// subf r10,r31,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r31.s64;
loc_821BF620:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x821bf620
	if (!ctx.cr6.eq) goto loc_821BF620;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82575050
	ctx.lr = 0x821BF63C;
	sub_82575050(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mulli r3,r25,100
	ctx.r3.s64 = ctx.r25.s64 * 100;
	// bl 0x822e0498
	ctx.lr = 0x821BF648;
	sub_822E0498(ctx, base);
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// stw r3,-3384(r28)
	PPC_STORE_U32(ctx.r28.u32 + -3384, ctx.r3.u32);
	// ble cr6,0x821bf6ac
	if (!ctx.cr6.gt) goto loc_821BF6AC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// addi r26,r11,-8156
	ctx.r26.s64 = ctx.r11.s64 + -8156;
loc_821BF668:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82575088
	ctx.lr = 0x821BF674;
	sub_82575088(ctx, base);
	// lwz r11,-3384(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -3384);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// add. r31,r29,r11
	ctx.r31.u64 = ctx.r29.u64 + ctx.r11.u64;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x821bf69c
	if (ctx.cr0.eq) goto loc_821BF69C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82547c58
	ctx.lr = 0x821BF68C;
	sub_82547C58(ctx, base);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r27,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r27.u32);
	// stb r24,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r24.u8);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
loc_821BF69C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,100
	ctx.r29.s64 = ctx.r29.s64 + 100;
	// cmpw cr6,r30,r25
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r25.s32, ctx.xer);
	// blt cr6,0x821bf668
	if (ctx.cr6.lt) goto loc_821BF668;
loc_821BF6AC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca78
	ctx.lr = 0x821BF6B4;
	sub_822ECA78(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BF6BC"))) PPC_WEAK_FUNC(sub_821BF6BC);
PPC_FUNC_IMPL(__imp__sub_821BF6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BF6C0"))) PPC_WEAK_FUNC(sub_821BF6C0);
PPC_FUNC_IMPL(__imp__sub_821BF6C0) {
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
	ctx.lr = 0x821BF6C8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca40
	ctx.lr = 0x821BF6D8;
	sub_822ECA40(ctx, base);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bf738
	if (cr6.eq) goto loc_821BF738;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lwz r11,-3384(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3384);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf738
	if (cr6.eq) goto loc_821BF738;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82575050
	ctx.lr = 0x821BF704;
	sub_82575050(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x821bf738
	if (!cr6.gt) goto loc_821BF738;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// li r31,0
	r31.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r29,r11,-8156
	r29.s64 = r11.s64 + -8156;
loc_821BF71C:
	// lwz r11,-3384(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3384);
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// stwx r29,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, r29.u32);
	// bl 0x82547db0
	ctx.lr = 0x821BF72C;
	sub_82547DB0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,100
	r31.s64 = r31.s64 + 100;
	// bne 0x821bf71c
	if (!cr0.eq) goto loc_821BF71C;
loc_821BF738:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca78
	ctx.lr = 0x821BF740;
	sub_822ECA78(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821BF748"))) PPC_WEAK_FUNC(sub_821BF748);
PPC_FUNC_IMPL(__imp__sub_821BF748) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821BF750;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r31,r11,-25896
	ctx.r31.s64 = ctx.r11.s64 + -25896;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r5,r5,35560
	ctx.r5.u64 = ctx.r5.u64 | 35560;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x825a8b10
	ctx.lr = 0x821BF774;
	sub_825A8B10(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r29,r11,29672
	ctx.r29.s64 = ctx.r11.s64 + 29672;
	// ori r9,r10,28
	ctx.r9.u64 = ctx.r10.u64 | 28;
	// lis r8,0
	ctx.r8.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r7,r8,35568
	ctx.r7.u64 = ctx.r8.u64 | 35568;
	// lwzx r11,r29,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// bl 0x8229f0a0
	ctx.lr = 0x821BF79C;
	sub_8229F0A0(ctx, base);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r5,r6,20
	ctx.r5.u64 = ctx.r6.u64 | 20;
	// lwzx r11,r29,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x8229f068
	ctx.lr = 0x821BF7B8;
	sub_8229F068(ctx, base);
	// lis r28,-32127
	ctx.r28.s64 = -2105475072;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// addi r29,r10,-7740
	ctx.r29.s64 = ctx.r10.s64 + -7740;
	// lwz r11,-25904(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -25904);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r4,2
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// blt cr6,0x821bf800
	if (ctx.cr6.lt) goto loc_821BF800;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r7,r10,-7696
	ctx.r7.s64 = ctx.r10.s64 + -7696;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x8229a258
	ctx.lr = 0x821BF800;
	sub_8229A258(ctx, base);
loc_821BF800:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// bl 0x8229ff10
	ctx.lr = 0x821BF80C;
	sub_8229FF10(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lwz r11,-11120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11120);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bf828
	if (ctx.cr6.eq) goto loc_821BF828;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
loc_821BF828:
	// lwz r11,-25904(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -25904);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// blt cr6,0x821bf858
	if (ctx.cr6.lt) goto loc_821BF858;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r7,r10,-7712
	ctx.r7.s64 = ctx.r10.s64 + -7712;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x8229a258
	ctx.lr = 0x821BF858;
	sub_8229A258(ctx, base);
loc_821BF858:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,39740
	ctx.r9.u64 = ctx.r11.u64 | 39740;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r7,r10,35564
	ctx.r7.u64 = ctx.r10.u64 | 35564;
	// ori r6,r8,35560
	ctx.r6.u64 = ctx.r8.u64 | 35560;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stwx r10,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r10.u32);
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// bl 0x8229ef70
	ctx.lr = 0x821BF88C;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,2047
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2047, ctx.xer);
	// beq cr6,0x821bf8fc
	if (ctx.cr6.eq) goto loc_821BF8FC;
loc_821BF894:
	// lis r10,0
	ctx.r10.s64 = 0;
	// addis r11,r31,9
	ctx.r11.s64 = ctx.r31.s64 + 589824;
	// ori r9,r10,39740
	ctx.r9.u64 = ctx.r10.u64 | 39740;
	// addi r8,r11,13752
	ctx.r8.s64 = ctx.r11.s64 + 13752;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r4,0
	ctx.r4.s64 = 0;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// ori r9,r6,39740
	ctx.r9.u64 = ctx.r6.u64 | 39740;
	// ori r5,r7,35560
	ctx.r5.u64 = ctx.r7.u64 | 35560;
	// rlwinm r6,r11,2,19,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1FFC;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r29,r4,35560
	ctx.r29.u64 = ctx.r4.u64 | 35560;
	// ori r7,r7,39740
	ctx.r7.u64 = ctx.r7.u64 | 39740;
	// li r4,11
	ctx.r4.s64 = 11;
	// stwx r3,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r10,r31,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r10,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r10.u32);
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// bl 0x8229ef70
	ctx.lr = 0x821BF8F4;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,2047
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2047, ctx.xer);
	// bne cr6,0x821bf894
	if (!ctx.cr6.eq) goto loc_821BF894;
loc_821BF8FC:
	// addis r11,r31,9
	ctx.r11.s64 = ctx.r31.s64 + 589824;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,12
	ctx.r4.s64 = ctx.r31.s64 + 12;
	// ori r5,r5,35560
	ctx.r5.u64 = ctx.r5.u64 | 35560;
	// addi r3,r11,-21808
	ctx.r3.s64 = ctx.r11.s64 + -21808;
	// bl 0x825a8c70
	ctx.lr = 0x821BF914;
	sub_825A8C70(ctx, base);
	// lwz r11,-25904(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -25904);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x821bf938
	if (!ctx.cr6.eq) goto loc_821BF938;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-7728
	ctx.r4.s64 = ctx.r11.s64 + -7728;
	// bl 0x8229a258
	ctx.lr = 0x821BF938;
	sub_8229A258(ctx, base);
loc_821BF938:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BF940"))) PPC_WEAK_FUNC(sub_821BF940);
PPC_FUNC_IMPL(__imp__sub_821BF940) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821BF948;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf988
	if (ctx.cr6.eq) goto loc_821BF988;
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// lwz r3,17568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17568);
	// bl 0x821801b8
	ctx.lr = 0x821BF970;
	sub_821801B8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcac0
	ctx.lr = 0x821BF97C;
	sub_821BCAC0(ctx, base);
	// lwz r11,17568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17568);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// stw r11,-23144(r10)
	PPC_STORE_U32(ctx.r10.u32 + -23144, ctx.r11.u32);
loc_821BF988:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addis r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 65536;
	// addi r11,r11,-29960
	ctx.r11.s64 = ctx.r11.s64 + -29960;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r10,-29960
	ctx.r31.s64 = ctx.r10.s64 + -29960;
	// subf r29,r11,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_821BF9A0:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhzx r4,r29,r31
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf9b8
	if (ctx.cr6.eq) goto loc_821BF9B8;
	// cmplw cr6,r4,r11
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x821bf9d8
	if (ctx.cr6.eq) goto loc_821BF9D8;
loc_821BF9B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822afad8
	ctx.lr = 0x821BF9C0;
	sub_822AFAD8(ctx, base);
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf9d8
	if (ctx.cr6.eq) goto loc_821BF9D8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8218fd28
	ctx.lr = 0x821BF9D8;
	sub_8218FD28(ctx, base);
loc_821BF9D8:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// addi r11,r11,-25864
	ctx.r11.s64 = ctx.r11.s64 + -25864;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821bf9a0
	if (ctx.cr6.lt) goto loc_821BF9A0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35578
	ctx.r10.u64 = ctx.r11.u64 | 35578;
	// lhzx r3,r30,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + ctx.r10.u32);
	// bl 0x822aea28
	ctx.lr = 0x821BFA00;
	sub_822AEA28(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r4,r9,-7684
	ctx.r4.s64 = ctx.r9.s64 + -7684;
	// bl 0x822ebb48
	ctx.lr = 0x821BFA0C;
	sub_822EBB48(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x821BFA10;
	sub_825A9460(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821bfa1c
	if (!ctx.cr6.eq) goto loc_821BFA1C;
	// bl 0x822e4ec8
	ctx.lr = 0x821BFA1C;
	sub_822E4EC8(ctx, base);
loc_821BFA1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BFA24"))) PPC_WEAK_FUNC(sub_821BFA24);
PPC_FUNC_IMPL(__imp__sub_821BFA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BFA28"))) PPC_WEAK_FUNC(sub_821BFA28);
PPC_FUNC_IMPL(__imp__sub_821BFA28) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r30,r11,29672
	ctx.r30.s64 = ctx.r11.s64 + 29672;
	// ori r9,r10,28
	ctx.r9.u64 = ctx.r10.u64 | 28;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// bl 0x82193b68
	ctx.lr = 0x821BFA5C;
	sub_82193B68(ctx, base);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// ori r7,r8,28
	ctx.r7.u64 = ctx.r8.u64 | 28;
	// lwzx r11,r30,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// beq cr6,0x821bfae8
	if (ctx.cr6.eq) goto loc_821BFAE8;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addis r10,r30,2
	ctx.r10.s64 = ctx.r30.s64 + 131072;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// addi r4,r31,12
	ctx.r4.s64 = ctx.r31.s64 + 12;
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// stw r9,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r9.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r8,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r8.u32);
	// lwz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r7,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r7.u32);
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x825a8c70
	ctx.lr = 0x821BFAA4;
	sub_825A8C70(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x821bfae8
	if (ctx.cr6.gt) goto loc_821BFAE8;
loc_821BFAB8:
	// clrlwi r9,r11,25
	ctx.r9.u64 = ctx.r11.u32 & 0x7F;
	// addis r10,r30,2
	ctx.r10.s64 = ctx.r30.s64 + 131072;
	// addi r9,r9,2051
	ctx.r9.s64 = ctx.r9.s64 + 2051;
	// rlwinm r8,r11,2,23,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1FC;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r10,8228
	ctx.r6.s64 = ctx.r10.s64 + 8228;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwzx r5,r7,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// stwx r5,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r5.u32);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r11,r4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// ble cr6,0x821bfab8
	if (!ctx.cr6.gt) goto loc_821BFAB8;
loc_821BFAE8:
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

__attribute__((alias("__imp__sub_821BFB00"))) PPC_WEAK_FUNC(sub_821BFB00);
PPC_FUNC_IMPL(__imp__sub_821BFB00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821BFB08;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-32127
	ctx.r23.s64 = -2105475072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-25904(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -25904);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821bfb3c
	if (!ctx.cr6.eq) goto loc_821BFB3C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r5,20(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,13056
	ctx.r4.s64 = ctx.r11.s64 + 13056;
	// bl 0x8229a258
	ctx.lr = 0x821BFB38;
	sub_8229A258(ctx, base);
	// b 0x821bfb54
	goto loc_821BFB54;
loc_821BFB3C:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// blt cr6,0x821bfb54
	if (ctx.cr6.lt) goto loc_821BFB54;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-7488
	ctx.r4.s64 = ctx.r11.s64 + -7488;
	// bl 0x8229a258
	ctx.lr = 0x821BFB54;
	sub_8229A258(ctx, base);
loc_821BFB54:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r28,r7,-7740
	ctx.r28.s64 = ctx.r7.s64 + -7740;
	// addi r26,r6,-7544
	ctx.r26.s64 = ctx.r6.s64 + -7544;
	// addi r27,r8,-7560
	ctx.r27.s64 = ctx.r8.s64 + -7560;
	// addi r25,r9,31544
	ctx.r25.s64 = ctx.r9.s64 + 31544;
	// addi r29,r10,-7600
	ctx.r29.s64 = ctx.r10.s64 + -7600;
	// addi r24,r11,-7656
	ctx.r24.s64 = ctx.r11.s64 + -7656;
loc_821BFB84:
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x821bfba8
	if (!ctx.cr6.gt) goto loc_821BFBA8;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,333
	ctx.r4.s64 = 333;
	// bl 0x8229a700
	ctx.lr = 0x821BFBA8;
	sub_8229A700(ctx, base);
loc_821BFBA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229f068
	ctx.lr = 0x821BFBB0;
	sub_8229F068(ctx, base);
	// lwz r11,-25904(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -25904);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,3
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 3, ctx.xer);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// beq cr6,0x821bfc34
	if (ctx.cr6.eq) goto loc_821BFC34;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// blt cr6,0x821bfc04
	if (ctx.cr6.lt) goto loc_821BFC04;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,14
	ctx.r3.s64 = 14;
	// lwzx r7,r11,r25
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// bne cr6,0x821bfbf8
	if (!ctx.cr6.eq) goto loc_821BFBF8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x8229a258
	ctx.lr = 0x821BFBF4;
	sub_8229A258(ctx, base);
	// b 0x821bfc04
	goto loc_821BFC04;
loc_821BFBF8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// bl 0x8229a258
	ctx.lr = 0x821BFC04;
	sub_8229A258(ctx, base);
loc_821BFC04:
	// cmpwi cr6,r31,2
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2, ctx.xer);
	// beq cr6,0x821bfc28
	if (ctx.cr6.eq) goto loc_821BFC28;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,360
	ctx.r4.s64 = 360;
	// bl 0x8229a700
	ctx.lr = 0x821BFC24;
	sub_8229A700(ctx, base);
	// b 0x821bfb84
	goto loc_821BFB84;
loc_821BFC28:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bf748
	ctx.lr = 0x821BFC30;
	sub_821BF748(ctx, base);
	// b 0x821bfb84
	goto loc_821BFB84;
loc_821BFC34:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// blt cr6,0x821bfc5c
	if (ctx.cr6.lt) goto loc_821BFC5C;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r6,20(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r7,r10,-7672
	ctx.r7.s64 = ctx.r10.s64 + -7672;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x8229a258
	ctx.lr = 0x821BFC5C;
	sub_8229A258(ctx, base);
loc_821BFC5C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BFC64"))) PPC_WEAK_FUNC(sub_821BFC64);
PPC_FUNC_IMPL(__imp__sub_821BFC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BFC68"))) PPC_WEAK_FUNC(sub_821BFC68);
PPC_FUNC_IMPL(__imp__sub_821BFC68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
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
	ctx.lr = 0x821BFC70;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r3,15
	r11.s64 = ctx.r3.s64 + 15;
	// rlwinm r29,r11,0,0,27
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x82563610
	ctx.lr = 0x821BFC80;
	sub_82563610(ctx, base);
	// lis r7,-32127
	ctx.r7.s64 = -2105475072;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// addi r28,r7,-25896
	r28.s64 = ctx.r7.s64 + -25896;
	// ori r31,r5,21944
	r31.u64 = ctx.r5.u64 | 21944;
	// addis r10,r28,1
	ctx.r10.s64 = r28.s64 + 65536;
	// mullw r11,r3,r31
	r11.s64 = int64_t(ctx.r3.s32) * int64_t(r31.s32);
	// addi r10,r10,-21820
	ctx.r10.s64 = ctx.r10.s64 + -21820;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_821BFCA0:
	// mfmsr r6
	ctx.r6.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// add r8,r29,r9
	ctx.r8.u64 = r29.u64 + ctx.r9.u64;
	// stwcx. r8,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821bfca0
	if (!cr0.eq) goto loc_821BFCA0;
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// bl 0x82563610
	ctx.lr = 0x821BFCC4;
	sub_82563610(ctx, base);
	// addis r11,r28,9
	r11.s64 = r28.s64 + 589824;
	// mullw r4,r3,r31
	ctx.r4.s64 = int64_t(ctx.r3.s32) * int64_t(r31.s32);
	// addi r3,r11,-21816
	ctx.r3.s64 = r11.s64 + -21816;
	// lis r11,7
	r11.s64 = 458752;
	// add r10,r30,r29
	ctx.r10.u64 = r30.u64 + r29.u64;
	// ori r9,r11,65520
	ctx.r9.u64 = r11.u64 | 65520;
	// lwzx r11,r4,r3
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// ble cr6,0x821bfcf0
	if (!cr6.gt) goto loc_821BFCF0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_821BFCF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821BFCF8"))) PPC_WEAK_FUNC(sub_821BFCF8);
PPC_FUNC_IMPL(__imp__sub_821BFCF8) {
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
	// bl 0x82563610
	ctx.lr = 0x821BFD08;
	sub_82563610(ctx, base);
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,21944
	ctx.r8.u64 = ctx.r10.u64 | 21944;
	// addis r11,r9,1
	r11.s64 = ctx.r9.s64 + 65536;
	// mullw r7,r3,r8
	ctx.r7.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r8.s32);
	// addi r6,r11,-21824
	ctx.r6.s64 = r11.s64 + -21824;
	// lwzx r3,r7,r6
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BFD38"))) PPC_WEAK_FUNC(sub_821BFD38);
PPC_FUNC_IMPL(__imp__sub_821BFD38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821BFD40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x82563610
	ctx.lr = 0x821BFD54;
	sub_82563610(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// addi r28,r11,-25896
	ctx.r28.s64 = ctx.r11.s64 + -25896;
	// ori r30,r10,21944
	ctx.r30.u64 = ctx.r10.u64 | 21944;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// mullw r9,r3,r30
	ctx.r9.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r30.s32);
	// addi r8,r11,-21824
	ctx.r8.s64 = ctx.r11.s64 + -21824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r29,r9,r8
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822f0a70
	ctx.lr = 0x821BFD80;
	sub_822F0A70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bfda8
	if (ctx.cr6.eq) goto loc_821BFDA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c10
	ctx.lr = 0x821BFD90;
	sub_822F0C10(ctx, base);
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0ae0
	ctx.lr = 0x821BFDA0;
	sub_822F0AE0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821BFDA8:
	// bl 0x82563610
	ctx.lr = 0x821BFDAC;
	sub_82563610(ctx, base);
	// addis r11,r28,9
	ctx.r11.s64 = ctx.r28.s64 + 589824;
	// mullw r10,r3,r30
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r30.s32);
	// addi r9,r11,-21816
	ctx.r9.s64 = ctx.r11.s64 + -21816;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x821bfdd8
	if (!ctx.cr6.eq) goto loc_821BFDD8;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821BFDD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0bf0
	ctx.lr = 0x821BFDE0;
	sub_822F0BF0(ctx, base);
	// bl 0x821bfc68
	ctx.lr = 0x821BFDE4;
	sub_821BFC68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821bfe0c
	if (ctx.cr6.eq) goto loc_821BFE0C;
	// stw r4,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r4.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c00
	ctx.lr = 0x821BFE00;
	sub_822F0C00(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821BFE0C:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r10.u32);
	// lwz r10,-3376(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3376);
	// cmpw cr6,r10,r29
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x821bfe38
	if (ctx.cr6.eq) goto loc_821BFE38;
	// stw r29,-3376(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3376, ctx.r29.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-18384
	ctx.r4.s64 = ctx.r11.s64 + -18384;
	// bl 0x8229a470
	ctx.lr = 0x821BFE38;
	sub_8229A470(ctx, base);
loc_821BFE38:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BFE44"))) PPC_WEAK_FUNC(sub_821BFE44);
PPC_FUNC_IMPL(__imp__sub_821BFE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BFE48"))) PPC_WEAK_FUNC(sub_821BFE48);
PPC_FUNC_IMPL(__imp__sub_821BFE48) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x821BFE50;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r27,r11,-26504
	r27.s64 = r11.s64 + -26504;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r3,316(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + 316);
	// bl 0x82564d48
	ctx.lr = 0x821BFE74;
	sub_82564D48(ctx, base);
	// extsw r10,r30
	ctx.r10.s64 = r30.s32;
	// lwz r5,316(r27)
	ctx.r5.u64 = PPC_LOAD_U32(r27.u32 + 316);
	// extsw r9,r31
	ctx.r9.s64 = r31.s32;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// extsw r8,r3
	ctx.r8.s64 = ctx.r3.s32;
	// fcfid f10,f0
	ctx.f10.f64 = double(f0.s64);
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// li r3,0
	ctx.r3.s64 = 0;
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// lfs f4,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f5,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// frsp f1,f8
	ctx.f1.f64 = double(float(ctx.f8.f64));
	// fadds f2,f9,f7
	ctx.f2.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// bl 0x82572438
	ctx.lr = 0x821BFEE8;
	sub_82572438(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821BFEF0"))) PPC_WEAK_FUNC(sub_821BFEF0);
PPC_FUNC_IMPL(__imp__sub_821BFEF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r11,1
	r11.s64 = 1;
	// stw r11,-3368(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3368, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BFF00"))) PPC_WEAK_FUNC(sub_821BFF00);
PPC_FUNC_IMPL(__imp__sub_821BFF00) {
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
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = r11.s64 + -26504;
	// lwz r11,268(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821bff34
	if (!cr6.eq) goto loc_821BFF34;
loc_821BFF20:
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
loc_821BFF34:
	// bl 0x822ce8c0
	ctx.lr = 0x821BFF38;
	sub_822CE8C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821bff20
	if (!cr6.eq) goto loc_821BFF20;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 29672);
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BFF64"))) PPC_WEAK_FUNC(sub_821BFF64);
PPC_FUNC_IMPL(__imp__sub_821BFF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BFF68"))) PPC_WEAK_FUNC(sub_821BFF68);
PPC_FUNC_IMPL(__imp__sub_821BFF68) {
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
	// bl 0x822ce8c0
	ctx.lr = 0x821BFF7C;
	sub_822CE8C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bffd0
	if (ctx.cr6.eq) goto loc_821BFFD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce620
	ctx.lr = 0x821BFF8C;
	sub_822CE620(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x821bffa4
	if (ctx.cr6.eq) goto loc_821BFFA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce620
	ctx.lr = 0x821BFF9C;
	sub_822CE620(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x821bffb8
	if (!ctx.cr6.eq) goto loc_821BFFB8;
loc_821BFFA4:
	// bl 0x82566c08
	ctx.lr = 0x821BFFA8;
	sub_82566C08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bffb8
	if (ctx.cr6.eq) goto loc_821BFFB8;
	// bl 0x82566608
	ctx.lr = 0x821BFFB8;
	sub_82566608(ctx, base);
loc_821BFFB8:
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
loc_821BFFD0:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821bffb8
	if (!ctx.cr6.eq) goto loc_821BFFB8;
	// bl 0x825708e0
	ctx.lr = 0x821BFFE4;
	sub_825708E0(ctx, base);
	// bl 0x824580b0
	ctx.lr = 0x821BFFE8;
	sub_824580B0(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-25896
	ctx.r31.s64 = ctx.r11.s64 + -25896;
	// ori r5,r9,35572
	ctx.r5.u64 = ctx.r9.u64 | 35572;
	// subfic r4,r3,0
	ctx.xer.ca = ctx.r3.u32 <= 0;
	ctx.r4.s64 = 0 - ctx.r3.s64;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// subfe r3,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r3.u64 = ~ctx.r4.u64 + ctx.r4.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// addi r8,r10,-26504
	ctx.r8.s64 = ctx.r10.s64 + -26504;
	// lwzx r4,r31,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// rlwinm r5,r3,0,30,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r8,280(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 280);
	// bl 0x8219f020
	ctx.lr = 0x821C0024;
	sub_8219F020(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bffb8
	if (ctx.cr6.eq) goto loc_821BFFB8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821c0040
	if (ctx.cr6.eq) goto loc_821C0040;
	// bl 0x822cf050
	ctx.lr = 0x821C0040;
	sub_822CF050(ctx, base);
loc_821C0040:
	// bl 0x82570950
	ctx.lr = 0x821C0044;
	sub_82570950(ctx, base);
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

__attribute__((alias("__imp__sub_821C005C"))) PPC_WEAK_FUNC(sub_821C005C);
PPC_FUNC_IMPL(__imp__sub_821C005C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0060"))) PPC_WEAK_FUNC(sub_821C0060);
PPC_FUNC_IMPL(__imp__sub_821C0060) {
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
	// bl 0x82570920
	ctx.lr = 0x821C007C;
	sub_82570920(ctx, base);
	// bl 0x82571e30
	ctx.lr = 0x821C0080;
	sub_82571E30(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r11,r11,-26504
	ctx.r11.s64 = ctx.r11.s64 + -26504;
	// lwz r10,268(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821c00b4
	if (!ctx.cr6.eq) goto loc_821C00B4;
loc_821C0094:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,-25968
	ctx.r4.s64 = ctx.r10.s64 + -25968;
	// li r3,15
	ctx.r3.s64 = 15;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82571980
	ctx.lr = 0x821C00B0;
	sub_82571980(ctx, base);
	// b 0x821c0214
	goto loc_821C0214;
loc_821C00B4:
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lwz r31,29672(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29672);
	// cmpwi cr6,r31,5
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 5, ctx.xer);
	// beq cr6,0x821c0094
	if (ctx.cr6.eq) goto loc_821C0094;
	// lwz r3,284(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// bl 0x822cd4c0
	ctx.lr = 0x821C00CC;
	sub_822CD4C0(ctx, base);
	// bl 0x822ce8c0
	ctx.lr = 0x821C00D0;
	sub_822CE8C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821c0180
	if (!ctx.cr6.eq) goto loc_821C0180;
	// cmplwi cr6,r31,4
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 4, ctx.xer);
	// bgt cr6,0x821c0178
	if (ctx.cr6.gt) goto loc_821C0178;
	// lis r12,-32228
	ctx.r12.s64 = -2112094208;
	// addi r12,r12,248
	ctx.r12.s64 = ctx.r12.s64 + 248;
	// rlwinm r0,r31,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r31.u32) {
	case 0:
		goto loc_821C0094;
	case 1:
		goto loc_821C010C;
	case 2:
		goto loc_821C0134;
	case 3:
		goto loc_821C0158;
	case 4:
		goto loc_821C01F0;
	default:
		return;
	}
	// lwz r16,148(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 148);
	// lwz r16,268(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 268);
	// lwz r16,308(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 308);
	// lwz r16,344(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 344);
	// lwz r16,496(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 496);
loc_821C010C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,-25968
	ctx.r4.s64 = ctx.r10.s64 + -25968;
	// li r3,15
	ctx.r3.s64 = 15;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82571980
	ctx.lr = 0x821C0128;
	sub_82571980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821af908
	ctx.lr = 0x821C0130;
	sub_821AF908(ctx, base);
	// b 0x821c01f0
	goto loc_821C01F0;
loc_821C0134:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,-25968
	ctx.r4.s64 = ctx.r10.s64 + -25968;
	// li r3,15
	ctx.r3.s64 = 15;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82571980
	ctx.lr = 0x821C0150;
	sub_82571980(ctx, base);
	// bl 0x821bdb20
	ctx.lr = 0x821C0154;
	sub_821BDB20(ctx, base);
	// b 0x821c01f0
	goto loc_821C01F0;
loc_821C0158:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,-25968
	ctx.r4.s64 = ctx.r10.s64 + -25968;
	// li r3,15
	ctx.r3.s64 = 15;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82571980
	ctx.lr = 0x821C0174;
	sub_82571980(ctx, base);
	// b 0x821c0210
	goto loc_821C0210;
loc_821C0178:
	// li r4,204
	ctx.r4.s64 = 204;
	// b 0x821c01d8
	goto loc_821C01D8;
loc_821C0180:
	// cmplwi cr6,r31,4
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 4, ctx.xer);
	// bgt cr6,0x821c01d4
	if (ctx.cr6.gt) goto loc_821C01D4;
	// lis r12,-32228
	ctx.r12.s64 = -2112094208;
	// addi r12,r12,416
	ctx.r12.s64 = ctx.r12.s64 + 416;
	// rlwinm r0,r31,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r31.u32) {
	case 0:
		goto loc_821C01B4;
	case 1:
		goto loc_821C01F0;
	case 2:
		goto loc_821C01B4;
	case 3:
		goto loc_821C01B4;
	case 4:
		goto loc_821C01F0;
	default:
		return;
	}
	// lwz r16,436(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 436);
	// lwz r16,496(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 496);
	// lwz r16,436(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 436);
	// lwz r16,436(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 436);
	// lwz r16,496(r28)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r28.u32 + 496);
loc_821C01B4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,-25968
	ctx.r4.s64 = ctx.r10.s64 + -25968;
	// li r3,15
	ctx.r3.s64 = 15;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82571980
	ctx.lr = 0x821C01D0;
	sub_82571980(ctx, base);
	// b 0x821c01f0
	goto loc_821C01F0;
loc_821C01D4:
	// li r4,240
	ctx.r4.s64 = 240;
loc_821C01D8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-7428
	ctx.r6.s64 = ctx.r11.s64 + -7428;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r10,-7468
	ctx.r3.s64 = ctx.r10.s64 + -7468;
	// bl 0x8229a700
	ctx.lr = 0x821C01F0;
	sub_8229A700(ctx, base);
loc_821C01F0:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x821c0214
	if (!ctx.cr6.eq) goto loc_821C0214;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bbe70
	ctx.lr = 0x821C0204;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0214
	if (ctx.cr6.eq) goto loc_821C0214;
loc_821C0210:
	// bl 0x822cf050
	ctx.lr = 0x821C0214;
	sub_822CF050(ctx, base);
loc_821C0214:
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

__attribute__((alias("__imp__sub_821C022C"))) PPC_WEAK_FUNC(sub_821C022C);
PPC_FUNC_IMPL(__imp__sub_821C022C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0230"))) PPC_WEAK_FUNC(sub_821C0230);
PPC_FUNC_IMPL(__imp__sub_821C0230) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bbe70
	ctx.lr = 0x821C0248;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c027c
	if (cr6.eq) goto loc_821C027C;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = r11.s64 + -26504;
	// lwz r11,268(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821c027c
	if (cr6.eq) goto loc_821C027C;
	// bl 0x822ce8d0
	ctx.lr = 0x821C026C;
	sub_822CE8D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_821C027C:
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
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C0294"))) PPC_WEAK_FUNC(sub_821C0294);
PPC_FUNC_IMPL(__imp__sub_821C0294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0298"))) PPC_WEAK_FUNC(sub_821C0298);
PPC_FUNC_IMPL(__imp__sub_821C0298) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x821C02AC;
	sub_821BC468(ctx, base);
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 29672);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x821c02e4
	if (!cr6.eq) goto loc_821C02E4;
	// lis r11,-31945
	r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821c02e4
	if (!cr6.eq) goto loc_821C02E4;
	// bl 0x82303850
	ctx.lr = 0x821C02D4;
	sub_82303850(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_821C02E4:
	// bl 0x82303828
	ctx.lr = 0x821C02E8;
	sub_82303828(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C02F8"))) PPC_WEAK_FUNC(sub_821C02F8);
PPC_FUNC_IMPL(__imp__sub_821C02F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C0300;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lbz r11,-3364(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3364);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821c03b4
	if (!ctx.cr6.eq) goto loc_821C03B4;
	// lis r29,-32130
	ctx.r29.s64 = -2105671680;
	// lwz r11,29672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29672);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x821c0328
	if (!ctx.cr6.eq) goto loc_821C0328;
	// bl 0x823011a8
	ctx.lr = 0x821C0328;
	sub_823011A8(ctx, base);
loc_821C0328:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3368);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821c03b4
	if (ctx.cr6.eq) goto loc_821C03B4;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,21300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21300);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821c03b4
	if (!ctx.cr6.eq) goto loc_821C03B4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-3364(r30)
	PPC_STORE_U8(ctx.r30.u32 + -3364, ctx.r11.u8);
	// bl 0x825725a8
	ctx.lr = 0x821C0354;
	sub_825725A8(ctx, base);
	// bl 0x823e01c8
	ctx.lr = 0x821C0358;
	sub_823E01C8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822a1198
	ctx.lr = 0x821C0360;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0380
	if (ctx.cr6.eq) goto loc_821C0380;
	// bl 0x821bff68
	ctx.lr = 0x821C0370;
	sub_821BFF68(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x821c0380
	if (!ctx.cr6.eq) goto loc_821C0380;
	// bl 0x821bd518
	ctx.lr = 0x821C0380;
	sub_821BD518(ctx, base);
loc_821C0380:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c0060
	ctx.lr = 0x821C0388;
	sub_821C0060(ctx, base);
	// lwz r11,29672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29672);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821c039c
	if (!ctx.cr6.eq) goto loc_821C039C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82171c90
	ctx.lr = 0x821C039C;
	sub_82171C90(ctx, base);
loc_821C039C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b4800
	ctx.lr = 0x821C03A4;
	sub_821B4800(ctx, base);
	// bl 0x822cee48
	ctx.lr = 0x821C03A8;
	sub_822CEE48(ctx, base);
	// bl 0x82572640
	ctx.lr = 0x821C03AC;
	sub_82572640(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-3364(r30)
	PPC_STORE_U8(ctx.r30.u32 + -3364, ctx.r11.u8);
loc_821C03B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C03BC"))) PPC_WEAK_FUNC(sub_821C03BC);
PPC_FUNC_IMPL(__imp__sub_821C03BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C03C0"))) PPC_WEAK_FUNC(sub_821C03C0);
PPC_FUNC_IMPL(__imp__sub_821C03C0) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x821baee8
	ctx.lr = 0x821C03E4;
	sub_821BAEE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821C03F4;
	sub_822EB4F8(ctx, base);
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

__attribute__((alias("__imp__sub_821C040C"))) PPC_WEAK_FUNC(sub_821C040C);
PPC_FUNC_IMPL(__imp__sub_821C040C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0410"))) PPC_WEAK_FUNC(sub_821C0410);
PPC_FUNC_IMPL(__imp__sub_821C0410) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r31,r11,-26504
	ctx.r31.s64 = ctx.r11.s64 + -26504;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821c0450
	if (ctx.cr6.eq) goto loc_821C0450;
	// li r4,-17
	ctx.r4.s64 = -17;
	// bl 0x821bbea8
	ctx.lr = 0x821C0440;
	sub_821BBEA8(ctx, base);
	// bl 0x822cd638
	ctx.lr = 0x821C0444;
	sub_822CD638(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
loc_821C0450:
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

__attribute__((alias("__imp__sub_821C0464"))) PPC_WEAK_FUNC(sub_821C0464);
PPC_FUNC_IMPL(__imp__sub_821C0464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0468"))) PPC_WEAK_FUNC(sub_821C0468);
PPC_FUNC_IMPL(__imp__sub_821C0468) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,-26504
	ctx.r9.s64 = ctx.r10.s64 + -26504;
	// stw r11,268(r9)
	PPC_STORE_U32(ctx.r9.u32 + 268, ctx.r11.u32);
	// b 0x822ce140
	sub_822CE140(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C047C"))) PPC_WEAK_FUNC(sub_821C047C);
PPC_FUNC_IMPL(__imp__sub_821C047C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0480"))) PPC_WEAK_FUNC(sub_821C0480);
PPC_FUNC_IMPL(__imp__sub_821C0480) {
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
	ctx.lr = 0x821C0488;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r26,0
	r26.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C04A0;
	sub_822ECD80(ctx, base);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r11,-3352
	r29.s64 = r11.s64 + -3352;
	// mr r31,r29
	r31.u64 = r29.u64;
loc_821C04B0:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0500
	if (cr6.eq) goto loc_821C0500;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822eb540
	ctx.lr = 0x821C04CC;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821c04fc
	if (cr6.eq) goto loc_821C04FC;
	// addi r31,r31,33
	r31.s64 = r31.s64 + 33;
	// addi r11,r29,8448
	r11.s64 = r29.s64 + 8448;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x821c04b0
	if (cr6.lt) goto loc_821C04B0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C04F0;
	sub_822ECD98(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_821C04FC:
	// li r26,1
	r26.s64 = 1;
loc_821C0500:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, ctx.xer);
	// blt cr6,0x821c051c
	if (cr6.lt) goto loc_821C051C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C0510;
	sub_822ECD98(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_821C051C:
	// clrlwi r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821c0548
	if (!cr6.eq) goto loc_821C0548;
	// rlwinm r11,r30,5,0,26
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 5) & 0xFFFFFFE0;
	// li r5,32
	ctx.r5.s64 = 32;
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r3,r31,r29
	ctx.r3.u64 = r31.u64 + r29.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821C0540;
	sub_822EB4F8(ctx, base);
	// addi r11,r29,32
	r11.s64 = r29.s64 + 32;
	// stbx r27,r31,r11
	PPC_STORE_U8(r31.u32 + r11.u32, r27.u8);
loc_821C0548:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C0550;
	sub_822ECD98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821C055C"))) PPC_WEAK_FUNC(sub_821C055C);
PPC_FUNC_IMPL(__imp__sub_821C055C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0560"))) PPC_WEAK_FUNC(sub_821C0560);
PPC_FUNC_IMPL(__imp__sub_821C0560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r3,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r10,r10,-3352
	ctx.r10.s64 = ctx.r10.s64 + -3352;
	// lbzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r9,0
	ctx.r9.s64 = 0;
	// srawi r8,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r3.s32 >> 5;
	// stbx r9,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r9,r10,8448
	ctx.r9.s64 = ctx.r10.s64 + 8448;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r7,r3,27
	ctx.r7.u64 = ctx.r3.u32 & 0x1F;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r8,r10,8480
	ctx.r8.s64 = ctx.r10.s64 + 8480;
	// slw r5,r6,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// not r3,r5
	ctx.r3.u64 = ~ctx.r5.u64;
	// addi r7,r10,8512
	ctx.r7.s64 = ctx.r10.s64 + 8512;
	// and r6,r4,r3
	ctx.r6.u64 = ctx.r4.u64 & ctx.r3.u64;
	// stwx r6,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r6.u32);
	// addi r9,r10,8544
	ctx.r9.s64 = ctx.r10.s64 + 8544;
	// lwzx r5,r11,r8
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// and r4,r5,r3
	ctx.r4.u64 = ctx.r5.u64 & ctx.r3.u64;
	// stwx r4,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r4.u32);
	// addi r8,r10,8576
	ctx.r8.s64 = ctx.r10.s64 + 8576;
	// lwzx r6,r11,r7
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// and r5,r6,r3
	ctx.r5.u64 = ctx.r6.u64 & ctx.r3.u64;
	// stwx r5,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r5.u32);
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// and r7,r4,r3
	ctx.r7.u64 = ctx.r4.u64 & ctx.r3.u64;
	// stwx r7,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r7.u32);
	// addi r9,r10,8608
	ctx.r9.s64 = ctx.r10.s64 + 8608;
	// lwzx r6,r11,r8
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// and r5,r6,r3
	ctx.r5.u64 = ctx.r6.u64 & ctx.r3.u64;
	// stwx r5,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r5.u32);
	// addi r10,r10,8640
	ctx.r10.s64 = ctx.r10.s64 + 8640;
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// and r8,r4,r3
	ctx.r8.u64 = ctx.r4.u64 & ctx.r3.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and r6,r7,r3
	ctx.r6.u64 = ctx.r7.u64 & ctx.r3.u64;
	// stwx r6,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r6.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C0610"))) PPC_WEAK_FUNC(sub_821C0610);
PPC_FUNC_IMPL(__imp__sub_821C0610) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821c0648
	if (cr6.lt) goto loc_821C0648;
	// cmpwi cr6,r3,256
	cr6.compare<int32_t>(ctx.r3.s32, 256, ctx.xer);
	// bge cr6,0x821c0648
	if (!cr6.lt) goto loc_821C0648;
	// rlwinm r11,r3,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// addi r11,r9,-3352
	r11.s64 = ctx.r9.s64 + -3352;
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c0648
	if (cr6.eq) goto loc_821C0648;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// lbzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// blr 
	return;
loc_821C0648:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C0650"))) PPC_WEAK_FUNC(sub_821C0650);
PPC_FUNC_IMPL(__imp__sub_821C0650) {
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
	ctx.lr = 0x821C0658;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x821C066C;
	sub_822ECD80(ctx, base);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r11,-3352
	r29.s64 = r11.s64 + -3352;
	// mr r31,r29
	r31.u64 = r29.u64;
loc_821C067C:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c069c
	if (cr6.eq) goto loc_821C069C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821C0694;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821c06b4
	if (cr6.eq) goto loc_821C06B4;
loc_821C069C:
	// addi r31,r31,33
	r31.s64 = r31.s64 + 33;
	// addi r11,r29,8448
	r11.s64 = r29.s64 + 8448;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x821c067c
	if (cr6.lt) goto loc_821C067C;
	// b 0x821c06b8
	goto loc_821C06B8;
loc_821C06B4:
	// stw r30,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r30.u32);
loc_821C06B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C06C0;
	sub_822ECD98(ctx, base);
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x821c06d0
	if (cr6.lt) goto loc_821C06D0;
	// li r11,0
	r11.s64 = 0;
loc_821C06D0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C06DC"))) PPC_WEAK_FUNC(sub_821C06DC);
PPC_FUNC_IMPL(__imp__sub_821C06DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C06E0"))) PPC_WEAK_FUNC(sub_821C06E0);
PPC_FUNC_IMPL(__imp__sub_821C06E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821c0718
	if (cr6.lt) goto loc_821C0718;
	// cmpwi cr6,r3,256
	cr6.compare<int32_t>(ctx.r3.s32, 256, ctx.xer);
	// bge cr6,0x821c0718
	if (!cr6.lt) goto loc_821C0718;
	// rlwinm r11,r3,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// addi r8,r10,-3352
	ctx.r8.s64 = ctx.r10.s64 + -3352;
	// lbzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// extsb r6,r7
	ctx.r6.s64 = ctx.r7.s8;
	// cntlzw r5,r6
	ctx.r5.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// xori r3,r4,1
	ctx.r3.u64 = ctx.r4.u64 ^ 1;
	// blr 
	return;
loc_821C0718:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C0720"))) PPC_WEAK_FUNC(sub_821C0720);
PPC_FUNC_IMPL(__imp__sub_821C0720) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x821C0728;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C0744;
	sub_822ECD80(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r31,r11,-3352
	ctx.r31.s64 = ctx.r11.s64 + -3352;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r26,1
	ctx.r26.s64 = 1;
	// li r30,2
	ctx.r30.s64 = 2;
	// addi r27,r31,33
	ctx.r27.s64 = ctx.r31.s64 + 33;
	// addi r25,r10,-6960
	ctx.r25.s64 = ctx.r10.s64 + -6960;
	// addi r24,r11,-6980
	ctx.r24.s64 = ctx.r11.s64 + -6980;
loc_821C0768:
	// lbz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0810
	if (ctx.cr6.eq) goto loc_821C0810;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822eb730
	ctx.lr = 0x821C0780;
	sub_822EB730(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821c0810
	if (!ctx.cr6.eq) goto loc_821C0810;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// rlwinm r10,r29,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// srawi r11,r26,5
	ctx.xer.ca = (ctx.r26.s32 < 0) & ((ctx.r26.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r26.s32 >> 5;
	// addi r9,r31,8448
	ctx.r9.s64 = ctx.r31.s64 + 8448;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// and r5,r6,r30
	ctx.r5.u64 = ctx.r6.u64 & ctx.r30.u64;
	// beq cr6,0x821c07d8
	if (ctx.cr6.eq) goto loc_821C07D8;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x821c0810
	if (!ctx.cr6.eq) goto loc_821C0810;
	// rlwinm r9,r29,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r8,r31,8448
	ctx.r8.s64 = ctx.r31.s64 + 8448;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 | ctx.r30.u64;
	// b 0x821c07fc
	goto loc_821C07FC;
loc_821C07D8:
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x821c0810
	if (ctx.cr6.eq) goto loc_821C0810;
	// rlwinm r9,r29,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r8,r31,8448
	ctx.r8.s64 = ctx.r31.s64 + 8448;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// andc r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 & ~ctx.r30.u64;
loc_821C07FC:
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821C080C;
	sub_8229A258(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_821C0810:
	// addi r27,r27,33
	ctx.r27.s64 = ctx.r27.s64 + 33;
	// addi r11,r31,8448
	ctx.r11.s64 = ctx.r31.s64 + 8448;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// cmpw cr6,r27,r11
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821c0768
	if (ctx.cr6.lt) goto loc_821C0768;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C0830;
	sub_822ECD98(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x821c0848
	if (!ctx.cr6.eq) goto loc_821C0848;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-7012
	ctx.r4.s64 = ctx.r11.s64 + -7012;
	// bl 0x8229a258
	ctx.lr = 0x821C0848;
	sub_8229A258(ctx, base);
loc_821C0848:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0850"))) PPC_WEAK_FUNC(sub_821C0850);
PPC_FUNC_IMPL(__imp__sub_821C0850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// rlwinm r11,r4,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r10,-3352
	ctx.r9.s64 = ctx.r10.s64 + -3352;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// lbzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c0924
	if (cr6.eq) goto loc_821C0924;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x821c08a8
	if (!cr6.eq) goto loc_821C08A8;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// beq cr6,0x821c0890
	if (cr6.eq) goto loc_821C0890;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, ctx.xer);
	// beq cr6,0x821c0890
	if (cr6.eq) goto loc_821C0890;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x821c0894
	if (!cr6.eq) goto loc_821C0894;
loc_821C0890:
	// li r11,1
	r11.s64 = 1;
loc_821C0894:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821c0924
	if (!cr6.eq) goto loc_821C0924;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821c08b0
	goto loc_821C08B0;
loc_821C08A8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821c08c0
	if (!cr6.eq) goto loc_821C08C0;
loc_821C08B0:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x821c08c0
	if (!cr6.eq) goto loc_821C08C0;
loc_821C08B8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821C08C0:
	// srawi r10,r4,5
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r4.s32 >> 5;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r6,r4,27
	ctx.r6.u64 = ctx.r4.u32 & 0x1F;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// addi r8,r9,8448
	ctx.r8.s64 = ctx.r9.s64 + 8448;
	// rlwinm r4,r7,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// li r11,1
	r11.s64 = 1;
	// slw r10,r11,r6
	ctx.r10.u64 = ctx.r6.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r8,r4,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r8.u32);
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x821c08b8
	if (!cr6.eq) goto loc_821C08B8;
	// srawi r11,r5,5
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1F) != 0);
	r11.s64 = ctx.r5.s32 >> 5;
	// clrlwi r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x821c0908
	if (cr6.eq) goto loc_821C0908;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x821c0924
	if (!cr6.eq) goto loc_821C0924;
loc_821C0908:
	// rlwinm r11,r3,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r10,r9,8448
	ctx.r10.s64 = ctx.r9.s64 + 8448;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// rlwinm r8,r9,31,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_821C0924:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C092C"))) PPC_WEAK_FUNC(sub_821C092C);
PPC_FUNC_IMPL(__imp__sub_821C092C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0930"))) PPC_WEAK_FUNC(sub_821C0930);
PPC_FUNC_IMPL(__imp__sub_821C0930) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C0938;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C0944;
	sub_822ECD80(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// addi r28,r11,-18508
	ctx.r28.s64 = ctx.r11.s64 + -18508;
loc_821C095C:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821c0980
	if (ctx.cr6.eq) goto loc_821C0980;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0980
	if (ctx.cr6.eq) goto loc_821C0980;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821C0980;
	sub_8229A258(ctx, base);
loc_821C0980:
	// addi r31,r31,33
	ctx.r31.s64 = ctx.r31.s64 + 33;
	// addi r11,r29,8448
	ctx.r11.s64 = ctx.r29.s64 + 8448;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821c095c
	if (ctx.cr6.lt) goto loc_821C095C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C099C;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C09A4"))) PPC_WEAK_FUNC(sub_821C09A4);
PPC_FUNC_IMPL(__imp__sub_821C09A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C09A8"))) PPC_WEAK_FUNC(sub_821C09A8);
PPC_FUNC_IMPL(__imp__sub_821C09A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821C09B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r30,r11,28536
	ctx.r30.s64 = ctx.r11.s64 + 28536;
	// addi r9,r30,36
	ctx.r9.s64 = ctx.r30.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r10,r9
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// bge cr6,0x821c0a24
	if (!ctx.cr6.lt) goto loc_821C0A24;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x821c0a04
	if (!ctx.cr6.gt) goto loc_821C0A04;
	// addi r11,r30,68
	ctx.r11.s64 = ctx.r30.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-6920
	ctx.r4.s64 = ctx.r11.s64 + -6920;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8229a258
	ctx.lr = 0x821C09FC;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821C0A04:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-6920
	ctx.r4.s64 = ctx.r11.s64 + -6920;
	// bl 0x8229a258
	ctx.lr = 0x821C0A1C;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821C0A24:
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi cr6,r28,1
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1, ctx.xer);
	// ble cr6,0x821c0a88
	if (!ctx.cr6.gt) goto loc_821C0A88;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r29,4
	ctx.r29.s64 = 4;
	// addi r26,r10,14192
	ctx.r26.s64 = ctx.r10.s64 + 14192;
	// b 0x821c0a44
	goto loc_821C0A44;
loc_821C0A40:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_821C0A44:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r30,36
	ctx.r10.s64 = ctx.r30.s64 + 36;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x821c0a68
	if (!ctx.cr6.lt) goto loc_821C0A68;
	// addi r10,r30,68
	ctx.r10.s64 = ctx.r30.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r4,r9,r29
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// b 0x821c0a6c
	goto loc_821C0A6C;
loc_821C0A68:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
loc_821C0A6C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c0720
	ctx.lr = 0x821C0A78;
	sub_821C0720(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r31,r28
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, ctx.xer);
	// blt cr6,0x821c0a40
	if (ctx.cr6.lt) goto loc_821C0A40;
loc_821C0A88:
	// lis r10,-31877
	ctx.r10.s64 = -2089091072;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r9,-6940
	ctx.r4.s64 = ctx.r9.s64 + -6940;
	// lwz r11,10136(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 10136);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,10136(r10)
	PPC_STORE_U32(ctx.r10.u32 + 10136, ctx.r11.u32);
	// bl 0x82298750
	ctx.lr = 0x821C0AA8;
	sub_82298750(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0AB0"))) PPC_WEAK_FUNC(sub_821C0AB0);
PPC_FUNC_IMPL(__imp__sub_821C0AB0) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821c09a8
	sub_821C09A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0AB8"))) PPC_WEAK_FUNC(sub_821C0AB8);
PPC_FUNC_IMPL(__imp__sub_821C0AB8) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821c09a8
	sub_821C09A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0AC0"))) PPC_WEAK_FUNC(sub_821C0AC0);
PPC_FUNC_IMPL(__imp__sub_821C0AC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C0AC8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C0AD4;
	sub_822ECD80(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,-3352
	ctx.r28.s64 = ctx.r11.s64 + -3352;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// addi r27,r11,-18508
	ctx.r27.s64 = ctx.r11.s64 + -18508;
loc_821C0AF0:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821c0b40
	if (ctx.cr6.eq) goto loc_821C0B40;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0b24
	if (ctx.cr6.eq) goto loc_821C0B24;
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// addi r10,r28,8448
	ctx.r10.s64 = ctx.r28.s64 + 8448;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// and r7,r8,r29
	ctx.r7.u64 = ctx.r8.u64 & ctx.r29.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// xori r11,r5,1
	ctx.r11.u64 = ctx.r5.u64 ^ 1;
loc_821C0B24:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0b40
	if (ctx.cr6.eq) goto loc_821C0B40;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821C0B40;
	sub_8229A258(ctx, base);
loc_821C0B40:
	// addi r31,r31,33
	ctx.r31.s64 = ctx.r31.s64 + 33;
	// addi r11,r28,8448
	ctx.r11.s64 = ctx.r28.s64 + 8448;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// rotlwi r29,r29,1
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r29.u32, 1);
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821c0af0
	if (ctx.cr6.lt) goto loc_821C0AF0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C0B60;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0B68"))) PPC_WEAK_FUNC(sub_821C0B68);
PPC_FUNC_IMPL(__imp__sub_821C0B68) {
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
	ctx.lr = 0x821C0B70;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C0B80;
	sub_822ECD80(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r11,-6856
	ctx.r4.s64 = r11.s64 + -6856;
	// bl 0x823011a8
	ctx.lr = 0x821C0B90;
	sub_823011A8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r31,0
	r31.s64 = 0;
	// li r29,1
	r29.s64 = 1;
	// addi r27,r11,-6860
	r27.s64 = r11.s64 + -6860;
	// addi r30,r10,-3352
	r30.s64 = ctx.r10.s64 + -3352;
loc_821C0BA8:
	// rlwinm r11,r31,5,0,26
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r5,r11,r30
	ctx.r5.u64 = r11.u64 + r30.u64;
	// lbzx r11,r11,r30
	r11.u64 = PPC_LOAD_U8(r11.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0bf0
	if (cr6.eq) goto loc_821C0BF0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x821c0bd0
	if (!cr6.eq) goto loc_821C0BD0;
	// li r11,1
	r11.s64 = 1;
	// b 0x821c0bf0
	goto loc_821C0BF0;
loc_821C0BD0:
	// srawi r11,r31,5
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1F) != 0);
	r11.s64 = r31.s32 >> 5;
	// addi r10,r30,8448
	ctx.r10.s64 = r30.s64 + 8448;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// and r7,r8,r29
	ctx.r7.u64 = ctx.r8.u64 & r29.u64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r4,r6,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// xori r11,r4,1
	r11.u64 = ctx.r4.u64 ^ 1;
loc_821C0BF0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0c08
	if (cr6.eq) goto loc_821C0C08;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823011a8
	ctx.lr = 0x821C0C08;
	sub_823011A8(ctx, base);
loc_821C0C08:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// rotlwi r29,r29,1
	r29.u64 = __builtin_rotateleft32(r29.u32, 1);
	// cmpwi cr6,r31,256
	cr6.compare<int32_t>(r31.s32, 256, ctx.xer);
	// blt cr6,0x821c0ba8
	if (cr6.lt) goto loc_821C0BA8;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r11,-18532
	ctx.r4.s64 = r11.s64 + -18532;
	// bl 0x823011a8
	ctx.lr = 0x821C0C28;
	sub_823011A8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C0C30;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C0C38"))) PPC_WEAK_FUNC(sub_821C0C38);
PPC_FUNC_IMPL(__imp__sub_821C0C38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821C0C40;
	__savegprlr_23(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821C0C50:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821c0c50
	if (!ctx.cr6.eq) goto loc_821C0C50;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r4,r10,-6728
	ctx.r4.s64 = ctx.r10.s64 + -6728;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// rotlwi r23,r9,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// bl 0x821c0720
	ctx.lr = 0x821C0C8C;
	sub_821C0720(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// addi r25,r10,-6772
	ctx.r25.s64 = ctx.r10.s64 + -6772;
	// addi r24,r11,-6820
	ctx.r24.s64 = ctx.r11.s64 + -6820;
loc_821C0CA0:
	// lbzx r11,r30,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r28.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// beq cr6,0x821c0cd8
	if (ctx.cr6.eq) goto loc_821C0CD8;
	// cmpwi cr6,r11,44
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 44, ctx.xer);
	// beq cr6,0x821c0cd8
	if (ctx.cr6.eq) goto loc_821C0CD8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821c0cd8
	if (ctx.cr6.eq) goto loc_821C0CD8;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821c0d38
	if (!ctx.cr6.eq) goto loc_821C0D38;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x821c0d38
	goto loc_821C0D38;
loc_821C0CD8:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c0d38
	if (ctx.cr6.eq) goto loc_821C0D38;
	// subf r31,r29,r30
	ctx.r31.s64 = ctx.r30.s64 - ctx.r29.s64;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r11,256
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 256, ctx.xer);
	// ble cr6,0x821c0d0c
	if (!ctx.cr6.gt) goto loc_821C0D0C;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,391
	ctx.r4.s64 = 391;
	// bl 0x8229a700
	ctx.lr = 0x821C0D0C;
	sub_8229A700(ctx, base);
loc_821C0D0C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// add r4,r29,r28
	ctx.r4.u64 = ctx.r29.u64 + ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a8c70
	ctx.lr = 0x821C0D1C;
	sub_825A8C70(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stbx r26,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r26.u8);
	// bl 0x821c0720
	ctx.lr = 0x821C0D34;
	sub_821C0720(ctx, base);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_821C0D38:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r23
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r23.u32, ctx.xer);
	// ble cr6,0x821c0ca0
	if (!ctx.cr6.gt) goto loc_821C0CA0;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0D4C"))) PPC_WEAK_FUNC(sub_821C0D4C);
PPC_FUNC_IMPL(__imp__sub_821C0D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0D50"))) PPC_WEAK_FUNC(sub_821C0D50);
PPC_FUNC_IMPL(__imp__sub_821C0D50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821C0D58;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r29,r11,5440
	ctx.r29.s64 = ctx.r11.s64 + 5440;
	// addi r30,r10,5320
	ctx.r30.s64 = ctx.r10.s64 + 5320;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,4
	ctx.r27.s64 = 4;
	// addi r24,r9,32696
	ctx.r24.s64 = ctx.r9.s64 + 32696;
	// addi r25,r10,5420
	ctx.r25.s64 = ctx.r10.s64 + 5420;
	// addi r26,r11,-7136
	ctx.r26.s64 = ctx.r11.s64 + -7136;
loc_821C0D90:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a9560
	ctx.lr = 0x821C0DA0;
	sub_825A9560(ctx, base);
	// addi r4,r26,32
	ctx.r4.s64 = ctx.r26.s64 + 32;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9560
	ctx.lr = 0x821C0DB0;
	sub_825A9560(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,37
	ctx.r5.s64 = 37;
	// lwzx r4,r28,r24
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r24.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e4300
	ctx.lr = 0x821C0DC4;
	sub_822E4300(ctx, base);
	// stwx r3,r28,r25
	PPC_STORE_U32(ctx.r28.u32 + ctx.r25.u32, ctx.r3.u32);
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,25
	ctx.r30.s64 = ctx.r30.s64 + 25;
	// addi r29,r29,91
	ctx.r29.s64 = ctx.r29.s64 + 91;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x821c0d90
	if (!ctx.cr0.eq) goto loc_821C0D90;
	// li r31,0
	ctx.r31.s64 = 0;
loc_821C0DE4:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r3,r31,3
	ctx.r3.s64 = ctx.r31.s64 + 3;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821c0c38
	ctx.lr = 0x821C0DF4;
	sub_821C0C38(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmplwi cr6,r31,4
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x821c0de4
	if (ctx.cr6.lt) goto loc_821C0DE4;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0E0C"))) PPC_WEAK_FUNC(sub_821C0E0C);
PPC_FUNC_IMPL(__imp__sub_821C0E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0E10"))) PPC_WEAK_FUNC(sub_821C0E10);
PPC_FUNC_IMPL(__imp__sub_821C0E10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C0E18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r5,8448
	ctx.r5.s64 = 8448;
	// addi r29,r11,-3352
	ctx.r29.s64 = ctx.r11.s64 + -3352;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a8b10
	ctx.lr = 0x821C0E34;
	sub_825A8B10(ctx, base);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// li r31,26
	ctx.r31.s64 = 26;
	// addi r30,r11,32592
	ctx.r30.s64 = ctx.r11.s64 + 32592;
loc_821C0E40:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821c0480
	ctx.lr = 0x821C0E4C;
	sub_821C0480(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x821c0e40
	if (!ctx.cr0.eq) goto loc_821C0E40;
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stb r11,824(r29)
	PPC_STORE_U8(ctx.r29.u32 + 824, ctx.r11.u8);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r6,r10,-6620
	ctx.r6.s64 = ctx.r10.s64 + -6620;
	// addi r4,r9,-6728
	ctx.r4.s64 = ctx.r9.s64 + -6728;
	// addi r3,r8,-6648
	ctx.r3.s64 = ctx.r8.s64 + -6648;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x821C0E80;
	sub_822E4300(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,8788(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8788, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821c0720
	ctx.lr = 0x821C0E98;
	sub_821C0720(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r7,-6652
	ctx.r4.s64 = ctx.r7.s64 + -6652;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c0720
	ctx.lr = 0x821C0EAC;
	sub_821C0720(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r31,r6,-7160
	ctx.r31.s64 = ctx.r6.s64 + -7160;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821c0720
	ctx.lr = 0x821C0EC4;
	sub_821C0720(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821c0720
	ctx.lr = 0x821C0ED4;
	sub_821C0720(ctx, base);
	// bl 0x821c0d50
	ctx.lr = 0x821C0ED8;
	sub_821C0D50(ctx, base);
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,5864
	ctx.r5.s64 = ctx.r5.s64 + 5864;
	// addi r3,r3,-6668
	ctx.r3.s64 = ctx.r3.s64 + -6668;
	// addi r4,r4,2352
	ctx.r4.s64 = ctx.r4.s64 + 2352;
	// bl 0x82299178
	ctx.lr = 0x821C0EF4;
	sub_82299178(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,5844
	ctx.r5.s64 = ctx.r11.s64 + 5844;
	// addi r3,r9,-6684
	ctx.r3.s64 = ctx.r9.s64 + -6684;
	// addi r4,r10,2736
	ctx.r4.s64 = ctx.r10.s64 + 2736;
	// bl 0x82299178
	ctx.lr = 0x821C0F10;
	sub_82299178(ctx, base);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,5824
	ctx.r5.s64 = ctx.r8.s64 + 5824;
	// addi r3,r6,-6700
	ctx.r3.s64 = ctx.r6.s64 + -6700;
	// addi r4,r7,2744
	ctx.r4.s64 = ctx.r7.s64 + 2744;
	// bl 0x82299178
	ctx.lr = 0x821C0F2C;
	sub_82299178(ctx, base);
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,5804
	ctx.r5.s64 = ctx.r5.s64 + 5804;
	// addi r3,r3,-6724
	ctx.r3.s64 = ctx.r3.s64 + -6724;
	// addi r4,r4,2752
	ctx.r4.s64 = ctx.r4.s64 + 2752;
	// bl 0x82299178
	ctx.lr = 0x821C0F48;
	sub_82299178(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C0F50"))) PPC_WEAK_FUNC(sub_821C0F50);
PPC_FUNC_IMPL(__imp__sub_821C0F50) {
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
	// li r31,0
	r31.s64 = 0;
loc_821C0F64:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821c0560
	ctx.lr = 0x821C0F6C;
	sub_821C0560(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,256
	cr6.compare<int32_t>(r31.s32, 256, ctx.xer);
	// blt cr6,0x821c0f64
	if (cr6.lt) goto loc_821C0F64;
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

__attribute__((alias("__imp__sub_821C0F8C"))) PPC_WEAK_FUNC(sub_821C0F8C);
PPC_FUNC_IMPL(__imp__sub_821C0F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C0F90"))) PPC_WEAK_FUNC(sub_821C0F90);
PPC_FUNC_IMPL(__imp__sub_821C0F90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C0F98;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C0FAC;
	sub_822ECD80(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// addi r28,r11,-3352
	ctx.r28.s64 = ctx.r11.s64 + -3352;
	// addi r11,r28,33
	ctx.r11.s64 = ctx.r28.s64 + 33;
loc_821C0FB8:
	// lbz r10,-33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -33);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c0fc8
	if (ctx.cr6.eq) goto loc_821C0FC8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_821C0FC8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c0fd8
	if (ctx.cr6.eq) goto loc_821C0FD8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_821C0FD8:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c0fe8
	if (ctx.cr6.eq) goto loc_821C0FE8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_821C0FE8:
	// lbz r10,66(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 66);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c0ff8
	if (ctx.cr6.eq) goto loc_821C0FF8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_821C0FF8:
	// addi r11,r11,132
	ctx.r11.s64 = ctx.r11.s64 + 132;
	// addi r10,r28,8481
	ctx.r10.s64 = ctx.r28.s64 + 8481;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821c0fb8
	if (ctx.cr6.lt) goto loc_821C0FB8;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821C101C;
	sub_822E8A80(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C1024:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c1088
	if (ctx.cr6.eq) goto loc_821C1088;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_821C1034:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821c1034
	if (!ctx.cr6.eq) goto loc_821C1034;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rotlwi r27,r11,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x822e8a80
	ctx.lr = 0x821C1064;
	sub_822E8A80(ctx, base);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821C1078;
	sub_822E8A80(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821C1088;
	sub_822E8A80(ctx, base);
loc_821C1088:
	// addi r31,r31,33
	ctx.r31.s64 = ctx.r31.s64 + 33;
	// addi r11,r28,8448
	ctx.r11.s64 = ctx.r28.s64 + 8448;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821c1024
	if (ctx.cr6.lt) goto loc_821C1024;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C10A4;
	sub_822ECD98(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C10AC"))) PPC_WEAK_FUNC(sub_821C10AC);
PPC_FUNC_IMPL(__imp__sub_821C10AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C10B0"))) PPC_WEAK_FUNC(sub_821C10B0);
PPC_FUNC_IMPL(__imp__sub_821C10B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821C10B8;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821C10C8;
	sub_822ECD80(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821C10D8;
	sub_822E8D50(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
	// beq cr6,0x821c11d8
	if (ctx.cr6.eq) goto loc_821C11D8;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r27,r9,-3352
	ctx.r27.s64 = ctx.r9.s64 + -3352;
	// addi r25,r10,-6772
	ctx.r25.s64 = ctx.r10.s64 + -6772;
	// addi r24,r11,-11184
	ctx.r24.s64 = ctx.r11.s64 + -11184;
loc_821C1104:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821C1114;
	sub_822E8D50(ctx, base);
	// lwz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x821c1128
	if (ctx.cr6.lt) goto loc_821C1128;
	// cmpwi cr6,r29,256
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 256, ctx.xer);
	// blt cr6,0x821c113c
	if (ctx.cr6.lt) goto loc_821C113C;
loc_821C1128:
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,528
	ctx.r4.s64 = 528;
	// bl 0x8229a700
	ctx.lr = 0x821C113C;
	sub_8229A700(ctx, base);
loc_821C113C:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821C114C;
	sub_822E8D50(ctx, base);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821c1160
	if (ctx.cr6.eq) goto loc_821C1160;
	// cmpwi cr6,r30,31
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 31, ctx.xer);
	// blt cr6,0x821c1174
	if (ctx.cr6.lt) goto loc_821C1174;
loc_821C1160:
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,532
	ctx.r4.s64 = 532;
	// bl 0x8229a700
	ctx.lr = 0x821C1174;
	sub_8229A700(ctx, base);
loc_821C1174:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821C1184;
	sub_822E8D50(ctx, base);
	// rlwinm r11,r29,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stbx r26,r30,r10
	PPC_STORE_U8(ctx.r30.u32 + ctx.r10.u32, ctx.r26.u8);
	// lbzx r9,r11,r27
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r27.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c11c0
	if (ctx.cr6.eq) goto loc_821C11C0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821C11B0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821c11d0
	if (ctx.cr6.eq) goto loc_821C11D0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821c0560
	ctx.lr = 0x821C11C0;
	sub_821C0560(ctx, base);
loc_821C11C0:
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821C11D0;
	sub_822EB4F8(ctx, base);
loc_821C11D0:
	// addic. r23,r23,-1
	ctx.xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// bne 0x821c1104
	if (!ctx.cr0.eq) goto loc_821C1104;
loc_821C11D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821C11E0;
	sub_822ECD98(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C11E8"))) PPC_WEAK_FUNC(sub_821C11E8);
PPC_FUNC_IMPL(__imp__sub_821C11E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C11F0;
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// fadds f11,f1,f3
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// fadds f10,f2,f4
	ctx.f10.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// addi r10,r4,-26504
	ctx.r10.s64 = ctx.r4.s64 + -26504;
	// lis r31,-32256
	r31.s64 = -2113929216;
	// lis r3,-32118
	ctx.r3.s64 = -2104885248;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// addi r4,r3,5888
	ctx.r4.s64 = ctx.r3.s64 + 5888;
	// lwz r11,336(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 336);
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lwz r10,332(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 332);
	// lfs f0,2416(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lwz r9,5888(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5888);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lis r29,-32256
	r29.s64 = -2113929216;
	// std r11,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, r11.u64);
	// lfd f9,-48(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// std r31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, r31.u64);
	// lfd f8,-48(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// lfs f12,5396(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 5396);
	ctx.f12.f64 = double(temp.f32);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfs f8,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f8,f0,f8
	ctx.f8.f64 = double(float(f0.f64 - ctx.f8.f64));
	// fdivs f3,f12,f3
	ctx.f3.f64 = double(float(ctx.f12.f64 / ctx.f3.f64));
	// lfs f13,8824(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// frsp f12,f9
	ctx.f12.f64 = double(float(ctx.f9.f64));
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// fsubs f6,f0,f6
	ctx.f6.f64 = double(float(f0.f64 - ctx.f6.f64));
	// lfs f0,5320(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5320);
	f0.f64 = double(temp.f32);
	// fdivs f0,f0,f4
	f0.f64 = double(float(f0.f64 / ctx.f4.f64));
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// frsp f7,f7
	ctx.f7.f64 = double(float(ctx.f7.f64));
	// fmuls f9,f8,f7
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmuls f8,f6,f12
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f4,f8,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fsubs f13,f7,f6
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fsubs f9,f1,f6
	ctx.f9.f64 = double(float(ctx.f1.f64 - ctx.f6.f64));
	// fsubs f8,f12,f4
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f4.f64));
	// fsubs f7,f2,f4
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// fsubs f12,f13,f11
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsel f9,f9,f1,f6
	ctx.f9.f64 = ctx.f9.f64 >= 0.0 ? ctx.f1.f64 : ctx.f6.f64;
	// fsubs f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// fsel f4,f7,f2,f4
	ctx.f4.f64 = ctx.f7.f64 >= 0.0 ? ctx.f2.f64 : ctx.f4.f64;
	// fsel f13,f12,f11,f13
	ctx.f13.f64 = ctx.f12.f64 >= 0.0 ? ctx.f11.f64 : ctx.f13.f64;
	// fsubs f12,f9,f1
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// stfs f12,0(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fsel f11,f6,f10,f8
	ctx.f11.f64 = ctx.f6.f64 >= 0.0 ? ctx.f10.f64 : ctx.f8.f64;
	// fsubs f10,f4,f2
	ctx.f10.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// stfs f10,4(r7)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fsubs f9,f13,f1
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f1.f64));
	// stfs f9,0(r6)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fsubs f8,f11,f2
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f2.f64));
	// stfs f8,4(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lfs f7,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f3
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// stfs f4,0(r5)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f2,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f0,f2
	ctx.f1.f64 = double(float(f0.f64 * ctx.f2.f64));
	// stfs f1,4(r5)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f13,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f3
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fmuls f11,f12,f5
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// stfs f11,0(r8)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f10,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f9,4(r8)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821C1318"))) PPC_WEAK_FUNC(sub_821C1318);
PPC_FUNC_IMPL(__imp__sub_821C1318) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8aa4
	ctx.lr = 0x821C132C;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f29,f4
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f4.f64;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f30,f3
	f30.f64 = ctx.f3.f64;
	// addi r8,r11,-26504
	ctx.r8.s64 = r11.s64 + -26504;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// addi r7,r31,36
	ctx.r7.s64 = r31.s64 + 36;
	// stfs f30,44(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// addi r10,r31,28
	ctx.r10.s64 = r31.s64 + 28;
	// stfs f29,48(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// lfs f0,364(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 364);
	f0.f64 = double(temp.f32);
	// addi r8,r31,52
	ctx.r8.s64 = r31.s64 + 52;
	// lfs f13,30984(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30984);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r31,60
	ctx.r9.s64 = r31.s64 + 60;
	// fdivs f0,f29,f0
	f0.f64 = double(float(f29.f64 / f0.f64));
	// lfs f31,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	f31.f64 = double(temp.f32);
	// fmuls f28,f0,f13
	f28.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fdivs f27,f31,f28
	f27.f64 = double(float(f31.f64 / f28.f64));
	// fmuls f5,f27,f30
	ctx.f5.f64 = double(float(f27.f64 * f30.f64));
	// bl 0x821c11e8
	ctx.lr = 0x821C1388;
	sub_821C11E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fsubs f11,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(f30.f64 - f28.f64));
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f13,-6564(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -6564);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r31,16
	r11.s64 = r31.s64 + 16;
	// lfs f0,-6568(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -6568);
	f0.f64 = double(temp.f32);
	// fmuls f10,f29,f13
	ctx.f10.f64 = double(float(f29.f64 * ctx.f13.f64));
	// lfs f13,5396(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 5396);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f28,f0
	ctx.f9.f64 = double(float(f28.f64 * f0.f64));
	// lfs f12,5320(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5320);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f30,f0
	ctx.f8.f64 = double(float(f30.f64 * f0.f64));
	// stfs f10,4(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmuls f7,f27,f13
	ctx.f7.f64 = double(float(f27.f64 * ctx.f13.f64));
	// stfs f9,0(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fdivs f6,f12,f29
	ctx.f6.f64 = double(float(ctx.f12.f64 / f29.f64));
	// stfs f8,8(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f10,12(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f0,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f0.f64 = double(temp.f32);
	// stfs f7,16(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// fmuls f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f6,20(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// lfs f4,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fnmsubs f3,f4,f28,f13
	ctx.f3.f64 = double(float(-(ctx.f4.f64 * f28.f64 - ctx.f13.f64)));
	// stfs f31,72(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 72, temp.u32);
	// stfs f5,68(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 68, temp.u32);
	// stfs f3,24(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af0
	ctx.lr = 0x821C1408;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1418"))) PPC_WEAK_FUNC(sub_821C1418);
PPC_FUNC_IMPL(__imp__sub_821C1418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// extsw r9,r4
	ctx.r9.s64 = ctx.r4.s32;
	// extsw r8,r7
	ctx.r8.s64 = ctx.r7.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r11,r6
	r11.s64 = ctx.r6.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r10,r5
	ctx.r10.s64 = ctx.r5.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f0
	ctx.f7.f64 = double(f0.s64);
	// frsp f1,f7
	ctx.f1.f64 = double(float(ctx.f7.f64));
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// fcfid f9,f12
	ctx.f9.f64 = double(ctx.f12.s64);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f4,f8
	ctx.f4.f64 = double(float(ctx.f8.f64));
	// frsp f3,f9
	ctx.f3.f64 = double(float(ctx.f9.f64));
	// frsp f2,f10
	ctx.f2.f64 = double(float(ctx.f10.f64));
	// bl 0x821c1318
	ctx.lr = 0x821C1478;
	sub_821C1318(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1488"))) PPC_WEAK_FUNC(sub_821C1488);
PPC_FUNC_IMPL(__imp__sub_821C1488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821C1490;
	__savegprlr_25(ctx, base);
	// stfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f29.u64);
	// stfd f30,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-32118
	ctx.r26.s64 = -2104885248;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r25,r26,5888
	ctx.r25.s64 = ctx.r26.s64 + 5888;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,5888(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 5888);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r3,4(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lfs f30,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x821C14DC;
	sub_822E49B8(ctx, base);
	// lwz r3,5888(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 5888);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e49b8
	ctx.lr = 0x821C14E8;
	sub_822E49B8(ctx, base);
	// extsw r9,r30
	ctx.r9.s64 = ctx.r30.s32;
	// extsw r8,r27
	ctx.r8.s64 = ctx.r27.s32;
	// extsw r7,r28
	ctx.r7.s64 = ctx.r28.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r6,r29
	ctx.r6.s64 = ctx.r29.s32;
	// fcfid f7,f0
	ctx.f7.f64 = double(ctx.f0.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r6,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r6.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// fcfid f9,f12
	ctx.f9.f64 = double(ctx.f12.s64);
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// frsp f2,f10
	ctx.f2.f64 = double(float(ctx.f10.f64));
	// frsp f1,f7
	ctx.f1.f64 = double(float(ctx.f7.f64));
	// frsp f3,f9
	ctx.f3.f64 = double(float(ctx.f9.f64));
	// frsp f4,f8
	ctx.f4.f64 = double(float(ctx.f8.f64));
	// bl 0x821c1318
	ctx.lr = 0x821C1540;
	sub_821C1318(ctx, base);
	// lwz r3,4(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e49b8
	ctx.lr = 0x821C154C;
	sub_822E49B8(ctx, base);
	// lwz r3,5888(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 5888);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e49b8
	ctx.lr = 0x821C1558;
	sub_822E49B8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C156C"))) PPC_WEAK_FUNC(sub_821C156C);
PPC_FUNC_IMPL(__imp__sub_821C156C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1570"))) PPC_WEAK_FUNC(sub_821C1570);
PPC_FUNC_IMPL(__imp__sub_821C1570) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r16{};
	PPCRegister r28{};
	PPCRegister f0{};
	PPCRegister temp{};
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, ctx.xer);
	// bgt cr6,0x821c162c
	if (cr6.gt) goto loc_821C162C;
	// lis r12,-32228
	r12.s64 = -2112094208;
	// addi r12,r12,5524
	r12.s64 = r12.s64 + 5524;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_821C15B0;
	case 1:
		goto loc_821C15C0;
	case 2:
		goto loc_821C1600;
	case 3:
		goto loc_821C1610;
	case 4:
		goto loc_821C1640;
	case 5:
		goto loc_821C161C;
	case 6:
		goto loc_821C15DC;
	default:
		return;
	}
	// lwz r16,5552(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5552);
	// lwz r16,5568(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5568);
	// lwz r16,5632(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5632);
	// lwz r16,5648(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5648);
	// lwz r16,5696(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5696);
	// lwz r16,5660(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5660);
	// lwz r16,5596(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5596);
loc_821C15B0:
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f0,f1,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// blr 
	return;
loc_821C15C0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,44(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmadds f1,f12,f1,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + ctx.f11.f64));
	// blr 
	return;
loc_821C15DC:
	// lfs f0,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	f0.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f10,f12,f1
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmadds f1,f11,f0,f10
	ctx.f1.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f10.f64));
	// blr 
	return;
loc_821C1600:
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f0,f1,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// blr 
	return;
loc_821C1610:
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64));
	// blr 
	return;
loc_821C161C:
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f0,f1,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// blr 
	return;
loc_821C162C:
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,68(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f0,f1,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// lfs f11,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// fadds f1,f12,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
loc_821C1640:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1644"))) PPC_WEAK_FUNC(sub_821C1644);
PPC_FUNC_IMPL(__imp__sub_821C1644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1648"))) PPC_WEAK_FUNC(sub_821C1648);
PPC_FUNC_IMPL(__imp__sub_821C1648) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r16{};
	PPCRegister r28{};
	PPCRegister f0{};
	PPCRegister temp{};
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, ctx.xer);
	// bgt cr6,0x821c1700
	if (cr6.gt) goto loc_821C1700;
	// lis r12,-32228
	r12.s64 = -2112094208;
	// addi r12,r12,5740
	r12.s64 = r12.s64 + 5740;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_821C1688;
	case 1:
		goto loc_821C1698;
	case 2:
		goto loc_821C16D8;
	case 3:
		goto loc_821C16E8;
	case 4:
		goto loc_821C1708;
	case 5:
		goto loc_821C16F4;
	case 6:
		goto loc_821C16B4;
	default:
		return;
	}
	// lwz r16,5768(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5768);
	// lwz r16,5784(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5784);
	// lwz r16,5848(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5848);
	// lwz r16,5864(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5864);
	// lwz r16,5896(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5896);
	// lwz r16,5876(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5876);
	// lwz r16,5812(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5812);
loc_821C1688:
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f0,f1,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// blr 
	return;
loc_821C1698:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmadds f1,f12,f1,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f1.f64 + ctx.f11.f64));
	// blr 
	return;
loc_821C16B4:
	// lfs f0,64(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	f0.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f10,f12,f1
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmadds f1,f11,f0,f10
	ctx.f1.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f10.f64));
	// blr 
	return;
loc_821C16D8:
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,64(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f0,f1,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f13.f64));
	// blr 
	return;
loc_821C16E8:
	// lfs f0,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64));
	// blr 
	return;
loc_821C16F4:
	// lfs f0,20(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	f0.f64 = double(temp.f32);
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64));
	// blr 
	return;
loc_821C1700:
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64));
loc_821C1708:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C170C"))) PPC_WEAK_FUNC(sub_821C170C);
PPC_FUNC_IMPL(__imp__sub_821C170C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1710"))) PPC_WEAK_FUNC(sub_821C1710);
PPC_FUNC_IMPL(__imp__sub_821C1710) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r16{};
	PPCRegister r28{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// cmplwi cr6,r8,7
	cr6.compare<uint32_t>(ctx.r8.u32, 7, ctx.xer);
	// lfs f0,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// bgt cr6,0x821c1854
	if (cr6.gt) goto loc_821C1854;
	// lis r12,-32228
	r12.s64 = -2112094208;
	// addi r12,r12,5944
	r12.s64 = r12.s64 + 5944;
	// rlwinm r0,r8,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r8.u32) {
	case 0:
		goto loc_821C1854;
	case 1:
		goto loc_821C1758;
	case 2:
		goto loc_821C1780;
	case 3:
		goto loc_821C17E0;
	case 4:
		goto loc_821C1808;
	case 5:
		goto loc_821C1880;
	case 6:
		goto loc_821C182C;
	case 7:
		goto loc_821C17AC;
	default:
		return;
	}
	// lwz r16,6228(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6228);
	// lwz r16,5976(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 5976);
	// lwz r16,6016(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6016);
	// lwz r16,6112(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6112);
	// lwz r16,6152(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6152);
	// lwz r16,6272(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6272);
	// lwz r16,6188(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6188);
	// lwz r16,6060(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6060);
loc_821C1758:
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f13,f12,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f11.f64));
	// stfs f10,0(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// stfs f7,0(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x821c1880
	goto loc_821C1880;
loc_821C1780:
	// lfs f13,44(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f10,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f12.f64));
	// stfs f9,0(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// stfs f6,0(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x821c1880
	goto loc_821C1880;
loc_821C17AC:
	// lfs f13,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f9,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmadds f7,f10,f0,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f8.f64));
	// stfs f7,0(r4)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f6,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// stfs f4,0(r6)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x821c1880
	goto loc_821C1880;
loc_821C17E0:
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f13,f12,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f11.f64));
	// stfs f10,0(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// stfs f7,0(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x821c1880
	goto loc_821C1880;
loc_821C1808:
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// stfs f11,0(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f10,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// stfs f8,0(r6)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x821c1880
	goto loc_821C1880;
loc_821C182C:
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f13,f12,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f11.f64));
	// stfs f10,0(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f8,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// stfs f7,0(r6)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x821c1880
	goto loc_821C1880;
loc_821C1854:
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,68(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f13,f12,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 + ctx.f11.f64));
	// lfs f9,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// stfs f8,0(r4)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// stfs f5,0(r6)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
loc_821C1880:
	// cmplwi cr6,r9,7
	cr6.compare<uint32_t>(ctx.r9.u32, 7, ctx.xer);
	// bgt cr6,0x821c19b8
	if (cr6.gt) goto loc_821C19B8;
	// lis r12,-32228
	r12.s64 = -2112094208;
	// addi r12,r12,6304
	r12.s64 = r12.s64 + 6304;
	// rlwinm r0,r9,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_821C19B8;
	case 1:
		goto loc_821C18C0;
	case 2:
		goto loc_821C18E8;
	case 3:
		goto loc_821C1948;
	case 4:
		goto loc_821C1970;
	case 5:
		goto loc_821C19D8;
	case 6:
		goto loc_821C1994;
	case 7:
		goto loc_821C1914;
	default:
		return;
	}
	// lwz r16,6584(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6584);
	// lwz r16,6336(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6336);
	// lwz r16,6376(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6376);
	// lwz r16,6472(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6472);
	// lwz r16,6512(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6512);
	// lwz r16,6616(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6616);
	// lwz r16,6548(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6548);
	// lwz r16,6420(r28)
	r16.u64 = PPC_LOAD_U32(r28.u32 + 6420);
loc_821C18C0:
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f0,f12,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// stfs f11,0(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f10,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// stfs f8,0(r7)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
loc_821C18E8:
	// lfs f13,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f10,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f12.f64));
	// stfs f9,0(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f7,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// stfs f6,0(r7)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
loc_821C1914:
	// lfs f13,64(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmadds f7,f10,f0,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f8.f64));
	// stfs f7,0(r5)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f6,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// stfs f4,0(r7)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
loc_821C1948:
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,64(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f0,f12,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// stfs f11,0(r5)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// stfs f8,0(r7)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
loc_821C1970:
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f11,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// stfs f9,0(r7)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
loc_821C1994:
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f10,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// stfs f9,0(r7)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
loc_821C19B8:
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f12,0(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f10,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// stfs f9,0(r7)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
loc_821C19D8:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C19DC"))) PPC_WEAK_FUNC(sub_821C19DC);
PPC_FUNC_IMPL(__imp__sub_821C19DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C19E0"))) PPC_WEAK_FUNC(sub_821C19E0);
PPC_FUNC_IMPL(__imp__sub_821C19E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f29.u64);
	// stfd f30,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r7,-6428
	ctx.r3.s64 = ctx.r7.s64 + -6428;
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// addi r8,r8,-6484
	ctx.r8.s64 = ctx.r8.s64 + -6484;
	// lfs f29,-12956(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -12956);
	ctx.f29.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821C1A38;
	sub_822E41D0(ctx, base);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r6,r31,5888
	ctx.r6.s64 = ctx.r31.s64 + 5888;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r8,r5,-6540
	ctx.r8.s64 = ctx.r5.s64 + -6540;
	// addi r3,r4,-6560
	ctx.r3.s64 = ctx.r4.s64 + -6560;
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x821C1A6C;
	sub_822E41D0(ctx, base);
	// stw r3,5888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5888, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1A90"))) PPC_WEAK_FUNC(sub_821C1A90);
PPC_FUNC_IMPL(__imp__sub_821C1A90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,36(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1A9C"))) PPC_WEAK_FUNC(sub_821C1A9C);
PPC_FUNC_IMPL(__imp__sub_821C1A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1AA0"))) PPC_WEAK_FUNC(sub_821C1AA0);
PPC_FUNC_IMPL(__imp__sub_821C1AA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1AAC"))) PPC_WEAK_FUNC(sub_821C1AAC);
PPC_FUNC_IMPL(__imp__sub_821C1AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1AB0"))) PPC_WEAK_FUNC(sub_821C1AB0);
PPC_FUNC_IMPL(__imp__sub_821C1AB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1ABC"))) PPC_WEAK_FUNC(sub_821C1ABC);
PPC_FUNC_IMPL(__imp__sub_821C1ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1AC0"))) PPC_WEAK_FUNC(sub_821C1AC0);
PPC_FUNC_IMPL(__imp__sub_821C1AC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1ACC"))) PPC_WEAK_FUNC(sub_821C1ACC);
PPC_FUNC_IMPL(__imp__sub_821C1ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1AD0"))) PPC_WEAK_FUNC(sub_821C1AD0);
PPC_FUNC_IMPL(__imp__sub_821C1AD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1ADC"))) PPC_WEAK_FUNC(sub_821C1ADC);
PPC_FUNC_IMPL(__imp__sub_821C1ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1AE0"))) PPC_WEAK_FUNC(sub_821C1AE0);
PPC_FUNC_IMPL(__imp__sub_821C1AE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1AEC"))) PPC_WEAK_FUNC(sub_821C1AEC);
PPC_FUNC_IMPL(__imp__sub_821C1AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1AF0"))) PPC_WEAK_FUNC(sub_821C1AF0);
PPC_FUNC_IMPL(__imp__sub_821C1AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1AFC"))) PPC_WEAK_FUNC(sub_821C1AFC);
PPC_FUNC_IMPL(__imp__sub_821C1AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1B00"))) PPC_WEAK_FUNC(sub_821C1B00);
PPC_FUNC_IMPL(__imp__sub_821C1B00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1B0C"))) PPC_WEAK_FUNC(sub_821C1B0C);
PPC_FUNC_IMPL(__imp__sub_821C1B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1B10"))) PPC_WEAK_FUNC(sub_821C1B10);
PPC_FUNC_IMPL(__imp__sub_821C1B10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-32648
	ctx.r9.s64 = r11.s64 + -32648;
	// lwzx r11,r10,r9
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821c1b30
	if (!cr6.eq) goto loc_821C1B30;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821C1B30:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_821C1B3C"))) PPC_WEAK_FUNC(sub_821C1B3C);
PPC_FUNC_IMPL(__imp__sub_821C1B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1B40"))) PPC_WEAK_FUNC(sub_821C1B40);
PPC_FUNC_IMPL(__imp__sub_821C1B40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r9,r10,-32648
	ctx.r9.s64 = ctx.r10.s64 + -32648;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821c1b64
	if (!cr6.eq) goto loc_821C1B64;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821C1B64:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_821C1B70"))) PPC_WEAK_FUNC(sub_821C1B70);
PPC_FUNC_IMPL(__imp__sub_821C1B70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r9,r10,-32488
	ctx.r9.s64 = ctx.r10.s64 + -32488;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_821C1B90"))) PPC_WEAK_FUNC(sub_821C1B90);
PPC_FUNC_IMPL(__imp__sub_821C1B90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-32328
	ctx.r9.s64 = r11.s64 + -32328;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_821C1BA8"))) PPC_WEAK_FUNC(sub_821C1BA8);
PPC_FUNC_IMPL(__imp__sub_821C1BA8) {
	PPC_FUNC_PROLOGUE();
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BB0"))) PPC_WEAK_FUNC(sub_821C1BB0);
PPC_FUNC_IMPL(__imp__sub_821C1BB0) {
	PPC_FUNC_PROLOGUE();
	// li r3,1096
	ctx.r3.s64 = 1096;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BB8"))) PPC_WEAK_FUNC(sub_821C1BB8);
PPC_FUNC_IMPL(__imp__sub_821C1BB8) {
	PPC_FUNC_PROLOGUE();
	// li r3,92
	ctx.r3.s64 = 92;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BC0"))) PPC_WEAK_FUNC(sub_821C1BC0);
PPC_FUNC_IMPL(__imp__sub_821C1BC0) {
	PPC_FUNC_PROLOGUE();
	// li r3,240
	ctx.r3.s64 = 240;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BC8"))) PPC_WEAK_FUNC(sub_821C1BC8);
PPC_FUNC_IMPL(__imp__sub_821C1BC8) {
	PPC_FUNC_PROLOGUE();
	// li r3,96
	ctx.r3.s64 = 96;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BD0"))) PPC_WEAK_FUNC(sub_821C1BD0);
PPC_FUNC_IMPL(__imp__sub_821C1BD0) {
	PPC_FUNC_PROLOGUE();
	// li r3,156
	ctx.r3.s64 = 156;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BD8"))) PPC_WEAK_FUNC(sub_821C1BD8);
PPC_FUNC_IMPL(__imp__sub_821C1BD8) {
	PPC_FUNC_PROLOGUE();
	// li r3,72
	ctx.r3.s64 = 72;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BE0"))) PPC_WEAK_FUNC(sub_821C1BE0);
PPC_FUNC_IMPL(__imp__sub_821C1BE0) {
	PPC_FUNC_PROLOGUE();
	// li r3,324
	ctx.r3.s64 = 324;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BE8"))) PPC_WEAK_FUNC(sub_821C1BE8);
PPC_FUNC_IMPL(__imp__sub_821C1BE8) {
	PPC_FUNC_PROLOGUE();
	// li r3,44
	ctx.r3.s64 = 44;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BF0"))) PPC_WEAK_FUNC(sub_821C1BF0);
PPC_FUNC_IMPL(__imp__sub_821C1BF0) {
	PPC_FUNC_PROLOGUE();
	// li r3,40
	ctx.r3.s64 = 40;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1BF8"))) PPC_WEAK_FUNC(sub_821C1BF8);
PPC_FUNC_IMPL(__imp__sub_821C1BF8) {
	PPC_FUNC_PROLOGUE();
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C00"))) PPC_WEAK_FUNC(sub_821C1C00);
PPC_FUNC_IMPL(__imp__sub_821C1C00) {
	PPC_FUNC_PROLOGUE();
	// li r3,828
	ctx.r3.s64 = 828;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C08"))) PPC_WEAK_FUNC(sub_821C1C08);
PPC_FUNC_IMPL(__imp__sub_821C1C08) {
	PPC_FUNC_PROLOGUE();
	// li r3,24
	ctx.r3.s64 = 24;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C10"))) PPC_WEAK_FUNC(sub_821C1C10);
PPC_FUNC_IMPL(__imp__sub_821C1C10) {
	PPC_FUNC_PROLOGUE();
	// li r3,308
	ctx.r3.s64 = 308;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C18"))) PPC_WEAK_FUNC(sub_821C1C18);
PPC_FUNC_IMPL(__imp__sub_821C1C18) {
	PPC_FUNC_PROLOGUE();
	// li r3,2764
	ctx.r3.s64 = 2764;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C20"))) PPC_WEAK_FUNC(sub_821C1C20);
PPC_FUNC_IMPL(__imp__sub_821C1C20) {
	PPC_FUNC_PROLOGUE();
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C28"))) PPC_WEAK_FUNC(sub_821C1C28);
PPC_FUNC_IMPL(__imp__sub_821C1C28) {
	PPC_FUNC_PROLOGUE();
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C30"))) PPC_WEAK_FUNC(sub_821C1C30);
PPC_FUNC_IMPL(__imp__sub_821C1C30) {
	PPC_FUNC_PROLOGUE();
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C38"))) PPC_WEAK_FUNC(sub_821C1C38);
PPC_FUNC_IMPL(__imp__sub_821C1C38) {
	PPC_FUNC_PROLOGUE();
	// li r3,12
	ctx.r3.s64 = 12;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1C40"))) PPC_WEAK_FUNC(sub_821C1C40);
PPC_FUNC_IMPL(__imp__sub_821C1C40) {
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
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// addi r31,r11,6264
	ctx.r31.s64 = ctx.r11.s64 + 6264;
	// lwz r11,6264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c1d00
	if (ctx.cr6.eq) goto loc_821C1D00;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c1c80
	if (ctx.cr6.eq) goto loc_821C1C80;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821C1C80;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821C1C80:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// clrlwi r11,r11,14
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFF;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822a1188
	ctx.lr = 0x821C1C94;
	sub_822A1188(ctx, base);
	// lis r11,-32208
	ctx.r11.s64 = -2110783488;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r6,r31,16
	ctx.r6.s64 = ctx.r31.s64 + 16;
	// addi r7,r11,4520
	ctx.r7.s64 = ctx.r11.s64 + 4520;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82424000
	ctx.lr = 0x821C1CB0;
	sub_82424000(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821c1cd4
	if (ctx.cr6.eq) goto loc_821C1CD4;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addis r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 131072;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// b 0x821c1d00
	goto loc_821C1D00;
loc_821C1CD4:
	// bl 0x82424098
	ctx.lr = 0x821C1CD8;
	sub_82424098(ctx, base);
	// cmplwi cr6,r3,38
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 38, ctx.xer);
	// beq cr6,0x821c1d00
	if (ctx.cr6.eq) goto loc_821C1D00;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-5952
	ctx.r6.s64 = ctx.r11.s64 + -5952;
	// addi r3,r10,-6000
	ctx.r3.s64 = ctx.r10.s64 + -6000;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,212
	ctx.r4.s64 = 212;
	// bl 0x8229a700
	ctx.lr = 0x821C1D00;
	sub_8229A700(ctx, base);
loc_821C1D00:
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

__attribute__((alias("__imp__sub_821C1D18"))) PPC_WEAK_FUNC(sub_821C1D18);
PPC_FUNC_IMPL(__imp__sub_821C1D18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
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
	// lis r11,-32118
	r11.s64 = -2104885248;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r31,r11,6256
	r31.s64 = r11.s64 + 6256;
	// li r3,-1
	ctx.r3.s64 = -1;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// bl 0x824240a0
	ctx.lr = 0x821C1D48;
	sub_824240A0(ctx, base);
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
loc_821C1D4C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821c1d4c
	if (!cr0.eq) goto loc_821C1D4C;
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// addis r11,r11,2
	r11.s64 = r11.s64 + 131072;
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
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

__attribute__((alias("__imp__sub_821C1D88"))) PPC_WEAK_FUNC(sub_821C1D88);
PPC_FUNC_IMPL(__imp__sub_821C1D88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r10,r10,6256
	ctx.r10.s64 = ctx.r10.s64 + 6256;
	// lwz r8,6240(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 6240);
	// lfs f12,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821c1de0
	if (cr6.eq) goto loc_821C1DE0;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,6240(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 6240);
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f0,-16(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// fdivs f0,f9,f8
	f0.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
	// b 0x821c1de4
	goto loc_821C1DE4;
loc_821C1DE0:
	// fmr f0,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f12.f64;
loc_821C1DE4:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fneg f11,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f10,-8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fsel f7,f8,f13,f0
	ctx.f7.f64 = ctx.f8.f64 >= 0.0 ? ctx.f13.f64 : f0.f64;
	// fsel f6,f11,f12,f7
	ctx.f6.f64 = ctx.f11.f64 >= 0.0 ? ctx.f12.f64 : ctx.f7.f64;
	// fmadds f1,f6,f10,f9
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f10.f64 + ctx.f9.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1E0C"))) PPC_WEAK_FUNC(sub_821C1E0C);
PPC_FUNC_IMPL(__imp__sub_821C1E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C1E10"))) PPC_WEAK_FUNC(sub_821C1E10);
PPC_FUNC_IMPL(__imp__sub_821C1E10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C1E18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r29,-1
	ctx.r29.s64 = -1;
	// addi r31,r11,6256
	ctx.r31.s64 = ctx.r11.s64 + 6256;
	// lis r30,2
	ctx.r30.s64 = 131072;
	// stw r3,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r3.u32);
	// stw r4,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r4.u32);
loc_821C1E34:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c1e88
	if (ctx.cr6.eq) goto loc_821C1E88;
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// bl 0x8230ba80
	ctx.lr = 0x821C1E50;
	sub_8230BA80(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// beq cr6,0x821c1e74
	if (ctx.cr6.eq) goto loc_821C1E74;
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x821c1e74
	if (!ctx.cr6.eq) goto loc_821C1E74;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
loc_821C1E74:
	// li r10,512
	ctx.r10.s64 = 512;
	// dcbt r10,r11
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c1ed8
	if (ctx.cr6.eq) goto loc_821C1ED8;
loc_821C1E88:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x824240a0
	ctx.lr = 0x821C1EA0;
	sub_824240A0(ctx, base);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_821C1EA4:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r9
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r9.u32);
	ctx.r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwcx. r11,0,r9
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r9.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r11.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821c1ea4
	if (!ctx.cr0.eq) goto loc_821C1EA4;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// bl 0x821bf390
	ctx.lr = 0x821C1ED0;
	sub_821BF390(ctx, base);
	// bl 0x821c1c40
	ctx.lr = 0x821C1ED4;
	sub_821C1C40(ctx, base);
	// b 0x821c1e34
	goto loc_821C1E34;
loc_821C1ED8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C1EE0"))) PPC_WEAK_FUNC(sub_821C1EE0);
PPC_FUNC_IMPL(__imp__sub_821C1EE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// fsubs f0,f2,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,6248
	ctx.r9.s64 = ctx.r10.s64 + 6248;
	// stw r11,-8(r9)
	PPC_STORE_U32(ctx.r9.u32 + -8, r11.u32);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// stfs f1,-4(r9)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// stfs f0,6248(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 6248, temp.u32);
	// stw r3,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C1F08"))) PPC_WEAK_FUNC(sub_821C1F08);
PPC_FUNC_IMPL(__imp__sub_821C1F08) {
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
	ctx.lr = 0x821C1F10;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-32118
	r25.s64 = -2104885248;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r24,r25,6264
	r24.s64 = r25.s64 + 6264;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r5,100
	ctx.r5.s64 = 100;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// bl 0x825a8b10
	ctx.lr = 0x821C1F44;
	sub_825A8B10(ctx, base);
	// addis r11,r31,4
	r11.s64 = r31.s64 + 262144;
	// stw r30,6264(r25)
	PPC_STORE_U32(r25.u32 + 6264, r30.u32);
	// stw r29,4(r24)
	PPC_STORE_U32(r24.u32 + 4, r29.u32);
	// stw r28,8(r24)
	PPC_STORE_U32(r24.u32 + 8, r28.u32);
	// stw r27,92(r24)
	PPC_STORE_U32(r24.u32 + 92, r27.u32);
	// stw r26,96(r24)
	PPC_STORE_U32(r24.u32 + 96, r26.u32);
	// stw r31,84(r24)
	PPC_STORE_U32(r24.u32 + 84, r31.u32);
	// stw r11,88(r24)
	PPC_STORE_U32(r24.u32 + 88, r11.u32);
	// stw r31,36(r24)
	PPC_STORE_U32(r24.u32 + 36, r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_821C1F70"))) PPC_WEAK_FUNC(sub_821C1F70);
PPC_FUNC_IMPL(__imp__sub_821C1F70) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x821C1F78;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// addi r31,r11,6256
	r31.s64 = r11.s64 + 6256;
	// lwz r11,92(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2004
	if (cr6.eq) goto loc_821C2004;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821c1ff0
	if (cr6.eq) goto loc_821C1FF0;
	// li r29,-1
	r29.s64 = -1;
	// lis r30,2
	r30.s64 = 131072;
loc_821C1FA4:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824240a0
	ctx.lr = 0x821C1FB8;
	sub_824240A0(ctx, base);
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
loc_821C1FBC:
	// mfmsr r10
	ctx.r10.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r11,0,r9
	reserved.u32 = *(uint32_t*)(base + ctx.r9.u32);
	r11.u64 = __builtin_bswap32(reserved.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwcx. r11,0,r9
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r9.u32), reserved.s32, __builtin_bswap32(r11.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r10,1
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821c1fbc
	if (!cr0.eq) goto loc_821C1FBC;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// bne cr6,0x821c1fa4
	if (!cr6.eq) goto loc_821C1FA4;
loc_821C1FF0:
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// addi r3,r11,36
	ctx.r3.s64 = r11.s64 + 36;
	// bl 0x8230b898
	ctx.lr = 0x821C1FFC;
	sub_8230B898(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// bl 0x824240e0
	ctx.lr = 0x821C2004;
	sub_824240E0(ctx, base);
loc_821C2004:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821C200C"))) PPC_WEAK_FUNC(sub_821C200C);
PPC_FUNC_IMPL(__imp__sub_821C200C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2010"))) PPC_WEAK_FUNC(sub_821C2010);
PPC_FUNC_IMPL(__imp__sub_821C2010) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C2018;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x821c1c40
	ctx.lr = 0x821C2020;
	sub_821C1C40(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r31,r11,6216
	ctx.r31.s64 = ctx.r11.s64 + 6216;
	// addi r30,r10,-6000
	ctx.r30.s64 = ctx.r10.s64 + -6000;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821c2058
	if (!ctx.cr6.eq) goto loc_821C2058;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r6,r11,-5772
	ctx.r6.s64 = ctx.r11.s64 + -5772;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,370
	ctx.r4.s64 = 370;
	// bl 0x8229a700
	ctx.lr = 0x821C2058;
	sub_8229A700(ctx, base);
loc_821C2058:
	// bl 0x821c1d18
	ctx.lr = 0x821C205C;
	sub_821C1D18(ctx, base);
	// bl 0x821c1c40
	ctx.lr = 0x821C2060;
	sub_821C1C40(ctx, base);
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r9,7
	ctx.r9.s64 = 7;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_821C2070:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x821c2070
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821C2070;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// addi r10,r10,-28
	ctx.r10.s64 = ctx.r10.s64 + -28;
	// cmplwi cr6,r9,470
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 470, ctx.xer);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// beq cr6,0x821c20f4
	if (ctx.cr6.eq) goto loc_821C20F4;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821c20b4
	if (!ctx.cr6.eq) goto loc_821C20B4;
	// bl 0x8257b238
	ctx.lr = 0x821C20B4;
	sub_8257B238(ctx, base);
loc_821C20B4:
	// bl 0x821c1f70
	ctx.lr = 0x821C20B8;
	sub_821C1F70(ctx, base);
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r8,470
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 470, ctx.xer);
	// li r9,470
	ctx.r9.s64 = 470;
	// li r5,1
	ctx.r5.s64 = 1;
	// bge cr6,0x821c20e4
	if (!ctx.cr6.lt) goto loc_821C20E4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,389
	ctx.r4.s64 = 389;
	// addi r6,r11,-5824
	ctx.r6.s64 = ctx.r11.s64 + -5824;
	// b 0x821c20f0
	goto loc_821C20F0;
loc_821C20E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,391
	ctx.r4.s64 = 391;
	// addi r6,r11,-5896
	ctx.r6.s64 = ctx.r11.s64 + -5896;
loc_821C20F0:
	// bl 0x8229a700
	ctx.lr = 0x821C20F4;
	sub_8229A700(ctx, base);
loc_821C20F4:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821c214c
	if (ctx.cr6.eq) goto loc_821C214C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// bl 0x82424128
	ctx.lr = 0x821C210C;
	sub_82424128(ctx, base);
	// lis r11,16
	ctx.r11.s64 = 1048576;
	// cmpw cr6,r3,r11
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821c214c
	if (ctx.cr6.lt) goto loc_821C214C;
	// addis r9,r3,2
	ctx.r9.s64 = ctx.r3.s64 + 131072;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// srawi r7,r9,17
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1FFFF) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 17;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,6256(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6256);
	// addze r4,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r4.s64 = temp.s64;
	// li r11,1
	ctx.r11.s64 = 1;
	// subf r3,r5,r4
	ctx.r3.s64 = ctx.r4.s64 - ctx.r5.s64;
	// stw r11,16748(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16748, ctx.r11.u32);
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// stw r6,6256(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6256, ctx.r6.u32);
loc_821C214C:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r6,144(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lwz r5,56(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r4,52(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// bl 0x821d04f0
	ctx.lr = 0x821C2160;
	sub_821D04F0(ctx, base);
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// bl 0x821d4108
	ctx.lr = 0x821C2168;
	sub_821D4108(ctx, base);
	// addi r11,r31,48
	ctx.r11.s64 = ctx.r31.s64 + 48;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r4,r10,-5908
	ctx.r4.s64 = ctx.r10.s64 + -5908;
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// bl 0x8230ba70
	ctx.lr = 0x821C2180;
	sub_8230BA70(ctx, base);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// stw r31,7012(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7012, ctx.r31.u32);
	// bl 0x821c1e10
	ctx.lr = 0x821C2194;
	sub_821C1E10(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C219C;
	sub_821D4168(ctx, base);
	// lwz r11,7012(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7012);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7604(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7604, ctx.r11.u32);
	// bl 0x821c24f8
	ctx.lr = 0x821C21B0;
	sub_821C24F8(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C21B4;
	sub_821D41F8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C21BC;
	sub_821D4168(ctx, base);
	// lwz r11,7012(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7012);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821c221c
	if (ctx.cr6.eq) goto loc_821C221C;
	// bl 0x821c81e8
	ctx.lr = 0x821C21D0;
	sub_821C81E8(ctx, base);
	// lwz r11,7012(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7012);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// stw r3,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7012(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7012);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,6764(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6764, ctx.r4.u32);
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r5,r28,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821C21F8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// lwz r30,6764(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6764);
	// ble cr6,0x821c221c
	if (!ctx.cr6.gt) goto loc_821C221C;
loc_821C2204:
	// stw r30,6764(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6764, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d04a0
	ctx.lr = 0x821C2210;
	sub_821D04A0(ctx, base);
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// bne 0x821c2204
	if (!ctx.cr0.eq) goto loc_821C2204;
loc_821C221C:
	// bl 0x821d41f8
	ctx.lr = 0x821C2220;
	sub_821D41F8(ctx, base);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lwz r5,52(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// li r3,10
	ctx.r3.s64 = 10;
	// addi r4,r9,-5928
	ctx.r4.s64 = ctx.r9.s64 + -5928;
	// lwz r11,6232(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6232);
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// stw r8,6232(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6232, ctx.r8.u32);
	// bl 0x8229a258
	ctx.lr = 0x821C2244;
	sub_8229A258(ctx, base);
	// bl 0x821c1f70
	ctx.lr = 0x821C2248;
	sub_821C1F70(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C2250"))) PPC_WEAK_FUNC(sub_821C2250);
PPC_FUNC_IMPL(__imp__sub_821C2250) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C2258;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r4,7864(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7864);
	// bl 0x821d42e8
	ctx.lr = 0x821C2270;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7864(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7864);
	// ble cr6,0x821c22a4
	if (!ctx.cr6.gt) goto loc_821C22A4;
loc_821C227C:
	// stw r31,7864(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7864, ctx.r31.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C2290;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C2298;
	sub_821D4488(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// bne 0x821c227c
	if (!ctx.cr0.eq) goto loc_821C227C;
loc_821C22A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C22AC"))) PPC_WEAK_FUNC(sub_821C22AC);
PPC_FUNC_IMPL(__imp__sub_821C22AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C22B0"))) PPC_WEAK_FUNC(sub_821C22B0);
PPC_FUNC_IMPL(__imp__sub_821C22B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C22B8;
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
	// lwz r4,6928(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6928);
	// bl 0x821d42e8
	ctx.lr = 0x821C22D0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,6928(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6928);
	// ble cr6,0x821c2340
	if (!ctx.cr6.gt) goto loc_821C2340;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C22E0:
	// stw r29,6928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6928, ctx.r29.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C22F4;
	sub_821D42E8(ctx, base);
	// lwz r3,6928(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6928);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2334
	if (ctx.cr6.eq) goto loc_821C2334;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c2330
	if (!ctx.cr6.eq) goto loc_821C2330;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C2314;
	sub_821D4278(ctx, base);
	// lwz r11,6928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6928);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,6928(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6928);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6448, ctx.r11.u32);
	// bl 0x821d4428
	ctx.lr = 0x821C232C;
	sub_821D4428(ctx, base);
	// b 0x821c2334
	goto loc_821C2334;
loc_821C2330:
	// bl 0x821d4388
	ctx.lr = 0x821C2334;
	sub_821D4388(ctx, base);
loc_821C2334:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821c22e0
	if (!ctx.cr0.eq) goto loc_821C22E0;
loc_821C2340:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C2348"))) PPC_WEAK_FUNC(sub_821C2348);
PPC_FUNC_IMPL(__imp__sub_821C2348) {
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
	// lwz r4,7768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// bl 0x821d42e8
	ctx.lr = 0x821C2368;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c23bc
	if (ctx.cr6.eq) goto loc_821C23BC;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c23b8
	if (!ctx.cr6.eq) goto loc_821C23B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C2388;
	sub_821D4278(ctx, base);
	// lwz r11,7768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,6448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6448, ctx.r11.u32);
	// bl 0x821d43b0
	ctx.lr = 0x821C23A4;
	sub_821D43B0(ctx, base);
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
loc_821C23B8:
	// bl 0x821d4388
	ctx.lr = 0x821C23BC;
	sub_821D4388(ctx, base);
loc_821C23BC:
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

__attribute__((alias("__imp__sub_821C23D0"))) PPC_WEAK_FUNC(sub_821C23D0);
PPC_FUNC_IMPL(__imp__sub_821C23D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C23D8;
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
	// lwz r4,7768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// bl 0x821d42e8
	ctx.lr = 0x821C23F0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,7768(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// ble cr6,0x821c2460
	if (!ctx.cr6.gt) goto loc_821C2460;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C2400:
	// stw r29,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r29.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C2414;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2454
	if (ctx.cr6.eq) goto loc_821C2454;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c2450
	if (!ctx.cr6.eq) goto loc_821C2450;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C2434;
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
	ctx.lr = 0x821C244C;
	sub_821D43B0(ctx, base);
	// b 0x821c2454
	goto loc_821C2454;
loc_821C2450:
	// bl 0x821d4388
	ctx.lr = 0x821C2454;
	sub_821D4388(ctx, base);
loc_821C2454:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821c2400
	if (!ctx.cr0.eq) goto loc_821C2400;
loc_821C2460:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C2468"))) PPC_WEAK_FUNC(sub_821C2468);
PPC_FUNC_IMPL(__imp__sub_821C2468) {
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
	// lwz r4,7544(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7544);
	// bl 0x821d42e8
	ctx.lr = 0x821C2488;
	sub_821D42E8(ctx, base);
	// lwz r3,7544(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7544);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c24e0
	if (ctx.cr6.eq) goto loc_821C24E0;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c24dc
	if (!ctx.cr6.eq) goto loc_821C24DC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C24A8;
	sub_821D4278(ctx, base);
	// lwz r11,7544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7544);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7544(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7544);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C24C8;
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
loc_821C24DC:
	// bl 0x821d4388
	ctx.lr = 0x821C24E0;
	sub_821D4388(ctx, base);
loc_821C24E0:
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

__attribute__((alias("__imp__sub_821C24F4"))) PPC_WEAK_FUNC(sub_821C24F4);
PPC_FUNC_IMPL(__imp__sub_821C24F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C24F8"))) PPC_WEAK_FUNC(sub_821C24F8);
PPC_FUNC_IMPL(__imp__sub_821C24F8) {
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
	// lwz r4,7604(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7604);
	// bl 0x821d42e8
	ctx.lr = 0x821C2518;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C2520;
	sub_821D4168(ctx, base);
	// lwz r11,7604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7604);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2560
	if (ctx.cr6.eq) goto loc_821C2560;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2538;
	sub_821D4278(ctx, base);
	// lwz r11,7604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7604);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7604(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7604);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,6928(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6928, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821c22b0
	ctx.lr = 0x821C2560;
	sub_821C22B0(ctx, base);
loc_821C2560:
	// bl 0x821d41f8
	ctx.lr = 0x821C2564;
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

__attribute__((alias("__imp__sub_821C2578"))) PPC_WEAK_FUNC(sub_821C2578);
PPC_FUNC_IMPL(__imp__sub_821C2578) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,7924(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7924);
	// lhz r11,18(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18);
	// cmplwi cr6,r11,256
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 256, ctx.xer);
	// lwz r11,6760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6760);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bge cr6,0x821c25e0
	if (!ctx.cr6.lt) goto loc_821C25E0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c261c
	if (ctx.cr6.eq) goto loc_821C261C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C25BC;
	sub_821D4278(ctx, base);
	// lwz r11,6760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6760);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6760);
	// lwz r10,7924(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7924);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6916(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6916, ctx.r4.u32);
	// lwz r5,40(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// b 0x821c2614
	goto loc_821C2614;
loc_821C25E0:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c261c
	if (ctx.cr6.eq) goto loc_821C261C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C25F0;
	sub_821D4278(ctx, base);
	// lwz r11,6760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6760);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6760);
	// lwz r10,7924(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7924);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6624(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6624, ctx.r4.u32);
	// lwz r8,40(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
loc_821C2614:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C261C;
	sub_821D42E8(ctx, base);
loc_821C261C:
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

__attribute__((alias("__imp__sub_821C2634"))) PPC_WEAK_FUNC(sub_821C2634);
PPC_FUNC_IMPL(__imp__sub_821C2634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2638"))) PPC_WEAK_FUNC(sub_821C2638);
PPC_FUNC_IMPL(__imp__sub_821C2638) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7924(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7924);
	// lwz r4,7608(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7608);
	// lhz r10,18(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18);
	// cmplwi cr6,r10,256
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 256, ctx.xer);
	// bge cr6,0x821c2690
	if (!ctx.cr6.lt) goto loc_821C2690;
	// bl 0x821d42e8
	ctx.lr = 0x821C2670;
	sub_821D42E8(ctx, base);
	// lwz r4,7608(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7608);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r4,6916(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6916, ctx.r4.u32);
	// lwz r11,6428(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6428);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x821c26b4
	goto loc_821C26B4;
loc_821C2690:
	// bl 0x821d42e8
	ctx.lr = 0x821C2694;
	sub_821D42E8(ctx, base);
	// lwz r4,7608(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7608);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r4,6824(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6824, ctx.r4.u32);
	// lwz r11,6428(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6428);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
loc_821C26B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C26BC;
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
}

__attribute__((alias("__imp__sub_821C26D0"))) PPC_WEAK_FUNC(sub_821C26D0);
PPC_FUNC_IMPL(__imp__sub_821C26D0) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,7176(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7176);
	// bl 0x821d42e8
	ctx.lr = 0x821C26F4;
	sub_821D42E8(ctx, base);
	// lwz r11,7176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7176);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7608(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7608, ctx.r11.u32);
	// bl 0x821c2638
	ctx.lr = 0x821C270C;
	sub_821C2638(ctx, base);
	// lwz r11,7176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7176);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c2764
	if (ctx.cr6.eq) goto loc_821C2764;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2724;
	sub_821D4278(ctx, base);
	// lwz r11,7176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7176);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7176);
	// lwz r10,6428(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6428);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6584(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6584, ctx.r4.u32);
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x821c2758
	if (!ctx.cr6.eq) goto loc_821C2758;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821C2758:
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C2764;
	sub_821D42E8(ctx, base);
loc_821C2764:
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

__attribute__((alias("__imp__sub_821C2778"))) PPC_WEAK_FUNC(sub_821C2778);
PPC_FUNC_IMPL(__imp__sub_821C2778) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,6428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6428);
	// bl 0x821d42e8
	ctx.lr = 0x821C279C;
	sub_821D42E8(ctx, base);
	// lwz r11,6428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6428);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r4,7320(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7320, ctx.r4.u32);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c27dc
	if (ctx.cr6.eq) goto loc_821C27DC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r4,7176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 7176, ctx.r4.u32);
	// bl 0x821c26d0
	ctx.lr = 0x821C27C8;
	sub_821C26D0(ctx, base);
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
loc_821C27DC:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r4,6584(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6584, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C27EC;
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
}

__attribute__((alias("__imp__sub_821C2800"))) PPC_WEAK_FUNC(sub_821C2800);
PPC_FUNC_IMPL(__imp__sub_821C2800) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7924(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7924);
	// lwz r4,7484(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7484);
	// lhz r10,18(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18);
	// cmplwi cr6,r10,256
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 256, ctx.xer);
	// bge cr6,0x821c2858
	if (!ctx.cr6.lt) goto loc_821C2858;
	// bl 0x821d42e8
	ctx.lr = 0x821C2838;
	sub_821D42E8(ctx, base);
	// lwz r4,7484(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7484);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r4,6916(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6916, ctx.r4.u32);
	// lwz r11,6612(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6612);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x821c287c
	goto loc_821C287C;
loc_821C2858:
	// bl 0x821d42e8
	ctx.lr = 0x821C285C;
	sub_821D42E8(ctx, base);
	// lwz r4,7484(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7484);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r4,6824(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6824, ctx.r4.u32);
	// lwz r11,6612(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6612);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
loc_821C287C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C2884;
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
}

__attribute__((alias("__imp__sub_821C2898"))) PPC_WEAK_FUNC(sub_821C2898);
PPC_FUNC_IMPL(__imp__sub_821C2898) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,6612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6612);
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,7688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7688);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x821c2918
	if (ctx.cr6.eq) goto loc_821C2918;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c296c
	if (ctx.cr6.eq) goto loc_821C296C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C28DC;
	sub_821D4278(ctx, base);
	// lwz r11,7688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7688);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7688);
	// lwz r10,6612(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6612);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7904(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7904, ctx.r4.u32);
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x821c290c
	if (!ctx.cr6.eq) goto loc_821C290C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821C290C:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x821c2964
	goto loc_821C2964;
loc_821C2918:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c296c
	if (ctx.cr6.eq) goto loc_821C296C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2928;
	sub_821D4278(ctx, base);
	// lwz r11,7688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7688);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7688);
	// lwz r10,6612(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6612);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6940(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6940, ctx.r4.u32);
	// lhz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x821c2958
	if (!ctx.cr6.eq) goto loc_821C2958;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821C2958:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_821C2964:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C296C;
	sub_821D42E8(ctx, base);
loc_821C296C:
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

__attribute__((alias("__imp__sub_821C2984"))) PPC_WEAK_FUNC(sub_821C2984);
PPC_FUNC_IMPL(__imp__sub_821C2984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2988"))) PPC_WEAK_FUNC(sub_821C2988);
PPC_FUNC_IMPL(__imp__sub_821C2988) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,7164(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7164);
	// bl 0x821d42e8
	ctx.lr = 0x821C29AC;
	sub_821D42E8(ctx, base);
	// lwz r11,7164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7164);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// stw r11,7484(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7484, ctx.r11.u32);
	// bl 0x821c2800
	ctx.lr = 0x821C29C4;
	sub_821C2800(ctx, base);
	// lwz r11,7164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7164);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7688(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7688, ctx.r11.u32);
	// bl 0x821c2898
	ctx.lr = 0x821C29DC;
	sub_821C2898(ctx, base);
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

__attribute__((alias("__imp__sub_821C29F0"))) PPC_WEAK_FUNC(sub_821C29F0);
PPC_FUNC_IMPL(__imp__sub_821C29F0) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,6612(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6612);
	// bl 0x821d42e8
	ctx.lr = 0x821C2A14;
	sub_821D42E8(ctx, base);
	// lwz r11,6612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6612);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r4,6696(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6696, ctx.r4.u32);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c2a54
	if (ctx.cr6.eq) goto loc_821C2A54;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r4,7164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 7164, ctx.r4.u32);
	// bl 0x821c2988
	ctx.lr = 0x821C2A40;
	sub_821C2988(ctx, base);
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
loc_821C2A54:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r4,7096(r11)
	PPC_STORE_U32(ctx.r11.u32 + 7096, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C2A64;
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
}

__attribute__((alias("__imp__sub_821C2A78"))) PPC_WEAK_FUNC(sub_821C2A78);
PPC_FUNC_IMPL(__imp__sub_821C2A78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C2A80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,7328(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7328);
	// bl 0x821d42e8
	ctx.lr = 0x821C2A98;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7328(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7328);
	// ble cr6,0x821c2ae4
	if (!ctx.cr6.gt) goto loc_821C2AE4;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C2AA8:
	// stw r31,7328(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7328, ctx.r31.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C2ABC;
	sub_821D42E8(ctx, base);
	// lwz r4,7328(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7328);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C2AD0;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C2AD8;
	sub_821D4488(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x821c2aa8
	if (!ctx.cr0.eq) goto loc_821C2AA8;
loc_821C2AE4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C2AEC"))) PPC_WEAK_FUNC(sub_821C2AEC);
PPC_FUNC_IMPL(__imp__sub_821C2AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2AF0"))) PPC_WEAK_FUNC(sub_821C2AF0);
PPC_FUNC_IMPL(__imp__sub_821C2AF0) {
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
	ctx.lr = 0x821C2AF8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7328(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7328);
	// ble cr6,0x821c2b30
	if (!cr6.gt) goto loc_821C2B30;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C2B14:
	// stw r31,7328(r29)
	PPC_STORE_U32(r29.u32 + 7328, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,7864(r28)
	PPC_STORE_U32(r28.u32 + 7864, r31.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C2B24;
	sub_821D44A8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// bne 0x821c2b14
	if (!cr0.eq) goto loc_821C2B14;
loc_821C2B30:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C2B38"))) PPC_WEAK_FUNC(sub_821C2B38);
PPC_FUNC_IMPL(__imp__sub_821C2B38) {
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
	ctx.lr = 0x821C2B40;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lwz r11,7924(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 7924);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 52);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c2b8c
	if (cr6.eq) goto loc_821C2B8C;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,7864(r29)
	PPC_STORE_U32(r29.u32 + 7864, r31.u32);
	// lbz r30,31(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 31);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821c2b8c
	if (!cr6.gt) goto loc_821C2B8C;
loc_821C2B70:
	// stw r31,7864(r29)
	PPC_STORE_U32(r29.u32 + 7864, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821d44a8
	ctx.lr = 0x821C2B7C;
	sub_821D44A8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// bne 0x821c2b70
	if (!cr0.eq) goto loc_821C2B70;
	// lwz r11,7924(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 7924);
loc_821C2B8C:
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c2bac
	if (cr6.eq) goto loc_821C2BAC;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7328(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7328, ctx.r10.u32);
	// lbz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 32);
	// bl 0x821c2af0
	ctx.lr = 0x821C2BAC;
	sub_821C2AF0(ctx, base);
loc_821C2BAC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C2BB4"))) PPC_WEAK_FUNC(sub_821C2BB4);
PPC_FUNC_IMPL(__imp__sub_821C2BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2BB8"))) PPC_WEAK_FUNC(sub_821C2BB8);
PPC_FUNC_IMPL(__imp__sub_821C2BB8) {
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
	// lwz r11,7140(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7140);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c2bec
	if (cr6.eq) goto loc_821C2BEC;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7924(r11)
	PPC_STORE_U32(r11.u32 + 7924, ctx.r3.u32);
	// bl 0x821d2700
	ctx.lr = 0x821C2BE8;
	sub_821D2700(ctx, base);
	// bl 0x821c2b38
	ctx.lr = 0x821C2BEC;
	sub_821C2B38(ctx, base);
loc_821C2BEC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C2BFC"))) PPC_WEAK_FUNC(sub_821C2BFC);
PPC_FUNC_IMPL(__imp__sub_821C2BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2C00"))) PPC_WEAK_FUNC(sub_821C2C00);
PPC_FUNC_IMPL(__imp__sub_821C2C00) {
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
	// li r5,88
	ctx.r5.s64 = 88;
	// lwz r4,7860(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// bl 0x821d42e8
	ctx.lr = 0x821C2C20;
	sub_821D42E8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4168
	ctx.lr = 0x821C2C28;
	sub_821D4168(ctx, base);
	// lwz r11,7860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2c64
	if (ctx.cr6.eq) goto loc_821C2C64;
	// li r3,2047
	ctx.r3.s64 = 2047;
	// bl 0x821d4278
	ctx.lr = 0x821C2C40;
	sub_821D4278(ctx, base);
	// lwz r11,7860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7852(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7852, ctx.r4.u32);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821d42e8
	ctx.lr = 0x821C2C64;
	sub_821D42E8(ctx, base);
loc_821C2C64:
	// bl 0x821d41f8
	ctx.lr = 0x821C2C68;
	sub_821D41F8(ctx, base);
	// lwz r11,7860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2ca4
	if (ctx.cr6.eq) goto loc_821C2CA4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C2C80;
	sub_821D4278(ctx, base);
	// lwz r11,7860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7860);
	// lwz r4,84(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// stw r4,7036(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7036, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C2CA4;
	sub_821D42E8(ctx, base);
loc_821C2CA4:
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

__attribute__((alias("__imp__sub_821C2CB8"))) PPC_WEAK_FUNC(sub_821C2CB8);
PPC_FUNC_IMPL(__imp__sub_821C2CB8) {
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
	// lwz r4,7572(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7572);
	// bl 0x821d42e8
	ctx.lr = 0x821C2CD8;
	sub_821D42E8(ctx, base);
	// lwz r11,7572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7572);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c2d1c
	if (ctx.cr6.eq) goto loc_821C2D1C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2CF0;
	sub_821D4278(ctx, base);
	// lwz r11,7572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7572);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7572);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7260(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7260, ctx.r4.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C2D1C;
	sub_821D42E8(ctx, base);
loc_821C2D1C:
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

__attribute__((alias("__imp__sub_821C2D30"))) PPC_WEAK_FUNC(sub_821C2D30);
PPC_FUNC_IMPL(__imp__sub_821C2D30) {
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
	// li r5,156
	ctx.r5.s64 = 156;
	// lwz r4,6388(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6388);
	// bl 0x821d42e8
	ctx.lr = 0x821C2D50;
	sub_821D42E8(ctx, base);
	// lwz r11,6388(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6388);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7860(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7860, ctx.r11.u32);
	// bl 0x821c2c00
	ctx.lr = 0x821C2D64;
	sub_821C2C00(ctx, base);
	// lwz r11,6388(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6388);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 + 148;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7572(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7572, ctx.r11.u32);
	// bl 0x821c2cb8
	ctx.lr = 0x821C2D7C;
	sub_821C2CB8(ctx, base);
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

__attribute__((alias("__imp__sub_821C2D90"))) PPC_WEAK_FUNC(sub_821C2D90);
PPC_FUNC_IMPL(__imp__sub_821C2D90) {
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
	// lwz r4,7224(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7224);
	// bl 0x821d42e8
	ctx.lr = 0x821C2DB0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C2DB8;
	sub_821D4168(ctx, base);
	// lwz r11,7224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7224);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c2df8
	if (ctx.cr6.eq) goto loc_821C2DF8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2DD0;
	sub_821D4278(ctx, base);
	// lwz r11,7224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7224);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,1352
	ctx.r5.s64 = 1352;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7224);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6740(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6740, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C2DF4;
	sub_821D42E8(ctx, base);
	// lwz r11,7224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7224);
loc_821C2DF8:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C2E0C;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C2E10;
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

__attribute__((alias("__imp__sub_821C2E24"))) PPC_WEAK_FUNC(sub_821C2E24);
PPC_FUNC_IMPL(__imp__sub_821C2E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2E28"))) PPC_WEAK_FUNC(sub_821C2E28);
PPC_FUNC_IMPL(__imp__sub_821C2E28) {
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
	// lwz r4,7516(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7516);
	// bl 0x821d42e8
	ctx.lr = 0x821C2E4C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C2E54;
	sub_821D4168(ctx, base);
	// lwz r3,7516(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7516);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c2ed8
	if (ctx.cr6.eq) goto loc_821C2ED8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c2e7c
	if (ctx.cr6.eq) goto loc_821C2E7C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c2e7c
	if (ctx.cr6.eq) goto loc_821C2E7C;
	// bl 0x821d4360
	ctx.lr = 0x821C2E78;
	sub_821D4360(ctx, base);
	// b 0x821c2ed8
	goto loc_821C2ED8;
loc_821C2E7C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2E84;
	sub_821D4278(ctx, base);
	// lwz r11,7516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7516);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7516);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7224(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7224, ctx.r11.u32);
	// bne cr6,0x821c2eb0
	if (!ctx.cr6.eq) goto loc_821C2EB0;
	// bl 0x821d42a8
	ctx.lr = 0x821C2EA8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c2eb4
	goto loc_821C2EB4;
loc_821C2EB0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C2EB4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c2d90
	ctx.lr = 0x821C2EBC;
	sub_821C2D90(ctx, base);
	// lwz r3,7516(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7516);
	// bl 0x821d2f30
	ctx.lr = 0x821C2EC4;
	sub_821D2F30(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c2ed8
	if (ctx.cr6.eq) goto loc_821C2ED8;
	// lwz r11,7516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7516);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C2ED8:
	// bl 0x821d41f8
	ctx.lr = 0x821C2EDC;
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

__attribute__((alias("__imp__sub_821C2EF4"))) PPC_WEAK_FUNC(sub_821C2EF4);
PPC_FUNC_IMPL(__imp__sub_821C2EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2EF8"))) PPC_WEAK_FUNC(sub_821C2EF8);
PPC_FUNC_IMPL(__imp__sub_821C2EF8) {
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
	// lwz r4,6876(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6876);
	// bl 0x821d42e8
	ctx.lr = 0x821C2F18;
	sub_821D42E8(ctx, base);
	// lwz r11,6876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6876);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C2F2C;
	sub_821C2348(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4168
	ctx.lr = 0x821C2F34;
	sub_821D4168(ctx, base);
	// lwz r11,6876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6876);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c2f74
	if (ctx.cr6.eq) goto loc_821C2F74;
	// li r3,2047
	ctx.r3.s64 = 2047;
	// bl 0x821d4278
	ctx.lr = 0x821C2F4C;
	sub_821D4278(ctx, base);
	// lwz r11,6876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6876);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,6876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6876);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7832(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7832, ctx.r4.u32);
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821d42e8
	ctx.lr = 0x821C2F74;
	sub_821D42E8(ctx, base);
loc_821C2F74:
	// bl 0x821d41f8
	ctx.lr = 0x821C2F78;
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

__attribute__((alias("__imp__sub_821C2F8C"))) PPC_WEAK_FUNC(sub_821C2F8C);
PPC_FUNC_IMPL(__imp__sub_821C2F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C2F90"))) PPC_WEAK_FUNC(sub_821C2F90);
PPC_FUNC_IMPL(__imp__sub_821C2F90) {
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
	// lwz r4,7016(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7016);
	// bl 0x821d42e8
	ctx.lr = 0x821C2FB0;
	sub_821D42E8(ctx, base);
	// lwz r3,7016(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7016);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3008
	if (ctx.cr6.eq) goto loc_821C3008;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3004
	if (!ctx.cr6.eq) goto loc_821C3004;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C2FD0;
	sub_821D4278(ctx, base);
	// lwz r11,7016(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7016);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7016(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7016);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6876(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6876, ctx.r11.u32);
	// bl 0x821c2ef8
	ctx.lr = 0x821C2FF0;
	sub_821C2EF8(ctx, base);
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
loc_821C3004:
	// bl 0x821d4388
	ctx.lr = 0x821C3008;
	sub_821D4388(ctx, base);
loc_821C3008:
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

__attribute__((alias("__imp__sub_821C301C"))) PPC_WEAK_FUNC(sub_821C301C);
PPC_FUNC_IMPL(__imp__sub_821C301C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3020"))) PPC_WEAK_FUNC(sub_821C3020);
PPC_FUNC_IMPL(__imp__sub_821C3020) {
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
	// lwz r11,7064(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7064);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r10,3
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 3, ctx.xer);
	// bne cr6,0x821c306c
	if (!ctx.cr6.eq) goto loc_821C306C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,7084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7084);
	// stw r11,7016(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7016, ctx.r11.u32);
	// bl 0x821c2f90
	ctx.lr = 0x821C3058;
	sub_821C2F90(ctx, base);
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
loc_821C306C:
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,7084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7084);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c30a8
	if (ctx.cr6.eq) goto loc_821C30A8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3088;
	sub_821D4278(ctx, base);
	// lwz r11,7084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7084);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7084);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6388(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6388, ctx.r11.u32);
	// bl 0x821c2d30
	ctx.lr = 0x821C30A8;
	sub_821C2D30(ctx, base);
loc_821C30A8:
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

__attribute__((alias("__imp__sub_821C30BC"))) PPC_WEAK_FUNC(sub_821C30BC);
PPC_FUNC_IMPL(__imp__sub_821C30BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C30C0"))) PPC_WEAK_FUNC(sub_821C30C0);
PPC_FUNC_IMPL(__imp__sub_821C30C0) {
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
	// li r5,20
	ctx.r5.s64 = 20;
	// lwz r4,7064(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7064);
	// bl 0x821d42e8
	ctx.lr = 0x821C30E4;
	sub_821D42E8(ctx, base);
	// lwz r11,7064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7064);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C30F8;
	sub_821C2348(ctx, base);
	// lwz r11,7064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7064);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C310C;
	sub_821C2348(ctx, base);
	// lwz r11,7064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7064);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7084(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7084, ctx.r11.u32);
	// bl 0x821c3020
	ctx.lr = 0x821C3124;
	sub_821C3020(ctx, base);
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

__attribute__((alias("__imp__sub_821C313C"))) PPC_WEAK_FUNC(sub_821C313C);
PPC_FUNC_IMPL(__imp__sub_821C313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3140"))) PPC_WEAK_FUNC(sub_821C3140);
PPC_FUNC_IMPL(__imp__sub_821C3140) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C3148;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7448(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7448);
	// bl 0x821d42e8
	ctx.lr = 0x821C315C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C3164;
	sub_821D4168(ctx, base);
	// lwz r3,7448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7448);
	// lwz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821c3218
	if (ctx.cr6.eq) goto loc_821C3218;
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// beq cr6,0x821c3194
	if (ctx.cr6.eq) goto loc_821C3194;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// beq cr6,0x821c3194
	if (ctx.cr6.eq) goto loc_821C3194;
	// bl 0x821d4360
	ctx.lr = 0x821C3188;
	sub_821D4360(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C318C;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821C3194:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C319C;
	sub_821D4278(ctx, base);
	// lwz r11,7448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7448);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7448);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6704(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6704, ctx.r4.u32);
	// bne cr6,0x821c31cc
	if (!ctx.cr6.eq) goto loc_821C31CC;
	// bl 0x821d42a8
	ctx.lr = 0x821C31C0;
	sub_821D42A8(ctx, base);
	// lwz r4,6704(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6704);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x821c31d0
	goto loc_821C31D0;
loc_821C31CC:
	// li r29,0
	ctx.r29.s64 = 0;
loc_821C31D0:
	// li r5,72
	ctx.r5.s64 = 72;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C31DC;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C31E4;
	sub_821D4168(ctx, base);
	// lwz r11,6704(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6704);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C31F8;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C31FC;
	sub_821D41F8(ctx, base);
	// lwz r3,7448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7448);
	// bl 0x821d29b0
	ctx.lr = 0x821C3204;
	sub_821D29B0(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821c3218
	if (ctx.cr6.eq) goto loc_821C3218;
	// lwz r11,7448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7448);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_821C3218:
	// bl 0x821d41f8
	ctx.lr = 0x821C321C;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C3224"))) PPC_WEAK_FUNC(sub_821C3224);
PPC_FUNC_IMPL(__imp__sub_821C3224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3228"))) PPC_WEAK_FUNC(sub_821C3228);
PPC_FUNC_IMPL(__imp__sub_821C3228) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C3230;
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
	// lwz r4,6856(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6856);
	// bl 0x821d42e8
	ctx.lr = 0x821C3248;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,6856(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6856);
	// ble cr6,0x821c32b8
	if (!ctx.cr6.gt) goto loc_821C32B8;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C3258:
	// stw r29,6856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6856, ctx.r29.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C326C;
	sub_821D42E8(ctx, base);
	// lwz r11,6856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6856);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c32ac
	if (ctx.cr6.eq) goto loc_821C32AC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3284;
	sub_821D4278(ctx, base);
	// lwz r11,6856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6856);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,6856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6856);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,6560(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6560, ctx.r4.u32);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r5,r9,3
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 3);
	// bl 0x821d42e8
	ctx.lr = 0x821C32AC;
	sub_821D42E8(ctx, base);
loc_821C32AC:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// bne 0x821c3258
	if (!ctx.cr0.eq) goto loc_821C3258;
loc_821C32B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C32C0"))) PPC_WEAK_FUNC(sub_821C32C0);
PPC_FUNC_IMPL(__imp__sub_821C32C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C32C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,56
	ctx.r5.s64 = 56;
	// lwz r4,7660(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7660);
	// bl 0x821d42e8
	ctx.lr = 0x821C32DC;
	sub_821D42E8(ctx, base);
	// lwz r11,7660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7660);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C32F4;
	sub_821C2348(ctx, base);
	// lwz r11,7660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7660);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// li r5,48
	ctx.r5.s64 = 48;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6392, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C3310;
	sub_821D42E8(ctx, base);
	// li r29,3
	ctx.r29.s64 = 3;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lwz r31,6392(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6392);
loc_821C331C:
	// stw r31,6392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6392, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C3330;
	sub_821D42E8(ctx, base);
	// lwz r11,6392(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6392);
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6856(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6856, ctx.r11.u32);
	// bl 0x821c3228
	ctx.lr = 0x821C3344;
	sub_821C3228(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// bne 0x821c331c
	if (!ctx.cr0.eq) goto loc_821C331C;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C3358"))) PPC_WEAK_FUNC(sub_821C3358);
PPC_FUNC_IMPL(__imp__sub_821C3358) {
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
	// lwz r4,7656(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// bl 0x821d42e8
	ctx.lr = 0x821C337C;
	sub_821D42E8(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C3390;
	sub_821C2348(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C33A4;
	sub_821C2348(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C33B8;
	sub_821C2348(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C33CC;
	sub_821C2348(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c341c
	if (ctx.cr6.eq) goto loc_821C341C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3418
	if (!ctx.cr6.eq) goto loc_821C3418;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C33F0;
	sub_821D4278(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r11,7064(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7064, ctx.r11.u32);
	// bl 0x821c30c0
	ctx.lr = 0x821C3414;
	sub_821C30C0(ctx, base);
	// b 0x821c341c
	goto loc_821C341C;
loc_821C3418:
	// bl 0x821d4388
	ctx.lr = 0x821C341C;
	sub_821D4388(ctx, base);
loc_821C341C:
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
	// stw r11,7448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7448, ctx.r11.u32);
	// bl 0x821c3140
	ctx.lr = 0x821C3434;
	sub_821C3140(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// addi r3,r11,92
	ctx.r3.s64 = ctx.r11.s64 + 92;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3484
	if (ctx.cr6.eq) goto loc_821C3484;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3480
	if (!ctx.cr6.eq) goto loc_821C3480;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3458;
	sub_821D4278(ctx, base);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,7656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7656);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stw r11,7660(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7660, ctx.r11.u32);
	// bl 0x821c32c0
	ctx.lr = 0x821C347C;
	sub_821C32C0(ctx, base);
	// b 0x821c3484
	goto loc_821C3484;
loc_821C3480:
	// bl 0x821d4388
	ctx.lr = 0x821C3484;
	sub_821D4388(ctx, base);
loc_821C3484:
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

__attribute__((alias("__imp__sub_821C349C"))) PPC_WEAK_FUNC(sub_821C349C);
PPC_FUNC_IMPL(__imp__sub_821C349C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C34A0"))) PPC_WEAK_FUNC(sub_821C34A0);
PPC_FUNC_IMPL(__imp__sub_821C34A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C34A8;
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
	// rlwinm r5,r11,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r4,7656(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7656);
	// bl 0x821d42e8
	ctx.lr = 0x821C34C8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7656(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7656);
	// ble cr6,0x821c34ec
	if (!ctx.cr6.gt) goto loc_821C34EC;
loc_821C34D4:
	// stw r30,7656(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7656, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c3358
	ctx.lr = 0x821C34E0;
	sub_821C3358(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,96
	ctx.r30.s64 = ctx.r30.s64 + 96;
	// bne 0x821c34d4
	if (!ctx.cr0.eq) goto loc_821C34D4;
loc_821C34EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C34F4"))) PPC_WEAK_FUNC(sub_821C34F4);
PPC_FUNC_IMPL(__imp__sub_821C34F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C34F8"))) PPC_WEAK_FUNC(sub_821C34F8);
PPC_FUNC_IMPL(__imp__sub_821C34F8) {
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
	// lwz r4,7936(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7936);
	// bl 0x821d42e8
	ctx.lr = 0x821C3518;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C3520;
	sub_821D4168(ctx, base);
	// lwz r11,7936(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7936);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C3534;
	sub_821C2348(ctx, base);
	// lwz r11,7936(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7936);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3588
	if (ctx.cr6.eq) goto loc_821C3588;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3584
	if (!ctx.cr6.eq) goto loc_821C3584;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3558;
	sub_821D4278(ctx, base);
	// lwz r11,7936(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7936);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7936(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7936);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,7656(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7656, ctx.r10.u32);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821c34a0
	ctx.lr = 0x821C3580;
	sub_821C34A0(ctx, base);
	// b 0x821c3588
	goto loc_821C3588;
loc_821C3584:
	// bl 0x821d4388
	ctx.lr = 0x821C3588;
	sub_821D4388(ctx, base);
loc_821C3588:
	// bl 0x821d41f8
	ctx.lr = 0x821C358C;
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

__attribute__((alias("__imp__sub_821C35A0"))) PPC_WEAK_FUNC(sub_821C35A0);
PPC_FUNC_IMPL(__imp__sub_821C35A0) {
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
	// lwz r4,6768(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6768);
	// bl 0x821d42e8
	ctx.lr = 0x821C35C4;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C35CC;
	sub_821D4168(ctx, base);
	// lwz r3,6768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6768);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c3650
	if (ctx.cr6.eq) goto loc_821C3650;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c35f4
	if (ctx.cr6.eq) goto loc_821C35F4;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c35f4
	if (ctx.cr6.eq) goto loc_821C35F4;
	// bl 0x821d4360
	ctx.lr = 0x821C35F0;
	sub_821D4360(ctx, base);
	// b 0x821c3650
	goto loc_821C3650;
loc_821C35F4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C35FC;
	sub_821D4278(ctx, base);
	// lwz r11,6768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6768);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6768);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7936(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7936, ctx.r11.u32);
	// bne cr6,0x821c3628
	if (!ctx.cr6.eq) goto loc_821C3628;
	// bl 0x821d42a8
	ctx.lr = 0x821C3620;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c362c
	goto loc_821C362C;
loc_821C3628:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C362C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c34f8
	ctx.lr = 0x821C3634;
	sub_821C34F8(ctx, base);
	// lwz r3,6768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6768);
	// bl 0x821d2948
	ctx.lr = 0x821C363C;
	sub_821D2948(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c3650
	if (ctx.cr6.eq) goto loc_821C3650;
	// lwz r11,6768(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6768);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C3650:
	// bl 0x821d41f8
	ctx.lr = 0x821C3654;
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

__attribute__((alias("__imp__sub_821C366C"))) PPC_WEAK_FUNC(sub_821C366C);
PPC_FUNC_IMPL(__imp__sub_821C366C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3670"))) PPC_WEAK_FUNC(sub_821C3670);
PPC_FUNC_IMPL(__imp__sub_821C3670) {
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
	ctx.lr = 0x821C3678;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,7656(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 7656);
	// ble cr6,0x821c36c8
	if (!cr6.gt) goto loc_821C36C8;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C3698:
	// addi r11,r31,76
	r11.s64 = r31.s64 + 76;
	// stw r31,7656(r29)
	PPC_STORE_U32(r29.u32 + 7656, r31.u32);
	// stw r11,7448(r30)
	PPC_STORE_U32(r30.u32 + 7448, r11.u32);
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c36bc
	if (cr6.eq) goto loc_821C36BC;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,6704(r27)
	PPC_STORE_U32(r27.u32 + 6704, ctx.r3.u32);
	// bl 0x821d2a08
	ctx.lr = 0x821C36BC;
	sub_821D2A08(ctx, base);
loc_821C36BC:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,96
	r31.s64 = r31.s64 + 96;
	// bne 0x821c3698
	if (!cr0.eq) goto loc_821C3698;
loc_821C36C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C36D0"))) PPC_WEAK_FUNC(sub_821C36D0);
PPC_FUNC_IMPL(__imp__sub_821C36D0) {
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
	// lwz r11,6768(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6768);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c3728
	if (cr6.eq) goto loc_821C3728;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7936(r31)
	PPC_STORE_U32(r31.u32 + 7936, ctx.r3.u32);
	// bl 0x821d29a0
	ctx.lr = 0x821C3704;
	sub_821D29A0(ctx, base);
	// lwz r11,7936(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7936);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c3728
	if (cr6.eq) goto loc_821C3728;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,7656(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7656, ctx.r10.u32);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// bl 0x821c3670
	ctx.lr = 0x821C3728;
	sub_821C3670(ctx, base);
loc_821C3728:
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

__attribute__((alias("__imp__sub_821C373C"))) PPC_WEAK_FUNC(sub_821C373C);
PPC_FUNC_IMPL(__imp__sub_821C373C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3740"))) PPC_WEAK_FUNC(sub_821C3740);
PPC_FUNC_IMPL(__imp__sub_821C3740) {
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
	// lwz r4,7268(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// bl 0x821d42e8
	ctx.lr = 0x821C3760;
	sub_821D42E8(ctx, base);
	// lwz r11,7268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c37f8
	if (ctx.cr6.eq) goto loc_821C37F8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c37f4
	if (!ctx.cr6.eq) goto loc_821C37F4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C3784;
	sub_821D4278(ctx, base);
	// lwz r11,7268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,7052(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7052, ctx.r4.u32);
	// lhz r8,6(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6);
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// lhz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r11,r6
	ctx.r11.s64 = ctx.r6.s16;
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r7,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C37F0;
	sub_821D42E8(ctx, base);
	// b 0x821c37f8
	goto loc_821C37F8;
loc_821C37F4:
	// bl 0x821d4388
	ctx.lr = 0x821C37F8;
	sub_821D4388(ctx, base);
loc_821C37F8:
	// lwz r11,7268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3890
	if (ctx.cr6.eq) goto loc_821C3890;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c388c
	if (!ctx.cr6.eq) goto loc_821C388C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C381C;
	sub_821D4278(ctx, base);
	// lwz r11,7268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,7268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7268);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,6380(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6380, ctx.r4.u32);
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r7,6(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6);
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// extsh r9,r6
	ctx.r9.s64 = ctx.r6.s16;
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
	// add r11,r10,r8
	ctx.r11.u64 = ctx.r10.u64 + ctx.r8.u64;
	// extsh r10,r5
	ctx.r10.s64 = ctx.r5.s16;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r10,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x821d42e8
	ctx.lr = 0x821C3878;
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
loc_821C388C:
	// bl 0x821d4388
	ctx.lr = 0x821C3890;
	sub_821D4388(ctx, base);
loc_821C3890:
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

__attribute__((alias("__imp__sub_821C38A4"))) PPC_WEAK_FUNC(sub_821C38A4);
PPC_FUNC_IMPL(__imp__sub_821C38A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C38A8"))) PPC_WEAK_FUNC(sub_821C38A8);
PPC_FUNC_IMPL(__imp__sub_821C38A8) {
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
	// li r5,200
	ctx.r5.s64 = 200;
	// lwz r4,7372(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// bl 0x821d42e8
	ctx.lr = 0x821C38CC;
	sub_821D42E8(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stw r11,7268(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7268, ctx.r11.u32);
	// bl 0x821c3740
	ctx.lr = 0x821C38E4;
	sub_821C3740(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c393c
	if (ctx.cr6.eq) goto loc_821C393C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3938
	if (!ctx.cr6.eq) goto loc_821C3938;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821C3908;
	sub_821D4278(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r4,7040(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7040, ctx.r4.u32);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r8,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// bl 0x821d42e8
	ctx.lr = 0x821C3934;
	sub_821D42E8(ctx, base);
	// b 0x821c393c
	goto loc_821C393C;
loc_821C3938:
	// bl 0x821d4388
	ctx.lr = 0x821C393C;
	sub_821D4388(ctx, base);
loc_821C393C:
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7828(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7828, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C3958;
	sub_821D42E8(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r11,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// bl 0x8257ba58
	ctx.lr = 0x821C3970;
	sub_8257BA58(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c39c8
	if (ctx.cr6.eq) goto loc_821C39C8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c39c4
	if (!ctx.cr6.eq) goto loc_821C39C4;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821C3994;
	sub_821D4278(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r10.u32);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// stw r4,7676(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7676, ctx.r4.u32);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r8,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// bl 0x821d42e8
	ctx.lr = 0x821C39C0;
	sub_821D42E8(ctx, base);
	// b 0x821c39c8
	goto loc_821C39C8;
loc_821C39C4:
	// bl 0x821d4388
	ctx.lr = 0x821C39C8;
	sub_821D4388(ctx, base);
loc_821C39C8:
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,68
	ctx.r4.s64 = ctx.r11.s64 + 68;
	// stw r4,7828(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7828, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C39E0;
	sub_821D42E8(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,68
	ctx.r3.s64 = ctx.r11.s64 + 68;
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r11,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// bl 0x8257ba58
	ctx.lr = 0x821C39F8;
	sub_8257BA58(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,100
	ctx.r3.s64 = ctx.r11.s64 + 100;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3a50
	if (ctx.cr6.eq) goto loc_821C3A50;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3a4c
	if (!ctx.cr6.eq) goto loc_821C3A4C;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821C3A1C;
	sub_821D4278(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lwz r4,100(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// stw r4,7600(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7600, ctx.r4.u32);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r8,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// bl 0x821d42e8
	ctx.lr = 0x821C3A48;
	sub_821D42E8(ctx, base);
	// b 0x821c3a50
	goto loc_821C3A50;
loc_821C3A4C:
	// bl 0x821d4388
	ctx.lr = 0x821C3A50;
	sub_821D4388(ctx, base);
loc_821C3A50:
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,104
	ctx.r4.s64 = ctx.r11.s64 + 104;
	// stw r4,7828(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7828, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C3A68;
	sub_821D42E8(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// lwz r4,100(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rotlwi r5,r11,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// bl 0x8257ba58
	ctx.lr = 0x821C3A80;
	sub_8257BA58(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,140
	ctx.r3.s64 = ctx.r11.s64 + 140;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3ad8
	if (ctx.cr6.eq) goto loc_821C3AD8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3ad4
	if (!ctx.cr6.eq) goto loc_821C3AD4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3AA4;
	sub_821D4278(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r10.u32);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lwz r4,140(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// stw r4,6968(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6968, ctx.r4.u32);
	// lwz r8,136(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821C3AD0;
	sub_821D42E8(ctx, base);
	// b 0x821c3ad8
	goto loc_821C3AD8;
loc_821C3AD4:
	// bl 0x821d4388
	ctx.lr = 0x821C3AD8;
	sub_821D4388(ctx, base);
loc_821C3AD8:
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3b38
	if (ctx.cr6.eq) goto loc_821C3B38;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3b34
	if (!ctx.cr6.eq) goto loc_821C3B34;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821C3AFC;
	sub_821D4278(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,7728(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7728, ctx.r4.u32);
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821C3B30;
	sub_821D42E8(ctx, base);
	// b 0x821c3b38
	goto loc_821C3B38;
loc_821C3B34:
	// bl 0x821d4388
	ctx.lr = 0x821C3B38;
	sub_821D4388(ctx, base);
loc_821C3B38:
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,144
	ctx.r4.s64 = ctx.r11.s64 + 144;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7664(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7664, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C3B54;
	sub_821D42E8(ctx, base);
	// lwz r11,7372(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lhz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8257bb40
	ctx.lr = 0x821C3B70;
	sub_8257BB40(ctx, base);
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

__attribute__((alias("__imp__sub_821C3B88"))) PPC_WEAK_FUNC(sub_821C3B88);
PPC_FUNC_IMPL(__imp__sub_821C3B88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C3B90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,200
	ctx.r5.s64 = ctx.r31.s64 * 200;
	// lwz r4,7372(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7372);
	// bl 0x821d42e8
	ctx.lr = 0x821C3BA8;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7372(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7372);
	// ble cr6,0x821c3bcc
	if (!ctx.cr6.gt) goto loc_821C3BCC;
loc_821C3BB4:
	// stw r30,7372(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7372, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c38a8
	ctx.lr = 0x821C3BC0;
	sub_821C38A8(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,200
	ctx.r30.s64 = ctx.r30.s64 + 200;
	// bne 0x821c3bb4
	if (!ctx.cr0.eq) goto loc_821C3BB4;
loc_821C3BCC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C3BD4"))) PPC_WEAK_FUNC(sub_821C3BD4);
PPC_FUNC_IMPL(__imp__sub_821C3BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3BD8"))) PPC_WEAK_FUNC(sub_821C3BD8);
PPC_FUNC_IMPL(__imp__sub_821C3BD8) {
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
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,7056(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7056);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c3c38
	if (ctx.cr6.eq) goto loc_821C3C38;
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3cac
	if (ctx.cr6.eq) goto loc_821C3CAC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3C1C;
	sub_821D4278(ctx, base);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6580(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6580, ctx.r4.u32);
	// b 0x821c3ca0
	goto loc_821C3CA0;
loc_821C3C38:
	// rlwinm r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x821c3c78
	if (ctx.cr6.eq) goto loc_821C3C78;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3cac
	if (ctx.cr6.eq) goto loc_821C3CAC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3C5C;
	sub_821D4278(ctx, base);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6948(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6948, ctx.r4.u32);
	// b 0x821c3ca0
	goto loc_821C3CA0;
loc_821C3C78:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3cac
	if (ctx.cr6.eq) goto loc_821C3CAC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3C88;
	sub_821D4278(ctx, base);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7284);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7336(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7336, ctx.r4.u32);
loc_821C3CA0:
	// li r5,52
	ctx.r5.s64 = 52;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C3CAC;
	sub_821D42E8(ctx, base);
loc_821C3CAC:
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

__attribute__((alias("__imp__sub_821C3CC0"))) PPC_WEAK_FUNC(sub_821C3CC0);
PPC_FUNC_IMPL(__imp__sub_821C3CC0) {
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
	// lwz r4,7384(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// bl 0x821d42e8
	ctx.lr = 0x821C3CE0;
	sub_821D42E8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821d4168
	ctx.lr = 0x821C3CE8;
	sub_821D4168(ctx, base);
	// lwz r11,7384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3d28
	if (ctx.cr6.eq) goto loc_821C3D28;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x821d4278
	ctx.lr = 0x821C3D00;
	sub_821D4278(ctx, base);
	// lwz r11,7384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,6908(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6908, ctx.r4.u32);
	// lhz r5,10(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10);
	// bl 0x821d42e8
	ctx.lr = 0x821C3D28;
	sub_821D42E8(ctx, base);
loc_821C3D28:
	// bl 0x821d41f8
	ctx.lr = 0x821C3D2C;
	sub_821D41F8(ctx, base);
	// lwz r11,7384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3d68
	if (ctx.cr6.eq) goto loc_821C3D68;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3D44;
	sub_821D4278(ctx, base);
	// lwz r11,7384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7532(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7532, ctx.r4.u32);
	// lhz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// bl 0x821d42e8
	ctx.lr = 0x821C3D68;
	sub_821D42E8(ctx, base);
loc_821C3D68:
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

__attribute__((alias("__imp__sub_821C3D7C"))) PPC_WEAK_FUNC(sub_821C3D7C);
PPC_FUNC_IMPL(__imp__sub_821C3D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3D80"))) PPC_WEAK_FUNC(sub_821C3D80);
PPC_FUNC_IMPL(__imp__sub_821C3D80) {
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
	// lwz r4,7472(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// bl 0x821d42e8
	ctx.lr = 0x821C3DA0;
	sub_821D42E8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821d4168
	ctx.lr = 0x821C3DA8;
	sub_821D4168(ctx, base);
	// lwz r11,7472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3de8
	if (ctx.cr6.eq) goto loc_821C3DE8;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x821d4278
	ctx.lr = 0x821C3DC0;
	sub_821D4278(ctx, base);
	// lwz r11,7472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,6908(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6908, ctx.r4.u32);
	// lhz r5,10(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10);
	// bl 0x821d42e8
	ctx.lr = 0x821C3DE8;
	sub_821D42E8(ctx, base);
loc_821C3DE8:
	// bl 0x821d41f8
	ctx.lr = 0x821C3DEC;
	sub_821D41F8(ctx, base);
	// lwz r11,7472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3e28
	if (ctx.cr6.eq) goto loc_821C3E28;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3E04;
	sub_821D4278(ctx, base);
	// lwz r11,7472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7472);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7532(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7532, ctx.r4.u32);
	// lhz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// bl 0x821d42e8
	ctx.lr = 0x821C3E28;
	sub_821D42E8(ctx, base);
loc_821C3E28:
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

__attribute__((alias("__imp__sub_821C3E3C"))) PPC_WEAK_FUNC(sub_821C3E3C);
PPC_FUNC_IMPL(__imp__sub_821C3E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3E40"))) PPC_WEAK_FUNC(sub_821C3E40);
PPC_FUNC_IMPL(__imp__sub_821C3E40) {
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
	// lwz r4,7760(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7760);
	// bl 0x821d42e8
	ctx.lr = 0x821C3E64;
	sub_821D42E8(ctx, base);
	// lwz r11,7760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7760);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C3E78;
	sub_821C2348(ctx, base);
	// lwz r11,7760(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7760);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7512(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7512, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C3E94;
	sub_821D42E8(ctx, base);
	// lwz r11,7512(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7512);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7384(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7384, ctx.r11.u32);
	// bl 0x821c3cc0
	ctx.lr = 0x821C3EA8;
	sub_821C3CC0(ctx, base);
	// lwz r4,7760(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7760);
	// lwz r3,7512(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7512);
	// bl 0x82565050
	ctx.lr = 0x821C3EB4;
	sub_82565050(ctx, base);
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

__attribute__((alias("__imp__sub_821C3ECC"))) PPC_WEAK_FUNC(sub_821C3ECC);
PPC_FUNC_IMPL(__imp__sub_821C3ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3ED0"))) PPC_WEAK_FUNC(sub_821C3ED0);
PPC_FUNC_IMPL(__imp__sub_821C3ED0) {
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
	// lwz r4,7480(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7480);
	// bl 0x821d42e8
	ctx.lr = 0x821C3EF0;
	sub_821D42E8(ctx, base);
	// lwz r3,7480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7480);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c3f58
	if (ctx.cr6.eq) goto loc_821C3F58;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c3f54
	if (!ctx.cr6.eq) goto loc_821C3F54;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C3F10;
	sub_821D4278(ctx, base);
	// lwz r11,7480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7480);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7760(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7760, ctx.r11.u32);
	// bl 0x821c3e40
	ctx.lr = 0x821C3F30;
	sub_821C3E40(ctx, base);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lwz r3,7480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7480);
	// lwz r4,6672(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6672);
	// bl 0x82565268
	ctx.lr = 0x821C3F40;
	sub_82565268(ctx, base);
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
loc_821C3F54:
	// bl 0x821d4388
	ctx.lr = 0x821C3F58;
	sub_821D4388(ctx, base);
loc_821C3F58:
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

__attribute__((alias("__imp__sub_821C3F6C"))) PPC_WEAK_FUNC(sub_821C3F6C);
PPC_FUNC_IMPL(__imp__sub_821C3F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C3F70"))) PPC_WEAK_FUNC(sub_821C3F70);
PPC_FUNC_IMPL(__imp__sub_821C3F70) {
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
	// lwz r4,7288(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7288);
	// bl 0x821d42e8
	ctx.lr = 0x821C3F94;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C3F9C;
	sub_821D4168(ctx, base);
	// lwz r11,7288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7288);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C3FB0;
	sub_821C2348(ctx, base);
	// lwz r11,7288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7288);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6436, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C3FCC;
	sub_821D42E8(ctx, base);
	// lwz r11,6436(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6436);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7472(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7472, ctx.r11.u32);
	// bl 0x821c3d80
	ctx.lr = 0x821C3FE0;
	sub_821C3D80(ctx, base);
	// lwz r4,7288(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7288);
	// lwz r3,6436(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6436);
	// bl 0x82565060
	ctx.lr = 0x821C3FEC;
	sub_82565060(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C3FF0;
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

__attribute__((alias("__imp__sub_821C4008"))) PPC_WEAK_FUNC(sub_821C4008);
PPC_FUNC_IMPL(__imp__sub_821C4008) {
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
	// lwz r4,7028(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7028);
	// bl 0x821d42e8
	ctx.lr = 0x821C402C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C4034;
	sub_821D4168(ctx, base);
	// lwz r3,7028(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7028);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c40b8
	if (ctx.cr6.eq) goto loc_821C40B8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c405c
	if (ctx.cr6.eq) goto loc_821C405C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c405c
	if (ctx.cr6.eq) goto loc_821C405C;
	// bl 0x821d4360
	ctx.lr = 0x821C4058;
	sub_821D4360(ctx, base);
	// b 0x821c40b8
	goto loc_821C40B8;
loc_821C405C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4064;
	sub_821D4278(ctx, base);
	// lwz r11,7028(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7028);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7028(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7028);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7288(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7288, ctx.r11.u32);
	// bne cr6,0x821c4090
	if (!ctx.cr6.eq) goto loc_821C4090;
	// bl 0x821d42a8
	ctx.lr = 0x821C4088;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c4094
	goto loc_821C4094;
loc_821C4090:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C4094:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c3f70
	ctx.lr = 0x821C409C;
	sub_821C3F70(ctx, base);
	// lwz r3,7028(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7028);
	// bl 0x821d27e0
	ctx.lr = 0x821C40A4;
	sub_821D27E0(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c40b8
	if (ctx.cr6.eq) goto loc_821C40B8;
	// lwz r11,7028(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7028);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C40B8:
	// bl 0x821d41f8
	ctx.lr = 0x821C40BC;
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

__attribute__((alias("__imp__sub_821C40D4"))) PPC_WEAK_FUNC(sub_821C40D4);
PPC_FUNC_IMPL(__imp__sub_821C40D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C40D8"))) PPC_WEAK_FUNC(sub_821C40D8);
PPC_FUNC_IMPL(__imp__sub_821C40D8) {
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
	// lwz r11,6788(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6788);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x821c4188
	if (ctx.cr6.eq) goto loc_821C4188;
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x821c4188
	if (ctx.cr6.eq) goto loc_821C4188;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// beq cr6,0x821c4150
	if (ctx.cr6.eq) goto loc_821C4150;
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// beq cr6,0x821c4150
	if (ctx.cr6.eq) goto loc_821C4150;
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c41e8
	if (ctx.cr6.eq) goto loc_821C41E8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6828(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6828);
	// stw r4,6492(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6492, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C413C;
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
loc_821C4150:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c41e8
	if (ctx.cr6.eq) goto loc_821C41E8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,6828(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6828);
	// stw r4,7684(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7684, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C4174;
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
loc_821C4188:
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r3,6828(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6828);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c41e8
	if (ctx.cr6.eq) goto loc_821C41E8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c41e4
	if (!ctx.cr6.eq) goto loc_821C41E4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C41AC;
	sub_821D4278(ctx, base);
	// lwz r11,6828(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6828);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6828(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6828);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6380(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6380, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C41D0;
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
loc_821C41E4:
	// bl 0x821d4388
	ctx.lr = 0x821C41E8;
	sub_821D4388(ctx, base);
loc_821C41E8:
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

__attribute__((alias("__imp__sub_821C41FC"))) PPC_WEAK_FUNC(sub_821C41FC);
PPC_FUNC_IMPL(__imp__sub_821C41FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4200"))) PPC_WEAK_FUNC(sub_821C4200);
PPC_FUNC_IMPL(__imp__sub_821C4200) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C4208;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// rlwinm r5,r30,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,6788(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6788);
	// bl 0x821d42e8
	ctx.lr = 0x821C4220;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,6788(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6788);
	// ble cr6,0x821c4264
	if (!ctx.cr6.gt) goto loc_821C4264;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C4230:
	// stw r31,6788(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6788, ctx.r31.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C4244;
	sub_821D42E8(ctx, base);
	// lwz r11,6788(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6788);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,6828(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6828, ctx.r11.u32);
	// bl 0x821c40d8
	ctx.lr = 0x821C4258;
	sub_821C40D8(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x821c4230
	if (!ctx.cr0.eq) goto loc_821C4230;
loc_821C4264:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C426C"))) PPC_WEAK_FUNC(sub_821C426C);
PPC_FUNC_IMPL(__imp__sub_821C426C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4270"))) PPC_WEAK_FUNC(sub_821C4270);
PPC_FUNC_IMPL(__imp__sub_821C4270) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C4278;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r3,6672(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c42d8
	if (ctx.cr6.eq) goto loc_821C42D8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c42d0
	if (!ctx.cr6.eq) goto loc_821C42D0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C42A0;
	sub_821D4278(ctx, base);
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,80
	ctx.r5.s64 = 80;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7464(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7464, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C42C4;
	sub_821D42E8(ctx, base);
	// lwz r3,6672(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// bl 0x825651f8
	ctx.lr = 0x821C42CC;
	sub_825651F8(ctx, base);
	// b 0x821c42d4
	goto loc_821C42D4;
loc_821C42D0:
	// bl 0x821d4388
	ctx.lr = 0x821C42D4;
	sub_821D4388(ctx, base);
loc_821C42D4:
	// lwz r3,6672(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
loc_821C42D8:
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// li r5,76
	ctx.r5.s64 = 76;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7480(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7480, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C42F0;
	sub_821D42E8(ctx, base);
	// li r30,19
	ctx.r30.s64 = 19;
	// lwz r29,7480(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7480);
loc_821C42F8:
	// stw r29,7480(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7480, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c3ed0
	ctx.lr = 0x821C4304;
	sub_821C3ED0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821c42f8
	if (!ctx.cr0.eq) goto loc_821C42F8;
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4360
	if (ctx.cr6.eq) goto loc_821C4360;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c435c
	if (!ctx.cr6.eq) goto loc_821C435C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4334;
	sub_821D4278(ctx, base);
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,80(r11)
	PPC_STORE_U32(ctx.r11.u32 + 80, ctx.r10.u32);
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// stw r11,7760(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7760, ctx.r11.u32);
	// bl 0x821c3e40
	ctx.lr = 0x821C4358;
	sub_821C3E40(ctx, base);
	// b 0x821c4360
	goto loc_821C4360;
loc_821C435C:
	// bl 0x821d4388
	ctx.lr = 0x821C4360;
	sub_821D4388(ctx, base);
loc_821C4360:
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,84
	ctx.r11.s64 = ctx.r11.s64 + 84;
	// stw r11,7028(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7028, ctx.r11.u32);
	// bl 0x821c4008
	ctx.lr = 0x821C4378;
	sub_821C4008(ctx, base);
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lwz r9,96(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c43c8
	if (ctx.cr6.eq) goto loc_821C43C8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4390;
	sub_821D4278(ctx, base);
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
	// lwz r11,6672(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6672);
	// lwz r10,96(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// stw r10,6788(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6788, ctx.r10.u32);
	// lbz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 88);
	// lbz r9,90(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 90);
	// lbz r10,89(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 89);
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 + ctx.r8.u64;
	// bl 0x821c4200
	ctx.lr = 0x821C43C8;
	sub_821C4200(ctx, base);
loc_821C43C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C43D0"))) PPC_WEAK_FUNC(sub_821C43D0);
PPC_FUNC_IMPL(__imp__sub_821C43D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821C43D8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r5,r31,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7280(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7280);
	// bl 0x821d42e8
	ctx.lr = 0x821C43F0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r26,7280(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7280);
	// ble cr6,0x821c44c4
	if (!ctx.cr6.gt) goto loc_821C44C4;
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// lis r24,-32118
	ctx.r24.s64 = -2104885248;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
loc_821C440C:
	// stw r26,7280(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7280, ctx.r26.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C4420;
	sub_821D42E8(ctx, base);
	// lwz r3,7280(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7280);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c44b8
	if (ctx.cr6.eq) goto loc_821C44B8;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c44b4
	if (!ctx.cr6.eq) goto loc_821C44B4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4440;
	sub_821D4278(ctx, base);
	// lwz r11,7280(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7280);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7280(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7280);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6564(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6564, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C4460;
	sub_821D42E8(ctx, base);
	// lwz r11,6564(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6564);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// stw r4,6672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6672, ctx.r4.u32);
	// lhz r31,6(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6);
	// mulli r5,r31,100
	ctx.r5.s64 = ctx.r31.s64 * 100;
	// bl 0x821d42e8
	ctx.lr = 0x821C447C;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6672(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 6672);
	// ble cr6,0x821c44a0
	if (!ctx.cr6.gt) goto loc_821C44A0;
loc_821C4488:
	// stw r30,6672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6672, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c4270
	ctx.lr = 0x821C4494;
	sub_821C4270(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,100
	ctx.r30.s64 = ctx.r30.s64 + 100;
	// bne 0x821c4488
	if (!ctx.cr0.eq) goto loc_821C4488;
loc_821C44A0:
	// lwz r11,6564(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6564);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r24)
	PPC_STORE_U32(ctx.r24.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C44B0;
	sub_821C2348(ctx, base);
	// b 0x821c44b8
	goto loc_821C44B8;
loc_821C44B4:
	// bl 0x821d4388
	ctx.lr = 0x821C44B8;
	sub_821D4388(ctx, base);
loc_821C44B8:
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// bne 0x821c440c
	if (!ctx.cr0.eq) goto loc_821C440C;
loc_821C44C4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C44CC"))) PPC_WEAK_FUNC(sub_821C44CC);
PPC_FUNC_IMPL(__imp__sub_821C44CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C44D0"))) PPC_WEAK_FUNC(sub_821C44D0);
PPC_FUNC_IMPL(__imp__sub_821C44D0) {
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
	// li r5,156
	ctx.r5.s64 = 156;
	// lwz r4,7248(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7248);
	// bl 0x821d42e8
	ctx.lr = 0x821C44F0;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C44F8;
	sub_821D4168(ctx, base);
	// lwz r11,7248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7248);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C450C;
	sub_821C2348(ctx, base);
	// lwz r11,7248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7248);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// li r4,36
	ctx.r4.s64 = 36;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7280(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7280, ctx.r11.u32);
	// bl 0x821c43d0
	ctx.lr = 0x821C4528;
	sub_821C43D0(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C452C;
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

__attribute__((alias("__imp__sub_821C4540"))) PPC_WEAK_FUNC(sub_821C4540);
PPC_FUNC_IMPL(__imp__sub_821C4540) {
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
	// lwz r4,7456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7456);
	// bl 0x821d42e8
	ctx.lr = 0x821C4564;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C456C;
	sub_821D4168(ctx, base);
	// lwz r3,7456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7456);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c45f0
	if (ctx.cr6.eq) goto loc_821C45F0;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c4594
	if (ctx.cr6.eq) goto loc_821C4594;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c4594
	if (ctx.cr6.eq) goto loc_821C4594;
	// bl 0x821d4360
	ctx.lr = 0x821C4590;
	sub_821D4360(ctx, base);
	// b 0x821c45f0
	goto loc_821C45F0;
loc_821C4594:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C459C;
	sub_821D4278(ctx, base);
	// lwz r11,7456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7456);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7456);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7248(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7248, ctx.r11.u32);
	// bne cr6,0x821c45c8
	if (!ctx.cr6.eq) goto loc_821C45C8;
	// bl 0x821d42a8
	ctx.lr = 0x821C45C0;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c45cc
	goto loc_821C45CC;
loc_821C45C8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C45CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c44d0
	ctx.lr = 0x821C45D4;
	sub_821C44D0(ctx, base);
	// lwz r3,7456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7456);
	// bl 0x821d2848
	ctx.lr = 0x821C45DC;
	sub_821D2848(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c45f0
	if (ctx.cr6.eq) goto loc_821C45F0;
	// lwz r11,7456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7456);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C45F0:
	// bl 0x821d41f8
	ctx.lr = 0x821C45F4;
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

__attribute__((alias("__imp__sub_821C460C"))) PPC_WEAK_FUNC(sub_821C460C);
PPC_FUNC_IMPL(__imp__sub_821C460C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4610"))) PPC_WEAK_FUNC(sub_821C4610);
PPC_FUNC_IMPL(__imp__sub_821C4610) {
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
	ctx.lr = 0x821C4618;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,6672(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 6672);
	// ble cr6,0x821c4668
	if (!cr6.gt) goto loc_821C4668;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
loc_821C4638:
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
	// stw r31,6672(r29)
	PPC_STORE_U32(r29.u32 + 6672, r31.u32);
	// stw r11,7028(r30)
	PPC_STORE_U32(r30.u32 + 7028, r11.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c465c
	if (cr6.eq) goto loc_821C465C;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7288(r27)
	PPC_STORE_U32(r27.u32 + 7288, ctx.r3.u32);
	// bl 0x821d2838
	ctx.lr = 0x821C465C;
	sub_821D2838(ctx, base);
loc_821C465C:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,100
	r31.s64 = r31.s64 + 100;
	// bne 0x821c4638
	if (!cr0.eq) goto loc_821C4638;
loc_821C4668:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C4670"))) PPC_WEAK_FUNC(sub_821C4670);
PPC_FUNC_IMPL(__imp__sub_821C4670) {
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
	ctx.lr = 0x821C4678;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-32118
	r23.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,6808(r23)
	r30.u64 = PPC_LOAD_U32(r23.u32 + 6808);
	// ble cr6,0x821c472c
	if (!cr6.gt) goto loc_821C472C;
	// addi r31,r30,8
	r31.s64 = r30.s64 + 8;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r24,-32118
	r24.s64 = -2104885248;
	// lis r25,-32118
	r25.s64 = -2104885248;
loc_821C46A8:
	// stw r30,6808(r23)
	PPC_STORE_U32(r23.u32 + 6808, r30.u32);
	// stw r31,7108(r25)
	PPC_STORE_U32(r25.u32 + 7108, r31.u32);
	// lbz r11,-1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + -1);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, ctx.xer);
	// bne cr6,0x821c4700
	if (!cr6.eq) goto loc_821C4700;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c471c
	if (cr6.eq) goto loc_821C471C;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r11,6524(r24)
	PPC_STORE_U32(r24.u32 + 6524, r11.u32);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c471c
	if (cr6.eq) goto loc_821C471C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r11,r10,64
	r11.s64 = ctx.r10.s64 + 64;
	// stw r10,7232(r27)
	PPC_STORE_U32(r27.u32 + 7232, ctx.r10.u32);
	// stw r11,7932(r29)
	PPC_STORE_U32(r29.u32 + 7932, r11.u32);
	// lwz r10,64(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c471c
	if (cr6.eq) goto loc_821C471C;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// b 0x821c4714
	goto loc_821C4714;
loc_821C4700:
	// stw r31,7932(r29)
	PPC_STORE_U32(r29.u32 + 7932, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c471c
	if (cr6.eq) goto loc_821C471C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_821C4714:
	// stw r3,7104(r28)
	PPC_STORE_U32(r28.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C471C;
	sub_821D2938(ctx, base);
loc_821C471C:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// bne 0x821c46a8
	if (!cr0.eq) goto loc_821C46A8;
loc_821C472C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_821C4734"))) PPC_WEAK_FUNC(sub_821C4734);
PPC_FUNC_IMPL(__imp__sub_821C4734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4738"))) PPC_WEAK_FUNC(sub_821C4738);
PPC_FUNC_IMPL(__imp__sub_821C4738) {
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
	ctx.lr = 0x821C4740;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// li r28,36
	r28.s64 = 36;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lwz r11,7248(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7248);
	// addi r31,r11,12
	r31.s64 = r11.s64 + 12;
loc_821C4760:
	// stw r31,7280(r27)
	PPC_STORE_U32(r27.u32 + 7280, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4788
	if (cr6.eq) goto loc_821C4788;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r10,r11,8
	ctx.r10.s64 = r11.s64 + 8;
	// stw r11,6564(r30)
	PPC_STORE_U32(r30.u32 + 6564, r11.u32);
	// stw r10,6672(r29)
	PPC_STORE_U32(r29.u32 + 6672, ctx.r10.u32);
	// lhz r3,6(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// bl 0x821c4610
	ctx.lr = 0x821C4788;
	sub_821C4610(ctx, base);
loc_821C4788:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x821c4760
	if (!cr0.eq) goto loc_821C4760;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C479C"))) PPC_WEAK_FUNC(sub_821C479C);
PPC_FUNC_IMPL(__imp__sub_821C479C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C47A0"))) PPC_WEAK_FUNC(sub_821C47A0);
PPC_FUNC_IMPL(__imp__sub_821C47A0) {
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
	// lwz r11,7456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 7456);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c47d4
	if (cr6.eq) goto loc_821C47D4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7248(r11)
	PPC_STORE_U32(r11.u32 + 7248, ctx.r3.u32);
	// bl 0x821d28a8
	ctx.lr = 0x821C47D0;
	sub_821D28A8(ctx, base);
	// bl 0x821c4738
	ctx.lr = 0x821C47D4;
	sub_821C4738(ctx, base);
loc_821C47D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C47E4"))) PPC_WEAK_FUNC(sub_821C47E4);
PPC_FUNC_IMPL(__imp__sub_821C47E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C47E8"))) PPC_WEAK_FUNC(sub_821C47E8);
PPC_FUNC_IMPL(__imp__sub_821C47E8) {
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
	// lwz r11,7304(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7304);
	// addi r10,r11,76
	ctx.r10.s64 = r11.s64 + 76;
	// stw r10,7456(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7456, ctx.r10.u32);
	// lwz r8,76(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 76);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821c4830
	if (cr6.eq) goto loc_821C4830;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,7248(r11)
	PPC_STORE_U32(r11.u32 + 7248, ctx.r3.u32);
	// bl 0x821d28a8
	ctx.lr = 0x821C4828;
	sub_821D28A8(ctx, base);
	// bl 0x821c4738
	ctx.lr = 0x821C482C;
	sub_821C4738(ctx, base);
	// lwz r11,7304(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7304);
loc_821C4830:
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c4850
	if (cr6.eq) goto loc_821C4850;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6808(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6808, ctx.r10.u32);
	// lbz r3,60(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 60);
	// bl 0x821c4670
	ctx.lr = 0x821C4850;
	sub_821C4670(ctx, base);
loc_821C4850:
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

__attribute__((alias("__imp__sub_821C4864"))) PPC_WEAK_FUNC(sub_821C4864);
PPC_FUNC_IMPL(__imp__sub_821C4864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4868"))) PPC_WEAK_FUNC(sub_821C4868);
PPC_FUNC_IMPL(__imp__sub_821C4868) {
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
	// lwz r11,6592(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6592);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c489c
	if (cr6.eq) goto loc_821C489C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7304(r11)
	PPC_STORE_U32(r11.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C4898;
	sub_821D27D0(ctx, base);
	// bl 0x821c47e8
	ctx.lr = 0x821C489C;
	sub_821C47E8(ctx, base);
loc_821C489C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C48AC"))) PPC_WEAK_FUNC(sub_821C48AC);
PPC_FUNC_IMPL(__imp__sub_821C48AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C48B0"))) PPC_WEAK_FUNC(sub_821C48B0);
PPC_FUNC_IMPL(__imp__sub_821C48B0) {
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
	ctx.lr = 0x821C48B8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-32118
	r25.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,6592(r25)
	r30.u64 = PPC_LOAD_U32(r25.u32 + 6592);
	// ble cr6,0x821c4950
	if (!cr6.gt) goto loc_821C4950;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r31,-32118
	r31.s64 = -2104885248;
loc_821C48E0:
	// stw r30,6592(r25)
	PPC_STORE_U32(r25.u32 + 6592, r30.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4944
	if (cr6.eq) goto loc_821C4944;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7304(r31)
	PPC_STORE_U32(r31.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C48FC;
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
	// beq cr6,0x821c4928
	if (cr6.eq) goto loc_821C4928;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7248(r28)
	PPC_STORE_U32(r28.u32 + 7248, ctx.r3.u32);
	// bl 0x821d28a8
	ctx.lr = 0x821C4920;
	sub_821D28A8(ctx, base);
	// bl 0x821c4738
	ctx.lr = 0x821C4924;
	sub_821C4738(ctx, base);
	// lwz r11,7304(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7304);
loc_821C4928:
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c4944
	if (cr6.eq) goto loc_821C4944;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6808(r27)
	PPC_STORE_U32(r27.u32 + 6808, ctx.r10.u32);
	// lbz r3,60(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 60);
	// bl 0x821c4670
	ctx.lr = 0x821C4944;
	sub_821C4670(ctx, base);
loc_821C4944:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x821c48e0
	if (!cr0.eq) goto loc_821C48E0;
loc_821C4950:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_821C4958"))) PPC_WEAK_FUNC(sub_821C4958);
PPC_FUNC_IMPL(__imp__sub_821C4958) {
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
	// lwz r11,6412(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6412);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c49c0
	if (cr6.eq) goto loc_821C49C0;
	// lis r31,-32118
	r31.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7508(r31)
	PPC_STORE_U32(r31.u32 + 7508, ctx.r3.u32);
	// bl 0x821d2ce0
	ctx.lr = 0x821C498C;
	sub_821D2CE0(ctx, base);
	// lwz r11,7508(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7508);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,7184(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7184, r11.u32);
	// stw r11,7932(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7932, r11.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821c49c0
	if (cr6.eq) goto loc_821C49C0;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r8,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r3,7104(r11)
	PPC_STORE_U32(r11.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C49C0;
	sub_821D2938(ctx, base);
loc_821C49C0:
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

__attribute__((alias("__imp__sub_821C49D4"))) PPC_WEAK_FUNC(sub_821C49D4);
PPC_FUNC_IMPL(__imp__sub_821C49D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C49D8"))) PPC_WEAK_FUNC(sub_821C49D8);
PPC_FUNC_IMPL(__imp__sub_821C49D8) {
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
	ctx.lr = 0x821C49E0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-32118
	r25.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r30,7624(r25)
	r30.u64 = PPC_LOAD_U32(r25.u32 + 7624);
	// ble cr6,0x821c4a84
	if (!cr6.gt) goto loc_821C4A84;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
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
loc_821C4A0C:
	// addi r11,r30,40
	r11.s64 = r30.s64 + 40;
	// stw r30,7624(r25)
	PPC_STORE_U32(r25.u32 + 7624, r30.u32);
	// stw r11,6592(r27)
	PPC_STORE_U32(r27.u32 + 6592, r11.u32);
	// lwz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c4a78
	if (cr6.eq) goto loc_821C4A78;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r3,7304(r31)
	PPC_STORE_U32(r31.u32 + 7304, ctx.r3.u32);
	// bl 0x821d27d0
	ctx.lr = 0x821C4A30;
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
	// beq cr6,0x821c4a5c
	if (cr6.eq) goto loc_821C4A5C;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r3,7248(r28)
	PPC_STORE_U32(r28.u32 + 7248, ctx.r3.u32);
	// bl 0x821d28a8
	ctx.lr = 0x821C4A54;
	sub_821D28A8(ctx, base);
	// bl 0x821c4738
	ctx.lr = 0x821C4A58;
	sub_821C4738(ctx, base);
	// lwz r11,7304(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 7304);
loc_821C4A5C:
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c4a78
	if (cr6.eq) goto loc_821C4A78;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6808(r26)
	PPC_STORE_U32(r26.u32 + 6808, ctx.r10.u32);
	// lbz r3,60(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 60);
	// bl 0x821c4670
	ctx.lr = 0x821C4A78;
	sub_821C4670(ctx, base);
loc_821C4A78:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// addi r30,r30,72
	r30.s64 = r30.s64 + 72;
	// bne 0x821c4a0c
	if (!cr0.eq) goto loc_821C4A0C;
loc_821C4A84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_821C4A8C"))) PPC_WEAK_FUNC(sub_821C4A8C);
PPC_FUNC_IMPL(__imp__sub_821C4A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4A90"))) PPC_WEAK_FUNC(sub_821C4A90);
PPC_FUNC_IMPL(__imp__sub_821C4A90) {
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
	ctx.lr = 0x821C4A98;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,6416(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 6416);
	// ble cr6,0x821c4b0c
	if (!cr6.gt) goto loc_821C4B0C;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// lis r28,-32118
	r28.s64 = -2104885248;
loc_821C4AB8:
	// mr r11,r31
	r11.u64 = r31.u64;
	// stw r31,7932(r28)
	PPC_STORE_U32(r28.u32 + 7932, r31.u32);
	// stw r11,6416(r30)
	PPC_STORE_U32(r30.u32 + 6416, r11.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c4ae0
	if (cr6.eq) goto loc_821C4AE0;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7104(r29)
	PPC_STORE_U32(r29.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C4ADC;
	sub_821D2938(ctx, base);
	// lwz r11,6416(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6416);
loc_821C4AE0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,7932(r28)
	PPC_STORE_U32(r28.u32 + 7932, r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c4b00
	if (cr6.eq) goto loc_821C4B00;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7104(r29)
	PPC_STORE_U32(r29.u32 + 7104, ctx.r3.u32);
	// bl 0x821d2938
	ctx.lr = 0x821C4B00;
	sub_821D2938(ctx, base);
loc_821C4B00:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// bne 0x821c4ab8
	if (!cr0.eq) goto loc_821C4AB8;
loc_821C4B0C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C4B14"))) PPC_WEAK_FUNC(sub_821C4B14);
PPC_FUNC_IMPL(__imp__sub_821C4B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4B18"))) PPC_WEAK_FUNC(sub_821C4B18);
PPC_FUNC_IMPL(__imp__sub_821C4B18) {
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
	// lwz r4,6576(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6576);
	// bl 0x821d42e8
	ctx.lr = 0x821C4B3C;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C4B44;
	sub_821D4168(ctx, base);
	// lwz r11,6576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6576);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C4B58;
	sub_821C2348(ctx, base);
	// lwz r11,6576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6576);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C4B6C;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C4B70;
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

__attribute__((alias("__imp__sub_821C4B88"))) PPC_WEAK_FUNC(sub_821C4B88);
PPC_FUNC_IMPL(__imp__sub_821C4B88) {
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
	// lwz r4,7792(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7792);
	// bl 0x821d42e8
	ctx.lr = 0x821C4BAC;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C4BB4;
	sub_821D4168(ctx, base);
	// lwz r3,7792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7792);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c4c38
	if (ctx.cr6.eq) goto loc_821C4C38;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c4bdc
	if (ctx.cr6.eq) goto loc_821C4BDC;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c4bdc
	if (ctx.cr6.eq) goto loc_821C4BDC;
	// bl 0x821d4360
	ctx.lr = 0x821C4BD8;
	sub_821D4360(ctx, base);
	// b 0x821c4c38
	goto loc_821C4C38;
loc_821C4BDC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4BE4;
	sub_821D4278(ctx, base);
	// lwz r11,7792(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7792);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7792(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7792);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6576(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6576, ctx.r11.u32);
	// bne cr6,0x821c4c10
	if (!ctx.cr6.eq) goto loc_821C4C10;
	// bl 0x821d42a8
	ctx.lr = 0x821C4C08;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c4c14
	goto loc_821C4C14;
loc_821C4C10:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C4C14:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c4b18
	ctx.lr = 0x821C4C1C;
	sub_821C4B18(ctx, base);
	// lwz r3,7792(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7792);
	// bl 0x821d2570
	ctx.lr = 0x821C4C24;
	sub_821D2570(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c4c38
	if (ctx.cr6.eq) goto loc_821C4C38;
	// lwz r11,7792(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7792);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C4C38:
	// bl 0x821d41f8
	ctx.lr = 0x821C4C3C;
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

__attribute__((alias("__imp__sub_821C4C54"))) PPC_WEAK_FUNC(sub_821C4C54);
PPC_FUNC_IMPL(__imp__sub_821C4C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4C58"))) PPC_WEAK_FUNC(sub_821C4C58);
PPC_FUNC_IMPL(__imp__sub_821C4C58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821C4C60;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,68
	ctx.r5.s64 = ctx.r31.s64 * 68;
	// lwz r4,7652(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7652);
	// bl 0x821d42e8
	ctx.lr = 0x821C4C78;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r29,7652(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7652);
	// ble cr6,0x821c4d60
	if (!ctx.cr6.gt) goto loc_821C4D60;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
loc_821C4C90:
	// stw r29,7652(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7652, ctx.r29.u32);
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C4CA4;
	sub_821D42E8(ctx, base);
	// lwz r11,7652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7652);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C4CBC;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4cfc
	if (ctx.cr6.eq) goto loc_821C4CFC;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c4cf8
	if (!ctx.cr6.eq) goto loc_821C4CF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C4CDC;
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
	ctx.lr = 0x821C4CF4;
	sub_821D43B0(ctx, base);
	// b 0x821c4cfc
	goto loc_821C4CFC;
loc_821C4CF8:
	// bl 0x821d4388
	ctx.lr = 0x821C4CFC;
	sub_821D4388(ctx, base);
loc_821C4CFC:
	// lwz r11,7652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7652);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// stw r4,7768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7768, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C4D14;
	sub_821D42E8(ctx, base);
	// lwz r3,7768(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7768);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4d54
	if (ctx.cr6.eq) goto loc_821C4D54;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c4d50
	if (!ctx.cr6.eq) goto loc_821C4D50;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C4D34;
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
	ctx.lr = 0x821C4D4C;
	sub_821D43B0(ctx, base);
	// b 0x821c4d54
	goto loc_821C4D54;
loc_821C4D50:
	// bl 0x821d4388
	ctx.lr = 0x821C4D54;
	sub_821D4388(ctx, base);
loc_821C4D54:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r29,68
	ctx.r29.s64 = ctx.r29.s64 + 68;
	// bne 0x821c4c90
	if (!ctx.cr0.eq) goto loc_821C4C90;
loc_821C4D60:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C4D68"))) PPC_WEAK_FUNC(sub_821C4D68);
PPC_FUNC_IMPL(__imp__sub_821C4D68) {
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
	// li r5,1096
	ctx.r5.s64 = 1096;
	// lwz r4,6408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6408);
	// bl 0x821d42e8
	ctx.lr = 0x821C4D88;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C4D90;
	sub_821D4168(ctx, base);
	// lwz r11,6408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6408);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C4DA4;
	sub_821C2348(ctx, base);
	// lwz r11,6408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6408);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7652(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7652, ctx.r11.u32);
	// bl 0x821c4c58
	ctx.lr = 0x821C4DC0;
	sub_821C4C58(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C4DC4;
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

__attribute__((alias("__imp__sub_821C4DD8"))) PPC_WEAK_FUNC(sub_821C4DD8);
PPC_FUNC_IMPL(__imp__sub_821C4DD8) {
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
	// lwz r4,6616(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6616);
	// bl 0x821d42e8
	ctx.lr = 0x821C4DFC;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C4E04;
	sub_821D4168(ctx, base);
	// lwz r3,6616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6616);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c4e88
	if (ctx.cr6.eq) goto loc_821C4E88;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821c4e2c
	if (ctx.cr6.eq) goto loc_821C4E2C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821c4e2c
	if (ctx.cr6.eq) goto loc_821C4E2C;
	// bl 0x821d4360
	ctx.lr = 0x821C4E28;
	sub_821D4360(ctx, base);
	// b 0x821c4e88
	goto loc_821C4E88;
loc_821C4E2C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4E34;
	sub_821D4278(ctx, base);
	// lwz r11,6616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6616);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6616);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6408(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6408, ctx.r11.u32);
	// bne cr6,0x821c4e60
	if (!ctx.cr6.eq) goto loc_821C4E60;
	// bl 0x821d42a8
	ctx.lr = 0x821C4E58;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821c4e64
	goto loc_821C4E64;
loc_821C4E60:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821C4E64:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c4d68
	ctx.lr = 0x821C4E6C;
	sub_821C4D68(ctx, base);
	// lwz r3,6616(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6616);
	// bl 0x821d25d8
	ctx.lr = 0x821C4E74;
	sub_821D25D8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821c4e88
	if (ctx.cr6.eq) goto loc_821C4E88;
	// lwz r11,6616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6616);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821C4E88:
	// bl 0x821d41f8
	ctx.lr = 0x821C4E8C;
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

__attribute__((alias("__imp__sub_821C4EA4"))) PPC_WEAK_FUNC(sub_821C4EA4);
PPC_FUNC_IMPL(__imp__sub_821C4EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C4EA8"))) PPC_WEAK_FUNC(sub_821C4EA8);
PPC_FUNC_IMPL(__imp__sub_821C4EA8) {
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
	// lwz r4,7764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// bl 0x821d42e8
	ctx.lr = 0x821C4EC8;
	sub_821D42E8(ctx, base);
	// lwz r3,7764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4f24
	if (ctx.cr6.eq) goto loc_821C4F24;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c4f20
	if (!ctx.cr6.eq) goto loc_821C4F20;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4EE8;
	sub_821D4278(ctx, base);
	// lwz r11,7764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6996(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6996, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C4F0C;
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
loc_821C4F20:
	// bl 0x821d4388
	ctx.lr = 0x821C4F24;
	sub_821D4388(ctx, base);
loc_821C4F24:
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

__attribute__((alias("__imp__sub_821C4F38"))) PPC_WEAK_FUNC(sub_821C4F38);
PPC_FUNC_IMPL(__imp__sub_821C4F38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C4F40;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,7764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// bl 0x821d42e8
	ctx.lr = 0x821C4F60;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,7764(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// ble cr6,0x821c4fd8
	if (!ctx.cr6.gt) goto loc_821C4FD8;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C4F70:
	// stw r29,7764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7764, ctx.r29.u32);
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C4F84;
	sub_821D42E8(ctx, base);
	// lwz r3,7764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c4fcc
	if (ctx.cr6.eq) goto loc_821C4FCC;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c4fc8
	if (!ctx.cr6.eq) goto loc_821C4FC8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C4FA4;
	sub_821D4278(ctx, base);
	// lwz r11,7764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7764);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,6996(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6996, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C4FC4;
	sub_821D42E8(ctx, base);
	// b 0x821c4fcc
	goto loc_821C4FCC;
loc_821C4FC8:
	// bl 0x821d4388
	ctx.lr = 0x821C4FCC;
	sub_821D4388(ctx, base);
loc_821C4FCC:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bne 0x821c4f70
	if (!ctx.cr0.eq) goto loc_821C4F70;
loc_821C4FD8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C4FE0"))) PPC_WEAK_FUNC(sub_821C4FE0);
PPC_FUNC_IMPL(__imp__sub_821C4FE0) {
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
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,6488(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6488);
	// bl 0x821d42e8
	ctx.lr = 0x821C5010;
	sub_821D42E8(ctx, base);
	// lwz r11,6488(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6488);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x821c502c
	if (!ctx.cr6.gt) goto loc_821C502C;
loc_821C501C:
	// stw r11,6488(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6488, ctx.r11.u32);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// bne 0x821c501c
	if (!ctx.cr0.eq) goto loc_821C501C;
loc_821C502C:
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

__attribute__((alias("__imp__sub_821C5044"))) PPC_WEAK_FUNC(sub_821C5044);
PPC_FUNC_IMPL(__imp__sub_821C5044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5048"))) PPC_WEAK_FUNC(sub_821C5048);
PPC_FUNC_IMPL(__imp__sub_821C5048) {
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
	// lwz r4,7700(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7700);
	// bl 0x821d42e8
	ctx.lr = 0x821C5068;
	sub_821D42E8(ctx, base);
	// lwz r11,7700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7700);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c50b8
	if (ctx.cr6.eq) goto loc_821C50B8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5080;
	sub_821D4278(ctx, base);
	// lwz r11,7700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7700);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7700);
	// lwz r10,7188(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7188);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7308(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7308, ctx.r4.u32);
	// lhz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821C50B8;
	sub_821D42E8(ctx, base);
loc_821C50B8:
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

__attribute__((alias("__imp__sub_821C50CC"))) PPC_WEAK_FUNC(sub_821C50CC);
PPC_FUNC_IMPL(__imp__sub_821C50CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C50D0"))) PPC_WEAK_FUNC(sub_821C50D0);
PPC_FUNC_IMPL(__imp__sub_821C50D0) {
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
	// li r5,96
	ctx.r5.s64 = 96;
	// lwz r4,7732(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// bl 0x821d42e8
	ctx.lr = 0x821C50F0;
	sub_821D42E8(ctx, base);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c5130
	if (ctx.cr6.eq) goto loc_821C5130;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5108;
	sub_821D4278(ctx, base);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r10,7764(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7764, ctx.r10.u32);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x821c4f38
	ctx.lr = 0x821C5130;
	sub_821C4F38(ctx, base);
loc_821C5130:
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c5170
	if (ctx.cr6.eq) goto loc_821C5170;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821C5148;
	sub_821D4278(ctx, base);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// lwz r4,48(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stw r4,7712(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7712, ctx.r4.u32);
	// lwz r5,80(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x821d42e8
	ctx.lr = 0x821C5170;
	sub_821D42E8(ctx, base);
loc_821C5170:
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// addi r3,r11,76
	ctx.r3.s64 = ctx.r11.s64 + 76;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c51d0
	if (ctx.cr6.eq) goto loc_821C51D0;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c51cc
	if (!ctx.cr6.eq) goto loc_821C51CC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5194;
	sub_821D4278(ctx, base);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r10.u32);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// lwz r4,76(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// stw r4,7888(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7888, ctx.r4.u32);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C51C8;
	sub_821D42E8(ctx, base);
	// b 0x821c51d0
	goto loc_821C51D0;
loc_821C51CC:
	// bl 0x821d4388
	ctx.lr = 0x821C51D0;
	sub_821D4388(ctx, base);
loc_821C51D0:
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// addi r3,r11,84
	ctx.r3.s64 = ctx.r11.s64 + 84;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5240
	if (ctx.cr6.eq) goto loc_821C5240;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c523c
	if (!ctx.cr6.eq) goto loc_821C523C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C51F4;
	sub_821D4278(ctx, base);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lwz r11,7732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7732);
	// lwz r4,84(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// stw r4,6996(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6996, ctx.r4.u32);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C5228;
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
loc_821C523C:
	// bl 0x821d4388
	ctx.lr = 0x821C5240;
	sub_821D4388(ctx, base);
loc_821C5240:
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

__attribute__((alias("__imp__sub_821C5254"))) PPC_WEAK_FUNC(sub_821C5254);
PPC_FUNC_IMPL(__imp__sub_821C5254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5258"))) PPC_WEAK_FUNC(sub_821C5258);
PPC_FUNC_IMPL(__imp__sub_821C5258) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C5260;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mulli r5,r30,68
	ctx.r5.s64 = ctx.r30.s64 * 68;
	// lwz r4,7900(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7900);
	// bl 0x821d42e8
	ctx.lr = 0x821C5278;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r29,7900(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7900);
	// ble cr6,0x821c52ec
	if (!ctx.cr6.gt) goto loc_821C52EC;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C5288:
	// stw r29,7900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7900, ctx.r29.u32);
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C529C;
	sub_821D42E8(ctx, base);
	// lwz r3,7900(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7900);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c52e0
	if (ctx.cr6.eq) goto loc_821C52E0;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821c52dc
	if (!ctx.cr6.eq) goto loc_821C52DC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C52BC;
	sub_821D4278(ctx, base);
	// lwz r11,7900(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7900);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7900(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7900);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7732(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7732, ctx.r11.u32);
	// bl 0x821c50d0
	ctx.lr = 0x821C52D8;
	sub_821C50D0(ctx, base);
	// b 0x821c52e0
	goto loc_821C52E0;
loc_821C52DC:
	// bl 0x821d4388
	ctx.lr = 0x821C52E0;
	sub_821D4388(ctx, base);
loc_821C52E0:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,68
	ctx.r29.s64 = ctx.r29.s64 + 68;
	// bne 0x821c5288
	if (!ctx.cr0.eq) goto loc_821C5288;
loc_821C52EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C52F4"))) PPC_WEAK_FUNC(sub_821C52F4);
PPC_FUNC_IMPL(__imp__sub_821C52F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C52F8"))) PPC_WEAK_FUNC(sub_821C52F8);
PPC_FUNC_IMPL(__imp__sub_821C52F8) {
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
	// lwz r4,7412(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7412);
	// bl 0x821d42e8
	ctx.lr = 0x821C5318;
	sub_821D42E8(ctx, base);
	// lwz r11,7412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7412);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5358
	if (ctx.cr6.eq) goto loc_821C5358;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5330;
	sub_821D4278(ctx, base);
	// lwz r11,7412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7412);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,7412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7412);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,7900(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7900, ctx.r10.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821c5258
	ctx.lr = 0x821C5358;
	sub_821C5258(ctx, base);
loc_821C5358:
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

__attribute__((alias("__imp__sub_821C536C"))) PPC_WEAK_FUNC(sub_821C536C);
PPC_FUNC_IMPL(__imp__sub_821C536C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5370"))) PPC_WEAK_FUNC(sub_821C5370);
PPC_FUNC_IMPL(__imp__sub_821C5370) {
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
	ctx.lr = 0x821C5378;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lwz r11,7188(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 7188);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c53c4
	if (cr6.eq) goto loc_821C53C4;
	// lis r29,-32118
	r29.s64 = -2104885248;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r31,7864(r29)
	PPC_STORE_U32(r29.u32 + 7864, r31.u32);
	// lbz r30,4(r11)
	r30.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821c53c4
	if (!cr6.gt) goto loc_821C53C4;
loc_821C53A8:
	// stw r31,7864(r29)
	PPC_STORE_U32(r29.u32 + 7864, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821d44a8
	ctx.lr = 0x821C53B4;
	sub_821D44A8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// bne 0x821c53a8
	if (!cr0.eq) goto loc_821C53A8;
	// lwz r11,7188(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 7188);
loc_821C53C4:
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c53e8
	if (cr6.eq) goto loc_821C53E8;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,6592(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6592, ctx.r10.u32);
	// lbz r3,6(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 6);
	// bl 0x821c48b0
	ctx.lr = 0x821C53E4;
	sub_821C48B0(ctx, base);
	// lwz r11,7188(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 7188);
loc_821C53E8:
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r10,r11,228
	ctx.r10.s64 = r11.s64 + 228;
	// stw r10,7792(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7792, ctx.r10.u32);
	// lwz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 228);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821c5414
	if (cr6.eq) goto loc_821C5414;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// stw r3,6576(r11)
	PPC_STORE_U32(r11.u32 + 6576, ctx.r3.u32);
	// bl 0x821d25c8
	ctx.lr = 0x821C5410;
	sub_821D25C8(ctx, base);
	// lwz r11,7188(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 7188);
loc_821C5414:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,236
	r11.s64 = r11.s64 + 236;
	// stw r11,6616(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6616, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821c543c
	if (cr6.eq) goto loc_821C543C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6408(r11)
	PPC_STORE_U32(r11.u32 + 6408, ctx.r3.u32);
	// bl 0x821d2630
	ctx.lr = 0x821C543C;
	sub_821D2630(ctx, base);
loc_821C543C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821C5444"))) PPC_WEAK_FUNC(sub_821C5444);
PPC_FUNC_IMPL(__imp__sub_821C5444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5448"))) PPC_WEAK_FUNC(sub_821C5448);
PPC_FUNC_IMPL(__imp__sub_821C5448) {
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
	// lwz r11,6656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6656);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821c547c
	if (cr6.eq) goto loc_821C547C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r3,7188(r11)
	PPC_STORE_U32(r11.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821C5478;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821C547C;
	sub_821C5370(ctx, base);
loc_821C547C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821C548C"))) PPC_WEAK_FUNC(sub_821C548C);
PPC_FUNC_IMPL(__imp__sub_821C548C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5490"))) PPC_WEAK_FUNC(sub_821C5490);
PPC_FUNC_IMPL(__imp__sub_821C5490) {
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
	ctx.lr = 0x821C5498;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32118
	r27.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r31,6980(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 6980);
	// ble cr6,0x821c54e8
	if (!cr6.gt) goto loc_821C54E8;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r28,-32118
	r28.s64 = -2104885248;
	// lis r29,-32118
	r29.s64 = -2104885248;
loc_821C54B8:
	// stw r31,6980(r27)
	PPC_STORE_U32(r27.u32 + 6980, r31.u32);
	// stw r31,6656(r29)
	PPC_STORE_U32(r29.u32 + 6656, r31.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821c54dc
	if (cr6.eq) goto loc_821C54DC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r3,7188(r28)
	PPC_STORE_U32(r28.u32 + 7188, ctx.r3.u32);
	// bl 0x821d2768
	ctx.lr = 0x821C54D8;
	sub_821D2768(ctx, base);
	// bl 0x821c5370
	ctx.lr = 0x821C54DC;
	sub_821C5370(ctx, base);
loc_821C54DC:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// bne 0x821c54b8
	if (!cr0.eq) goto loc_821C54B8;
loc_821C54E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821C54F0"))) PPC_WEAK_FUNC(sub_821C54F0);
PPC_FUNC_IMPL(__imp__sub_821C54F0) {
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
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r4,6716(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// bl 0x821d42e8
	ctx.lr = 0x821C5514;
	sub_821D42E8(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 6;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5530;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C5538;
	sub_821D4488(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5550;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C5558;
	sub_821D4488(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,10
	ctx.r4.s64 = ctx.r11.s64 + 10;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5570;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C5578;
	sub_821D4488(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C5590;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C5598;
	sub_821D4488(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,14
	ctx.r4.s64 = ctx.r11.s64 + 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821C55B0;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821C55B8;
	sub_821D4488(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821c5604
	if (ctx.cr6.eq) goto loc_821C5604;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C55D0;
	sub_821D4278(ctx, base);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r10.u32);
	// lwz r11,6716(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6716);
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// stw r4,6684(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6684, ctx.r4.u32);
	// lhz r11,62(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 62);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821C5604;
	sub_821D42E8(ctx, base);
loc_821C5604:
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

__attribute__((alias("__imp__sub_821C561C"))) PPC_WEAK_FUNC(sub_821C561C);
PPC_FUNC_IMPL(__imp__sub_821C561C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5620"))) PPC_WEAK_FUNC(sub_821C5620);
PPC_FUNC_IMPL(__imp__sub_821C5620) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821C5628;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mulli r5,r30,132
	ctx.r5.s64 = ctx.r30.s64 * 132;
	// lwz r4,6604(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6604);
	// bl 0x821d42e8
	ctx.lr = 0x821C5640;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,6604(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6604);
	// ble cr6,0x821c5680
	if (!ctx.cr6.gt) goto loc_821C5680;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821C5650:
	// stw r31,6604(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6604, ctx.r31.u32);
	// li r5,132
	ctx.r5.s64 = 132;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821C5664;
	sub_821D42E8(ctx, base);
	// lwz r11,6604(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6604);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6716(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6716, ctx.r11.u32);
	// bl 0x821c54f0
	ctx.lr = 0x821C5674;
	sub_821C54F0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,132
	ctx.r31.s64 = ctx.r31.s64 + 132;
	// bne 0x821c5650
	if (!ctx.cr0.eq) goto loc_821C5650;
loc_821C5680:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C5688"))) PPC_WEAK_FUNC(sub_821C5688);
PPC_FUNC_IMPL(__imp__sub_821C5688) {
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
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,6
	ctx.r3.s64 = r11.s64 + 6;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C56B4;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C56C4;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,10
	ctx.r3.s64 = r11.s64 + 10;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C56D4;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C56E4;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,14
	ctx.r3.s64 = r11.s64 + 14;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C56F4;
	sub_821D44A8(ctx, base);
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

__attribute__((alias("__imp__sub_821C570C"))) PPC_WEAK_FUNC(sub_821C570C);
PPC_FUNC_IMPL(__imp__sub_821C570C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821C5710"))) PPC_WEAK_FUNC(sub_821C5710);
PPC_FUNC_IMPL(__imp__sub_821C5710) {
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
	ctx.lr = 0x821C5718;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-32118
	r26.s64 = -2104885248;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r29,6604(r26)
	r29.u64 = PPC_LOAD_U32(r26.u32 + 6604);
	// ble cr6,0x821c57a0
	if (!cr6.gt) goto loc_821C57A0;
	// addi r28,r29,6
	r28.s64 = r29.s64 + 6;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lis r30,-32118
	r30.s64 = -2104885248;
	// lis r31,-32118
	r31.s64 = -2104885248;
loc_821C573C:
	// stw r29,6604(r26)
	PPC_STORE_U32(r26.u32 + 6604, r29.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r29,6716(r31)
	PPC_STORE_U32(r31.u32 + 6716, r29.u32);
	// stw r28,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, r28.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C5750;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C5760;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,10
	ctx.r3.s64 = r11.s64 + 10;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C5770;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C5780;
	sub_821D44A8(ctx, base);
	// lwz r11,6716(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 6716);
	// addi r3,r11,14
	ctx.r3.s64 = r11.s64 + 14;
	// stw r3,7864(r30)
	PPC_STORE_U32(r30.u32 + 7864, ctx.r3.u32);
	// bl 0x821d44a8
	ctx.lr = 0x821C5790;
	sub_821D44A8(ctx, base);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r29,r29,132
	r29.s64 = r29.s64 + 132;
	// addi r28,r28,132
	r28.s64 = r28.s64 + 132;
	// bne 0x821c573c
	if (!cr0.eq) goto loc_821C573C;
loc_821C57A0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821C57A8"))) PPC_WEAK_FUNC(sub_821C57A8);
PPC_FUNC_IMPL(__imp__sub_821C57A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821C57B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,7636(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7636);
	// bl 0x821d42e8
	ctx.lr = 0x821C57C4;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821C57CC;
	sub_821D4168(ctx, base);
	// lwz r3,7636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7636);
	// lwz r29,0(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821c5880
	if (ctx.cr6.eq) goto loc_821C5880;
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// beq cr6,0x821c57fc
	if (ctx.cr6.eq) goto loc_821C57FC;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// beq cr6,0x821c57fc
	if (ctx.cr6.eq) goto loc_821C57FC;
	// bl 0x821d4360
	ctx.lr = 0x821C57F0;
	sub_821D4360(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C57F4;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821C57FC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821C5804;
	sub_821D4278(ctx, base);
	// lwz r11,7636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7636);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7636);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,7756(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7756, ctx.r4.u32);
	// bne cr6,0x821c5834
	if (!ctx.cr6.eq) goto loc_821C5834;
	// bl 0x821d42a8
	ctx.lr = 0x821C5828;
	sub_821D42A8(ctx, base);
	// lwz r4,7756(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7756);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x821c5838
	goto loc_821C5838;
loc_821C5834:
	// li r29,0
	ctx.r29.s64 = 0;
loc_821C5838:
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d42e8
	ctx.lr = 0x821C5844;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821C584C;
	sub_821D4168(ctx, base);
	// lwz r11,7756(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7756);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821C5860;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821C5864;
	sub_821D41F8(ctx, base);
	// lwz r3,7636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7636);
	// bl 0x821d2b50
	ctx.lr = 0x821C586C;
	sub_821D2B50(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821c5880
	if (ctx.cr6.eq) goto loc_821C5880;
	// lwz r11,7636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7636);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_821C5880:
	// bl 0x821d41f8
	ctx.lr = 0x821C5884;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821C588C"))) PPC_WEAK_FUNC(sub_821C588C);
PPC_FUNC_IMPL(__imp__sub_821C588C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

