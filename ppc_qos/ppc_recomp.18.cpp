#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821CC564"))) PPC_WEAK_FUNC(sub_821CC564);
PPC_FUNC_IMPL(__imp__sub_821CC564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC568"))) PPC_WEAK_FUNC(sub_821CC568);
PPC_FUNC_IMPL(__imp__sub_821CC568) {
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
	// lwz r4,7856(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7856);
	// bl 0x821d42e8
	ctx.lr = 0x821CC58C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CC594;
	sub_821D4168(ctx, base);
	// lwz r3,7856(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7856);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cc618
	if (ctx.cr6.eq) goto loc_821CC618;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cc5bc
	if (ctx.cr6.eq) goto loc_821CC5BC;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cc5bc
	if (ctx.cr6.eq) goto loc_821CC5BC;
	// bl 0x821d4360
	ctx.lr = 0x821CC5B8;
	sub_821D4360(ctx, base);
	// b 0x821cc618
	goto loc_821CC618;
loc_821CC5BC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC5C4;
	sub_821D4278(ctx, base);
	// lwz r11,7856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7856);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7856);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7368(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7368, ctx.r11.u32);
	// bne cr6,0x821cc5f0
	if (!ctx.cr6.eq) goto loc_821CC5F0;
	// bl 0x821d42a8
	ctx.lr = 0x821CC5E8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cc5f4
	goto loc_821CC5F4;
loc_821CC5F0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CC5F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cc490
	ctx.lr = 0x821CC5FC;
	sub_821CC490(ctx, base);
	// lwz r3,7856(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7856);
	// bl 0x821d3208
	ctx.lr = 0x821CC604;
	sub_821D3208(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cc618
	if (ctx.cr6.eq) goto loc_821CC618;
	// lwz r11,7856(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7856);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CC618:
	// bl 0x821d41f8
	ctx.lr = 0x821CC61C;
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

__attribute__((alias("__imp__sub_821CC634"))) PPC_WEAK_FUNC(sub_821CC634);
PPC_FUNC_IMPL(__imp__sub_821CC634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC638"))) PPC_WEAK_FUNC(sub_821CC638);
PPC_FUNC_IMPL(__imp__sub_821CC638) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CC640;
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
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,7492(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7492);
	// bl 0x821d42e8
	ctx.lr = 0x821CC660;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7492(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7492);
	// ble cr6,0x821cc6a4
	if (!ctx.cr6.gt) goto loc_821CC6A4;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CC670:
	// stw r31,7492(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7492, ctx.r31.u32);
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CC684;
	sub_821D42E8(ctx, base);
	// lwz r11,7492(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7492);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// stw r11,6656(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CC698;
	sub_821C94C0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,40
	ctx.r31.s64 = ctx.r31.s64 + 40;
	// bne 0x821cc670
	if (!ctx.cr0.eq) goto loc_821CC670;
loc_821CC6A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC6AC"))) PPC_WEAK_FUNC(sub_821CC6AC);
PPC_FUNC_IMPL(__imp__sub_821CC6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC6B0"))) PPC_WEAK_FUNC(sub_821CC6B0);
PPC_FUNC_IMPL(__imp__sub_821CC6B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CC6B8;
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
	// lwz r4,7744(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7744);
	// bl 0x821d42e8
	ctx.lr = 0x821CC6D0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7744(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7744);
	// ble cr6,0x821cc714
	if (!ctx.cr6.gt) goto loc_821CC714;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CC6E0:
	// stw r31,7744(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7744, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CC6F4;
	sub_821D42E8(ctx, base);
	// lwz r11,7744(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7744);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stw r11,7932(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821CC708;
	sub_821C8840(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// bne 0x821cc6e0
	if (!ctx.cr0.eq) goto loc_821CC6E0;
loc_821CC714:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC71C"))) PPC_WEAK_FUNC(sub_821CC71C);
PPC_FUNC_IMPL(__imp__sub_821CC71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC720"))) PPC_WEAK_FUNC(sub_821CC720);
PPC_FUNC_IMPL(__imp__sub_821CC720) {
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
	// li r5,48
	ctx.r5.s64 = 48;
	// lwz r4,7208(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// bl 0x821d42e8
	ctx.lr = 0x821CC740;
	sub_821D42E8(ctx, base);
	// lwz r11,7208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// addi r3,r11,36
	ctx.r3.s64 = ctx.r11.s64 + 36;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cc798
	if (ctx.cr6.eq) goto loc_821CC798;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cc794
	if (!ctx.cr6.eq) goto loc_821CC794;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC764;
	sub_821D4278(ctx, base);
	// lwz r11,7208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,7208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// lwz r4,36(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r4,7488(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7488, ctx.r4.u32);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CC790;
	sub_821D42E8(ctx, base);
	// b 0x821cc798
	goto loc_821CC798;
loc_821CC794:
	// bl 0x821d4388
	ctx.lr = 0x821CC798;
	sub_821D4388(ctx, base);
loc_821CC798:
	// lwz r11,7208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cc7d8
	if (ctx.cr6.eq) goto loc_821CC7D8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC7B0;
	sub_821D4278(ctx, base);
	// lwz r11,7208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// lwz r11,7208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7208);
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// stw r10,7680(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7680, ctx.r10.u32);
	// lwz r4,40(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// bl 0x821c7868
	ctx.lr = 0x821CC7D8;
	sub_821C7868(ctx, base);
loc_821CC7D8:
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

__attribute__((alias("__imp__sub_821CC7EC"))) PPC_WEAK_FUNC(sub_821CC7EC);
PPC_FUNC_IMPL(__imp__sub_821CC7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC7F0"))) PPC_WEAK_FUNC(sub_821CC7F0);
PPC_FUNC_IMPL(__imp__sub_821CC7F0) {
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
	// lwz r4,6676(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// bl 0x821d42e8
	ctx.lr = 0x821CC810;
	sub_821D42E8(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cc850
	if (ctx.cr6.eq) goto loc_821CC850;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC828;
	sub_821D4278(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r11,7208(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7208, ctx.r11.u32);
	// bl 0x821cc720
	ctx.lr = 0x821CC84C;
	sub_821CC720(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
loc_821CC850:
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cc890
	if (ctx.cr6.eq) goto loc_821CC890;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC864;
	sub_821D4278(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// stw r10,6520(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6520, ctx.r10.u32);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x821c79a8
	ctx.lr = 0x821CC88C;
	sub_821C79A8(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
loc_821CC890:
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cc8d4
	if (ctx.cr6.eq) goto loc_821CC8D4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CC8A4;
	sub_821D4278(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// lwz r4,40(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// stw r4,7292(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7292, ctx.r4.u32);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CC8D0;
	sub_821D42E8(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
loc_821CC8D4:
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cc910
	if (ctx.cr6.eq) goto loc_821CC910;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CC8E8;
	sub_821D4278(ctx, base);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lwz r11,6676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6676);
	// lwz r4,48(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stw r4,6916(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6916, ctx.r4.u32);
	// lbz r5,44(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// bl 0x821d42e8
	ctx.lr = 0x821CC910;
	sub_821D42E8(ctx, base);
loc_821CC910:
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

__attribute__((alias("__imp__sub_821CC924"))) PPC_WEAK_FUNC(sub_821CC924);
PPC_FUNC_IMPL(__imp__sub_821CC924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC928"))) PPC_WEAK_FUNC(sub_821CC928);
PPC_FUNC_IMPL(__imp__sub_821CC928) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CC930;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,52
	ctx.r5.s64 = ctx.r31.s64 * 52;
	// lwz r4,6676(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6676);
	// bl 0x821d42e8
	ctx.lr = 0x821CC948;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6676(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6676);
	// ble cr6,0x821cc96c
	if (!ctx.cr6.gt) goto loc_821CC96C;
loc_821CC954:
	// stw r30,6676(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6676, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821cc7f0
	ctx.lr = 0x821CC960;
	sub_821CC7F0(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,52
	ctx.r30.s64 = ctx.r30.s64 + 52;
	// bne 0x821cc954
	if (!ctx.cr0.eq) goto loc_821CC954;
loc_821CC96C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC974"))) PPC_WEAK_FUNC(sub_821CC974);
PPC_FUNC_IMPL(__imp__sub_821CC974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CC978"))) PPC_WEAK_FUNC(sub_821CC978);
PPC_FUNC_IMPL(__imp__sub_821CC978) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CC980;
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
	// lwz r4,7396(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7396);
	// bl 0x821d42e8
	ctx.lr = 0x821CC998;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r31,7396(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7396);
	// ble cr6,0x821cc9d8
	if (!ctx.cr6.gt) goto loc_821CC9D8;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
loc_821CC9A8:
	// stw r31,7396(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7396, ctx.r31.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CC9BC;
	sub_821D42E8(ctx, base);
	// lwz r11,7396(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7396);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CC9CC;
	sub_821C8D38(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x821cc9a8
	if (!ctx.cr0.eq) goto loc_821CC9A8;
loc_821CC9D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CC9E0"))) PPC_WEAK_FUNC(sub_821CC9E0);
PPC_FUNC_IMPL(__imp__sub_821CC9E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821CC9E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,828
	ctx.r5.s64 = 828;
	// lwz r4,6516(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// bl 0x821d42e8
	ctx.lr = 0x821CC9FC;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CCA04;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CCA18;
	sub_821C2348(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CCA2C;
	sub_821C2348(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cca8c
	if (ctx.cr6.eq) goto loc_821CCA8C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cca88
	if (!ctx.cr6.eq) goto loc_821CCA88;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCA50;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,6996(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6996, ctx.r4.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CCA84;
	sub_821D42E8(ctx, base);
	// b 0x821cca8c
	goto loc_821CCA8C;
loc_821CCA88:
	// bl 0x821d4388
	ctx.lr = 0x821CCA8C;
	sub_821D4388(ctx, base);
loc_821CCA8C:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ccad0
	if (ctx.cr6.eq) goto loc_821CCAD0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CCAA8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r4,6624(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6624, ctx.r4.u32);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CCAD0;
	sub_821D42E8(ctx, base);
loc_821CCAD0:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ccb14
	if (ctx.cr6.eq) goto loc_821CCB14;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CCAE8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r4,7728(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7728, ctx.r4.u32);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CCB14;
	sub_821D42E8(ctx, base);
loc_821CCB14:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7664(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7664, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CCB30;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// lwz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8257bb40
	ctx.lr = 0x821CCB44;
	sub_8257BB40(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r9,68(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ccb88
	if (ctx.cr6.eq) goto loc_821CCB88;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCB5C;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// stw r10,7624(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7624, ctx.r10.u32);
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// bl 0x821c8fb0
	ctx.lr = 0x821CCB84;
	sub_821C8FB0(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CCB88:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,72
	ctx.r11.s64 = ctx.r11.s64 + 72;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6440(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6440, ctx.r11.u32);
	// bl 0x821c7cd0
	ctx.lr = 0x821CCB9C;
	sub_821C7CD0(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r9,108(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ccbe4
	if (ctx.cr6.eq) goto loc_821CCBE4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCBB4;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// stw r4,7292(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7292, ctx.r4.u32);
	// lwz r8,104(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CCBE0;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CCBE4:
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7932(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821CCBF8;
	sub_821C8840(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// stw r11,7768(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CCC0C;
	sub_821C2348(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// addi r3,r11,332
	ctx.r3.s64 = ctx.r11.s64 + 332;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ccc74
	if (ctx.cr6.eq) goto loc_821CCC74;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821ccc70
	if (!ctx.cr6.eq) goto loc_821CCC70;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCC30;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,68
	ctx.r5.s64 = 68;
	// stw r3,332(r11)
	PPC_STORE_U32(ctx.r11.u32 + 332, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,332(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// stw r4,7340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7340, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CCC54;
	sub_821D42E8(ctx, base);
	// lwz r11,7340(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7340);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6412, ctx.r11.u32);
	// bl 0x821c8ee0
	ctx.lr = 0x821CCC6C;
	sub_821C8EE0(ctx, base);
	// b 0x821ccc74
	goto loc_821CCC74;
loc_821CCC70:
	// bl 0x821d4388
	ctx.lr = 0x821CCC74;
	sub_821D4388(ctx, base);
loc_821CCC74:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cccb4
	if (ctx.cr6.eq) goto loc_821CCCB4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCC8C;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,368(r11)
	PPC_STORE_U32(ctx.r11.u32 + 368, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,368(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// stw r10,7744(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7744, ctx.r10.u32);
	// lwz r4,364(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	// bl 0x821cc6b0
	ctx.lr = 0x821CCCB4;
	sub_821CC6B0(ctx, base);
loc_821CCCB4:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,372(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cccf8
	if (ctx.cr6.eq) goto loc_821CCCF8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCCCC;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,372(r11)
	PPC_STORE_U32(ctx.r11.u32 + 372, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,372(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	// stw r4,7784(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7784, ctx.r4.u32);
	// lwz r8,360(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// rlwinm r5,r8,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x821d42e8
	ctx.lr = 0x821CCCF8;
	sub_821D42E8(ctx, base);
loc_821CCCF8:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,380(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ccd38
	if (ctx.cr6.eq) goto loc_821CCD38;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCD10;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,380(r11)
	PPC_STORE_U32(ctx.r11.u32 + 380, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,380(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// stw r10,7492(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7492, ctx.r10.u32);
	// lwz r4,376(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x821cc638
	ctx.lr = 0x821CCD38;
	sub_821CC638(ctx, base);
loc_821CCD38:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,384(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ccd7c
	if (ctx.cr6.eq) goto loc_821CCD7C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCD50;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,384(r11)
	PPC_STORE_U32(ctx.r11.u32 + 384, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,384(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// stw r4,7748(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7748, ctx.r4.u32);
	// lwz r8,376(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// rlwinm r5,r8,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x821d42e8
	ctx.lr = 0x821CCD7C;
	sub_821D42E8(ctx, base);
loc_821CCD7C:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ccdbc
	if (ctx.cr6.eq) goto loc_821CCDBC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCD94;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,396(r11)
	PPC_STORE_U32(ctx.r11.u32 + 396, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// stw r10,6676(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6676, ctx.r10.u32);
	// lwz r4,388(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// bl 0x821cc928
	ctx.lr = 0x821CCDBC;
	sub_821CC928(ctx, base);
loc_821CCDBC:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,404(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ccdfc
	if (ctx.cr6.eq) goto loc_821CCDFC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCDD4;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,404(r11)
	PPC_STORE_U32(ctx.r11.u32 + 404, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,404(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// stw r10,6416(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6416, ctx.r10.u32);
	// lwz r4,400(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// bl 0x821c9028
	ctx.lr = 0x821CCDFC;
	sub_821C9028(ctx, base);
loc_821CCDFC:
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,408
	ctx.r11.s64 = ctx.r11.s64 + 408;
	// stw r11,7244(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7244, ctx.r11.u32);
	// bl 0x821c7b70
	ctx.lr = 0x821CCE14;
	sub_821C7B70(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cce5c
	if (ctx.cr6.eq) goto loc_821CCE5C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCE2C;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,464(r11)
	PPC_STORE_U32(ctx.r11.u32 + 464, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,464(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// stw r4,7156(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7156, ctx.r4.u32);
	// lwz r8,460(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 460);
	// mulli r5,r8,60
	ctx.r5.s64 = ctx.r8.s64 * 60;
	// bl 0x821d42e8
	ctx.lr = 0x821CCE58;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CCE5C:
	// lwz r10,500(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cce9c
	if (ctx.cr6.eq) goto loc_821CCE9C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CCE70;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,500(r11)
	PPC_STORE_U32(ctx.r11.u32 + 500, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,500(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// stw r10,7396(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7396, ctx.r10.u32);
	// lwz r4,496(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// bl 0x821cc978
	ctx.lr = 0x821CCE98;
	sub_821CC978(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CCE9C:
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7460(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7460, ctx.r11.u32);
	// bl 0x821c79f8
	ctx.lr = 0x821CCEB0;
	sub_821C79F8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,168
	ctx.r11.s64 = ctx.r11.s64 + 168;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7840(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7840, ctx.r11.u32);
	// bl 0x821c7ab8
	ctx.lr = 0x821CCEC8;
	sub_821C7AB8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,504
	ctx.r4.s64 = ctx.r11.s64 + 504;
	// li r5,96
	ctx.r5.s64 = 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6572(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6572, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CCEE4;
	sub_821D42E8(ctx, base);
	// lwz r11,6572(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6572);
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CCEFC;
	sub_821C8D38(ctx, base);
	// lwz r11,6572(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6572);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,6592(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CCF10;
	sub_821C8D38(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 + 664;
	// stw r11,7932(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7932, ctx.r11.u32);
	// bl 0x821c8840
	ctx.lr = 0x821CCF24;
	sub_821C8840(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CCF2C;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r8,684(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ccf6c
	if (ctx.cr6.eq) goto loc_821CCF6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CCF48;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,684(r11)
	PPC_STORE_U32(ctx.r11.u32 + 684, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,684(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x821d42e8
	ctx.lr = 0x821CCF6C;
	sub_821D42E8(ctx, base);
loc_821CCF6C:
	// bl 0x821d41f8
	ctx.lr = 0x821CCF70;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CCF78;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 688);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ccfb4
	if (ctx.cr6.eq) goto loc_821CCFB4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CCF90;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,688(r11)
	PPC_STORE_U32(ctx.r11.u32 + 688, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,688(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 688);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x821d42e8
	ctx.lr = 0x821CCFB4;
	sub_821D42E8(ctx, base);
loc_821CCFB4:
	// bl 0x821d41f8
	ctx.lr = 0x821CCFB8;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CCFC0;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,692(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 692);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ccffc
	if (ctx.cr6.eq) goto loc_821CCFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CCFD8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,692(r11)
	PPC_STORE_U32(ctx.r11.u32 + 692, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,692(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 692);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x821d42e8
	ctx.lr = 0x821CCFFC;
	sub_821D42E8(ctx, base);
loc_821CCFFC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD000;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD008;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 696);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd044
	if (ctx.cr6.eq) goto loc_821CD044;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD020;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,696(r11)
	PPC_STORE_U32(ctx.r11.u32 + 696, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,696(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 696);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x821d42e8
	ctx.lr = 0x821CD044;
	sub_821D42E8(ctx, base);
loc_821CD044:
	// bl 0x821d41f8
	ctx.lr = 0x821CD048;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD050;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,700(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 700);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd090
	if (ctx.cr6.eq) goto loc_821CD090;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD068;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,700(r11)
	PPC_STORE_U32(ctx.r11.u32 + 700, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,700(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 700);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r5,48(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// bl 0x821d42e8
	ctx.lr = 0x821CD090;
	sub_821D42E8(ctx, base);
loc_821CD090:
	// bl 0x821d41f8
	ctx.lr = 0x821CD094;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD09C;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,704(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 704);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd0dc
	if (ctx.cr6.eq) goto loc_821CD0DC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD0B4;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,704(r11)
	PPC_STORE_U32(ctx.r11.u32 + 704, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,704(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 704);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r5,48(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// bl 0x821d42e8
	ctx.lr = 0x821CD0DC;
	sub_821D42E8(ctx, base);
loc_821CD0DC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD0E0;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD0E8;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 708);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd128
	if (ctx.cr6.eq) goto loc_821CD128;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD100;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,708(r11)
	PPC_STORE_U32(ctx.r11.u32 + 708, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,708(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 708);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r5,48(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// bl 0x821d42e8
	ctx.lr = 0x821CD128;
	sub_821D42E8(ctx, base);
loc_821CD128:
	// bl 0x821d41f8
	ctx.lr = 0x821CD12C;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD134;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 712);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd174
	if (ctx.cr6.eq) goto loc_821CD174;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD14C;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,712(r11)
	PPC_STORE_U32(ctx.r11.u32 + 712, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,712(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 712);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r5,48(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// bl 0x821d42e8
	ctx.lr = 0x821CD174;
	sub_821D42E8(ctx, base);
loc_821CD174:
	// bl 0x821d41f8
	ctx.lr = 0x821CD178;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD180;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,716(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 716);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd1c8
	if (ctx.cr6.eq) goto loc_821CD1C8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD198;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,716(r11)
	PPC_STORE_U32(ctx.r11.u32 + 716, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,716(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 716);
	// stw r4,7432(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7432, ctx.r4.u32);
	// lwz r8,464(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r7,48(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 48);
	// rlwinm r5,r7,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CD1C8;
	sub_821D42E8(ctx, base);
loc_821CD1C8:
	// bl 0x821d41f8
	ctx.lr = 0x821CD1CC;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD1D4;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lwz r11,720(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 720);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd224
	if (ctx.cr6.eq) goto loc_821CD224;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD1F0;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,720(r11)
	PPC_STORE_U32(ctx.r11.u32 + 720, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,720(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 720);
	// stw r4,7256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7256, ctx.r4.u32);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r8,48(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// rlwinm r11,r8,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CD224;
	sub_821D42E8(ctx, base);
loc_821CD224:
	// bl 0x821d41f8
	ctx.lr = 0x821CD228;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD230;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,724(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd280
	if (ctx.cr6.eq) goto loc_821CD280;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD248;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,724(r11)
	PPC_STORE_U32(ctx.r11.u32 + 724, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,724(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// stw r4,7256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7256, ctx.r4.u32);
	// lwz r11,388(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// srawi r10,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 5;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// mullw r7,r8,r11
	ctx.r7.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CD280;
	sub_821D42E8(ctx, base);
loc_821CD280:
	// bl 0x821d41f8
	ctx.lr = 0x821CD284;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD28C;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,728(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 728);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd2d4
	if (ctx.cr6.eq) goto loc_821CD2D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD2A4;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,728(r11)
	PPC_STORE_U32(ctx.r11.u32 + 728, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,728(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 728);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,388(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// rlwinm r8,r9,12,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0xFFFFF000;
	// srawi r11,r8,3
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 3;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x821d42e8
	ctx.lr = 0x821CD2D4;
	sub_821D42E8(ctx, base);
loc_821CD2D4:
	// bl 0x821d41f8
	ctx.lr = 0x821CD2D8;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD2E0;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,732(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 732);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd31c
	if (ctx.cr6.eq) goto loc_821CD31C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD2F8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,732(r11)
	PPC_STORE_U32(ctx.r11.u32 + 732, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,732(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 732);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,668(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// bl 0x821d42e8
	ctx.lr = 0x821CD31C;
	sub_821D42E8(ctx, base);
loc_821CD31C:
	// bl 0x821d41f8
	ctx.lr = 0x821CD320;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD328;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,748(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 748);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd364
	if (ctx.cr6.eq) goto loc_821CD364;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD340;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,748(r11)
	PPC_STORE_U32(ctx.r11.u32 + 748, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,748(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 748);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,672(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// bl 0x821d42e8
	ctx.lr = 0x821CD364;
	sub_821D42E8(ctx, base);
loc_821CD364:
	// bl 0x821d41f8
	ctx.lr = 0x821CD368;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD370;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,736(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 736);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd3ac
	if (ctx.cr6.eq) goto loc_821CD3AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD388;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,736(r11)
	PPC_STORE_U32(ctx.r11.u32 + 736, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,736(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 736);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,668(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// bl 0x821d42e8
	ctx.lr = 0x821CD3AC;
	sub_821D42E8(ctx, base);
loc_821CD3AC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD3B0;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD3B8;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,752(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 752);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd3f4
	if (ctx.cr6.eq) goto loc_821CD3F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD3D0;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,752(r11)
	PPC_STORE_U32(ctx.r11.u32 + 752, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,752(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 752);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,672(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// bl 0x821d42e8
	ctx.lr = 0x821CD3F4;
	sub_821D42E8(ctx, base);
loc_821CD3F4:
	// bl 0x821d41f8
	ctx.lr = 0x821CD3F8;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD400;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,740(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd43c
	if (ctx.cr6.eq) goto loc_821CD43C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD418;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,740(r11)
	PPC_STORE_U32(ctx.r11.u32 + 740, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,740(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,668(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// bl 0x821d42e8
	ctx.lr = 0x821CD43C;
	sub_821D42E8(ctx, base);
loc_821CD43C:
	// bl 0x821d41f8
	ctx.lr = 0x821CD440;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD448;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,756(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 756);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd484
	if (ctx.cr6.eq) goto loc_821CD484;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD460;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,756(r11)
	PPC_STORE_U32(ctx.r11.u32 + 756, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,756(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 756);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,672(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// bl 0x821d42e8
	ctx.lr = 0x821CD484;
	sub_821D42E8(ctx, base);
loc_821CD484:
	// bl 0x821d41f8
	ctx.lr = 0x821CD488;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD490;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,744(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 744);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd4cc
	if (ctx.cr6.eq) goto loc_821CD4CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD4A8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,744(r11)
	PPC_STORE_U32(ctx.r11.u32 + 744, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,744(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 744);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,668(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// bl 0x821d42e8
	ctx.lr = 0x821CD4CC;
	sub_821D42E8(ctx, base);
loc_821CD4CC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD4D0;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD4D8;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,760(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 760);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd514
	if (ctx.cr6.eq) goto loc_821CD514;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD4F0;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,760(r11)
	PPC_STORE_U32(ctx.r11.u32 + 760, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,760(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 760);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r5,672(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// bl 0x821d42e8
	ctx.lr = 0x821CD514;
	sub_821D42E8(ctx, base);
loc_821CD514:
	// bl 0x821d41f8
	ctx.lr = 0x821CD518;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD520;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 764);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd56c
	if (ctx.cr6.eq) goto loc_821CD56C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD538;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,764(r11)
	PPC_STORE_U32(ctx.r11.u32 + 764, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,764(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 764);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,668(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// lwz r8,388(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// mullw r7,r9,r8
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// rlwinm r11,r7,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x821d42e8
	ctx.lr = 0x821CD56C;
	sub_821D42E8(ctx, base);
loc_821CD56C:
	// bl 0x821d41f8
	ctx.lr = 0x821CD570;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD578;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd5c4
	if (ctx.cr6.eq) goto loc_821CD5C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CD590;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,768(r11)
	PPC_STORE_U32(ctx.r11.u32 + 768, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,768(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 768);
	// stw r4,7612(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7612, ctx.r4.u32);
	// lwz r9,672(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// lwz r8,388(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// mullw r7,r9,r8
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// rlwinm r11,r7,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x821d42e8
	ctx.lr = 0x821CD5C4;
	sub_821D42E8(ctx, base);
loc_821CD5C4:
	// bl 0x821d41f8
	ctx.lr = 0x821CD5C8;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD5D0;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r11,772(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 772);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd614
	if (ctx.cr6.eq) goto loc_821CD614;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CD5EC;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,772(r11)
	PPC_STORE_U32(ctx.r11.u32 + 772, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,772(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 772);
	// stw r4,7672(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7672, ctx.r4.u32);
	// lwz r9,668(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CD614;
	sub_821D42E8(ctx, base);
loc_821CD614:
	// bl 0x821d41f8
	ctx.lr = 0x821CD618;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD620;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,776(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 776);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd660
	if (ctx.cr6.eq) goto loc_821CD660;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CD638;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,776(r11)
	PPC_STORE_U32(ctx.r11.u32 + 776, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,776(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 776);
	// stw r4,7672(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7672, ctx.r4.u32);
	// lwz r9,672(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CD660;
	sub_821D42E8(ctx, base);
loc_821CD660:
	// bl 0x821d41f8
	ctx.lr = 0x821CD664;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD66C;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r11,780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 780);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd6b0
	if (ctx.cr6.eq) goto loc_821CD6B0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD688;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,780(r11)
	PPC_STORE_U32(ctx.r11.u32 + 780, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,780(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 780);
	// stw r4,7364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7364, ctx.r4.u32);
	// lwz r9,676(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 676);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CD6B0;
	sub_821D42E8(ctx, base);
loc_821CD6B0:
	// bl 0x821d41f8
	ctx.lr = 0x821CD6B4;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD6BC;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 784);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd6fc
	if (ctx.cr6.eq) goto loc_821CD6FC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD6D4;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,784(r11)
	PPC_STORE_U32(ctx.r11.u32 + 784, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,784(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 784);
	// stw r4,7364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7364, ctx.r4.u32);
	// lwz r9,680(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 680);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CD6FC;
	sub_821D42E8(ctx, base);
loc_821CD6FC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD700;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD708;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,788(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 788);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd754
	if (ctx.cr6.eq) goto loc_821CD754;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD720;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,788(r11)
	PPC_STORE_U32(ctx.r11.u32 + 788, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,788(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 788);
	// stw r4,7592(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7592, ctx.r4.u32);
	// lwz r11,668(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CD754;
	sub_821D42E8(ctx, base);
loc_821CD754:
	// bl 0x821d41f8
	ctx.lr = 0x821CD758;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD760;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,792(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 792);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd7a4
	if (ctx.cr6.eq) goto loc_821CD7A4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD778;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,792(r11)
	PPC_STORE_U32(ctx.r11.u32 + 792, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,792(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 792);
	// stw r4,6712(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6712, ctx.r4.u32);
	// lwz r8,672(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CD7A4;
	sub_821D42E8(ctx, base);
loc_821CD7A4:
	// bl 0x821d41f8
	ctx.lr = 0x821CD7A8;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD7B0;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,800(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 800);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd7fc
	if (ctx.cr6.eq) goto loc_821CD7FC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD7C8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,800(r11)
	PPC_STORE_U32(ctx.r11.u32 + 800, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,800(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 800);
	// stw r4,7256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7256, ctx.r4.u32);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// lwz r8,348(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// subf r11,r8,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// rlwinm r5,r7,14,0,17
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 14) & 0xFFFFC000;
	// bl 0x821d42e8
	ctx.lr = 0x821CD7FC;
	sub_821D42E8(ctx, base);
loc_821CD7FC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD800;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD808;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,804(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 804);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd85c
	if (ctx.cr6.eq) goto loc_821CD85C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD820;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,804(r11)
	PPC_STORE_U32(ctx.r11.u32 + 804, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,804(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 804);
	// stw r4,7256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7256, ctx.r4.u32);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// lwz r8,668(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 668);
	// lwz r7,348(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// subf r11,r7,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// mullw r5,r6,r8
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CD85C;
	sub_821D42E8(ctx, base);
loc_821CD85C:
	// bl 0x821d41f8
	ctx.lr = 0x821CD860;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CD868;
	sub_821D4168(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r11,808(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 808);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cd8bc
	if (ctx.cr6.eq) goto loc_821CD8BC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD880;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,808(r11)
	PPC_STORE_U32(ctx.r11.u32 + 808, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,808(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 808);
	// stw r4,7256(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7256, ctx.r4.u32);
	// lwz r7,672(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// lwz r8,348(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// subf r11,r8,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// mullw r5,r6,r7
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CD8BC;
	sub_821D42E8(ctx, base);
loc_821CD8BC:
	// bl 0x821d41f8
	ctx.lr = 0x821CD8C0;
	sub_821D41F8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,796(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 796);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cd908
	if (ctx.cr6.eq) goto loc_821CD908;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CD8D8;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,796(r11)
	PPC_STORE_U32(ctx.r11.u32 + 796, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,796(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 796);
	// stw r4,6624(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6624, ctx.r4.u32);
	// lwz r9,464(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// lwz r8,48(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CD904;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CD908:
	// lwz r10,812(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 812);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cd948
	if (ctx.cr6.eq) goto loc_821CD948;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD91C;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,812(r11)
	PPC_STORE_U32(ctx.r11.u32 + 812, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r10,812(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 812);
	// stw r10,7080(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7080, ctx.r10.u32);
	// lwz r4,352(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// bl 0x821c7e50
	ctx.lr = 0x821CD944;
	sub_821C7E50(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CD948:
	// lwz r10,820(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 820);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821cd994
	if (ctx.cr6.eq) goto loc_821CD994;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CD95C;
	sub_821D4278(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,820(r11)
	PPC_STORE_U32(ctx.r11.u32 + 820, ctx.r10.u32);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
	// lwz r4,820(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 820);
	// stw r4,6548(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6548, ctx.r4.u32);
	// lwz r11,816(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 816);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CD990;
	sub_821D42E8(ctx, base);
	// lwz r11,6516(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6516);
loc_821CD994:
	// addi r11,r11,824
	ctx.r11.s64 = ctx.r11.s64 + 824;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CD9A4;
	sub_821C8D38(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821CD9A8;
	sub_821D41F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CD9B0"))) PPC_WEAK_FUNC(sub_821CD9B0);
PPC_FUNC_IMPL(__imp__sub_821CD9B0) {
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
	// lwz r4,7644(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7644);
	// bl 0x821d42e8
	ctx.lr = 0x821CD9D4;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CD9DC;
	sub_821D4168(ctx, base);
	// lwz r3,7644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7644);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cda60
	if (ctx.cr6.eq) goto loc_821CDA60;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cda04
	if (ctx.cr6.eq) goto loc_821CDA04;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cda04
	if (ctx.cr6.eq) goto loc_821CDA04;
	// bl 0x821d4360
	ctx.lr = 0x821CDA00;
	sub_821D4360(ctx, base);
	// b 0x821cda60
	goto loc_821CDA60;
loc_821CDA04:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CDA0C;
	sub_821D4278(ctx, base);
	// lwz r11,7644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7644);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7644);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6516(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6516, ctx.r11.u32);
	// bne cr6,0x821cda38
	if (!ctx.cr6.eq) goto loc_821CDA38;
	// bl 0x821d42a8
	ctx.lr = 0x821CDA30;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cda3c
	goto loc_821CDA3C;
loc_821CDA38:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CDA3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cc9e0
	ctx.lr = 0x821CDA44;
	sub_821CC9E0(ctx, base);
	// lwz r3,7644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7644);
	// bl 0x821d2c20
	ctx.lr = 0x821CDA4C;
	sub_821D2C20(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cda60
	if (ctx.cr6.eq) goto loc_821CDA60;
	// lwz r11,7644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7644);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CDA60:
	// bl 0x821d41f8
	ctx.lr = 0x821CDA64;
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

__attribute__((alias("__imp__sub_821CDA7C"))) PPC_WEAK_FUNC(sub_821CDA7C);
PPC_FUNC_IMPL(__imp__sub_821CDA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CDA80"))) PPC_WEAK_FUNC(sub_821CDA80);
PPC_FUNC_IMPL(__imp__sub_821CDA80) {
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
	// li r5,24
	ctx.r5.s64 = 24;
	// lwz r4,6700(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// bl 0x821d42e8
	ctx.lr = 0x821CDAA4;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CDAAC;
	sub_821D4168(ctx, base);
	// lwz r11,6700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CDAC0;
	sub_821C2348(ctx, base);
	// lwz r11,6700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CDAD8;
	sub_821C8D38(ctx, base);
	// lwz r11,6700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r11,6592(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CDAEC;
	sub_821C8D38(ctx, base);
	// lwz r11,6700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cdb4c
	if (ctx.cr6.eq) goto loc_821CDB4C;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cdb48
	if (!ctx.cr6.eq) goto loc_821CDB48;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CDB10;
	sub_821D4278(ctx, base);
	// lwz r11,6700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r11,6700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6700);
	// lwz r4,20(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r4,6832(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6832, ctx.r4.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CDB44;
	sub_821D42E8(ctx, base);
	// b 0x821cdb4c
	goto loc_821CDB4C;
loc_821CDB48:
	// bl 0x821d4388
	ctx.lr = 0x821CDB4C;
	sub_821D4388(ctx, base);
loc_821CDB4C:
	// bl 0x821d41f8
	ctx.lr = 0x821CDB50;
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

__attribute__((alias("__imp__sub_821CDB68"))) PPC_WEAK_FUNC(sub_821CDB68);
PPC_FUNC_IMPL(__imp__sub_821CDB68) {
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
	// lwz r4,7100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7100);
	// bl 0x821d42e8
	ctx.lr = 0x821CDB8C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CDB94;
	sub_821D4168(ctx, base);
	// lwz r3,7100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7100);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cdc18
	if (ctx.cr6.eq) goto loc_821CDC18;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cdbbc
	if (ctx.cr6.eq) goto loc_821CDBBC;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cdbbc
	if (ctx.cr6.eq) goto loc_821CDBBC;
	// bl 0x821d4360
	ctx.lr = 0x821CDBB8;
	sub_821D4360(ctx, base);
	// b 0x821cdc18
	goto loc_821CDC18;
loc_821CDBBC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CDBC4;
	sub_821D4278(ctx, base);
	// lwz r11,7100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7100);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7100);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6700(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6700, ctx.r11.u32);
	// bne cr6,0x821cdbf0
	if (!ctx.cr6.eq) goto loc_821CDBF0;
	// bl 0x821d42a8
	ctx.lr = 0x821CDBE8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cdbf4
	goto loc_821CDBF4;
loc_821CDBF0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CDBF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cda80
	ctx.lr = 0x821CDBFC;
	sub_821CDA80(ctx, base);
	// lwz r3,7100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7100);
	// bl 0x821d2cf0
	ctx.lr = 0x821CDC04;
	sub_821D2CF0(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cdc18
	if (ctx.cr6.eq) goto loc_821CDC18;
	// lwz r11,7100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7100);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CDC18:
	// bl 0x821d41f8
	ctx.lr = 0x821CDC1C;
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

__attribute__((alias("__imp__sub_821CDC34"))) PPC_WEAK_FUNC(sub_821CDC34);
PPC_FUNC_IMPL(__imp__sub_821CDC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CDC38"))) PPC_WEAK_FUNC(sub_821CDC38);
PPC_FUNC_IMPL(__imp__sub_821CDC38) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,6764(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6764);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x821cdc78
	if (!cr6.eq) goto loc_821CDC78;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7792(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7792, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6576(r11)
	PPC_STORE_U32(r11.u32 + 6576, ctx.r3.u32);
	// b 0x821d25c8
	sub_821D25C8(ctx, base);
	return;
loc_821CDC78:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x821cdcac
	if (!cr6.eq) goto loc_821CDCAC;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6616(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6616, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6408(r11)
	PPC_STORE_U32(r11.u32 + 6408, ctx.r3.u32);
	// b 0x821d2630
	sub_821D2630(ctx, base);
	return;
loc_821CDCAC:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x821cdcc8
	if (!cr6.eq) goto loc_821CDCC8;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6636(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6636, r11.u32);
	// b 0x821cb5c0
	sub_821CB5C0(ctx, base);
	return;
loc_821CDCC8:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x821cdce4
	if (!cr6.eq) goto loc_821CDCE4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7140, r11.u32);
	// b 0x821c2bb8
	sub_821C2BB8(ctx, base);
	return;
loc_821CDCE4:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// bne cr6,0x821cdd00
	if (!cr6.eq) goto loc_821CDD00;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6656(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6656, r11.u32);
	// b 0x821c5448
	sub_821C5448(ctx, base);
	return;
loc_821CDD00:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x821cdd1c
	if (!cr6.eq) goto loc_821CDD1C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6592(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6592, r11.u32);
	// b 0x821c4868
	sub_821C4868(ctx, base);
	return;
loc_821CDD1C:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, ctx.xer);
	// bne cr6,0x821cdd50
	if (!cr6.eq) goto loc_821CDD50;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7028(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7028, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7288(r11)
	PPC_STORE_U32(r11.u32 + 7288, ctx.r3.u32);
	// b 0x821d2838
	sub_821D2838(ctx, base);
	return;
loc_821CDD50:
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// bne cr6,0x821cdd6c
	if (!cr6.eq) goto loc_821CDD6C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7456(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7456, r11.u32);
	// b 0x821c47a0
	sub_821C47A0(ctx, base);
	return;
loc_821CDD6C:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// bne cr6,0x821cdda0
	if (!cr6.eq) goto loc_821CDDA0;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7932(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7932, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7104(r11)
	PPC_STORE_U32(r11.u32 + 7104, ctx.r3.u32);
	// b 0x821d2938
	sub_821D2938(ctx, base);
	return;
loc_821CDDA0:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// bne cr6,0x821cddbc
	if (!cr6.eq) goto loc_821CDDBC;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6768, r11.u32);
	// b 0x821c36d0
	sub_821C36D0(ctx, base);
	return;
loc_821CDDBC:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// bne cr6,0x821cddf0
	if (!cr6.eq) goto loc_821CDDF0;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7448, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6704(r11)
	PPC_STORE_U32(r11.u32 + 6704, ctx.r3.u32);
	// b 0x821d2a08
	sub_821D2A08(ctx, base);
	return;
loc_821CDDF0:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// beq cr6,0x821ce108
	if (cr6.eq) goto loc_821CE108;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(r11.s32, 13, ctx.xer);
	// beq cr6,0x821ce108
	if (cr6.eq) goto loc_821CE108;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(r11.s32, 14, ctx.xer);
	// bne cr6,0x821cde34
	if (!cr6.eq) goto loc_821CDE34;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6384(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6384, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7192(r11)
	PPC_STORE_U32(r11.u32 + 7192, ctx.r3.u32);
	// b 0x821d2ad8
	sub_821D2AD8(ctx, base);
	return;
loc_821CDE34:
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, ctx.xer);
	// bne cr6,0x821cde50
	if (!cr6.eq) goto loc_821CDE50;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6424(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6424, r11.u32);
	// b 0x821c9f20
	sub_821C9F20(ctx, base);
	return;
loc_821CDE50:
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, ctx.xer);
	// bne cr6,0x821cde84
	if (!cr6.eq) goto loc_821CDE84;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7636(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7636, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7756(r11)
	PPC_STORE_U32(r11.u32 + 7756, ctx.r3.u32);
	// b 0x821d2ba8
	sub_821D2BA8(ctx, base);
	return;
loc_821CDE84:
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, ctx.xer);
	// bne cr6,0x821cdeb8
	if (!cr6.eq) goto loc_821CDEB8;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7808(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7808, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7844(r11)
	PPC_STORE_U32(r11.u32 + 7844, ctx.r3.u32);
	// b 0x821d2c10
	sub_821D2C10(ctx, base);
	return;
loc_821CDEB8:
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(r11.s32, 18, ctx.xer);
	// bne cr6,0x821cded4
	if (!cr6.eq) goto loc_821CDED4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7644(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7644, r11.u32);
	// b 0x821c80e8
	sub_821C80E8(ctx, base);
	return;
loc_821CDED4:
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(r11.s32, 19, ctx.xer);
	// bne cr6,0x821cdef0
	if (!cr6.eq) goto loc_821CDEF0;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6412, r11.u32);
	// b 0x821c4958
	sub_821C4958(ctx, base);
	return;
loc_821CDEF0:
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(r11.s32, 21, ctx.xer);
	// bne cr6,0x821cdf0c
	if (!cr6.eq) goto loc_821CDF0C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7100(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7100, r11.u32);
	// b 0x821c81a0
	sub_821C81A0(ctx, base);
	return;
loc_821CDF0C:
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(r11.s32, 22, ctx.xer);
	// bne cr6,0x821cdf28
	if (!cr6.eq) goto loc_821CDF28;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6552(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6552, r11.u32);
	// b 0x821c6970
	sub_821C6970(ctx, base);
	return;
loc_821CDF28:
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(r11.s32, 23, ctx.xer);
	// bne cr6,0x821cdf44
	if (!cr6.eq) goto loc_821CDF44;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7228(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7228, r11.u32);
	// b 0x821c68d0
	sub_821C68D0(ctx, base);
	return;
loc_821CDF44:
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(r11.s32, 24, ctx.xer);
	// bne cr6,0x821cdf78
	if (!cr6.eq) goto loc_821CDF78;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7944(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7944, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6544(r11)
	PPC_STORE_U32(r11.u32 + 6544, ctx.r3.u32);
	// b 0x821d2eb8
	sub_821D2EB8(ctx, base);
	return;
loc_821CDF78:
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(r11.s32, 25, ctx.xer);
	// bne cr6,0x821cdf94
	if (!cr6.eq) goto loc_821CDF94;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7564(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7564, r11.u32);
	// b 0x821cbdf8
	sub_821CBDF8(ctx, base);
	return;
loc_821CDF94:
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(r11.s32, 26, ctx.xer);
	// bne cr6,0x821cdfc8
	if (!cr6.eq) goto loc_821CDFC8;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7516(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7516, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7224(r11)
	PPC_STORE_U32(r11.u32 + 7224, ctx.r3.u32);
	// b 0x821d2f88
	sub_821D2F88(ctx, base);
	return;
loc_821CDFC8:
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(r11.s32, 27, ctx.xer);
	// bne cr6,0x821cdfe4
	if (!cr6.eq) goto loc_821CDFE4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7048, r11.u32);
	// b 0x821ca4c0
	sub_821CA4C0(ctx, base);
	return;
loc_821CDFE4:
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(r11.s32, 28, ctx.xer);
	// bne cr6,0x821ce000
	if (!cr6.eq) goto loc_821CE000;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6732(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6732, r11.u32);
	// b 0x821cb3c8
	sub_821CB3C8(ctx, base);
	return;
loc_821CE000:
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(r11.s32, 33, ctx.xer);
	// bne cr6,0x821ce034
	if (!cr6.eq) goto loc_821CE034;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6404(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6404, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7444(r11)
	PPC_STORE_U32(r11.u32 + 7444, ctx.r3.u32);
	// b 0x821d30c0
	sub_821D30C0(ctx, base);
	return;
loc_821CE034:
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(r11.s32, 34, ctx.xer);
	// bne cr6,0x821ce068
	if (!cr6.eq) goto loc_821CE068;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6932(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6932, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,7428(r11)
	PPC_STORE_U32(r11.u32 + 7428, ctx.r3.u32);
	// b 0x821d3128
	sub_821D3128(ctx, base);
	return;
loc_821CE068:
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(r11.s32, 35, ctx.xer);
	// bne cr6,0x821ce09c
	if (!cr6.eq) goto loc_821CE09C;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7812(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7812, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6540(r11)
	PPC_STORE_U32(r11.u32 + 6540, ctx.r3.u32);
	// b 0x821d3190
	sub_821D3190(ctx, base);
	return;
loc_821CE09C:
	// cmpwi cr6,r11,36
	cr6.compare<int32_t>(r11.s32, 36, ctx.xer);
	// bne cr6,0x821ce0b8
	if (!cr6.eq) goto loc_821CE0B8;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7240, r11.u32);
	// b 0x821c6f98
	sub_821C6F98(ctx, base);
	return;
loc_821CE0B8:
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(r11.s32, 37, ctx.xer);
	// bne cr6,0x821ce0d4
	if (!cr6.eq) goto loc_821CE0D4;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7856(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7856, r11.u32);
	// b 0x821c7418
	sub_821C7418(ctx, base);
	return;
loc_821CE0D4:
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(r11.s32, 38, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,7148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7148, r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r3,6884(r11)
	PPC_STORE_U32(r11.u32 + 6884, ctx.r3.u32);
	// b 0x821d32c8
	sub_821D32C8(ctx, base);
	return;
loc_821CE108:
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6988);
	// stw r11,6648(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6648, r11.u32);
	// b 0x821ca930
	sub_821CA930(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CE11C"))) PPC_WEAK_FUNC(sub_821CE11C);
PPC_FUNC_IMPL(__imp__sub_821CE11C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821CE120"))) PPC_WEAK_FUNC(sub_821CE120);
PPC_FUNC_IMPL(__imp__sub_821CE120) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6764(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6764);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,6988(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6988, r11.u32);
	// b 0x821cdc38
	sub_821CDC38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CE138"))) PPC_WEAK_FUNC(sub_821CE138);
PPC_FUNC_IMPL(__imp__sub_821CE138) {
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
	// lwz r4,7048(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
	// bl 0x821d42e8
	ctx.lr = 0x821CE15C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CE164;
	sub_821D4168(ctx, base);
	// lwz r3,7048(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821ce1e8
	if (ctx.cr6.eq) goto loc_821CE1E8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821ce18c
	if (ctx.cr6.eq) goto loc_821CE18C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821ce18c
	if (ctx.cr6.eq) goto loc_821CE18C;
	// bl 0x821d4360
	ctx.lr = 0x821CE188;
	sub_821D4360(ctx, base);
	// b 0x821ce1e8
	goto loc_821CE1E8;
loc_821CE18C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE194;
	sub_821D4278(ctx, base);
	// lwz r11,7048(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7048(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7132, ctx.r11.u32);
	// bne cr6,0x821ce1c0
	if (!ctx.cr6.eq) goto loc_821CE1C0;
	// bl 0x821d42a8
	ctx.lr = 0x821CE1B8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821ce1c4
	goto loc_821CE1C4;
loc_821CE1C0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CE1C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821ca418
	ctx.lr = 0x821CE1CC;
	sub_821CA418(ctx, base);
	// lwz r3,7048(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
	// bl 0x821d2f98
	ctx.lr = 0x821CE1D4;
	sub_821D2F98(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821ce1e8
	if (ctx.cr6.eq) goto loc_821CE1E8;
	// lwz r11,7048(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CE1E8:
	// bl 0x821d41f8
	ctx.lr = 0x821CE1EC;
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

__attribute__((alias("__imp__sub_821CE204"))) PPC_WEAK_FUNC(sub_821CE204);
PPC_FUNC_IMPL(__imp__sub_821CE204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CE208"))) PPC_WEAK_FUNC(sub_821CE208);
PPC_FUNC_IMPL(__imp__sub_821CE208) {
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
	// lwz r4,7316(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7316);
	// bl 0x821d42e8
	ctx.lr = 0x821CE228;
	sub_821D42E8(ctx, base);
	// lwz r11,7316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7316);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// stw r11,6656(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CE240;
	sub_821C94C0(ctx, base);
	// lwz r11,7316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7316);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7048(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CE258;
	sub_821CE138(ctx, base);
	// lwz r11,7316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7316);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6984(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6984, ctx.r11.u32);
	// bl 0x821c9680
	ctx.lr = 0x821CE270;
	sub_821C9680(ctx, base);
	// lwz r11,7316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7316);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7792(r7)
	PPC_STORE_U32(ctx.r7.u32 + 7792, ctx.r11.u32);
	// bl 0x821c4b88
	ctx.lr = 0x821CE288;
	sub_821C4B88(ctx, base);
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

__attribute__((alias("__imp__sub_821CE29C"))) PPC_WEAK_FUNC(sub_821CE29C);
PPC_FUNC_IMPL(__imp__sub_821CE29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CE2A0"))) PPC_WEAK_FUNC(sub_821CE2A0);
PPC_FUNC_IMPL(__imp__sub_821CE2A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CE2A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,88
	ctx.r5.s64 = ctx.r31.s64 * 88;
	// lwz r4,7316(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7316);
	// bl 0x821d42e8
	ctx.lr = 0x821CE2C0;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,7316(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7316);
	// ble cr6,0x821ce2e4
	if (!ctx.cr6.gt) goto loc_821CE2E4;
loc_821CE2CC:
	// stw r30,7316(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7316, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ce208
	ctx.lr = 0x821CE2D8;
	sub_821CE208(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,88
	ctx.r30.s64 = ctx.r30.s64 + 88;
	// bne 0x821ce2cc
	if (!ctx.cr0.eq) goto loc_821CE2CC;
loc_821CE2E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CE2EC"))) PPC_WEAK_FUNC(sub_821CE2EC);
PPC_FUNC_IMPL(__imp__sub_821CE2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CE2F0"))) PPC_WEAK_FUNC(sub_821CE2F0);
PPC_FUNC_IMPL(__imp__sub_821CE2F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CE2F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,324
	ctx.r5.s64 = 324;
	// lwz r4,6432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// bl 0x821d42e8
	ctx.lr = 0x821CE30C;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CE314;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CE328;
	sub_821C2348(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ce388
	if (ctx.cr6.eq) goto loc_821CE388;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821ce384
	if (!ctx.cr6.eq) goto loc_821CE384;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE34C;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r4,6996(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6996, ctx.r4.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CE380;
	sub_821D42E8(ctx, base);
	// b 0x821ce388
	goto loc_821CE388;
loc_821CE384:
	// bl 0x821d4388
	ctx.lr = 0x821CE388;
	sub_821D4388(ctx, base);
loc_821CE388:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce3c8
	if (ctx.cr6.eq) goto loc_821CE3C8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE3A0;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// stw r10,7520(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7520, ctx.r10.u32);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x821ca6a8
	ctx.lr = 0x821CE3C8;
	sub_821CA6A8(ctx, base);
loc_821CE3C8:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce414
	if (ctx.cr6.eq) goto loc_821CE414;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE3E0;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,28(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// stw r4,7440(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7440, ctx.r4.u32);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CE414;
	sub_821D42E8(ctx, base);
loc_821CE414:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce454
	if (ctx.cr6.eq) goto loc_821CE454;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE42C;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r10,7764(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7764, ctx.r10.u32);
	// lwz r4,32(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// bl 0x821c4f38
	ctx.lr = 0x821CE454;
	sub_821C4F38(ctx, base);
loc_821CE454:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce494
	if (ctx.cr6.eq) goto loc_821CE494;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CE46C;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,44(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// stw r4,7712(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7712, ctx.r4.u32);
	// lwz r5,40(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// bl 0x821d42e8
	ctx.lr = 0x821CE494;
	sub_821D42E8(ctx, base);
loc_821CE494:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce4d4
	if (ctx.cr6.eq) goto loc_821CE4D4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE4AC;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stw r10,7620(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7620, ctx.r10.u32);
	// lwz r4,48(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// bl 0x821c5cb8
	ctx.lr = 0x821CE4D4;
	sub_821C5CB8(ctx, base);
loc_821CE4D4:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce518
	if (ctx.cr6.eq) goto loc_821CE518;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE4EC;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,60(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// stw r4,6900(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6900, ctx.r4.u32);
	// lwz r8,56(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mulli r5,r8,44
	ctx.r5.s64 = ctx.r8.s64 * 44;
	// bl 0x821d42e8
	ctx.lr = 0x821CE518;
	sub_821D42E8(ctx, base);
loc_821CE518:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce55c
	if (ctx.cr6.eq) goto loc_821CE55C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CE530;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,76(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// stw r4,6852(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6852, ctx.r4.u32);
	// lwz r8,72(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CE55C;
	sub_821D42E8(ctx, base);
loc_821CE55C:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce59c
	if (ctx.cr6.eq) goto loc_821CE59C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE574;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// stw r10,7552(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7552, ctx.r10.u32);
	// lwz r4,64(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// bl 0x821ca7c0
	ctx.lr = 0x821CE59C;
	sub_821CA7C0(ctx, base);
loc_821CE59C:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce5e0
	if (ctx.cr6.eq) goto loc_821CE5E0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE5B4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,84(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// stw r4,6492(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6492, ctx.r4.u32);
	// lwz r8,80(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CE5E0;
	sub_821D42E8(ctx, base);
loc_821CE5E0:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce62c
	if (ctx.cr6.eq) goto loc_821CE62C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE5F8;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// stw r4,7096(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7096, ctx.r4.u32);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CE62C;
	sub_821D42E8(ctx, base);
loc_821CE62C:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce678
	if (ctx.cr6.eq) goto loc_821CE678;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE644;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,100(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// stw r4,7888(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7888, ctx.r4.u32);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CE678;
	sub_821D42E8(ctx, base);
loc_821CE678:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce6bc
	if (ctx.cr6.eq) goto loc_821CE6BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CE694;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// stw r4,6824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6824, ctx.r4.u32);
	// lwz r9,104(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CE6BC;
	sub_821D42E8(ctx, base);
loc_821CE6BC:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce704
	if (ctx.cr6.eq) goto loc_821CE704;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4278
	ctx.lr = 0x821CE6D4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,116(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// stw r4,6824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6824, ctx.r4.u32);
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x821d42e8
	ctx.lr = 0x821CE704;
	sub_821D42E8(ctx, base);
loc_821CE704:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce758
	if (ctx.cr6.eq) goto loc_821CE758;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CE720;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,120(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// stw r4,6916(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6916, ctx.r4.u32);
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r9,r11,31
	ctx.r9.s64 = ctx.r11.s64 + 31;
	// srawi r8,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 3;
	// rlwinm r5,r8,0,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CE758;
	sub_821D42E8(ctx, base);
loc_821CE758:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce79c
	if (ctx.cr6.eq) goto loc_821CE79C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE770;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,128(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// stw r4,7872(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7872, ctx.r4.u32);
	// lwz r8,124(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mulli r5,r8,28
	ctx.r5.s64 = ctx.r8.s64 * 28;
	// bl 0x821d42e8
	ctx.lr = 0x821CE79C;
	sub_821D42E8(ctx, base);
loc_821CE79C:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,136(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce7dc
	if (ctx.cr6.eq) goto loc_821CE7DC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE7B4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,136(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// stw r10,6756(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6756, ctx.r10.u32);
	// lwz r4,132(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// bl 0x821c5df0
	ctx.lr = 0x821CE7DC;
	sub_821C5DF0(ctx, base);
loc_821CE7DC:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,144(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce820
	if (ctx.cr6.eq) goto loc_821CE820;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE7F4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 144, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,144(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// stw r4,6992(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6992, ctx.r4.u32);
	// lwz r8,140(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// rlwinm r5,r8,5,0,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x821d42e8
	ctx.lr = 0x821CE820;
	sub_821D42E8(ctx, base);
loc_821CE820:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce86c
	if (ctx.cr6.eq) goto loc_821CE86C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE838;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 152, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,152(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// stw r4,6720(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6720, ctx.r4.u32);
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CE86C;
	sub_821D42E8(ctx, base);
loc_821CE86C:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r10,160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce8ac
	if (ctx.cr6.eq) goto loc_821CE8AC;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821CE888;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,160(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// stw r10,7824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7824, ctx.r10.u32);
	// lhz r4,156(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 156);
	// bl 0x821c5f80
	ctx.lr = 0x821CE8AC;
	sub_821C5F80(ctx, base);
loc_821CE8AC:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce8f0
	if (ctx.cr6.eq) goto loc_821CE8F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4278
	ctx.lr = 0x821CE8C4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 172, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,172(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// stw r4,6916(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6916, ctx.r4.u32);
	// lwz r9,168(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// lwz r8,164(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// mullw r5,r9,r8
	ctx.r5.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// bl 0x821d42e8
	ctx.lr = 0x821CE8F0;
	sub_821D42E8(ctx, base);
loc_821CE8F0:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,180
	ctx.r11.s64 = ctx.r11.s64 + 180;
	// stw r11,7808(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7808, ctx.r11.u32);
	// bl 0x821c5be8
	ctx.lr = 0x821CE908;
	sub_821C5BE8(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ce954
	if (ctx.cr6.eq) goto loc_821CE954;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821ce950
	if (!ctx.cr6.eq) goto loc_821CE950;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x821d4278
	ctx.lr = 0x821CE92C;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// stw r11,7824(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7824, ctx.r11.u32);
	// bl 0x821c5e48
	ctx.lr = 0x821CE94C;
	sub_821C5E48(ctx, base);
	// b 0x821ce954
	goto loc_821CE954;
loc_821CE950:
	// bl 0x821d4388
	ctx.lr = 0x821CE954;
	sub_821D4388(ctx, base);
loc_821CE954:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r10,272(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce994
	if (ctx.cr6.eq) goto loc_821CE994;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE970;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,272(r11)
	PPC_STORE_U32(ctx.r11.u32 + 272, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,272(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// stw r10,7316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7316, ctx.r10.u32);
	// lhz r4,262(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 262);
	// bl 0x821ce2a0
	ctx.lr = 0x821CE994;
	sub_821CE2A0(ctx, base);
loc_821CE994:
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,276(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ce9d0
	if (ctx.cr6.eq) goto loc_821CE9D0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE9AC;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r10,276(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// stw r10,7316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7316, ctx.r10.u32);
	// lhz r4,264(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 264);
	// bl 0x821ce2a0
	ctx.lr = 0x821CE9D0;
	sub_821CE2A0(ctx, base);
loc_821CE9D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CE9D8;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cea1c
	if (ctx.cr6.eq) goto loc_821CEA1C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CE9F4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,280(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// stw r4,7436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7436, ctx.r4.u32);
	// lhz r9,262(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 262);
	// mulli r5,r9,52
	ctx.r5.s64 = ctx.r9.s64 * 52;
	// bl 0x821d42e8
	ctx.lr = 0x821CEA1C;
	sub_821D42E8(ctx, base);
loc_821CEA1C:
	// bl 0x821d41f8
	ctx.lr = 0x821CEA20;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEA28;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cea68
	if (ctx.cr6.eq) goto loc_821CEA68;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEA40;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,284(r11)
	PPC_STORE_U32(ctx.r11.u32 + 284, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,284(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// stw r4,7436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7436, ctx.r4.u32);
	// lhz r9,264(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 264);
	// mulli r5,r9,52
	ctx.r5.s64 = ctx.r9.s64 * 52;
	// bl 0x821d42e8
	ctx.lr = 0x821CEA68;
	sub_821D42E8(ctx, base);
loc_821CEA68:
	// bl 0x821d41f8
	ctx.lr = 0x821CEA6C;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEA74;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r11,288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ceac0
	if (ctx.cr6.eq) goto loc_821CEAC0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEA90;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,288(r11)
	PPC_STORE_U32(ctx.r11.u32 + 288, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,288(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// stw r4,6496(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6496, ctx.r4.u32);
	// lhz r11,266(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 266);
	// rotlwi r10,r11,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CEAC0;
	sub_821D42E8(ctx, base);
loc_821CEAC0:
	// bl 0x821d41f8
	ctx.lr = 0x821CEAC4;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEACC;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ceb14
	if (ctx.cr6.eq) goto loc_821CEB14;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEAE4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 292, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,292(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// stw r4,6496(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6496, ctx.r4.u32);
	// lhz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 268);
	// rotlwi r10,r11,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821d42e8
	ctx.lr = 0x821CEB14;
	sub_821D42E8(ctx, base);
loc_821CEB14:
	// bl 0x821d41f8
	ctx.lr = 0x821CEB18;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEB20;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// lwz r11,296(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 296);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ceb64
	if (ctx.cr6.eq) goto loc_821CEB64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEB3C;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,296(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 296);
	// stw r4,7072(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7072, ctx.r4.u32);
	// lhz r9,262(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 262);
	// rotlwi r5,r9,5
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// bl 0x821d42e8
	ctx.lr = 0x821CEB64;
	sub_821D42E8(ctx, base);
loc_821CEB64:
	// bl 0x821d41f8
	ctx.lr = 0x821CEB68;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEB70;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cebb0
	if (ctx.cr6.eq) goto loc_821CEBB0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEB88;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,300(r11)
	PPC_STORE_U32(ctx.r11.u32 + 300, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,300(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// stw r4,7072(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7072, ctx.r4.u32);
	// lhz r9,264(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 264);
	// rotlwi r5,r9,5
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// bl 0x821d42e8
	ctx.lr = 0x821CEBB0;
	sub_821D42E8(ctx, base);
loc_821CEBB0:
	// bl 0x821d41f8
	ctx.lr = 0x821CEBB4;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEBBC;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cebfc
	if (ctx.cr6.eq) goto loc_821CEBFC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEBD4;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,304(r11)
	PPC_STORE_U32(ctx.r11.u32 + 304, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,304(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// stw r4,7072(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7072, ctx.r4.u32);
	// lhz r9,266(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 266);
	// rotlwi r5,r9,5
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// bl 0x821d42e8
	ctx.lr = 0x821CEBFC;
	sub_821D42E8(ctx, base);
loc_821CEBFC:
	// bl 0x821d41f8
	ctx.lr = 0x821CEC00;
	sub_821D41F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821d4168
	ctx.lr = 0x821CEC08;
	sub_821D4168(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cec48
	if (ctx.cr6.eq) goto loc_821CEC48;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEC20;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,308(r11)
	PPC_STORE_U32(ctx.r11.u32 + 308, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,308(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// stw r4,7072(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7072, ctx.r4.u32);
	// lhz r9,268(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 268);
	// rotlwi r5,r9,5
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 5);
	// bl 0x821d42e8
	ctx.lr = 0x821CEC48;
	sub_821D42E8(ctx, base);
loc_821CEC48:
	// bl 0x821d41f8
	ctx.lr = 0x821CEC4C;
	sub_821D41F8(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cec98
	if (ctx.cr6.eq) goto loc_821CEC98;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEC64;
	sub_821D4278(ctx, base);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,316(r11)
	PPC_STORE_U32(ctx.r11.u32 + 316, ctx.r10.u32);
	// lwz r11,6432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6432);
	// lwz r4,316(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// stw r4,7044(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7044, ctx.r4.u32);
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CEC98;
	sub_821D42E8(ctx, base);
loc_821CEC98:
	// bl 0x821d41f8
	ctx.lr = 0x821CEC9C;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CECA4"))) PPC_WEAK_FUNC(sub_821CECA4);
PPC_FUNC_IMPL(__imp__sub_821CECA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CECA8"))) PPC_WEAK_FUNC(sub_821CECA8);
PPC_FUNC_IMPL(__imp__sub_821CECA8) {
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
	// lwz r4,6648(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// bl 0x821d42e8
	ctx.lr = 0x821CECCC;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CECD4;
	sub_821D4168(ctx, base);
	// lwz r3,6648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821ced58
	if (ctx.cr6.eq) goto loc_821CED58;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cecfc
	if (ctx.cr6.eq) goto loc_821CECFC;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cecfc
	if (ctx.cr6.eq) goto loc_821CECFC;
	// bl 0x821d4360
	ctx.lr = 0x821CECF8;
	sub_821D4360(ctx, base);
	// b 0x821ced58
	goto loc_821CED58;
loc_821CECFC:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CED04;
	sub_821D4278(ctx, base);
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6432(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6432, ctx.r11.u32);
	// bne cr6,0x821ced30
	if (!ctx.cr6.eq) goto loc_821CED30;
	// bl 0x821d42a8
	ctx.lr = 0x821CED28;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821ced34
	goto loc_821CED34;
loc_821CED30:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CED34:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821ce2f0
	ctx.lr = 0x821CED3C;
	sub_821CE2F0(ctx, base);
	// lwz r3,6648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// bl 0x821d2a18
	ctx.lr = 0x821CED44;
	sub_821D2A18(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821ced58
	if (ctx.cr6.eq) goto loc_821CED58;
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CED58:
	// bl 0x821d41f8
	ctx.lr = 0x821CED5C;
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

__attribute__((alias("__imp__sub_821CED74"))) PPC_WEAK_FUNC(sub_821CED74);
PPC_FUNC_IMPL(__imp__sub_821CED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CED78"))) PPC_WEAK_FUNC(sub_821CED78);
PPC_FUNC_IMPL(__imp__sub_821CED78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CED80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// li r5,136
	ctx.r5.s64 = 136;
	// lwz r4,7344(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7344);
	// bl 0x821d42e8
	ctx.lr = 0x821CED94;
	sub_821D42E8(ctx, base);
	// lwz r4,7344(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7344);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,120
	ctx.r5.s64 = 120;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7048, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CEDAC;
	sub_821D42E8(ctx, base);
	// li r30,30
	ctx.r30.s64 = 30;
	// lwz r29,7048(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
loc_821CEDB4:
	// stw r29,7048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7048, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ce138
	ctx.lr = 0x821CEDC0;
	sub_821CE138(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821cedb4
	if (!ctx.cr0.eq) goto loc_821CEDB4;
	// lwz r11,7344(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7344);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 120;
	// stw r4,7048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7048, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CEDE4;
	sub_821D42E8(ctx, base);
	// li r30,4
	ctx.r30.s64 = 4;
	// lwz r29,7048(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7048);
loc_821CEDEC:
	// stw r29,7048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7048, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ce138
	ctx.lr = 0x821CEDF8;
	sub_821CE138(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821cedec
	if (!ctx.cr0.eq) goto loc_821CEDEC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CEE0C"))) PPC_WEAK_FUNC(sub_821CEE0C);
PPC_FUNC_IMPL(__imp__sub_821CEE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CEE10"))) PPC_WEAK_FUNC(sub_821CEE10);
PPC_FUNC_IMPL(__imp__sub_821CEE10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CEE18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,8
	ctx.r5.s64 = 8;
	// lwz r4,7820(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7820);
	// bl 0x821d42e8
	ctx.lr = 0x821CEE2C;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CEE34;
	sub_821D4168(ctx, base);
	// lwz r11,7820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7820);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CEE48;
	sub_821C2348(ctx, base);
	// lwz r11,7820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7820);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ceea4
	if (ctx.cr6.eq) goto loc_821CEEA4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEE60;
	sub_821D4278(ctx, base);
	// lwz r11,7820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7820);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,1768
	ctx.r5.s64 = 1768;
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,7820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7820);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r4,7344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7344, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CEE84;
	sub_821D42E8(ctx, base);
	// li r31,13
	ctx.r31.s64 = 13;
	// lwz r29,7344(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7344);
loc_821CEE8C:
	// stw r29,7344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7344, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ced78
	ctx.lr = 0x821CEE98;
	sub_821CED78(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r29,r29,136
	ctx.r29.s64 = ctx.r29.s64 + 136;
	// bne 0x821cee8c
	if (!ctx.cr0.eq) goto loc_821CEE8C;
loc_821CEEA4:
	// bl 0x821d41f8
	ctx.lr = 0x821CEEA8;
	sub_821D41F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CEEB0"))) PPC_WEAK_FUNC(sub_821CEEB0);
PPC_FUNC_IMPL(__imp__sub_821CEEB0) {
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
	// lwz r4,6732(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6732);
	// bl 0x821d42e8
	ctx.lr = 0x821CEED4;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CEEDC;
	sub_821D4168(ctx, base);
	// lwz r3,6732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6732);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cef60
	if (ctx.cr6.eq) goto loc_821CEF60;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cef04
	if (ctx.cr6.eq) goto loc_821CEF04;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cef04
	if (ctx.cr6.eq) goto loc_821CEF04;
	// bl 0x821d4360
	ctx.lr = 0x821CEF00;
	sub_821D4360(ctx, base);
	// b 0x821cef60
	goto loc_821CEF60;
loc_821CEF04:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CEF0C;
	sub_821D4278(ctx, base);
	// lwz r11,6732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6732);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6732);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,7820(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7820, ctx.r11.u32);
	// bne cr6,0x821cef38
	if (!ctx.cr6.eq) goto loc_821CEF38;
	// bl 0x821d42a8
	ctx.lr = 0x821CEF30;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cef3c
	goto loc_821CEF3C;
loc_821CEF38:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CEF3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cee10
	ctx.lr = 0x821CEF44;
	sub_821CEE10(ctx, base);
	// lwz r3,6732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6732);
	// bl 0x821d3000
	ctx.lr = 0x821CEF4C;
	sub_821D3000(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cef60
	if (ctx.cr6.eq) goto loc_821CEF60;
	// lwz r11,6732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6732);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CEF60:
	// bl 0x821d41f8
	ctx.lr = 0x821CEF64;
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

__attribute__((alias("__imp__sub_821CEF7C"))) PPC_WEAK_FUNC(sub_821CEF7C);
PPC_FUNC_IMPL(__imp__sub_821CEF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CEF80"))) PPC_WEAK_FUNC(sub_821CEF80);
PPC_FUNC_IMPL(__imp__sub_821CEF80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CEF88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwz r4,7580(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7580);
	// bl 0x821d42e8
	ctx.lr = 0x821CEF9C;
	sub_821D42E8(ctx, base);
	// lwz r11,7580(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7580);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CEFB0;
	sub_821C94C0(ctx, base);
	// lwz r11,7580(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7580);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CEFC8;
	sub_821CE138(ctx, base);
	// lwz r11,7580(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7580);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CEFE4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CEFEC;
	sub_822E0E20(ctx, base);
	// lwz r11,7580(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7580);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF004;
	sub_821C2348(ctx, base);
	// lwz r11,7580(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7580);
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6656, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF01C;
	sub_821D42E8(ctx, base);
	// li r30,3
	ctx.r30.s64 = 3;
	// lwz r29,6656(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6656);
loc_821CF024:
	// stw r29,6656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6656, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c94c0
	ctx.lr = 0x821CF030;
	sub_821C94C0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x821cf024
	if (!ctx.cr0.eq) goto loc_821CF024;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CF044"))) PPC_WEAK_FUNC(sub_821CF044);
PPC_FUNC_IMPL(__imp__sub_821CF044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CF048"))) PPC_WEAK_FUNC(sub_821CF048);
PPC_FUNC_IMPL(__imp__sub_821CF048) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821CF050;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// li r5,196
	ctx.r5.s64 = 196;
	// lwz r4,6840(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// bl 0x821d42e8
	ctx.lr = 0x821CF064;
	sub_821D42E8(ctx, base);
	// lwz r4,6840(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// li r5,160
	ctx.r5.s64 = 160;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7580(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7580, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF07C;
	sub_821D42E8(ctx, base);
	// li r30,5
	ctx.r30.s64 = 5;
	// lwz r29,7580(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 7580);
loc_821CF084:
	// stw r29,7580(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7580, ctx.r29.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821cef80
	ctx.lr = 0x821CF090;
	sub_821CEF80(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// bne 0x821cf084
	if (!ctx.cr0.eq) goto loc_821CF084;
	// lwz r11,6840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 + 160;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF0B4;
	sub_821C2348(ctx, base);
	// lwz r11,6840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// addi r4,r11,164
	ctx.r4.s64 = ctx.r11.s64 + 164;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7864(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7864, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF0D0;
	sub_821D42E8(ctx, base);
	// lwz r3,7864(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7864);
	// bl 0x821d4488
	ctx.lr = 0x821CF0D8;
	sub_821D4488(ctx, base);
	// lwz r11,6840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// addi r11,r11,180
	ctx.r11.s64 = ctx.r11.s64 + 180;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6616(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6616, ctx.r11.u32);
	// bl 0x821c4dd8
	ctx.lr = 0x821CF0F0;
	sub_821C4DD8(ctx, base);
	// lwz r11,6840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r11,188
	ctx.r11.s64 = ctx.r11.s64 + 188;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7048(r8)
	PPC_STORE_U32(ctx.r8.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CF108;
	sub_821CE138(ctx, base);
	// lwz r11,6840(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6840);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// addi r4,r11,192
	ctx.r4.s64 = ctx.r11.s64 + 192;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF124;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF12C;
	sub_822E0E20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CF134"))) PPC_WEAK_FUNC(sub_821CF134);
PPC_FUNC_IMPL(__imp__sub_821CF134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CF138"))) PPC_WEAK_FUNC(sub_821CF138);
PPC_FUNC_IMPL(__imp__sub_821CF138) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821CF140;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mulli r5,r31,196
	ctx.r5.s64 = ctx.r31.s64 * 196;
	// lwz r4,6840(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6840);
	// bl 0x821d42e8
	ctx.lr = 0x821CF158;
	sub_821D42E8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// lwz r30,6840(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6840);
	// ble cr6,0x821cf17c
	if (!ctx.cr6.gt) goto loc_821CF17C;
loc_821CF164:
	// stw r30,6840(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6840, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821cf048
	ctx.lr = 0x821CF170;
	sub_821CF048(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,196
	ctx.r30.s64 = ctx.r30.s64 + 196;
	// bne 0x821cf164
	if (!ctx.cr0.eq) goto loc_821CF164;
loc_821CF17C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821CF184"))) PPC_WEAK_FUNC(sub_821CF184);
PPC_FUNC_IMPL(__imp__sub_821CF184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CF188"))) PPC_WEAK_FUNC(sub_821CF188);
PPC_FUNC_IMPL(__imp__sub_821CF188) {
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
	// lwz r4,6600(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6600);
	// bl 0x821d42e8
	ctx.lr = 0x821CF1A8;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CF1B0;
	sub_821D4168(ctx, base);
	// lwz r11,6600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6600);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF1C4;
	sub_821C2348(ctx, base);
	// lwz r11,6600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6600);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821cf204
	if (ctx.cr6.eq) goto loc_821CF204;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CF1DC;
	sub_821D4278(ctx, base);
	// lwz r11,6600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6600);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,6600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6600);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,6840(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6840, ctx.r10.u32);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x821cf138
	ctx.lr = 0x821CF204;
	sub_821CF138(ctx, base);
loc_821CF204:
	// bl 0x821d41f8
	ctx.lr = 0x821CF208;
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

__attribute__((alias("__imp__sub_821CF21C"))) PPC_WEAK_FUNC(sub_821CF21C);
PPC_FUNC_IMPL(__imp__sub_821CF21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CF220"))) PPC_WEAK_FUNC(sub_821CF220);
PPC_FUNC_IMPL(__imp__sub_821CF220) {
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
	// lwz r4,6636(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6636);
	// bl 0x821d42e8
	ctx.lr = 0x821CF244;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821CF24C;
	sub_821D4168(ctx, base);
	// lwz r3,6636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6636);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cf2d0
	if (ctx.cr6.eq) goto loc_821CF2D0;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821cf274
	if (ctx.cr6.eq) goto loc_821CF274;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821cf274
	if (ctx.cr6.eq) goto loc_821CF274;
	// bl 0x821d4360
	ctx.lr = 0x821CF270;
	sub_821D4360(ctx, base);
	// b 0x821cf2d0
	goto loc_821CF2D0;
loc_821CF274:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CF27C;
	sub_821D4278(ctx, base);
	// lwz r11,6636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6636);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,6636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6636);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6600(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6600, ctx.r11.u32);
	// bne cr6,0x821cf2a8
	if (!ctx.cr6.eq) goto loc_821CF2A8;
	// bl 0x821d42a8
	ctx.lr = 0x821CF2A0;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821cf2ac
	goto loc_821CF2AC;
loc_821CF2A8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821CF2AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cf188
	ctx.lr = 0x821CF2B4;
	sub_821CF188(ctx, base);
	// lwz r3,6636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6636);
	// bl 0x821d2640
	ctx.lr = 0x821CF2BC;
	sub_821D2640(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821cf2d0
	if (ctx.cr6.eq) goto loc_821CF2D0;
	// lwz r11,6636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6636);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821CF2D0:
	// bl 0x821d41f8
	ctx.lr = 0x821CF2D4;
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

__attribute__((alias("__imp__sub_821CF2EC"))) PPC_WEAK_FUNC(sub_821CF2EC);
PPC_FUNC_IMPL(__imp__sub_821CF2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821CF2F0"))) PPC_WEAK_FUNC(sub_821CF2F0);
PPC_FUNC_IMPL(__imp__sub_821CF2F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821CF2F8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32118
	ctx.r30.s64 = -2104885248;
	// li r5,2764
	ctx.r5.s64 = 2764;
	// lwz r4,6792(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// bl 0x821d42e8
	ctx.lr = 0x821CF30C;
	sub_821D42E8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821CF314;
	sub_821D4168(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF328;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF33C;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF350;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CF368;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CF37C;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r4,35
	ctx.r4.s64 = 35;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c23d0
	ctx.lr = 0x821CF394;
	sub_821C23D0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 + 160;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF3A8;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 + 196;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CF3BC;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// addi r11,r11,204
	ctx.r11.s64 = ctx.r11.s64 + 204;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CF3D4;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,208
	ctx.r11.s64 = ctx.r11.s64 + 208;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CF3E8;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// addi r4,r11,212
	ctx.r4.s64 = ctx.r11.s64 + 212;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF404;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF40C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,216
	ctx.r4.s64 = ctx.r11.s64 + 216;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF424;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF42C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,220
	ctx.r4.s64 = ctx.r11.s64 + 220;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF444;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF44C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,224
	ctx.r4.s64 = ctx.r11.s64 + 224;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF464;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF46C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,228
	ctx.r4.s64 = ctx.r11.s64 + 228;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF484;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF48C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,232
	ctx.r4.s64 = ctx.r11.s64 + 232;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF4A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF4AC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,236
	ctx.r4.s64 = ctx.r11.s64 + 236;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF4C4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF4CC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,240
	ctx.r4.s64 = ctx.r11.s64 + 240;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF4E4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF4EC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,244
	ctx.r4.s64 = ctx.r11.s64 + 244;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF504;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF50C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,248
	ctx.r4.s64 = ctx.r11.s64 + 248;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF524;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF52C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,252
	ctx.r4.s64 = ctx.r11.s64 + 252;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF544;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF54C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,256
	ctx.r4.s64 = ctx.r11.s64 + 256;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF564;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF56C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,260
	ctx.r4.s64 = ctx.r11.s64 + 260;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF584;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF58C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,264
	ctx.r4.s64 = ctx.r11.s64 + 264;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF5A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF5AC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,268
	ctx.r4.s64 = ctx.r11.s64 + 268;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF5C4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF5CC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,272
	ctx.r4.s64 = ctx.r11.s64 + 272;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF5E4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF5EC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,276
	ctx.r4.s64 = ctx.r11.s64 + 276;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF604;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF60C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,280
	ctx.r4.s64 = ctx.r11.s64 + 280;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF624;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF62C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF644;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF64C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,288
	ctx.r4.s64 = ctx.r11.s64 + 288;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF664;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF66C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,292
	ctx.r4.s64 = ctx.r11.s64 + 292;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF684;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF68C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,296
	ctx.r4.s64 = ctx.r11.s64 + 296;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF6A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF6AC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,300
	ctx.r4.s64 = ctx.r11.s64 + 300;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF6C4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF6CC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,304
	ctx.r4.s64 = ctx.r11.s64 + 304;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF6E4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF6EC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,308
	ctx.r4.s64 = ctx.r11.s64 + 308;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF704;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF70C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,312
	ctx.r4.s64 = ctx.r11.s64 + 312;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF724;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF72C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,316
	ctx.r4.s64 = ctx.r11.s64 + 316;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF744;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF74C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,320
	ctx.r4.s64 = ctx.r11.s64 + 320;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF764;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF76C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,324
	ctx.r4.s64 = ctx.r11.s64 + 324;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF784;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF78C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,328
	ctx.r4.s64 = ctx.r11.s64 + 328;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF7A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF7AC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF7C4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF7CC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,336
	ctx.r4.s64 = ctx.r11.s64 + 336;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF7E4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF7EC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,340
	ctx.r4.s64 = ctx.r11.s64 + 340;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF804;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF80C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF824;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF82C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,348
	ctx.r4.s64 = ctx.r11.s64 + 348;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF844;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF84C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,352
	ctx.r4.s64 = ctx.r11.s64 + 352;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF864;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF86C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,356
	ctx.r4.s64 = ctx.r11.s64 + 356;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF884;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF88C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,360
	ctx.r4.s64 = ctx.r11.s64 + 360;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF8A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF8AC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,364
	ctx.r4.s64 = ctx.r11.s64 + 364;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF8C4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF8CC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,368
	ctx.r4.s64 = ctx.r11.s64 + 368;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF8E4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF8EC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,372
	ctx.r4.s64 = ctx.r11.s64 + 372;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF904;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF90C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,376
	ctx.r4.s64 = ctx.r11.s64 + 376;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF924;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF92C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,380
	ctx.r4.s64 = ctx.r11.s64 + 380;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF944;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF94C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// addi r4,r11,384
	ctx.r4.s64 = ctx.r11.s64 + 384;
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CF964;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF96C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,388
	ctx.r4.s64 = ctx.r11.s64 + 388;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF984;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF98C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,392
	ctx.r4.s64 = ctx.r11.s64 + 392;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF9A4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF9AC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,396
	ctx.r4.s64 = ctx.r11.s64 + 396;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF9C4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF9CC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,400
	ctx.r4.s64 = ctx.r11.s64 + 400;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CF9E4;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CF9EC;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,404
	ctx.r4.s64 = ctx.r11.s64 + 404;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFA04;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFA0C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,408
	ctx.r4.s64 = ctx.r11.s64 + 408;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFA24;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFA2C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,412
	ctx.r4.s64 = ctx.r11.s64 + 412;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFA44;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFA4C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,416
	ctx.r4.s64 = ctx.r11.s64 + 416;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFA64;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFA6C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,420
	ctx.r4.s64 = ctx.r11.s64 + 420;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFA84;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFA8C;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// addi r3,r11,424
	ctx.r3.s64 = ctx.r11.s64 + 424;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cfb08
	if (ctx.cr6.eq) goto loc_821CFB08;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cfb04
	if (!ctx.cr6.eq) goto loc_821CFB04;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CFAB0;
	sub_821D4278(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,120
	ctx.r5.s64 = 120;
	// stw r3,424(r11)
	PPC_STORE_U32(ctx.r11.u32 + 424, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lwz r4,424(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFAD0;
	sub_821D42E8(ctx, base);
	// li r25,30
	ctx.r25.s64 = 30;
	// lwz r26,7312(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
loc_821CFAD8:
	// stw r26,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r26.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d42e8
	ctx.lr = 0x821CFAEC;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFAF4;
	sub_822E0E20(ctx, base);
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// bne 0x821cfad8
	if (!ctx.cr0.eq) goto loc_821CFAD8;
	// b 0x821cfb08
	goto loc_821CFB08;
loc_821CFB04:
	// bl 0x821d4388
	ctx.lr = 0x821CFB08;
	sub_821D4388(ctx, base);
loc_821CFB08:
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,428
	ctx.r11.s64 = ctx.r11.s64 + 428;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFB1C;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,432
	ctx.r11.s64 = ctx.r11.s64 + 432;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFB30;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,436
	ctx.r11.s64 = ctx.r11.s64 + 436;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFB44;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,440
	ctx.r11.s64 = ctx.r11.s64 + 440;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFB58;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lis r26,-32118
	ctx.r26.s64 = -2104885248;
	// addi r11,r11,444
	ctx.r11.s64 = ctx.r11.s64 + 444;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFB70;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,448
	ctx.r11.s64 = ctx.r11.s64 + 448;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFB84;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,604
	ctx.r11.s64 = ctx.r11.s64 + 604;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CFB98;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,608
	ctx.r11.s64 = ctx.r11.s64 + 608;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CFBAC;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,612
	ctx.r11.s64 = ctx.r11.s64 + 612;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CFBC0;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,616
	ctx.r11.s64 = ctx.r11.s64 + 616;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFBD4;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,620
	ctx.r11.s64 = ctx.r11.s64 + 620;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFBE8;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,624
	ctx.r11.s64 = ctx.r11.s64 + 624;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CFBFC;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,628
	ctx.r11.s64 = ctx.r11.s64 + 628;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFC10;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,636
	ctx.r11.s64 = ctx.r11.s64 + 636;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFC24;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,652
	ctx.r11.s64 = ctx.r11.s64 + 652;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFC38;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,660
	ctx.r11.s64 = ctx.r11.s64 + 660;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFC4C;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,680
	ctx.r11.s64 = ctx.r11.s64 + 680;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFC60;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,964
	ctx.r11.s64 = ctx.r11.s64 + 964;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFC74;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,992
	ctx.r11.s64 = ctx.r11.s64 + 992;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFC88;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1220
	ctx.r11.s64 = ctx.r11.s64 + 1220;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFC9C;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1264
	ctx.r11.s64 = ctx.r11.s64 + 1264;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFCB0;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1276
	ctx.r11.s64 = ctx.r11.s64 + 1276;
	// stw r11,6592(r26)
	PPC_STORE_U32(ctx.r26.u32 + 6592, ctx.r11.u32);
	// bl 0x821c8d38
	ctx.lr = 0x821CFCC4;
	sub_821C8D38(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1300
	ctx.r11.s64 = ctx.r11.s64 + 1300;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFCD8;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1308
	ctx.r11.s64 = ctx.r11.s64 + 1308;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFCEC;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r11,1316
	ctx.r4.s64 = ctx.r11.s64 + 1316;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFD04;
	sub_821D42E8(ctx, base);
	// li r26,16
	ctx.r26.s64 = 16;
	// lwz r25,6656(r27)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r27.u32 + 6656);
loc_821CFD0C:
	// stw r25,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r25.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821c94c0
	ctx.lr = 0x821CFD18;
	sub_821C94C0(ctx, base);
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// bne 0x821cfd0c
	if (!ctx.cr0.eq) goto loc_821CFD0C;
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1380
	ctx.r11.s64 = ctx.r11.s64 + 1380;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c23d0
	ctx.lr = 0x821CFD3C;
	sub_821C23D0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1524
	ctx.r11.s64 = ctx.r11.s64 + 1524;
	// stw r11,6656(r27)
	PPC_STORE_U32(ctx.r27.u32 + 6656, ctx.r11.u32);
	// bl 0x821c94c0
	ctx.lr = 0x821CFD50;
	sub_821C94C0(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1532
	ctx.r11.s64 = ctx.r11.s64 + 1532;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFD64;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1540
	ctx.r11.s64 = ctx.r11.s64 + 1540;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFD78;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,1544
	ctx.r4.s64 = ctx.r11.s64 + 1544;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFD90;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFD98;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,1548
	ctx.r4.s64 = ctx.r11.s64 + 1548;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFDB0;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFDB8;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1584
	ctx.r11.s64 = ctx.r11.s64 + 1584;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFDCC;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1588
	ctx.r11.s64 = ctx.r11.s64 + 1588;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFDE0;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,1592
	ctx.r4.s64 = ctx.r11.s64 + 1592;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFDF8;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFE00;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1836
	ctx.r11.s64 = ctx.r11.s64 + 1836;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFE14;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1864
	ctx.r11.s64 = ctx.r11.s64 + 1864;
	// stw r11,7048(r28)
	PPC_STORE_U32(ctx.r28.u32 + 7048, ctx.r11.u32);
	// bl 0x821ce138
	ctx.lr = 0x821CFE28;
	sub_821CE138(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,1868
	ctx.r4.s64 = ctx.r11.s64 + 1868;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r4,7312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7312, ctx.r4.u32);
	// bl 0x821d42e8
	ctx.lr = 0x821CFE40;
	sub_821D42E8(ctx, base);
	// lwz r3,7312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7312);
	// bl 0x822e0e20
	ctx.lr = 0x821CFE48;
	sub_822E0E20(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2080
	ctx.r11.s64 = ctx.r11.s64 + 2080;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFE5C;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// addi r3,r11,2088
	ctx.r3.s64 = ctx.r11.s64 + 2088;
	// lwz r11,2088(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cfeb4
	if (ctx.cr6.eq) goto loc_821CFEB4;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cfeb0
	if (!ctx.cr6.eq) goto loc_821CFEB0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CFE84;
	sub_821D4278(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,2088(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2088, ctx.r10.u32);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lwz r4,2088(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2088);
	// stw r4,6744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6744, ctx.r4.u32);
	// lwz r9,2104(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2104);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CFEAC;
	sub_821D42E8(ctx, base);
	// b 0x821cfeb4
	goto loc_821CFEB4;
loc_821CFEB0:
	// bl 0x821d4388
	ctx.lr = 0x821CFEB4;
	sub_821D4388(ctx, base);
loc_821CFEB4:
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// addi r3,r11,2096
	ctx.r3.s64 = ctx.r11.s64 + 2096;
	// lwz r11,2096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2096);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cff08
	if (ctx.cr6.eq) goto loc_821CFF08;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cff04
	if (!ctx.cr6.eq) goto loc_821CFF04;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CFED8;
	sub_821D4278(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,2096(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2096, ctx.r10.u32);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lwz r4,2096(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2096);
	// stw r4,6744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6744, ctx.r4.u32);
	// lwz r9,2104(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2104);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CFF00;
	sub_821D42E8(ctx, base);
	// b 0x821cff08
	goto loc_821CFF08;
loc_821CFF04:
	// bl 0x821d4388
	ctx.lr = 0x821CFF08;
	sub_821D4388(ctx, base);
loc_821CFF08:
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2084
	ctx.r11.s64 = ctx.r11.s64 + 2084;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFF1C;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// addi r3,r11,2092
	ctx.r3.s64 = ctx.r11.s64 + 2092;
	// lwz r11,2092(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cff70
	if (ctx.cr6.eq) goto loc_821CFF70;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cff6c
	if (!ctx.cr6.eq) goto loc_821CFF6C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CFF40;
	sub_821D4278(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,2092(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2092, ctx.r10.u32);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lwz r4,2092(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2092);
	// stw r4,6744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6744, ctx.r4.u32);
	// lwz r9,2108(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2108);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CFF68;
	sub_821D42E8(ctx, base);
	// b 0x821cff70
	goto loc_821CFF70;
loc_821CFF6C:
	// bl 0x821d4388
	ctx.lr = 0x821CFF70;
	sub_821D4388(ctx, base);
loc_821CFF70:
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// addi r3,r11,2100
	ctx.r3.s64 = ctx.r11.s64 + 2100;
	// lwz r11,2100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2100);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821cffc4
	if (ctx.cr6.eq) goto loc_821CFFC4;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x821cffc0
	if (!ctx.cr6.eq) goto loc_821CFFC0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821CFF94;
	sub_821D4278(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,2100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2100, ctx.r10.u32);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// lwz r4,2100(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2100);
	// stw r4,6744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6744, ctx.r4.u32);
	// lwz r9,2108(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2108);
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x821d42e8
	ctx.lr = 0x821CFFBC;
	sub_821D42E8(ctx, base);
	// b 0x821cffc4
	goto loc_821CFFC4;
loc_821CFFC0:
	// bl 0x821d4388
	ctx.lr = 0x821CFFC4;
	sub_821D4388(ctx, base);
loc_821CFFC4:
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2192
	ctx.r11.s64 = ctx.r11.s64 + 2192;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFFD8;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2196
	ctx.r11.s64 = ctx.r11.s64 + 2196;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821CFFEC;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2216
	ctx.r11.s64 = ctx.r11.s64 + 2216;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821D0000;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2332
	ctx.r11.s64 = ctx.r11.s64 + 2332;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821D0014;
	sub_821C2348(ctx, base);
	// lwz r11,6792(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6792);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,2336
	ctx.r11.s64 = ctx.r11.s64 + 2336;
	// stw r11,7768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 7768, ctx.r11.u32);
	// bl 0x821c2348
	ctx.lr = 0x821D0028;
	sub_821C2348(ctx, base);
	// bl 0x821d41f8
	ctx.lr = 0x821D002C;
	sub_821D41F8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D0034"))) PPC_WEAK_FUNC(sub_821D0034);
PPC_FUNC_IMPL(__imp__sub_821D0034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0038"))) PPC_WEAK_FUNC(sub_821D0038);
PPC_FUNC_IMPL(__imp__sub_821D0038) {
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
	// lwz r4,7564(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7564);
	// bl 0x821d42e8
	ctx.lr = 0x821D005C;
	sub_821D42E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821d4168
	ctx.lr = 0x821D0064;
	sub_821D4168(ctx, base);
	// lwz r3,7564(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7564);
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821d00e8
	if (ctx.cr6.eq) goto loc_821D00E8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x821d008c
	if (ctx.cr6.eq) goto loc_821D008C;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// beq cr6,0x821d008c
	if (ctx.cr6.eq) goto loc_821D008C;
	// bl 0x821d4360
	ctx.lr = 0x821D0088;
	sub_821D4360(ctx, base);
	// b 0x821d00e8
	goto loc_821D00E8;
loc_821D008C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x821d4278
	ctx.lr = 0x821D0094;
	sub_821D4278(ctx, base);
	// lwz r11,7564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7564);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,7564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7564);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,6792(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6792, ctx.r11.u32);
	// bne cr6,0x821d00c0
	if (!ctx.cr6.eq) goto loc_821D00C0;
	// bl 0x821d42a8
	ctx.lr = 0x821D00B8;
	sub_821D42A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x821d00c4
	goto loc_821D00C4;
loc_821D00C0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821D00C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cf2f0
	ctx.lr = 0x821D00CC;
	sub_821CF2F0(ctx, base);
	// lwz r3,7564(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7564);
	// bl 0x821d2ec8
	ctx.lr = 0x821D00D4;
	sub_821D2EC8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821d00e8
	if (ctx.cr6.eq) goto loc_821D00E8;
	// lwz r11,7564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7564);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821D00E8:
	// bl 0x821d41f8
	ctx.lr = 0x821D00EC;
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

__attribute__((alias("__imp__sub_821D0104"))) PPC_WEAK_FUNC(sub_821D0104);
PPC_FUNC_IMPL(__imp__sub_821D0104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0108"))) PPC_WEAK_FUNC(sub_821D0108);
PPC_FUNC_IMPL(__imp__sub_821D0108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,6764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6764);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821d0130
	if (!ctx.cr6.eq) goto loc_821D0130;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7792(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7792, ctx.r11.u32);
	// b 0x821c4b88
	sub_821C4B88(ctx, base);
	return;
loc_821D0130:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821d014c
	if (!ctx.cr6.eq) goto loc_821D014C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6616(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6616, ctx.r11.u32);
	// b 0x821c4dd8
	sub_821C4DD8(ctx, base);
	return;
loc_821D014C:
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x821d0168
	if (!ctx.cr6.eq) goto loc_821D0168;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6636(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6636, ctx.r11.u32);
	// b 0x821cf220
	sub_821CF220(ctx, base);
	return;
loc_821D0168:
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821d0184
	if (!ctx.cr6.eq) goto loc_821D0184;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7140, ctx.r11.u32);
	// b 0x821c8548
	sub_821C8548(ctx, base);
	return;
loc_821D0184:
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x821d01a0
	if (!ctx.cr6.eq) goto loc_821D01A0;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6656(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6656, ctx.r11.u32);
	// b 0x821c94c0
	sub_821C94C0(ctx, base);
	return;
loc_821D01A0:
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x821d01bc
	if (!ctx.cr6.eq) goto loc_821D01BC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6592(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6592, ctx.r11.u32);
	// b 0x821c8d38
	sub_821C8D38(ctx, base);
	return;
loc_821D01BC:
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x821d01d8
	if (!ctx.cr6.eq) goto loc_821D01D8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7028(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7028, ctx.r11.u32);
	// b 0x821c4008
	sub_821C4008(ctx, base);
	return;
loc_821D01D8:
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x821d01f4
	if (!ctx.cr6.eq) goto loc_821D01F4;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7456(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7456, ctx.r11.u32);
	// b 0x821c4540
	sub_821C4540(ctx, base);
	return;
loc_821D01F4:
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x821d0210
	if (!ctx.cr6.eq) goto loc_821D0210;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7932(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7932, ctx.r11.u32);
	// b 0x821c8840
	sub_821C8840(ctx, base);
	return;
loc_821D0210:
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// bne cr6,0x821d022c
	if (!ctx.cr6.eq) goto loc_821D022C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6768(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6768, ctx.r11.u32);
	// b 0x821c35a0
	sub_821C35A0(ctx, base);
	return;
loc_821D022C:
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x821d0248
	if (!ctx.cr6.eq) goto loc_821D0248;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7448, ctx.r11.u32);
	// b 0x821c3140
	sub_821C3140(ctx, base);
	return;
loc_821D0248:
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x821d0488
	if (ctx.cr6.eq) goto loc_821D0488;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x821d0488
	if (ctx.cr6.eq) goto loc_821D0488;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// bne cr6,0x821d0274
	if (!ctx.cr6.eq) goto loc_821D0274;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6384(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6384, ctx.r11.u32);
	// b 0x821c6268
	sub_821C6268(ctx, base);
	return;
loc_821D0274:
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// bne cr6,0x821d0290
	if (!ctx.cr6.eq) goto loc_821D0290;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6424(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6424, ctx.r11.u32);
	// b 0x821c9de0
	sub_821C9DE0(ctx, base);
	return;
loc_821D0290:
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// bne cr6,0x821d02ac
	if (!ctx.cr6.eq) goto loc_821D02AC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7636(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7636, ctx.r11.u32);
	// b 0x821c57a8
	sub_821C57A8(ctx, base);
	return;
loc_821D02AC:
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// bne cr6,0x821d02c8
	if (!ctx.cr6.eq) goto loc_821D02C8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7808(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7808, ctx.r11.u32);
	// b 0x821c5be8
	sub_821C5BE8(ctx, base);
	return;
loc_821D02C8:
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// bne cr6,0x821d02e4
	if (!ctx.cr6.eq) goto loc_821D02E4;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7644(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7644, ctx.r11.u32);
	// b 0x821cd9b0
	sub_821CD9B0(ctx, base);
	return;
loc_821D02E4:
	// cmpwi cr6,r11,19
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 19, ctx.xer);
	// bne cr6,0x821d0300
	if (!ctx.cr6.eq) goto loc_821D0300;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6412, ctx.r11.u32);
	// b 0x821c8ee0
	sub_821C8EE0(ctx, base);
	return;
loc_821D0300:
	// cmpwi cr6,r11,21
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 21, ctx.xer);
	// bne cr6,0x821d031c
	if (!ctx.cr6.eq) goto loc_821D031C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7100(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7100, ctx.r11.u32);
	// b 0x821cdb68
	sub_821CDB68(ctx, base);
	return;
loc_821D031C:
	// cmpwi cr6,r11,22
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 22, ctx.xer);
	// bne cr6,0x821d0338
	if (!ctx.cr6.eq) goto loc_821D0338;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6552(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6552, ctx.r11.u32);
	// b 0x821cb290
	sub_821CB290(ctx, base);
	return;
loc_821D0338:
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// bne cr6,0x821d0354
	if (!ctx.cr6.eq) goto loc_821D0354;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7228(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7228, ctx.r11.u32);
	// b 0x821cb0d8
	sub_821CB0D8(ctx, base);
	return;
loc_821D0354:
	// cmpwi cr6,r11,24
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 24, ctx.xer);
	// bne cr6,0x821d0370
	if (!ctx.cr6.eq) goto loc_821D0370;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7944(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7944, ctx.r11.u32);
	// b 0x821c6a50
	sub_821C6A50(ctx, base);
	return;
loc_821D0370:
	// cmpwi cr6,r11,25
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 25, ctx.xer);
	// bne cr6,0x821d038c
	if (!ctx.cr6.eq) goto loc_821D038C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7564(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7564, ctx.r11.u32);
	// b 0x821d0038
	sub_821D0038(ctx, base);
	return;
loc_821D038C:
	// cmpwi cr6,r11,26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 26, ctx.xer);
	// bne cr6,0x821d03a8
	if (!ctx.cr6.eq) goto loc_821D03A8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7516(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7516, ctx.r11.u32);
	// b 0x821c2e28
	sub_821C2E28(ctx, base);
	return;
loc_821D03A8:
	// cmpwi cr6,r11,27
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 27, ctx.xer);
	// bne cr6,0x821d03c4
	if (!ctx.cr6.eq) goto loc_821D03C4;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7048, ctx.r11.u32);
	// b 0x821ce138
	sub_821CE138(ctx, base);
	return;
loc_821D03C4:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// bne cr6,0x821d03e0
	if (!ctx.cr6.eq) goto loc_821D03E0;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6732(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6732, ctx.r11.u32);
	// b 0x821ceeb0
	sub_821CEEB0(ctx, base);
	return;
loc_821D03E0:
	// cmpwi cr6,r11,33
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 33, ctx.xer);
	// bne cr6,0x821d03fc
	if (!ctx.cr6.eq) goto loc_821D03FC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6404(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6404, ctx.r11.u32);
	// b 0x821c6bb8
	sub_821C6BB8(ctx, base);
	return;
loc_821D03FC:
	// cmpwi cr6,r11,34
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 34, ctx.xer);
	// bne cr6,0x821d0418
	if (!ctx.cr6.eq) goto loc_821D0418;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6932(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6932, ctx.r11.u32);
	// b 0x821c6d20
	sub_821C6D20(ctx, base);
	return;
loc_821D0418:
	// cmpwi cr6,r11,35
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 35, ctx.xer);
	// bne cr6,0x821d0434
	if (!ctx.cr6.eq) goto loc_821D0434;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7812(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7812, ctx.r11.u32);
	// b 0x821cc010
	sub_821CC010(ctx, base);
	return;
loc_821D0434:
	// cmpwi cr6,r11,36
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 36, ctx.xer);
	// bne cr6,0x821d0450
	if (!ctx.cr6.eq) goto loc_821D0450;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7240, ctx.r11.u32);
	// b 0x821cc268
	sub_821CC268(ctx, base);
	return;
loc_821D0450:
	// cmpwi cr6,r11,37
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 37, ctx.xer);
	// bne cr6,0x821d046c
	if (!ctx.cr6.eq) goto loc_821D046C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7856(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7856, ctx.r11.u32);
	// b 0x821cc568
	sub_821CC568(ctx, base);
	return;
loc_821D046C:
	// cmpwi cr6,r11,38
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 38, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,7148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7148, ctx.r11.u32);
	// b 0x821c7660
	sub_821C7660(ctx, base);
	return;
loc_821D0488:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r11,6988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6988);
	// stw r11,6648(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6648, ctx.r11.u32);
	// b 0x821ceca8
	sub_821CECA8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D049C"))) PPC_WEAK_FUNC(sub_821D049C);
PPC_FUNC_IMPL(__imp__sub_821D049C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D04A0"))) PPC_WEAK_FUNC(sub_821D04A0);
PPC_FUNC_IMPL(__imp__sub_821D04A0) {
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
	// lwz r4,6764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6764);
	// bl 0x821d42e8
	ctx.lr = 0x821D04C0;
	sub_821D42E8(ctx, base);
	// lwz r11,6764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6764);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,6988(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6988, ctx.r11.u32);
	// bl 0x821d0108
	ctx.lr = 0x821D04D8;
	sub_821D0108(ctx, base);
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

__attribute__((alias("__imp__sub_821D04EC"))) PPC_WEAK_FUNC(sub_821D04EC);
PPC_FUNC_IMPL(__imp__sub_821D04EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D04F0"))) PPC_WEAK_FUNC(sub_821D04F0);
PPC_FUNC_IMPL(__imp__sub_821D04F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x821D04F8;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r28,r11,-32164
	ctx.r28.s64 = ctx.r11.s64 + -32164;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// lfs f31,-8388(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8388);
	ctx.f31.f64 = double(temp.f32);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// subf r22,r28,r3
	ctx.r22.s64 = ctx.r3.s64 - ctx.r28.s64;
	// addi r26,r11,-5620
	ctx.r26.s64 = ctx.r11.s64 + -5620;
	// addi r25,r10,-5704
	ctx.r25.s64 = ctx.r10.s64 + -5704;
loc_821D0534:
	// add r11,r30,r28
	ctx.r11.u64 = ctx.r30.u64 + ctx.r28.u64;
	// lwzx r31,r22,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821d05e8
	if (ctx.cr6.eq) goto loc_821D05E8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// li r4,4096
	ctx.r4.s64 = 4096;
	// cmplwi cr6,r11,2
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 2, ctx.xer);
	// blt cr6,0x821d0564
	if (ctx.cr6.lt) goto loc_821D0564;
	// li r5,1028
	ctx.r5.s64 = 1028;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x821d056c
	goto loc_821D056C;
loc_821D0564:
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r31,15
	ctx.r3.s64 = ctx.r31.s64 + 15;
loc_821D056C:
	// bl 0x822e9a98
	ctx.lr = 0x821D0570;
	sub_822E9A98(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821d05e0
	if (!ctx.cr6.eq) goto loc_821D05E0;
	// bl 0x822e95c0
	ctx.lr = 0x821D0580;
	sub_822E95C0(ctx, base);
	// clrldi r11,r31,32
	ctx.r11.u64 = ctx.r31.u64 & 0xFFFFFFFF;
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// addi r8,r28,20
	ctx.r8.s64 = ctx.r28.s64 + 20;
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lwzx r8,r30,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,88
	ctx.r4.s64 = 88;
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fmuls f2,f10,f31
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f31.f64));
	// stfd f2,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.f2.u64);
	// ld r10,72(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 72);
	// fmuls f1,f9,f31
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// bl 0x8229a700
	ctx.lr = 0x821D05E0;
	sub_8229A700(ctx, base);
loc_821D05E0:
	// stw r31,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r31.u32);
	// stw r29,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r29.u32);
loc_821D05E8:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// cmplwi cr6,r30,20
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 20, ctx.xer);
	// blt cr6,0x821d0534
	if (ctx.cr6.lt) goto loc_821D0534;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D0604"))) PPC_WEAK_FUNC(sub_821D0604);
PPC_FUNC_IMPL(__imp__sub_821D0604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0608"))) PPC_WEAK_FUNC(sub_821D0608);
PPC_FUNC_IMPL(__imp__sub_821D0608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// li r11,5
	r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
loc_821D0610:
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bne 0x821d0610
	if (!cr0.eq) goto loc_821D0610;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D0628"))) PPC_WEAK_FUNC(sub_821D0628);
PPC_FUNC_IMPL(__imp__sub_821D0628) {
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
	ctx.lr = 0x821D0630;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82423c80
	ctx.lr = 0x821D063C;
	sub_82423C80(ctx, base);
	// clrldi r11,r3,32
	r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// oris r29,r11,16384
	r29.u64 = r11.u64 | 1073741824;
loc_821D0648:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// ldarx r10,0,r8
	reserved.u64 = *(uint64_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap64(reserved.u64);
	// cmpd cr6,r10,r29
	cr6.compare<int64_t>(ctx.r10.s64, r29.s64, ctx.xer);
	// bne cr6,0x821d066c
	if (!cr6.eq) goto loc_821D066C;
	// stdcx. r29,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r8.u32), reserved.s64, __builtin_bswap64(r29.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d0648
	if (!cr0.eq) goto loc_821D0648;
	// b 0x821d0674
	goto loc_821D0674;
loc_821D066C:
	// stdcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r8.u32), reserved.s64, __builtin_bswap64(ctx.r10.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D0674:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// li r31,0
	r31.s64 = 0;
	// cmpd cr6,r11,r29
	cr6.compare<int64_t>(r11.s64, r29.s64, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x821d068c
	if (cr6.eq) goto loc_821D068C;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_821D068C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d06c4
	if (cr6.eq) goto loc_821D06C4;
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// addi r8,r11,12
	ctx.r8.s64 = r11.s64 + 12;
loc_821D06A0:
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
	// bne 0x821d06a0
	if (!cr0.eq) goto loc_821D06A0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821D06C4:
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 16);
loc_821D06C8:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// ldarx r9,0,r10
	reserved.u64 = *(uint64_t*)(base + ctx.r10.u32);
	ctx.r9.u64 = __builtin_bswap64(reserved.u64);
	// cmpd cr6,r9,r31
	cr6.compare<int64_t>(ctx.r9.s64, r31.s64, ctx.xer);
	// bne cr6,0x821d06ec
	if (!cr6.eq) goto loc_821D06EC;
	// stdcx. r29,0,r10
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r10.u32), reserved.s64, __builtin_bswap64(r29.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d06c8
	if (!cr0.eq) goto loc_821D06C8;
	// b 0x821d06f4
	goto loc_821D06F4;
loc_821D06EC:
	// stdcx. r9,0,r10
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r10.u32), reserved.s64, __builtin_bswap64(ctx.r9.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D06F4:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(r11.s64, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x821d0708
	if (cr6.eq) goto loc_821D0708;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_821D0708:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d071c
	if (!cr6.eq) goto loc_821D071C;
	// bl 0x82423c90
	ctx.lr = 0x821D0718;
	sub_82423C90(ctx, base);
	// b 0x821d06c4
	goto loc_821D06C4;
loc_821D071C:
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D0724:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, r31.s32, ctx.xer);
	// bne cr6,0x821d0748
	if (!cr6.eq) goto loc_821D0748;
	// stwcx. r31,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(r31.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d0724
	if (!cr0.eq) goto loc_821D0724;
	// b 0x821d0750
	goto loc_821D0750;
loc_821D0748:
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D0750:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821d07a0
	if (cr6.eq) goto loc_821D07A0;
loc_821D075C:
	// bl 0x82423c90
	ctx.lr = 0x821D0760;
	sub_82423C90(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D0768:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, r31.s32, ctx.xer);
	// bne cr6,0x821d078c
	if (!cr6.eq) goto loc_821D078C;
	// stwcx. r31,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(r31.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d0768
	if (!cr0.eq) goto loc_821D0768;
	// b 0x821d0794
	goto loc_821D0794;
loc_821D078C:
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D0794:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821d075c
	if (!cr6.eq) goto loc_821D075C;
loc_821D07A0:
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// addi r8,r11,12
	ctx.r8.s64 = r11.s64 + 12;
loc_821D07A8:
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
	// bne 0x821d07a8
	if (!cr0.eq) goto loc_821D07A8;
	// lwsync 
	PPC_LWSYNC();
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821D07D0"))) PPC_WEAK_FUNC(sub_821D07D0);
PPC_FUNC_IMPL(__imp__sub_821D07D0) {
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
	ctx.lr = 0x821D07D8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82423c80
	ctx.lr = 0x821D07E4;
	sub_82423C80(ctx, base);
	// clrldi r11,r3,32
	r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// oris r31,r11,16384
	r31.u64 = r11.u64 | 1073741824;
loc_821D07F0:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// ldarx r10,0,r8
	reserved.u64 = *(uint64_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap64(reserved.u64);
	// cmpd cr6,r10,r31
	cr6.compare<int64_t>(ctx.r10.s64, r31.s64, ctx.xer);
	// bne cr6,0x821d0814
	if (!cr6.eq) goto loc_821D0814;
	// stdcx. r31,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r8.u32), reserved.s64, __builtin_bswap64(r31.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d07f0
	if (!cr0.eq) goto loc_821D07F0;
	// b 0x821d081c
	goto loc_821D081C;
loc_821D0814:
	// stdcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r8.u32), reserved.s64, __builtin_bswap64(ctx.r10.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D081C:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// li r29,0
	r29.s64 = 0;
	// cmpd cr6,r11,r31
	cr6.compare<int64_t>(r11.s64, r31.s64, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x821d0834
	if (cr6.eq) goto loc_821D0834;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_821D0834:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0870
	if (cr6.eq) goto loc_821D0870;
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D0848:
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
	// bne 0x821d0848
	if (!cr0.eq) goto loc_821D0848;
	// lwsync 
	PPC_LWSYNC();
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821D0870:
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 16);
loc_821D0874:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// ldarx r9,0,r10
	reserved.u64 = *(uint64_t*)(base + ctx.r10.u32);
	ctx.r9.u64 = __builtin_bswap64(reserved.u64);
	// cmpd cr6,r9,r29
	cr6.compare<int64_t>(ctx.r9.s64, r29.s64, ctx.xer);
	// bne cr6,0x821d0898
	if (!cr6.eq) goto loc_821D0898;
	// stdcx. r31,0,r10
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r10.u32), reserved.s64, __builtin_bswap64(r31.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d0874
	if (!cr0.eq) goto loc_821D0874;
	// b 0x821d08a0
	goto loc_821D08A0;
loc_821D0898:
	// stdcx. r9,0,r10
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r10.u32), reserved.s64, __builtin_bswap64(ctx.r9.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D08A0:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(r11.s64, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x821d08b4
	if (cr6.eq) goto loc_821D08B4;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_821D08B4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d08c8
	if (!cr6.eq) goto loc_821D08C8;
	// bl 0x82423c90
	ctx.lr = 0x821D08C4;
	sub_82423C90(ctx, base);
	// b 0x821d0870
	goto loc_821D0870;
loc_821D08C8:
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D08D0:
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
	// bne 0x821d08d0
	if (!cr0.eq) goto loc_821D08D0;
loc_821D08EC:
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 16);
loc_821D08F0:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// ldarx r9,0,r10
	reserved.u64 = *(uint64_t*)(base + ctx.r10.u32);
	ctx.r9.u64 = __builtin_bswap64(reserved.u64);
	// cmpd cr6,r9,r31
	cr6.compare<int64_t>(ctx.r9.s64, r31.s64, ctx.xer);
	// bne cr6,0x821d0914
	if (!cr6.eq) goto loc_821D0914;
	// stdcx. r29,0,r10
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r10.u32), reserved.s64, __builtin_bswap64(r29.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d08f0
	if (!cr0.eq) goto loc_821D08F0;
	// b 0x821d091c
	goto loc_821D091C;
loc_821D0914:
	// stdcx. r9,0,r10
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r10.u32), reserved.s64, __builtin_bswap64(ctx.r9.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D091C:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmpd cr6,r11,r31
	cr6.compare<int64_t>(r11.s64, r31.s64, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x821d0930
	if (cr6.eq) goto loc_821D0930;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_821D0930:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d08ec
	if (cr6.eq) goto loc_821D08EC;
	// lwsync 
	PPC_LWSYNC();
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821D0948"))) PPC_WEAK_FUNC(sub_821D0948);
PPC_FUNC_IMPL(__imp__sub_821D0948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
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
	// bl 0x82423c80
	ctx.lr = 0x821D0960;
	sub_82423C80(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// clrldi r7,r3,32
	ctx.r7.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// addi r6,r11,12
	ctx.r6.s64 = r11.s64 + 12;
	// oris r10,r7,16384
	ctx.r10.u64 = ctx.r7.u64 | 1073741824;
loc_821D0970:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r6
	reserved.u32 = *(uint32_t*)(base + ctx.r6.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stwcx. r9,0,r6
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r6.u32), reserved.s32, __builtin_bswap32(ctx.r9.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d0970
	if (!cr0.eq) goto loc_821D0970;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821d09ec
	if (!cr6.eq) goto loc_821D09EC;
	// lwsync 
	PPC_LWSYNC();
loc_821D099C:
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 16);
loc_821D09A0:
	// mfmsr r6
	ctx.r6.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// ldarx r7,0,r8
	reserved.u64 = *(uint64_t*)(base + ctx.r8.u32);
	ctx.r7.u64 = __builtin_bswap64(reserved.u64);
	// cmpd cr6,r7,r10
	cr6.compare<int64_t>(ctx.r7.s64, ctx.r10.s64, ctx.xer);
	// bne cr6,0x821d09c4
	if (!cr6.eq) goto loc_821D09C4;
	// stdcx. r9,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r8.u32), reserved.s64, __builtin_bswap64(ctx.r9.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d09a0
	if (!cr0.eq) goto loc_821D09A0;
	// b 0x821d09cc
	goto loc_821D09CC;
loc_821D09C4:
	// stdcx. r7,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(base + ctx.r8.u32), reserved.s64, __builtin_bswap64(ctx.r7.s64));
	cr0.so = ctx.xer.so;
	// mtmsrd r6,1
	ctx.msr = (ctx.r6.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_821D09CC:
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// cmpd cr6,r11,r10
	cr6.compare<int64_t>(r11.s64, ctx.r10.s64, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x821d09e0
	if (cr6.eq) goto loc_821D09E0;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_821D09E0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d099c
	if (cr6.eq) goto loc_821D099C;
loc_821D09EC:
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

__attribute__((alias("__imp__sub_821D0A00"))) PPC_WEAK_FUNC(sub_821D0A00);
PPC_FUNC_IMPL(__imp__sub_821D0A00) {
	PPC_FUNC_PROLOGUE();
	// stw r3,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D0A08"))) PPC_WEAK_FUNC(sub_821D0A08);
PPC_FUNC_IMPL(__imp__sub_821D0A08) {
	PPC_FUNC_PROLOGUE();
	// b 0x82290958
	sub_82290958(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D0A0C"))) PPC_WEAK_FUNC(sub_821D0A0C);
PPC_FUNC_IMPL(__imp__sub_821D0A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0A10"))) PPC_WEAK_FUNC(sub_821D0A10);
PPC_FUNC_IMPL(__imp__sub_821D0A10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82299e40
	sub_82299E40(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D0A14"))) PPC_WEAK_FUNC(sub_821D0A14);
PPC_FUNC_IMPL(__imp__sub_821D0A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0A18"))) PPC_WEAK_FUNC(sub_821D0A18);
PPC_FUNC_IMPL(__imp__sub_821D0A18) {
	PPC_FUNC_PROLOGUE();
	// b 0x8256f928
	sub_8256F928(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D0A1C"))) PPC_WEAK_FUNC(sub_821D0A1C);
PPC_FUNC_IMPL(__imp__sub_821D0A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0A20"))) PPC_WEAK_FUNC(sub_821D0A20);
PPC_FUNC_IMPL(__imp__sub_821D0A20) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x821D0A28;
	// lwz r10,80(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// addi r9,r3,80
	ctx.r9.s64 = ctx.r3.s64 + 80;
	// addi r11,r4,80
	r11.s64 = ctx.r4.s64 + 80;
	// li r28,0
	r28.s64 = 0;
	// stw r10,80(r4)
	PPC_STORE_U32(ctx.r4.u32 + 80, ctx.r10.u32);
	// lwz r8,84(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// stw r8,84(r4)
	PPC_STORE_U32(ctx.r4.u32 + 84, ctx.r8.u32);
	// lwz r7,88(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// stw r7,88(r4)
	PPC_STORE_U32(ctx.r4.u32 + 88, ctx.r7.u32);
	// lwz r6,92(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// stw r6,92(r4)
	PPC_STORE_U32(ctx.r4.u32 + 92, ctx.r6.u32);
	// lwz r5,176(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 176);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x821d0b4c
	if (!cr6.gt) goto loc_821D0B4C;
	// li r29,0
	r29.s64 = 0;
loc_821D0A64:
	// lwz r11,304(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 304);
	// lwzx r11,r11,r29
	r11.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// addi r31,r11,80
	r31.s64 = r11.s64 + 80;
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// lwz r9,84(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// lwz r8,88(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 88);
	// rlwinm r7,r10,0,31,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// lwz r6,80(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// rlwinm r5,r9,0,31,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rlwinm r10,r8,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r7,92(r11)
	PPC_STORE_U32(r11.u32 + 92, ctx.r7.u32);
	// rlwinm r9,r6,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r5,84(r11)
	PPC_STORE_U32(r11.u32 + 84, ctx.r5.u32);
	// stw r10,88(r11)
	PPC_STORE_U32(r11.u32 + 88, ctx.r10.u32);
	// stw r9,80(r11)
	PPC_STORE_U32(r11.u32 + 80, ctx.r9.u32);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x821d0b38
	if (cr6.eq) goto loc_821D0B38;
	// lwz r30,176(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble cr6,0x821d0b38
	if (!cr6.gt) goto loc_821D0B38;
	// lwz r7,304(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 304);
loc_821D0AC0:
	// lwz r8,0(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0b00
	if (cr6.eq) goto loc_821D0B00;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
loc_821D0AD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r27,0(r10)
	r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r27,r9
	ctx.r9.s64 = ctx.r9.s64 - r27.s64;
	// beq cr6,0x821d0af8
	if (cr6.eq) goto loc_821D0AF8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821d0ad4
	if (cr6.eq) goto loc_821D0AD4;
loc_821D0AF8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821d0b14
	if (cr6.eq) goto loc_821D0B14;
loc_821D0B00:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpw cr6,r6,r30
	cr6.compare<int32_t>(ctx.r6.s32, r30.s32, ctx.xer);
	// blt cr6,0x821d0ac0
	if (cr6.lt) goto loc_821D0AC0;
	// b 0x821d0b38
	goto loc_821D0B38;
loc_821D0B14:
	// lwz r11,80(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 80);
	// addi r10,r8,80
	ctx.r10.s64 = ctx.r8.s64 + 80;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r9,84(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 84);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// lwz r7,88(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 88);
	// stw r7,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r7.u32);
	// lwz r6,92(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 92);
	// stw r6,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r6.u32);
loc_821D0B38:
	// lwz r11,176(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 176);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// blt cr6,0x821d0a64
	if (cr6.lt) goto loc_821D0A64;
loc_821D0B4C:
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821D0B50"))) PPC_WEAK_FUNC(sub_821D0B50);
PPC_FUNC_IMPL(__imp__sub_821D0B50) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r3,0(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// bl 0x821c1b10
	ctx.lr = 0x821D0B6C;
	sub_821C1B10(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-18508
	ctx.r4.s64 = ctx.r11.s64 + -18508;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821D0B80;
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

__attribute__((alias("__imp__sub_821D0B90"))) PPC_WEAK_FUNC(sub_821D0B90);
PPC_FUNC_IMPL(__imp__sub_821D0B90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821D0B98;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32118
	ctx.r28.s64 = -2104885248;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lwz r31,9500(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 9500);
	// addi r27,r11,-5180
	ctx.r27.s64 = ctx.r11.s64 + -5180;
	// addi r26,r10,-30832
	ctx.r26.s64 = ctx.r10.s64 + -30832;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821d0be4
	if (!ctx.cr6.eq) goto loc_821D0BE4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D0BCC;
	sub_821D0948(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r6,r11,-5096
	ctx.r6.s64 = ctx.r11.s64 + -5096;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2045
	ctx.r4.s64 = 2045;
	// bl 0x8229a700
	ctx.lr = 0x821D0BE4;
	sub_8229A700(ctx, base);
loc_821D0BE4:
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// addi r29,r10,-32112
	ctx.r29.s64 = ctx.r10.s64 + -32112;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r8,r29,320
	ctx.r8.s64 = ctx.r29.s64 + 320;
	// addi r7,r29,640
	ctx.r7.s64 = ctx.r29.s64 + 640;
	// stw r11,9500(r28)
	PPC_STORE_U32(ctx.r28.u32 + 9500, ctx.r11.u32);
	// lwzx r6,r9,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwzx r3,r9,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821D0C18;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x821d0c94
	if (!ctx.cr6.eq) goto loc_821D0C94;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D0C2C;
	sub_821D0948(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r11,32728
	ctx.r28.s64 = ctx.r11.s64 + 32728;
	// addi r26,r10,-5132
	ctx.r26.s64 = ctx.r10.s64 + -5132;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwzx r5,r8,r29
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r29.u32);
	// lwzx r6,r8,r28
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r28.u32);
	// bl 0x8229a378
	ctx.lr = 0x821D0C58;
	sub_8229A378(ctx, base);
	// lis r7,-32227
	ctx.r7.s64 = -2112028672;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r7,2896
	ctx.r4.s64 = ctx.r7.s64 + 2896;
	// bl 0x822dfb48
	ctx.lr = 0x821D0C70;
	sub_822DFB48(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1980
	ctx.r4.s64 = 1980;
	// lwzx r8,r10,r28
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// lwzx r7,r10,r29
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// bl 0x8229a700
	ctx.lr = 0x821D0C94;
	sub_8229A700(ctx, base);
loc_821D0C94:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r25,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r25.u8);
	// stb r11,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r11.u8);
	// sth r11,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r11.u16);
	// sth r11,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D0CB8"))) PPC_WEAK_FUNC(sub_821D0CB8);
PPC_FUNC_IMPL(__imp__sub_821D0CB8) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
loc_821D0CD4:
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821D0CE0;
	sub_825AA970(ctx, base);
	// cmpwi cr6,r3,92
	cr6.compare<int32_t>(ctx.r3.s32, 92, ctx.xer);
	// bne cr6,0x821d0d00
	if (!cr6.eq) goto loc_821D0D00;
	// rlwinm r11,r31,5,0,26
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// li r3,47
	ctx.r3.s64 = 47;
	// subf r11,r31,r11
	r11.s64 = r11.s64 - r31.s64;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// add r31,r11,r3
	r31.u64 = r11.u64 + ctx.r3.u64;
	// b 0x821d0cd4
	goto loc_821D0CD4;
loc_821D0D00:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821d0d1c
	if (cr6.eq) goto loc_821D0D1C;
	// rlwinm r11,r31,5,0,26
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// subf r11,r31,r11
	r11.s64 = r11.s64 - r31.s64;
	// add r31,r11,r3
	r31.u64 = r11.u64 + ctx.r3.u64;
	// b 0x821d0cd4
	goto loc_821D0CD4;
loc_821D0D1C:
	// lis r11,-11849
	r11.s64 = -776536064;
	// ori r10,r11,5977
	ctx.r10.u64 = r11.u64 | 5977;
	// mulhwu r9,r31,r10
	ctx.r9.u64 = (uint64_t(r31.u32) * uint64_t(ctx.r10.u32)) >> 32;
	// rlwinm r8,r9,18,14,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0x3FFFF;
	// mulli r7,r8,20000
	ctx.r7.s64 = ctx.r8.s64 * 20000;
	// subf r3,r7,r31
	ctx.r3.s64 = r31.s64 - ctx.r7.s64;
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

__attribute__((alias("__imp__sub_821D0D4C"))) PPC_WEAK_FUNC(sub_821D0D4C);
PPC_FUNC_IMPL(__imp__sub_821D0D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0D50"))) PPC_WEAK_FUNC(sub_821D0D50);
PPC_FUNC_IMPL(__imp__sub_821D0D50) {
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
	ctx.lr = 0x821D0D58;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r22,r11,-30832
	r22.s64 = r11.s64 + -30832;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// bl 0x821d07d0
	ctx.lr = 0x821D0D7C;
	sub_821D07D0(ctx, base);
	// lis r11,-32116
	r11.s64 = -2104754176;
	// li r23,20000
	r23.s64 = 20000;
	// addi r24,r11,10656
	r24.s64 = r11.s64 + 10656;
	// lis r11,-32105
	r11.s64 = -2104033280;
	// addi r30,r11,-27576
	r30.s64 = r11.s64 + -27576;
loc_821D0D90:
	// lhz r11,0(r24)
	r11.u64 = PPC_LOAD_U16(r24.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0e08
	if (cr6.eq) goto loc_821D0E08;
loc_821D0D9C:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r27,r11,r30
	r27.u64 = r11.u64 + r30.u64;
	// lwzx r11,r11,r30
	r11.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(r11.s32, r26.s32, ctx.xer);
	// bne cr6,0x821d0dfc
	if (!cr6.eq) goto loc_821D0DFC;
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x821D0DC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0dfc
	if (cr6.eq) goto loc_821D0DFC;
	// lhz r11,12(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0dfc
	if (cr6.eq) goto loc_821D0DFC;
loc_821D0DD8:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x821D0DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,12(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d0dd8
	if (!cr6.eq) goto loc_821D0DD8;
loc_821D0DFC:
	// lhz r11,10(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 10);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d0d9c
	if (!cr6.eq) goto loc_821D0D9C;
loc_821D0E08:
	// addic. r23,r23,-1
	xer.ca = r23.u32 > 0;
	r23.s64 = r23.s64 + -1;
	cr0.compare<int32_t>(r23.s32, 0, ctx.xer);
	// addi r24,r24,2
	r24.s64 = r24.s64 + 2;
	// bne 0x821d0d90
	if (!cr0.eq) goto loc_821D0D90;
	// lwz r11,16(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D0E1C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d0e1c
	if (!cr0.eq) goto loc_821D0E1C;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_821D0E40"))) PPC_WEAK_FUNC(sub_821D0E40);
PPC_FUNC_IMPL(__imp__sub_821D0E40) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r9,r10,-30992
	ctx.r9.s64 = ctx.r10.s64 + -30992;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwzx r11,r8,r9
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0e94
	if (cr6.eq) goto loc_821D0E94;
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 8);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r5,r9,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x821D0E94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_821D0E94:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x821c1b90
	ctx.lr = 0x821D0E9C;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D0EAC;
	sub_825A8C70(ctx, base);
	// lbz r11,8(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 8);
	// stb r11,8(r31)
	PPC_STORE_U8(r31.u32 + 8, r11.u8);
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

__attribute__((alias("__imp__sub_821D0ECC"))) PPC_WEAK_FUNC(sub_821D0ECC);
PPC_FUNC_IMPL(__imp__sub_821D0ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D0ED0"))) PPC_WEAK_FUNC(sub_821D0ED0);
PPC_FUNC_IMPL(__imp__sub_821D0ED0) {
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
	ctx.lr = 0x821D0ED8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x821d0cb8
	ctx.lr = 0x821D0EF0;
	sub_821D0CB8(ctx, base);
	// lis r11,-32116
	r11.s64 = -2104754176;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,10656
	ctx.r9.s64 = r11.s64 + 10656;
	// lhzx r11,r10,r9
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0f48
	if (cr6.eq) goto loc_821D0F48;
	// lis r10,-32105
	ctx.r10.s64 = -2104033280;
	// addi r29,r10,-27576
	r29.s64 = ctx.r10.s64 + -27576;
loc_821D0F10:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// lwzx r11,r11,r29
	r11.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, ctx.xer);
	// bne cr6,0x821d0f3c
	if (!cr6.eq) goto loc_821D0F3C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821c1b40
	ctx.lr = 0x821D0F2C;
	sub_821C1B40(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821D0F34;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821d0f54
	if (cr6.eq) goto loc_821D0F54;
loc_821D0F3C:
	// lhz r11,10(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 10);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d0f10
	if (!cr6.eq) goto loc_821D0F10;
loc_821D0F48:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821D0F54:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821D0F60"))) PPC_WEAK_FUNC(sub_821D0F60);
PPC_FUNC_IMPL(__imp__sub_821D0F60) {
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
	ctx.lr = 0x821D0F68;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-31312
	ctx.r9.s64 = r11.s64 + -31312;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwzx r28,r10,r9
	r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x821d0cb8
	ctx.lr = 0x821D0F8C;
	sub_821D0CB8(ctx, base);
	// lis r8,-32116
	ctx.r8.s64 = -2104754176;
	// rlwinm r7,r3,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r8,10656
	ctx.r6.s64 = ctx.r8.s64 + 10656;
	// lhzx r11,r7,r6
	r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r6.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d0fe4
	if (cr6.eq) goto loc_821D0FE4;
	// lis r10,-32105
	ctx.r10.s64 = -2104033280;
	// addi r30,r10,-27576
	r30.s64 = ctx.r10.s64 + -27576;
loc_821D0FAC:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// lwzx r11,r11,r30
	r11.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// bne cr6,0x821d0fd8
	if (!cr6.eq) goto loc_821D0FD8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821c1b40
	ctx.lr = 0x821D0FC8;
	sub_821C1B40(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821D0FD0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821d0ff0
	if (cr6.eq) goto loc_821D0FF0;
loc_821D0FD8:
	// lhz r11,10(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 10);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d0fac
	if (!cr6.eq) goto loc_821D0FAC;
loc_821D0FE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821D0FF0:
	// lhz r11,12(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1010
	if (cr6.eq) goto loc_821D1010;
loc_821D0FFC:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// lhz r11,12(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d0ffc
	if (!cr6.eq) goto loc_821D0FFC;
loc_821D1010:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821D101C"))) PPC_WEAK_FUNC(sub_821D101C);
PPC_FUNC_IMPL(__imp__sub_821D101C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1020"))) PPC_WEAK_FUNC(sub_821D1020);
PPC_FUNC_IMPL(__imp__sub_821D1020) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821D1028;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821d0f60
	ctx.lr = 0x821D1038;
	sub_821D0F60(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821d10c0
	if (!ctx.cr6.eq) goto loc_821D10C0;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r3,r11,-30832
	ctx.r3.s64 = ctx.r11.s64 + -30832;
	// bl 0x821d0948
	ctx.lr = 0x821D1050;
	sub_821D0948(ctx, base);
	// cmpwi cr6,r31,12
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 12, ctx.xer);
	// beq cr6,0x821d10a0
	if (ctx.cr6.eq) goto loc_821D10A0;
	// cmpwi cr6,r31,13
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 13, ctx.xer);
	// beq cr6,0x821d10a0
	if (ctx.cr6.eq) goto loc_821D10A0;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r5,r11,32728
	ctx.r5.s64 = ctx.r11.s64 + 32728;
	// rlwinm r7,r31,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r10,-31312
	ctx.r4.s64 = ctx.r10.s64 + -31312;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r6,r3,-4912
	ctx.r6.s64 = ctx.r3.s64 + -4912;
	// lwzx r8,r7,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// addi r3,r11,-5180
	ctx.r3.s64 = ctx.r11.s64 + -5180;
	// lwzx r7,r7,r4
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2382
	ctx.r4.s64 = 2382;
	// bl 0x8229a700
	ctx.lr = 0x821D109C;
	sub_8229A700(ctx, base);
	// b 0x821d10c0
	goto loc_821D10C0;
loc_821D10A0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-5016
	ctx.r6.s64 = ctx.r11.s64 + -5016;
	// addi r3,r10,-5180
	ctx.r3.s64 = ctx.r10.s64 + -5180;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2380
	ctx.r4.s64 = 2380;
	// bl 0x8229a700
	ctx.lr = 0x821D10C0;
	sub_8229A700(ctx, base);
loc_821D10C0:
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-17104(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17104);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-17104(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17104, ctx.r11.u32);
	// bl 0x821d0b90
	ctx.lr = 0x821D10DC;
	sub_821D0B90(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c1b90
	ctx.lr = 0x821D10E8;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D10F8;
	sub_825A8C70(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0cb8
	ctx.lr = 0x821D1104;
	sub_821D0CB8(ctx, base);
	// lis r9,-32116
	ctx.r9.s64 = -2104754176;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r9,10656
	ctx.r11.s64 = ctx.r9.s64 + 10656;
	// lis r8,-32105
	ctx.r8.s64 = -2104033280;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r7,r8,-27576
	ctx.r7.s64 = ctx.r8.s64 + -27576;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// subf r6,r7,r28
	ctx.r6.s64 = ctx.r28.s64 - ctx.r7.s64;
	// srawi r9,r6,4
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r6.s32 >> 4;
	// sth r5,10(r28)
	PPC_STORE_U16(ctx.r28.u32 + 10, ctx.r5.u16);
	// sthx r9,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u16);
	// bl 0x822af3b0
	ctx.lr = 0x821D1138;
	sub_822AF3B0(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x821D113C;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821c1b70
	ctx.lr = 0x821D1148;
	sub_821C1B70(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r7,9(r28)
	PPC_STORE_U8(ctx.r28.u32 + 9, ctx.r7.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D115C"))) PPC_WEAK_FUNC(sub_821D115C);
PPC_FUNC_IMPL(__imp__sub_821D115C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1160"))) PPC_WEAK_FUNC(sub_821D1160);
PPC_FUNC_IMPL(__imp__sub_821D1160) {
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
	// cmpwi cr6,r5,100
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 100, ctx.xer);
	// ble cr6,0x821d1194
	if (!ctx.cr6.gt) goto loc_821D1194;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-4772
	ctx.r4.s64 = ctx.r11.s64 + -4772;
	// bl 0x8229a378
	ctx.lr = 0x821D1194;
	sub_8229A378(ctx, base);
loc_821D1194:
	// cmpwi cr6,r31,10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 10, ctx.xer);
	// beq cr6,0x821d1224
	if (ctx.cr6.eq) goto loc_821D1224;
	// cmpwi cr6,r31,24
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 24, ctx.xer);
	// beq cr6,0x821d11cc
	if (ctx.cr6.eq) goto loc_821D11CC;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,32728
	ctx.r9.s64 = ctx.r11.s64 + 32728;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r8,-4800
	ctx.r4.s64 = ctx.r8.s64 + -4800;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r5,r10,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x8229a378
	ctx.lr = 0x821D11C8;
	sub_8229A378(ctx, base);
	// b 0x821d1238
	goto loc_821D1238;
loc_821D11CC:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17648);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821d1238
	if (ctx.cr6.eq) goto loc_821D1238;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,17612(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17612);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// addi r9,r11,32728
	ctx.r9.s64 = ctx.r11.s64 + 32728;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-4800
	ctx.r4.s64 = ctx.r10.s64 + -4800;
	// lwz r5,96(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 96);
	// beq cr6,0x821d1218
	if (ctx.cr6.eq) goto loc_821D1218;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229a378
	ctx.lr = 0x821D1214;
	sub_8229A378(ctx, base);
	// b 0x821d1238
	goto loc_821D1238;
loc_821D1218:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a470
	ctx.lr = 0x821D1220;
	sub_8229A470(ctx, base);
	// b 0x821d1238
	goto loc_821D1238;
loc_821D1224:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-4828
	ctx.r4.s64 = ctx.r11.s64 + -4828;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a378
	ctx.lr = 0x821D1238;
	sub_8229A378(ctx, base);
loc_821D1238:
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

__attribute__((alias("__imp__sub_821D1250"))) PPC_WEAK_FUNC(sub_821D1250);
PPC_FUNC_IMPL(__imp__sub_821D1250) {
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
	// bl 0x822a18b8
	ctx.lr = 0x821D1260;
	sub_822A18B8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d128c
	if (!cr6.eq) goto loc_821D128C;
loc_821D126C:
	// bl 0x82571f68
	ctx.lr = 0x821D1270;
	sub_82571F68(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x821D1278;
	sub_822A09D0(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x821D127C;
	sub_82572028(ctx, base);
	// bl 0x822a18b8
	ctx.lr = 0x821D1280;
	sub_822A18B8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d126c
	if (cr6.eq) goto loc_821D126C;
loc_821D128C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D129C"))) PPC_WEAK_FUNC(sub_821D129C);
PPC_FUNC_IMPL(__imp__sub_821D129C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D12A0"))) PPC_WEAK_FUNC(sub_821D12A0);
PPC_FUNC_IMPL(__imp__sub_821D12A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32082
	r11.s64 = -2102525952;
	// stb r3,-17107(r11)
	PPC_STORE_U8(r11.u32 + -17107, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D12AC"))) PPC_WEAK_FUNC(sub_821D12AC);
PPC_FUNC_IMPL(__imp__sub_821D12AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D12B0"))) PPC_WEAK_FUNC(sub_821D12B0);
PPC_FUNC_IMPL(__imp__sub_821D12B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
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
	ctx.lr = 0x821D12B8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x821d0cb8
	ctx.lr = 0x821D12D0;
	sub_821D0CB8(ctx, base);
	// lis r11,-32161
	r11.s64 = -2107703296;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r27,r11,-30832
	r27.s64 = r11.s64 + -30832;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x821d07d0
	ctx.lr = 0x821D12E4;
	sub_821D07D0(ctx, base);
	// lis r11,-32116
	r11.s64 = -2104754176;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,10656
	ctx.r9.s64 = r11.s64 + 10656;
	// lhzx r11,r10,r9
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d133c
	if (cr6.eq) goto loc_821D133C;
	// lis r10,-32105
	ctx.r10.s64 = -2104033280;
	// addi r29,r10,-27576
	r29.s64 = ctx.r10.s64 + -27576;
loc_821D1304:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// lwzx r11,r11,r29
	r11.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, ctx.xer);
	// bne cr6,0x821d1330
	if (!cr6.eq) goto loc_821D1330;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821c1b40
	ctx.lr = 0x821D1320;
	sub_821C1B40(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821D1328;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821d1348
	if (cr6.eq) goto loc_821D1348;
loc_821D1330:
	// lhz r11,10(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 10);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d1304
	if (!cr6.eq) goto loc_821D1304;
loc_821D133C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_821D1348:
	// lwz r11,16(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D1350:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d1350
	if (!cr0.eq) goto loc_821D1350;
	// lbz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U8(r31.u32 + 8);
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r3,r6,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821D1380"))) PPC_WEAK_FUNC(sub_821D1380);
PPC_FUNC_IMPL(__imp__sub_821D1380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x821D1388;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r28,r11,-30832
	r28.s64 = r11.s64 + -30832;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r31,0
	r31.s64 = 0;
	// bl 0x821d07d0
	ctx.lr = 0x821D13A8;
	sub_821D07D0(ctx, base);
	// lis r11,-32116
	r11.s64 = -2104754176;
	// li r7,20000
	ctx.r7.s64 = 20000;
	// addi r8,r11,10656
	ctx.r8.s64 = r11.s64 + 10656;
	// lis r11,-32105
	r11.s64 = -2104033280;
	// addi r9,r11,-27576
	ctx.r9.s64 = r11.s64 + -27576;
loc_821D13BC:
	// lhz r11,0(r8)
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1408
	if (cr6.eq) goto loc_821D1408;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
loc_821D13D0:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r6,r30
	cr6.compare<int32_t>(ctx.r6.s32, r30.s32, ctx.xer);
	// bne cr6,0x821d13fc
	if (!cr6.eq) goto loc_821D13FC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x821d13f4
	if (cr6.eq) goto loc_821D13F4;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// stw r6,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
loc_821D13F4:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_821D13FC:
	// lhz r11,10(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 10);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d13d0
	if (!cr6.eq) goto loc_821D13D0;
loc_821D1408:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bne 0x821d13bc
	if (!cr0.eq) goto loc_821D13BC;
	// lwz r11,16(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 16);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_821D141C:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d141c
	if (!cr0.eq) goto loc_821D141C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821D1444"))) PPC_WEAK_FUNC(sub_821D1444);
PPC_FUNC_IMPL(__imp__sub_821D1444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1448"))) PPC_WEAK_FUNC(sub_821D1448);
PPC_FUNC_IMPL(__imp__sub_821D1448) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x821D1450;
	__savegprlr_22(ctx, base);
	// stwu r1,-2960(r1)
	ea = -2960 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// bl 0x821c1b40
	ctx.lr = 0x821D1460;
	sub_821C1B40(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r10,r11,-44
	ctx.r10.s64 = ctx.r11.s64 + -44;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r28,r9,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x821d1484
	if (ctx.cr6.eq) goto loc_821D1484;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
loc_821D1484:
	// lwz r27,0(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x821d0cb8
	ctx.lr = 0x821D1494;
	sub_821D0CB8(ctx, base);
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// rlwinm r24,r3,1,0,30
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r11,10656
	ctx.r25.s64 = ctx.r11.s64 + 10656;
	// lis r11,-32105
	ctx.r11.s64 = -2104033280;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r23,r11,-27576
	ctx.r23.s64 = ctx.r11.s64 + -27576;
	// lhzx r29,r24,r25
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r24.u32 + ctx.r25.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821d14f0
	if (ctx.cr6.eq) goto loc_821D14F0;
loc_821D14B8:
	// rlwinm r11,r29,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r23
	ctx.r31.u64 = ctx.r11.u64 + ctx.r23.u64;
	// lwzx r11,r11,r23
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// cmpw cr6,r11,r27
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// bne cr6,0x821d14e4
	if (!ctx.cr6.eq) goto loc_821D14E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c1b40
	ctx.lr = 0x821D14D4;
	sub_821C1B40(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821D14DC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821d14f0
	if (ctx.cr6.eq) goto loc_821D14F0;
loc_821D14E4:
	// lhz r29,10(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821d14b8
	if (!ctx.cr6.eq) goto loc_821D14B8;
loc_821D14F0:
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// bne cr6,0x821d1554
	if (!ctx.cr6.eq) goto loc_821D1554;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x821d151c
	if (ctx.cr6.eq) goto loc_821D151C;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821d1820
	if (!ctx.cr6.eq) goto loc_821D1820;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821d1020
	ctx.lr = 0x821D1514;
	sub_821D1020(ctx, base);
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821D151C:
	// ld r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,9820(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 9820);
	// bl 0x821d0b90
	ctx.lr = 0x821D1538;
	sub_821D0B90(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821c1b90
	ctx.lr = 0x821D1544;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D1554;
	sub_825A8C70(ctx, base);
loc_821D1554:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821d157c
	if (!ctx.cr6.eq) goto loc_821D157C;
	// lhzx r10,r24,r25
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r24.u32 + ctx.r25.u32);
	// subf r11,r23,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r23.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r9,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 4;
	// sth r10,10(r30)
	PPC_STORE_U16(ctx.r30.u32 + 10, ctx.r10.u16);
	// sthx r9,r24,r25
	PPC_STORE_U16(ctx.r24.u32 + ctx.r25.u32, ctx.r9.u16);
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821D157C:
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d16bc
	if (ctx.cr6.eq) goto loc_821D16BC;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// rlwinm r9,r27,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-31472
	ctx.r11.s64 = ctx.r11.s64 + -31472;
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// addi r8,r11,160
	ctx.r8.s64 = ctx.r11.s64 + 160;
	// addi r29,r10,-17104
	ctx.r29.s64 = ctx.r10.s64 + -17104;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lbz r6,0(r7)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x821d1624
	if (!ctx.cr6.eq) goto loc_821D1624;
	// cmpwi cr6,r27,33
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 33, ctx.xer);
	// beq cr6,0x821d1624
	if (ctx.cr6.eq) goto loc_821D1624;
	// cmpwi cr6,r27,17
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 17, ctx.xer);
	// beq cr6,0x821d1624
	if (ctx.cr6.eq) goto loc_821D1624;
	// cmpwi cr6,r27,37
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 37, ctx.xer);
	// beq cr6,0x821d1624
	if (ctx.cr6.eq) goto loc_821D1624;
	// cmpwi cr6,r27,36
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 36, ctx.xer);
	// beq cr6,0x821d1624
	if (ctx.cr6.eq) goto loc_821D1624;
	// cmpwi cr6,r27,7
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 7, ctx.xer);
	// beq cr6,0x821d1624
	if (ctx.cr6.eq) goto loc_821D1624;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r3,r11,-30832
	ctx.r3.s64 = ctx.r11.s64 + -30832;
	// bl 0x821d0948
	ctx.lr = 0x821D15E4;
	sub_821D0948(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r6,r10,-4736
	ctx.r6.s64 = ctx.r10.s64 + -4736;
	// addi r3,r9,-5180
	ctx.r3.s64 = ctx.r9.s64 + -5180;
	// addi r11,r29,-2640
	ctx.r11.s64 = ctx.r29.s64 + -2640;
	// addi r8,r29,-2640
	ctx.r8.s64 = ctx.r29.s64 + -2640;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2748
	ctx.r4.s64 = 2748;
	// lbz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// lbz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// mulli r28,r9,68
	ctx.r28.s64 = ctx.r9.s64 * 68;
	// mulli r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 * 68;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r8,r28,r8
	ctx.r8.u64 = ctx.r28.u64 + ctx.r8.u64;
	// bl 0x8229a700
	ctx.lr = 0x821D1624;
	sub_8229A700(ctx, base);
loc_821D1624:
	// lbz r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// addi r11,r29,-2640
	ctx.r11.s64 = ctx.r29.s64 + -2640;
	// lbz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// addi r10,r29,-2640
	ctx.r10.s64 = ctx.r29.s64 + -2640;
	// addi r7,r11,64
	ctx.r7.s64 = ctx.r11.s64 + 64;
	// mulli r6,r9,68
	ctx.r6.s64 = ctx.r9.s64 * 68;
	// mulli r5,r8,68
	ctx.r5.s64 = ctx.r8.s64 * 68;
	// lwzx r8,r5,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// addi r4,r10,64
	ctx.r4.s64 = ctx.r10.s64 + 64;
	// lwzx r3,r6,r4
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r4.u32);
	// cmpw cr6,r8,r3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, ctx.xer);
	// bge cr6,0x821d1740
	if (!ctx.cr6.lt) goto loc_821D1740;
	// lhz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821d169c
	if (ctx.cr6.eq) goto loc_821D169C;
loc_821D1664:
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r9,r29,-2640
	ctx.r9.s64 = ctx.r29.s64 + -2640;
	// rotlwi r10,r10,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// add r10,r10,r23
	ctx.r10.u64 = ctx.r10.u64 + ctx.r23.u64;
	// lbz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8);
	// mulli r6,r7,68
	ctx.r6.s64 = ctx.r7.s64 * 68;
	// lwzx r5,r6,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r5
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x821d169c
	if (!ctx.cr6.lt) goto loc_821D169C;
	// lhz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 12);
	// addi r11,r10,12
	ctx.r11.s64 = ctx.r10.s64 + 12;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821d1664
	if (!ctx.cr6.eq) goto loc_821D1664;
loc_821D169C:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// subf r10,r23,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r23.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// srawi r8,r10,4
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 4;
	// sth r9,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r9.u16);
	// sth r8,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821D16BC:
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x821d17c4
	if (ctx.cr6.eq) goto loc_821D17C4;
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// lbz r9,9(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lwz r11,-17104(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17104);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-17104(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17104, ctx.r11.u32);
	// beq cr6,0x821d16ec
	if (ctx.cr6.eq) goto loc_821D16EC;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r31,6764(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6764, ctx.r31.u32);
	// bl 0x821ce120
	ctx.lr = 0x821D16EC;
	sub_821CE120(ctx, base);
loc_821D16EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0e40
	ctx.lr = 0x821D16F8;
	sub_821D0E40(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r11,r11,-31472
	ctx.r11.s64 = ctx.r11.s64 + -31472;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,-160
	ctx.r10.s64 = ctx.r11.s64 + -160;
	// lwzx r3,r8,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// lwzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x821D1720;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r6,-32118
	ctx.r6.s64 = -2104885248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r6,27948
	ctx.r5.s64 = ctx.r6.s64 + 27948;
	// lwz r11,-18448(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -18448);
	// stw r30,-18448(r5)
	PPC_STORE_U32(ctx.r5.u32 + -18448, ctx.r30.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821D1740:
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x821d17c4
	if (ctx.cr6.eq) goto loc_821D17C4;
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1760
	if (ctx.cr6.eq) goto loc_821D1760;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r31,6764(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6764, ctx.r31.u32);
	// bl 0x821ce120
	ctx.lr = 0x821D1760;
	sub_821CE120(ctx, base);
loc_821D1760:
	// lhz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// subf r11,r23,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r23.s64;
	// srawi r9,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 4;
	// sth r10,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r10.u16);
	// sth r9,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r9.u16);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821c1b90
	ctx.lr = 0x821D177C;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D178C;
	sub_825A8C70(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r29,8(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// bl 0x821d0e40
	ctx.lr = 0x821D179C;
	sub_821D0E40(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821c1b90
	ctx.lr = 0x821D17A4;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D17B4;
	sub_825A8C70(ctx, base);
	// stb r29,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821D17C4:
	// lis r11,-32101
	ctx.r11.s64 = -2103771136;
	// addi r28,r11,30672
	ctx.r28.s64 = ctx.r11.s64 + 30672;
	// lwz r11,-4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821d17f0
	if (ctx.cr6.eq) goto loc_821D17F0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1448
	ctx.lr = 0x821D17E4;
	sub_821D1448(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821D17F0:
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lwz r11,27948(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27948);
	// cmplwi cr6,r11,1024
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1024, ctx.xer);
	// blt cr6,0x821d1810
	if (ctx.cr6.lt) goto loc_821D1810;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-5036
	ctx.r3.s64 = ctx.r11.s64 + -5036;
	// bl 0x82307258
	ctx.lr = 0x821D180C;
	sub_82307258(ctx, base);
	// lwz r11,27948(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27948);
loc_821D1810:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,27948(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27948, ctx.r11.u32);
	// stwx r30,r10,r28
	PPC_STORE_U32(ctx.r10.u32 + ctx.r28.u32, ctx.r30.u32);
loc_821D1820:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,2960
	ctx.r1.s64 = ctx.r1.s64 + 2960;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D182C"))) PPC_WEAK_FUNC(sub_821D182C);
PPC_FUNC_IMPL(__imp__sub_821D182C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1830"))) PPC_WEAK_FUNC(sub_821D1830);
PPC_FUNC_IMPL(__imp__sub_821D1830) {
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
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// bl 0x821c1b40
	ctx.lr = 0x821D185C;
	sub_821C1B40(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x821d0cb8
	ctx.lr = 0x821D1864;
	sub_821D0CB8(ctx, base);
	// lis r11,-32116
	r11.s64 = -2104754176;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,10656
	ctx.r9.s64 = r11.s64 + 10656;
	// lhzx r11,r10,r9
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// lis r10,-32105
	ctx.r10.s64 = -2104033280;
	// addi r10,r10,-27576
	ctx.r10.s64 = ctx.r10.s64 + -27576;
loc_821D187C:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r9,r31
	cr6.compare<int32_t>(ctx.r9.s32, r31.s32, ctx.xer);
	// bne cr6,0x821d189c
	if (!cr6.eq) goto loc_821D189C;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, r30.u32, ctx.xer);
	// beq cr6,0x821d18a4
	if (cr6.eq) goto loc_821D18A4;
loc_821D189C:
	// lhz r11,10(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 10);
	// b 0x821d187c
	goto loc_821D187C;
loc_821D18A4:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,9(r11)
	PPC_STORE_U8(r11.u32 + 9, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_821D18C4"))) PPC_WEAK_FUNC(sub_821D18C4);
PPC_FUNC_IMPL(__imp__sub_821D18C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D18C8"))) PPC_WEAK_FUNC(sub_821D18C8);
PPC_FUNC_IMPL(__imp__sub_821D18C8) {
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
	ctx.lr = 0x821D18D0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// bl 0x822eccf8
	ctx.lr = 0x821D18EC;
	sub_822ECCF8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r26,r11,-4660
	r26.s64 = r11.s64 + -4660;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822eb970
	ctx.lr = 0x821D1910;
	sub_822EB970(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x821d1948
	if (cr6.eq) goto loc_821D1948;
	// bl 0x822eccf8
	ctx.lr = 0x821D191C;
	sub_822ECCF8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,-4672
	ctx.r5.s64 = r11.s64 + -4672;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// bl 0x822eb970
	ctx.lr = 0x821D1940;
	sub_822EB970(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_821D1948:
	// bl 0x822eccf8
	ctx.lr = 0x821D194C;
	sub_822ECCF8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// bl 0x822eb970
	ctx.lr = 0x821D1968;
	sub_822EB970(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821D1970"))) PPC_WEAK_FUNC(sub_821D1970);
PPC_FUNC_IMPL(__imp__sub_821D1970) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821D1978;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// lwz r11,8788(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8788);
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// bne cr6,0x821d19b4
	if (!ctx.cr6.eq) goto loc_821D19B4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-4628
	ctx.r6.s64 = ctx.r11.s64 + -4628;
	// addi r3,r10,-5180
	ctx.r3.s64 = ctx.r10.s64 + -5180;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2954
	ctx.r4.s64 = 2954;
	// bl 0x8229a700
	ctx.lr = 0x821D19B4;
	sub_8229A700(ctx, base);
loc_821D19B4:
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821d1a9c
	if (ctx.cr6.eq) goto loc_821D1A9C;
	// lis r11,-32097
	ctx.r11.s64 = -2103508992;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r9,r11,2952
	ctx.r9.s64 = ctx.r11.s64 + 2952;
	// addi r8,r10,27952
	ctx.r8.s64 = ctx.r10.s64 + 27952;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// subf r30,r8,r9
	ctx.r30.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r26,r11,-4652
	ctx.r26.s64 = ctx.r11.s64 + -4652;
loc_821D19E0:
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821d1a44
	if (ctx.cr6.eq) goto loc_821D1A44;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821D19F8;
	sub_822EB4F8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x821D1A08;
	sub_8229A258(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_821D1A0C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stbx r10,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x821d1a0c
	if (!ctx.cr6.eq) goto loc_821D1A0C;
	// addi r11,r25,-1
	ctx.r11.s64 = ctx.r25.s64 + -1;
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r30,r30,-72
	ctx.r30.s64 = ctx.r30.s64 + -72;
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r10,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
	// stb r8,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r8.u8);
	// addi r31,r31,72
	ctx.r31.s64 = ctx.r31.s64 + 72;
loc_821D1A44:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// bne 0x821d19e0
	if (!ctx.cr0.eq) goto loc_821D19E0;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x821d1a9c
	if (ctx.cr6.eq) goto loc_821D1A9C;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r9,-32105
	ctx.r9.s64 = -2104033280;
	// lis r8,-32082
	ctx.r8.s64 = -2102525952;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,6232(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6232, ctx.r27.u32);
	// stw r27,-28108(r9)
	PPC_STORE_U32(ctx.r9.u32 + -28108, ctx.r27.u32);
	// stb r11,-17108(r8)
	PPC_STORE_U8(ctx.r8.u32 + -17108, ctx.r11.u8);
	// bl 0x822a1118
	ctx.lr = 0x821D1A78;
	sub_822A1118(ctx, base);
	// lis r7,-32161
	ctx.r7.s64 = -2107703296;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r7,-30808
	ctx.r3.s64 = ctx.r7.s64 + -30808;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// bl 0x8242ff30
	ctx.lr = 0x821D1A9C;
	sub_8242FF30(ctx, base);
loc_821D1A9C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D1AA4"))) PPC_WEAK_FUNC(sub_821D1AA4);
PPC_FUNC_IMPL(__imp__sub_821D1AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1AA8"))) PPC_WEAK_FUNC(sub_821D1AA8);
PPC_FUNC_IMPL(__imp__sub_821D1AA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// addi r11,r11,-24048
	ctx.r11.s64 = ctx.r11.s64 + -24048;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821d1b0c
	if (ctx.cr6.eq) goto loc_821D1B0C;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r10,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r10.u64);
	// std r10,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, ctx.r10.u64);
	// std r10,16(r9)
	PPC_STORE_U64(ctx.r9.u32 + 16, ctx.r10.u64);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x8229be60
	ctx.lr = 0x821D1AE4;
	sub_8229BE60(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d34b8
	ctx.lr = 0x821D1B08;
	sub_821D34B8(ctx, base);
	// bl 0x821a2798
	ctx.lr = 0x821D1B0C;
	sub_821A2798(ctx, base);
loc_821D1B0C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D1B1C"))) PPC_WEAK_FUNC(sub_821D1B1C);
PPC_FUNC_IMPL(__imp__sub_821D1B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1B20"))) PPC_WEAK_FUNC(sub_821D1B20);
PPC_FUNC_IMPL(__imp__sub_821D1B20) {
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
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x821d1b5c
	if (!ctx.cr6.gt) goto loc_821D1B5C;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x821d1b64
	goto loc_821D1B64;
loc_821D1B5C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
loc_821D1B64:
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r11,-24048
	ctx.r3.s64 = ctx.r11.s64 + -24048;
	// bl 0x822eb4f8
	ctx.lr = 0x821D1B74;
	sub_822EB4F8(ctx, base);
	// bl 0x821d1aa8
	ctx.lr = 0x821D1B78;
	sub_821D1AA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D1B88"))) PPC_WEAK_FUNC(sub_821D1B88);
PPC_FUNC_IMPL(__imp__sub_821D1B88) {
	PPC_FUNC_PROLOGUE();
	// b 0x822a1850
	sub_822A1850(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D1B8C"))) PPC_WEAK_FUNC(sub_821D1B8C);
PPC_FUNC_IMPL(__imp__sub_821D1B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1B90"))) PPC_WEAK_FUNC(sub_821D1B90);
PPC_FUNC_IMPL(__imp__sub_821D1B90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32116
	r11.s64 = -2104754176;
	// lwz r3,-24052(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -24052);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D1B9C"))) PPC_WEAK_FUNC(sub_821D1B9C);
PPC_FUNC_IMPL(__imp__sub_821D1B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D1BA0"))) PPC_WEAK_FUNC(sub_821D1BA0);
PPC_FUNC_IMPL(__imp__sub_821D1BA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c4
	ctx.lr = 0x821D1BA8;
	__savegprlr_15(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r17,r11,10656
	ctx.r17.s64 = ctx.r11.s64 + 10656;
	// lis r11,-32105
	ctx.r11.s64 = -2104033280;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lis r7,-32161
	ctx.r7.s64 = -2107703296;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r15,r4
	ctx.r15.u64 = ctx.r4.u64;
	// li r16,20000
	ctx.r16.s64 = 20000;
	// li r22,0
	ctx.r22.s64 = 0;
	// lis r23,-32082
	ctx.r23.s64 = -2102525952;
	// lis r26,-32118
	ctx.r26.s64 = -2104885248;
	// lis r18,-32118
	ctx.r18.s64 = -2104885248;
	// addi r25,r11,-27576
	ctx.r25.s64 = ctx.r11.s64 + -27576;
	// addi r29,r10,-30992
	ctx.r29.s64 = ctx.r10.s64 + -30992;
	// addi r21,r9,-4604
	ctx.r21.s64 = ctx.r9.s64 + -4604;
	// addi r20,r8,32728
	ctx.r20.s64 = ctx.r8.s64 + 32728;
	// addi r19,r7,-30832
	ctx.r19.s64 = ctx.r7.s64 + -30832;
loc_821D1BF8:
	// lhz r11,0(r17)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r17.u32 + 0);
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1eb4
	if (ctx.cr6.eq) goto loc_821D1EB4;
loc_821D1C08:
	// lhz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplw cr6,r10,r24
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x821d1e0c
	if (!ctx.cr6.eq) goto loc_821D1E0C;
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1c40
	if (ctx.cr6.eq) goto loc_821D1C40;
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1c40
	if (ctx.cr6.eq) goto loc_821D1C40;
	// stw r31,6764(r18)
	PPC_STORE_U32(ctx.r18.u32 + 6764, ctx.r31.u32);
	// bl 0x821ce120
	ctx.lr = 0x821D1C40;
	sub_821CE120(ctx, base);
loc_821D1C40:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r29,-160
	ctx.r10.s64 = ctx.r29.s64 + -160;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1c64
	if (ctx.cr6.eq) goto loc_821D1C64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821D1C64;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821D1C64:
	// lhz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d1d7c
	if (!ctx.cr6.eq) goto loc_821D1D7C;
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d1cb8
	if (!ctx.cr6.eq) goto loc_821D1CB8;
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// addi r10,r29,-640
	ctx.r10.s64 = ctx.r29.s64 + -640;
	// addi r9,r29,-480
	ctx.r9.s64 = ctx.r29.s64 + -480;
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r3,r7,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// lwzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821D1CA8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,9500(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 9500);
	// stw r31,9500(r26)
	PPC_STORE_U32(ctx.r26.u32 + 9500, ctx.r31.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x821d1ea8
	goto loc_821D1EA8;
loc_821D1CB8:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0f60
	ctx.lr = 0x821D1CC4;
	sub_821D0F60(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x821d1d38
	if (!ctx.cr6.eq) goto loc_821D1D38;
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// addi r10,r29,-640
	ctx.r10.s64 = ctx.r29.s64 + -640;
	// addi r9,r29,-480
	ctx.r9.s64 = ctx.r29.s64 + -480;
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// lwzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821D1CFC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r5,r29,-320
	ctx.r5.s64 = ctx.r29.s64 + -320;
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,9500(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 9500);
	// stw r31,9500(r26)
	PPC_STORE_U32(ctx.r26.u32 + 9500, ctx.r31.u32);
	// lwzx r4,r30,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r5.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lbz r3,0(r4)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821d1ea8
	if (ctx.cr6.eq) goto loc_821D1EA8;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D1D28;
	sub_821D0948(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwzx r4,r30,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r20.u32);
	// bl 0x82307258
	ctx.lr = 0x821D1D34;
	sub_82307258(ctx, base);
	// b 0x821d1ea8
	goto loc_821D1EA8;
loc_821D1D38:
	// lwz r11,-17104(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + -17104);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r22,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r22.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-17104(r23)
	PPC_STORE_U32(ctx.r23.u32 + -17104, ctx.r11.u32);
	// bl 0x821c1b40
	ctx.lr = 0x821D1D50;
	sub_821C1B40(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c1b90
	ctx.lr = 0x821D1D5C;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D1D6C;
	sub_825A8C70(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c1b70
	ctx.lr = 0x821D1D78;
	sub_821C1B70(ctx, base);
	// b 0x821d1e0c
	goto loc_821D1E0C;
loc_821D1D7C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r11,r25
	ctx.r30.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lwzx r11,r9,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1db4
	if (ctx.cr6.eq) goto loc_821D1DB4;
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r5,r9,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821D1DB4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821D1DB4:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821c1b90
	ctx.lr = 0x821D1DBC;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x825a8c70
	ctx.lr = 0x821D1DCC;
	sub_825A8C70(ctx, base);
	// lbz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// addi r11,r29,-640
	ctx.r11.s64 = ctx.r29.s64 + -640;
	// addi r10,r29,-480
	ctx.r10.s64 = ctx.r29.s64 + -480;
	// stb r9,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r9.u8);
	// lhz r8,12(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// sth r8,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r8.u16);
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwzx r3,r6,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// lwzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// mtctr r5
	ctx.ctr.u64 = ctx.r5.u64;
	// bctrl 
	ctx.lr = 0x821D1E00;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,9500(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 9500);
	// stw r30,9500(r26)
	PPC_STORE_U32(ctx.r26.u32 + 9500, ctx.r30.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821D1E0C:
	// lhz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// addi r28,r31,12
	ctx.r28.s64 = ctx.r31.s64 + 12;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1ea4
	if (ctx.cr6.eq) goto loc_821D1EA4;
loc_821D1E1C:
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// add r30,r11,r25
	ctx.r30.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// cmplw cr6,r10,r24
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, ctx.xer);
	// beq cr6,0x821d1e3c
	if (ctx.cr6.eq) goto loc_821D1E3C;
	// addi r28,r30,12
	ctx.r28.s64 = ctx.r30.s64 + 12;
	// b 0x821d1e98
	goto loc_821D1E98;
loc_821D1E3C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r10,r29,-160
	ctx.r10.s64 = ctx.r29.s64 + -160;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1e60
	if (ctx.cr6.eq) goto loc_821D1E60;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821D1E60;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821D1E60:
	// lhz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// addi r10,r29,-640
	ctx.r10.s64 = ctx.r29.s64 + -640;
	// addi r9,r29,-480
	ctx.r9.s64 = ctx.r29.s64 + -480;
	// sth r11,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r11.u16);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// lwzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821D1E8C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,9500(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 9500);
	// stw r30,9500(r26)
	PPC_STORE_U32(ctx.r26.u32 + 9500, ctx.r30.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_821D1E98:
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d1e1c
	if (!ctx.cr6.eq) goto loc_821D1E1C;
loc_821D1EA4:
	// addi r27,r31,10
	ctx.r27.s64 = ctx.r31.s64 + 10;
loc_821D1EA8:
	// lhz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d1c08
	if (!ctx.cr6.eq) goto loc_821D1C08;
loc_821D1EB4:
	// addic. r16,r16,-1
	ctx.xer.ca = ctx.r16.u32 > 0;
	ctx.r16.s64 = ctx.r16.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r16.s32, 0, ctx.xer);
	// addi r17,r17,2
	ctx.r17.s64 = ctx.r17.s64 + 2;
	// bne 0x821d1bf8
	if (!ctx.cr0.eq) goto loc_821D1BF8;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D1EC8"))) PPC_WEAK_FUNC(sub_821D1EC8);
PPC_FUNC_IMPL(__imp__sub_821D1EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x822a1118
	ctx.lr = 0x821D1ED8;
	sub_822A1118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82430970
	ctx.lr = 0x821D1EE0;
	sub_82430970(ctx, base);
	// lis r11,-32116
	r11.s64 = -2104754176;
	// li r6,20000
	ctx.r6.s64 = 20000;
	// addi r7,r11,10656
	ctx.r7.s64 = r11.s64 + 10656;
	// lis r11,-32105
	r11.s64 = -2104033280;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r11,-27576
	ctx.r9.s64 = r11.s64 + -27576;
loc_821D1EF8:
	// lhz r11,0(r7)
	r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821d1f1c
	if (cr6.eq) goto loc_821D1F1C;
loc_821D1F04:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r11,r9
	ctx.r10.u64 = r11.u64 + ctx.r9.u64;
	// lhz r11,10(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 10);
	// stb r8,9(r10)
	PPC_STORE_U8(ctx.r10.u32 + 9, ctx.r8.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821d1f04
	if (!cr6.eq) goto loc_821D1F04;
loc_821D1F1C:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// bne 0x821d1ef8
	if (!cr0.eq) goto loc_821D1EF8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D1F38"))) PPC_WEAK_FUNC(sub_821D1F38);
PPC_FUNC_IMPL(__imp__sub_821D1F38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821D1F40;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32116
	ctx.r28.s64 = -2104754176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,8788(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8788);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x821d1ffc
	if (!ctx.cr6.gt) goto loc_821D1FFC;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// addi r27,r11,3128
	ctx.r27.s64 = ctx.r11.s64 + 3128;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_821D1F68:
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x821d1f88
	if (ctx.cr6.eq) goto loc_821D1F88;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 + 52;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821d1f68
	if (ctx.cr6.lt) goto loc_821D1F68;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821D1F88:
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x821d0608
	ctx.lr = 0x821D1F90;
	sub_821D0608(ctx, base);
	// lis r11,-32082
	ctx.r11.s64 = -2102525952;
	// lhz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r30,r11,-19744
	ctx.r30.s64 = ctx.r11.s64 + -19744;
	// mulli r11,r9,68
	ctx.r11.s64 = ctx.r9.s64 * 68;
	// addi r4,r10,-4552
	ctx.r4.s64 = ctx.r10.s64 + -4552;
	// li r3,16
	ctx.r3.s64 = 16;
	// add r5,r11,r30
	ctx.r5.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x8229a258
	ctx.lr = 0x821D1FB4;
	sub_8229A258(ctx, base);
	// lhz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mulli r11,r8,68
	ctx.r11.s64 = ctx.r8.s64 * 68;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822e9500
	ctx.lr = 0x821D1FC8;
	sub_822E9500(ctx, base);
	// mulli r11,r29,52
	ctx.r11.s64 = ctx.r29.s64 * 52;
	// lhz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// mulli r4,r6,68
	ctx.r4.s64 = ctx.r6.s64 * 68;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,52
	ctx.r5.s64 = 52;
	// stbx r7,r4,r30
	PPC_STORE_U8(ctx.r4.u32 + ctx.r30.u32, ctx.r7.u8);
	// lwz r11,8788(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8788);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8788(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8788, ctx.r11.u32);
	// mulli r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 * 52;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x821D1FFC;
	sub_825A8C70(ctx, base);
loc_821D1FFC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2004"))) PPC_WEAK_FUNC(sub_821D2004);
PPC_FUNC_IMPL(__imp__sub_821D2004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2008"))) PPC_WEAK_FUNC(sub_821D2008);
PPC_FUNC_IMPL(__imp__sub_821D2008) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821D2010;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,8
	ctx.r4.s64 = 8;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822af8a8
	ctx.lr = 0x821D2020;
	sub_822AF8A8(ctx, base);
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// li r28,20000
	ctx.r28.s64 = 20000;
	// addi r27,r11,10656
	ctx.r27.s64 = ctx.r11.s64 + 10656;
	// lis r11,-32105
	ctx.r11.s64 = -2104033280;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// addi r25,r11,-27576
	ctx.r25.s64 = ctx.r11.s64 + -27576;
loc_821D203C:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d2070
	if (ctx.cr6.eq) goto loc_821D2070;
loc_821D2048:
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d2064
	if (ctx.cr6.eq) goto loc_821D2064;
	// stw r31,6764(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6764, ctx.r31.u32);
	// bl 0x821ce120
	ctx.lr = 0x821D2064;
	sub_821CE120(ctx, base);
loc_821D2064:
	// lhz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d2048
	if (!ctx.cr6.eq) goto loc_821D2048;
loc_821D2070:
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// bne 0x821d203c
	if (!ctx.cr0.eq) goto loc_821D203C;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// li r24,20000
	ctx.r24.s64 = 20000;
	// lis r28,-32082
	ctx.r28.s64 = -2102525952;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// addi r29,r11,-31472
	ctx.r29.s64 = ctx.r11.s64 + -31472;
loc_821D2094:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d2144
	if (ctx.cr6.eq) goto loc_821D2144;
loc_821D20A4:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821d20c4
	if (ctx.cr6.eq) goto loc_821D20C4;
	// addi r30,r31,10
	ctx.r30.s64 = ctx.r31.s64 + 10;
	// b 0x821d2138
	goto loc_821D2138;
loc_821D20C4:
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d20f8
	if (ctx.cr6.eq) goto loc_821D20F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c1b40
	ctx.lr = 0x821D20D8;
	sub_821C1B40(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822af3b0
	ctx.lr = 0x821D20E0;
	sub_822AF3B0(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x821D20E4;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c1b70
	ctx.lr = 0x821D20F0;
	sub_821C1B70(ctx, base);
	// addi r30,r31,10
	ctx.r30.s64 = ctx.r31.s64 + 10;
	// b 0x821d2138
	goto loc_821D2138;
loc_821D20F8:
	// lhz r10,10(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// addi r9,r29,-160
	ctx.r9.s64 = ctx.r29.s64 + -160;
	// lwz r11,-17104(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -17104);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r10,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r10.u16);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r3,r7,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r29.u32);
	// lwzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// stw r11,-17104(r28)
	PPC_STORE_U32(ctx.r28.u32 + -17104, ctx.r11.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821D212C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,9500(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 9500);
	// stw r31,9500(r27)
	PPC_STORE_U32(ctx.r27.u32 + 9500, ctx.r31.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_821D2138:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d20a4
	if (!ctx.cr6.eq) goto loc_821D20A4;
loc_821D2144:
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// bne 0x821d2094
	if (!ctx.cr0.eq) goto loc_821D2094;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x822afbe0
	ctx.lr = 0x821D2158;
	sub_822AFBE0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2160"))) PPC_WEAK_FUNC(sub_821D2160);
PPC_FUNC_IMPL(__imp__sub_821D2160) {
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
	// bl 0x822a1118
	ctx.lr = 0x821D2170;
	sub_822A1118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82430970
	ctx.lr = 0x821D2178;
	sub_82430970(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2188"))) PPC_WEAK_FUNC(sub_821D2188);
PPC_FUNC_IMPL(__imp__sub_821D2188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d21ac
	if (!cr0.gt) goto loc_821D21AC;
loc_821D2198:
	// addi r9,r10,48
	ctx.r9.s64 = ctx.r10.s64 + 48;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2198
	if (!cr0.eq) goto loc_821D2198;
loc_821D21AC:
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r9,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-44(r8)
	PPC_STORE_U32(ctx.r8.u32 + -44, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D21C8"))) PPC_WEAK_FUNC(sub_821D21C8);
PPC_FUNC_IMPL(__imp__sub_821D21C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d21ec
	if (!cr0.gt) goto loc_821D21EC;
loc_821D21D8:
	// addi r9,r10,1096
	ctx.r9.s64 = ctx.r10.s64 + 1096;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d21d8
	if (!cr0.eq) goto loc_821D21D8;
loc_821D21EC:
	// mulli r11,r4,1096
	r11.s64 = ctx.r4.s64 * 1096;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-1092(r11)
	PPC_STORE_U32(r11.u32 + -1092, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2200"))) PPC_WEAK_FUNC(sub_821D2200);
PPC_FUNC_IMPL(__imp__sub_821D2200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d2224
	if (!cr0.gt) goto loc_821D2224;
loc_821D2210:
	// addi r9,r10,16
	ctx.r9.s64 = ctx.r10.s64 + 16;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2210
	if (!cr0.eq) goto loc_821D2210;
loc_821D2224:
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-12(r9)
	PPC_STORE_U32(ctx.r9.u32 + -12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2238"))) PPC_WEAK_FUNC(sub_821D2238);
PPC_FUNC_IMPL(__imp__sub_821D2238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d225c
	if (!cr0.gt) goto loc_821D225C;
loc_821D2248:
	// addi r9,r10,92
	ctx.r9.s64 = ctx.r10.s64 + 92;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2248
	if (!cr0.eq) goto loc_821D2248;
loc_821D225C:
	// mulli r11,r4,92
	r11.s64 = ctx.r4.s64 * 92;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-88(r11)
	PPC_STORE_U32(r11.u32 + -88, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2270"))) PPC_WEAK_FUNC(sub_821D2270);
PPC_FUNC_IMPL(__imp__sub_821D2270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d2294
	if (!cr0.gt) goto loc_821D2294;
loc_821D2280:
	// addi r9,r10,240
	ctx.r9.s64 = ctx.r10.s64 + 240;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2280
	if (!cr0.eq) goto loc_821D2280;
loc_821D2294:
	// mulli r11,r4,240
	r11.s64 = ctx.r4.s64 * 240;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-236(r11)
	PPC_STORE_U32(r11.u32 + -236, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D22A8"))) PPC_WEAK_FUNC(sub_821D22A8);
PPC_FUNC_IMPL(__imp__sub_821D22A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d22cc
	if (!cr0.gt) goto loc_821D22CC;
loc_821D22B8:
	// addi r9,r10,96
	ctx.r9.s64 = ctx.r10.s64 + 96;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d22b8
	if (!cr0.eq) goto loc_821D22B8;
loc_821D22CC:
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r9,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-88(r8)
	PPC_STORE_U32(ctx.r8.u32 + -88, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D22E8"))) PPC_WEAK_FUNC(sub_821D22E8);
PPC_FUNC_IMPL(__imp__sub_821D22E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d230c
	if (!cr0.gt) goto loc_821D230C;
loc_821D22F8:
	// addi r9,r10,156
	ctx.r9.s64 = ctx.r10.s64 + 156;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d22f8
	if (!cr0.eq) goto loc_821D22F8;
loc_821D230C:
	// mulli r11,r4,156
	r11.s64 = ctx.r4.s64 * 156;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-152(r11)
	PPC_STORE_U32(r11.u32 + -152, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2320"))) PPC_WEAK_FUNC(sub_821D2320);
PPC_FUNC_IMPL(__imp__sub_821D2320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d2344
	if (!cr0.gt) goto loc_821D2344;
loc_821D2330:
	// addi r9,r10,40
	ctx.r9.s64 = ctx.r10.s64 + 40;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2330
	if (!cr0.eq) goto loc_821D2330;
loc_821D2344:
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-36(r8)
	PPC_STORE_U32(ctx.r8.u32 + -36, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2360"))) PPC_WEAK_FUNC(sub_821D2360);
PPC_FUNC_IMPL(__imp__sub_821D2360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d2384
	if (!cr0.gt) goto loc_821D2384;
loc_821D2370:
	// addi r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 + 12;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2370
	if (!cr0.eq) goto loc_821D2370;
loc_821D2384:
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-8(r8)
	PPC_STORE_U32(ctx.r8.u32 + -8, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D23A0"))) PPC_WEAK_FUNC(sub_821D23A0);
PPC_FUNC_IMPL(__imp__sub_821D23A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d23c4
	if (!cr0.gt) goto loc_821D23C4;
loc_821D23B0:
	// addi r9,r10,72
	ctx.r9.s64 = ctx.r10.s64 + 72;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d23b0
	if (!cr0.eq) goto loc_821D23B0;
loc_821D23C4:
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-68(r8)
	PPC_STORE_U32(ctx.r8.u32 + -68, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D23E0"))) PPC_WEAK_FUNC(sub_821D23E0);
PPC_FUNC_IMPL(__imp__sub_821D23E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d2404
	if (!cr0.gt) goto loc_821D2404;
loc_821D23F0:
	// addi r9,r10,828
	ctx.r9.s64 = ctx.r10.s64 + 828;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d23f0
	if (!cr0.eq) goto loc_821D23F0;
loc_821D2404:
	// mulli r11,r4,828
	r11.s64 = ctx.r4.s64 * 828;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-824(r11)
	PPC_STORE_U32(r11.u32 + -824, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2418"))) PPC_WEAK_FUNC(sub_821D2418);
PPC_FUNC_IMPL(__imp__sub_821D2418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d243c
	if (!cr0.gt) goto loc_821D243C;
loc_821D2428:
	// addi r9,r10,24
	ctx.r9.s64 = ctx.r10.s64 + 24;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2428
	if (!cr0.eq) goto loc_821D2428;
loc_821D243C:
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-20(r8)
	PPC_STORE_U32(ctx.r8.u32 + -20, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2458"))) PPC_WEAK_FUNC(sub_821D2458);
PPC_FUNC_IMPL(__imp__sub_821D2458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d247c
	if (!cr0.gt) goto loc_821D247C;
loc_821D2468:
	// addi r9,r10,308
	ctx.r9.s64 = ctx.r10.s64 + 308;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2468
	if (!cr0.eq) goto loc_821D2468;
loc_821D247C:
	// mulli r11,r4,308
	r11.s64 = ctx.r4.s64 * 308;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-304(r11)
	PPC_STORE_U32(r11.u32 + -304, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2490"))) PPC_WEAK_FUNC(sub_821D2490);
PPC_FUNC_IMPL(__imp__sub_821D2490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d24b4
	if (!cr0.gt) goto loc_821D24B4;
loc_821D24A0:
	// addi r9,r10,2764
	ctx.r9.s64 = ctx.r10.s64 + 2764;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d24a0
	if (!cr0.eq) goto loc_821D24A0;
loc_821D24B4:
	// mulli r11,r4,2764
	r11.s64 = ctx.r4.s64 * 2764;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,-2760(r11)
	PPC_STORE_U32(r11.u32 + -2760, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D24C8"))) PPC_WEAK_FUNC(sub_821D24C8);
PPC_FUNC_IMPL(__imp__sub_821D24C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d24ec
	if (!cr0.gt) goto loc_821D24EC;
loc_821D24D8:
	// addi r9,r10,8
	ctx.r9.s64 = ctx.r10.s64 + 8;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d24d8
	if (!cr0.eq) goto loc_821D24D8;
loc_821D24EC:
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-4(r9)
	PPC_STORE_U32(ctx.r9.u32 + -4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2500"))) PPC_WEAK_FUNC(sub_821D2500);
PPC_FUNC_IMPL(__imp__sub_821D2500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// ble 0x821d2524
	if (!cr0.gt) goto loc_821D2524;
loc_821D2510:
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d2510
	if (!cr0.eq) goto loc_821D2510;
loc_821D2524:
	// rlwinm r11,r4,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0xFFFFFFE0;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// stw r10,-28(r9)
	PPC_STORE_U32(ctx.r9.u32 + -28, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2538"))) PPC_WEAK_FUNC(sub_821D2538);
PPC_FUNC_IMPL(__imp__sub_821D2538) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821d2554
	if (cr6.eq) goto loc_821D2554;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_821D2554:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D255C"))) PPC_WEAK_FUNC(sub_821D255C);
PPC_FUNC_IMPL(__imp__sub_821D255C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2560"))) PPC_WEAK_FUNC(sub_821D2560);
PPC_FUNC_IMPL(__imp__sub_821D2560) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D2570"))) PPC_WEAK_FUNC(sub_821D2570);
PPC_FUNC_IMPL(__imp__sub_821D2570) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2578;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D25A0;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D25AC;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D25B8;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D25C8"))) PPC_WEAK_FUNC(sub_821D25C8);
PPC_FUNC_IMPL(__imp__sub_821D25C8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D25D4"))) PPC_WEAK_FUNC(sub_821D25D4);
PPC_FUNC_IMPL(__imp__sub_821D25D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D25D8"))) PPC_WEAK_FUNC(sub_821D25D8);
PPC_FUNC_IMPL(__imp__sub_821D25D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D25E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2608;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2614;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2620;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2630"))) PPC_WEAK_FUNC(sub_821D2630);
PPC_FUNC_IMPL(__imp__sub_821D2630) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D263C"))) PPC_WEAK_FUNC(sub_821D263C);
PPC_FUNC_IMPL(__imp__sub_821D263C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2640"))) PPC_WEAK_FUNC(sub_821D2640);
PPC_FUNC_IMPL(__imp__sub_821D2640) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2648;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2670;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D267C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2688;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2698"))) PPC_WEAK_FUNC(sub_821D2698);
PPC_FUNC_IMPL(__imp__sub_821D2698) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D26A4"))) PPC_WEAK_FUNC(sub_821D26A4);
PPC_FUNC_IMPL(__imp__sub_821D26A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D26A8"))) PPC_WEAK_FUNC(sub_821D26A8);
PPC_FUNC_IMPL(__imp__sub_821D26A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D26B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D26D8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D26E4;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D26F0;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2700"))) PPC_WEAK_FUNC(sub_821D2700);
PPC_FUNC_IMPL(__imp__sub_821D2700) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D270C"))) PPC_WEAK_FUNC(sub_821D270C);
PPC_FUNC_IMPL(__imp__sub_821D270C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2710"))) PPC_WEAK_FUNC(sub_821D2710);
PPC_FUNC_IMPL(__imp__sub_821D2710) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2718;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,5
	ctx.r10.s64 = 5;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2740;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D274C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2758;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2768"))) PPC_WEAK_FUNC(sub_821D2768);
PPC_FUNC_IMPL(__imp__sub_821D2768) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2774"))) PPC_WEAK_FUNC(sub_821D2774);
PPC_FUNC_IMPL(__imp__sub_821D2774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2778"))) PPC_WEAK_FUNC(sub_821D2778);
PPC_FUNC_IMPL(__imp__sub_821D2778) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2780;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,6
	ctx.r10.s64 = 6;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D27A8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D27B4;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D27C0;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D27D0"))) PPC_WEAK_FUNC(sub_821D27D0);
PPC_FUNC_IMPL(__imp__sub_821D27D0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D27DC"))) PPC_WEAK_FUNC(sub_821D27DC);
PPC_FUNC_IMPL(__imp__sub_821D27DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D27E0"))) PPC_WEAK_FUNC(sub_821D27E0);
PPC_FUNC_IMPL(__imp__sub_821D27E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D27E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,7
	ctx.r10.s64 = 7;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2810;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D281C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2828;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2838"))) PPC_WEAK_FUNC(sub_821D2838);
PPC_FUNC_IMPL(__imp__sub_821D2838) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2844"))) PPC_WEAK_FUNC(sub_821D2844);
PPC_FUNC_IMPL(__imp__sub_821D2844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2848"))) PPC_WEAK_FUNC(sub_821D2848);
PPC_FUNC_IMPL(__imp__sub_821D2848) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2850;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2878;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2884;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2890;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// rotlwi r7,r8,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stw r7,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D28A8"))) PPC_WEAK_FUNC(sub_821D28A8);
PPC_FUNC_IMPL(__imp__sub_821D28A8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D28B4"))) PPC_WEAK_FUNC(sub_821D28B4);
PPC_FUNC_IMPL(__imp__sub_821D28B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D28B8"))) PPC_WEAK_FUNC(sub_821D28B8);
PPC_FUNC_IMPL(__imp__sub_821D28B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821D28C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r29,r10,-30832
	ctx.r29.s64 = ctx.r10.s64 + -30832;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D28E8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D28F4;
	sub_821D1448(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2900;
	sub_821D0948(ctx, base);
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x821d292c
	if (!ctx.cr6.gt) goto loc_821D292C;
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
loc_821D291C:
	// dcbf r11,r9
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821d291c
	if (ctx.cr6.lt) goto loc_821D291C;
loc_821D292C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2934"))) PPC_WEAK_FUNC(sub_821D2934);
PPC_FUNC_IMPL(__imp__sub_821D2934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2938"))) PPC_WEAK_FUNC(sub_821D2938);
PPC_FUNC_IMPL(__imp__sub_821D2938) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2944"))) PPC_WEAK_FUNC(sub_821D2944);
PPC_FUNC_IMPL(__imp__sub_821D2944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2948"))) PPC_WEAK_FUNC(sub_821D2948);
PPC_FUNC_IMPL(__imp__sub_821D2948) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2950;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,10
	ctx.r10.s64 = 10;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2978;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2984;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2990;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D29A0"))) PPC_WEAK_FUNC(sub_821D29A0);
PPC_FUNC_IMPL(__imp__sub_821D29A0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D29AC"))) PPC_WEAK_FUNC(sub_821D29AC);
PPC_FUNC_IMPL(__imp__sub_821D29AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D29B0"))) PPC_WEAK_FUNC(sub_821D29B0);
PPC_FUNC_IMPL(__imp__sub_821D29B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D29B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,11
	ctx.r10.s64 = 11;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D29E0;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D29EC;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D29F8;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2A08"))) PPC_WEAK_FUNC(sub_821D2A08);
PPC_FUNC_IMPL(__imp__sub_821D2A08) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2A14"))) PPC_WEAK_FUNC(sub_821D2A14);
PPC_FUNC_IMPL(__imp__sub_821D2A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2A18"))) PPC_WEAK_FUNC(sub_821D2A18);
PPC_FUNC_IMPL(__imp__sub_821D2A18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2A20;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,12
	ctx.r10.s64 = 12;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2A48;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2A54;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2A60;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2A70"))) PPC_WEAK_FUNC(sub_821D2A70);
PPC_FUNC_IMPL(__imp__sub_821D2A70) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2A7C"))) PPC_WEAK_FUNC(sub_821D2A7C);
PPC_FUNC_IMPL(__imp__sub_821D2A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2A80"))) PPC_WEAK_FUNC(sub_821D2A80);
PPC_FUNC_IMPL(__imp__sub_821D2A80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2A88;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,14
	ctx.r10.s64 = 14;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2AB0;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2ABC;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2AC8;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2AD8"))) PPC_WEAK_FUNC(sub_821D2AD8);
PPC_FUNC_IMPL(__imp__sub_821D2AD8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2AE4"))) PPC_WEAK_FUNC(sub_821D2AE4);
PPC_FUNC_IMPL(__imp__sub_821D2AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2AE8"))) PPC_WEAK_FUNC(sub_821D2AE8);
PPC_FUNC_IMPL(__imp__sub_821D2AE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2AF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2B18;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2B24;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2B30;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2B40"))) PPC_WEAK_FUNC(sub_821D2B40);
PPC_FUNC_IMPL(__imp__sub_821D2B40) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2B4C"))) PPC_WEAK_FUNC(sub_821D2B4C);
PPC_FUNC_IMPL(__imp__sub_821D2B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2B50"))) PPC_WEAK_FUNC(sub_821D2B50);
PPC_FUNC_IMPL(__imp__sub_821D2B50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2B58;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2B80;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2B8C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2B98;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2BA8"))) PPC_WEAK_FUNC(sub_821D2BA8);
PPC_FUNC_IMPL(__imp__sub_821D2BA8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2BB4"))) PPC_WEAK_FUNC(sub_821D2BB4);
PPC_FUNC_IMPL(__imp__sub_821D2BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2BB8"))) PPC_WEAK_FUNC(sub_821D2BB8);
PPC_FUNC_IMPL(__imp__sub_821D2BB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2BC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,17
	ctx.r10.s64 = 17;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2BE8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2BF4;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2C00;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2C10"))) PPC_WEAK_FUNC(sub_821D2C10);
PPC_FUNC_IMPL(__imp__sub_821D2C10) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,17
	ctx.r3.s64 = 17;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2C1C"))) PPC_WEAK_FUNC(sub_821D2C1C);
PPC_FUNC_IMPL(__imp__sub_821D2C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2C20"))) PPC_WEAK_FUNC(sub_821D2C20);
PPC_FUNC_IMPL(__imp__sub_821D2C20) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2C28;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,18
	ctx.r10.s64 = 18;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2C50;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2C5C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2C68;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2C78"))) PPC_WEAK_FUNC(sub_821D2C78);
PPC_FUNC_IMPL(__imp__sub_821D2C78) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2C84"))) PPC_WEAK_FUNC(sub_821D2C84);
PPC_FUNC_IMPL(__imp__sub_821D2C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2C88"))) PPC_WEAK_FUNC(sub_821D2C88);
PPC_FUNC_IMPL(__imp__sub_821D2C88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2C90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,19
	ctx.r10.s64 = 19;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2CB8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2CC4;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2CD0;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2CE0"))) PPC_WEAK_FUNC(sub_821D2CE0);
PPC_FUNC_IMPL(__imp__sub_821D2CE0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2CEC"))) PPC_WEAK_FUNC(sub_821D2CEC);
PPC_FUNC_IMPL(__imp__sub_821D2CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2CF0"))) PPC_WEAK_FUNC(sub_821D2CF0);
PPC_FUNC_IMPL(__imp__sub_821D2CF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2CF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,21
	ctx.r10.s64 = 21;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2D20;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2D2C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2D38;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2D48"))) PPC_WEAK_FUNC(sub_821D2D48);
PPC_FUNC_IMPL(__imp__sub_821D2D48) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,21
	ctx.r3.s64 = 21;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2D54"))) PPC_WEAK_FUNC(sub_821D2D54);
PPC_FUNC_IMPL(__imp__sub_821D2D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2D58"))) PPC_WEAK_FUNC(sub_821D2D58);
PPC_FUNC_IMPL(__imp__sub_821D2D58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2D60;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,22
	ctx.r10.s64 = 22;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2D88;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2D94;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2DA0;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2DB0"))) PPC_WEAK_FUNC(sub_821D2DB0);
PPC_FUNC_IMPL(__imp__sub_821D2DB0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2DBC"))) PPC_WEAK_FUNC(sub_821D2DBC);
PPC_FUNC_IMPL(__imp__sub_821D2DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2DC0"))) PPC_WEAK_FUNC(sub_821D2DC0);
PPC_FUNC_IMPL(__imp__sub_821D2DC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821D2DC8;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r11,23
	ctx.r11.s64 = 23;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r29,r10,-30832
	ctx.r29.s64 = ctx.r10.s64 + -30832;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2DF0;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2DFC;
	sub_821D1448(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2E08;
	sub_821D0948(ctx, base);
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// lwz r8,176(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x821d2e48
	if (!ctx.cr6.gt) goto loc_821D2E48;
	// li r10,0
	ctx.r10.s64 = 0;
loc_821D2E24:
	// lwz r9,304(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r8,316(r7)
	PPC_STORE_U32(ctx.r7.u32 + 316, ctx.r8.u32);
	// lwz r6,176(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x821d2e24
	if (ctx.cr6.lt) goto loc_821D2E24;
loc_821D2E48:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2E50"))) PPC_WEAK_FUNC(sub_821D2E50);
PPC_FUNC_IMPL(__imp__sub_821D2E50) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2E5C"))) PPC_WEAK_FUNC(sub_821D2E5C);
PPC_FUNC_IMPL(__imp__sub_821D2E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2E60"))) PPC_WEAK_FUNC(sub_821D2E60);
PPC_FUNC_IMPL(__imp__sub_821D2E60) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2E68;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,24
	ctx.r10.s64 = 24;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2E90;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2E9C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2EA8;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2EB8"))) PPC_WEAK_FUNC(sub_821D2EB8);
PPC_FUNC_IMPL(__imp__sub_821D2EB8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2EC4"))) PPC_WEAK_FUNC(sub_821D2EC4);
PPC_FUNC_IMPL(__imp__sub_821D2EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2EC8"))) PPC_WEAK_FUNC(sub_821D2EC8);
PPC_FUNC_IMPL(__imp__sub_821D2EC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2ED0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,25
	ctx.r10.s64 = 25;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2EF8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2F04;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2F10;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2F20"))) PPC_WEAK_FUNC(sub_821D2F20);
PPC_FUNC_IMPL(__imp__sub_821D2F20) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,25
	ctx.r3.s64 = 25;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2F2C"))) PPC_WEAK_FUNC(sub_821D2F2C);
PPC_FUNC_IMPL(__imp__sub_821D2F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2F30"))) PPC_WEAK_FUNC(sub_821D2F30);
PPC_FUNC_IMPL(__imp__sub_821D2F30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2F38;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,26
	ctx.r10.s64 = 26;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2F60;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2F6C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2F78;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2F88"))) PPC_WEAK_FUNC(sub_821D2F88);
PPC_FUNC_IMPL(__imp__sub_821D2F88) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,26
	ctx.r3.s64 = 26;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2F94"))) PPC_WEAK_FUNC(sub_821D2F94);
PPC_FUNC_IMPL(__imp__sub_821D2F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D2F98"))) PPC_WEAK_FUNC(sub_821D2F98);
PPC_FUNC_IMPL(__imp__sub_821D2F98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D2FA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,27
	ctx.r10.s64 = 27;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D2FC8;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D2FD4;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D2FE0;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2FF0"))) PPC_WEAK_FUNC(sub_821D2FF0);
PPC_FUNC_IMPL(__imp__sub_821D2FF0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,27
	ctx.r3.s64 = 27;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D2FFC"))) PPC_WEAK_FUNC(sub_821D2FFC);
PPC_FUNC_IMPL(__imp__sub_821D2FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3000"))) PPC_WEAK_FUNC(sub_821D3000);
PPC_FUNC_IMPL(__imp__sub_821D3000) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D3008;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,28
	ctx.r10.s64 = 28;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D3030;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D303C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3048;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3058"))) PPC_WEAK_FUNC(sub_821D3058);
PPC_FUNC_IMPL(__imp__sub_821D3058) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3064"))) PPC_WEAK_FUNC(sub_821D3064);
PPC_FUNC_IMPL(__imp__sub_821D3064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3068"))) PPC_WEAK_FUNC(sub_821D3068);
PPC_FUNC_IMPL(__imp__sub_821D3068) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D3070;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,33
	ctx.r10.s64 = 33;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D3098;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D30A4;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D30B0;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D30C0"))) PPC_WEAK_FUNC(sub_821D30C0);
PPC_FUNC_IMPL(__imp__sub_821D30C0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D30CC"))) PPC_WEAK_FUNC(sub_821D30CC);
PPC_FUNC_IMPL(__imp__sub_821D30CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D30D0"))) PPC_WEAK_FUNC(sub_821D30D0);
PPC_FUNC_IMPL(__imp__sub_821D30D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D30D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,34
	ctx.r10.s64 = 34;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D3100;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D310C;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3118;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3128"))) PPC_WEAK_FUNC(sub_821D3128);
PPC_FUNC_IMPL(__imp__sub_821D3128) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,34
	ctx.r3.s64 = 34;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3134"))) PPC_WEAK_FUNC(sub_821D3134);
PPC_FUNC_IMPL(__imp__sub_821D3134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3138"))) PPC_WEAK_FUNC(sub_821D3138);
PPC_FUNC_IMPL(__imp__sub_821D3138) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D3140;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,35
	ctx.r10.s64 = 35;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D3168;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D3174;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3180;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3190"))) PPC_WEAK_FUNC(sub_821D3190);
PPC_FUNC_IMPL(__imp__sub_821D3190) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,35
	ctx.r3.s64 = 35;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D319C"))) PPC_WEAK_FUNC(sub_821D319C);
PPC_FUNC_IMPL(__imp__sub_821D319C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D31A0"))) PPC_WEAK_FUNC(sub_821D31A0);
PPC_FUNC_IMPL(__imp__sub_821D31A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D31A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,36
	ctx.r10.s64 = 36;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D31D0;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D31DC;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D31E8;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D31F8"))) PPC_WEAK_FUNC(sub_821D31F8);
PPC_FUNC_IMPL(__imp__sub_821D31F8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,36
	ctx.r3.s64 = 36;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3204"))) PPC_WEAK_FUNC(sub_821D3204);
PPC_FUNC_IMPL(__imp__sub_821D3204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3208"))) PPC_WEAK_FUNC(sub_821D3208);
PPC_FUNC_IMPL(__imp__sub_821D3208) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D3210;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,37
	ctx.r10.s64 = 37;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D3238;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D3244;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3250;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3260"))) PPC_WEAK_FUNC(sub_821D3260);
PPC_FUNC_IMPL(__imp__sub_821D3260) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D326C"))) PPC_WEAK_FUNC(sub_821D326C);
PPC_FUNC_IMPL(__imp__sub_821D326C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3270"))) PPC_WEAK_FUNC(sub_821D3270);
PPC_FUNC_IMPL(__imp__sub_821D3270) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D3278;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,38
	ctx.r10.s64 = 38;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r30,r9,-30832
	ctx.r30.s64 = ctx.r9.s64 + -30832;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821d0628
	ctx.lr = 0x821D32A0;
	sub_821D0628(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1448
	ctx.lr = 0x821D32AC;
	sub_821D1448(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D32B8;
	sub_821D0948(ctx, base);
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D32C8"))) PPC_WEAK_FUNC(sub_821D32C8);
PPC_FUNC_IMPL(__imp__sub_821D32C8) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,38
	ctx.r3.s64 = 38;
	// b 0x821d1830
	sub_821D1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D32D4"))) PPC_WEAK_FUNC(sub_821D32D4);
PPC_FUNC_IMPL(__imp__sub_821D32D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D32D8"))) PPC_WEAK_FUNC(sub_821D32D8);
PPC_FUNC_IMPL(__imp__sub_821D32D8) {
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
	// bl 0x82565320
	ctx.lr = 0x821D32F0;
	sub_82565320(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821d3318
	if (cr6.eq) goto loc_821D3318;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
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
loc_821D3318:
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

__attribute__((alias("__imp__sub_821D3330"))) PPC_WEAK_FUNC(sub_821D3330);
PPC_FUNC_IMPL(__imp__sub_821D3330) {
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
	// bl 0x82565320
	ctx.lr = 0x821D3350;
	sub_82565320(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r30,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r30.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_821D3374"))) PPC_WEAK_FUNC(sub_821D3374);
PPC_FUNC_IMPL(__imp__sub_821D3374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3378"))) PPC_WEAK_FUNC(sub_821D3378);
PPC_FUNC_IMPL(__imp__sub_821D3378) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821D3380;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-32082
	ctx.r25.s64 = -2102525952;
	// lbz r11,-17108(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + -17108);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3474
	if (!ctx.cr6.eq) goto loc_821D3474;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// lwz r11,27948(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27948);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d33bc
	if (!ctx.cr6.eq) goto loc_821D33BC;
	// bl 0x8257da38
	ctx.lr = 0x821D33A8;
	sub_8257DA38(ctx, base);
	// bl 0x82163750
	ctx.lr = 0x821D33AC;
	sub_82163750(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-17108(r25)
	PPC_STORE_U8(ctx.r25.u32 + -17108, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821D33BC:
	// bl 0x82572168
	ctx.lr = 0x821D33C0;
	sub_82572168(ctx, base);
	// lis r27,-32114
	ctx.r27.s64 = -2104623104;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lbz r11,-10267(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -10267);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d33ec
	if (!ctx.cr6.eq) goto loc_821D33EC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-10267(r27)
	PPC_STORE_U8(ctx.r27.u32 + -10267, ctx.r11.u8);
	// bl 0x82570820
	ctx.lr = 0x821D33E0;
	sub_82570820(ctx, base);
	// bl 0x823df988
	ctx.lr = 0x821D33E4;
	sub_823DF988(ctx, base);
	// bl 0x8229d080
	ctx.lr = 0x821D33E8;
	sub_8229D080(ctx, base);
	// bl 0x821ebe38
	ctx.lr = 0x821D33EC;
	sub_821EBE38(ctx, base);
loc_821D33EC:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r28,r11,-30832
	ctx.r28.s64 = ctx.r11.s64 + -30832;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d0628
	ctx.lr = 0x821D33FC;
	sub_821D0628(ctx, base);
	// lwz r11,27948(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27948);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3434
	if (ctx.cr6.eq) goto loc_821D3434;
	// lis r11,-32101
	ctx.r11.s64 = -2103771136;
	// addi r30,r11,30672
	ctx.r30.s64 = ctx.r11.s64 + 30672;
loc_821D3414:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821d1448
	ctx.lr = 0x821D3420;
	sub_821D1448(ctx, base);
	// lwz r11,27948(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27948);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x821d3414
	if (ctx.cr6.lt) goto loc_821D3414;
loc_821D3434:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,27948(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27948, ctx.r11.u32);
	// bl 0x821d0948
	ctx.lr = 0x821D3444;
	sub_821D0948(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-10267(r27)
	PPC_STORE_U8(ctx.r27.u32 + -10267, ctx.r11.u8);
	// bl 0x823dfa18
	ctx.lr = 0x821D3450;
	sub_823DFA18(ctx, base);
	// bl 0x8229d118
	ctx.lr = 0x821D3454;
	sub_8229D118(ctx, base);
	// bl 0x821ec9c8
	ctx.lr = 0x821D3458;
	sub_821EC9C8(ctx, base);
	// bl 0x8257da38
	ctx.lr = 0x821D345C;
	sub_8257DA38(ctx, base);
	// bl 0x82163750
	ctx.lr = 0x821D3460;
	sub_82163750(ctx, base);
	// bl 0x82570880
	ctx.lr = 0x821D3464;
	sub_82570880(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82572128
	ctx.lr = 0x821D346C;
	sub_82572128(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-17108(r25)
	PPC_STORE_U8(ctx.r25.u32 + -17108, ctx.r11.u8);
loc_821D3474:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D347C"))) PPC_WEAK_FUNC(sub_821D347C);
PPC_FUNC_IMPL(__imp__sub_821D347C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3480"))) PPC_WEAK_FUNC(sub_821D3480);
PPC_FUNC_IMPL(__imp__sub_821D3480) {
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
	// bl 0x82571f68
	ctx.lr = 0x821D3490;
	sub_82571F68(ctx, base);
	// bl 0x822a1118
	ctx.lr = 0x821D3494;
	sub_822A1118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82430970
	ctx.lr = 0x821D349C;
	sub_82430970(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x821D34A0;
	sub_82572028(ctx, base);
	// bl 0x821d3378
	ctx.lr = 0x821D34A4;
	sub_821D3378(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D34B4"))) PPC_WEAK_FUNC(sub_821D34B4);
PPC_FUNC_IMPL(__imp__sub_821D34B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D34B8"))) PPC_WEAK_FUNC(sub_821D34B8);
PPC_FUNC_IMPL(__imp__sub_821D34B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x821D34C0;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32082
	ctx.r11.s64 = -2102525952;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// mr r18,r6
	ctx.r18.u64 = ctx.r6.u64;
	// lbz r10,-17106(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -17106);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821d3588
	if (!ctx.cr6.eq) goto loc_821D3588;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r10,-17106(r11)
	PPC_STORE_U8(ctx.r11.u32 + -17106, ctx.r10.u8);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r30,r11,-31952
	ctx.r30.s64 = ctx.r11.s64 + -31952;
loc_821D34F8:
	// addi r11,r30,480
	ctx.r11.s64 = ctx.r30.s64 + 480;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821d351c
	if (ctx.cr6.eq) goto loc_821D351C;
	// addi r11,r30,-160
	ctx.r11.s64 = ctx.r30.s64 + -160;
	// lwzx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwzx r4,r31,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821D351C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821D351C:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,156
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 156, ctx.xer);
	// blt cr6,0x821d34f8
	if (ctx.cr6.lt) goto loc_821D34F8;
	// lis r11,-32105
	ctx.r11.s64 = -2104033280;
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// addi r8,r11,-27576
	ctx.r8.s64 = ctx.r11.s64 + -27576;
	// li r11,19998
	ctx.r11.s64 = 19998;
	// addi r9,r8,16
	ctx.r9.s64 = ctx.r8.s64 + 16;
	// addi r10,r8,16
	ctx.r10.s64 = ctx.r8.s64 + 16;
	// stw r9,9500(r7)
	PPC_STORE_U32(ctx.r7.u32 + 9500, ctx.r9.u32);
loc_821D3544:
	// addi r9,r10,16
	ctx.r9.s64 = ctx.r10.s64 + 16;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x821d3544
	if (!ctx.cr0.eq) goto loc_821D3544;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r10,57840
	ctx.r9.u64 = ctx.r10.u64 | 57840;
	// stwx r11,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r11.u32);
	// bl 0x822a10e0
	ctx.lr = 0x821D356C;
	sub_822A10E0(ctx, base);
	// lis r8,-32082
	ctx.r8.s64 = -2102525952;
	// lis r7,-32227
	ctx.r7.s64 = -2112028672;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,-17100
	ctx.r5.s64 = ctx.r8.s64 + -17100;
	// addi r3,r6,-4528
	ctx.r3.s64 = ctx.r6.s64 + -4528;
	// addi r4,r7,6944
	ctx.r4.s64 = ctx.r7.s64 + 6944;
	// bl 0x82299178
	ctx.lr = 0x821D3588;
	sub_82299178(ctx, base);
loc_821D3588:
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x821d359c
	if (ctx.cr6.eq) goto loc_821D359C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8257e0c8
	ctx.lr = 0x821D3598;
	sub_8257E0C8(ctx, base);
	// bl 0x8257e088
	ctx.lr = 0x821D359C;
	sub_8257E088(ctx, base);
loc_821D359C:
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82571f68
	ctx.lr = 0x821D35A4;
	sub_82571F68(ctx, base);
	// bl 0x822a1118
	ctx.lr = 0x821D35A8;
	sub_822A1118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82430970
	ctx.lr = 0x821D35B0;
	sub_82430970(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x821D35B4;
	sub_82572028(ctx, base);
	// bl 0x821d3378
	ctx.lr = 0x821D35B8;
	sub_821D3378(ctx, base);
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r23,-32116
	ctx.r23.s64 = -2104754176;
	// lis r26,-32114
	ctx.r26.s64 = -2104623104;
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// addi r24,r11,3128
	ctx.r24.s64 = ctx.r11.s64 + 3128;
	// addi r22,r10,-30832
	ctx.r22.s64 = ctx.r10.s64 + -30832;
	// beq cr6,0x821d3680
	if (ctx.cr6.eq) goto loc_821D3680;
	// addi r27,r20,8
	ctx.r27.s64 = ctx.r20.s64 + 8;
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
loc_821D35E0:
	// lwz r11,8788(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8788);
	// lwz r28,0(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addic. r31,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r31.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x821d3674
	if (ctx.cr0.lt) goto loc_821D3674;
	// mulli r11,r31,52
	ctx.r11.s64 = ctx.r31.s64 * 52;
	// add r30,r11,r24
	ctx.r30.u64 = ctx.r11.u64 + ctx.r24.u64;
loc_821D35F8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// and r10,r11,r28
	ctx.r10.u64 = ctx.r11.u64 & ctx.r28.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821d3668
	if (ctx.cr6.eq) goto loc_821D3668;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d365c
	if (!ctx.cr6.eq) goto loc_821D365C;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82570820
	ctx.lr = 0x821D361C;
	sub_82570820(ctx, base);
	// bl 0x8257d510
	ctx.lr = 0x821D3620;
	sub_8257D510(ctx, base);
	// bl 0x8256f888
	ctx.lr = 0x821D3624;
	sub_8256F888(ctx, base);
	// bl 0x8257d030
	ctx.lr = 0x821D3628;
	sub_8257D030(ctx, base);
	// bl 0x8257d070
	ctx.lr = 0x821D362C;
	sub_8257D070(ctx, base);
	// bl 0x8257d0b0
	ctx.lr = 0x821D3630;
	sub_8257D0B0(ctx, base);
	// lbz r11,-10267(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + -10267);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3654
	if (!ctx.cr6.eq) goto loc_821D3654;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-10267(r26)
	PPC_STORE_U8(ctx.r26.u32 + -10267, ctx.r11.u8);
	// bl 0x82570820
	ctx.lr = 0x821D3648;
	sub_82570820(ctx, base);
	// bl 0x823df988
	ctx.lr = 0x821D364C;
	sub_823DF988(ctx, base);
	// bl 0x8229d080
	ctx.lr = 0x821D3650;
	sub_8229D080(ctx, base);
	// bl 0x821ebe38
	ctx.lr = 0x821D3654;
	sub_821EBE38(ctx, base);
loc_821D3654:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821d0628
	ctx.lr = 0x821D365C;
	sub_821D0628(ctx, base);
loc_821D365C:
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x821d1ba0
	ctx.lr = 0x821D3668;
	sub_821D1BA0(ctx, base);
loc_821D3668:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,-52
	ctx.r30.s64 = ctx.r30.s64 + -52;
	// bge 0x821d35f8
	if (!ctx.cr0.lt) goto loc_821D35F8;
loc_821D3674:
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r27,r27,12
	ctx.r27.s64 = ctx.r27.s64 + 12;
	// bne 0x821d35e0
	if (!ctx.cr0.eq) goto loc_821D35E0;
loc_821D3680:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3710
	if (ctx.cr6.eq) goto loc_821D3710;
	// bl 0x821d2008
	ctx.lr = 0x821D3690;
	sub_821D2008(ctx, base);
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x821d36e8
	if (ctx.cr6.eq) goto loc_821D36E8;
	// addi r28,r20,8
	ctx.r28.s64 = ctx.r20.s64 + 8;
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
loc_821D36A0:
	// lwz r11,8788(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8788);
	// lwz r29,0(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addic. r31,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r31.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x821d36dc
	if (ctx.cr0.lt) goto loc_821D36DC;
	// mulli r11,r31,52
	ctx.r11.s64 = ctx.r31.s64 * 52;
	// add r30,r11,r24
	ctx.r30.u64 = ctx.r11.u64 + ctx.r24.u64;
loc_821D36B8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// and r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 & ctx.r29.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821d36d0
	if (ctx.cr6.eq) goto loc_821D36D0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1f38
	ctx.lr = 0x821D36D0;
	sub_821D1F38(ctx, base);
loc_821D36D0:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,-52
	ctx.r30.s64 = ctx.r30.s64 + -52;
	// bge 0x821d36b8
	if (!ctx.cr0.lt) goto loc_821D36B8;
loc_821D36DC:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// bne 0x821d36a0
	if (!ctx.cr0.eq) goto loc_821D36A0;
loc_821D36E8:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D36F0;
	sub_821D0948(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-10267(r26)
	PPC_STORE_U8(ctx.r26.u32 + -10267, ctx.r11.u8);
	// bl 0x823dfa18
	ctx.lr = 0x821D36FC;
	sub_823DFA18(ctx, base);
	// bl 0x8229d118
	ctx.lr = 0x821D3700;
	sub_8229D118(ctx, base);
	// bl 0x821ec9c8
	ctx.lr = 0x821D3704;
	sub_821EC9C8(ctx, base);
	// bl 0x8257da38
	ctx.lr = 0x821D3708;
	sub_8257DA38(ctx, base);
	// bl 0x82163750
	ctx.lr = 0x821D370C;
	sub_82163750(ctx, base);
	// bl 0x82570880
	ctx.lr = 0x821D3710;
	sub_82570880(ctx, base);
loc_821D3710:
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x821d373c
	if (ctx.cr6.eq) goto loc_821D373C;
	// lbz r11,-10267(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + -10267);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d373c
	if (!ctx.cr6.eq) goto loc_821D373C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-10267(r26)
	PPC_STORE_U8(ctx.r26.u32 + -10267, ctx.r11.u8);
	// bl 0x82570820
	ctx.lr = 0x821D3730;
	sub_82570820(ctx, base);
	// bl 0x823df988
	ctx.lr = 0x821D3734;
	sub_823DF988(ctx, base);
	// bl 0x8229d080
	ctx.lr = 0x821D3738;
	sub_8229D080(ctx, base);
	// bl 0x821ebe38
	ctx.lr = 0x821D373C;
	sub_821EBE38(ctx, base);
loc_821D373C:
	// lis r11,-32101
	ctx.r11.s64 = -2103771136;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// stw r19,30668(r11)
	PPC_STORE_U32(ctx.r11.u32 + 30668, ctx.r19.u32);
	// bl 0x821d1970
	ctx.lr = 0x821D3754;
	sub_821D1970(ctx, base);
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x821d3790
	if (ctx.cr6.eq) goto loc_821D3790;
	// bl 0x822a1118
	ctx.lr = 0x821D3760;
	sub_822A1118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82430970
	ctx.lr = 0x821D3768;
	sub_82430970(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-10267(r26)
	PPC_STORE_U8(ctx.r26.u32 + -10267, ctx.r11.u8);
	// bl 0x823dfa18
	ctx.lr = 0x821D3774;
	sub_823DFA18(ctx, base);
	// bl 0x8229d118
	ctx.lr = 0x821D3778;
	sub_8229D118(ctx, base);
	// bl 0x821ec9c8
	ctx.lr = 0x821D377C;
	sub_821EC9C8(ctx, base);
	// bl 0x8257da38
	ctx.lr = 0x821D3780;
	sub_8257DA38(ctx, base);
	// bl 0x82163750
	ctx.lr = 0x821D3784;
	sub_82163750(ctx, base);
	// bl 0x82570880
	ctx.lr = 0x821D3788;
	sub_82570880(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8257e0c8
	ctx.lr = 0x821D3790;
	sub_8257E0C8(ctx, base);
loc_821D3790:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3798"))) PPC_WEAK_FUNC(sub_821D3798);
PPC_FUNC_IMPL(__imp__sub_821D3798) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821D37A0;
	__savegprlr_23(ctx, base);
	// stfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// rlwinm r10,r25,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x20;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f31,-4356(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4356);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x821d37d4
	if (ctx.cr6.eq) goto loc_821D37D4;
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// b 0x821d37dc
	goto loc_821D37DC;
loc_821D37D4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
loc_821D37DC:
	// rlwinm r11,r25,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821d37f0
	if (!ctx.cr6.eq) goto loc_821D37F0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
loc_821D37F0:
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// lis r10,-32094
	ctx.r10.s64 = -2103312384;
	// addi r31,r11,9820
	ctx.r31.s64 = ctx.r11.s64 + 9820;
	// addi r10,r10,3128
	ctx.r10.s64 = ctx.r10.s64 + 3128;
	// li r5,52
	ctx.r5.s64 = 52;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-1032(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1032);
	// mulli r11,r11,52
	ctx.r11.s64 = ctx.r11.s64 * 52;
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825a8b10
	ctx.lr = 0x821D381C;
	sub_825A8B10(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r9,-4364
	ctx.r4.s64 = ctx.r9.s64 + -4364;
	// bl 0x822eb6c0
	ctx.lr = 0x821D382C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821d38ec
	if (!ctx.cr6.eq) goto loc_821D38EC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r30,-32768
	ctx.r30.s64 = -2147483648;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r3,r11,-4384
	ctx.r3.s64 = ctx.r11.s64 + -4384;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82424190
	ctx.lr = 0x821D385C;
	sub_82424190(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,-1
	ctx.cr6.compare<int32_t>(ctx.r24.s32, -1, ctx.xer);
	// bne cr6,0x821d3974
	if (!ctx.cr6.eq) goto loc_821D3974;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,-4440
	ctx.r4.s64 = ctx.r11.s64 + -4440;
	// bl 0x8229a258
	ctx.lr = 0x821D3878;
	sub_8229A258(ctx, base);
	// bl 0x822c6ec8
	ctx.lr = 0x821D387C;
	sub_822C6EC8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r4,r10,-4444
	ctx.r4.s64 = ctx.r10.s64 + -4444;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d18c8
	ctx.lr = 0x821D3898;
	sub_821D18C8(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82424190
	ctx.lr = 0x821D38B8;
	sub_82424190(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,-1
	ctx.cr6.compare<int32_t>(ctx.r24.s32, -1, ctx.xer);
	// bne cr6,0x821d3974
	if (!ctx.cr6.eq) goto loc_821D3974;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-4480
	ctx.r4.s64 = ctx.r11.s64 + -4480;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a470
	ctx.lr = 0x821D38D8;
	sub_8229A470(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821D38EC:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3904
	if (ctx.cr6.eq) goto loc_821D3904;
	// bl 0x822c6ec8
	ctx.lr = 0x821D38FC;
	sub_822C6EC8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// b 0x821d3908
	goto loc_821D3908;
loc_821D3904:
	// li r7,0
	ctx.r7.s64 = 0;
loc_821D3908:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-4444
	ctx.r4.s64 = ctx.r11.s64 + -4444;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821d18c8
	ctx.lr = 0x821D3920;
	sub_821D18C8(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,24576
	ctx.r8.s64 = 1610612736;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82424190
	ctx.lr = 0x821D3940;
	sub_82424190(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// cmpwi cr6,r24,-1
	ctx.cr6.compare<int32_t>(ctx.r24.s32, -1, ctx.xer);
	// bne cr6,0x821d3974
	if (!ctx.cr6.eq) goto loc_821D3974;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-4516
	ctx.r4.s64 = ctx.r11.s64 + -4516;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a378
	ctx.lr = 0x821D3960;
	sub_8229A378(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821D3974:
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r10,-19744
	ctx.r30.s64 = ctx.r10.s64 + -19744;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r9,r30,68
	ctx.r9.s64 = ctx.r30.s64 + 68;
	// li r10,68
	ctx.r10.s64 = 68;
loc_821D3990:
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x821d39b4
	if (ctx.cr6.eq) goto loc_821D39B4;
	// addi r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 + 68;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,68
	ctx.r9.s64 = ctx.r9.s64 + 68;
	// cmplwi cr6,r10,2244
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 2244, ctx.xer);
	// blt cr6,0x821d3990
	if (ctx.cr6.lt) goto loc_821D3990;
	// b 0x821d39bc
	goto loc_821D39BC;
loc_821D39B4:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_821D39BC:
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// add r29,r11,r30
	ctx.r29.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821D39D4;
	sub_822EB4F8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r30,64
	ctx.r10.s64 = ctx.r30.s64 + 64;
	// stw r25,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r25.u32);
	// mulli r9,r11,68
	ctx.r9.s64 = ctx.r11.s64 * 68;
	// sth r11,0(r27)
	PPC_STORE_U16(ctx.r27.u32 + 0, ctx.r11.u16);
	// stwx r25,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r25.u32);
	// addi r28,r27,12
	ctx.r28.s64 = ctx.r27.s64 + 12;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// li r10,10
	ctx.r10.s64 = 10;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_821D3A00:
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x821d3a00
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821D3A00;
	// lwz r11,-1032(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1032);
	// lis r26,-32114
	ctx.r26.s64 = -2104623104;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r25,4
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 4, ctx.xer);
	// stw r11,-1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1032, ctx.r11.u32);
	// stb r10,-10268(r26)
	PPC_STORE_U8(ctx.r26.u32 + -10268, ctx.r10.u8);
	// beq cr6,0x821d3a38
	if (ctx.cr6.eq) goto loc_821D3A38;
	// cmpwi cr6,r25,8
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 8, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x821d3a3c
	if (!ctx.cr6.eq) goto loc_821D3A3C;
loc_821D3A38:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821D3A3C:
	// lis r23,-32116
	ctx.r23.s64 = -2104754176;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,-24052(r23)
	PPC_STORE_U32(ctx.r23.u32 + -24052, ctx.r11.u32);
	// lwz r4,-24052(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24052);
	// bl 0x822e9488
	ctx.lr = 0x821D3A50;
	sub_822E9488(ctx, base);
	// lwz r10,-24052(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24052);
	// stw r10,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r10.u32);
	// rlwinm r11,r25,0,26,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 0) & 0x3E;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// rlwinm r11,r11,0,30,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r3,r8,1
	ctx.r3.u64 = ctx.r8.u64 ^ 1;
	// bl 0x821c1ee0
	ctx.lr = 0x821D3A78;
	sub_821C1EE0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r7,-32089
	ctx.r7.s64 = -2102984704;
	// lwz r8,-24052(r23)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24052);
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r7,r7,30912
	ctx.r7.s64 = ctx.r7.s64 + 30912;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// add r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x821c1f08
	ctx.lr = 0x821D3AA0;
	sub_821C1F08(ctx, base);
	// bl 0x821c2010
	ctx.lr = 0x821D3AA4;
	sub_821C2010(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,-24052(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24052);
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822e94e0
	ctx.lr = 0x821D3AB8;
	sub_822E94E0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r6,-10268(r26)
	PPC_STORE_U8(ctx.r26.u32 + -10268, ctx.r6.u8);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3AD4"))) PPC_WEAK_FUNC(sub_821D3AD4);
PPC_FUNC_IMPL(__imp__sub_821D3AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3AD8"))) PPC_WEAK_FUNC(sub_821D3AD8);
PPC_FUNC_IMPL(__imp__sub_821D3AD8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x821D3AE0;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82571f68
	ctx.lr = 0x821D3AE8;
	sub_82571F68(ctx, base);
	// bl 0x822a1118
	ctx.lr = 0x821D3AEC;
	sub_822A1118(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82430970
	ctx.lr = 0x821D3AF4;
	sub_82430970(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x821D3AF8;
	sub_82572028(ctx, base);
	// bl 0x821d3378
	ctx.lr = 0x821D3AFC;
	sub_821D3378(ctx, base);
	// bl 0x82570820
	ctx.lr = 0x821D3B00;
	sub_82570820(ctx, base);
	// bl 0x8257d510
	ctx.lr = 0x821D3B04;
	sub_8257D510(ctx, base);
	// bl 0x8256f888
	ctx.lr = 0x821D3B08;
	sub_8256F888(ctx, base);
	// bl 0x8257d030
	ctx.lr = 0x821D3B0C;
	sub_8257D030(ctx, base);
	// bl 0x8257d070
	ctx.lr = 0x821D3B10;
	sub_8257D070(ctx, base);
	// bl 0x8257d0b0
	ctx.lr = 0x821D3B14;
	sub_8257D0B0(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r20,r11,-30832
	ctx.r20.s64 = ctx.r11.s64 + -30832;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x821d0628
	ctx.lr = 0x821D3B24;
	sub_821D0628(ctx, base);
	// lis r11,-32116
	ctx.r11.s64 = -2104754176;
	// lis r10,-32094
	ctx.r10.s64 = -2103312384;
	// addi r21,r11,10656
	ctx.r21.s64 = ctx.r11.s64 + 10656;
	// addi r22,r10,3128
	ctx.r22.s64 = ctx.r10.s64 + 3128;
	// lwz r11,-1868(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -1868);
	// addic. r31,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r31.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt 0x821d3b60
	if (ctx.cr0.lt) goto loc_821D3B60;
	// mulli r11,r31,52
	ctx.r11.s64 = ctx.r31.s64 * 52;
	// add r30,r11,r22
	ctx.r30.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_821D3B48:
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x821d1ba0
	ctx.lr = 0x821D3B54;
	sub_821D1BA0(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,-52
	ctx.r30.s64 = ctx.r30.s64 + -52;
	// bge 0x821d3b48
	if (!ctx.cr0.lt) goto loc_821D3B48;
loc_821D3B60:
	// lis r9,-32105
	ctx.r9.s64 = -2104033280;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r11,-32082
	ctx.r11.s64 = -2102525952;
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
	// li r24,20000
	ctx.r24.s64 = 20000;
	// li r23,0
	ctx.r23.s64 = 0;
	// lis r27,-32118
	ctx.r27.s64 = -2104885248;
	// addi r26,r9,-27576
	ctx.r26.s64 = ctx.r9.s64 + -27576;
	// addi r28,r10,-31472
	ctx.r28.s64 = ctx.r10.s64 + -31472;
	// addi r29,r11,-19744
	ctx.r29.s64 = ctx.r11.s64 + -19744;
loc_821D3B88:
	// lhz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3be4
	if (ctx.cr6.eq) goto loc_821D3BE4;
loc_821D3B94:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r11,2640(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2640);
	// addi r9,r28,-160
	ctx.r9.s64 = ctx.r28.s64 + -160;
	// add r31,r10,r26
	ctx.r31.u64 = ctx.r10.u64 + ctx.r26.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwzx r8,r10,r26
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// stw r11,2640(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2640, ctx.r11.u32);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lhz r30,10(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// lwzx r3,r7,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r28.u32);
	// lwzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821D3BCC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,9500(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 9500);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r31,9500(r27)
	PPC_STORE_U32(ctx.r27.u32 + 9500, ctx.r31.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bne cr6,0x821d3b94
	if (!ctx.cr6.eq) goto loc_821D3B94;
loc_821D3BE4:
	// sth r23,0(r25)
	PPC_STORE_U16(ctx.r25.u32 + 0, ctx.r23.u16);
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r25,r25,2
	ctx.r25.s64 = ctx.r25.s64 + 2;
	// bne 0x821d3b88
	if (!ctx.cr0.eq) goto loc_821D3B88;
	// bl 0x821d2008
	ctx.lr = 0x821D3BF8;
	sub_821D2008(ctx, base);
	// lwz r11,-1868(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -1868);
	// addic. r30,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r30.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x821d3c64
	if (ctx.cr0.lt) goto loc_821D3C64;
	// mulli r11,r30,52
	ctx.r11.s64 = ctx.r30.s64 * 52;
	// add r31,r11,r22
	ctx.r31.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r28,r11,-4552
	ctx.r28.s64 = ctx.r11.s64 + -4552;
loc_821D3C14:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x821d0608
	ctx.lr = 0x821D3C20;
	sub_821D0608(ctx, base);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mulli r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 * 68;
	// li r3,16
	ctx.r3.s64 = 16;
	// add r5,r11,r29
	ctx.r5.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x8229a258
	ctx.lr = 0x821D3C38;
	sub_8229A258(ctx, base);
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mulli r11,r10,68
	ctx.r11.s64 = ctx.r10.s64 * 68;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x822e9500
	ctx.lr = 0x821D3C4C;
	sub_822E9500(ctx, base);
	// lhz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// mulli r8,r9,68
	ctx.r8.s64 = ctx.r9.s64 * 68;
	// stbx r23,r8,r29
	PPC_STORE_U8(ctx.r8.u32 + ctx.r29.u32, ctx.r23.u8);
	// addi r31,r31,-52
	ctx.r31.s64 = ctx.r31.s64 + -52;
	// bge 0x821d3c14
	if (!ctx.cr0.lt) goto loc_821D3C14;
loc_821D3C64:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// stw r11,-1868(r21)
	PPC_STORE_U32(ctx.r21.u32 + -1868, ctx.r11.u32);
	// bl 0x821d0948
	ctx.lr = 0x821D3C74;
	sub_821D0948(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3C7C"))) PPC_WEAK_FUNC(sub_821D3C7C);
PPC_FUNC_IMPL(__imp__sub_821D3C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D3C80"))) PPC_WEAK_FUNC(sub_821D3C80);
PPC_FUNC_IMPL(__imp__sub_821D3C80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821D3C88;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lis r28,-32082
	ctx.r28.s64 = -2102525952;
	// addi r29,r11,-30832
	ctx.r29.s64 = ctx.r11.s64 + -30832;
loc_821D3CA8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d07d0
	ctx.lr = 0x821D3CB0;
	sub_821D07D0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0ed0
	ctx.lr = 0x821D3CBC;
	sub_821D0ED0(ctx, base);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
loc_821D3CC8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821d3cc8
	if (!ctx.cr0.eq) goto loc_821D3CC8;
	// cmpwi cr6,r30,3
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 3, ctx.xer);
	// bne cr6,0x821d3d00
	if (!ctx.cr6.eq) goto loc_821D3D00;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821d3d08
	if (!ctx.cr6.eq) goto loc_821D3D08;
loc_821D3CF4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821D3D00:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821d3d20
	if (ctx.cr6.eq) goto loc_821D3D20;
loc_821D3D08:
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3dd0
	if (!ctx.cr6.eq) goto loc_821D3DD0;
	// lbz r11,-17108(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -17108);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3dd0
	if (!ctx.cr6.eq) goto loc_821D3DD0;
loc_821D3D20:
	// bl 0x822a1850
	ctx.lr = 0x821D3D24;
	sub_822A1850(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3da0
	if (!ctx.cr6.eq) goto loc_821D3DA0;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x821d3d60
	if (!ctx.cr6.eq) goto loc_821D3D60;
	// bl 0x82308918
	ctx.lr = 0x821D3D3C;
	sub_82308918(ctx, base);
	// lbz r11,-17108(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -17108);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3ca8
	if (!ctx.cr6.eq) goto loc_821D3CA8;
	// bl 0x822a1198
	ctx.lr = 0x821D3D50;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3d60
	if (ctx.cr6.eq) goto loc_821D3D60;
	// bl 0x82570880
	ctx.lr = 0x821D3D60;
	sub_82570880(ctx, base);
loc_821D3D60:
	// lbz r11,-17108(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + -17108);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821d3da0
	if (!ctx.cr6.eq) goto loc_821D3DA0;
	// bl 0x822a1198
	ctx.lr = 0x821D3D70;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3d94
	if (ctx.cr6.eq) goto loc_821D3D94;
	// bl 0x822a18b8
	ctx.lr = 0x821D3D80;
	sub_822A18B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3d94
	if (ctx.cr6.eq) goto loc_821D3D94;
	// bl 0x821d3378
	ctx.lr = 0x821D3D90;
	sub_821D3378(ctx, base);
	// b 0x821d3ca8
	goto loc_821D3CA8;
loc_821D3D94:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x821D3D9C;
	sub_822A09D0(ctx, base);
	// b 0x821d3ca8
	goto loc_821D3CA8;
loc_821D3DA0:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821d3dd0
	if (!ctx.cr6.eq) goto loc_821D3DD0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d0628
	ctx.lr = 0x821D3DB0;
	sub_821D0628(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d0ed0
	ctx.lr = 0x821D3DBC;
	sub_821D0ED0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821d3e1c
	if (ctx.cr6.eq) goto loc_821D3E1C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3DD0;
	sub_821D0948(ctx, base);
loc_821D3DD0:
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// stb r11,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r11.u8);
	// beq cr6,0x821d3e10
	if (ctx.cr6.eq) goto loc_821D3E10;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,32728
	ctx.r9.s64 = ctx.r11.s64 + 32728;
	// lwzx r30,r10,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x82308918
	ctx.lr = 0x821D3DF4;
	sub_82308918(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// subf r5,r26,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r26.s64;
	// addi r4,r8,-4352
	ctx.r4.s64 = ctx.r8.s64 + -4352;
	// li r3,10
	ctx.r3.s64 = 10;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// bl 0x8229a258
	ctx.lr = 0x821D3E10;
	sub_8229A258(ctx, base);
loc_821D3E10:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821D3E1C:
	// clrlwi r31,r25,24
	ctx.r31.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821d3e44
	if (ctx.cr6.eq) goto loc_821D3E44;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x821d3e44
	if (ctx.cr6.eq) goto loc_821D3E44;
	// bl 0x82308918
	ctx.lr = 0x821D3E34;
	sub_82308918(ctx, base);
	// subf r5,r26,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r26.s64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1160
	ctx.lr = 0x821D3E44;
	sub_821D1160(ctx, base);
loc_821D3E44:
	// addi r11,r30,-2
	ctx.r11.s64 = ctx.r30.s64 + -2;
	// cmplwi cr6,r11,31
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 31, ctx.xer);
	// bgt cr6,0x821d3efc
	if (ctx.cr6.gt) goto loc_821D3EFC;
	// lis r12,-32227
	ctx.r12.s64 = -2112028672;
	// addi r12,r12,15976
	ctx.r12.s64 = ctx.r12.s64 + 15976;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821D3EE8;
	case 1:
		goto loc_821D3EE8;
	case 2:
		goto loc_821D3EFC;
	case 3:
		goto loc_821D3EFC;
	case 4:
		goto loc_821D3EFC;
	case 5:
		goto loc_821D3EFC;
	case 6:
		goto loc_821D3EFC;
	case 7:
		goto loc_821D3EFC;
	case 8:
		goto loc_821D3EFC;
	case 9:
		goto loc_821D3EFC;
	case 10:
		goto loc_821D3EFC;
	case 11:
		goto loc_821D3EFC;
	case 12:
		goto loc_821D3EFC;
	case 13:
		goto loc_821D3EFC;
	case 14:
		goto loc_821D3EFC;
	case 15:
		goto loc_821D3EFC;
	case 16:
		goto loc_821D3EFC;
	case 17:
		goto loc_821D3EFC;
	case 18:
		goto loc_821D3EFC;
	case 19:
		goto loc_821D3EFC;
	case 20:
		goto loc_821D3EFC;
	case 21:
		goto loc_821D3EFC;
	case 22:
		goto loc_821D3EE8;
	case 23:
		goto loc_821D3EFC;
	case 24:
		goto loc_821D3EFC;
	case 25:
		goto loc_821D3EFC;
	case 26:
		goto loc_821D3EFC;
	case 27:
		goto loc_821D3EFC;
	case 28:
		goto loc_821D3EFC;
	case 29:
		goto loc_821D3EFC;
	case 30:
		goto loc_821D3EFC;
	case 31:
		goto loc_821D3EE8;
	default:
		return;
	}
	// lwz r16,16104(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16104);
	// lwz r16,16104(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16104);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16104(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16104);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16124(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16124);
	// lwz r16,16104(r29)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16104);
loc_821D3EE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3EF0;
	sub_821D0948(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821D3EFC:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821d3cf4
	if (ctx.cr6.eq) goto loc_821D3CF4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1020
	ctx.lr = 0x821D3F10;
	sub_821D1020(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821d0948
	ctx.lr = 0x821D3F1C;
	sub_821D0948(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3F28"))) PPC_WEAK_FUNC(sub_821D3F28);
PPC_FUNC_IMPL(__imp__sub_821D3F28) {
	PPC_FUNC_PROLOGUE();
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x821d3c80
	sub_821D3C80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3F30"))) PPC_WEAK_FUNC(sub_821D3F30);
PPC_FUNC_IMPL(__imp__sub_821D3F30) {
	PPC_FUNC_PROLOGUE();
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x821d3c80
	sub_821D3C80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D3F38"))) PPC_WEAK_FUNC(sub_821D3F38);
PPC_FUNC_IMPL(__imp__sub_821D3F38) {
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
	// lis r11,-32082
	ctx.r11.s64 = -2102525952;
	// lbz r10,-17108(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -17108);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821d3f68
	if (!ctx.cr6.eq) goto loc_821D3F68;
	// bl 0x822a18b8
	ctx.lr = 0x821D3F58;
	sub_822A18B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3f68
	if (ctx.cr6.eq) goto loc_821D3F68;
	// bl 0x821d3378
	ctx.lr = 0x821D3F68;
	sub_821D3378(ctx, base);
loc_821D3F68:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D3F78"))) PPC_WEAK_FUNC(sub_821D3F78);
PPC_FUNC_IMPL(__imp__sub_821D3F78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821D3F80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32105
	ctx.r11.s64 = -2104033280;
	// lis r9,-32082
	ctx.r9.s64 = -2102525952;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,-28108(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28108);
	// stb r10,-17108(r9)
	PPC_STORE_U8(ctx.r9.u32 + -17108, ctx.r10.u8);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821d3ff8
	if (ctx.cr6.eq) goto loc_821D3FF8;
	// lwz r10,-28108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28108);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,-28108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28108, ctx.r9.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821d3ff8
	if (ctx.cr6.eq) goto loc_821D3FF8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// addi r11,r11,27952
	ctx.r11.s64 = ctx.r11.s64 + 27952;
	// lis r29,-32118
	ctx.r29.s64 = -2104885248;
	// addi r31,r11,64
	ctx.r31.s64 = ctx.r11.s64 + 64;
loc_821D3FC8:
	// addi r3,r31,-64
	ctx.r3.s64 = ctx.r31.s64 + -64;
	// lbz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821d3798
	ctx.lr = 0x821D3FD8;
	sub_821D3798(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821d3fec
	if (!ctx.cr6.eq) goto loc_821D3FEC;
	// lwz r11,6232(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6232);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,6232(r29)
	PPC_STORE_U32(ctx.r29.u32 + 6232, ctx.r11.u32);
loc_821D3FEC:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,72
	ctx.r31.s64 = ctx.r31.s64 + 72;
	// bne 0x821d3fc8
	if (!ctx.cr0.eq) goto loc_821D3FC8;
loc_821D3FF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821D4000"))) PPC_WEAK_FUNC(sub_821D4000);
PPC_FUNC_IMPL(__imp__sub_821D4000) {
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
	// li r11,5
	ctx.r11.s64 = 5;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x821d3c80
	ctx.lr = 0x821D4030;
	sub_821D3C80(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821c1b40
	ctx.lr = 0x821D403C;
	sub_821C1B40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x821d3c80
	ctx.lr = 0x821D4050;
	sub_821D3C80(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r9,-30992
	ctx.r7.s64 = ctx.r9.s64 + -30992;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d4084
	if (ctx.cr6.eq) goto loc_821D4084;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821D4084;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_821D4084:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x821c1b90
	ctx.lr = 0x821D408C;
	sub_821C1B90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x825a8c70
	ctx.lr = 0x821D409C;
	sub_825A8C70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821c1b70
	ctx.lr = 0x821D40A8;
	sub_821C1B70(ctx, base);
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

__attribute__((alias("__imp__sub_821D40C0"))) PPC_WEAK_FUNC(sub_821D40C0);
PPC_FUNC_IMPL(__imp__sub_821D40C0) {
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
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821d40f0
	if (ctx.cr6.eq) goto loc_821D40F0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x821d3c80
	ctx.lr = 0x821D40EC;
	sub_821D3C80(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_821D40F0:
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

__attribute__((alias("__imp__sub_821D4104"))) PPC_WEAK_FUNC(sub_821D4104);
PPC_FUNC_IMPL(__imp__sub_821D4104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D4108"))) PPC_WEAK_FUNC(sub_821D4108);
PPC_FUNC_IMPL(__imp__sub_821D4108) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// lis r8,-32082
	ctx.r8.s64 = -2102525952;
	// lis r7,-32082
	ctx.r7.s64 = -2102525952;
	// li r11,0
	r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r3,-17072(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17072, ctx.r3.u32);
	// addi r6,r8,-17064
	ctx.r6.s64 = ctx.r8.s64 + -17064;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-32082
	ctx.r5.s64 = -2102525952;
	// stw r11,-17044(r7)
	PPC_STORE_U32(ctx.r7.u32 + -17044, r11.u32);
	// stw r9,-17064(r8)
	PPC_STORE_U32(ctx.r8.u32 + -17064, ctx.r9.u32);
	// addi r4,r5,-17080
	ctx.r4.s64 = ctx.r5.s64 + -17080;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r11,-17080(r5)
	PPC_STORE_U32(ctx.r5.u32 + -17080, r11.u32);
	// stw r10,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r10.u32);
	// stw r9,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, r11.u32);
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// stw r11,12(r6)
	PPC_STORE_U32(ctx.r6.u32 + 12, r11.u32);
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// stw r11,16(r6)
	PPC_STORE_U32(ctx.r6.u32 + 16, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D4164"))) PPC_WEAK_FUNC(sub_821D4164);
PPC_FUNC_IMPL(__imp__sub_821D4164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D4168"))) PPC_WEAK_FUNC(sub_821D4168);
PPC_FUNC_IMPL(__imp__sub_821D4168) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32082
	r11.s64 = -2102525952;
	// lis r7,-32082
	ctx.r7.s64 = -2102525952;
	// addi r11,r11,-17080
	r11.s64 = r11.s64 + -17080;
	// addi r10,r11,40
	ctx.r10.s64 = r11.s64 + 40;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// lwz r10,-17044(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + -17044);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// rlwinm r6,r9,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// stw r5,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// stwx r10,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r10.u32);
	// beq cr6,0x821d41dc
	if (cr6.eq) goto loc_821D41DC;
	// lis r9,-32082
	ctx.r9.s64 = -2102525952;
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,-17044(r7)
	PPC_STORE_U32(ctx.r7.u32 + -17044, ctx.r3.u32);
	// addi r9,r9,-17064
	ctx.r9.s64 = ctx.r9.s64 + -17064;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r6,r4,r9
	PPC_STORE_U32(ctx.r4.u32 + ctx.r9.u32, ctx.r6.u32);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// stwx r3,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u32);
	// addi r9,r11,40
	ctx.r9.s64 = r11.s64 + 40;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stw r10,-8(r11)
	PPC_STORE_U32(r11.u32 + -8, ctx.r10.u32);
	// blr 
	return;
loc_821D41DC:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// addi r9,r11,40
	ctx.r9.s64 = r11.s64 + 40;
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stw r10,-8(r11)
	PPC_STORE_U32(r11.u32 + -8, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D41F4"))) PPC_WEAK_FUNC(sub_821D41F4);
PPC_FUNC_IMPL(__imp__sub_821D41F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D41F8"))) PPC_WEAK_FUNC(sub_821D41F8);
PPC_FUNC_IMPL(__imp__sub_821D41F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32082
	r11.s64 = -2102525952;
	// lis r5,-32082
	ctx.r5.s64 = -2102525952;
	// addi r11,r11,-17080
	r11.s64 = r11.s64 + -17080;
	// lwz r7,-17044(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + -17044);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bne cr6,0x821d4230
	if (!cr6.eq) goto loc_821D4230;
	// addi r9,r11,40
	ctx.r9.s64 = r11.s64 + 40;
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r8,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// stw r6,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r6.u32);
	// b 0x821d4234
	goto loc_821D4234;
loc_821D4230:
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 12);
loc_821D4234:
	// addi r9,r11,40
	ctx.r9.s64 = r11.s64 + 40;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// stw r9,-17044(r5)
	PPC_STORE_U32(ctx.r5.u32 + -17044, ctx.r9.u32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-17064
	ctx.r10.s64 = ctx.r10.s64 + -17064;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// stwx r6,r7,r10
	PPC_STORE_U32(ctx.r7.u32 + ctx.r10.u32, ctx.r6.u32);
	// lwzx r7,r8,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// stwx r5,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r5.u32);
	// stw r7,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D4278"))) PPC_WEAK_FUNC(sub_821D4278);
PPC_FUNC_IMPL(__imp__sub_821D4278) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// lwz r11,-17068(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17068);
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// andc r3,r9,r3
	ctx.r3.u64 = ctx.r9.u64 & ~ctx.r3.u64;
	// stw r3,-17068(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17068, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D4290"))) PPC_WEAK_FUNC(sub_821D4290);
PPC_FUNC_IMPL(__imp__sub_821D4290) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// lwz r11,-17068(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17068);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stw r11,-17068(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17068, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D42A4"))) PPC_WEAK_FUNC(sub_821D42A4);
PPC_FUNC_IMPL(__imp__sub_821D42A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821D42A8"))) PPC_WEAK_FUNC(sub_821D42A8);
PPC_FUNC_IMPL(__imp__sub_821D42A8) {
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
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821d4168
	ctx.lr = 0x821D42BC;
	sub_821D4168(ctx, base);
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// lwz r11,-17068(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17068);
	// addi r9,r11,3
	ctx.r9.s64 = r11.s64 + 3;
	// rlwinm r3,r9,0,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// stw r11,-17068(r10)
	PPC_STORE_U32(ctx.r10.u32 + -17068, r11.u32);
	// bl 0x821d41f8
	ctx.lr = 0x821D42D8;
	sub_821D41F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821D42E8"))) PPC_WEAK_FUNC(sub_821D42E8);
PPC_FUNC_IMPL(__imp__sub_821D42E8) {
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
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821d4348
	if (ctx.cr6.eq) goto loc_821D4348;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x821d4348
	if (ctx.cr6.eq) goto loc_821D4348;
	// lis r10,-32082
	ctx.r10.s64 = -2102525952;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,-17044(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17044);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x821d4334
	if (ctx.cr6.eq) goto loc_821D4334;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821c1e10
	ctx.lr = 0x821D4330;
	sub_821C1E10(ctx, base);
	// b 0x821d4340
	goto loc_821D4340;
loc_821D4334:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x821D4340;
	sub_825A8B10(ctx, base);
loc_821D4340:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d4290
	ctx.lr = 0x821D4348;
	sub_821D4290(ctx, base);
loc_821D4348:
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

