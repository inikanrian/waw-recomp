#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82274FD8"))) PPC_WEAK_FUNC(sub_82274FD8);
PPC_FUNC_IMPL(__imp__sub_82274FD8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82274FE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32161
	ctx.r27.s64 = -2107703296;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-22668(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -22668);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822750bc
	if (!ctx.cr6.gt) goto loc_822750BC;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r23,r11,-22664
	ctx.r23.s64 = ctx.r11.s64 + -22664;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// addi r24,r11,-23480
	ctx.r24.s64 = ctx.r11.s64 + -23480;
loc_82275018:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227504c
	if (ctx.cr6.eq) goto loc_8227504C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x82275030;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227504c
	if (ctx.cr6.eq) goto loc_8227504C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x82275044;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822750a8
	if (!ctx.cr6.eq) goto loc_822750A8;
loc_8227504C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822eb6c0
	ctx.lr = 0x82275058;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822750a8
	if (!ctx.cr6.eq) goto loc_822750A8;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822750a8
	if (ctx.cr6.eq) goto loc_822750A8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82275078:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x822eb6c0
	ctx.lr = 0x82275088;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82275114
	if (ctx.cr6.eq) goto loc_82275114;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82275078
	if (!ctx.cr6.eq) goto loc_82275078;
loc_822750A8:
	// lwz r11,-22668(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -22668);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82275018
	if (ctx.cr6.lt) goto loc_82275018;
loc_822750BC:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,19
	ctx.r3.s64 = 19;
	// addi r4,r11,-23504
	ctx.r4.s64 = ctx.r11.s64 + -23504;
	// bl 0x8229a258
	ctx.lr = 0x822750CC;
	sub_8229A258(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r10,-23520
	ctx.r4.s64 = ctx.r10.s64 + -23520;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x822750E0;
	sub_8229A258(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r9,-23536
	ctx.r4.s64 = ctx.r9.s64 + -23536;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x822750F4;
	sub_8229A258(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r8,-23552
	ctx.r4.s64 = ctx.r8.s64 + -23552;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275108;
	sub_8229A258(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82275114:
	// rlwinm r11,r29,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r23,12
	ctx.r10.s64 = ctx.r23.s64 + 12;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82275138
	if (ctx.cr6.eq) goto loc_82275138;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82275138:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275144"))) PPC_WEAK_FUNC(sub_82275144);
PPC_FUNC_IMPL(__imp__sub_82275144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275148"))) PPC_WEAK_FUNC(sub_82275148);
PPC_FUNC_IMPL(__imp__sub_82275148) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82275150;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x82275278
	if (ctx.cr6.eq) goto loc_82275278;
	// lbz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 0);
	// cmplwi cr6,r11,48
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 48, ctx.xer);
	// beq cr6,0x82275278
	if (ctx.cr6.eq) goto loc_82275278;
	// lis r26,-32161
	ctx.r26.s64 = -2107703296;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-22592(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22592);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8227522c
	if (!ctx.cr6.gt) goto loc_8227522C;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r11,r11,-22600
	ctx.r11.s64 = ctx.r11.s64 + -22600;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r25,r11,-23480
	ctx.r25.s64 = ctx.r11.s64 + -23480;
loc_8227519C:
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822751d0
	if (ctx.cr6.eq) goto loc_822751D0;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x822751B4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822751d0
	if (ctx.cr6.eq) goto loc_822751D0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r4,-4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// bl 0x822eb6c0
	ctx.lr = 0x822751C8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82275218
	if (!ctx.cr6.eq) goto loc_82275218;
loc_822751D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82275218
	if (ctx.cr6.eq) goto loc_82275218;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822751E8:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x822eb6c0
	ctx.lr = 0x822751F8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82275284
	if (ctx.cr6.eq) goto loc_82275284;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822751e8
	if (!ctx.cr6.eq) goto loc_822751E8;
loc_82275218:
	// lwz r11,-22592(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -22592);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227519c
	if (ctx.cr6.lt) goto loc_8227519C;
loc_8227522C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,19
	ctx.r3.s64 = 19;
	// addi r4,r11,-23472
	ctx.r4.s64 = ctx.r11.s64 + -23472;
	// bl 0x8229a258
	ctx.lr = 0x8227523C;
	sub_8229A258(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r10,-23520
	ctx.r4.s64 = ctx.r10.s64 + -23520;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275250;
	sub_8229A258(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r9,-23536
	ctx.r4.s64 = ctx.r9.s64 + -23536;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275264;
	sub_8229A258(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r8,-23552
	ctx.r4.s64 = ctx.r8.s64 + -23552;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275278;
	sub_8229A258(ctx, base);
loc_82275278:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82275284:
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r3,r11,r30
	ctx.r3.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275294"))) PPC_WEAK_FUNC(sub_82275294);
PPC_FUNC_IMPL(__imp__sub_82275294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275298"))) PPC_WEAK_FUNC(sub_82275298);
PPC_FUNC_IMPL(__imp__sub_82275298) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x822752A0;
	__savegprlr_16(ctx, base);
	// stwu r1,-1248(r1)
	ea = -1248 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// bne cr6,0x822752c4
	if (!ctx.cr6.eq) goto loc_822752C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1248
	ctx.r1.s64 = ctx.r1.s64 + 1248;
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
loc_822752C4:
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x825a9460
	ctx.lr = 0x822752CC;
	sub_825A9460(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// bgt cr6,0x82275464
	if (ctx.cr6.gt) goto loc_82275464;
	// lis r17,-32161
	ctx.r17.s64 = -2107703296;
	// li r19,0
	ctx.r19.s64 = 0;
	// lwz r11,-22528(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + -22528);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82275464
	if (!ctx.cr6.gt) goto loc_82275464;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r30,r11,-22588
	ctx.r30.s64 = ctx.r11.s64 + -22588;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r21,1
	ctx.r21.s64 = 1;
	// addi r28,r6,-23552
	ctx.r28.s64 = ctx.r6.s64 + -23552;
	// addi r27,r7,-23536
	ctx.r27.s64 = ctx.r7.s64 + -23536;
	// addi r26,r8,-23520
	ctx.r26.s64 = ctx.r8.s64 + -23520;
	// addi r25,r9,-23472
	ctx.r25.s64 = ctx.r9.s64 + -23472;
	// addi r22,r10,-22524
	ctx.r22.s64 = ctx.r10.s64 + -22524;
	// addi r18,r11,-23480
	ctx.r18.s64 = ctx.r11.s64 + -23480;
loc_82275328:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227535c
	if (ctx.cr6.eq) goto loc_8227535C;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x82275340;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227535c
	if (ctx.cr6.eq) goto loc_8227535C;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x82275354;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82275450
	if (!ctx.cr6.eq) goto loc_82275450;
loc_8227535C:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822eb6c0
	ctx.lr = 0x82275368;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82275450
	if (!ctx.cr6.eq) goto loc_82275450;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x82275380;
	sub_822EB4F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825ab690
	ctx.lr = 0x8227538C;
	sub_825AB690(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82275450
	if (ctx.cr6.eq) goto loc_82275450;
loc_82275398:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822753e8
	if (ctx.cr6.eq) goto loc_822753E8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822753B0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x822eb6c0
	ctx.lr = 0x822753BC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822753e0
	if (ctx.cr6.eq) goto loc_822753E0;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822753b0
	if (!ctx.cr6.eq) goto loc_822753B0;
	// b 0x822753e8
	goto loc_822753E8;
loc_822753E0:
	// slw r11,r21,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r31.u8 & 0x3F));
	// or r20,r11,r20
	ctx.r20.u64 = ctx.r11.u64 | ctx.r20.u64;
loc_822753E8:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82275438
	if (!ctx.cr6.eq) goto loc_82275438;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275408;
	sub_8229A258(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275418;
	sub_8229A258(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275428;
	sub_8229A258(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a258
	ctx.lr = 0x82275438;
	sub_8229A258(ctx, base);
loc_82275438:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825ab690
	ctx.lr = 0x82275444;
	sub_825AB690(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82275398
	if (!ctx.cr6.eq) goto loc_82275398;
loc_82275450:
	// lwz r11,-22528(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + -22528);
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmpw cr6,r19,r11
	ctx.cr6.compare<int32_t>(ctx.r19.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82275328
	if (ctx.cr6.lt) goto loc_82275328;
loc_82275464:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// addi r1,r1,1248
	ctx.r1.s64 = ctx.r1.s64 + 1248;
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275470"))) PPC_WEAK_FUNC(sub_82275470);
PPC_FUNC_IMPL(__imp__sub_82275470) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82275478;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,-24720
	ctx.r11.s64 = ctx.r11.s64 + -24720;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227557c
	if (ctx.cr6.eq) goto loc_8227557C;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
loc_8227549C:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,12
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 12, ctx.xer);
	// bgt cr6,0x8227556c
	if (ctx.cr6.gt) goto loc_8227556C;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,21696
	ctx.r12.s64 = ctx.r12.s64 + 21696;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82275530;
	case 1:
		goto loc_82275540;
	case 2:
		goto loc_82275560;
	case 3:
		goto loc_82275550;
	case 4:
		goto loc_822754F4;
	case 5:
		goto loc_82275508;
	case 6:
		goto loc_8227556C;
	case 7:
		goto loc_8227556C;
	case 8:
		goto loc_8227556C;
	case 9:
		goto loc_8227556C;
	case 10:
		goto loc_8227556C;
	case 11:
		goto loc_8227556C;
	case 12:
		goto loc_82275560;
	default:
		return;
	}
	// lwz r17,21808(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21808);
	// lwz r17,21824(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21824);
	// lwz r17,21856(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21856);
	// lwz r17,21840(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21840);
	// lwz r17,21748(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21748);
	// lwz r17,21768(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21768);
	// lwz r17,21868(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21868);
	// lwz r17,21868(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21868);
	// lwz r17,21868(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21868);
	// lwz r17,21868(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21868);
	// lwz r17,21868(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21868);
	// lwz r17,21868(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21868);
	// lwz r17,21856(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 21856);
loc_822754F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lhzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x822afad8
	ctx.lr = 0x82275504;
	sub_822AFAD8(ctx, base);
	// b 0x8227556c
	goto loc_8227556C;
loc_82275508:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lfsx f0,r11,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// b 0x8227556c
	goto loc_8227556C;
loc_82275530:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stwx r10,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u32);
	// b 0x8227556c
	goto loc_8227556C;
loc_82275540:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// sthx r10,r11,r30
	PPC_STORE_U16(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u16);
	// b 0x8227556c
	goto loc_8227556C;
loc_82275550:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfsx f0,r11,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// b 0x8227556c
	goto loc_8227556C;
loc_82275560:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
loc_8227556C:
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227549c
	if (!ctx.cr6.eq) goto loc_8227549C;
loc_8227557C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275584"))) PPC_WEAK_FUNC(sub_82275584);
PPC_FUNC_IMPL(__imp__sub_82275584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275588"))) PPC_WEAK_FUNC(sub_82275588);
PPC_FUNC_IMPL(__imp__sub_82275588) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lhz r4,140(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// b 0x822b4c50
	sub_822B4C50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227559C"))) PPC_WEAK_FUNC(sub_8227559C);
PPC_FUNC_IMPL(__imp__sub_8227559C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822755A0"))) PPC_WEAK_FUNC(sub_822755A0);
PPC_FUNC_IMPL(__imp__sub_822755A0) {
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
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,-23452
	ctx.r4.s64 = ctx.r11.s64 + -23452;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825a98e0
	ctx.lr = 0x822755C4;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82275600
	if (!ctx.cr6.eq) goto loc_82275600;
	// addi r3,r31,7
	ctx.r3.s64 = ctx.r31.s64 + 7;
	// bl 0x8227e5b0
	ctx.lr = 0x822755D4;
	sub_8227E5B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82275600
	if (ctx.cr6.eq) goto loc_82275600;
	// bl 0x82160a18
	ctx.lr = 0x822755E4;
	sub_82160A18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214b3d0
	ctx.lr = 0x822755EC;
	sub_8214B3D0(ctx, base);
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
loc_82275600:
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
}

__attribute__((alias("__imp__sub_82275618"))) PPC_WEAK_FUNC(sub_82275618);
PPC_FUNC_IMPL(__imp__sub_82275618) {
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
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r10,-6060
	ctx.r4.s64 = ctx.r10.s64 + -6060;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,76
	ctx.r3.s64 = ctx.r11.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82275658;
	sub_8223A620(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822756bc
	if (ctx.cr6.eq) goto loc_822756BC;
loc_82275664:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,1736
	ctx.r3.s64 = ctx.r31.s64 + 1736;
	// bl 0x822c2f30
	ctx.lr = 0x82275674;
	sub_822C2F30(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822756a4
	if (ctx.cr6.eq) goto loc_822756A4;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822eb6c0
	ctx.lr = 0x8227568C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822756ac
	if (ctx.cr6.eq) goto loc_822756AC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,64
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 64, ctx.xer);
	// blt cr6,0x82275664
	if (ctx.cr6.lt) goto loc_82275664;
	// b 0x822756ac
	goto loc_822756AC;
loc_822756A4:
	// addi r3,r31,1736
	ctx.r3.s64 = ctx.r31.s64 + 1736;
	// bl 0x822c3828
	ctx.lr = 0x822756AC;
	sub_822C3828(ctx, base);
loc_822756AC:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// ori r10,r11,256
	ctx.r10.u64 = ctx.r11.u64 | 256;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
loc_822756BC:
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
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

__attribute__((alias("__imp__sub_822756D4"))) PPC_WEAK_FUNC(sub_822756D4);
PPC_FUNC_IMPL(__imp__sub_822756D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822756D8"))) PPC_WEAK_FUNC(sub_822756D8);
PPC_FUNC_IMPL(__imp__sub_822756D8) {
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
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82275714
	if (!ctx.cr6.eq) goto loc_82275714;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-23316
	ctx.r4.s64 = ctx.r11.s64 + -23316;
	// bl 0x8229a258
	ctx.lr = 0x8227570C;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82275814
	goto loc_82275814;
loc_82275714:
	// bl 0x822aea28
	ctx.lr = 0x82275718;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,8528
	ctx.r4.s64 = ctx.r11.s64 + 8528;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825a98e0
	ctx.lr = 0x8227572C;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82275758
	if (!ctx.cr6.eq) goto loc_82275758;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-23368
	ctx.r6.s64 = ctx.r11.s64 + -23368;
	// addi r3,r10,-23408
	ctx.r3.s64 = ctx.r10.s64 + -23408;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,839
	ctx.r4.s64 = 839;
	// bl 0x8229a700
	ctx.lr = 0x82275750;
	sub_8229A700(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82275814
	goto loc_82275814;
loc_82275758:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822755a0
	ctx.lr = 0x82275760;
	sub_822755A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82275778
	if (ctx.cr6.eq) goto loc_82275778;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82239618
	ctx.lr = 0x82275774;
	sub_82239618(ctx, base);
	// b 0x82275810
	goto loc_82275810;
loc_82275778:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,-23672
	ctx.r6.s64 = ctx.r11.s64 + -23672;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
loc_82275788:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82275790:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// beq cr6,0x822757b4
	if (ctx.cr6.eq) goto loc_822757B4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82275790
	if (ctx.cr6.eq) goto loc_82275790;
loc_822757B4:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822757d4
	if (ctx.cr6.eq) goto loc_822757D4;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r11,r6,80
	ctx.r11.s64 = ctx.r6.s64 + 80;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r8,r11
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82275788
	if (ctx.cr6.lt) goto loc_82275788;
	// b 0x822757e8
	goto loc_822757E8;
loc_822757D4:
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82275804
	if (!ctx.cr6.eq) goto loc_82275804;
loc_822757E8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-23444
	ctx.r4.s64 = ctx.r11.s64 + -23444;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822757FC;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82275814
	goto loc_82275814;
loc_82275804:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82275810;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82275810:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82275814:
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

__attribute__((alias("__imp__sub_8227582C"))) PPC_WEAK_FUNC(sub_8227582C);
PPC_FUNC_IMPL(__imp__sub_8227582C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275830"))) PPC_WEAK_FUNC(sub_82275830);
PPC_FUNC_IMPL(__imp__sub_82275830) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82275838;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r30,r11,-24720
	ctx.r30.s64 = ctx.r11.s64 + -24720;
	// lwz r4,-24720(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24720);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8227587c
	if (ctx.cr6.eq) goto loc_8227587C;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,20
	ctx.r29.s64 = 20;
loc_82275858:
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// li r3,0
	ctx.r3.s64 = 0;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822b46f0
	ctx.lr = 0x82275868;
	sub_822B46F0(ctx, base);
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82275858
	if (!ctx.cr6.eq) goto loc_82275858;
loc_8227587C:
	// bl 0x82202438
	ctx.lr = 0x82275880;
	sub_82202438(ctx, base);
	// bl 0x8228bb40
	ctx.lr = 0x82275884;
	sub_8228BB40(ctx, base);
	// bl 0x8222ad88
	ctx.lr = 0x82275888;
	sub_8222AD88(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275890"))) PPC_WEAK_FUNC(sub_82275890);
PPC_FUNC_IMPL(__imp__sub_82275890) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r4,r11,-23272
	ctx.r4.s64 = ctx.r11.s64 + -23272;
	// addi r3,r10,-23280
	ctx.r3.s64 = ctx.r10.s64 + -23280;
	// b 0x822b17d0
	sub_822B17D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822758A4"))) PPC_WEAK_FUNC(sub_822758A4);
PPC_FUNC_IMPL(__imp__sub_822758A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822758A8"))) PPC_WEAK_FUNC(sub_822758A8);
PPC_FUNC_IMPL(__imp__sub_822758A8) {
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
	// bl 0x82247d88
	ctx.lr = 0x822758C0;
	sub_82247D88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x822b4580
	ctx.lr = 0x822758CC;
	sub_822B4580(ctx, base);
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

__attribute__((alias("__imp__sub_822758E0"))) PPC_WEAK_FUNC(sub_822758E0);
PPC_FUNC_IMPL(__imp__sub_822758E0) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x822b81d0
	sub_822B81D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822758EC"))) PPC_WEAK_FUNC(sub_822758EC);
PPC_FUNC_IMPL(__imp__sub_822758EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822758F0"))) PPC_WEAK_FUNC(sub_822758F0);
PPC_FUNC_IMPL(__imp__sub_822758F0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8227590C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82275954
	if (ctx.cr6.eq) goto loc_82275954;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822bcd80
	ctx.lr = 0x8227591C;
	sub_822BCD80(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82275954
	if (!ctx.cr6.eq) goto loc_82275954;
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// mulli r11,r9,664
	ctx.r11.s64 = ctx.r9.s64 * 664;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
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
loc_82275954:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_8227596C"))) PPC_WEAK_FUNC(sub_8227596C);
PPC_FUNC_IMPL(__imp__sub_8227596C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275970"))) PPC_WEAK_FUNC(sub_82275970);
PPC_FUNC_IMPL(__imp__sub_82275970) {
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
	// bl 0x822bcd80
	ctx.lr = 0x82275988;
	sub_822BCD80(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822759c0
	if (!ctx.cr6.eq) goto loc_822759C0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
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
loc_822759C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,25788
	ctx.r4.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b86d8
	ctx.lr = 0x822759D0;
	sub_822B86D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_822759E8"))) PPC_WEAK_FUNC(sub_822759E8);
PPC_FUNC_IMPL(__imp__sub_822759E8) {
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
	// lis r11,-32075
	ctx.r11.s64 = -2102067200;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r9,r11,18656
	ctx.r9.s64 = ctx.r11.s64 + 18656;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// subf r7,r9,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r9.s64;
	// addi r8,r10,-4856
	ctx.r8.s64 = ctx.r10.s64 + -4856;
	// srawi r31,r7,7
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r31.s64 = ctx.r7.s32 >> 7;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r5,82(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 82);
	// bl 0x822b7a88
	ctx.lr = 0x82275A2C;
	sub_822B7A88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82236ee0
	ctx.lr = 0x82275A34;
	sub_82236EE0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b4580
	ctx.lr = 0x82275A40;
	sub_822B4580(ctx, base);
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

__attribute__((alias("__imp__sub_82275A58"))) PPC_WEAK_FUNC(sub_82275A58);
PPC_FUNC_IMPL(__imp__sub_82275A58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32075
	ctx.r11.s64 = -2102067200;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r10,r11,18656
	ctx.r10.s64 = ctx.r11.s64 + 18656;
	// subf r9,r10,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r10.s64;
	// srawi r3,r9,7
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r3.s64 = ctx.r9.s32 >> 7;
	// b 0x822b81d0
	sub_822B81D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275A70"))) PPC_WEAK_FUNC(sub_82275A70);
PPC_FUNC_IMPL(__imp__sub_82275A70) {
	PPC_FUNC_PROLOGUE();
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x822bc230
	sub_822BC230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275A84"))) PPC_WEAK_FUNC(sub_82275A84);
PPC_FUNC_IMPL(__imp__sub_82275A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275A88"))) PPC_WEAK_FUNC(sub_82275A88);
PPC_FUNC_IMPL(__imp__sub_82275A88) {
	PPC_FUNC_PROLOGUE();
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x822b7a88
	sub_822B7A88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275A9C"))) PPC_WEAK_FUNC(sub_82275A9C);
PPC_FUNC_IMPL(__imp__sub_82275A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275AA0"))) PPC_WEAK_FUNC(sub_82275AA0);
PPC_FUNC_IMPL(__imp__sub_82275AA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82275AA8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r9,-24720
	ctx.r11.s64 = ctx.r9.s64 + -24720;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,12(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpwi cr6,r8,4
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 4, ctx.xer);
	// beq cr6,0x82275ae4
	if (ctx.cr6.eq) goto loc_82275AE4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-23228
	ctx.r4.s64 = ctx.r11.s64 + -23228;
	// bl 0x822b86d8
	ctx.lr = 0x82275AE4;
	sub_822B86D8(ctx, base);
loc_82275AE4:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// addi r31,r10,-13224
	ctx.r31.s64 = ctx.r10.s64 + -13224;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82275b70
	if (!ctx.cr6.gt) goto loc_82275B70;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r28,r11,-23268
	ctx.r28.s64 = ctx.r11.s64 + -23268;
loc_82275B10:
	// lbz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82275b4c
	if (ctx.cr6.eq) goto loc_82275B4C;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lhzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82275b4c
	if (ctx.cr6.eq) goto loc_82275B4C;
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// bne cr6,0x82275b4c
	if (!ctx.cr6.eq) goto loc_82275B4C;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82275b48
	if (ctx.cr6.eq) goto loc_82275B48;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b85a0
	ctx.lr = 0x82275B44;
	sub_822B85A0(ctx, base);
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
loc_82275B48:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_82275B4C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82275b10
	if (ctx.cr6.lt) goto loc_82275B10;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82275b70
	if (ctx.cr6.eq) goto loc_82275B70;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r9)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + 140);
	// bl 0x822b81d0
	ctx.lr = 0x82275B70;
	sub_822B81D0(ctx, base);
loc_82275B70:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275B78"))) PPC_WEAK_FUNC(sub_82275B78);
PPC_FUNC_IMPL(__imp__sub_82275B78) {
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
	// bl 0x822b7f48
	ctx.lr = 0x82275B8C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82275ba0
	if (ctx.cr6.eq) goto loc_82275BA0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-23144
	ctx.r3.s64 = ctx.r11.s64 + -23144;
	// bl 0x822b85a0
	ctx.lr = 0x82275BA0;
	sub_822B85A0(ctx, base);
loc_82275BA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82275BA8;
	sub_822BC7E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82275BB4;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b0e98
	ctx.lr = 0x82275BC0;
	sub_822B0E98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82275c00
	if (ctx.cr6.lt) goto loc_82275C00;
	// rlwinm r11,r3,0,16,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xC000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82275bf0
	if (!ctx.cr6.eq) goto loc_82275BF0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82275aa0
	ctx.lr = 0x82275BDC;
	sub_82275AA0(ctx, base);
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
loc_82275BF0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-23196
	ctx.r4.s64 = ctx.r11.s64 + -23196;
	// bl 0x822b86d8
	ctx.lr = 0x82275C00;
	sub_822B86D8(ctx, base);
loc_82275C00:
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

__attribute__((alias("__imp__sub_82275C14"))) PPC_WEAK_FUNC(sub_82275C14);
PPC_FUNC_IMPL(__imp__sub_82275C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275C18"))) PPC_WEAK_FUNC(sub_82275C18);
PPC_FUNC_IMPL(__imp__sub_82275C18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82275C20;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82275C28;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82275c90
	if (!ctx.cr6.eq) goto loc_82275C90;
	// bl 0x822b8460
	ctx.lr = 0x82275C34;
	sub_822B8460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82275da0
	if (!ctx.cr6.gt) goto loc_82275DA0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// addi r31,r10,140
	ctx.r31.s64 = ctx.r10.s64 + 140;
loc_82275C58:
	// lbz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82275c78
	if (ctx.cr6.eq) goto loc_82275C78;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// bl 0x822b81d0
	ctx.lr = 0x82275C70;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x82275C74;
	sub_822B84D8(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
loc_82275C78:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82275c58
	if (ctx.cr6.lt) goto loc_82275C58;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82275C90:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82275C98;
	sub_822BC7E0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82275CA4;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822b0e98
	ctx.lr = 0x82275CB4;
	sub_822B0E98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x82275cc8
	if (!ctx.cr6.lt) goto loc_82275CC8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-23060
	ctx.r3.s64 = ctx.r11.s64 + -23060;
	// b 0x82275d8c
	goto loc_82275D8C;
loc_82275CC8:
	// rlwinm r11,r3,0,16,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xC000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82275d84
	if (!ctx.cr6.eq) goto loc_82275D84;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r11,r10,-24720
	ctx.r11.s64 = ctx.r10.s64 + -24720;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,12(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r8,4
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 4, ctx.xer);
	// beq cr6,0x82275d08
	if (ctx.cr6.eq) goto loc_82275D08;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-23228
	ctx.r4.s64 = ctx.r11.s64 + -23228;
	// bl 0x822b86d8
	ctx.lr = 0x82275D08;
	sub_822B86D8(ctx, base);
loc_82275D08:
	// bl 0x822b8460
	ctx.lr = 0x82275D0C;
	sub_822B8460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,25224
	ctx.r28.s64 = ctx.r11.s64 + 25224;
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82275da0
	if (!ctx.cr6.gt) goto loc_82275DA0;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// addi r31,r11,140
	ctx.r31.s64 = ctx.r11.s64 + 140;
loc_82275D30:
	// lbz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82275d6c
	if (ctx.cr6.eq) goto loc_82275D6C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lhz r11,-140(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -140);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82275d6c
	if (ctx.cr6.eq) goto loc_82275D6C;
	// cmplw cr6,r11,r27
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// bne cr6,0x82275d6c
	if (!ctx.cr6.eq) goto loc_82275D6C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// bl 0x822b81d0
	ctx.lr = 0x82275D64;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x82275D68;
	sub_822B84D8(ctx, base);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
loc_82275D6C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82275d30
	if (ctx.cr6.lt) goto loc_82275D30;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82275D84:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-23116
	ctx.r3.s64 = ctx.r11.s64 + -23116;
loc_82275D8C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82275D94;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82275DA0;
	sub_822B86D8(ctx, base);
loc_82275DA0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82275DA8"))) PPC_WEAK_FUNC(sub_82275DA8);
PPC_FUNC_IMPL(__imp__sub_82275DA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82275DB0;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8416(r1)
	ea = -8416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82275DCC;
	sub_822B7F48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82275e44
	if (!ctx.cr6.eq) goto loc_82275E44;
	// bl 0x822b8460
	ctx.lr = 0x82275DDC;
	sub_822B8460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8227614c
	if (!ctx.cr6.gt) goto loc_8227614C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// addi r31,r10,140
	ctx.r31.s64 = ctx.r10.s64 + 140;
loc_82275E00:
	// lbz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82275e20
	if (ctx.cr6.eq) goto loc_82275E20;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// bl 0x822b81d0
	ctx.lr = 0x82275E18;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x82275E1C;
	sub_822B84D8(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
loc_82275E20:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82275e00
	if (ctx.cr6.lt) goto loc_82275E00;
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82275E44:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82275E4C;
	sub_822BC378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,1
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 1, ctx.xer);
	// ble cr6,0x822760e4
	if (!ctx.cr6.gt) goto loc_822760E4;
	// cmplwi cr6,r31,3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 3, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bge cr6,0x82275e84
	if (!ctx.cr6.lt) goto loc_82275E84;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-22860
	ctx.r4.s64 = ctx.r11.s64 + -22860;
	// bl 0x822b86d8
	ctx.lr = 0x82275E70;
	sub_822B86D8(ctx, base);
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82275E84:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822bcba0
	ctx.lr = 0x82275E8C;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82275E94;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f29,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// fcmpu cr6,f31,f29
	ctx.cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// bgt cr6,0x82275ecc
	if (ctx.cr6.gt) goto loc_82275ECC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,-22892
	ctx.r4.s64 = ctx.r11.s64 + -22892;
	// bl 0x822b86d8
	ctx.lr = 0x82275EB8;
	sub_822B86D8(ctx, base);
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82275ECC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f29,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f29,88(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// cmplwi cr6,r31,3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 3, ctx.xer);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// ble cr6,0x82275f98
	if (!ctx.cr6.gt) goto loc_82275F98;
	// cmplwi cr6,r31,5
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 5, ctx.xer);
	// li r3,3
	ctx.r3.s64 = 3;
	// bge cr6,0x82275f14
	if (!ctx.cr6.lt) goto loc_82275F14;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-22936
	ctx.r4.s64 = ctx.r11.s64 + -22936;
	// bl 0x822b86d8
	ctx.lr = 0x82275F00;
	sub_822B86D8(ctx, base);
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82275F14:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822bcba0
	ctx.lr = 0x82275F1C;
	sub_822BCBA0(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x82275F24;
	sub_822BC6D8(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// bgt cr6,0x82275f50
	if (ctx.cr6.gt) goto loc_82275F50;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r4,r11,-22968
	ctx.r4.s64 = ctx.r11.s64 + -22968;
	// bl 0x822b86d8
	ctx.lr = 0x82275F3C;
	sub_822B86D8(ctx, base);
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82275F50:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2420(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82275f64
	if (!ctx.cr6.gt) goto loc_82275F64;
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
loc_82275F64:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lfs f0,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// lfs f13,-22972(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22972);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82275f98
	if (!ctx.cr6.lt) goto loc_82275F98;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,6436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// bl 0x825a9d08
	ctx.lr = 0x82275F90;
	sub_825A9D08(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// b 0x82275fa0
	goto loc_82275FA0;
loc_82275F98:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f30,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
loc_82275FA0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822db948
	ctx.lr = 0x82275FA8;
	sub_822DB948(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// bne cr6,0x82275fd4
	if (!ctx.cr6.eq) goto loc_82275FD4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,-23012
	ctx.r4.s64 = ctx.r11.s64 + -23012;
	// bl 0x822b86d8
	ctx.lr = 0x82275FC0;
	sub_822B86D8(ctx, base);
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82275FD4:
	// bl 0x822b8460
	ctx.lr = 0x82275FD8;
	sub_822B8460(ctx, base);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f0,f31
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f13,f31
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f31.f64));
	// fsubs f9,f12,f31
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f31.f64));
	// stfs f11,144(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f8,f0,f31
	ctx.f8.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f31.f64));
	// stfs f9,152(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fadds f6,f12,f31
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f31.f64));
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stfs f6,136(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82297630
	ctx.lr = 0x8227602C;
	sub_82297630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8227614c
	if (!ctx.cr6.gt) goto loc_8227614C;
	// addi r30,r1,160
	ctx.r30.s64 = ctx.r1.s64 + 160;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_8227603C:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822c1e38
	ctx.lr = 0x82276044;
	sub_822C1E38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f9,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f7,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82276080;
	sub_822DB948(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x822760c4
	if (!ctx.cr6.lt) goto loc_822760C4;
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f10,f11,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fmadds f6,f8,f9,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fcmpu cr6,f6,f30
	ctx.cr6.compare(ctx.f6.f64, ctx.f30.f64);
	// blt cr6,0x822760c4
	if (ctx.cr6.lt) goto loc_822760C4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x822b81d0
	ctx.lr = 0x822760C0;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x822760C4;
	sub_822B84D8(ctx, base);
loc_822760C4:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227603c
	if (!ctx.cr0.eq) goto loc_8227603C;
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822760E4:
	// bl 0x822b8460
	ctx.lr = 0x822760E8;
	sub_822B8460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8227614c
	if (!ctx.cr6.gt) goto loc_8227614C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// addi r31,r10,256
	ctx.r31.s64 = ctx.r10.s64 + 256;
loc_8227610C:
	// lbz r10,-28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -28);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227613c
	if (ctx.cr6.eq) goto loc_8227613C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// and r9,r28,r10
	ctx.r9.u64 = ctx.r28.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8227613c
	if (ctx.cr6.eq) goto loc_8227613C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,-116(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + -116);
	// bl 0x822b81d0
	ctx.lr = 0x82276134;
	sub_822B81D0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x82276138;
	sub_822B84D8(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
loc_8227613C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227610c
	if (ctx.cr6.lt) goto loc_8227610C;
loc_8227614C:
	// addi r1,r1,8416
	ctx.r1.s64 = ctx.r1.s64 + 8416;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276160"))) PPC_WEAK_FUNC(sub_82276160);
PPC_FUNC_IMPL(__imp__sub_82276160) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82276168;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa4
	ctx.lr = 0x82276170;
	__savefpr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// addi r30,r10,14192
	ctx.r30.s64 = ctx.r10.s64 + 14192;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,3996
	ctx.r4.s64 = ctx.r11.s64 + 3996;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x8227619C;
	sub_8223A620(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r10,-22660
	ctx.r4.s64 = ctx.r10.s64 + -22660;
	// bl 0x822eb6c0
	ctx.lr = 0x822761AC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822761d0
	if (ctx.cr6.eq) goto loc_822761D0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-22712
	ctx.r6.s64 = ctx.r11.s64 + -22712;
	// addi r3,r10,-23408
	ctx.r3.s64 = ctx.r10.s64 + -23408;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1629
	ctx.r4.s64 = 1629;
	// bl 0x8229a700
	ctx.lr = 0x822761D0;
	sub_8229A700(ctx, base);
loc_822761D0:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,31112
	ctx.r4.s64 = ctx.r11.s64 + 31112;
	// bl 0x822c3828
	ctx.lr = 0x822761E0;
	sub_822C3828(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r10,-22720
	ctx.r4.s64 = ctx.r10.s64 + -22720;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x822761F8;
	sub_8223A620(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822c3828
	ctx.lr = 0x82276204;
	sub_822C3828(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r5,r9,-22724
	ctx.r5.s64 = ctx.r9.s64 + -22724;
	// addi r4,r8,2584
	ctx.r4.s64 = ctx.r8.s64 + 2584;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276220;
	sub_8223A620(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9e08
	ctx.lr = 0x82276228;
	sub_825A9E08(ctx, base);
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// lwz r3,-13240(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -13240);
	// bl 0x822e49b8
	ctx.lr = 0x82276238;
	sub_822E49B8(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r6,-22736
	ctx.r4.s64 = ctx.r6.s64 + -22736;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276250;
	sub_8223A620(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r30,r11,-11812
	ctx.r30.s64 = ctx.r11.s64 + -11812;
	// lfs f31,2416(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// li r3,661
	ctx.r3.s64 = 661;
	// lfs f30,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822762bc
	if (ctx.cr6.eq) goto loc_822762BC;
	// bl 0x822c3828
	ctx.lr = 0x82276280;
	sub_822C3828(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9e08
	ctx.lr = 0x82276288;
	sub_825A9E08(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f29,f13,f0
	ctx.f29.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825a91a0
	ctx.lr = 0x822762A0;
	sub_825A91A0(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,14624(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14624, temp.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825a9280
	ctx.lr = 0x822762B0;
	sub_825A9280(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,14620(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14620, temp.u32);
	// b 0x822762cc
	goto loc_822762CC;
loc_822762BC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822c3828
	ctx.lr = 0x822762C4;
	sub_822C3828(ctx, base);
	// stfs f31,14620(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14620, temp.u32);
	// stfs f30,14624(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14624, temp.u32);
loc_822762CC:
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,20
	ctx.r10.s64 = 1310720;
	// addi r29,r11,-13224
	ctx.r29.s64 = ctx.r11.s64 + -13224;
	// ori r9,r10,47964
	ctx.r9.u64 = ctx.r10.u64 | 47964;
	// li r11,2046
	ctx.r11.s64 = 2046;
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// addis r10,r29,21
	ctx.r10.s64 = ctx.r29.s64 + 1376256;
	// addi r7,r8,-4856
	ctx.r7.s64 = ctx.r8.s64 + -4856;
	// sthx r11,r29,r9
	PPC_STORE_U16(ctx.r29.u32 + ctx.r9.u32, ctx.r11.u16);
	// addi r3,r10,-17366
	ctx.r3.s64 = ctx.r10.s64 + -17366;
	// lhz r4,352(r7)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r7.u32 + 352);
	// bl 0x822afad8
	ctx.lr = 0x822762FC;
	sub_822AFAD8(ctx, base);
	// lis r6,20
	ctx.r6.s64 = 1310720;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r3,r6,48052
	ctx.r3.u64 = ctx.r6.u64 | 48052;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r10,-22744
	ctx.r4.s64 = ctx.r10.s64 + -22744;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stbx r11,r29,r3
	PPC_STORE_U8(ctx.r29.u32 + ctx.r3.u32, ctx.r11.u8);
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276324;
	sub_8223A620(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9e08
	ctx.lr = 0x8227632C;
	sub_825A9E08(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// addi r4,r9,-22760
	ctx.r4.s64 = ctx.r9.s64 + -22760;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276348;
	sub_8223A620(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9e08
	ctx.lr = 0x82276350;
	sub_825A9E08(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// frsp f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = double(float(ctx.f1.f64));
	// addi r5,r8,-11816
	ctx.r5.s64 = ctx.r8.s64 + -11816;
	// addi r4,r7,-22772
	ctx.r4.s64 = ctx.r7.s64 + -22772;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276370;
	sub_8223A620(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9e08
	ctx.lr = 0x82276378;
	sub_825A9E08(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// frsp f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f1.f64));
	// addi r5,r6,-22780
	ctx.r5.s64 = ctx.r6.s64 + -22780;
	// addi r4,r4,-22792
	ctx.r4.s64 = ctx.r4.s64 + -22792;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276398;
	sub_8223A620(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r11,-28208
	ctx.r30.s64 = ctx.r11.s64 + -28208;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// bl 0x825aa7b0
	ctx.lr = 0x822763B8;
	sub_825AA7B0(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822de728
	ctx.lr = 0x822763C4;
	sub_822DE728(ctx, base);
	// fsubs f0,f27,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f27.f64 - ctx.f29.f64));
	// fsubs f13,f31,f28
	ctx.f13.f64 = double(float(ctx.f31.f64 - ctx.f28.f64));
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lfs f8,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// addi r5,r10,-22800
	ctx.r5.s64 = ctx.r10.s64 + -22800;
	// addi r4,r9,-22816
	ctx.r4.s64 = ctx.r9.s64 + -22816;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fneg f10,f12
	ctx.f10.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fsel f7,f10,f30,f12
	ctx.f7.f64 = ctx.f10.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// fmuls f0,f11,f7
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// stfs f0,14628(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14628, temp.u32);
	// fmuls f0,f9,f7
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f7.f64));
	// stfs f0,14632(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14632, temp.u32);
	// fmuls f0,f8,f7
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// stfs f0,14636(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14636, temp.u32);
	// bl 0x8223a620
	ctx.lr = 0x82276418;
	sub_8223A620(ctx, base);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,108
	ctx.r6.s64 = ctx.r1.s64 + 108;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// bl 0x825aa7b0
	ctx.lr = 0x82276430;
	sub_825AA7B0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,14640
	ctx.r4.s64 = ctx.r31.s64 + 14640;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822df3a0
	ctx.lr = 0x82276444;
	sub_822DF3A0(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af0
	ctx.lr = 0x82276450;
	__restfpr_27(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276454"))) PPC_WEAK_FUNC(sub_82276454);
PPC_FUNC_IMPL(__imp__sub_82276454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276458"))) PPC_WEAK_FUNC(sub_82276458);
PPC_FUNC_IMPL(__imp__sub_82276458) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82276460;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r24,r11,-18312
	ctx.r24.s64 = ctx.r11.s64 + -18312;
	// lwz r3,2432(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 2432);
	// bl 0x822bc180
	ctx.lr = 0x82276478;
	sub_822BC180(ctx, base);
	// bl 0x822b7d00
	ctx.lr = 0x8227647C;
	sub_822B7D00(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// addi r3,r29,76
	ctx.r3.s64 = ctx.r29.s64 + 76;
	// bl 0x8223a450
	ctx.lr = 0x8227648C;
	sub_8223A450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82276564
	if (ctx.cr6.eq) goto loc_82276564;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r9,-25400
	ctx.r27.s64 = ctx.r9.s64 + -25400;
	// addi r26,r10,3996
	ctx.r26.s64 = ctx.r10.s64 + 3996;
	// addi r25,r11,14192
	ctx.r25.s64 = ctx.r11.s64 + 14192;
loc_822764AC:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r29,76
	ctx.r3.s64 = ctx.r29.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x822764C0;
	sub_8223A620(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_822764C8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x822764ec
	if (ctx.cr6.eq) goto loc_822764EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822764c8
	if (ctx.cr6.eq) goto loc_822764C8;
loc_822764EC:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82276554
	if (!ctx.cr6.eq) goto loc_82276554;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,2436(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 2436);
	// bl 0x822bc2f0
	ctx.lr = 0x82276500;
	sub_822BC2F0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bce90
	ctx.lr = 0x82276508;
	sub_822BCE90(ctx, base);
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82276554
	if (!ctx.cr6.gt) goto loc_82276554;
	// addi r31,r29,84
	ctx.r31.s64 = ctx.r29.s64 + 84;
loc_82276520:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82274ee8
	ctx.lr = 0x8227652C;
	sub_82274EE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82276540
	if (ctx.cr6.eq) goto loc_82276540;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b88a8
	ctx.lr = 0x82276540;
	sub_822B88A8(ctx, base);
loc_82276540:
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82276520
	if (ctx.cr6.lt) goto loc_82276520;
loc_82276554:
	// addi r3,r29,76
	ctx.r3.s64 = ctx.r29.s64 + 76;
	// bl 0x8223a450
	ctx.lr = 0x8227655C;
	sub_8223A450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822764ac
	if (!ctx.cr6.eq) goto loc_822764AC;
loc_82276564:
	// bl 0x8223a380
	ctx.lr = 0x82276568;
	sub_8223A380(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276570"))) PPC_WEAK_FUNC(sub_82276570);
PPC_FUNC_IMPL(__imp__sub_82276570) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82276578;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r11,-24720
	ctx.r31.s64 = ctx.r11.s64 + -24720;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,-24720(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24720);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822765c4
	if (ctx.cr6.eq) goto loc_822765C4;
loc_822765A0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x822765AC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822765f0
	if (ctx.cr6.eq) goto loc_822765F0;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822765a0
	if (!ctx.cr6.eq) goto loc_822765A0;
loc_822765C4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274ee8
	ctx.lr = 0x822765D0;
	sub_82274EE8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822765e8
	if (ctx.cr6.eq) goto loc_822765E8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x822b88f8
	ctx.lr = 0x822765E8;
	sub_822B88F8(ctx, base);
loc_822765E8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822765F0:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,17
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 17, ctx.xer);
	// bgt cr6,0x822765e8
	if (ctx.cr6.gt) goto loc_822765E8;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,26132
	ctx.r12.s64 = ctx.r12.s64 + 26132;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82276744;
	case 1:
		goto loc_82276778;
	case 2:
		goto loc_822767AC;
	case 3:
		goto loc_822767E0;
	case 4:
		goto loc_8227665C;
	case 5:
		goto loc_822766AC;
	case 6:
		goto loc_822765E8;
	case 7:
		goto loc_822765E8;
	case 8:
		goto loc_822765E8;
	case 9:
		goto loc_822765E8;
	case 10:
		goto loc_822765E8;
	case 11:
		goto loc_822765E8;
	case 12:
		goto loc_8227681C;
	case 13:
		goto loc_822765E8;
	case 14:
		goto loc_8227686C;
	case 15:
		goto loc_822768A0;
	case 16:
		goto loc_822768E4;
	case 17:
		goto loc_82276928;
	default:
		return;
	}
	// lwz r17,26436(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26436);
	// lwz r17,26488(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26488);
	// lwz r17,26540(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26540);
	// lwz r17,26592(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26592);
	// lwz r17,26204(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26204);
	// lwz r17,26284(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26284);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26652(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26652);
	// lwz r17,26088(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26088);
	// lwz r17,26732(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26732);
	// lwz r17,26784(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26784);
	// lwz r17,26852(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26852);
	// lwz r17,26920(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 26920);
loc_8227665C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x8227666C;
	sub_822AFAD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8223a6a8
	ctx.lr = 0x82276674;
	sub_8223A6A8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// sthx r3,r11,r30
	PPC_STORE_U16(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u16);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x82276694;
	sub_822AFAD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8223a6a8
	ctx.lr = 0x8227669C;
	sub_8223A6A8(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r3,r30,r11
	PPC_STORE_U16(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822766AC:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r4,r10,-28264
	ctx.r4.s64 = ctx.r10.s64 + -28264;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x825aa7b0
	ctx.lr = 0x822766DC;
	sub_825AA7B0(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r9,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r30.u32, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stfs f13,4(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// add r7,r11,r30
	ctx.r7.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stfs f12,8(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82276744:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x8227674C;
	sub_825A9460(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x82276768;
	sub_825A9460(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82276778:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x82276780;
	sub_825A9460(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// sthx r3,r11,r30
	PPC_STORE_U16(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u16);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x8227679C;
	sub_825A9460(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r3,r30,r11
	PPC_STORE_U16(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822767AC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822767B4;
	sub_825A9460(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stbx r3,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u8);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9460
	ctx.lr = 0x822767D0;
	sub_825A9460(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stbx r3,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822767E0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9e08
	ctx.lr = 0x822767E8;
	sub_825A9E08(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfsx f0,r11,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, temp.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a9e08
	ctx.lr = 0x82276808;
	sub_825A9E08(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfsx f0,r30,r11
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227681C:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x822765e8
	if (!ctx.cr6.eq) goto loc_822765E8;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,42
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 42, ctx.xer);
	// bne cr6,0x82276844
	if (!ctx.cr6.eq) goto loc_82276844;
	// addi r3,r29,1
	ctx.r3.s64 = ctx.r29.s64 + 1;
	// bl 0x825a9460
	ctx.lr = 0x82276838;
	sub_825A9460(ctx, base);
	// sth r3,152(r30)
	PPC_STORE_U16(ctx.r30.u32 + 152, ctx.r3.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82276844:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ec8b0
	ctx.lr = 0x8227684C;
	sub_822EC8B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82276858
	if (ctx.cr6.eq) goto loc_82276858;
	// addi r29,r29,7
	ctx.r29.s64 = ctx.r29.s64 + 7;
loc_82276858:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227a4f0
	ctx.lr = 0x82276864;
	sub_8227A4F0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227686C:
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82276874;
	sub_822AEA28(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274fd8
	ctx.lr = 0x82276880;
	sub_82274FD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822768A0:
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822768A8;
	sub_822AEA28(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82275148
	ctx.lr = 0x822768B4;
	sub_82275148(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// stwx r9,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// stwx r9,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822768E4:
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822768EC;
	sub_822AEA28(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82275298
	ctx.lr = 0x822768F8;
	sub_82275298(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// stwx r9,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// stwx r9,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82276928:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ec918
	ctx.lr = 0x82276930;
	sub_822EC918(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822765e8
	if (ctx.cr6.lt) goto loc_822765E8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ec918
	ctx.lr = 0x8227694C;
	sub_822EC918(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227695C"))) PPC_WEAK_FUNC(sub_8227695C);
PPC_FUNC_IMPL(__imp__sub_8227695C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276960"))) PPC_WEAK_FUNC(sub_82276960);
PPC_FUNC_IMPL(__imp__sub_82276960) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82276968;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822769b8
	if (!ctx.cr6.gt) goto loc_822769B8;
	// addi r31,r29,84
	ctx.r31.s64 = ctx.r29.s64 + 84;
loc_82276990:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82276570
	ctx.lr = 0x822769A4;
	sub_82276570(ctx, base);
	// lwz r11,80(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82276990
	if (ctx.cr6.lt) goto loc_82276990;
loc_822769B8:
	// addi r4,r28,284
	ctx.r4.s64 = ctx.r28.s64 + 284;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227b668
	ctx.lr = 0x822769C4;
	sub_8227B668(ctx, base);
	// addi r4,r28,296
	ctx.r4.s64 = ctx.r28.s64 + 296;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x822769D0;
	sub_8227B6C0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822769D8"))) PPC_WEAK_FUNC(sub_822769D8);
PPC_FUNC_IMPL(__imp__sub_822769D8) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r10,14192
	ctx.r5.s64 = ctx.r10.s64 + 14192;
	// addi r4,r9,3996
	ctx.r4.s64 = ctx.r9.s64 + 3996;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,76
	ctx.r3.s64 = ctx.r11.s64 + 76;
	// bl 0x8223a620
	ctx.lr = 0x82276A10;
	sub_8223A620(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82276a30
	if (!ctx.cr6.eq) goto loc_82276A30;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-22548
	ctx.r4.s64 = ctx.r11.s64 + -22548;
	// bl 0x8229a258
	ctx.lr = 0x82276A2C;
	sub_8229A258(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276A30:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-22556
	ctx.r4.s64 = ctx.r11.s64 + -22556;
	// bl 0x825a98e0
	ctx.lr = 0x82276A40;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82276ce8
	if (ctx.cr6.eq) goto loc_82276CE8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r11,-22564
	ctx.r4.s64 = ctx.r11.s64 + -22564;
	// bl 0x825a98e0
	ctx.lr = 0x82276A5C;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82276a6c
	if (!ctx.cr6.eq) goto loc_82276A6C;
	// bl 0x822830f0
	ctx.lr = 0x82276A68;
	sub_822830F0(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276A6C:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,-22584
	ctx.r11.s64 = ctx.r11.s64 + -22584;
loc_82276A7C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x82276aa0
	if (ctx.cr6.eq) goto loc_82276AA0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82276a7c
	if (ctx.cr6.eq) goto loc_82276A7C;
loc_82276AA0:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82276ab4
	if (!ctx.cr6.eq) goto loc_82276AB4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822e80e8
	ctx.lr = 0x82276AB0;
	sub_822E80E8(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276AB4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r11,r11,-22612
	ctx.r11.s64 = ctx.r11.s64 + -22612;
loc_82276AC0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x82276ae4
	if (ctx.cr6.eq) goto loc_82276AE4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82276ac0
	if (ctx.cr6.eq) goto loc_82276AC0;
loc_82276AE4:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82276af8
	if (!ctx.cr6.eq) goto loc_82276AF8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822e80e8
	ctx.lr = 0x82276AF4;
	sub_822E80E8(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276AF8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,8528
	ctx.r4.s64 = ctx.r11.s64 + 8528;
	// bl 0x825a98e0
	ctx.lr = 0x82276B08;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82276b2c
	if (!ctx.cr6.eq) goto loc_82276B2C;
	// bl 0x8227aff0
	ctx.lr = 0x82276B14;
	sub_8227AFF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82276960
	ctx.lr = 0x82276B20;
	sub_82276960(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f58d0
	ctx.lr = 0x82276B28;
	sub_821F58D0(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276B2C:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822755a0
	ctx.lr = 0x82276B34;
	sub_822755A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82276b60
	if (ctx.cr6.eq) goto loc_82276B60;
	// bl 0x8227aff0
	ctx.lr = 0x82276B44;
	sub_8227AFF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82276960
	ctx.lr = 0x82276B50;
	sub_82276960(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82239618
	ctx.lr = 0x82276B5C;
	sub_82239618(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276B60:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-6116
	ctx.r4.s64 = ctx.r11.s64 + -6116;
	// bl 0x825a98e0
	ctx.lr = 0x82276B74;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82276b9c
	if (!ctx.cr6.eq) goto loc_82276B9C;
	// bl 0x8227aff0
	ctx.lr = 0x82276B80;
	sub_8227AFF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82276960
	ctx.lr = 0x82276B8C;
	sub_82276960(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x823834d0
	ctx.lr = 0x82276B98;
	sub_823834D0(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276B9C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r11,-25364
	ctx.r4.s64 = ctx.r11.s64 + -25364;
	// bl 0x825a98e0
	ctx.lr = 0x82276BB0;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82276ce8
	if (ctx.cr6.eq) goto loc_82276CE8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,-23816
	ctx.r6.s64 = ctx.r11.s64 + -23816;
	// addi r8,r6,144
	ctx.r8.s64 = ctx.r6.s64 + 144;
loc_82276BCC:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_82276BD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// beq cr6,0x82276bf8
	if (ctx.cr6.eq) goto loc_82276BF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82276bd4
	if (ctx.cr6.eq) goto loc_82276BD4;
loc_82276BF8:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r6,144
	ctx.r11.s64 = ctx.r6.s64 + 144;
	// beq cr6,0x82276c1c
	if (ctx.cr6.eq) goto loc_82276C1C;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r8,r11
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82276bcc
	if (ctx.cr6.lt) goto loc_82276BCC;
	// b 0x82276c30
	goto loc_82276C30;
loc_82276C1C:
	// rlwinm r10,r7,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// lwzx r31,r10,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82276cbc
	if (!ctx.cr6.eq) goto loc_82276CBC;
loc_82276C30:
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// li r7,0
	ctx.r7.s64 = 0;
loc_82276C38:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
loc_82276C40:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// beq cr6,0x82276c64
	if (ctx.cr6.eq) goto loc_82276C64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82276c40
	if (ctx.cr6.eq) goto loc_82276C40;
loc_82276C64:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82276c94
	if (ctx.cr6.eq) goto loc_82276C94;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r11,r6,144
	ctx.r11.s64 = ctx.r6.s64 + 144;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r8,r11
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82276c38
	if (ctx.cr6.lt) goto loc_82276C38;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-22648
	ctx.r4.s64 = ctx.r11.s64 + -22648;
	// bl 0x8229a258
	ctx.lr = 0x82276C90;
	sub_8229A258(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276C94:
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82276cbc
	if (!ctx.cr6.eq) goto loc_82276CBC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-22648
	ctx.r4.s64 = ctx.r11.s64 + -22648;
	// bl 0x8229a258
	ctx.lr = 0x82276CB8;
	sub_8229A258(ctx, base);
	// b 0x82276ce8
	goto loc_82276CE8;
loc_82276CBC:
	// bl 0x8227aff0
	ctx.lr = 0x82276CC0;
	sub_8227AFF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82276960
	ctx.lr = 0x82276CCC;
	sub_82276960(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82275618
	ctx.lr = 0x82276CD4;
	sub_82275618(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c938
	ctx.lr = 0x82276CDC;
	sub_8227C938(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r31
	ctx.ctr.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82276CE8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82276CE8:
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

__attribute__((alias("__imp__sub_82276D00"))) PPC_WEAK_FUNC(sub_82276D00);
PPC_FUNC_IMPL(__imp__sub_82276D00) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,11
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 11, ctx.xer);
	// bgt cr6,0x82276e60
	if (ctx.cr6.gt) goto loc_82276E60;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,27964
	ctx.r12.s64 = ctx.r12.s64 + 27964;
	// rlwinm r0,r4,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82276DB0;
	case 1:
		goto loc_82276DBC;
	case 2:
		goto loc_82276DCC;
	case 3:
		goto loc_82276DDC;
	case 4:
		goto loc_82276D6C;
	case 5:
		goto loc_82276D84;
	case 6:
		goto loc_82276E04;
	case 7:
		goto loc_82276E10;
	case 8:
		goto loc_82276E38;
	case 9:
		goto loc_82276E60;
	case 10:
		goto loc_82276E54;
	case 11:
		goto loc_82276DEC;
	default:
		return;
	}
	// lwz r17,28080(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28080);
	// lwz r17,28092(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28092);
	// lwz r17,28108(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28108);
	// lwz r17,28124(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28124);
	// lwz r17,28012(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28012);
	// lwz r17,28036(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28036);
	// lwz r17,28164(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28164);
	// lwz r17,28176(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28176);
	// lwz r17,28216(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28216);
	// lwz r17,28256(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28256);
	// lwz r17,28244(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28244);
	// lwz r17,28140(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28140);
loc_82276D6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9e0
	ctx.lr = 0x82276D74;
	sub_822BC9E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// add r3,r31,r30
	ctx.r3.u64 = ctx.r31.u64 + ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x82276D80;
	sub_822AFAD8(ctx, base);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276D84:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82276D90;
	sub_822BCBA0(ctx, base);
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfsx f0,r31,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276DB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82276DB8;
	sub_822BC378(ctx, base);
	// b 0x82276e5c
	goto loc_82276E5C;
loc_82276DBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82276DC4;
	sub_822BC378(ctx, base);
	// sthx r3,r31,r30
	PPC_STORE_U16(ctx.r31.u32 + ctx.r30.u32, ctx.r3.u16);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276DCC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82276DD4;
	sub_822BC378(ctx, base);
	// stbx r3,r31,r30
	PPC_STORE_U8(ctx.r31.u32 + ctx.r30.u32, ctx.r3.u8);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276DDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82276DE4;
	sub_822BC6D8(ctx, base);
	// stfsx f1,r31,r30
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, temp.u32);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276DEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82276DF8;
	sub_822BCBA0(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r31,r30
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, temp.u32);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276E04:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822758f0
	ctx.lr = 0x82276E0C;
	sub_822758F0(ctx, base);
	// b 0x82276e5c
	goto loc_82276E5C;
loc_82276E10:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822758f0
	ctx.lr = 0x82276E18;
	sub_822758F0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82276e2c
	if (!ctx.cr6.eq) goto loc_82276E2C;
loc_82276E20:
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u32);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276E2C:
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// stwx r11,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u32);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276E38:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822758f0
	ctx.lr = 0x82276E40;
	sub_822758F0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82276e20
	if (ctx.cr6.eq) goto loc_82276E20;
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// stwx r11,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u32);
	// b 0x82276e60
	goto loc_82276E60;
loc_82276E54:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x82276E5C;
	sub_8227EE48(ctx, base);
loc_82276E5C:
	// stwx r3,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r3.u32);
loc_82276E60:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82276E78"))) PPC_WEAK_FUNC(sub_82276E78);
PPC_FUNC_IMPL(__imp__sub_82276E78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r4,12
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 12, ctx.xer);
	// bgt cr6,0x82277024
	if (ctx.cr6.gt) goto loc_82277024;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,28324
	ctx.r12.s64 = ctx.r12.s64 + 28324;
	// rlwinm r0,r4,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82276F10;
	case 1:
		goto loc_82276F28;
	case 2:
		goto loc_82276F44;
	case 3:
		goto loc_82276F5C;
	case 4:
		goto loc_82276ED8;
	case 5:
		goto loc_82276EF8;
	case 6:
		goto loc_82276FA4;
	case 7:
		goto loc_82276FCC;
	case 8:
		goto loc_82276FCC;
	case 9:
		goto loc_82277024;
	case 10:
		goto loc_82276FF8;
	case 11:
		goto loc_82276F74;
	case 12:
		goto loc_82277018;
	default:
		return;
	}
	// lwz r17,28432(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28432);
	// lwz r17,28456(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28456);
	// lwz r17,28484(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28484);
	// lwz r17,28508(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28508);
	// lwz r17,28376(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28376);
	// lwz r17,28408(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28408);
	// lwz r17,28580(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28580);
	// lwz r17,28620(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28620);
	// lwz r17,28620(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28620);
	// lwz r17,28708(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28708);
	// lwz r17,28664(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28664);
	// lwz r17,28532(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28532);
	// lwz r17,28696(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28696);
loc_82276ED8:
	// lhzx r3,r3,r5
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82277024
	if (ctx.cr6.eq) goto loc_82277024;
	// bl 0x822b8350
	ctx.lr = 0x82276EE8;
	sub_822B8350(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276EF8:
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// bl 0x822b83d8
	ctx.lr = 0x82276F00;
	sub_822B83D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276F10:
	// lwzx r3,r3,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// bl 0x822b7f58
	ctx.lr = 0x82276F18;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276F28:
	// lhzx r11,r3,r5
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + ctx.r5.u32);
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// bl 0x822b7f58
	ctx.lr = 0x82276F34;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276F44:
	// lbzx r3,r3,r5
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r5.u32);
	// bl 0x822b7f58
	ctx.lr = 0x82276F4C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276F5C:
	// lfsx f1,r3,r5
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x82276F64;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276F74:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfsx f0,r3,r5
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82276F94;
	sub_822B83D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276FA4:
	// lwzx r11,r3,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277024
	if (ctx.cr6.eq) goto loc_82277024;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x822b81d0
	ctx.lr = 0x82276FBC;
	sub_822B81D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276FCC:
	// lwzx r11,r3,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277024
	if (ctx.cr6.eq) goto loc_82277024;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x822b81d0
	ctx.lr = 0x82276FE8;
	sub_822B81D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82276FF8:
	// lwzx r3,r3,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82277024
	if (ctx.cr6.eq) goto loc_82277024;
	// bl 0x82282878
	ctx.lr = 0x82277008;
	sub_82282878(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277018:
	// lbzx r3,r3,r5
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r5.u32);
	// bl 0x82279f60
	ctx.lr = 0x82277020;
	sub_82279F60(ctx, base);
	// bl 0x822b8350
	ctx.lr = 0x82277024;
	sub_822B8350(ctx, base);
loc_82277024:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277034"))) PPC_WEAK_FUNC(sub_82277034);
PPC_FUNC_IMPL(__imp__sub_82277034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277038"))) PPC_WEAK_FUNC(sub_82277038);
PPC_FUNC_IMPL(__imp__sub_82277038) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a450
	ctx.lr = 0x82277058;
	sub_8223A450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227707c
	if (!ctx.cr6.eq) goto loc_8227707C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-22516
	ctx.r6.s64 = ctx.r11.s64 + -22516;
	// addi r3,r10,-23408
	ctx.r3.s64 = ctx.r10.s64 + -23408;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1688
	ctx.r4.s64 = 1688;
	// bl 0x8229a700
	ctx.lr = 0x8227707C;
	sub_8229A700(ctx, base);
loc_8227707C:
	// bl 0x82276160
	ctx.lr = 0x82277080;
	sub_82276160(ctx, base);
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a450
	ctx.lr = 0x82277088;
	sub_8223A450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822770a4
	if (ctx.cr6.eq) goto loc_822770A4;
loc_82277090:
	// bl 0x822769d8
	ctx.lr = 0x82277094;
	sub_822769D8(ctx, base);
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x8223a450
	ctx.lr = 0x8227709C;
	sub_8223A450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82277090
	if (!ctx.cr6.eq) goto loc_82277090;
loc_822770A4:
	// bl 0x8223a380
	ctx.lr = 0x822770A8;
	sub_8223A380(ctx, base);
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

__attribute__((alias("__imp__sub_822770BC"))) PPC_WEAK_FUNC(sub_822770BC);
PPC_FUNC_IMPL(__imp__sub_822770BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822770C0"))) PPC_WEAK_FUNC(sub_822770C0);
PPC_FUNC_IMPL(__imp__sub_822770C0) {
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
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r9,r3,664
	ctx.r9.s64 = ctx.r3.s64 * 664;
	// addi r10,r11,-13224
	ctx.r10.s64 = ctx.r11.s64 + -13224;
	// rlwinm r11,r4,0,16,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xC000;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,32768
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32768, ctx.xer);
	// bne cr6,0x82277124
	if (!ctx.cr6.eq) goto loc_82277124;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82277108
	if (!ctx.cr6.eq) goto loc_82277108;
loc_822770F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277108:
	// rlwinm r4,r4,0,18,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF3FFF;
	// bl 0x82202490
	ctx.lr = 0x82277110;
	sub_82202490(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277124:
	// cmpwi cr6,r11,16384
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16384, ctx.xer);
	// bne cr6,0x82277154
	if (!ctx.cr6.eq) goto loc_82277154;
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822770f4
	if (ctx.cr6.eq) goto loc_822770F4;
	// rlwinm r4,r4,0,18,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF3FFF;
	// bl 0x8228bb98
	ctx.lr = 0x82277140;
	sub_8228BB98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277154:
	// cmplwi cr6,r11,49152
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 49152, ctx.xer);
	// bne cr6,0x82277184
	if (!ctx.cr6.eq) goto loc_82277184;
	// lwz r3,316(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822770f4
	if (ctx.cr6.eq) goto loc_822770F4;
	// rlwinm r4,r4,0,18,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF3FFF;
	// bl 0x8222ade0
	ctx.lr = 0x82277170;
	sub_8222ADE0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277184:
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,-24720
	ctx.r10.s64 = ctx.r10.s64 + -24720;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822771c4
	if (ctx.cr6.eq) goto loc_822771C4;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822771B0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822771C4:
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x82276d00
	ctx.lr = 0x822771D0;
	sub_82276D00(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822771E4"))) PPC_WEAK_FUNC(sub_822771E4);
PPC_FUNC_IMPL(__imp__sub_822771E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822771E8"))) PPC_WEAK_FUNC(sub_822771E8);
PPC_FUNC_IMPL(__imp__sub_822771E8) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x82277284
	if (ctx.cr6.gt) goto loc_82277284;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,29216
	ctx.r12.s64 = ctx.r12.s64 + 29216;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82277230;
	case 1:
		goto loc_82277244;
	case 2:
		goto loc_8227725C;
	case 3:
		goto loc_82277274;
	default:
		return;
	}
	// lwz r17,29232(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29232);
	// lwz r17,29252(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29252);
	// lwz r17,29276(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29276);
	// lwz r17,29300(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29300);
loc_82277230:
	// bl 0x822770c0
	ctx.lr = 0x82277234;
	sub_822770C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277244:
	// bl 0x82236ea0
	ctx.lr = 0x82277248;
	sub_82236EA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8227725C:
	// bl 0x8227ea60
	ctx.lr = 0x82277260;
	sub_8227EA60(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277274:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22488
	ctx.r3.s64 = ctx.r11.s64 + -22488;
	// bl 0x822eba78
	ctx.lr = 0x82277280;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82277284;
	sub_822B85A0(ctx, base);
loc_82277284:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277298"))) PPC_WEAK_FUNC(sub_82277298);
PPC_FUNC_IMPL(__imp__sub_82277298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r9,r3,664
	ctx.r9.s64 = ctx.r3.s64 * 664;
	// addi r10,r11,-13224
	ctx.r10.s64 = ctx.r11.s64 + -13224;
	// rlwinm r11,r4,0,16,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xC000;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r11,32768
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32768, ctx.xer);
	// bne cr6,0x822772cc
	if (!ctx.cr6.eq) goto loc_822772CC;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rlwinm r4,r4,0,18,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF3FFF;
	// clrldi r4,r4,32
	ctx.r4.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// b 0x822024c8
	sub_822024C8(ctx, base);
	return;
loc_822772CC:
	// cmpwi cr6,r11,16384
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16384, ctx.xer);
	// bne cr6,0x822772ec
	if (!ctx.cr6.eq) goto loc_822772EC;
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rlwinm r4,r4,0,18,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF3FFF;
	// clrldi r4,r4,32
	ctx.r4.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// b 0x8228bbd0
	sub_8228BBD0(ctx, base);
	return;
loc_822772EC:
	// cmplwi cr6,r11,49152
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 49152, ctx.xer);
	// bne cr6,0x8227730c
	if (!ctx.cr6.eq) goto loc_8227730C;
	// lwz r3,316(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// rlwinm r4,r4,0,18,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF3FFF;
	// clrldi r4,r4,32
	ctx.r4.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// b 0x8222ae18
	sub_8222AE18(ctx, base);
	return;
loc_8227730C:
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,-24720
	ctx.r10.s64 = ctx.r10.s64 + -24720;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// b 0x82276e78
	sub_82276E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277330"))) PPC_WEAK_FUNC(sub_82277330);
PPC_FUNC_IMPL(__imp__sub_82277330) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277334"))) PPC_WEAK_FUNC(sub_82277334);
PPC_FUNC_IMPL(__imp__sub_82277334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277338"))) PPC_WEAK_FUNC(sub_82277338);
PPC_FUNC_IMPL(__imp__sub_82277338) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bgtlr cr6
	if (ctx.cr6.gt) return;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,29540
	ctx.r12.s64 = ctx.r12.s64 + 29540;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82277374;
	case 1:
		goto loc_82277378;
	case 2:
		goto loc_8227737C;
	case 3:
		goto loc_82277380;
	default:
		return;
	}
	// lwz r17,29556(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29556);
	// lwz r17,29560(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29560);
	// lwz r17,29564(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29564);
	// lwz r17,29568(r7)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + 29568);
loc_82277374:
	// b 0x82277298
	sub_82277298(ctx, base);
	return;
loc_82277378:
	// b 0x82236e60
	sub_82236E60(ctx, base);
	return;
loc_8227737C:
	// b 0x8227eaa0
	sub_8227EAA0(ctx, base);
	return;
loc_82277380:
	// b 0x822e8380
	sub_822E8380(ctx, base);
	return;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277388"))) PPC_WEAK_FUNC(sub_82277388);
PPC_FUNC_IMPL(__imp__sub_82277388) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82277390;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r25,r11,25224
	ctx.r25.s64 = ctx.r11.s64 + 25224;
	// lwz r7,12(r25)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// cmpwi cr6,r7,1
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// ble cr6,0x8227744c
	if (!ctx.cr6.gt) goto loc_8227744C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r31,r11,1010
	ctx.r31.s64 = ctx.r11.s64 + 1010;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r27,r8,-18532
	ctx.r27.s64 = ctx.r8.s64 + -18532;
	// addi r26,r9,-22444
	ctx.r26.s64 = ctx.r9.s64 + -22444;
	// addi r29,r10,-22452
	ctx.r29.s64 = ctx.r10.s64 + -22452;
	// addi r28,r11,-22460
	ctx.r28.s64 = ctx.r11.s64 + -22460;
loc_822773D8:
	// lbz r11,-118(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -118);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227743c
	if (ctx.cr6.eq) goto loc_8227743C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x822773F4;
	sub_8229A258(ctx, base);
	// addi r3,r31,-346
	ctx.r3.s64 = ctx.r31.s64 + -346;
	// bl 0x8227b768
	ctx.lr = 0x822773FC;
	sub_8227B768(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8227740C;
	sub_8229A258(ctx, base);
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227742c
	if (ctx.cr6.eq) goto loc_8227742C;
	// bl 0x822aea28
	ctx.lr = 0x8227741C;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8227742C;
	sub_8229A258(ctx, base);
loc_8227742C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x82277438;
	sub_8229A258(ctx, base);
	// lwz r7,12(r25)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
loc_8227743C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r7
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822773d8
	if (ctx.cr6.lt) goto loc_822773D8;
loc_8227744C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277454"))) PPC_WEAK_FUNC(sub_82277454);
PPC_FUNC_IMPL(__imp__sub_82277454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277458"))) PPC_WEAK_FUNC(sub_82277458);
PPC_FUNC_IMPL(__imp__sub_82277458) {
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
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x82277494
	if (!ctx.cr6.gt) goto loc_82277494;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8227749c
	goto loc_8227749C;
loc_82277494:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_8227749C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-22436
	ctx.r4.s64 = ctx.r11.s64 + -22436;
	// bl 0x822eb6c0
	ctx.lr = 0x822774A8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822774c8
	if (!ctx.cr6.eq) goto loc_822774C8;
	// bl 0x82277388
	ctx.lr = 0x822774B4;
	sub_82277388(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822774C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822774DC"))) PPC_WEAK_FUNC(sub_822774DC);
PPC_FUNC_IMPL(__imp__sub_822774DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822774E0"))) PPC_WEAK_FUNC(sub_822774E0);
PPC_FUNC_IMPL(__imp__sub_822774E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822774E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32043
	ctx.r10.s64 = -2099970048;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r10,22080
	ctx.r29.s64 = ctx.r10.s64 + 22080;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// stw r11,896(r29)
	PPC_STORE_U32(ctx.r29.u32 + 896, ctx.r11.u32);
loc_82277508:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,27
	ctx.r3.s64 = ctx.r30.s64 + 27;
	// bl 0x822c3828
	ctx.lr = 0x82277518;
	sub_822C3828(ctx, base);
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// addi r11,r29,896
	ctx.r11.s64 = ctx.r29.s64 + 896;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82277508
	if (ctx.cr6.lt) goto loc_82277508;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277534"))) PPC_WEAK_FUNC(sub_82277534);
PPC_FUNC_IMPL(__imp__sub_82277534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277538"))) PPC_WEAK_FUNC(sub_82277538);
PPC_FUNC_IMPL(__imp__sub_82277538) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82277540;
	__savegprlr_21(ctx, base);
	// stfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-1216(r1)
	ea = -1216 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32043
	ctx.r10.s64 = -2099970048;
	// li r21,0
	ctx.r21.s64 = 0;
	// addi r29,r10,22080
	ctx.r29.s64 = ctx.r10.s64 + 22080;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// stw r11,896(r29)
	PPC_STORE_U32(ctx.r29.u32 + 896, ctx.r11.u32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// mr r22,r21
	ctx.r22.u64 = ctx.r21.u64;
	// addi r31,r29,12
	ctx.r31.s64 = ctx.r29.s64 + 12;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r24,r6,-23844
	ctx.r24.s64 = ctx.r6.s64 + -23844;
	// addi r23,r7,-23836
	ctx.r23.s64 = ctx.r7.s64 + -23836;
	// addi r28,r8,-28264
	ctx.r28.s64 = ctx.r8.s64 + -28264;
	// addi r27,r9,-23832
	ctx.r27.s64 = ctx.r9.s64 + -23832;
	// addi r26,r10,25224
	ctx.r26.s64 = ctx.r10.s64 + 25224;
	// addi r25,r11,-23824
	ctx.r25.s64 = ctx.r11.s64 + -23824;
loc_8227759C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r22,27
	ctx.r3.s64 = ctx.r22.s64 + 27;
	// bl 0x822c2f30
	ctx.lr = 0x822775AC;
	sub_822C2F30(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822775c0
	if (!ctx.cr6.eq) goto loc_822775C0;
	// stw r21,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r21.u32);
	// b 0x82277698
	goto loc_82277698;
loc_822775C0:
	// lwz r11,896(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 896);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,896(r29)
	PPC_STORE_U32(ctx.r29.u32 + 896, ctx.r11.u32);
	// bl 0x822ebb48
	ctx.lr = 0x822775D8;
	sub_822EBB48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822775f0
	if (!ctx.cr6.eq) goto loc_822775F0;
	// stw r21,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r21.u32);
	// b 0x82277610
	goto loc_82277610;
loc_822775F0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a9460
	ctx.lr = 0x822775F8;
	sub_825A9460(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a9460
	ctx.lr = 0x82277600;
	sub_825A9460(ctx, base);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// mulli r10,r3,664
	ctx.r10.s64 = ctx.r3.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
loc_82277610:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ebb48
	ctx.lr = 0x8227761C;
	sub_822EBB48(ctx, base);
	// stfs f31,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f31,-8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// addi r5,r31,-8
	ctx.r5.s64 = ctx.r31.s64 + -8;
	// stfs f31,-4(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// addi r6,r31,-4
	ctx.r6.s64 = ctx.r31.s64 + -4;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277648
	if (ctx.cr6.eq) goto loc_82277648;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// bl 0x825aa7b0
	ctx.lr = 0x82277648;
	sub_825AA7B0(ctx, base);
loc_82277648:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ebb48
	ctx.lr = 0x82277654;
	sub_822EBB48(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277668
	if (ctx.cr6.eq) goto loc_82277668;
	// bl 0x825a9460
	ctx.lr = 0x82277664;
	sub_825A9460(ctx, base);
	// b 0x8227766c
	goto loc_8227766C;
loc_82277668:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8227766C:
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ebb48
	ctx.lr = 0x8227767C;
	sub_822EBB48(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277690
	if (ctx.cr6.eq) goto loc_82277690;
	// bl 0x825a9460
	ctx.lr = 0x8227768C;
	sub_825A9460(ctx, base);
	// b 0x82277694
	goto loc_82277694;
loc_82277690:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82277694:
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
loc_82277698:
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// addi r11,r29,908
	ctx.r11.s64 = ctx.r29.s64 + 908;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227759c
	if (ctx.cr6.lt) goto loc_8227759C;
	// addi r1,r1,1216
	ctx.r1.s64 = ctx.r1.s64 + 1216;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822776B8"))) PPC_WEAK_FUNC(sub_822776B8);
PPC_FUNC_IMPL(__imp__sub_822776B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822776C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x822776C8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x822776dc
	if (!ctx.cr6.lt) goto loc_822776DC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x822776DC;
	sub_822B85A0(ctx, base);
loc_822776DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822776E4;
	sub_82275970(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,22080
	ctx.r30.s64 = ctx.r11.s64 + 22080;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 + 28;
loc_822776F8:
	// lwz r9,-28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277754
	if (ctx.cr6.eq) goto loc_82277754;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277740
	if (ctx.cr6.eq) goto loc_82277740;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277748
	if (ctx.cr6.eq) goto loc_82277748;
	// lwz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277750
	if (ctx.cr6.eq) goto loc_82277750;
	// addi r10,r10,112
	ctx.r10.s64 = ctx.r10.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x822776f8
	if (ctx.cr6.lt) goto loc_822776F8;
	// b 0x82277754
	goto loc_82277754;
loc_82277740:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// b 0x82277754
	goto loc_82277754;
loc_82277748:
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// b 0x82277754
	goto loc_82277754;
loc_82277750:
	// addi r31,r31,3
	ctx.r31.s64 = ctx.r31.s64 + 3;
loc_82277754:
	// cmplwi cr6,r31,32
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 32, ctx.xer);
	// bne cr6,0x82277770
	if (!ctx.cr6.eq) goto loc_82277770;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lhz r4,140(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// addi r3,r11,-22424
	ctx.r3.s64 = ctx.r11.s64 + -22424;
	// bl 0x822eba78
	ctx.lr = 0x8227776C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82277770;
	sub_822B85A0(ctx, base);
loc_82277770:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82277778;
	sub_822BC9B8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277798
	if (ctx.cr6.eq) goto loc_82277798;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8227778C;
	sub_822BC9B8(ctx, base);
	// bl 0x82279d08
	ctx.lr = 0x82277790;
	sub_82279D08(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x8227779c
	goto loc_8227779C;
loc_82277798:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_8227779C:
	// mulli r29,r31,28
	ctx.r29.s64 = ctx.r31.s64 * 28;
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r31,r31,27
	ctx.r31.s64 = ctx.r31.s64 + 27;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stwx r11,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r11.u32);
	// bl 0x822c2f30
	ctx.lr = 0x822777BC;
	sub_822C2F30(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwzx r4,r29,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x822777CC;
	sub_822EBA78(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-23836
	ctx.r4.s64 = ctx.r10.s64 + -23836;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec090
	ctx.lr = 0x822777E0;
	sub_822EC090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x822777EC;
	sub_822C3828(ctx, base);
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822777F4"))) PPC_WEAK_FUNC(sub_822777F4);
PPC_FUNC_IMPL(__imp__sub_822777F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822777F8"))) PPC_WEAK_FUNC(sub_822777F8);
PPC_FUNC_IMPL(__imp__sub_822777F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82277800;
	__savegprlr_29(ctx, base);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82277808;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x8227781c
	if (!ctx.cr6.lt) goto loc_8227781C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x8227781C;
	sub_822B85A0(ctx, base);
loc_8227781C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82277824;
	sub_82275970(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,22080
	ctx.r30.s64 = ctx.r11.s64 + 22080;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 + 28;
loc_82277838:
	// lwz r9,-28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277894
	if (ctx.cr6.eq) goto loc_82277894;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277880
	if (ctx.cr6.eq) goto loc_82277880;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277888
	if (ctx.cr6.eq) goto loc_82277888;
	// lwz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplw cr6,r9,r3
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277890
	if (ctx.cr6.eq) goto loc_82277890;
	// addi r10,r10,112
	ctx.r10.s64 = ctx.r10.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x82277838
	if (ctx.cr6.lt) goto loc_82277838;
	// b 0x82277894
	goto loc_82277894;
loc_82277880:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// b 0x82277894
	goto loc_82277894;
loc_82277888:
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// b 0x82277894
	goto loc_82277894;
loc_82277890:
	// addi r31,r31,3
	ctx.r31.s64 = ctx.r31.s64 + 3;
loc_82277894:
	// cmplwi cr6,r31,32
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 32, ctx.xer);
	// bne cr6,0x822778b0
	if (!ctx.cr6.eq) goto loc_822778B0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lhz r4,140(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// addi r3,r11,-22424
	ctx.r3.s64 = ctx.r11.s64 + -22424;
	// bl 0x822eba78
	ctx.lr = 0x822778AC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822778B0;
	sub_822B85A0(ctx, base);
loc_822778B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822778B8;
	sub_822BC9B8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822778d8
	if (ctx.cr6.eq) goto loc_822778D8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822778CC;
	sub_822BC9B8(ctx, base);
	// bl 0x82279d08
	ctx.lr = 0x822778D0;
	sub_82279D08(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x822778dc
	goto loc_822778DC;
loc_822778D8:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_822778DC:
	// mulli r29,r31,28
	ctx.r29.s64 = ctx.r31.s64 * 28;
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// addi r31,r31,27
	ctx.r31.s64 = ctx.r31.s64 + 27;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stwx r11,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r11.u32);
	// bl 0x822c2f30
	ctx.lr = 0x822778FC;
	sub_822C2F30(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwzx r4,r29,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x8227790C;
	sub_822EBA78(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-23844
	ctx.r4.s64 = ctx.r10.s64 + -23844;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec090
	ctx.lr = 0x82277920;
	sub_822EC090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x8227792C;
	sub_822C3828(ctx, base);
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277934"))) PPC_WEAK_FUNC(sub_82277934);
PPC_FUNC_IMPL(__imp__sub_82277934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277938"))) PPC_WEAK_FUNC(sub_82277938);
PPC_FUNC_IMPL(__imp__sub_82277938) {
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
	// bl 0x822b8460
	ctx.lr = 0x82277950;
	sub_822B8460(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// li r30,32
	ctx.r30.s64 = 32;
	// addi r31,r11,22080
	ctx.r31.s64 = ctx.r11.s64 + 22080;
loc_8227795C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82277970
	if (ctx.cr6.eq) goto loc_82277970;
	// bl 0x822758e0
	ctx.lr = 0x8227796C;
	sub_822758E0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x82277970;
	sub_822B84D8(ctx, base);
loc_82277970:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// bne 0x8227795c
	if (!ctx.cr0.eq) goto loc_8227795C;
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

__attribute__((alias("__imp__sub_82277994"))) PPC_WEAK_FUNC(sub_82277994);
PPC_FUNC_IMPL(__imp__sub_82277994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277998"))) PPC_WEAK_FUNC(sub_82277998);
PPC_FUNC_IMPL(__imp__sub_82277998) {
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
	// bl 0x822b7f48
	ctx.lr = 0x822779A8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bge cr6,0x822779bc
	if (!ctx.cr6.lt) goto loc_822779BC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x822779BC;
	sub_822B85A0(ctx, base);
loc_822779BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822779C4;
	sub_82275970(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,22080
	ctx.r11.s64 = ctx.r11.s64 + 22080;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822779D4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r3
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277a0c
	if (ctx.cr6.eq) goto loc_82277A0C;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x822779d4
	if (ctx.cr6.lt) goto loc_822779D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x822779FC;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277A0C:
	// cmplwi cr6,r9,32
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 32, ctx.xer);
	// bne cr6,0x82277a2c
	if (!ctx.cr6.eq) goto loc_82277A2C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x82277A1C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277A2C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x82277A34;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277A44"))) PPC_WEAK_FUNC(sub_82277A44);
PPC_FUNC_IMPL(__imp__sub_82277A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277A48"))) PPC_WEAK_FUNC(sub_82277A48);
PPC_FUNC_IMPL(__imp__sub_82277A48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82277A50;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-1184(r1)
	ea = -1184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82277A5C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bge cr6,0x82277a70
	if (!ctx.cr6.lt) goto loc_82277A70;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x82277A70;
	sub_822B85A0(ctx, base);
loc_82277A70:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82277A78;
	sub_82275970(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r31,r11,22080
	ctx.r31.s64 = ctx.r11.s64 + 22080;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82277A90:
	// lwz r9,-28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28);
	// cmplw cr6,r9,r27
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82277aec
	if (ctx.cr6.eq) goto loc_82277AEC;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r27
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82277ad8
	if (ctx.cr6.eq) goto loc_82277AD8;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r9,r27
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82277ae0
	if (ctx.cr6.eq) goto loc_82277AE0;
	// lwz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplw cr6,r9,r27
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82277ae8
	if (ctx.cr6.eq) goto loc_82277AE8;
	// addi r10,r10,112
	ctx.r10.s64 = ctx.r10.s64 + 112;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x82277a90
	if (ctx.cr6.lt) goto loc_82277A90;
	// b 0x82277aec
	goto loc_82277AEC;
loc_82277AD8:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// b 0x82277aec
	goto loc_82277AEC;
loc_82277AE0:
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// b 0x82277aec
	goto loc_82277AEC;
loc_82277AE8:
	// addi r29,r29,3
	ctx.r29.s64 = ctx.r29.s64 + 3;
loc_82277AEC:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmplwi cr6,r29,32
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 32, ctx.xer);
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bne cr6,0x82277bb8
	if (!ctx.cr6.eq) goto loc_82277BB8;
	// lwz r11,896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 896);
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// blt cr6,0x82277b14
	if (ctx.cr6.lt) goto loc_82277B14;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22376
	ctx.r3.s64 = ctx.r11.s64 + -22376;
	// bl 0x822b85a0
	ctx.lr = 0x82277B14;
	sub_822B85A0(ctx, base);
loc_82277B14:
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
loc_82277B20:
	// lwz r9,-28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82277b7c
	if (ctx.cr6.eq) goto loc_82277B7C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82277b68
	if (ctx.cr6.eq) goto loc_82277B68;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82277b70
	if (ctx.cr6.eq) goto loc_82277B70;
	// lwz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82277b78
	if (ctx.cr6.eq) goto loc_82277B78;
	// addi r10,r10,112
	ctx.r10.s64 = ctx.r10.s64 + 112;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x82277b20
	if (ctx.cr6.lt) goto loc_82277B20;
	// b 0x82277b7c
	goto loc_82277B7C;
loc_82277B68:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// b 0x82277b7c
	goto loc_82277B7C;
loc_82277B70:
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// b 0x82277b7c
	goto loc_82277B7C;
loc_82277B78:
	// addi r29,r29,3
	ctx.r29.s64 = ctx.r29.s64 + 3;
loc_82277B7C:
	// mulli r11,r29,28
	ctx.r11.s64 = ctx.r29.s64 * 28;
	// stwx r27,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r27.u32);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// addi r8,r31,16
	ctx.r8.s64 = ctx.r31.s64 + 16;
	// addi r7,r31,20
	ctx.r7.s64 = ctx.r31.s64 + 20;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stwx r9,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// stwx r9,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r9.u32);
	// stfs f31,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f31,4(r10)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f31,8(r10)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lwz r11,896(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 896);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 896, ctx.r11.u32);
loc_82277BB8:
	// bl 0x822b7f48
	ctx.lr = 0x82277BBC;
	sub_822B7F48(ctx, base);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// mulli r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 * 28;
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// add r28,r30,r11
	ctx.r28.u64 = ctx.r30.u64 + ctx.r11.u64;
	// ble cr6,0x82277be0
	if (!ctx.cr6.gt) goto loc_82277BE0;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822bcba0
	ctx.lr = 0x82277BDC;
	sub_822BCBA0(ctx, base);
	// b 0x82277bec
	goto loc_82277BEC;
loc_82277BE0:
	// stfsx f31,r30,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// stfs f31,4(r28)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
	// stfs f31,8(r28)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r28.u32 + 8, temp.u32);
loc_82277BEC:
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// addi r26,r10,14488
	ctx.r26.s64 = ctx.r10.s64 + 14488;
	// lhz r4,140(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822eba78
	ctx.lr = 0x82277C08;
	sub_822EBA78(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r9,-23824
	ctx.r4.s64 = ctx.r9.s64 + -23824;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ec090
	ctx.lr = 0x82277C1C;
	sub_822EC090(ctx, base);
	// addi r8,r31,12
	ctx.r8.s64 = ctx.r31.s64 + 12;
	// addi r7,r31,8
	ctx.r7.s64 = ctx.r31.s64 + 8;
	// lfs f11,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fctiwz f9,f11
	ctx.f9.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// addi r3,r6,12888
	ctx.r3.s64 = ctx.r6.s64 + 12888;
	// lfsx f0,r30,r8
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r30,r7
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f12,f0
	ctx.f12.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822eba78
	ctx.lr = 0x82277C60;
	sub_822EBA78(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r4,-23832
	ctx.r4.s64 = ctx.r4.s64 + -23832;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ec090
	ctx.lr = 0x82277C74;
	sub_822EC090(ctx, base);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x822eba78
	ctx.lr = 0x82277C84;
	sub_822EBA78(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-23836
	ctx.r4.s64 = ctx.r10.s64 + -23836;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ec090
	ctx.lr = 0x82277C98;
	sub_822EC090(ctx, base);
	// addi r9,r31,20
	ctx.r9.s64 = ctx.r31.s64 + 20;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// bl 0x822eba78
	ctx.lr = 0x82277CA8;
	sub_822EBA78(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r8,-23844
	ctx.r4.s64 = ctx.r8.s64 + -23844;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ec090
	ctx.lr = 0x82277CBC;
	sub_822EC090(ctx, base);
	// addi r7,r31,24
	ctx.r7.s64 = ctx.r31.s64 + 24;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwzx r4,r30,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// bl 0x822eba78
	ctx.lr = 0x82277CCC;
	sub_822EBA78(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r6,-23852
	ctx.r4.s64 = ctx.r6.s64 + -23852;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ec090
	ctx.lr = 0x82277CE0;
	sub_822EC090(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r29,27
	ctx.r3.s64 = ctx.r29.s64 + 27;
	// bl 0x822c3828
	ctx.lr = 0x82277CEC;
	sub_822C3828(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277CF8"))) PPC_WEAK_FUNC(sub_82277CF8);
PPC_FUNC_IMPL(__imp__sub_82277CF8) {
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
	// lis r10,-32043
	ctx.r10.s64 = -2099970048;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r10,22080
	ctx.r8.s64 = ctx.r10.s64 + 22080;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82277D18:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r3
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82277d4c
	if (ctx.cr6.eq) goto loc_82277D4C;
	// addi r9,r9,28
	ctx.r9.s64 = ctx.r9.s64 + 28;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// cmplwi cr6,r9,896
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 896, ctx.xer);
	// blt cr6,0x82277d18
	if (ctx.cr6.lt) goto loc_82277D18;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82277D4C:
	// mulli r10,r11,28
	ctx.r10.s64 = ctx.r11.s64 * 28;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r3,r11,27
	ctx.r3.s64 = ctx.r11.s64 + 27;
	// stwx r9,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lwz r11,896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 896);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 896, ctx.r11.u32);
	// addi r4,r7,14192
	ctx.r4.s64 = ctx.r7.s64 + 14192;
	// bl 0x822c3828
	ctx.lr = 0x82277D74;
	sub_822C3828(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277D88"))) PPC_WEAK_FUNC(sub_82277D88);
PPC_FUNC_IMPL(__imp__sub_82277D88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82277D90;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r30,r11,22080
	ctx.r30.s64 = ctx.r11.s64 + 22080;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// li r27,32
	ctx.r27.s64 = 32;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// addi r28,r11,14192
	ctx.r28.s64 = ctx.r11.s64 + 14192;
loc_82277DB4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82277ddc
	if (ctx.cr6.eq) goto loc_82277DDC;
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 896);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,896(r30)
	PPC_STORE_U32(ctx.r30.u32 + 896, ctx.r11.u32);
	// addi r3,r29,27
	ctx.r3.s64 = ctx.r29.s64 + 27;
	// bl 0x822c3828
	ctx.lr = 0x82277DDC;
	sub_822C3828(ctx, base);
loc_82277DDC:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// bne 0x82277db4
	if (!ctx.cr0.eq) goto loc_82277DB4;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277DF4"))) PPC_WEAK_FUNC(sub_82277DF4);
PPC_FUNC_IMPL(__imp__sub_82277DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277DF8"))) PPC_WEAK_FUNC(sub_82277DF8);
PPC_FUNC_IMPL(__imp__sub_82277DF8) {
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
	// bl 0x822b7f48
	ctx.lr = 0x82277E0C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bge cr6,0x82277e20
	if (!ctx.cr6.lt) goto loc_82277E20;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x82277E20;
	sub_822B85A0(ctx, base);
loc_82277E20:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82277E28;
	sub_82275970(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82277cf8
	ctx.lr = 0x82277E30;
	sub_82277CF8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82277e50
	if (!ctx.cr6.eq) goto loc_82277E50;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lhz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r3,r11,-22424
	ctx.r3.s64 = ctx.r11.s64 + -22424;
	// bl 0x822eba78
	ctx.lr = 0x82277E4C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82277E50;
	sub_822B85A0(ctx, base);
loc_82277E50:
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

__attribute__((alias("__imp__sub_82277E64"))) PPC_WEAK_FUNC(sub_82277E64);
PPC_FUNC_IMPL(__imp__sub_82277E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277E68"))) PPC_WEAK_FUNC(sub_82277E68);
PPC_FUNC_IMPL(__imp__sub_82277E68) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// addi r3,r3,60
	ctx.r3.s64 = ctx.r3.s64 + 60;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x822df4d8
	ctx.lr = 0x82277E9C;
	sub_822DF4D8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822dcf60
	ctx.lr = 0x82277EAC;
	sub_822DCF60(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f12,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x82277ec8
	if (cr6.gt) goto loc_82277EC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82277f3c
	goto loc_82277F3C;
loc_82277EC8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f10,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f13,6436(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6436);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 / ctx.f12.f64));
	// fmuls f8,f31,f13
	ctx.f8.f64 = double(float(f31.f64 * ctx.f13.f64));
	// lfs f0,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f31,f9,f11
	f31.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f30,f9,f10
	f30.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f1,f8,f0
	ctx.f1.f64 = double(float(ctx.f8.f64 * f0.f64));
	// bl 0x825a88e8
	ctx.lr = 0x82277F00;
	sub_825A88E8(ctx, base);
	// frsp f7,f1
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(ctx.f1.f64));
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-9112(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9112);
	f0.f64 = double(temp.f32);
	// lfs f13,14756(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 14756);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,14752(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 14752);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fdivs f5,f31,f7
	ctx.f5.f64 = double(float(f31.f64 / ctx.f7.f64));
	// fdivs f4,f30,f6
	ctx.f4.f64 = double(float(f30.f64 / ctx.f6.f64));
	// fmuls f3,f5,f13
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// stfs f3,0(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f2,f4,f12
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// stfs f2,4(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
loc_82277F3C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_82277F5C"))) PPC_WEAK_FUNC(sub_82277F5C);
PPC_FUNC_IMPL(__imp__sub_82277F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277F60"))) PPC_WEAK_FUNC(sub_82277F60);
PPC_FUNC_IMPL(__imp__sub_82277F60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82277F68;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82277F78;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x82277f8c
	if (!ctx.cr6.lt) goto loc_82277F8C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x82277F8C;
	sub_822B85A0(ctx, base);
loc_82277F8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82277F94;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82275970
	ctx.lr = 0x82277FA0;
	sub_82275970(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,316(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82277fc4
	if (!ctx.cr6.eq) goto loc_82277FC4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lhz r4,140(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 140);
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x82277FC0;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82277FC4;
	sub_822B8740(ctx, base);
loc_82277FC4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82277FCC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82277ff0
	if (ctx.cr6.gt) goto loc_82277FF0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,-22340
	ctx.r4.s64 = ctx.r11.s64 + -22340;
	// bl 0x822b86d8
	ctx.lr = 0x82277FF0;
	sub_822B86D8(ctx, base);
loc_82277FF0:
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r11,22080
	ctx.r29.s64 = ctx.r11.s64 + 22080;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r29,28
	ctx.r11.s64 = ctx.r29.s64 + 28;
loc_82278004:
	// lwz r9,-28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28);
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x82278060
	if (ctx.cr6.eq) goto loc_82278060;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8227804c
	if (ctx.cr6.eq) goto loc_8227804C;
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x82278054
	if (ctx.cr6.eq) goto loc_82278054;
	// lwz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8227805c
	if (ctx.cr6.eq) goto loc_8227805C;
	// addi r10,r10,112
	ctx.r10.s64 = ctx.r10.s64 + 112;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 + 112;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x82278004
	if (ctx.cr6.lt) goto loc_82278004;
	// b 0x82278060
	goto loc_82278060;
loc_8227804C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// b 0x82278060
	goto loc_82278060;
loc_82278054:
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// b 0x82278060
	goto loc_82278060;
loc_8227805C:
	// addi r31,r31,3
	ctx.r31.s64 = ctx.r31.s64 + 3;
loc_82278060:
	// lwz r3,316(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// lwz r11,2332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822780cc
	if (ctx.cr6.eq) goto loc_822780CC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r3,284
	ctx.r3.s64 = ctx.r3.s64 + 284;
	// bl 0x822df4d8
	ctx.lr = 0x82278080;
	sub_822DF4D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,156(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lfs f12,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f12.f64 = double(temp.f32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lfs f10,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f10.f64 = double(temp.f32);
	// addi r6,r1,168
	ctx.r6.s64 = ctx.r1.s64 + 168;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f0,-9168(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f8,120(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r3,316(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// bl 0x8213c6c0
	ctx.lr = 0x822780C8;
	sub_8213C6C0(ctx, base);
	// b 0x822780d4
	goto loc_822780D4;
loc_822780CC:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82229d08
	ctx.lr = 0x822780D4;
	sub_82229D08(ctx, base);
loc_822780D4:
	// lfs f12,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r31,32
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 32, ctx.xer);
	// lfs f11,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne cr6,0x82278134
	if (!ctx.cr6.eq) goto loc_82278134;
	// lfs f0,284(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// lfs f13,288(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f9,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f7,292(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82277e68
	ctx.lr = 0x82278128;
	sub_82277E68(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82278134:
	// mulli r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 * 28;
	// lfs f10,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r9,r29,4
	ctx.r9.s64 = ctx.r29.s64 + 4;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f9,284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 284);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fadds f0,f9,f8
	ctx.f0.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f6,288(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 288);
	ctx.f6.f64 = double(temp.f32);
	// fadds f13,f6,f7
	ctx.f13.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// lfs f5,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f0,f12
	ctx.f4.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f3,f13,f11
	ctx.f3.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f2,292(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 292);
	ctx.f2.f64 = double(temp.f32);
	// fadds f0,f2,f5
	ctx.f0.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fsubs f13,f0,f10
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82277e68
	ctx.lr = 0x82278190;
	sub_82277E68(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227819C"))) PPC_WEAK_FUNC(sub_8227819C);
PPC_FUNC_IMPL(__imp__sub_8227819C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822781A0"))) PPC_WEAK_FUNC(sub_822781A0);
PPC_FUNC_IMPL(__imp__sub_822781A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x822781B8;
	sub_822BC6D8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82277f60
	ctx.lr = 0x822781C4;
	sub_82277F60(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822781f0
	if (ctx.cr6.eq) goto loc_822781F0;
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f31,f31
	ctx.f13.f64 = double(float(ctx.f31.f64 * ctx.f31.f64));
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmadds f11,f0,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fcmpu cr6,f11,f13
	ctx.cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// blt cr6,0x822781f4
	if (ctx.cr6.lt) goto loc_822781F4;
loc_822781F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822781F4:
	// bl 0x822b7f58
	ctx.lr = 0x822781F8;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227820C"))) PPC_WEAK_FUNC(sub_8227820C);
PPC_FUNC_IMPL(__imp__sub_8227820C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278210"))) PPC_WEAK_FUNC(sub_82278210);
PPC_FUNC_IMPL(__imp__sub_82278210) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8227822C;
	sub_822BC6D8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82278238;
	sub_822BC6D8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x82277f60
	ctx.lr = 0x82278244;
	sub_82277F60(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82278274
	if (ctx.cr6.eq) goto loc_82278274;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f31
	ctx.cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82278274
	if (!ctx.cr6.lt) goto loc_82278274;
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f30
	ctx.cr6.compare(ctx.f13.f64, ctx.f30.f64);
	// blt cr6,0x82278278
	if (ctx.cr6.lt) goto loc_82278278;
loc_82278274:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82278278:
	// bl 0x822b7f58
	ctx.lr = 0x8227827C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278294"))) PPC_WEAK_FUNC(sub_82278294);
PPC_FUNC_IMPL(__imp__sub_82278294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278298"))) PPC_WEAK_FUNC(sub_82278298);
PPC_FUNC_IMPL(__imp__sub_82278298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822782B0;
	sub_82275970(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x822782BC;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lhz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r3,r10,-22316
	ctx.r3.s64 = ctx.r10.s64 + -22316;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822eba78
	ctx.lr = 0x822782E4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x822782F0;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_82278304"))) PPC_WEAK_FUNC(sub_82278304);
PPC_FUNC_IMPL(__imp__sub_82278304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278308"))) PPC_WEAK_FUNC(sub_82278308);
PPC_FUNC_IMPL(__imp__sub_82278308) {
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
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-22316
	ctx.r3.s64 = ctx.r11.s64 + -22316;
	// li r4,2047
	ctx.r4.s64 = 2047;
	// bl 0x822eba78
	ctx.lr = 0x82278328;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82278334;
	sub_822C1F50(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278344"))) PPC_WEAK_FUNC(sub_82278344);
PPC_FUNC_IMPL(__imp__sub_82278344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278348"))) PPC_WEAK_FUNC(sub_82278348);
PPC_FUNC_IMPL(__imp__sub_82278348) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82278390
	if (cr6.eq) goto loc_82278390;
	// lis r11,-32043
	r11.s64 = -2099970048;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,22080
	ctx.r8.s64 = r11.s64 + 22080;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_82278364:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r3
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82278388
	if (cr6.eq) goto loc_82278388;
	// addi r9,r9,28
	ctx.r9.s64 = ctx.r9.s64 + 28;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
	// cmplwi cr6,r9,896
	cr6.compare<uint32_t>(ctx.r9.u32, 896, ctx.xer);
	// blt cr6,0x82278364
	if (cr6.lt) goto loc_82278364;
	// b 0x82278390
	goto loc_82278390;
loc_82278388:
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, ctx.xer);
	// bne cr6,0x822783ac
	if (!cr6.eq) goto loc_822783AC;
loc_82278390:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f0,4(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
loc_822783AC:
	// mulli r11,r10,28
	r11.s64 = ctx.r10.s64 * 28;
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822783D8"))) PPC_WEAK_FUNC(sub_822783D8);
PPC_FUNC_IMPL(__imp__sub_822783D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82278424
	if (cr6.eq) goto loc_82278424;
	// lis r11,-32043
	r11.s64 = -2099970048;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,22080
	ctx.r8.s64 = r11.s64 + 22080;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_822783F4:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r3
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8227841c
	if (cr6.eq) goto loc_8227841C;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
	// cmplwi cr6,r10,896
	cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x822783f4
	if (cr6.lt) goto loc_822783F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227841C:
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, ctx.xer);
	// bne cr6,0x8227842c
	if (!cr6.eq) goto loc_8227842C;
loc_82278424:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227842C:
	// mulli r11,r9,28
	r11.s64 = ctx.r9.s64 * 28;
	// addi r10,r8,24
	ctx.r10.s64 = ctx.r8.s64 + 24;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// clrlwi r3,r9,31
	ctx.r3.u64 = ctx.r9.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278440"))) PPC_WEAK_FUNC(sub_82278440);
PPC_FUNC_IMPL(__imp__sub_82278440) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82278448;
	__savegprlr_29(ctx, base);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82278450;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x82278464
	if (!ctx.cr6.lt) goto loc_82278464;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x82278464;
	sub_822B85A0(ctx, base);
loc_82278464:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8227846C;
	sub_82275970(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r29,r11,22080
	ctx.r29.s64 = ctx.r11.s64 + 22080;
	// bne cr6,0x82278484
	if (!ctx.cr6.eq) goto loc_82278484;
	// li r30,32
	ctx.r30.s64 = 32;
	// b 0x822784c4
	goto loc_822784C4;
loc_82278484:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82278490:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r3
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822784b8
	if (ctx.cr6.eq) goto loc_822784B8;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x82278490
	if (ctx.cr6.lt) goto loc_82278490;
	// li r30,32
	ctx.r30.s64 = 32;
	// b 0x822784c4
	goto loc_822784C4;
loc_822784B8:
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,32
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 32, ctx.xer);
	// bne cr6,0x822784d8
	if (!ctx.cr6.eq) goto loc_822784D8;
loc_822784C4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lhz r4,140(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// addi r3,r11,-22424
	ctx.r3.s64 = ctx.r11.s64 + -22424;
	// bl 0x822eba78
	ctx.lr = 0x822784D4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822784D8;
	sub_822B85A0(ctx, base);
loc_822784D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x822784E0;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,322(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 322);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8227850c
	if (!ctx.cr6.eq) goto loc_8227850C;
	// mulli r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 * 28;
	// addi r11,r29,24
	ctx.r11.s64 = ctx.r29.s64 + 24;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ori r8,r9,1
	ctx.r8.u64 = ctx.r9.u64 | 1;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// b 0x8227853c
	goto loc_8227853C;
loc_8227850C:
	// lhz r11,86(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 86);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82278530
	if (!ctx.cr6.eq) goto loc_82278530;
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// addi r10,r29,24
	ctx.r10.s64 = ctx.r29.s64 + 24;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r8,r9,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stwx r8,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u32);
	// b 0x8227853c
	goto loc_8227853C;
loc_82278530:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22296
	ctx.r3.s64 = ctx.r11.s64 + -22296;
	// bl 0x822b85a0
	ctx.lr = 0x8227853C;
	sub_822B85A0(ctx, base);
loc_8227853C:
	// addi r31,r30,27
	ctx.r31.s64 = ctx.r30.s64 + 27;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822c2f30
	ctx.lr = 0x82278550;
	sub_822C2F30(ctx, base);
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// addi r10,r29,24
	ctx.r10.s64 = ctx.r29.s64 + 24;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r3,r9,14488
	ctx.r3.s64 = ctx.r9.s64 + 14488;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x822eba78
	ctx.lr = 0x82278568;
	sub_822EBA78(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r8,-23852
	ctx.r4.s64 = ctx.r8.s64 + -23852;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec090
	ctx.lr = 0x8227857C;
	sub_822EC090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82278588;
	sub_822C3828(ctx, base);
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278590"))) PPC_WEAK_FUNC(sub_82278590);
PPC_FUNC_IMPL(__imp__sub_82278590) {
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
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x822785A8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x822785bc
	if (!ctx.cr6.lt) goto loc_822785BC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22396
	ctx.r3.s64 = ctx.r11.s64 + -22396;
	// bl 0x822b85a0
	ctx.lr = 0x822785BC;
	sub_822B85A0(ctx, base);
loc_822785BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822785C4;
	sub_82275970(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r31,r11,22080
	ctx.r31.s64 = ctx.r11.s64 + 22080;
	// bne cr6,0x822785dc
	if (!ctx.cr6.eq) goto loc_822785DC;
	// li r30,32
	ctx.r30.s64 = 32;
	// b 0x8227861c
	goto loc_8227861C;
loc_822785DC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822785E8:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r3
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82278610
	if (ctx.cr6.eq) goto loc_82278610;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// cmplwi cr6,r10,896
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 896, ctx.xer);
	// blt cr6,0x822785e8
	if (ctx.cr6.lt) goto loc_822785E8;
	// li r30,32
	ctx.r30.s64 = 32;
	// b 0x8227861c
	goto loc_8227861C;
loc_82278610:
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,32
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 32, ctx.xer);
	// bne cr6,0x82278630
	if (!ctx.cr6.eq) goto loc_82278630;
loc_8227861C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lhz r4,140(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// addi r3,r11,-22424
	ctx.r3.s64 = ctx.r11.s64 + -22424;
	// bl 0x822eba78
	ctx.lr = 0x8227862C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82278630;
	sub_822B85A0(ctx, base);
loc_82278630:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82278638;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227865c
	if (ctx.cr6.eq) goto loc_8227865C;
	// mulli r10,r30,28
	ctx.r10.s64 = ctx.r30.s64 * 28;
	// addi r11,r31,24
	ctx.r11.s64 = ctx.r31.s64 + 24;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// ori r8,r9,2
	ctx.r8.u64 = ctx.r9.u64 | 2;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// b 0x82278674
	goto loc_82278674;
loc_8227865C:
	// mulli r11,r30,28
	ctx.r11.s64 = ctx.r30.s64 * 28;
	// addi r10,r31,24
	ctx.r10.s64 = ctx.r31.s64 + 24;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r8,r9,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stwx r8,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82278674:
	// addi r30,r30,27
	ctx.r30.s64 = ctx.r30.s64 + 27;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822c2f30
	ctx.lr = 0x82278688;
	sub_822C2F30(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x82278698;
	sub_822EBA78(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-23852
	ctx.r4.s64 = ctx.r10.s64 + -23852;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec090
	ctx.lr = 0x822786AC;
	sub_822EC090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c3828
	ctx.lr = 0x822786B8;
	sub_822C3828(ctx, base);
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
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

__attribute__((alias("__imp__sub_822786D0"))) PPC_WEAK_FUNC(sub_822786D0);
PPC_FUNC_IMPL(__imp__sub_822786D0) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822b7f18
	ctx.lr = 0x822786F4;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82278770
	if (ctx.cr6.eq) goto loc_82278770;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,9204(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 9204);
	// cmpwi cr6,r11,256
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 256, ctx.xer);
	// bne cr6,0x82278734
	if (!ctx.cr6.eq) goto loc_82278734;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822758e0
	ctx.lr = 0x82278718;
	sub_822758E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,330(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 330);
	// bl 0x82275a88
	ctx.lr = 0x82278730;
	sub_82275A88(ctx, base);
	// b 0x82278770
	goto loc_82278770;
loc_82278734:
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r10,3060
	ctx.r8.s64 = ctx.r10.s64 + 3060;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,9204(r10)
	PPC_STORE_U32(ctx.r10.u32 + 9204, ctx.r11.u32);
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lhz r7,140(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// sthx r7,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r7.u16);
	// lhz r6,140(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// lwz r5,128(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// stw r5,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// lwz r4,128(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 128);
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
loc_82278770:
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

__attribute__((alias("__imp__sub_82278788"))) PPC_WEAK_FUNC(sub_82278788);
PPC_FUNC_IMPL(__imp__sub_82278788) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f18
	ctx.lr = 0x822787A4;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822787c4
	if (ctx.cr6.eq) goto loc_822787C4;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,332(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 332);
	// bl 0x82275a88
	ctx.lr = 0x822787C4;
	sub_82275A88(ctx, base);
loc_822787C4:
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

__attribute__((alias("__imp__sub_822787D8"))) PPC_WEAK_FUNC(sub_822787D8);
PPC_FUNC_IMPL(__imp__sub_822787D8) {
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
	// bl 0x822c1fa8
	ctx.lr = 0x822787F0;
	sub_822C1FA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82278850
	if (!ctx.cr6.eq) goto loc_82278850;
	// lfs f3,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f2,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r11,-22240
	ctx.r4.s64 = ctx.r11.s64 + -22240;
	// stfd f3,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a378
	ctx.lr = 0x82278830;
	sub_8229A378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82278838;
	sub_8227C8F0(ctx, base);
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
loc_82278850:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lis r10,16476
	ctx.r10.s64 = 1079771136;
	// lbz r9,344(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// li r8,1
	ctx.r8.s64 = 1;
	// ori r7,r10,8
	ctx.r7.u64 = ctx.r10.u64 | 8;
	// li r6,21
	ctx.r6.s64 = 21;
	// stb r8,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r8.u8);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r7,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r7.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r6,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r6.u8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bne cr6,0x8227888c
	if (!ctx.cr6.eq) goto loc_8227888C;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_8227888C:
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

__attribute__((alias("__imp__sub_822788A4"))) PPC_WEAK_FUNC(sub_822788A4);
PPC_FUNC_IMPL(__imp__sub_822788A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822788A8"))) PPC_WEAK_FUNC(sub_822788A8);
PPC_FUNC_IMPL(__imp__sub_822788A8) {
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
	// lis r11,-32048
	r11.s64 = -2100297728;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lbz r9,76(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 76);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82278918
	if (cr6.eq) goto loc_82278918;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r4,r11,14192
	ctx.r4.s64 = r11.s64 + 14192;
	// addi r3,r10,-22172
	ctx.r3.s64 = ctx.r10.s64 + -22172;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274e10
	ctx.lr = 0x822788F0;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82278918
	if (cr6.eq) goto loc_82278918;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82278918
	if (cr6.gt) goto loc_82278918;
	// lwz r11,356(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 356);
	// or r10,r30,r11
	ctx.r10.u64 = r30.u64 | r11.u64;
	// stw r10,356(r31)
	PPC_STORE_U32(r31.u32 + 356, ctx.r10.u32);
loc_82278918:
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

__attribute__((alias("__imp__sub_82278930"))) PPC_WEAK_FUNC(sub_82278930);
PPC_FUNC_IMPL(__imp__sub_82278930) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,356(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r9,r11,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// stw r10,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r10.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82278950
	if (!cr6.eq) goto loc_82278950;
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// stw r10,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r10.u32);
loc_82278950:
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82278968
	if (cr6.eq) goto loc_82278968;
	// lwz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// oris r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 262144;
	// stw r9,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r9.u32);
loc_82278968:
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82278980
	if (cr6.eq) goto loc_82278980;
	// lwz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// oris r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 524288;
	// stw r9,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r9.u32);
loc_82278980:
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82278998
	if (cr6.eq) goto loc_82278998;
	// lwz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// oris r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 1048576;
	// stw r9,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r9.u32);
loc_82278998:
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,256(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// ori r10,r11,8
	ctx.r10.u64 = r11.u64 | 8;
	// stw r10,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822789B4"))) PPC_WEAK_FUNC(sub_822789B4);
PPC_FUNC_IMPL(__imp__sub_822789B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822789B8"))) PPC_WEAK_FUNC(sub_822789B8);
PPC_FUNC_IMPL(__imp__sub_822789B8) {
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
	// bl 0x822786d0
	ctx.lr = 0x822789D0;
	sub_822786D0(ctx, base);
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822789e8
	if (ctx.cr6.eq) goto loc_822789E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b308
	ctx.lr = 0x822789E8;
	sub_8227B308(ctx, base);
loc_822789E8:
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

__attribute__((alias("__imp__sub_822789FC"))) PPC_WEAK_FUNC(sub_822789FC);
PPC_FUNC_IMPL(__imp__sub_822789FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278A00"))) PPC_WEAK_FUNC(sub_82278A00);
PPC_FUNC_IMPL(__imp__sub_82278A00) {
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
	// li r11,4
	ctx.r11.s64 = 4;
	// li r4,64
	ctx.r4.s64 = 64;
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
	// bl 0x822788a8
	ctx.lr = 0x82278A24;
	sub_822788A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822787d8
	ctx.lr = 0x82278A2C;
	sub_822787D8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82278a44
	if (ctx.cr6.eq) goto loc_82278A44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82278930
	ctx.lr = 0x82278A40;
	sub_82278930(ctx, base);
	// bl 0x822c5498
	ctx.lr = 0x82278A44;
	sub_822C5498(ctx, base);
loc_82278A44:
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

__attribute__((alias("__imp__sub_82278A58"))) PPC_WEAK_FUNC(sub_82278A58);
PPC_FUNC_IMPL(__imp__sub_82278A58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82278A60;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822787d8
	ctx.lr = 0x82278A6C;
	sub_822787D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82278bd4
	if (ctx.cr6.eq) goto loc_82278BD4;
	// lis r11,-31714
	ctx.r11.s64 = -2078408704;
	// addi r10,r11,19720
	ctx.r10.s64 = ctx.r11.s64 + 19720;
	// lwz r11,19720(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19720);
	// cmplwi cr6,r11,32
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 32, ctx.xer);
	// bge cr6,0x82278bd4
	if (!ctx.cr6.lt) goto loc_82278BD4;
	// lwz r7,356(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// addi r9,r10,8
	ctx.r9.s64 = ctx.r10.s64 + 8;
	// addi r8,r10,20
	ctx.r8.s64 = ctx.r10.s64 + 20;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stwx r7,r11,r6
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, ctx.r7.u32);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,232(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// addi r5,r10,24
	ctx.r5.s64 = ctx.r10.s64 + 24;
	// lfs f11,236(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	ctx.f11.f64 = double(temp.f32);
	// addi r6,r10,16
	ctx.r6.s64 = ctx.r10.s64 + 16;
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f9,4(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// addi r4,r10,28
	ctx.r4.s64 = ctx.r10.s64 + 28;
	// lfs f8,240(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	ctx.f8.f64 = double(temp.f32);
	// lis r30,-32256
	ctx.r30.s64 = -2113929216;
	// lfs f7,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// stfs f6,8(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// addi r7,r10,12
	ctx.r7.s64 = ctx.r10.s64 + 12;
	// lfs f5,244(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	ctx.f5.f64 = double(temp.f32);
	// lis r29,-32251
	ctx.r29.s64 = -2113601536;
	// lfs f4,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,0(r8)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// fmr f7,f3
	ctx.f7.f64 = ctx.f3.f64;
	// lfs f2,248(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	ctx.f2.f64 = double(temp.f32);
	// addi r28,r10,32
	ctx.r28.s64 = ctx.r10.s64 + 32;
	// lfs f1,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f2,f1
	ctx.f0.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,4(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// addi r27,r10,36
	ctx.r27.s64 = ctx.r10.s64 + 36;
	// lfs f13,252(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// addi r26,r10,40
	ctx.r26.s64 = ctx.r10.s64 + 40;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// stfs f11,8(r8)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// addi r25,r10,44
	ctx.r25.s64 = ctx.r10.s64 + 44;
	// lfsx f5,r11,r5
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	ctx.f5.f64 = double(temp.f32);
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// lfsx f9,r11,r6
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r11,r4
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f0,2416(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f10,r11,r7
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f10.f64 = double(temp.f32);
	// fadds f3,f10,f0
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f0.f64));
	// fsubs f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f0.f64));
	// lfs f13,8824(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f2,f8,f0
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f0.f64));
	// stfsx f4,r11,r5
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, temp.u32);
	// fadds f1,f9,f0
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f0.f64));
	// stfsx f3,r11,r7
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// fsubs f12,f7,f0
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f0.f64));
	// stfsx f1,r11,r6
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r6.u32, temp.u32);
	// fadds f11,f6,f0
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f0.f64));
	// stfsx f2,r11,r4
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r4.u32, temp.u32);
	// stfs f12,0(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// stfs f11,0(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fadds f10,f4,f3
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// fadds f9,f2,f1
	ctx.f9.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fadds f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fmuls f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// stfsx f7,r11,r27
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r27.u32, temp.u32);
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// stfsx f6,r11,r26
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r26.u32, temp.u32);
	// fmuls f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfsx f5,r11,r28
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r28.u32, temp.u32);
	// fsubs f4,f4,f7
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f7.f64));
	// fsubs f3,f2,f6
	ctx.f3.f64 = double(float(ctx.f2.f64 - ctx.f6.f64));
	// fsubs f2,f12,f5
	ctx.f2.f64 = double(float(ctx.f12.f64 - ctx.f5.f64));
	// fmuls f1,f4,f4
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fmadds f0,f3,f3,f1
	ctx.f0.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f1.f64));
	// fmadds f13,f2,f2,f0
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f2.f64 + ctx.f0.f64));
	// stfsx f13,r11,r25
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r25.u32, temp.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_82278BD4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278BDC"))) PPC_WEAK_FUNC(sub_82278BDC);
PPC_FUNC_IMPL(__imp__sub_82278BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278BE0"))) PPC_WEAK_FUNC(sub_82278BE0);
PPC_FUNC_IMPL(__imp__sub_82278BE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82278BE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lbz r9,76(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 76);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82278cd8
	if (ctx.cr6.eq) goto loc_82278CD8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// addi r3,r10,-21920
	ctx.r3.s64 = ctx.r10.s64 + -21920;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274e10
	ctx.lr = 0x82278C20;
	sub_82274E10(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r29,r11,-21960
	ctx.r29.s64 = ctx.r11.s64 + -21960;
	// bne cr6,0x82278c74
	if (!ctx.cr6.eq) goto loc_82278C74;
	// lfs f3,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f2,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r11,-22016
	ctx.r3.s64 = ctx.r11.s64 + -22016;
	// stfd f3,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82278C60;
	sub_822EBA78(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,211
	ctx.r4.s64 = 211;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8229a700
	ctx.lr = 0x82278C74;
	sub_8229A700(ctx, base);
loc_82278C74:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,-22024
	ctx.r3.s64 = ctx.r11.s64 + -22024;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// bl 0x82274e10
	ctx.lr = 0x82278C88;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82278d08
	if (!ctx.cr6.eq) goto loc_82278D08;
	// lfs f2,288(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f2.f64 = double(temp.f32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f3,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f3,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lfs f1,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r11,-22080
	ctx.r3.s64 = ctx.r11.s64 + -22080;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82278CC0;
	sub_822EBA78(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,213
	ctx.r4.s64 = 213;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8229a700
	ctx.lr = 0x82278CD4;
	sub_8229A700(ctx, base);
	// b 0x82278d08
	goto loc_82278D08;
loc_82278CD8:
	// bl 0x822b7f48
	ctx.lr = 0x82278CDC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// bge cr6,0x82278cf0
	if (!ctx.cr6.lt) goto loc_82278CF0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-22160
	ctx.r3.s64 = ctx.r11.s64 + -22160;
	// bl 0x822b85a0
	ctx.lr = 0x82278CF0;
	sub_822B85A0(ctx, base);
loc_82278CF0:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x82278CF8;
	sub_822BC6D8(ctx, base);
	// stfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x82278D04;
	sub_822BC6D8(ctx, base);
	// stfs f1,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_82278D08:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// li r10,4
	ctx.r10.s64 = 4;
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// li r9,17
	ctx.r9.s64 = 17;
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// li r8,21
	ctx.r8.s64 = 21;
	// stfs f0,248(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stb r9,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r9.u8);
	// stfs f13,232(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stb r8,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r8.u8);
	// stfs f13,236(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// li r4,64
	ctx.r4.s64 = 64;
	// stfs f0,240(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f12,252(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// bl 0x822788a8
	ctx.lr = 0x82278D58;
	sub_822788A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82278930
	ctx.lr = 0x82278D60;
	sub_82278930(ctx, base);
	// bl 0x822c5498
	ctx.lr = 0x82278D64;
	sub_822C5498(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278D6C"))) PPC_WEAK_FUNC(sub_82278D6C);
PPC_FUNC_IMPL(__imp__sub_82278D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278D70"))) PPC_WEAK_FUNC(sub_82278D70);
PPC_FUNC_IMPL(__imp__sub_82278D70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// addi r3,r10,-21920
	ctx.r3.s64 = ctx.r10.s64 + -21920;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274e10
	ctx.lr = 0x82278D9C;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82278dec
	if (!ctx.cr6.eq) goto loc_82278DEC;
	// lfs f3,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f2,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r11,-22016
	ctx.r3.s64 = ctx.r11.s64 + -22016;
	// stfd f3,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82278DD4;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21960
	ctx.r3.s64 = ctx.r10.s64 + -21960;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// bl 0x8229a700
	ctx.lr = 0x82278DEC;
	sub_8229A700(ctx, base);
loc_82278DEC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,33
	ctx.r7.s64 = 33;
	// lfs f0,-8384(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8384);
	ctx.f0.f64 = double(temp.f32);
	// li r6,21
	ctx.r6.s64 = 21;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f12,20324(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20324);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,252(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stb r8,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r8.u8);
	// lfs f13,-21912(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -21912);
	ctx.f13.f64 = double(temp.f32);
	// stb r7,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r7.u8);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stb r6,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r6.u8);
	// stfs f13,240(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// li r4,64
	ctx.r4.s64 = 64;
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,248(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// fneg f12,f0
	ctx.f12.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f12,232(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f12,236(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// bl 0x822788a8
	ctx.lr = 0x82278E50;
	sub_822788A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82278930
	ctx.lr = 0x82278E58;
	sub_82278930(ctx, base);
	// bl 0x822c5498
	ctx.lr = 0x82278E5C;
	sub_822C5498(ctx, base);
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

__attribute__((alias("__imp__sub_82278E70"))) PPC_WEAK_FUNC(sub_82278E70);
PPC_FUNC_IMPL(__imp__sub_82278E70) {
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
	// lhz r4,220(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 220);
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x82280cc8
	ctx.lr = 0x82278E98;
	sub_82280CC8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822786d0
	ctx.lr = 0x82278EA4;
	sub_822786D0(ctx, base);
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

__attribute__((alias("__imp__sub_82278EBC"))) PPC_WEAK_FUNC(sub_82278EBC);
PPC_FUNC_IMPL(__imp__sub_82278EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278EC0"))) PPC_WEAK_FUNC(sub_82278EC0);
PPC_FUNC_IMPL(__imp__sub_82278EC0) {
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
	// li r10,5
	ctx.r10.s64 = 5;
	// lhz r11,220(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 220);
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82278f04
	if (!ctx.cr6.eq) goto loc_82278F04;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-21908
	ctx.r6.s64 = ctx.r11.s64 + -21908;
	// addi r3,r10,-21960
	ctx.r3.s64 = ctx.r10.s64 + -21960;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,309
	ctx.r4.s64 = 309;
	// bl 0x8229a700
	ctx.lr = 0x82278F04;
	sub_8229A700(ctx, base);
loc_82278F04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822787d8
	ctx.lr = 0x82278F0C;
	sub_822787D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82278f24
	if (ctx.cr6.eq) goto loc_82278F24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82278930
	ctx.lr = 0x82278F20;
	sub_82278930(ctx, base);
	// bl 0x822c5498
	ctx.lr = 0x82278F24;
	sub_822C5498(ctx, base);
loc_82278F24:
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

__attribute__((alias("__imp__sub_82278F38"))) PPC_WEAK_FUNC(sub_82278F38);
PPC_FUNC_IMPL(__imp__sub_82278F38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82278F40;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,341(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 341);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227901c
	if (ctx.cr6.eq) goto loc_8227901C;
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82278f74
	if (ctx.cr6.eq) goto loc_82278F74;
	// lwz r11,320(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227901c
	if (!ctx.cr6.eq) goto loc_8227901C;
loc_82278F74:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r10,416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x8227901c
	if (ctx.cr6.gt) goto loc_8227901C;
	// lwz r11,360(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 360);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// oris r10,r11,64
	ctx.r10.u64 = ctx.r11.u64 | 4194304;
	// stw r10,360(r29)
	PPC_STORE_U32(ctx.r29.u32 + 360, ctx.r10.u32);
	// bl 0x822786d0
	ctx.lr = 0x82278FA4;
	sub_822786D0(ctx, base);
	// lwz r9,356(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// rlwinm r8,r9,0,27,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82278fc0
	if (ctx.cr6.eq) goto loc_82278FC0;
	// addi r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 + 1000;
	// b 0x82278fc4
	goto loc_82278FC4;
loc_82278FC0:
	// addi r11,r11,50
	ctx.r11.s64 = ctx.r11.s64 + 50;
loc_82278FC4:
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,392(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82232ef8
	ctx.lr = 0x82279004;
	sub_82232EF8(ctx, base);
	// lwz r4,356(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// rlwinm r3,r4,0,26,26
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227901c
	if (ctx.cr6.eq) goto loc_8227901C;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
loc_8227901C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279024"))) PPC_WEAK_FUNC(sub_82279024);
PPC_FUNC_IMPL(__imp__sub_82279024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279028"))) PPC_WEAK_FUNC(sub_82279028);
PPC_FUNC_IMPL(__imp__sub_82279028) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,345(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 345);
	// addi r11,r11,-7
	r11.s64 = r11.s64 + -7;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	r11.u64 = ctx.r9.u64 ^ 1;
	// addi r8,r11,6
	ctx.r8.s64 = r11.s64 + 6;
	// stb r8,345(r3)
	PPC_STORE_U8(ctx.r3.u32 + 345, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279048"))) PPC_WEAK_FUNC(sub_82279048);
PPC_FUNC_IMPL(__imp__sub_82279048) {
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
	// bl 0x822787d8
	ctx.lr = 0x82279060;
	sub_822787D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822790a8
	if (ctx.cr6.eq) goto loc_822790A8;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279080
	if (!ctx.cr6.eq) goto loc_82279080;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82279080:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// lis r10,16476
	ctx.r10.s64 = 1079771136;
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// ori r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 8;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stw r9,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r9.u32);
	// li r11,7
	ctx.r11.s64 = 7;
	// beq cr6,0x822790a4
	if (ctx.cr6.eq) goto loc_822790A4;
	// li r11,6
	ctx.r11.s64 = 6;
loc_822790A4:
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
loc_822790A8:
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

__attribute__((alias("__imp__sub_822790BC"))) PPC_WEAK_FUNC(sub_822790BC);
PPC_FUNC_IMPL(__imp__sub_822790BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822790C0"))) PPC_WEAK_FUNC(sub_822790C0);
PPC_FUNC_IMPL(__imp__sub_822790C0) {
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
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// ori r9,r11,64
	ctx.r9.u64 = ctx.r11.u64 | 64;
	// stw r9,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r9.u32);
	// bl 0x822787d8
	ctx.lr = 0x822790EC;
	sub_822787D8(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82279104
	if (ctx.cr6.eq) goto loc_82279104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82278930
	ctx.lr = 0x82279100;
	sub_82278930(ctx, base);
	// bl 0x822c5498
	ctx.lr = 0x82279104;
	sub_822C5498(ctx, base);
loc_82279104:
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

__attribute__((alias("__imp__sub_82279118"))) PPC_WEAK_FUNC(sub_82279118);
PPC_FUNC_IMPL(__imp__sub_82279118) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,356(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82279138
	if (cr6.eq) goto loc_82279138;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// bne cr6,0x82279138
	if (!cr6.eq) goto loc_82279138;
loc_82279130:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82279138:
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8227914c
	if (cr6.eq) goto loc_8227914C;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, ctx.xer);
	// beq cr6,0x82279130
	if (cr6.eq) goto loc_82279130;
loc_8227914C:
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82279168
	if (cr6.eq) goto loc_82279168;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, ctx.xer);
	// blt cr6,0x82279168
	if (cr6.lt) goto loc_82279168;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, ctx.xer);
	// ble cr6,0x82279130
	if (!cr6.gt) goto loc_82279130;
loc_82279168:
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8227917c
	if (cr6.eq) goto loc_8227917C;
	// cmpwi cr6,r4,20
	cr6.compare<int32_t>(ctx.r4.s32, 20, ctx.xer);
	// beq cr6,0x82279130
	if (cr6.eq) goto loc_82279130;
loc_8227917C:
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82279198
	if (cr6.eq) goto loc_82279198;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, ctx.xer);
	// beq cr6,0x82279130
	if (cr6.eq) goto loc_82279130;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, ctx.xer);
	// beq cr6,0x82279130
	if (cr6.eq) goto loc_82279130;
loc_82279198:
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822791ac
	if (cr6.eq) goto loc_822791AC;
	// cmpwi cr6,r4,7
	cr6.compare<int32_t>(ctx.r4.s32, 7, ctx.xer);
	// beq cr6,0x82279130
	if (cr6.eq) goto loc_82279130;
loc_822791AC:
	// rlwinm r11,r11,0,23,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822791d0
	if (cr6.eq) goto loc_822791D0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82279130
	if (cr6.eq) goto loc_82279130;
	// cmpwi cr6,r4,14
	cr6.compare<int32_t>(ctx.r4.s32, 14, ctx.xer);
	// ble cr6,0x822791d0
	if (!cr6.gt) goto loc_822791D0;
	// cmpwi cr6,r4,19
	cr6.compare<int32_t>(ctx.r4.s32, 19, ctx.xer);
	// ble cr6,0x82279130
	if (!cr6.gt) goto loc_82279130;
loc_822791D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822791D8"))) PPC_WEAK_FUNC(sub_822791D8);
PPC_FUNC_IMPL(__imp__sub_822791D8) {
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
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82279204
	if (!ctx.cr6.gt) goto loc_82279204;
	// cmpw cr6,r5,r11
	ctx.cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227926c
	if (ctx.cr6.lt) goto loc_8227926C;
loc_82279204:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82279118
	ctx.lr = 0x82279210;
	sub_82279118(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227926c
	if (ctx.cr6.eq) goto loc_8227926C;
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82279238
	if (ctx.cr6.eq) goto loc_82279238;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// subfic r8,r10,32000
	ctx.xer.ca = ctx.r10.u32 <= 32000;
	ctx.r8.s64 = 32000 - ctx.r10.s64;
	// cmpw cr6,r8,r11
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227926c
	if (ctx.cr6.lt) goto loc_8227926C;
loc_82279238:
	// cmpwi cr6,r6,-1
	ctx.cr6.compare<int32_t>(ctx.r6.s32, -1, ctx.xer);
	// beq cr6,0x8227924c
	if (ctx.cr6.eq) goto loc_8227924C;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822786d0
	ctx.lr = 0x8227924C;
	sub_822786D0(ctx, base);
loc_8227924C:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r10,32000
	ctx.r10.s64 = 32000;
	// rlwinm r9,r11,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// stw r10,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8227926c
	if (ctx.cr6.eq) goto loc_8227926C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b308
	ctx.lr = 0x8227926C;
	sub_8227B308(ctx, base);
loc_8227926C:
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

__attribute__((alias("__imp__sub_82279280"))) PPC_WEAK_FUNC(sub_82279280);
PPC_FUNC_IMPL(__imp__sub_82279280) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8227929c
	if (!ctx.cr6.gt) goto loc_8227929C;
	// lwz r10,412(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bltlr cr6
	if (ctx.cr6.lt) return;
loc_8227929C:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822792b8
	if (ctx.cr6.eq) goto loc_822792B8;
	// lwz r10,380(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// subfic r9,r10,32000
	ctx.xer.ca = ctx.r10.u32 <= 32000;
	ctx.r9.s64 = 32000 - ctx.r10.s64;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bltlr cr6
	if (ctx.cr6.lt) return;
loc_822792B8:
	// lwz r11,356(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// li r10,32000
	ctx.r10.s64 = 32000;
	// rlwinm r9,r11,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// stw r10,380(r3)
	PPC_STORE_U32(ctx.r3.u32 + 380, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x8227b308
	sub_8227B308(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822792D4"))) PPC_WEAK_FUNC(sub_822792D4);
PPC_FUNC_IMPL(__imp__sub_822792D4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822792D8"))) PPC_WEAK_FUNC(sub_822792D8);
PPC_FUNC_IMPL(__imp__sub_822792D8) {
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
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822791d8
	ctx.lr = 0x822792F4;
	sub_822791D8(ctx, base);
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279308
	if (!ctx.cr6.eq) goto loc_82279308;
	// li r11,32000
	ctx.r11.s64 = 32000;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
loc_82279308:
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

__attribute__((alias("__imp__sub_8227931C"))) PPC_WEAK_FUNC(sub_8227931C);
PPC_FUNC_IMPL(__imp__sub_8227931C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279320"))) PPC_WEAK_FUNC(sub_82279320);
PPC_FUNC_IMPL(__imp__sub_82279320) {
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
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822791d8
	ctx.lr = 0x82279344;
	sub_822791D8(ctx, base);
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279358
	if (!ctx.cr6.eq) goto loc_82279358;
	// li r11,32000
	ctx.r11.s64 = 32000;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
loc_82279358:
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

__attribute__((alias("__imp__sub_8227936C"))) PPC_WEAK_FUNC(sub_8227936C);
PPC_FUNC_IMPL(__imp__sub_8227936C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279370"))) PPC_WEAK_FUNC(sub_82279370);
PPC_FUNC_IMPL(__imp__sub_82279370) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r30,r11,-11812
	ctx.r30.s64 = ctx.r11.s64 + -11812;
	// addi r5,r31,412
	ctx.r5.s64 = ctx.r31.s64 + 412;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r10,-21836
	ctx.r3.s64 = ctx.r10.s64 + -21836;
	// bl 0x82274e78
	ctx.lr = 0x822793A4;
	sub_82274E78(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r5,r31,408
	ctx.r5.s64 = ctx.r31.s64 + 408;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r9,-21848
	ctx.r3.s64 = ctx.r9.s64 + -21848;
	// bl 0x82274e78
	ctx.lr = 0x822793B8;
	sub_82274E78(ctx, base);
	// li r8,32000
	ctx.r8.s64 = 32000;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,8
	ctx.r6.s64 = 8;
	// stw r8,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r8.u32);
	// stb r7,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r7.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r6,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r6.u8);
	// li r4,512
	ctx.r4.s64 = 512;
	// bl 0x822788a8
	ctx.lr = 0x822793DC;
	sub_822788A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822787d8
	ctx.lr = 0x822793E4;
	sub_822787D8(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822793f8
	if (ctx.cr6.eq) goto loc_822793F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x822793F8;
	sub_822C5498(ctx, base);
loc_822793F8:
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

__attribute__((alias("__imp__sub_82279410"))) PPC_WEAK_FUNC(sub_82279410);
PPC_FUNC_IMPL(__imp__sub_82279410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x82279418;
	__savegprlr_18(ctx, base);
	// stfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8544(r1)
	ea = -8544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dde10
	ctx.lr = 0x82279474;
	sub_822DDE10(ctx, base);
	// lfs f11,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f9,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// lfs f4,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f4.f64));
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822794AC;
	sub_822DB948(ctx, base);
	// lis r7,64
	ctx.r7.s64 = 4194304;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82297630
	ctx.lr = 0x822794C4;
	sub_82297630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8227967c
	if (!ctx.cr6.gt) goto loc_8227967C;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f30,-9168(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// lfs f31,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// addi r20,r1,208
	ctx.r20.s64 = ctx.r1.s64 + 208;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// li r18,32000
	ctx.r18.s64 = 32000;
	// addi r27,r11,-29224
	ctx.r27.s64 = ctx.r11.s64 + -29224;
	// addi r21,r10,-29340
	ctx.r21.s64 = ctx.r10.s64 + -29340;
	// addi r23,r9,2404
	ctx.r23.s64 = ctx.r9.s64 + 2404;
	// addi r28,r8,-4856
	ctx.r28.s64 = ctx.r8.s64 + -4856;
	// addi r22,r7,-13224
	ctx.r22.s64 = ctx.r7.s64 + -13224;
loc_82279510:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// lhz r9,338(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 338);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r31,r11,r22
	ctx.r31.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lhz r8,346(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r8,r9
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82279670
	if (!ctx.cr6.eq) goto loc_82279670;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// lhz r7,140(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r8,-1
	ctx.r8.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c6a00
	ctx.lr = 0x82279548;
	sub_822C6A00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82279670
	if (ctx.cr6.eq) goto loc_82279670;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// lhz r6,140(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822c6ba8
	ctx.lr = 0x8227956C;
	sub_822C6BA8(ctx, base);
	// lbz r10,201(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 201);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822795e0
	if (!ctx.cr6.eq) goto loc_822795E0;
	// lfs f0,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822795e0
	if (!ctx.cr6.lt) goto loc_822795E0;
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fmadds f4,f8,f0,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f3,f6,f0,f12
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f3,132(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f2,f5,f0,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f2,136(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x822795C8;
	sub_822B83D8(ctx, base);
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x822795D8;
	sub_822B8350(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// b 0x82279620
	goto loc_82279620;
loc_822795E0:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f30
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// fmuls f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f30.f64));
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f9,152(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x8227960C;
	sub_822B83D8(ctx, base);
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x8227961C;
	sub_822B8350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
loc_82279620:
	// bl 0x822b83d8
	ctx.lr = 0x82279624;
	sub_822B83D8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x8227962C;
	sub_822B83D8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822758e0
	ctx.lr = 0x82279634;
	sub_822758E0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b7f58
	ctx.lr = 0x8227963C;
	sub_822B7F58(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,80(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 80);
	// bl 0x82275a88
	ctx.lr = 0x8227964C;
	sub_82275A88(ctx, base);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822791d8
	ctx.lr = 0x82279660;
	sub_822791D8(ctx, base);
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279670
	if (!ctx.cr6.eq) goto loc_82279670;
	// stw r18,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r18.u32);
loc_82279670:
	// addic. r19,r19,-1
	ctx.xer.ca = ctx.r19.u32 > 0;
	ctx.r19.s64 = ctx.r19.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// addi r20,r20,4
	ctx.r20.s64 = ctx.r20.s64 + 4;
	// bne 0x82279510
	if (!ctx.cr0.eq) goto loc_82279510;
loc_8227967C:
	// addi r1,r1,8544
	ctx.r1.s64 = ctx.r1.s64 + 8544;
	// lfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227968C"))) PPC_WEAK_FUNC(sub_8227968C);
PPC_FUNC_IMPL(__imp__sub_8227968C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279690"))) PPC_WEAK_FUNC(sub_82279690);
PPC_FUNC_IMPL(__imp__sub_82279690) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x82279698;
	__savegprlr_18(ctx, base);
	// stfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8544(r1)
	ea = -8544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dde10
	ctx.lr = 0x822796F4;
	sub_822DDE10(ctx, base);
	// lfs f11,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f9,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// lfs f4,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f4.f64));
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8227972C;
	sub_822DB948(ctx, base);
	// lis r7,64
	ctx.r7.s64 = 4194304;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82297630
	ctx.lr = 0x82279744;
	sub_82297630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8227990c
	if (!ctx.cr6.gt) goto loc_8227990C;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f30,-9168(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// lfs f31,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// addi r20,r1,208
	ctx.r20.s64 = ctx.r1.s64 + 208;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// li r18,32000
	ctx.r18.s64 = 32000;
	// addi r27,r11,-29224
	ctx.r27.s64 = ctx.r11.s64 + -29224;
	// addi r21,r10,-29340
	ctx.r21.s64 = ctx.r10.s64 + -29340;
	// addi r23,r9,2404
	ctx.r23.s64 = ctx.r9.s64 + 2404;
	// addi r28,r8,-4856
	ctx.r28.s64 = ctx.r8.s64 + -4856;
	// addi r22,r7,-13224
	ctx.r22.s64 = ctx.r7.s64 + -13224;
loc_82279790:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// lhz r9,338(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 338);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r31,r11,r22
	ctx.r31.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lhz r8,346(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r8,r9
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82279900
	if (!ctx.cr6.eq) goto loc_82279900;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82279900
	if (ctx.cr6.eq) goto loc_82279900;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// lhz r7,140(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r8,-1
	ctx.r8.s64 = -1;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c6a00
	ctx.lr = 0x822797D8;
	sub_822C6A00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82279900
	if (ctx.cr6.eq) goto loc_82279900;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// lhz r6,140(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822c6ba8
	ctx.lr = 0x822797FC;
	sub_822C6BA8(ctx, base);
	// lbz r10,201(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 201);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82279870
	if (!ctx.cr6.eq) goto loc_82279870;
	// lfs f0,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82279870
	if (!ctx.cr6.lt) goto loc_82279870;
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fmadds f4,f8,f0,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f3,f6,f0,f12
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f3,132(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f2,f5,f0,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f2,136(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82279858;
	sub_822B83D8(ctx, base);
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x82279868;
	sub_822B8350(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// b 0x822798b0
	goto loc_822798B0;
loc_82279870:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f30
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f30.f64));
	// fmuls f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f30.f64));
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f9,152(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x8227989C;
	sub_822B83D8(ctx, base);
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x822798AC;
	sub_822B8350(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
loc_822798B0:
	// bl 0x822b83d8
	ctx.lr = 0x822798B4;
	sub_822B83D8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x822798BC;
	sub_822B83D8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822758e0
	ctx.lr = 0x822798C4;
	sub_822758E0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b7f58
	ctx.lr = 0x822798CC;
	sub_822B7F58(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,80(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 80);
	// bl 0x82275a88
	ctx.lr = 0x822798DC;
	sub_82275A88(ctx, base);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822791d8
	ctx.lr = 0x822798F0;
	sub_822791D8(ctx, base);
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279900
	if (!ctx.cr6.eq) goto loc_82279900;
	// stw r18,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r18.u32);
loc_82279900:
	// addic. r19,r19,-1
	ctx.xer.ca = ctx.r19.u32 > 0;
	ctx.r19.s64 = ctx.r19.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// addi r20,r20,4
	ctx.r20.s64 = ctx.r20.s64 + 4;
	// bne 0x82279790
	if (!ctx.cr0.eq) goto loc_82279790;
loc_8227990C:
	// addi r1,r1,8544
	ctx.r1.s64 = ctx.r1.s64 + 8544;
	// lfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227991C"))) PPC_WEAK_FUNC(sub_8227991C);
PPC_FUNC_IMPL(__imp__sub_8227991C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279920"))) PPC_WEAK_FUNC(sub_82279920);
PPC_FUNC_IMPL(__imp__sub_82279920) {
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
	// bl 0x822c1fa8
	ctx.lr = 0x82279938;
	sub_822C1FA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82279994
	if (!ctx.cr6.eq) goto loc_82279994;
	// lfs f3,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f2,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r11,-21824
	ctx.r4.s64 = ctx.r11.s64 + -21824;
	// stfd f3,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a378
	ctx.lr = 0x82279978;
	sub_8229A378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82279980;
	sub_8227C8F0(ctx, base);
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
loc_82279994:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lis r10,8192
	ctx.r10.s64 = 536870912;
	// lbz r9,344(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,21
	ctx.r7.s64 = 21;
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stb r8,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r8.u8);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r7,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r7.u8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bne cr6,0x822799cc
	if (!ctx.cr6.eq) goto loc_822799CC;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_822799CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x822799D4;
	sub_822C5498(ctx, base);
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

__attribute__((alias("__imp__sub_822799E8"))) PPC_WEAK_FUNC(sub_822799E8);
PPC_FUNC_IMPL(__imp__sub_822799E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822799F0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82279a94
	if (ctx.cr6.eq) goto loc_82279A94;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82279a94
	if (ctx.cr6.eq) goto loc_82279A94;
	// cmpwi cr6,r29,629
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 629, ctx.xer);
	// blt cr6,0x82279a2c
	if (ctx.cr6.lt) goto loc_82279A2C;
	// bl 0x822aee38
	ctx.lr = 0x82279A28;
	sub_822AEE38(ctx, base);
	// b 0x82279a30
	goto loc_82279A30;
loc_82279A2C:
	// bl 0x822aee10
	ctx.lr = 0x82279A30;
	sub_822AEE10(ctx, base);
loc_82279A30:
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi cr6,r26,1
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 1, ctx.xer);
	// ble cr6,0x82279a6c
	if (!ctx.cr6.gt) goto loc_82279A6C;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_82279A44:
	// add r3,r31,r29
	ctx.r3.u64 = ctx.r31.u64 + ctx.r29.u64;
	// bl 0x822c2fd0
	ctx.lr = 0x82279A4C;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82279a6c
	if (ctx.cr6.eq) goto loc_82279A6C;
	// cmplw cr6,r3,r27
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82279ae0
	if (ctx.cr6.eq) goto loc_82279AE0;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r26
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x82279a44
	if (ctx.cr6.lt) goto loc_82279A44;
loc_82279A6C:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// bne cr6,0x82279aa0
	if (!ctx.cr6.eq) goto loc_82279AA0;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x82279a94
	if (ctx.cr6.eq) goto loc_82279A94;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,-21344
	ctx.r3.s64 = ctx.r11.s64 + -21344;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x822eba78
	ctx.lr = 0x82279A90;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82279A94;
	sub_822B85A0(ctx, base);
loc_82279A94:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82279AA0:
	// cmpw cr6,r31,r26
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x82279ad4
	if (!ctx.cr6.eq) goto loc_82279AD4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x82279ABC;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// bl 0x8229a700
	ctx.lr = 0x82279AD4;
	sub_8229A700(ctx, base);
loc_82279AD4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// add r3,r31,r29
	ctx.r3.u64 = ctx.r31.u64 + ctx.r29.u64;
	// bl 0x822c3828
	ctx.lr = 0x82279AE0;
	sub_822C3828(ctx, base);
loc_82279AE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279AEC"))) PPC_WEAK_FUNC(sub_82279AEC);
PPC_FUNC_IMPL(__imp__sub_82279AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279AF0"))) PPC_WEAK_FUNC(sub_82279AF0);
PPC_FUNC_IMPL(__imp__sub_82279AF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82279AF8;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lbz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82279b18
	if (!ctx.cr6.eq) goto loc_82279B18;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_82279B18:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r21,-32161
	ctx.r21.s64 = -2107703296;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lis r24,-31886
	ctx.r24.s64 = -2089680896;
	// lis r23,-31886
	ctx.r23.s64 = -2089680896;
	// lwz r28,-22320(r21)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r21.u32 + -22320);
	// lwz r11,40(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279b6c
	if (!ctx.cr6.eq) goto loc_82279B6C;
	// lwz r11,17648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 17648);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82279b58
	if (!ctx.cr6.eq) goto loc_82279B58;
	// li r25,1
	ctx.r25.s64 = 1;
	// b 0x82279b6c
	goto loc_82279B6C;
loc_82279B58:
	// lwz r11,17612(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 17612);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82279b6c
	if (!ctx.cr6.eq) goto loc_82279B6C;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82279B6C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822aee10
	ctx.lr = 0x82279B74;
	sub_822AEE10(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
loc_82279B80:
	// addi r3,r31,117
	ctx.r3.s64 = ctx.r31.s64 + 117;
	// bl 0x822c2fd0
	ctx.lr = 0x82279B88;
	sub_822C2FD0(ctx, base);
	// lhz r9,-4856(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + -4856);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmplw cr6,r3,r9
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// addi r27,r10,-21432
	ctx.r27.s64 = ctx.r10.s64 + -21432;
	// addi r26,r11,-21392
	ctx.r26.s64 = ctx.r11.s64 + -21392;
	// beq cr6,0x82279bb8
	if (ctx.cr6.eq) goto loc_82279BB8;
	// cmplw cr6,r3,r30
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x82279c20
	if (ctx.cr6.eq) goto loc_82279C20;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,512
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 512, ctx.xer);
	// blt cr6,0x82279b80
	if (ctx.cr6.lt) goto loc_82279B80;
loc_82279BB8:
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x82279be8
	if (!ctx.cr6.eq) goto loc_82279BE8;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x82279be0
	if (ctx.cr6.eq) goto loc_82279BE0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r3,r11,-21344
	ctx.r3.s64 = ctx.r11.s64 + -21344;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x82279BDC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82279BE0;
	sub_822B85A0(ctx, base);
loc_82279BE0:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82279c30
	goto loc_82279C30;
loc_82279BE8:
	// cmpwi cr6,r31,512
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 512, ctx.xer);
	// bne cr6,0x82279c14
	if (!ctx.cr6.eq) goto loc_82279C14;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// li r4,117
	ctx.r4.s64 = 117;
	// bl 0x822eba78
	ctx.lr = 0x82279C00;
	sub_822EBA78(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8229a700
	ctx.lr = 0x82279C14;
	sub_8229A700(ctx, base);
loc_82279C14:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r31,117
	ctx.r3.s64 = ctx.r31.s64 + 117;
	// bl 0x822c3828
	ctx.lr = 0x82279C20;
	sub_822C3828(ctx, base);
loc_82279C20:
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x82279cec
	if (!ctx.cr6.eq) goto loc_82279CEC;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x82279cec
	if (!ctx.cr6.eq) goto loc_82279CEC;
loc_82279C30:
	// lwz r11,17648(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 17648);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82279cec
	if (ctx.cr6.eq) goto loc_82279CEC;
	// lwz r11,17612(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 17612);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82279cec
	if (!ctx.cr6.eq) goto loc_82279CEC;
	// lbz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82279cf8
	if (ctx.cr6.eq) goto loc_82279CF8;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822aee10
	ctx.lr = 0x82279C64;
	sub_822AEE10(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82279C6C:
	// addi r3,r31,117
	ctx.r3.s64 = ctx.r31.s64 + 117;
	// bl 0x822c2fd0
	ctx.lr = 0x82279C74;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82279c94
	if (ctx.cr6.eq) goto loc_82279C94;
	// cmplw cr6,r3,r30
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x82279ccc
	if (ctx.cr6.eq) goto loc_82279CCC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,512
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 512, ctx.xer);
	// blt cr6,0x82279c6c
	if (ctx.cr6.lt) goto loc_82279C6C;
loc_82279C94:
	// cmpwi cr6,r31,512
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 512, ctx.xer);
	// bne cr6,0x82279cc0
	if (!ctx.cr6.eq) goto loc_82279CC0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// li r4,117
	ctx.r4.s64 = 117;
	// bl 0x822eba78
	ctx.lr = 0x82279CAC;
	sub_822EBA78(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8229a700
	ctx.lr = 0x82279CC0;
	sub_8229A700(ctx, base);
loc_82279CC0:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r31,117
	ctx.r3.s64 = ctx.r31.s64 + 117;
	// bl 0x822c3828
	ctx.lr = 0x82279CCC;
	sub_822C3828(ctx, base);
loc_82279CCC:
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x82279cec
	if (ctx.cr6.eq) goto loc_82279CEC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r5,-22320(r21)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r21.u32 + -22320);
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// addi r4,r11,-21320
	ctx.r4.s64 = ctx.r11.s64 + -21320;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x8229a470
	ctx.lr = 0x82279CEC;
	sub_8229A470(ctx, base);
loc_82279CEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_82279CF8:
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279D08"))) PPC_WEAK_FUNC(sub_82279D08);
PPC_FUNC_IMPL(__imp__sub_82279D08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82279D10;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82279D20:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x82279d20
	if (!ctx.cr6.eq) goto loc_82279D20;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb7f0
	ctx.lr = 0x82279D3C;
	sub_822EB7F0(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lwz r28,40(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// beq cr6,0x82279db4
	if (ctx.cr6.eq) goto loc_82279DB4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aee38
	ctx.lr = 0x82279D5C;
	sub_822AEE38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_82279D68:
	// addi r3,r31,1607
	ctx.r3.s64 = ctx.r31.s64 + 1607;
	// bl 0x822c2fd0
	ctx.lr = 0x82279D70;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82279d90
	if (ctx.cr6.eq) goto loc_82279D90;
	// cmplw cr6,r3,r29
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x82279e00
	if (ctx.cr6.eq) goto loc_82279E00;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,128
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 128, ctx.xer);
	// blt cr6,0x82279d68
	if (ctx.cr6.lt) goto loc_82279D68;
loc_82279D90:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x82279dc0
	if (!ctx.cr6.eq) goto loc_82279DC0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r4,r11,-6088
	ctx.r4.s64 = ctx.r11.s64 + -6088;
	// addi r3,r10,-21344
	ctx.r3.s64 = ctx.r10.s64 + -21344;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x822eba78
	ctx.lr = 0x82279DB0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82279DB4;
	sub_822B85A0(ctx, base);
loc_82279DB4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82279DC0:
	// cmpwi cr6,r31,128
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 128, ctx.xer);
	// bne cr6,0x82279df4
	if (!ctx.cr6.eq) goto loc_82279DF4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// li r4,1607
	ctx.r4.s64 = 1607;
	// bl 0x822eba78
	ctx.lr = 0x82279DDC;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// bl 0x8229a700
	ctx.lr = 0x82279DF4;
	sub_8229A700(ctx, base);
loc_82279DF4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1607
	ctx.r3.s64 = ctx.r31.s64 + 1607;
	// bl 0x822c3828
	ctx.lr = 0x82279E00;
	sub_822C3828(ctx, base);
loc_82279E00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279E0C"))) PPC_WEAK_FUNC(sub_82279E0C);
PPC_FUNC_IMPL(__imp__sub_82279E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279E10"))) PPC_WEAK_FUNC(sub_82279E10);
PPC_FUNC_IMPL(__imp__sub_82279E10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82279E18;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82279e38
	if (!ctx.cr6.eq) goto loc_82279E38;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82279E38:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822aee38
	ctx.lr = 0x82279E40;
	sub_822AEE38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_82279E4C:
	// addi r3,r31,671
	ctx.r3.s64 = ctx.r31.s64 + 671;
	// bl 0x822c2fd0
	ctx.lr = 0x82279E54;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82279e74
	if (ctx.cr6.eq) goto loc_82279E74;
	// cmplw cr6,r3,r29
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x82279ee4
	if (ctx.cr6.eq) goto loc_82279EE4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,256
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 256, ctx.xer);
	// blt cr6,0x82279e4c
	if (ctx.cr6.lt) goto loc_82279E4C;
loc_82279E74:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82279e9c
	if (!ctx.cr6.eq) goto loc_82279E9C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-21244
	ctx.r3.s64 = ctx.r11.s64 + -21244;
	// bl 0x822eba78
	ctx.lr = 0x82279E98;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82279E9C;
	sub_822B85A0(ctx, base);
loc_82279E9C:
	// cmpwi cr6,r31,256
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 256, ctx.xer);
	// bne cr6,0x82279ec0
	if (!ctx.cr6.eq) goto loc_82279EC0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-21268
	ctx.r6.s64 = ctx.r11.s64 + -21268;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,296
	ctx.r4.s64 = 296;
	// bl 0x8229a700
	ctx.lr = 0x82279EC0;
	sub_8229A700(ctx, base);
loc_82279EC0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822c2440
	ctx.lr = 0x82279EC8;
	sub_822C2440(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,22992
	ctx.r9.s64 = ctx.r11.s64 + 22992;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stwx r3,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r3.u32);
	// addi r3,r31,671
	ctx.r3.s64 = ctx.r31.s64 + 671;
	// bl 0x822c3828
	ctx.lr = 0x82279EE4;
	sub_822C3828(ctx, base);
loc_82279EE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279EF0"))) PPC_WEAK_FUNC(sub_82279EF0);
PPC_FUNC_IMPL(__imp__sub_82279EF0) {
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
	ctx.lr = 0x82279EF8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32043
	r11.s64 = -2099970048;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,22992
	ctx.r9.s64 = r11.s64 + 22992;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwzx r29,r10,r9
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822ddee8
	ctx.lr = 0x82279F1C;
	sub_822DDEE8(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822fe1e8
	ctx.lr = 0x82279F30;
	sub_822FE1E8(ctx, base);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82279F44"))) PPC_WEAK_FUNC(sub_82279F44);
PPC_FUNC_IMPL(__imp__sub_82279F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279F48"))) PPC_WEAK_FUNC(sub_82279F48);
PPC_FUNC_IMPL(__imp__sub_82279F48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32043
	r11.s64 = -2099970048;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,22992
	ctx.r9.s64 = r11.s64 + 22992;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x822fd990
	sub_822FD990(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279F5C"))) PPC_WEAK_FUNC(sub_82279F5C);
PPC_FUNC_IMPL(__imp__sub_82279F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279F60"))) PPC_WEAK_FUNC(sub_82279F60);
PPC_FUNC_IMPL(__imp__sub_82279F60) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,671
	ctx.r3.s64 = ctx.r3.s64 + 671;
	// b 0x822c2fd0
	sub_822C2FD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82279F68"))) PPC_WEAK_FUNC(sub_82279F68);
PPC_FUNC_IMPL(__imp__sub_82279F68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,260(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	f0.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,272(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f12,0(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f11,264(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,276(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f9,4(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// lfs f6,268(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	ctx.f6.f64 = double(temp.f32);
	// fmr f7,f9
	ctx.f7.f64 = ctx.f9.f64;
	// lfs f5,280(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// fmr f2,f4
	ctx.f2.f64 = ctx.f4.f64;
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f3,f8,f0
	ctx.f3.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f4,8(r4)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// fmuls f1,f7,f0
	ctx.f1.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f3,0(r4)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f1,4(r4)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// fmuls f0,f2,f0
	f0.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279FC8"))) PPC_WEAK_FUNC(sub_82279FC8);
PPC_FUNC_IMPL(__imp__sub_82279FC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82279FD0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// lwz r27,40(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// beq cr6,0x8227a054
	if (ctx.cr6.eq) goto loc_8227A054;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a054
	if (ctx.cr6.eq) goto loc_8227A054;
	// bl 0x822aee38
	ctx.lr = 0x82279FFC;
	sub_822AEE38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_8227A008:
	// addi r3,r31,1183
	ctx.r3.s64 = ctx.r31.s64 + 1183;
	// bl 0x822c2fd0
	ctx.lr = 0x8227A010;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8227a030
	if (ctx.cr6.eq) goto loc_8227A030;
	// cmplw cr6,r3,r29
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8227a0a0
	if (ctx.cr6.eq) goto loc_8227A0A0;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,120
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 120, ctx.xer);
	// blt cr6,0x8227a008
	if (ctx.cr6.lt) goto loc_8227A008;
loc_8227A030:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x8227a060
	if (!ctx.cr6.eq) goto loc_8227A060;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r4,r11,-21216
	ctx.r4.s64 = ctx.r11.s64 + -21216;
	// addi r3,r10,-21344
	ctx.r3.s64 = ctx.r10.s64 + -21344;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x8227A050;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8227A054;
	sub_822B85A0(ctx, base);
loc_8227A054:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227A060:
	// cmpwi cr6,r31,120
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 120, ctx.xer);
	// bne cr6,0x8227a094
	if (!ctx.cr6.eq) goto loc_8227A094;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// li r4,1183
	ctx.r4.s64 = 1183;
	// bl 0x822eba78
	ctx.lr = 0x8227A07C;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// bl 0x8229a700
	ctx.lr = 0x8227A094;
	sub_8229A700(ctx, base);
loc_8227A094:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,1183
	ctx.r3.s64 = ctx.r31.s64 + 1183;
	// bl 0x822c3828
	ctx.lr = 0x8227A0A0;
	sub_822C3828(ctx, base);
loc_8227A0A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A0AC"))) PPC_WEAK_FUNC(sub_8227A0AC);
PPC_FUNC_IMPL(__imp__sub_8227A0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A0B0"))) PPC_WEAK_FUNC(sub_8227A0B0);
PPC_FUNC_IMPL(__imp__sub_8227A0B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227A0B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8227a158
	if (ctx.cr6.eq) goto loc_8227A158;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a158
	if (ctx.cr6.eq) goto loc_8227A158;
	// bl 0x822aee38
	ctx.lr = 0x8227A0D8;
	sub_822AEE38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_8227A0E4:
	// addi r3,r31,1559
	ctx.r3.s64 = ctx.r31.s64 + 1559;
	// bl 0x822c2fd0
	ctx.lr = 0x8227A0EC;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8227a10c
	if (ctx.cr6.eq) goto loc_8227A10C;
	// cmplw cr6,r3,r29
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8227a14c
	if (ctx.cr6.eq) goto loc_8227A14C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x8227a0e4
	if (ctx.cr6.lt) goto loc_8227A0E4;
loc_8227A10C:
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// bne cr6,0x8227a140
	if (!ctx.cr6.eq) goto loc_8227A140;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// li r4,1559
	ctx.r4.s64 = 1559;
	// bl 0x822eba78
	ctx.lr = 0x8227A128;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// bl 0x8229a700
	ctx.lr = 0x8227A140;
	sub_8229A700(ctx, base);
loc_8227A140:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,1559
	ctx.r3.s64 = ctx.r31.s64 + 1559;
	// bl 0x822c3828
	ctx.lr = 0x8227A14C;
	sub_822C3828(ctx, base);
loc_8227A14C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227A158:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A164"))) PPC_WEAK_FUNC(sub_8227A164);
PPC_FUNC_IMPL(__imp__sub_8227A164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A168"))) PPC_WEAK_FUNC(sub_8227A168);
PPC_FUNC_IMPL(__imp__sub_8227A168) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8227A170;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227a190
	if (!ctx.cr6.eq) goto loc_8227A190;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8227A190:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822aee38
	ctx.lr = 0x8227A198;
	sub_822AEE38(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// ori r27,r10,65360
	ctx.r27.u64 = ctx.r10.u64 | 65360;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lhz r11,3056(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 3056);
	// lhz r10,3058(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 3058);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r9,r8
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8227a210
	if (ctx.cr6.eq) goto loc_8227A210;
loc_8227A1C8:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r31,927
	ctx.r3.s64 = ctx.r31.s64 + 927;
	// bl 0x822c2fd0
	ctx.lr = 0x8227A1D4;
	sub_822C2FD0(ctx, base);
	// cmplw cr6,r3,r28
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x8227a284
	if (ctx.cr6.eq) goto loc_8227A284;
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,256
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 256, ctx.xer);
	// blt cr6,0x8227a1f4
	if (ctx.cr6.lt) goto loc_8227A1F4;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
loc_8227A1F4:
	// lhz r10,3058(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 3058);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r9,r8
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x8227a1c8
	if (!ctx.cr6.eq) goto loc_8227A1C8;
	// lhz r11,3056(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 3056);
loc_8227A210:
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r10,r9,88
	ctx.r10.s64 = ctx.r9.s64 + 88;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,256
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 256, ctx.xer);
	// blt cr6,0x8227a22c
	if (ctx.cr6.lt) goto loc_8227A22C;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
loc_8227A22C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8227a258
	if (!ctx.cr6.eq) goto loc_8227A258;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,256
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 256, ctx.xer);
	// blt cr6,0x8227a254
	if (ctx.cr6.lt) goto loc_8227A254;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
loc_8227A254:
	// sth r11,3056(r29)
	PPC_STORE_U16(ctx.r29.u32 + 3056, ctx.r11.u16);
loc_8227A258:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,256
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 256, ctx.xer);
	// blt cr6,0x8227a270
	if (ctx.cr6.lt) goto loc_8227A270;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
loc_8227A270:
	// sth r11,3058(r29)
	PPC_STORE_U16(ctx.r29.u32 + 3058, ctx.r11.u16);
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r10,927
	ctx.r3.s64 = ctx.r10.s64 + 927;
	// bl 0x822c3828
	ctx.lr = 0x8227A284;
	sub_822C3828(ctx, base);
loc_8227A284:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A290"))) PPC_WEAK_FUNC(sub_8227A290);
PPC_FUNC_IMPL(__imp__sub_8227A290) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227A298;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8227a338
	if (ctx.cr6.eq) goto loc_8227A338;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a338
	if (ctx.cr6.eq) goto loc_8227A338;
	// bl 0x822aee38
	ctx.lr = 0x8227A2B8;
	sub_822AEE38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_8227A2C4:
	// addi r3,r31,927
	ctx.r3.s64 = ctx.r31.s64 + 927;
	// bl 0x822c2fd0
	ctx.lr = 0x8227A2CC;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8227a2ec
	if (ctx.cr6.eq) goto loc_8227A2EC;
	// cmplw cr6,r3,r29
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8227a32c
	if (ctx.cr6.eq) goto loc_8227A32C;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,80
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 80, ctx.xer);
	// blt cr6,0x8227a2c4
	if (ctx.cr6.lt) goto loc_8227A2C4;
loc_8227A2EC:
	// cmpwi cr6,r31,80
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 80, ctx.xer);
	// bne cr6,0x8227a320
	if (!ctx.cr6.eq) goto loc_8227A320;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// li r4,927
	ctx.r4.s64 = 927;
	// bl 0x822eba78
	ctx.lr = 0x8227A308;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// bl 0x8229a700
	ctx.lr = 0x8227A320;
	sub_8229A700(ctx, base);
loc_8227A320:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,927
	ctx.r3.s64 = ctx.r31.s64 + 927;
	// bl 0x822c3828
	ctx.lr = 0x8227A32C;
	sub_822C3828(ctx, base);
loc_8227A32C:
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227A338:
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A348"))) PPC_WEAK_FUNC(sub_8227A348);
PPC_FUNC_IMPL(__imp__sub_8227A348) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227A350;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8227a3f0
	if (ctx.cr6.eq) goto loc_8227A3F0;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a3f0
	if (ctx.cr6.eq) goto loc_8227A3F0;
	// bl 0x822aee38
	ctx.lr = 0x8227A370;
	sub_822AEE38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_8227A37C:
	// addi r3,r31,629
	ctx.r3.s64 = ctx.r31.s64 + 629;
	// bl 0x822c2fd0
	ctx.lr = 0x8227A384;
	sub_822C2FD0(ctx, base);
	// lhz r11,-4856(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8227a3a4
	if (ctx.cr6.eq) goto loc_8227A3A4;
	// cmplw cr6,r3,r29
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8227a3e4
	if (ctx.cr6.eq) goto loc_8227A3E4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x8227a37c
	if (ctx.cr6.lt) goto loc_8227A37C;
loc_8227A3A4:
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// bne cr6,0x8227a3d8
	if (!ctx.cr6.eq) goto loc_8227A3D8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// li r4,629
	ctx.r4.s64 = 629;
	// bl 0x822eba78
	ctx.lr = 0x8227A3C0;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,159
	ctx.r4.s64 = 159;
	// bl 0x8229a700
	ctx.lr = 0x8227A3D8;
	sub_8229A700(ctx, base);
loc_8227A3D8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,629
	ctx.r3.s64 = ctx.r31.s64 + 629;
	// bl 0x822c3828
	ctx.lr = 0x8227A3E4;
	sub_822C3828(ctx, base);
loc_8227A3E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227A3F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A3FC"))) PPC_WEAK_FUNC(sub_8227A3FC);
PPC_FUNC_IMPL(__imp__sub_8227A3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A400"))) PPC_WEAK_FUNC(sub_8227A400);
PPC_FUNC_IMPL(__imp__sub_8227A400) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r17{};
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, ctx.xer);
	// bgt cr6,0x8227a4e4
	if (cr6.gt) goto loc_8227A4E4;
	// lis r12,-32216
	r12.s64 = -2111307776;
	// addi r12,r12,-23512
	r12.s64 = r12.s64 + -23512;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_8227A4A0;
	case 1:
		goto loc_8227A46C;
	case 2:
		goto loc_8227A4E4;
	case 3:
		goto loc_8227A4E4;
	case 4:
		goto loc_8227A4E4;
	case 5:
		goto loc_8227A4E4;
	case 6:
		goto loc_8227A4E4;
	case 7:
		goto loc_8227A4E4;
	case 8:
		goto loc_8227A4E4;
	case 9:
		goto loc_8227A4E4;
	case 10:
		goto loc_8227A4E4;
	case 11:
		goto loc_8227A4E4;
	case 12:
		goto loc_8227A4E4;
	case 13:
		goto loc_8227A4E4;
	case 14:
		goto loc_8227A4C0;
	case 15:
		goto loc_8227A4E4;
	case 16:
		goto loc_8227A4D4;
	default:
		return;
	}
	// lwz r17,-23392(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23392);
	// lwz r17,-23444(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23444);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23360(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23360);
	// lwz r17,-23324(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23324);
	// lwz r17,-23340(r7)
	r17.u64 = PPC_LOAD_U32(ctx.r7.u32 + -23340);
loc_8227A46C:
	// lis r11,-32074
	r11.s64 = -2102001664;
	// lwz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// addi r11,r11,-13224
	r11.s64 = r11.s64 + -13224;
	// mulli r8,r10,664
	ctx.r8.s64 = ctx.r10.s64 * 664;
	// addi r7,r11,148
	ctx.r7.s64 = r11.s64 + 148;
	// addi r6,r9,-29048
	ctx.r6.s64 = ctx.r9.s64 + -29048;
	// addis r11,r6,2
	r11.s64 = ctx.r6.s64 + 131072;
	// lwzx r5,r8,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// addi r4,r11,-5416
	ctx.r4.s64 = r11.s64 + -5416;
	// mulli r3,r5,2872
	ctx.r3.s64 = ctx.r5.s64 * 2872;
	// lwzx r3,r3,r4
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	// blr 
	return;
loc_8227A4A0:
	// lis r11,-32053
	r11.s64 = -2100625408;
	// lwz r10,156(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// addi r9,r11,-29048
	ctx.r9.s64 = r11.s64 + -29048;
	// mulli r8,r10,2872
	ctx.r8.s64 = ctx.r10.s64 * 2872;
	// addis r11,r9,2
	r11.s64 = ctx.r9.s64 + 131072;
	// addi r7,r11,-5420
	ctx.r7.s64 = r11.s64 + -5420;
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// blr 
	return;
loc_8227A4C0:
	// lbz r11,88(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8227a4d4
	if (!cr6.eq) goto loc_8227A4D4;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// b 0x821ee9f8
	sub_821EE9F8(ctx, base);
	return;
loc_8227A4D4:
	// lbz r11,88(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8227a4e4
	if (!cr6.eq) goto loc_8227A4E4;
	// b 0x821fc608
	sub_821FC608(ctx, base);
	return;
loc_8227A4E4:
	// lwz r3,644(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 644);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A4EC"))) PPC_WEAK_FUNC(sub_8227A4EC);
PPC_FUNC_IMPL(__imp__sub_8227A4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A4F0"))) PPC_WEAK_FUNC(sub_8227A4F0);
PPC_FUNC_IMPL(__imp__sub_8227A4F0) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227a528
	if (!ctx.cr6.eq) goto loc_8227A528;
	// stb r11,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r11.u8);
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
loc_8227A528:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82279e10
	ctx.lr = 0x8227A530;
	sub_82279E10(ctx, base);
	// stb r3,344(r31)
	PPC_STORE_U8(ctx.r31.u32 + 344, ctx.r3.u8);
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

__attribute__((alias("__imp__sub_8227A548"))) PPC_WEAK_FUNC(sub_8227A548);
PPC_FUNC_IMPL(__imp__sub_8227A548) {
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
	// addi r3,r3,671
	ctx.r3.s64 = ctx.r3.s64 + 671;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x822c2fd0
	ctx.lr = 0x8227A564;
	sub_822C2FD0(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x8227A568;
	sub_822AEA28(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821d4000
	ctx.lr = 0x8227A570;
	sub_821D4000(ctx, base);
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

__attribute__((alias("__imp__sub_8227A584"))) PPC_WEAK_FUNC(sub_8227A584);
PPC_FUNC_IMPL(__imp__sub_8227A584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A588"))) PPC_WEAK_FUNC(sub_8227A588);
PPC_FUNC_IMPL(__imp__sub_8227A588) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,524(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a5a4
	if (cr6.eq) goto loc_8227A5A4;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_8227A5A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A5AC"))) PPC_WEAK_FUNC(sub_8227A5AC);
PPC_FUNC_IMPL(__imp__sub_8227A5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A5B0"))) PPC_WEAK_FUNC(sub_8227A5B0);
PPC_FUNC_IMPL(__imp__sub_8227A5B0) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,0
	r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r9,r11,35796
	ctx.r9.u64 = r11.u64 | 35796;
	// ori r8,r10,35788
	ctx.r8.u64 = ctx.r10.u64 | 35788;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfsx f0,r31,r9
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// lfsx f13,r31,r8
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f31,8824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	f31.f64 = double(temp.f32);
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * f31.f64));
	// stfs f11,328(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 328, temp.u32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 + ctx.f10.f64));
	// stfs f9,320(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 320, temp.u32);
	// fsubs f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// bl 0x822ddc58
	ctx.lr = 0x8227A610;
	sub_822DDC58(ctx, base);
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r5,0
	ctx.r5.s64 = 0;
	// stfs f1,320(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 320, temp.u32);
	// ori r4,r6,35800
	ctx.r4.u64 = ctx.r6.u64 | 35800;
	// ori r3,r5,35792
	ctx.r3.u64 = ctx.r5.u64 | 35792;
	// lfsx f8,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f7,r31,r3
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r3.u32);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// fmuls f5,f6,f31
	ctx.f5.f64 = double(float(ctx.f6.f64 * f31.f64));
	// stfs f5,332(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 332, temp.u32);
	// lfs f4,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f4,f8
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// stfs f3,324(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 324, temp.u32);
	// fsubs f1,f3,f5
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f5.f64));
	// bl 0x822ddc58
	ctx.lr = 0x8227A64C;
	sub_822DDC58(ctx, base);
	// stfs f1,324(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 324, temp.u32);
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

__attribute__((alias("__imp__sub_8227A66C"))) PPC_WEAK_FUNC(sub_8227A66C);
PPC_FUNC_IMPL(__imp__sub_8227A66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A670"))) PPC_WEAK_FUNC(sub_8227A670);
PPC_FUNC_IMPL(__imp__sub_8227A670) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,0
	r11.s64 = 0;
	// ori r10,r11,35880
	ctx.r10.u64 = r11.u64 | 35880;
	// lwzx r11,r3,r10
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2047
	cr6.compare<int32_t>(r11.s32, 2047, ctx.xer);
	// bne cr6,0x8227a69c
	if (!cr6.eq) goto loc_8227A69C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,2168(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2168, temp.u32);
	// stfs f0,2172(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2172, temp.u32);
	// stfs f0,2176(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2176, temp.u32);
	// blr 
	return;
loc_8227A69C:
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// mulli r10,r11,664
	ctx.r10.s64 = r11.s64 * 664;
	// addi r11,r9,-13224
	r11.s64 = ctx.r9.s64 + -13224;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r8,228(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 228);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lfs f0,296(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 296);
	f0.f64 = double(temp.f32);
	// stfs f0,2168(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2168, temp.u32);
	// lfs f13,300(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2172(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2172, temp.u32);
	// lfs f12,304(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 304);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,2176(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2176, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227A6D4"))) PPC_WEAK_FUNC(sub_8227A6D4);
PPC_FUNC_IMPL(__imp__sub_8227A6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A6D8"))) PPC_WEAK_FUNC(sub_8227A6D8);
PPC_FUNC_IMPL(__imp__sub_8227A6D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lhz r9,140(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
	// lwz r10,2940(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2940);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8227a6f8
	if (!ctx.cr6.eq) goto loc_8227A6F8;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// stw r10,2940(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2940, ctx.r10.u32);
loc_8227A6F8:
	// lhz r9,140(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// lwz r10,3000(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3000);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8227a710
	if (!ctx.cr6.eq) goto loc_8227A710;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// stw r10,3000(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3000, ctx.r10.u32);
loc_8227A710:
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// b 0x8229cf48
	sub_8229CF48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A718"))) PPC_WEAK_FUNC(sub_8227A718);
PPC_FUNC_IMPL(__imp__sub_8227A718) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// rlwinm r9,r11,0,14,12
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF;
	// stw r9,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r9.u32);
	// lfs f1,3816(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3816);
	ctx.f1.f64 = double(temp.f32);
	// b 0x822c2708
	sub_822C2708(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A734"))) PPC_WEAK_FUNC(sub_8227A734);
PPC_FUNC_IMPL(__imp__sub_8227A734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A738"))) PPC_WEAK_FUNC(sub_8227A738);
PPC_FUNC_IMPL(__imp__sub_8227A738) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227A740;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8227A754;
	sub_8229CA80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822c2690
	ctx.lr = 0x8227A760;
	sub_822C2690(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227a7a4
	if (!ctx.cr6.eq) goto loc_8227A7A4;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lbz r10,345(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addi r11,r11,-28904
	ctx.r11.s64 = ctx.r11.s64 + -28904;
	// mulli r9,r10,44
	ctx.r9.s64 = ctx.r10.s64 * 44;
	// addi r8,r11,32
	ctx.r8.s64 = ctx.r11.s64 + 32;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a798
	if (ctx.cr6.eq) goto loc_8227A798;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227A798;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8227A798:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822efda8
	ctx.lr = 0x8227A7A4;
	sub_822EFDA8(ctx, base);
loc_8227A7A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A7AC"))) PPC_WEAK_FUNC(sub_8227A7AC);
PPC_FUNC_IMPL(__imp__sub_8227A7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A7B0"))) PPC_WEAK_FUNC(sub_8227A7B0);
PPC_FUNC_IMPL(__imp__sub_8227A7B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227A7B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8227A7CC;
	sub_8229CA80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822c2618
	ctx.lr = 0x8227A7D8;
	sub_822C2618(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227a82c
	if (!ctx.cr6.eq) goto loc_8227A82C;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ed308
	ctx.lr = 0x8227A7F0;
	sub_822ED308(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lbz r9,345(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addi r11,r11,-28904
	ctx.r11.s64 = ctx.r11.s64 + -28904;
	// mulli r8,r9,44
	ctx.r8.s64 = ctx.r9.s64 * 44;
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// lwzx r11,r8,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227a820
	if (ctx.cr6.eq) goto loc_8227A820;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227A820;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8227A820:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822efda8
	ctx.lr = 0x8227A82C;
	sub_822EFDA8(ctx, base);
loc_8227A82C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A834"))) PPC_WEAK_FUNC(sub_8227A834);
PPC_FUNC_IMPL(__imp__sub_8227A834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A838"))) PPC_WEAK_FUNC(sub_8227A838);
PPC_FUNC_IMPL(__imp__sub_8227A838) {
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
	// bl 0x8227a7b0
	ctx.lr = 0x8227A858;
	sub_8227A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227A860;
	sub_822C2810(ctx, base);
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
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

__attribute__((alias("__imp__sub_8227A880"))) PPC_WEAK_FUNC(sub_8227A880);
PPC_FUNC_IMPL(__imp__sub_8227A880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227A888;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8227a7b0
	ctx.lr = 0x8227A89C;
	sub_8227A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227A8A4;
	sub_822C2810(ctx, base);
	// rlwinm r11,r29,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r29,r3,r11
	ctx.r29.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8227A8B8;
	sub_822DF4D8(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f12,172(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// bl 0x82174e88
	ctx.lr = 0x8227A8DC;
	sub_82174E88(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dc3b8
	ctx.lr = 0x8227A8EC;
	sub_822DC3B8(ctx, base);
	// addi r5,r30,36
	ctx.r5.s64 = ctx.r30.s64 + 36;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r29,16
	ctx.r3.s64 = ctx.r29.s64 + 16;
	// bl 0x822dcfe0
	ctx.lr = 0x8227A8FC;
	sub_822DCFE0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A904"))) PPC_WEAK_FUNC(sub_8227A904);
PPC_FUNC_IMPL(__imp__sub_8227A904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A908"))) PPC_WEAK_FUNC(sub_8227A908);
PPC_FUNC_IMPL(__imp__sub_8227A908) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227A910;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x8227a7b0
	ctx.lr = 0x8227A924;
	sub_8227A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227A92C;
	sub_822C2810(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8227A93C;
	sub_822DF4D8(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r11,r29,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0xFFFFFFE0;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x822dcfe0
	ctx.lr = 0x8227A96C;
	sub_822DCFE0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227A974"))) PPC_WEAK_FUNC(sub_8227A974);
PPC_FUNC_IMPL(__imp__sub_8227A974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A978"))) PPC_WEAK_FUNC(sub_8227A978);
PPC_FUNC_IMPL(__imp__sub_8227A978) {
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
	// bl 0x822c2798
	ctx.lr = 0x8227A994;
	sub_822C2798(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bge cr6,0x8227a9a8
	if (!ctx.cr6.lt) goto loc_8227A9A8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8227a9c4
	goto loc_8227A9C4;
loc_8227A9A8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a7b0
	ctx.lr = 0x8227A9B4;
	sub_8227A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227A9BC;
	sub_822C2810(ctx, base);
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
loc_8227A9C4:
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

__attribute__((alias("__imp__sub_8227A9DC"))) PPC_WEAK_FUNC(sub_8227A9DC);
PPC_FUNC_IMPL(__imp__sub_8227A9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227A9E0"))) PPC_WEAK_FUNC(sub_8227A9E0);
PPC_FUNC_IMPL(__imp__sub_8227A9E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227A9E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// bl 0x822ee248
	ctx.lr = 0x8227AA14;
	sub_822EE248(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227aac0
	if (ctx.cr6.eq) goto loc_8227AAC0;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// mulli r10,r30,664
	ctx.r10.s64 = ctx.r30.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// beq cr6,0x8227aa70
	if (ctx.cr6.eq) goto loc_8227AA70;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8227a880
	ctx.lr = 0x8227AA40;
	sub_8227A880(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822de978
	ctx.lr = 0x8227AA4C;
	sub_822DE978(ctx, base);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f13,20(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227AA70:
	// lbz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227a7b0
	ctx.lr = 0x8227AA84;
	sub_8227A7B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227AA8C;
	sub_822C2810(ctx, base);
	// rotlwi r8,r29,5
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r29.u32, 5);
	// add. r11,r3,r8
	ctx.r11.u64 = ctx.r3.u64 + ctx.r8.u64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8227aac0
	if (ctx.cr0.eq) goto loc_8227AAC0;
	// li r10,8
	ctx.r10.s64 = 8;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8227AAA0:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bdnz 0x8227aaa0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8227AAA0;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227AAC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AACC"))) PPC_WEAK_FUNC(sub_8227AACC);
PPC_FUNC_IMPL(__imp__sub_8227AACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AAD0"))) PPC_WEAK_FUNC(sub_8227AAD0);
PPC_FUNC_IMPL(__imp__sub_8227AAD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227AAD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// ori r8,r9,57436
	ctx.r8.u64 = ctx.r9.u64 | 57436;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x8227AB14;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227abc0
	if (ctx.cr6.eq) goto loc_8227ABC0;
	// li r11,254
	ctx.r11.s64 = 254;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822ee248
	ctx.lr = 0x8227AB30;
	sub_822EE248(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227abc0
	if (ctx.cr6.eq) goto loc_8227ABC0;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// mulli r10,r31,664
	ctx.r10.s64 = ctx.r31.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// beq cr6,0x8227ab68
	if (ctx.cr6.eq) goto loc_8227AB68;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8227a880
	ctx.lr = 0x8227AB5C;
	sub_8227A880(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227AB68:
	// lbz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a7b0
	ctx.lr = 0x8227AB7C;
	sub_8227A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227AB84;
	sub_822C2810(ctx, base);
	// rotlwi r8,r29,5
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r29.u32, 5);
	// add. r31,r3,r8
	ctx.r31.u64 = ctx.r3.u64 + ctx.r8.u64;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x8227abc0
	if (ctx.cr0.eq) goto loc_8227ABC0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82174e88
	ctx.lr = 0x8227AB9C;
	sub_82174E88(ctx, base);
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,36(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 36, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// lfs f12,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227ABC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227ABCC"))) PPC_WEAK_FUNC(sub_8227ABCC);
PPC_FUNC_IMPL(__imp__sub_8227ABCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227ABD0"))) PPC_WEAK_FUNC(sub_8227ABD0);
PPC_FUNC_IMPL(__imp__sub_8227ABD0) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x822c2798
	ctx.lr = 0x8227ABF0;
	sub_822C2798(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x8227ac04
	if (!ctx.cr6.lt) goto loc_8227AC04;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8227ac14
	goto loc_8227AC14;
loc_8227AC04:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a880
	ctx.lr = 0x8227AC10;
	sub_8227A880(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8227AC14:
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

__attribute__((alias("__imp__sub_8227AC2C"))) PPC_WEAK_FUNC(sub_8227AC2C);
PPC_FUNC_IMPL(__imp__sub_8227AC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AC30"))) PPC_WEAK_FUNC(sub_8227AC30);
PPC_FUNC_IMPL(__imp__sub_8227AC30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227AC38;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x822c2798
	ctx.lr = 0x8227AC48;
	sub_822C2798(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bge cr6,0x8227ac60
	if (!ctx.cr6.lt) goto loc_8227AC60;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227AC60:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a7b0
	ctx.lr = 0x8227AC6C;
	sub_8227A7B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227AC74;
	sub_822C2810(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8227AC84;
	sub_822DF4D8(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r11,r30,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x822dcfe0
	ctx.lr = 0x8227ACB4;
	sub_822DCFE0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227ACC0"))) PPC_WEAK_FUNC(sub_8227ACC0);
PPC_FUNC_IMPL(__imp__sub_8227ACC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227ACC8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x8227ac30
	ctx.lr = 0x8227ACD8;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227ad90
	if (!ctx.cr6.eq) goto loc_8227AD90;
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8227ACE8;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8227ad5c
	if (ctx.cr6.eq) goto loc_8227AD5C;
	// bl 0x822f0310
	ctx.lr = 0x8227ACF8;
	sub_822F0310(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227ad5c
	if (ctx.cr6.eq) goto loc_8227AD5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ed7d0
	ctx.lr = 0x8227AD08;
	sub_822ED7D0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227ad5c
	if (ctx.cr6.eq) goto loc_8227AD5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ed7d0
	ctx.lr = 0x8227AD18;
	sub_822ED7D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r30,140(r30)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x822aea28
	ctx.lr = 0x8227AD28;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,-21432
	ctx.r9.s64 = ctx.r11.s64 + -21432;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r6,r10,16648
	ctx.r6.s64 = ctx.r10.s64 + 16648;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2330
	ctx.r4.s64 = 2330;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// bl 0x8229a700
	ctx.lr = 0x8227AD54;
	sub_8229A700(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227AD5C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r31,140(r30)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x822aea28
	ctx.lr = 0x8227AD68;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,-21432
	ctx.r9.s64 = ctx.r11.s64 + -21432;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r10,16796
	ctx.r6.s64 = ctx.r10.s64 + 16796;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2328
	ctx.r4.s64 = 2328;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// bl 0x8229a700
	ctx.lr = 0x8227AD90;
	sub_8229A700(ctx, base);
loc_8227AD90:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AD98"))) PPC_WEAK_FUNC(sub_8227AD98);
PPC_FUNC_IMPL(__imp__sub_8227AD98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32074
	r11.s64 = -2102001664;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r10,r11,-13224
	ctx.r10.s64 = r11.s64 + -13224;
	// bne cr6,0x8227adb0
	if (!cr6.eq) goto loc_8227ADB0;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// b 0x8227adb4
	goto loc_8227ADB4;
loc_8227ADB0:
	// addi r3,r3,664
	ctx.r3.s64 = ctx.r3.s64 + 664;
loc_8227ADB4:
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r9,r11,25224
	ctx.r9.s64 = r11.s64 + 25224;
	// lwz r11,12(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// mulli r11,r11,664
	r11.s64 = r11.s64 * 664;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8227ae0c
	if (!cr6.lt) goto loc_8227AE0C;
	// add r11,r3,r4
	r11.u64 = ctx.r3.u64 + ctx.r4.u64;
	// subfic r8,r4,228
	xer.ca = ctx.r4.u32 <= 228;
	ctx.r8.s64 = 228 - ctx.r4.s64;
loc_8227ADD8:
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227adfc
	if (cr6.eq) goto loc_8227ADFC;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227adfc
	if (cr6.eq) goto loc_8227ADFC;
	// clrlwi r7,r5,16
	ctx.r7.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_8227ADFC:
	// addi r3,r3,664
	ctx.r3.s64 = ctx.r3.s64 + 664;
	// addi r11,r11,664
	r11.s64 = r11.s64 + 664;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8227add8
	if (cr6.lt) goto loc_8227ADD8;
loc_8227AE0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227AE14"))) PPC_WEAK_FUNC(sub_8227AE14);
PPC_FUNC_IMPL(__imp__sub_8227AE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AE18"))) PPC_WEAK_FUNC(sub_8227AE18);
PPC_FUNC_IMPL(__imp__sub_8227AE18) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// stw r30,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r30.u32);
	// addi r9,r10,-4856
	ctx.r9.s64 = ctx.r10.s64 + -4856;
	// stb r11,228(r31)
	PPC_STORE_U8(ctx.r31.u32 + 228, ctx.r11.u8);
	// lhz r4,182(r9)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + 182);
	// bl 0x822afad8
	ctx.lr = 0x8227AE54;
	sub_822AFAD8(ctx, base);
	// lis r8,-32074
	ctx.r8.s64 = -2102001664;
	// addi r6,r8,-13224
	ctx.r6.s64 = ctx.r8.s64 + -13224;
	// stb r30,227(r31)
	PPC_STORE_U8(ctx.r31.u32 + 227, ctx.r30.u8);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
	// li r7,664
	ctx.r7.s64 = 664;
	// stw r30,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r30.u32);
	// subf r4,r6,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r6.s64;
	// li r3,2047
	ctx.r3.s64 = 2047;
	// divw r11,r4,r7
	ctx.r11.s32 = PPCDivide(ctx.r4.s32, ctx.r7.s32);
	// lfs f0,-29772(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -29772);
	ctx.f0.f64 = double(temp.f32);
	// stw r3,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r3.u32);
	// stfs f0,636(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 636, temp.u32);
	// sth r11,140(r31)
	PPC_STORE_U16(ctx.r31.u32 + 140, ctx.r11.u16);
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

__attribute__((alias("__imp__sub_8227AEA4"))) PPC_WEAK_FUNC(sub_8227AEA4);
PPC_FUNC_IMPL(__imp__sub_8227AEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AEA8"))) PPC_WEAK_FUNC(sub_8227AEA8);
PPC_FUNC_IMPL(__imp__sub_8227AEA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8227AEB0;
	__savegprlr_24(ctx, base);
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r25,r11,25224
	ctx.r25.s64 = ctx.r11.s64 + 25224;
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8227afd8
	if (!ctx.cr6.gt) goto loc_8227AFD8;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r8,-32043
	ctx.r8.s64 = -2099970048;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r31,r11,292
	ctx.r31.s64 = ctx.r11.s64 + 292;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r29,r8,22992
	ctx.r29.s64 = ctx.r8.s64 + 22992;
	// addi r27,r9,-21156
	ctx.r27.s64 = ctx.r9.s64 + -21156;
	// addi r28,r10,-21208
	ctx.r28.s64 = ctx.r10.s64 + -21208;
	// addi r26,r11,-4856
	ctx.r26.s64 = ctx.r11.s64 + -4856;
loc_8227AF04:
	// lhz r11,216(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 216);
	// lhz r3,54(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 54);
	// cmplw cr6,r11,r3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x8227af7c
	if (!ctx.cr6.eq) goto loc_8227AF7C;
	// lbz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227af7c
	if (ctx.cr6.eq) goto loc_8227AF7C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f31,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,-8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f29.f64 = double(temp.f32);
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwz r24,0(r10)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x822aea58
	ctx.lr = 0x8227AF3C;
	sub_822AEA58(ctx, base);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// stfd f1,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f1.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f2.u64);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stfd f3,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.f3.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// ld r10,72(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 72);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// bl 0x8229a258
	ctx.lr = 0x8227AF78;
	sub_8229A258(ctx, base);
	// b 0x8227afc4
	goto loc_8227AFC4;
loc_8227AF7C:
	// lfs f31,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,-8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x822aea58
	ctx.lr = 0x8227AF8C;
	sub_822AEA58(ctx, base);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x8227AFC4;
	sub_8229A258(ctx, base);
loc_8227AFC4:
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8227af04
	if (ctx.cr6.lt) goto loc_8227AF04;
loc_8227AFD8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227AFEC"))) PPC_WEAK_FUNC(sub_8227AFEC);
PPC_FUNC_IMPL(__imp__sub_8227AFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227AFF0"))) PPC_WEAK_FUNC(sub_8227AFF0);
PPC_FUNC_IMPL(__imp__sub_8227AFF0) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8227b074
	if (!ctx.cr6.eq) goto loc_8227B074;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,2046
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2046, ctx.xer);
	// bne cr6,0x8227b048
	if (!ctx.cr6.eq) goto loc_8227B048;
	// bl 0x8227aea8
	ctx.lr = 0x8227B028;
	sub_8227AEA8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-21116
	ctx.r6.s64 = ctx.r11.s64 + -21116;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2438
	ctx.r4.s64 = 2438;
	// bl 0x8229a700
	ctx.lr = 0x8227B044;
	sub_8229A700(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
loc_8227B048:
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r4,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// mulli r10,r11,664
	ctx.r10.s64 = ctx.r11.s64 * 664;
	// ori r7,r7,35904
	ctx.r7.u64 = ctx.r7.u64 | 35904;
	// li r5,664
	ctx.r5.s64 = 664;
	// add r30,r10,r3
	ctx.r30.u64 = ctx.r10.u64 + ctx.r3.u64;
	// bl 0x822c2230
	ctx.lr = 0x8227B070;
	sub_822C2230(ctx, base);
	// b 0x8227b094
	goto loc_8227B094;
loc_8227B074:
	// lwz r11,648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 648);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne cr6,0x8227b08c
	if (!ctx.cr6.eq) goto loc_8227B08C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_8227B08C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 648, ctx.r11.u32);
loc_8227B094:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ae18
	ctx.lr = 0x8227B09C;
	sub_8227AE18(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_8227B0B8"))) PPC_WEAK_FUNC(sub_8227B0B8);
PPC_FUNC_IMPL(__imp__sub_8227B0B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8227B0C0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r27,r11,25224
	ctx.r27.s64 = ctx.r11.s64 + 25224;
	// li r26,0
	ctx.r26.s64 = 0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r24,2047
	ctx.r24.s64 = 2047;
	// lhz r28,140(r29)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r25,r10,-13224
	ctx.r25.s64 = ctx.r10.s64 + -13224;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8227b1c0
	if (!ctx.cr6.gt) goto loc_8227B1C0;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r25,372
	ctx.r11.s64 = ctx.r25.s64 + 372;
	// addi r8,r10,-4856
	ctx.r8.s64 = ctx.r10.s64 + -4856;
loc_8227B100:
	// lbz r10,-144(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -144);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227b1ac
	if (ctx.cr6.eq) goto loc_8227B1AC;
	// lwz r10,-40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -40);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227b14c
	if (ctx.cr6.eq) goto loc_8227B14C;
	// lwz r7,16(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmplw cr6,r7,r29
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b128
	if (!ctx.cr6.eq) goto loc_8227B128;
	// stw r26,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r26.u32);
loc_8227B128:
	// lwz r7,20(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmplw cr6,r7,r29
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b138
	if (!ctx.cr6.eq) goto loc_8227B138;
	// stw r26,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r26.u32);
loc_8227B138:
	// lwz r7,324(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r6,100(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	// cmplw cr6,r6,r7
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x8227b14c
	if (!ctx.cr6.eq) goto loc_8227B14C;
	// stw r26,100(r10)
	PPC_STORE_U32(ctx.r10.u32 + 100, ctx.r26.u32);
loc_8227B14C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r29
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b15c
	if (!ctx.cr6.eq) goto loc_8227B15C;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
loc_8227B15C:
	// lwz r10,-64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -64);
	// cmpw cr6,r10,r28
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x8227b16c
	if (!ctx.cr6.eq) goto loc_8227B16C;
	// stw r24,-64(r11)
	PPC_STORE_U32(ctx.r11.u32 + -64, ctx.r24.u32);
loc_8227B16C:
	// lwz r10,-224(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -224);
	// cmpw cr6,r10,r28
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x8227b17c
	if (!ctx.cr6.eq) goto loc_8227B17C;
	// stw r24,-224(r11)
	PPC_STORE_U32(ctx.r11.u32 + -224, ctx.r24.u32);
loc_8227B17C:
	// lhz r10,-228(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -228);
	// cmpw cr6,r10,r28
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x8227b18c
	if (!ctx.cr6.eq) goto loc_8227B18C;
	// sth r24,-228(r11)
	PPC_STORE_U16(ctx.r11.u32 + -228, ctx.r24.u16);
loc_8227B18C:
	// lhz r6,210(r8)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r8.u32 + 210);
	// lhz r7,-26(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26);
	// cmplw cr6,r7,r6
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, ctx.xer);
	// bne cr6,0x8227b1ac
	if (!ctx.cr6.eq) goto loc_8227B1AC;
	// lwz r10,96(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplw cr6,r10,r29
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b1ac
	if (!ctx.cr6.eq) goto loc_8227B1AC;
	// stw r26,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r26.u32);
loc_8227B1AC:
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 + 664;
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8227b100
	if (ctx.cr6.lt) goto loc_8227B100;
loc_8227B1C0:
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// ori r30,r11,54784
	ctx.r30.u64 = ctx.r11.u64 | 54784;
loc_8227B1CC:
	// lwz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbz r11,3706(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3706);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227b1f0
	if (ctx.cr6.eq) goto loc_8227B1F0;
	// lwz r11,1856(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1856);
	// cmplw cr6,r11,r29
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b1f0
	if (!ctx.cr6.eq) goto loc_8227B1F0;
	// bl 0x821f09f8
	ctx.lr = 0x8227B1F0;
	sub_821F09F8(ctx, base);
loc_8227B1F0:
	// addi r31,r31,7856
	ctx.r31.s64 = ctx.r31.s64 + 7856;
	// cmpw cr6,r31,r30
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x8227b1cc
	if (ctx.cr6.lt) goto loc_8227B1CC;
	// lbz r11,228(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227b24c
	if (ctx.cr6.eq) goto loc_8227B24C;
	// lwz r11,316(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 316);
	// addis r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 65536;
	// addi r10,r10,-29780
	ctx.r10.s64 = ctx.r10.s64 + -29780;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r29
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b224
	if (!ctx.cr6.eq) goto loc_8227B224;
	// stw r26,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r26.u32);
loc_8227B224:
	// addis r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 65536;
	// addi r10,r10,-29720
	ctx.r10.s64 = ctx.r10.s64 + -29720;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r28
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x8227b23c
	if (!ctx.cr6.eq) goto loc_8227B23C;
	// stw r24,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r24.u32);
loc_8227B23C:
	// lwz r10,2192(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2192);
	// cmpw cr6,r10,r28
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x8227b24c
	if (!ctx.cr6.eq) goto loc_8227B24C;
	// stw r24,2192(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2192, ctx.r24.u32);
loc_8227B24C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8226fb48
	ctx.lr = 0x8227B254;
	sub_8226FB48(ctx, base);
	// addi r11,r27,2660
	ctx.r11.s64 = ctx.r27.s64 + 2660;
loc_8227B258:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r29
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8227b268
	if (!ctx.cr6.eq) goto loc_8227B268;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
loc_8227B268:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r27,2788
	ctx.r10.s64 = ctx.r27.s64 + 2788;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8227b258
	if (ctx.cr6.lt) goto loc_8227B258;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82243020
	ctx.lr = 0x8227B280;
	sub_82243020(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82277cf8
	ctx.lr = 0x8227B288;
	sub_82277CF8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B290"))) PPC_WEAK_FUNC(sub_8227B290);
PPC_FUNC_IMPL(__imp__sub_8227B290) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227B298;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227b2e0
	if (ctx.cr6.eq) goto loc_8227B2E0;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r29,r10,54784
	ctx.r29.u64 = ctx.r10.u64 | 54784;
loc_8227B2BC:
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbz r10,3706(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3706);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227b2d4
	if (ctx.cr6.eq) goto loc_8227B2D4;
	// bl 0x821f09f8
	ctx.lr = 0x8227B2D0;
	sub_821F09F8(ctx, base);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
loc_8227B2D4:
	// addi r31,r31,7856
	ctx.r31.s64 = ctx.r31.s64 + 7856;
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x8227b2bc
	if (ctx.cr6.lt) goto loc_8227B2BC;
loc_8227B2E0:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r30,2660
	ctx.r11.s64 = ctx.r30.s64 + 2660;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8227B2F0:
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8227b2f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8227B2F0;
	// bl 0x82277d88
	ctx.lr = 0x8227B300;
	sub_82277D88(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B308"))) PPC_WEAK_FUNC(sub_8227B308);
PPC_FUNC_IMPL(__imp__sub_8227B308) {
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
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-18312
	ctx.r10.s64 = ctx.r11.s64 + -18312;
	// lwz r4,2428(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2428);
	// bl 0x82275a70
	ctx.lr = 0x8227B328;
	sub_82275A70(ctx, base);
	// bl 0x822b7d00
	ctx.lr = 0x8227B32C;
	sub_822B7D00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B33C"))) PPC_WEAK_FUNC(sub_8227B33C);
PPC_FUNC_IMPL(__imp__sub_8227B33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B340"))) PPC_WEAK_FUNC(sub_8227B340);
PPC_FUNC_IMPL(__imp__sub_8227B340) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,227(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 227);
	// ori r10,r11,1
	ctx.r10.u64 = r11.u64 | 1;
	// stb r10,227(r3)
	PPC_STORE_U8(ctx.r3.u32 + 227, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B350"))) PPC_WEAK_FUNC(sub_8227B350);
PPC_FUNC_IMPL(__imp__sub_8227B350) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,316(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8227b3b0
	if (cr6.eq) goto loc_8227B3B0;
	// lwz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 192);
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// lis r8,-32048
	ctx.r8.s64 = -2100297728;
	// clrlwi r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	// addi r7,r8,25224
	ctx.r7.s64 = ctx.r8.s64 + 25224;
	// addi r6,r10,49
	ctx.r6.s64 = ctx.r10.s64 + 49;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r4,r11
	PPC_STORE_U32(ctx.r4.u32 + r11.u32, ctx.r9.u32);
	// lwz r10,316(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lwz r9,192(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// clrlwi r11,r9,30
	r11.u64 = ctx.r9.u32 & 0x3;
	// addi r8,r11,53
	ctx.r8.s64 = r11.s64 + 53;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r6,r10
	PPC_STORE_U32(ctx.r6.u32 + ctx.r10.u32, ctx.r5.u32);
	// lwz r11,316(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lwz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 192);
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// stw r5,192(r11)
	PPC_STORE_U32(r11.u32 + 192, ctx.r5.u32);
	// lwz r11,56(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 56);
	// stw r11,312(r3)
	PPC_STORE_U32(ctx.r3.u32 + 312, r11.u32);
	// blr 
	return;
loc_8227B3B0:
	// lwz r11,172(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// addi r8,r9,25224
	ctx.r8.s64 = ctx.r9.s64 + 25224;
	// add r7,r11,r3
	ctx.r7.u64 = r11.u64 + ctx.r3.u64;
	// stb r4,176(r7)
	PPC_STORE_U8(ctx.r7.u32 + 176, ctx.r4.u8);
	// lwz r6,172(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// clrlwi r11,r6,30
	r11.u64 = ctx.r6.u32 & 0x3;
	// addi r4,r11,45
	ctx.r4.s64 = r11.s64 + 45;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// lwz r11,172(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r10.u32);
	// lwz r11,56(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// stw r11,312(r3)
	PPC_STORE_U32(ctx.r3.u32 + 312, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B3F4"))) PPC_WEAK_FUNC(sub_8227B3F4);
PPC_FUNC_IMPL(__imp__sub_8227B3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B3F8"))) PPC_WEAK_FUNC(sub_8227B3F8);
PPC_FUNC_IMPL(__imp__sub_8227B3F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8227B400;
	__savegprlr_20(ctx, base);
	// stfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f29.u64);
	// stfd f30,-120(r1)
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f30.u64);
	// stfd f31,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-2320(r1)
	ea = -2320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,128(r1)
	PPC_STORE_U16(ctx.r1.u32 + 128, ctx.r11.u16);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// bl 0x822afad8
	ctx.lr = 0x8227B430;
	sub_822AFAD8(ctx, base);
	// lhz r4,508(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 508);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r30,r31,508
	ctx.r30.s64 = ctx.r31.s64 + 508;
	// addi r26,r11,25224
	ctx.r26.s64 = ctx.r11.s64 + 25224;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8227b550
	if (ctx.cr6.eq) goto loc_8227B550;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x8227B454;
	sub_82275A88(ctx, base);
	// lbz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 512);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227b468
	if (ctx.cr6.eq) goto loc_8227B468;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x8227b550
	if (!ctx.cr6.eq) goto loc_8227B550;
loc_8227B468:
	// lhz r11,510(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 510);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,1168
	ctx.r4.s64 = ctx.r1.s64 + 1168;
	// addi r3,r11,927
	ctx.r3.s64 = ctx.r11.s64 + 927;
	// bl 0x822c2f30
	ctx.lr = 0x8227B47C;
	sub_822C2F30(ctx, base);
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r11,927
	ctx.r3.s64 = ctx.r11.s64 + 927;
	// bl 0x822c2f30
	ctx.lr = 0x8227B490;
	sub_822C2F30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822afad8
	ctx.lr = 0x8227B49C;
	sub_822AFAD8(ctx, base);
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227b4b4
	if (ctx.cr6.eq) goto loc_8227B4B4;
	// bl 0x822aea28
	ctx.lr = 0x8227B4AC;
	sub_822AEA28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8227b4bc
	goto loc_8227B4BC;
loc_8227B4B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r28,r11,8336
	ctx.r28.s64 = ctx.r11.s64 + 8336;
loc_8227B4BC:
	// lhz r3,128(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 128);
	// addi r24,r1,144
	ctx.r24.s64 = ctx.r1.s64 + 144;
	// lwz r29,56(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// bl 0x822aea28
	ctx.lr = 0x8227B4CC;
	sub_822AEA28(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lwz r22,516(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r21,r1,1168
	ctx.r21.s64 = ctx.r1.s64 + 1168;
	// bl 0x822aea28
	ctx.lr = 0x8227B4E0;
	sub_822AEA28(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// lfs f31,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f31.f64 = double(temp.f32);
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// lfs f30,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x822aea28
	ctx.lr = 0x8227B4F8;
	sub_822AEA28(ctx, base);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// stfd f1,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f1.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f2.u64);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stfd f3,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// addi r3,r10,-21088
	ctx.r3.s64 = ctx.r10.s64 + -21088;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lhz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// stw r23,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// bl 0x822eba78
	ctx.lr = 0x8227B54C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8227B550;
	sub_822B85A0(ctx, base);
loc_8227B550:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 128);
	// bl 0x822afad8
	ctx.lr = 0x8227B55C;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822afad8
	ctx.lr = 0x8227B568;
	sub_822AFAD8(ctx, base);
	// li r10,-1
	ctx.r10.s64 = -1;
	// sth r27,510(r31)
	PPC_STORE_U16(ctx.r31.u32 + 510, ctx.r27.u16);
	// lwz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// stw r10,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r10.u32);
	// stb r25,512(r31)
	PPC_STORE_U8(ctx.r31.u32 + 512, ctx.r25.u8);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// addi r1,r1,2320
	ctx.r1.s64 = ctx.r1.s64 + 2320;
	// lfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f30,-120(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f31,-112(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B594"))) PPC_WEAK_FUNC(sub_8227B594);
PPC_FUNC_IMPL(__imp__sub_8227B594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B598"))) PPC_WEAK_FUNC(sub_8227B598);
PPC_FUNC_IMPL(__imp__sub_8227B598) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227B5A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// clrlwi r5,r31,16
	ctx.r5.u64 = ctx.r31.u32 & 0xFFFF;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8227b5ec
	if (ctx.cr6.eq) goto loc_8227B5EC;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8227b5d4
	if (!ctx.cr6.eq) goto loc_8227B5D4;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// bl 0x8227b350
	ctx.lr = 0x8227B5CC;
	sub_8227B350(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227B5D4:
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// bl 0x8227b350
	ctx.lr = 0x8227B5DC;
	sub_8227B350(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227b3f8
	ctx.lr = 0x8227B5EC;
	sub_8227B3F8(ctx, base);
loc_8227B5EC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B5F4"))) PPC_WEAK_FUNC(sub_8227B5F4);
PPC_FUNC_IMPL(__imp__sub_8227B5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B5F8"))) PPC_WEAK_FUNC(sub_8227B5F8);
PPC_FUNC_IMPL(__imp__sub_8227B5F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8227b350
	sub_8227B350(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227B60C"))) PPC_WEAK_FUNC(sub_8227B60C);
PPC_FUNC_IMPL(__imp__sub_8227B60C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B610"))) PPC_WEAK_FUNC(sub_8227B610);
PPC_FUNC_IMPL(__imp__sub_8227B610) {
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
	// lwz r3,0(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x8227a290
	ctx.lr = 0x8227B62C;
	sub_8227A290(ctx, base);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8227b650
	if (ctx.cr6.eq) goto loc_8227B650;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r31,664
	ctx.r10.s64 = ctx.r31.s64 * 664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// li r4,3
	ctx.r4.s64 = 3;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8227b350
	ctx.lr = 0x8227B650;
	sub_8227B350(ctx, base);
loc_8227B650:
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
}

__attribute__((alias("__imp__sub_8227B668"))) PPC_WEAK_FUNC(sub_8227B668);
PPC_FUNC_IMPL(__imp__sub_8227B668) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,284(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 284, temp.u32);
	// lfs f10,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,288(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 288, temp.u32);
	// lfs f9,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,292(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 292, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B6C0"))) PPC_WEAK_FUNC(sub_8227B6C0);
PPC_FUNC_IMPL(__imp__sub_8227B6C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,64(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,68(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, r11.u32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// stfs f0,72(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stfs f0,76(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// stfs f0,80(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,296(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 296, temp.u32);
	// lfs f10,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,300(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 300, temp.u32);
	// lfs f9,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,304(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 304, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B718"))) PPC_WEAK_FUNC(sub_8227B718);
PPC_FUNC_IMPL(__imp__sub_8227B718) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822afad8
	ctx.lr = 0x8227B73C;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822af3b0
	ctx.lr = 0x8227B748;
	sub_822AF3B0(ctx, base);
	// sth r3,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r3.u16);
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

__attribute__((alias("__imp__sub_8227B764"))) PPC_WEAK_FUNC(sub_8227B764);
PPC_FUNC_IMPL(__imp__sub_8227B764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B768"))) PPC_WEAK_FUNC(sub_8227B768);
PPC_FUNC_IMPL(__imp__sub_8227B768) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r9,r10,-22488
	ctx.r9.s64 = ctx.r10.s64 + -22488;
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwzx r3,r8,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B780"))) PPC_WEAK_FUNC(sub_8227B780);
PPC_FUNC_IMPL(__imp__sub_8227B780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// stw r3,-22492(r11)
	PPC_STORE_U32(r11.u32 + -22492, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B78C"))) PPC_WEAK_FUNC(sub_8227B78C);
PPC_FUNC_IMPL(__imp__sub_8227B78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B790"))) PPC_WEAK_FUNC(sub_8227B790);
PPC_FUNC_IMPL(__imp__sub_8227B790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// lwz r3,-22492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -22492);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B79C"))) PPC_WEAK_FUNC(sub_8227B79C);
PPC_FUNC_IMPL(__imp__sub_8227B79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B7A0"))) PPC_WEAK_FUNC(sub_8227B7A0);
PPC_FUNC_IMPL(__imp__sub_8227B7A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// ori r8,r9,17405
	ctx.r8.u64 = ctx.r9.u64 | 17405;
	// lwz r11,-22492(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22492);
	// mullw r7,r11,r8
	ctx.r7.s64 = int64_t(r11.s32) * int64_t(ctx.r8.s32);
	// addis r11,r7,39
	r11.s64 = ctx.r7.s64 + 2555904;
	// addi r11,r11,-24893
	r11.s64 = r11.s64 + -24893;
	// stw r11,-22492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22492, r11.u32);
	// rlwinm r3,r11,15,17,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B7C8"))) PPC_WEAK_FUNC(sub_8227B7C8);
PPC_FUNC_IMPL(__imp__sub_8227B7C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// fsubs f13,f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// lis r9,3
	ctx.r9.s64 = 196608;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// ori r7,r9,17405
	ctx.r7.u64 = ctx.r9.u64 | 17405;
	// lwz r11,-22492(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22492);
	// mullw r6,r11,r7
	ctx.r6.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// lfs f0,-9196(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9196);
	f0.f64 = double(temp.f32);
	// addis r11,r6,39
	r11.s64 = ctx.r6.s64 + 2555904;
	// addi r11,r11,-24893
	r11.s64 = r11.s64 + -24893;
	// rlwinm r4,r11,15,17,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// stw r11,-22492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22492, r11.u32);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmadds f1,f9,f0,f1
	ctx.f1.f64 = double(float(ctx.f9.f64 * f0.f64 + ctx.f1.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B814"))) PPC_WEAK_FUNC(sub_8227B814);
PPC_FUNC_IMPL(__imp__sub_8227B814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B818"))) PPC_WEAK_FUNC(sub_8227B818);
PPC_FUNC_IMPL(__imp__sub_8227B818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// subf r8,r3,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r3.s64;
	// ori r7,r9,17405
	ctx.r7.u64 = ctx.r9.u64 | 17405;
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// lwz r11,-22492(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22492);
	// mullw r5,r11,r7
	ctx.r5.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// addis r11,r5,39
	r11.s64 = ctx.r5.s64 + 2555904;
	// addi r11,r11,-24893
	r11.s64 = r11.s64 + -24893;
	// rlwinm r4,r11,15,17,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// stw r11,-22492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22492, r11.u32);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mulld r10,r11,r6
	ctx.r10.s64 = r11.s64 * ctx.r6.s64;
	// sradi r9,r10,15
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFF) != 0);
	ctx.r9.s64 = ctx.r10.s64 >> 15;
	// extsw r11,r9
	r11.s64 = ctx.r9.s32;
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B85C"))) PPC_WEAK_FUNC(sub_8227B85C);
PPC_FUNC_IMPL(__imp__sub_8227B85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B860"))) PPC_WEAK_FUNC(sub_8227B860);
PPC_FUNC_IMPL(__imp__sub_8227B860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// ori r7,r9,17405
	ctx.r7.u64 = ctx.r9.u64 | 17405;
	// lwz r11,-22492(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22492);
	// mullw r6,r11,r7
	ctx.r6.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// lfs f0,-9196(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9196);
	f0.f64 = double(temp.f32);
	// addis r11,r6,39
	r11.s64 = ctx.r6.s64 + 2555904;
	// addi r11,r11,-24893
	r11.s64 = r11.s64 + -24893;
	// rlwinm r4,r11,15,17,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// stw r11,-22492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22492, r11.u32);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B8A4"))) PPC_WEAK_FUNC(sub_8227B8A4);
PPC_FUNC_IMPL(__imp__sub_8227B8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B8A8"))) PPC_WEAK_FUNC(sub_8227B8A8);
PPC_FUNC_IMPL(__imp__sub_8227B8A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// ori r7,r9,17405
	ctx.r7.u64 = ctx.r9.u64 | 17405;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lwz r11,-22492(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22492);
	// mullw r5,r11,r7
	ctx.r5.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// lfs f0,-20884(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -20884);
	f0.f64 = double(temp.f32);
	// lfs f13,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// addis r11,r5,39
	r11.s64 = ctx.r5.s64 + 2555904;
	// addi r11,r11,-24893
	r11.s64 = r11.s64 + -24893;
	// rlwinm r3,r11,15,17,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// stw r11,-22492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22492, r11.u32);
	// std r3,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r3.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmsubs f1,f10,f0,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 * f0.f64 - ctx.f13.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B8F4"))) PPC_WEAK_FUNC(sub_8227B8F4);
PPC_FUNC_IMPL(__imp__sub_8227B8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B8F8"))) PPC_WEAK_FUNC(sub_8227B8F8);
PPC_FUNC_IMPL(__imp__sub_8227B8F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227B904"))) PPC_WEAK_FUNC(sub_8227B904);
PPC_FUNC_IMPL(__imp__sub_8227B904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B908"))) PPC_WEAK_FUNC(sub_8227B908);
PPC_FUNC_IMPL(__imp__sub_8227B908) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8227b984
	if (ctx.cr6.eq) goto loc_8227B984;
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpwi cr6,r10,5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// blt cr6,0x8227b960
	if (ctx.cr6.lt) goto loc_8227B960;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-20880
	ctx.r6.s64 = ctx.r11.s64 + -20880;
	// addi r3,r10,-21432
	ctx.r3.s64 = ctx.r10.s64 + -21432;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3238
	ctx.r4.s64 = 3238;
	// bl 0x8229a700
	ctx.lr = 0x8227B960;
	sub_8229A700(ctx, base);
loc_8227B960:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,140(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r10.u32);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// sth r6,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r6.u16);
loc_8227B984:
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

__attribute__((alias("__imp__sub_8227B99C"))) PPC_WEAK_FUNC(sub_8227B99C);
PPC_FUNC_IMPL(__imp__sub_8227B99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227B9A0"))) PPC_WEAK_FUNC(sub_8227B9A0);
PPC_FUNC_IMPL(__imp__sub_8227B9A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,256(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 256);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r11,0(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// extsh r8,r11
	ctx.r8.s64 = r11.s16;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lhz r9,140(r4)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r4.u32 + 140);
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_8227B9CC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x8227b9f4
	if (cr6.eq) goto loc_8227B9F4;
	// lhz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x8227b9cc
	if (cr6.lt) goto loc_8227B9CC;
	// blr 
	return;
loc_8227B9F4:
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r3
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// stwx r8,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r8.u32);
	// lhz r11,0(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addi r6,r11,-1
	ctx.r6.s64 = r11.s64 + -1;
	// sth r6,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r6.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227BA14"))) PPC_WEAK_FUNC(sub_8227BA14);
PPC_FUNC_IMPL(__imp__sub_8227BA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227BA18"))) PPC_WEAK_FUNC(sub_8227BA18);
PPC_FUNC_IMPL(__imp__sub_8227BA18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227BA20;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,524(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r3,r30,296
	ctx.r3.s64 = ctx.r30.s64 + 296;
	// blt cr6,0x8227bb34
	if (ctx.cr6.lt) goto loc_8227BB34;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x822df4d8
	ctx.lr = 0x8227BA48;
	sub_822DF4D8(ctx, base);
	// lfs f0,284(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f13,288(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lfs f12,292(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,172(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x8227a7b0
	ctx.lr = 0x8227BA6C;
	sub_8227A7B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2810
	ctx.lr = 0x8227BA74;
	sub_822C2810(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r29,r3,r10
	ctx.r29.u64 = ctx.r3.u64 + ctx.r10.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82174e88
	ctx.lr = 0x8227BA8C;
	sub_82174E88(ctx, base);
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8227BA94;
	sub_8229CA80(ctx, base);
	// bl 0x822ee688
	ctx.lr = 0x8227BA98;
	sub_822EE688(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8227bacc
	if (!ctx.cr6.eq) goto loc_8227BACC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dc3b8
	ctx.lr = 0x8227BAB4;
	sub_822DC3B8(ctx, base);
	// addi r5,r31,36
	ctx.r5.s64 = ctx.r31.s64 + 36;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r29,16
	ctx.r3.s64 = ctx.r29.s64 + 16;
	// bl 0x822dcfe0
	ctx.lr = 0x8227BAC4;
	sub_822DCFE0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227BACC:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// stfs f10,16(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f8,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f7,28(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f6,32(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lfs f5,16(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,36(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f4,20(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,40(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f3,24(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,44(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227BB34:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822df4d8
	ctx.lr = 0x8227BB3C;
	sub_822DF4D8(ctx, base);
	// lfs f0,284(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f13,288(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f12,292(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227BB5C"))) PPC_WEAK_FUNC(sub_8227BB5C);
PPC_FUNC_IMPL(__imp__sub_8227BB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227BB60"))) PPC_WEAK_FUNC(sub_8227BB60);
PPC_FUNC_IMPL(__imp__sub_8227BB60) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r31,524(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8227ba18
	ctx.lr = 0x8227BB84;
	sub_8227BA18(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x822dc528
	ctx.lr = 0x8227BB94;
	sub_822DC528(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_8227BBAC"))) PPC_WEAK_FUNC(sub_8227BBAC);
PPC_FUNC_IMPL(__imp__sub_8227BBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227BBB0"))) PPC_WEAK_FUNC(sub_8227BBB0);
PPC_FUNC_IMPL(__imp__sub_8227BBB0) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227ba18
	ctx.lr = 0x8227BBD4;
	sub_8227BA18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8227BBE0;
	sub_822DF4D8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r30,524(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// beq cr6,0x8227bc0c
	if (ctx.cr6.eq) goto loc_8227BC0C;
	// bl 0x822dc728
	ctx.lr = 0x8227BBF8;
	sub_822DC728(ctx, base);
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dc3b8
	ctx.lr = 0x8227BC08;
	sub_822DC3B8(ctx, base);
	// b 0x8227bc38
	goto loc_8227BC38;
loc_8227BC0C:
	// bl 0x822df228
	ctx.lr = 0x8227BC10;
	sub_822DF228(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x822dc528
	ctx.lr = 0x8227BC38;
	sub_822DC528(ctx, base);
loc_8227BC38:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

__attribute__((alias("__imp__sub_8227BC50"))) PPC_WEAK_FUNC(sub_8227BC50);
PPC_FUNC_IMPL(__imp__sub_8227BC50) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227ba18
	ctx.lr = 0x8227BC74;
	sub_8227BA18(ctx, base);
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplwi cr6,r30,1
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 1, ctx.xer);
	// blt cr6,0x8227bcf0
	if (ctx.cr6.lt) goto loc_8227BCF0;
	// beq cr6,0x8227bcb8
	if (ctx.cr6.eq) goto loc_8227BCB8;
	// cmplwi cr6,r30,3
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 3, ctx.xer);
	// bge cr6,0x8227bd24
	if (!ctx.cr6.lt) goto loc_8227BD24;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r11,52
	ctx.r3.s64 = ctx.r11.s64 + 52;
	// bl 0x822dcfe0
	ctx.lr = 0x8227BC9C;
	sub_822DCFE0(ctx, base);
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BCB8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x822dc528
	ctx.lr = 0x8227BCC8;
	sub_822DC528(ctx, base);
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x822dbbb8
	ctx.lr = 0x8227BCE8;
	sub_822DBBB8(ctx, base);
	// stfs f1,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// b 0x8227bd24
	goto loc_8227BD24;
loc_8227BCF0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x822dc528
	ctx.lr = 0x8227BD00;
	sub_822DC528(ctx, base);
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r31,296
	ctx.r4.s64 = ctx.r31.s64 + 296;
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x8227BD24;
	sub_822DE060(ctx, base);
loc_8227BD24:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

__attribute__((alias("__imp__sub_8227BD3C"))) PPC_WEAK_FUNC(sub_8227BD3C);
PPC_FUNC_IMPL(__imp__sub_8227BD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227BD40"))) PPC_WEAK_FUNC(sub_8227BD40);
PPC_FUNC_IMPL(__imp__sub_8227BD40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8227BD48;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa4
	ctx.lr = 0x8227BD50;
	__savefpr_27(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r27,316(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x8227ba18
	ctx.lr = 0x8227BD64;
	sub_8227BA18(ctx, base);
	// lwz r9,12(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,0
	ctx.r10.s64 = 0;
	// rlwinm r8,r9,0,3,3
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10000000;
	// li r25,1
	ctx.r25.s64 = 1;
	// ori r26,r10,35804
	ctx.r26.u64 = ctx.r10.u64 | 35804;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bne cr6,0x8227bf6c
	if (!ctx.cr6.eq) goto loc_8227BF6C;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x822de978
	ctx.lr = 0x8227BD94;
	sub_822DE978(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822de060
	ctx.lr = 0x8227BDA0;
	sub_822DE060(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227a5b0
	ctx.lr = 0x8227BDAC;
	sub_8227A5B0(ctx, base);
	// addis r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 65536;
	// addi r11,r11,-29776
	ctx.r11.s64 = ctx.r11.s64 + -29776;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8227bdf0
	if (!ctx.cr6.eq) goto loc_8227BDF0;
	// stb r25,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r25.u8);
	// addis r4,r27,1
	ctx.r4.s64 = ctx.r27.s64 + 65536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r4,-29772
	ctx.r4.s64 = ctx.r4.s64 + -29772;
	// bl 0x822dd178
	ctx.lr = 0x8227BDD4;
	sub_822DD178(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// b 0x8227be48
	goto loc_8227BE48;
loc_8227BDF0:
	// addis r30,r27,1
	ctx.r30.s64 = ctx.r27.s64 + 65536;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r30,r30,-29772
	ctx.r30.s64 = ctx.r30.s64 + -29772;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8218ad70
	ctx.lr = 0x8227BE08;
	sub_8218AD70(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822dd178
	ctx.lr = 0x8227BE14;
	sub_822DD178(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f31,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// stfs f31,164(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stfs f31,168(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// ori r9,r10,35780
	ctx.r9.u64 = ctx.r10.u64 | 35780;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stfs f0,172(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// lfsx f1,r27,r9
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822dec10
	ctx.lr = 0x8227BE48;
	sub_822DEC10(ctx, base);
loc_8227BE48:
	// addi r30,r27,284
	ctx.r30.s64 = ctx.r27.s64 + 284;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822df4d8
	ctx.lr = 0x8227BE58;
	sub_822DF4D8(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x822de978
	ctx.lr = 0x8227BE64;
	sub_822DE978(ctx, base);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8218ad70
	ctx.lr = 0x8227BE74;
	sub_8218AD70(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x822dd1a8
	ctx.lr = 0x8227BE80;
	sub_822DD1A8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x822de060
	ctx.lr = 0x8227BE8C;
	sub_822DE060(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r28,r1,144
	ctx.r28.s64 = ctx.r1.s64 + 144;
	// li r29,2
	ctx.r29.s64 = 2;
	// lfs f28,2420(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	ctx.f30.f64 = double(temp.f32);
loc_8227BEAC:
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f27,f12,f30
	ctx.f27.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// fadds f1,f27,f29
	ctx.f1.f64 = double(float(ctx.f27.f64 + ctx.f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8227BEC4;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lfs f10,-168(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -168);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// fsubs f8,f27,f11
	ctx.f8.f64 = double(float(ctx.f27.f64 - ctx.f11.f64));
	// fmuls f7,f8,f28
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f28.f64));
	// fadds f6,f7,f10
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// stfs f6,-168(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + -168, temp.u32);
	// fadds f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// stfs f5,0(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227beac
	if (!ctx.cr0.eq) goto loc_8227BEAC;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lbzx r10,r11,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227bf50
	if (ctx.cr6.eq) goto loc_8227BF50;
	// addi r30,r27,2156
	ctx.r30.s64 = ctx.r27.s64 + 2156;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822df4d8
	ctx.lr = 0x8227BF18;
	sub_822DF4D8(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x822de978
	ctx.lr = 0x8227BF24;
	sub_822DE978(ctx, base);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8218ad70
	ctx.lr = 0x8227BF34;
	sub_8218AD70(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x822dd1a8
	ctx.lr = 0x8227BF40;
	sub_822DD1A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x822de060
	ctx.lr = 0x8227BF4C;
	sub_822DE060(ctx, base);
	// b 0x8227bfe4
	goto loc_8227BFE4;
loc_8227BF50:
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2156(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 2156, temp.u32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2160(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 2160, temp.u32);
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,2164(r27)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r27.u32 + 2164, temp.u32);
	// b 0x8227bfe4
	goto loc_8227BFE4;
loc_8227BF6C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x822de060
	ctx.lr = 0x8227BF74;
	sub_822DE060(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r28,r1,144
	ctx.r28.s64 = ctx.r1.s64 + 144;
	// addi r30,r27,284
	ctx.r30.s64 = ctx.r27.s64 + 284;
	// lfs f28,2420(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f28.f64 = double(temp.f32);
	// li r29,3
	ctx.r29.s64 = 3;
	// lfs f29,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	ctx.f30.f64 = double(temp.f32);
loc_8227BF98:
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f27,f12,f30
	ctx.f27.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// fadds f1,f27,f29
	ctx.f1.f64 = double(float(ctx.f27.f64 + ctx.f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8227BFB0;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lfs f10,-168(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -168);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// fsubs f8,f27,f11
	ctx.f8.f64 = double(float(ctx.f27.f64 - ctx.f11.f64));
	// fmuls f7,f8,f28
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f28.f64));
	// fadds f6,f10,f7
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// stfs f6,-168(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + -168, temp.u32);
	// fadds f5,f7,f9
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f5,0(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8227bf98
	if (!ctx.cr0.eq) goto loc_8227BF98;
loc_8227BFE4:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lbzx r10,r11,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227c064
	if (ctx.cr6.eq) goto loc_8227C064;
	// lfs f0,300(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 300);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x822dcfe0
	ctx.lr = 0x8227C014;
	sub_822DCFE0(ctx, base);
	// lfs f11,300(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 300);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f10,f11
	ctx.f0.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f12,28(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stfs f31,36(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f31,40(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f13,284(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f12,288(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f0,292(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// b 0x8227c0a4
	goto loc_8227C0A4;
loc_8227C064:
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f0,228(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,236(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stfs f31,36(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f31,40(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
loc_8227C0A4:
	// stw r25,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r25.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8227C0B0;
	sub_822C5498(ctx, base);
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af0
	ctx.lr = 0x8227C0BC;
	__restfpr_27(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C0C0"))) PPC_WEAK_FUNC(sub_8227C0C0);
PPC_FUNC_IMPL(__imp__sub_8227C0C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227C0C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// addi r29,r31,296
	ctx.r29.s64 = ctx.r31.s64 + 296;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,92(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x8227ba18
	ctx.lr = 0x8227C110;
	sub_8227BA18(ctx, base);
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x822dc528
	ctx.lr = 0x8227C124;
	sub_822DC528(ctx, base);
	// lfs f8,164(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f7.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lfs f6,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f6.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stfs f8,284(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f7,288(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f6,292(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x8227C148;
	sub_822DE060(ctx, base);
	// lfs f5,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,24(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f4,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f4.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// stfs f4,28(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f3,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,32(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lfs f0,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f1,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,284(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// lfs f11,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f10,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f9,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// lfs f2,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f2.f64 = double(temp.f32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lfs f7,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,296(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// lfs f6,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,300(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// lfs f5,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,304(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// lfs f3,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// lfs f8,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = double(temp.f32);
	// lfs f4,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f13,f4,f2
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// lfs f2,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f12,f3,f8
	ctx.f12.f64 = double(float(ctx.f3.f64 - ctx.f8.f64));
	// lfs f1,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f7,f13,f13
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f6,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f11,f2,f6
	ctx.f11.f64 = double(float(ctx.f2.f64 - ctx.f6.f64));
	// lfs f3,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f8,f1,f3
	ctx.f8.f64 = double(float(ctx.f1.f64 - ctx.f3.f64));
	// lfs f5,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f10,f2,f4
	ctx.f10.f64 = double(float(ctx.f2.f64 - ctx.f4.f64));
	// fsubs f9,f1,f5
	ctx.f9.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f9,92(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmadds f7,f12,f12,f7
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f7.f64));
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f6,f11,f11,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f7.f64));
	// fcmpu cr6,f6,f0
	ctx.cr6.compare(ctx.f6.f64, ctx.f0.f64);
	// bgt cr6,0x8227c288
	if (ctx.cr6.gt) goto loc_8227C288;
	// fmuls f7,f9,f9
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f6,f8,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f7.f64));
	// fmadds f5,f10,f10,f6
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	ctx.cr6.compare(ctx.f5.f64, ctx.f0.f64);
	// bgt cr6,0x8227c288
	if (ctx.cr6.gt) goto loc_8227C288;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8227C280;
	sub_822C5498(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227C288:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// stfs f6,4(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lfs f5,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// stfs f4,8(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lfs f3,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f3,f10
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f10.f64));
	// stfs f2,0(r29)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f9
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f9.f64));
	// stfs f0,4(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f8
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// stfs f12,8(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// bl 0x822471b0
	ctx.lr = 0x8227C2E4;
	sub_822471B0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C2EC"))) PPC_WEAK_FUNC(sub_8227C2EC);
PPC_FUNC_IMPL(__imp__sub_8227C2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C2F0"))) PPC_WEAK_FUNC(sub_8227C2F0);
PPC_FUNC_IMPL(__imp__sub_8227C2F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227C2F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8227aff0
	ctx.lr = 0x8227C308;
	sub_8227AFF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r30,22
	ctx.r11.s64 = ctx.r30.s64 + 22;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// addi r8,r10,-4856
	ctx.r8.s64 = ctx.r10.s64 + -4856;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lhz r4,320(r8)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r8.u32 + 320);
	// bl 0x822afad8
	ctx.lr = 0x8227C328;
	sub_822AFAD8(ctx, base);
	// lis r7,-32048
	ctx.r7.s64 = -2100297728;
	// addi r5,r7,25224
	ctx.r5.s64 = ctx.r7.s64 + 25224;
	// li r6,1
	ctx.r6.s64 = 1;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// stb r6,227(r31)
	PPC_STORE_U8(ctx.r31.u32 + 227, ctx.r6.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,56(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 56);
	// stw r10,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r10.u32);
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f12,28(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f11,32(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lfs f0,-3068(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f13,284(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stfs f12,288(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f11,292(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x822c5498
	ctx.lr = 0x8227C390;
	sub_822C5498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C39C"))) PPC_WEAK_FUNC(sub_8227C39C);
PPC_FUNC_IMPL(__imp__sub_8227C39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C3A0"))) PPC_WEAK_FUNC(sub_8227C3A0);
PPC_FUNC_IMPL(__imp__sub_8227C3A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227C3A8;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,524(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8227c5ec
	if (ctx.cr6.eq) goto loc_8227C5EC;
	// lwz r30,532(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8227c488
	if (ctx.cr6.eq) goto loc_8227C488;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// bl 0x8227ba18
	ctx.lr = 0x8227C3D4;
	sub_8227BA18(ctx, base);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r28,64
	ctx.r3.s64 = ctx.r28.s64 + 64;
	// bl 0x822dc528
	ctx.lr = 0x8227C3E4;
	sub_822DC528(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822dc728
	ctx.lr = 0x8227C3F0;
	sub_822DC728(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822dc528
	ctx.lr = 0x8227C400;
	sub_822DC528(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822ddf20
	ctx.lr = 0x8227C40C;
	sub_822DDF20(ctx, base);
	// lfs f0,180(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,36(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 36, temp.u32);
	// addi r5,r30,48
	ctx.r5.s64 = ctx.r30.s64 + 48;
	// lfs f13,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stfs f13,40(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// lfs f12,188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 44, temp.u32);
	// lfs f11,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,132(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lfs f10,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,136(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lfs f9,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,140(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x8227C44C;
	sub_822DBB38(ctx, base);
	// addi r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 + 60;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822df4d8
	ctx.lr = 0x8227C45C;
	sub_822DF4D8(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x822dc3b8
	ctx.lr = 0x8227C46C;
	sub_822DC3B8(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822dc3b8
	ctx.lr = 0x8227C47C;
	sub_822DC3B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822de178
	ctx.lr = 0x8227C488;
	sub_822DE178(ctx, base);
loc_8227C488:
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r31,284
	ctx.r11.s64 = ctx.r31.s64 + 284;
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// addi r30,r31,296
	ctx.r30.s64 = ctx.r31.s64 + 296;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// stw r29,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stw r29,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
	// stfs f31,36(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f31,40(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f11,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,284(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,288(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f9,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,292(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// lfs f8,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,60(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f7,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,64(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f6,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,68(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r29,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
	// stw r29,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r29.u32);
	// stw r29,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stfs f31,72(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f31,76(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f31,80(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lfs f5,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,296(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// lfs f4,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,300(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// lfs f3,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,304(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227c55c
	if (ctx.cr6.eq) goto loc_8227C55C;
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82229b78
	ctx.lr = 0x8227C558;
	sub_82229B78(ctx, base);
	// stfs f31,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
loc_8227C55C:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r11,528(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 528);
	// cmplw cr6,r11,r31
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x8227c598
	if (ctx.cr6.eq) goto loc_8227C598;
loc_8227C56C:
	// lwz r8,524(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r31
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8227c56c
	if (!ctx.cr6.eq) goto loc_8227C56C;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227c598
	if (ctx.cr6.eq) goto loc_8227C598;
	// lwz r11,524(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 524);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// b 0x8227c5a0
	goto loc_8227C5A0;
loc_8227C598:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r11,528(r9)
	PPC_STORE_U32(ctx.r9.u32 + 528, ctx.r11.u32);
loc_8227C5A0:
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r29,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r29.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c5d4
	if (ctx.cr6.eq) goto loc_8227C5D4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8227c5cc
	if (ctx.cr6.eq) goto loc_8227C5CC;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x8227c5d4
	if (!ctx.cr6.eq) goto loc_8227C5D4;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x8227c5d0
	goto loc_8227C5D0;
loc_8227C5CC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8227C5D0:
	// bl 0x821555b0
	ctx.lr = 0x8227C5D4;
	sub_821555B0(ctx, base);
loc_8227C5D4:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r28,8
	ctx.r3.s64 = ctx.r28.s64 + 8;
	// bl 0x822afad8
	ctx.lr = 0x8227C5E0;
	sub_822AFAD8(ctx, base);
	// li r4,112
	ctx.r4.s64 = 112;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab700
	ctx.lr = 0x8227C5EC;
	sub_822AB700(ctx, base);
loc_8227C5EC:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C5F8"))) PPC_WEAK_FUNC(sub_8227C5F8);
PPC_FUNC_IMPL(__imp__sub_8227C5F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8227C600;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,528(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 528);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8227c664
	if (ctx.cr6.eq) goto loc_8227C664;
	// li r28,-1
	ctx.r28.s64 = -1;
loc_8227C618:
	// lwz r31,524(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 524);
	// lhz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8227c654
	if (ctx.cr6.eq) goto loc_8227C654;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8227c648
	if (ctx.cr6.eq) goto loc_8227C648;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822c2798
	ctx.lr = 0x8227C63C;
	sub_822C2798(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x8227c658
	if (!ctx.cr6.lt) goto loc_8227C658;
loc_8227C648:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c3a0
	ctx.lr = 0x8227C650;
	sub_8227C3A0(ctx, base);
	// b 0x8227c658
	goto loc_8227C658;
loc_8227C654:
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_8227C658:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8227c618
	if (!ctx.cr6.eq) goto loc_8227C618;
loc_8227C664:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C66C"))) PPC_WEAK_FUNC(sub_8227C66C);
PPC_FUNC_IMPL(__imp__sub_8227C66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C670"))) PPC_WEAK_FUNC(sub_8227C670);
PPC_FUNC_IMPL(__imp__sub_8227C670) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8227C678;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x8227f3f8
	ctx.lr = 0x8227C688;
	sub_8227F3F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227c698
	if (ctx.cr6.eq) goto loc_8227C698;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82281868
	ctx.lr = 0x8227C698;
	sub_82281868(ctx, base);
loc_8227C698:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f9fe8
	ctx.lr = 0x8227C6A0;
	sub_821F9FE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234bb18
	ctx.lr = 0x8227C6A8;
	sub_8234BB18(ctx, base);
	// lwz r3,532(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c6c4
	if (ctx.cr6.eq) goto loc_8227C6C4;
	// li r4,96
	ctx.r4.s64 = 96;
	// bl 0x822ab700
	ctx.lr = 0x8227C6C0;
	sub_822AB700(ctx, base);
	// stw r27,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r27.u32);
loc_8227C6C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c3a0
	ctx.lr = 0x8227C6CC;
	sub_8227C3A0(ctx, base);
	// lwz r11,528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227c708
	if (ctx.cr6.eq) goto loc_8227C708;
loc_8227C6D8:
	// lwz r30,528(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// lwz r3,532(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 532);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c6f4
	if (ctx.cr6.eq) goto loc_8227C6F4;
	// li r4,96
	ctx.r4.s64 = 96;
	// bl 0x822ab700
	ctx.lr = 0x8227C6F0;
	sub_822AB700(ctx, base);
	// stw r27,532(r30)
	PPC_STORE_U32(ctx.r30.u32 + 532, ctx.r27.u32);
loc_8227C6F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c3a0
	ctx.lr = 0x8227C6FC;
	sub_8227C3A0(ctx, base);
	// lwz r11,528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227c6d8
	if (!ctx.cr6.eq) goto loc_8227C6D8;
loc_8227C708:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5460
	ctx.lr = 0x8227C710;
	sub_822C5460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lhz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r28,r11,25224
	ctx.r28.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2940(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2940);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8227c730
	if (!ctx.cr6.eq) goto loc_8227C730;
	// li r11,2047
	ctx.r11.s64 = 2047;
	// stw r11,2940(r28)
	PPC_STORE_U32(ctx.r28.u32 + 2940, ctx.r11.u32);
loc_8227C730:
	// lhz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lwz r11,3000(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 3000);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8227c748
	if (!ctx.cr6.eq) goto loc_8227C748;
	// li r11,2047
	ctx.r11.s64 = 2047;
	// stw r11,3000(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3000, ctx.r11.u32);
loc_8227C748:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2908
	ctx.lr = 0x8227C750;
	sub_822C2908(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c75c
	if (ctx.cr6.eq) goto loc_8227C75C;
	// bl 0x822f3788
	ctx.lr = 0x8227C75C;
	sub_822F3788(ctx, base);
loc_8227C75C:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229cf48
	ctx.lr = 0x8227C764;
	sub_8229CF48(ctx, base);
	// lwz r3,644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c778
	if (ctx.cr6.eq) goto loc_8227C778;
	// bl 0x8229bcf0
	ctx.lr = 0x8227C774;
	sub_8229BCF0(ctx, base);
	// stw r27,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r27.u32);
loc_8227C778:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c788
	if (ctx.cr6.eq) goto loc_8227C788;
	// bl 0x821f1c58
	ctx.lr = 0x8227C788;
	sub_821F1C58(ctx, base);
loc_8227C788:
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c7b0
	if (ctx.cr6.eq) goto loc_8227C7B0;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8227c7a8
	if (ctx.cr6.eq) goto loc_8227C7A8;
	// bl 0x8228b920
	ctx.lr = 0x8227C7A4;
	sub_8228B920(ctx, base);
	// b 0x8227c7c8
	goto loc_8227C7C8;
loc_8227C7A8:
	// bl 0x8228b980
	ctx.lr = 0x8227C7AC;
	sub_8228B980(ctx, base);
	// b 0x8227c7c8
	goto loc_8227C7C8;
loc_8227C7B0:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8227c7c0
	if (ctx.cr6.eq) goto loc_8227C7C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b0b8
	ctx.lr = 0x8227C7C0;
	sub_8227B0B8(ctx, base);
loc_8227C7C0:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x821ff008
	ctx.lr = 0x8227C7C8;
	sub_821FF008(ctx, base);
loc_8227C7C8:
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x821eed00
	ctx.lr = 0x8227C7D0;
	sub_821EED00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8227c800
	if (ctx.cr6.eq) goto loc_8227C800;
loc_8227C7DC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821eec48
	ctx.lr = 0x8227C7E8;
	sub_821EEC48(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821eed68
	ctx.lr = 0x8227C7F4;
	sub_821EED68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8227c7dc
	if (!ctx.cr6.eq) goto loc_8227C7DC;
loc_8227C800:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,17
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 17, ctx.xer);
	// bne cr6,0x8227c814
	if (!ctx.cr6.eq) goto loc_8227C814;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821fbb58
	ctx.lr = 0x8227C814;
	sub_821FBB58(ctx, base);
loc_8227C814:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227c828
	if (ctx.cr6.eq) goto loc_8227C828;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82290668
	ctx.lr = 0x8227C828;
	sub_82290668(ctx, base);
loc_8227C828:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227c84c
	if (ctx.cr6.eq) goto loc_8227C84C;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8227c848
	if (ctx.cr6.eq) goto loc_8227C848;
	// bl 0x8226fb38
	ctx.lr = 0x8227C844;
	sub_8226FB38(ctx, base);
	// b 0x8227c84c
	goto loc_8227C84C;
loc_8227C848:
	// bl 0x8226fb40
	ctx.lr = 0x8227C84C;
	sub_8226FB40(ctx, base);
loc_8227C84C:
	// lwz r4,640(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 640);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x8227c86c
	if (ctx.cr6.eq) goto loc_8227C86C;
	// cmpwi cr6,r4,-1
	ctx.cr6.compare<int32_t>(ctx.r4.s32, -1, ctx.xer);
	// beq cr6,0x8227c86c
	if (ctx.cr6.eq) goto loc_8227C86C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8231e538
	ctx.lr = 0x8227C868;
	sub_8231E538(ctx, base);
	// stw r27,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r27.u32);
loc_8227C86C:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c87c
	if (ctx.cr6.eq) goto loc_8227C87C;
	// bl 0x8230f2f8
	ctx.lr = 0x8227C87C;
	sub_8230F2F8(ctx, base);
loc_8227C87C:
	// stw r27,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758a8
	ctx.lr = 0x8227C888;
	sub_822758A8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lwz r30,128(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// bl 0x823bc760
	ctx.lr = 0x8227C898;
	sub_823BC760(ctx, base);
	// li r5,664
	ctx.r5.s64 = 664;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8227C8A8;
	sub_825A8B10(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// li r10,664
	ctx.r10.s64 = 664;
	// subf r9,r11,r31
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// divw r8,r9,r10
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// blt cr6,0x8227c8e0
	if (ctx.cr6.lt) goto loc_8227C8E0;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227c8d4
	if (ctx.cr6.eq) goto loc_8227C8D4;
	// stw r31,648(r11)
	PPC_STORE_U32(ctx.r11.u32 + 648, ctx.r31.u32);
	// b 0x8227c8d8
	goto loc_8227C8D8;
loc_8227C8D4:
	// stw r31,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r31.u32);
loc_8227C8D8:
	// stw r31,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r31.u32);
	// stw r27,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r27.u32);
loc_8227C8E0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C8F0"))) PPC_WEAK_FUNC(sub_8227C8F0);
PPC_FUNC_IMPL(__imp__sub_8227C8F0) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r3,-32043
	ctx.r3.s64 = -2099970048;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r3,24112
	ctx.r3.s64 = ctx.r3.s64 + 24112;
	// bl 0x8227b9a0
	ctx.lr = 0x8227C910;
	sub_8227B9A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8227c670
	ctx.lr = 0x8227C91C;
	sub_8227C670(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227C92C"))) PPC_WEAK_FUNC(sub_8227C92C);
PPC_FUNC_IMPL(__imp__sub_8227C92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227C930"))) PPC_WEAK_FUNC(sub_8227C930);
PPC_FUNC_IMPL(__imp__sub_8227C930) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8227c670
	sub_8227C670(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227C938"))) PPC_WEAK_FUNC(sub_8227C938);
PPC_FUNC_IMPL(__imp__sub_8227C938) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8227C940;
	__savegprlr_28(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// lbz r29,344(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8227c97c
	if (ctx.cr6.eq) goto loc_8227C97C;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8227C964;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227c978
	if (ctx.cr6.eq) goto loc_8227C978;
	// bl 0x822eec38
	ctx.lr = 0x8227C970;
	sub_822EEC38(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8227c97c
	goto loc_8227C97C;
loc_8227C978:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_8227C97C:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lhz r9,140(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
	// lwz r10,2940(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2940);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8227c99c
	if (!ctx.cr6.eq) goto loc_8227C99C;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// stw r10,2940(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2940, ctx.r10.u32);
loc_8227C99C:
	// lhz r9,140(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lwz r10,3000(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3000);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8227c9b4
	if (!ctx.cr6.eq) goto loc_8227C9B4;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// stw r10,3000(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3000, ctx.r10.u32);
loc_8227C9B4:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229cf48
	ctx.lr = 0x8227C9BC;
	sub_8229CF48(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x8227ca1c
	if (!ctx.cr6.eq) goto loc_8227CA1C;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227c9d8
	if (ctx.cr6.eq) goto loc_8227C9D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8226fcf8
	ctx.lr = 0x8227C9D8;
	sub_8226FCF8(ctx, base);
loc_8227C9D8:
	// lwz r3,528(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227cafc
	if (ctx.cr6.eq) goto loc_8227CAFC;
	// li r30,-1
	ctx.r30.s64 = -1;
loc_8227C9E8:
	// lwz r11,524(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// lhz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227ca04
	if (ctx.cr6.eq) goto loc_8227CA04;
	// bl 0x8227c3a0
	ctx.lr = 0x8227CA00;
	sub_8227C3A0(ctx, base);
	// b 0x8227ca08
	goto loc_8227CA08;
loc_8227CA04:
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
loc_8227CA08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8227c9e8
	if (!ctx.cr6.eq) goto loc_8227C9E8;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8227CA1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a400
	ctx.lr = 0x8227CA24;
	sub_8227A400(ctx, base);
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// sth r30,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r30.u16);
	// addi r8,r11,22992
	ctx.r8.s64 = ctx.r11.s64 + 22992;
	// stb r30,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r30.u8);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r6,r31,536
	ctx.r6.s64 = ctx.r31.s64 + 536;
	// lwzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// addi r11,r1,92
	ctx.r11.s64 = ctx.r1.s64 + 92;
	// addi r10,r31,568
	ctx.r10.s64 = ctx.r31.s64 + 568;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
loc_8227CA58:
	// add r7,r6,r5
	ctx.r7.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r7,-1(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + -1);
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x8227caac
	if (ctx.cr6.eq) goto loc_8227CAAC;
	// lwz r4,352(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// and r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 & ctx.r9.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cntlzw r4,r4
	ctx.r4.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// lwzx r3,r3,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r8.u32);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// rlwinm r4,r4,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// cmpwi cr6,r5,32
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 32, ctx.xer);
	// xori r7,r4,1
	ctx.r7.u64 = ctx.r4.u64 ^ 1;
	// stb r7,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r7.u8);
	// stw r3,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r3.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// blt cr6,0x8227ca58
	if (ctx.cr6.lt) goto loc_8227CA58;
loc_8227CAAC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8230f3c0
	ctx.lr = 0x8227CAB8;
	sub_8230F3C0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lhz r6,140(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8229cd50
	ctx.lr = 0x8227CACC;
	sub_8229CD50(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227cae4
	if (ctx.cr6.eq) goto loc_8227CAE4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8226fcf8
	ctx.lr = 0x8227CAE4;
	sub_8226FCF8(ctx, base);
loc_8227CAE4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c5f8
	ctx.lr = 0x8227CAF0;
	sub_8227C5F8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eed18
	ctx.lr = 0x8227CAFC;
	sub_822EED18(ctx, base);
loc_8227CAFC:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227CB04"))) PPC_WEAK_FUNC(sub_8227CB04);
PPC_FUNC_IMPL(__imp__sub_8227CB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CB08"))) PPC_WEAK_FUNC(sub_8227CB08);
PPC_FUNC_IMPL(__imp__sub_8227CB08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8227CB10;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// bl 0x822aee38
	ctx.lr = 0x8227CB28;
	sub_822AEE38(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8227cb84
	if (ctx.cr6.eq) goto loc_8227CB84;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,-4856(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
	// cmplw cr6,r28,r10
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8227cb84
	if (ctx.cr6.eq) goto loc_8227CB84;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r29,r30,568
	ctx.r29.s64 = ctx.r30.s64 + 568;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_8227CB50:
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// cmplw cr6,r11,r27
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, ctx.xer);
	// bne cr6,0x8227cb74
	if (!ctx.cr6.eq) goto loc_8227CB74;
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lbz r11,536(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// addi r3,r11,671
	ctx.r3.s64 = ctx.r11.s64 + 671;
	// bl 0x822c2fd0
	ctx.lr = 0x8227CB6C;
	sub_822C2FD0(ctx, base);
	// cmplw cr6,r3,r28
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x8227cb90
	if (ctx.cr6.eq) goto loc_8227CB90;
loc_8227CB74:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmpwi cr6,r31,31
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 31, ctx.xer);
	// blt cr6,0x8227cb50
	if (ctx.cr6.lt) goto loc_8227CB50;
loc_8227CB84:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8227CB90:
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// addi r10,r31,284
	ctx.r10.s64 = ctx.r31.s64 + 284;
	// addi r29,r11,536
	ctx.r29.s64 = ctx.r11.s64 + 536;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r28,r11,r30
	ctx.r28.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stb r26,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r26.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822afad8
	ctx.lr = 0x8227CBB4;
	sub_822AFAD8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmpwi cr6,r31,30
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 30, ctx.xer);
	// rotlw r9,r5,r31
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r5.u32, ctx.r31.u8 & 0x1F);
	// bge cr6,0x8227cc1c
	if (!ctx.cr6.lt) goto loc_8227CC1C;
	// subfic r6,r31,30
	ctx.xer.ca = ctx.r31.u32 <= 30;
	ctx.r6.s64 = 30 - ctx.r31.s64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// add r31,r6,r31
	ctx.r31.u64 = ctx.r6.u64 + ctx.r31.u64;
loc_8227CBD4:
	// lbz r8,1(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// rotlwi r7,r9,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// lhz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// sth r4,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r4.u16);
	// lwz r8,352(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 352);
	// and r3,r8,r7
	ctx.r3.u64 = ctx.r8.u64 & ctx.r7.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227cc00
	if (ctx.cr6.eq) goto loc_8227CC00;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// b 0x8227cc04
	goto loc_8227CC04;
loc_8227CC00:
	// andc r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r9.u64;
loc_8227CC04:
	// stw r9,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r9.u32);
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// bne 0x8227cbd4
	if (!ctx.cr0.eq) goto loc_8227CBD4;
loc_8227CC1C:
	// addi r11,r31,284
	ctx.r11.s64 = ctx.r31.s64 + 284;
	// add r10,r31,r30
	ctx.r10.u64 = ctx.r31.u64 + ctx.r30.u64;
	// stb r26,536(r10)
	PPC_STORE_U8(ctx.r10.u32 + 536, ctx.r26.u8);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// slw r8,r5,r31
	ctx.r8.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r31.u8 & 0x3F));
	// sthx r26,r9,r30
	PPC_STORE_U16(ctx.r9.u32 + ctx.r30.u32, ctx.r26.u16);
	// clrlwi r7,r25,24
	ctx.r7.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// lwz r6,352(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 352);
	// andc r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 & ~ctx.r8.u64;
	// stw r5,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r5.u32);
	// beq cr6,0x8227cc54
	if (ctx.cr6.eq) goto loc_8227CC54;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c938
	ctx.lr = 0x8227CC54;
	sub_8227C938(ctx, base);
loc_8227CC54:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227CC60"))) PPC_WEAK_FUNC(sub_8227CC60);
PPC_FUNC_IMPL(__imp__sub_8227CC60) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8227CC68;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r30,r28,568
	ctx.r30.s64 = ctx.r28.s64 + 568;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// addi r29,r28,536
	ctx.r29.s64 = ctx.r28.s64 + 536;
loc_8227CC80:
	// stbx r27,r29,r31
	PPC_STORE_U8(ctx.r29.u32 + ctx.r31.u32, ctx.r27.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x8227CC90;
	sub_822AFAD8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// cmpwi cr6,r31,31
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 31, ctx.xer);
	// blt cr6,0x8227cc80
	if (ctx.cr6.lt) goto loc_8227CC80;
	// stw r27,352(r28)
	PPC_STORE_U32(ctx.r28.u32 + 352, ctx.r27.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227c938
	ctx.lr = 0x8227CCAC;
	sub_8227C938(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227CCB4"))) PPC_WEAK_FUNC(sub_8227CCB4);
PPC_FUNC_IMPL(__imp__sub_8227CCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8227CCB8"))) PPC_WEAK_FUNC(sub_8227CCB8);
PPC_FUNC_IMPL(__imp__sub_8227CCB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8227CCC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x8227c3a0
	ctx.lr = 0x8227CCD4;
	sub_8227C3A0(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8227cd10
	if (ctx.cr6.eq) goto loc_8227CD10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c2c68
	ctx.lr = 0x8227CCE4;
	sub_822C2C68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227cd04
	if (ctx.cr6.eq) goto loc_8227CD04;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c2798
	ctx.lr = 0x8227CCF8;
	sub_822C2798(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bge cr6,0x8227cd14
	if (!ctx.cr6.lt) goto loc_8227CD14;
loc_8227CD04:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227CD10:
	// li r28,-1
	ctx.r28.s64 = -1;
loc_8227CD14:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r30
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8227cd38
	if (ctx.cr6.eq) goto loc_8227CD38;
loc_8227CD20:
	// lwz r11,524(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227cd44
	if (ctx.cr6.eq) goto loc_8227CD44;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r11,r30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8227cd20
	if (!ctx.cr6.eq) goto loc_8227CD20;
loc_8227CD38:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227CD44:
	// li r4,17
	ctx.r4.s64 = 17;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x822ab6c0
	ctx.lr = 0x8227CD50;
	sub_822AB6C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// sth r11,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r11.u16);
	// bl 0x822afad8
	ctx.lr = 0x8227CD6C;
	sub_822AFAD8(ctx, base);
	// lwz r10,528(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 528);
	// li r5,48
	ctx.r5.s64 = 48;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8227CD88;
	sub_825A8B10(ctx, base);
	// stw r30,528(r29)
	PPC_STORE_U32(ctx.r29.u32 + 528, ctx.r30.u32);
	// lwz r9,532(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 532);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stw r31,524(r30)
	PPC_STORE_U32(ctx.r30.u32 + 524, ctx.r31.u32);
	// beq cr6,0x8227cdb8
	if (ctx.cr6.eq) goto loc_8227CDB8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ba18
	ctx.lr = 0x8227CDA8;
	sub_8227BA18(ctx, base);
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822df228
	ctx.lr = 0x8227CDB4;
	sub_822DF228(ctx, base);
	// b 0x8227cdc8
	goto loc_8227CDC8;
loc_8227CDB8:
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x825a8b10
	ctx.lr = 0x8227CDC8;
	sub_825A8B10(ctx, base);
loc_8227CDC8:
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227ce04
	if (ctx.cr6.eq) goto loc_8227CE04;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8227cdfc
	if (ctx.cr6.eq) goto loc_8227CDFC;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x8227ce04
	if (!ctx.cr6.eq) goto loc_8227CE04;
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x821555b0
	ctx.lr = 0x8227CDF0;
	sub_821555B0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227CDFC:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821555b0
	ctx.lr = 0x8227CE04;
	sub_821555B0(ctx, base);
loc_8227CE04:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227CE10"))) PPC_WEAK_FUNC(sub_8227CE10);
PPC_FUNC_IMPL(__imp__sub_8227CE10) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227ccb8
	ctx.lr = 0x8227CE2C;
	sub_8227CCB8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227ce88
	if (ctx.cr6.eq) goto loc_8227CE88;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227ba18
	ctx.lr = 0x8227CE40;
	sub_8227BA18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8227CE4C;
	sub_822DF4D8(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r30,524(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// bl 0x822df228
	ctx.lr = 0x8227CE5C;
	sub_822DF228(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r30,16
	ctx.r5.s64 = ctx.r30.s64 + 16;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x822dc528
	ctx.lr = 0x8227CE84;
	sub_822DC528(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8227CE88:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

__attribute__((alias("__imp__sub_8227CEA0"))) PPC_WEAK_FUNC(sub_8227CEA0);
PPC_FUNC_IMPL(__imp__sub_8227CEA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8227CEA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x8227ccb8
	ctx.lr = 0x8227CEBC;
	sub_8227CCB8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227cecc
	if (!ctx.cr6.eq) goto loc_8227CECC;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8227CECC:
	// lwz r31,524(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// bl 0x822df4d8
	ctx.lr = 0x8227CEDC;
	sub_822DF4D8(ctx, base);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,52(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,60(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227CF00"))) PPC_WEAK_FUNC(sub_8227CF00);
PPC_FUNC_IMPL(__imp__sub_8227CF00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8227CF08;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x82160a18
	ctx.lr = 0x8227CF18;
	sub_82160A18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// addi r31,r30,1316
	ctx.r31.s64 = ctx.r30.s64 + 1316;
	// li r29,16
	ctx.r29.s64 = 16;
loc_8227CF28:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227cf7c
	if (ctx.cr6.eq) goto loc_8227CF7C;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x822aee38
	ctx.lr = 0x8227CF3C;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227cf58
	if (!ctx.cr6.eq) goto loc_8227CF58;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x822af4b8
	ctx.lr = 0x8227CF54;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_8227CF58:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227cb08
	ctx.lr = 0x8227CF70;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227cf7c
	if (!ctx.cr6.eq) goto loc_8227CF7C;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8227CF7C:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8227cf28
	if (!ctx.cr0.eq) goto loc_8227CF28;
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d020
	if (ctx.cr6.eq) goto loc_8227D020;
	// lwz r11,616(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 616);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d020
	if (ctx.cr6.eq) goto loc_8227D020;
	// lwz r10,672(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 672);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8227d020
	if (!ctx.cr6.gt) goto loc_8227D020;
loc_8227CFB0:
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// lwz r5,616(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 616);
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x8227CFC8;
	sub_822EB970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aee38
	ctx.lr = 0x8227CFD0;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227cfec
	if (!ctx.cr6.eq) goto loc_8227CFEC;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822af4b8
	ctx.lr = 0x8227CFE8;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_8227CFEC:
	// lwz r10,612(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// li r6,0
	ctx.r6.s64 = 0;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227cb08
	ctx.lr = 0x8227D004;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227d010
	if (!ctx.cr6.eq) goto loc_8227D010;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8227D010:
	// lwz r10,672(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 672);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8227cfb0
	if (ctx.cr6.lt) goto loc_8227CFB0;
loc_8227D020:
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d06c
	if (ctx.cr6.eq) goto loc_8227D06C;
	// lwz r3,620(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 620);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227d06c
	if (ctx.cr6.eq) goto loc_8227D06C;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d06c
	if (ctx.cr6.eq) goto loc_8227D06C;
	// bl 0x822aee38
	ctx.lr = 0x8227D048;
	sub_822AEE38(ctx, base);
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227cb08
	ctx.lr = 0x8227D060;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227d06c
	if (!ctx.cr6.eq) goto loc_8227D06C;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8227D06C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// beq cr6,0x8227d084
	if (ctx.cr6.eq) goto loc_8227D084;
	// lhz r11,288(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 288);
	// b 0x8227d088
	goto loc_8227D088;
loc_8227D084:
	// lhz r11,680(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 680);
loc_8227D088:
	// lwz r10,604(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 604);
	// li r6,1
	ctx.r6.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227cb08
	ctx.lr = 0x8227D0A0;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x8227d0b0
	if (ctx.cr6.eq) goto loc_8227D0B0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_8227D0B0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227D0B8"))) PPC_WEAK_FUNC(sub_8227D0B8);
PPC_FUNC_IMPL(__imp__sub_8227D0B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8227D0C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x8227cb08
	ctx.lr = 0x8227D0E0;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227d114
	if (ctx.cr6.eq) goto loc_8227D114;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r11,-20844
	ctx.r4.s64 = ctx.r11.s64 + -20844;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x8227D0FC;
	sub_825A9560(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229a470
	ctx.lr = 0x8227D108;
	sub_8229A470(ctx, base);
loc_8227D108:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8227D114:
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r30,536
	ctx.r11.s64 = ctx.r30.s64 + 536;
loc_8227D11C:
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8227d140
	if (ctx.cr6.eq) goto loc_8227D140;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,31
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 31, ctx.xer);
	// blt cr6,0x8227d11c
	if (ctx.cr6.lt) goto loc_8227D11C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8227D140:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82279e10
	ctx.lr = 0x8227D148;
	sub_82279E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227d108
	if (ctx.cr6.eq) goto loc_8227D108;
	// add r10,r31,r30
	ctx.r10.u64 = ctx.r31.u64 + ctx.r30.u64;
	// addi r8,r31,284
	ctx.r8.s64 = ctx.r31.s64 + 284;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// stb r3,536(r10)
	PPC_STORE_U8(ctx.r10.u32 + 536, ctx.r3.u8);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x8227D16C;
	sub_822AFAD8(ctx, base);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8227d188
	if (ctx.cr6.eq) goto loc_8227D188;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,352(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 352);
	// slw r9,r11,r31
	ctx.r9.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r31.u8 & 0x3F));
	// or r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r8,352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 352, ctx.r8.u32);
loc_8227D188:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d19c
	if (ctx.cr6.eq) goto loc_8227D19C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c938
	ctx.lr = 0x8227D19C;
	sub_8227C938(ctx, base);
loc_8227D19C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227D1A8"))) PPC_WEAK_FUNC(sub_8227D1A8);
PPC_FUNC_IMPL(__imp__sub_8227D1A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8227D1B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x82160a18
	ctx.lr = 0x8227D1C4;
	sub_82160A18(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// beq cr6,0x8227d1e0
	if (ctx.cr6.eq) goto loc_8227D1E0;
	// lhz r11,288(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 288);
	// b 0x8227d1e4
	goto loc_8227D1E4;
loc_8227D1E0:
	// lhz r11,680(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 680);
loc_8227D1E4:
	// lwz r10,604(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 604);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x8227D200;
	sub_8227D0B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8227d214
	if (!ctx.cr6.eq) goto loc_8227D214;
loc_8227D208:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8227D214:
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r30,1316
	ctx.r31.s64 = ctx.r30.s64 + 1316;
loc_8227D21C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d270
	if (ctx.cr6.eq) goto loc_8227D270;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x822aee38
	ctx.lr = 0x8227D230;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8227d24c
	if (!ctx.cr6.eq) goto loc_8227D24C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x822af4b8
	ctx.lr = 0x8227D248;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_8227D24C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x8227D268;
	sub_8227D0B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227d208
	if (ctx.cr6.eq) goto loc_8227D208;
loc_8227D270:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r29,16
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 16, ctx.xer);
	// blt cr6,0x8227d21c
	if (ctx.cr6.lt) goto loc_8227D21C;
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d314
	if (ctx.cr6.eq) goto loc_8227D314;
	// lwz r11,616(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 616);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d314
	if (ctx.cr6.eq) goto loc_8227D314;
	// lwz r10,672(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 672);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8227d314
	if (!ctx.cr6.gt) goto loc_8227D314;
loc_8227D2A8:
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// lwz r5,616(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 616);
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x8227D2C0;
	sub_822EB970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aee38
	ctx.lr = 0x8227D2C8;
	sub_822AEE38(ctx, base);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x8227d2e4
	if (!ctx.cr6.eq) goto loc_8227D2E4;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822af4b8
	ctx.lr = 0x8227D2E0;
	sub_822AF4B8(ctx, base);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
loc_8227D2E4:
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x8227D2FC;
	sub_8227D0B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227d208
	if (ctx.cr6.eq) goto loc_8227D208;
	// lwz r10,672(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 672);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8227d2a8
	if (ctx.cr6.lt) goto loc_8227D2A8;
loc_8227D314:
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d360
	if (ctx.cr6.eq) goto loc_8227D360;
	// lwz r3,620(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 620);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8227d360
	if (ctx.cr6.eq) goto loc_8227D360;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8227d360
	if (ctx.cr6.eq) goto loc_8227D360;
	// bl 0x822aee38
	ctx.lr = 0x8227D33C;
	sub_822AEE38(ctx, base);
	// lwz r11,612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 612);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x8227D358;
	sub_8227D0B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8227d208
	if (ctx.cr6.eq) goto loc_8227D208;
loc_8227D360:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227c938
	ctx.lr = 0x8227D368;
	sub_8227C938(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

