#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825AEFB0"))) PPC_WEAK_FUNC(sub_825AEFB0);
PPC_FUNC_IMPL(__imp__sub_825AEFB0) {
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
	ctx.lr = 0x825AEFB8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// li r21,0
	r21.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// bne cr6,0x825aefec
	if (!cr6.eq) goto loc_825AEFEC;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825aee50
	ctx.lr = 0x825AEFE8;
	sub_825AEE50(ctx, base);
	// b 0x825af160
	goto loc_825AF160;
loc_825AEFEC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x825af008
	if (!cr6.eq) goto loc_825AF008;
	// rlwinm r11,r27,0,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// bl 0x825ac790
	ctx.lr = 0x825AF000;
	sub_825AC790(ctx, base);
loc_825AF000:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825af160
	goto loc_825AF160;
loc_825AF008:
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and. r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825af03c
	if (cr0.eq) goto loc_825AF03C;
loc_825AF014:
	// bl 0x825afb88
	ctx.lr = 0x825AF018;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF038;
	sub_825B3650(ctx, base);
	// b 0x825af000
	goto loc_825AF000;
loc_825AF03C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x825af04c
	if (cr6.eq) goto loc_825AF04C;
	// cmplw cr6,r25,r29
	cr6.compare<uint32_t>(r25.u32, r29.u32, ctx.xer);
	// bge cr6,0x825af014
	if (!cr6.lt) goto loc_825AF014;
loc_825AF04C:
	// rlwinm r10,r27,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// lwz r30,-4(r10)
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// bgt cr6,0x825af060
	if (cr6.gt) goto loc_825AF060;
	// li r11,4
	r11.s64 = 4;
loc_825AF060:
	// neg r10,r25
	ctx.r10.s64 = -r25.s64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r31,r11,-1
	r31.s64 = r11.s64 + -1;
	// clrlwi r28,r10,30
	r28.u64 = ctx.r10.u32 & 0x3;
	// subf r22,r30,r27
	r22.s64 = r27.s64 - r30.s64;
	// bl 0x825b3720
	ctx.lr = 0x825AF078;
	sub_825B3720(ctx, base);
	// subf r11,r27,r30
	r11.s64 = r30.s64 - r27.s64;
	// add r23,r3,r11
	r23.u64 = ctx.r3.u64 + r11.u64;
	// cmplw cr6,r23,r29
	cr6.compare<uint32_t>(r23.u32, r29.u32, ctx.xer);
	// ble cr6,0x825af08c
	if (!cr6.gt) goto loc_825AF08C;
	// mr r23,r29
	r23.u64 = r29.u64;
loc_825AF08C:
	// add r11,r28,r30
	r11.u64 = r28.u64 + r30.u64;
	// add r10,r28,r29
	ctx.r10.u64 = r28.u64 + r29.u64;
	// add r9,r11,r31
	ctx.r9.u64 = r11.u64 + r31.u64;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// addi r26,r11,4
	r26.s64 = r11.s64 + 4;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, ctx.xer);
	// bge cr6,0x825af0c4
	if (!cr6.lt) goto loc_825AF0C4;
loc_825AF0AC:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825ac528
	ctx.lr = 0x825AF0B4;
	sub_825AC528(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq 0x825af000
	if (cr0.eq) goto loc_825AF000;
	// li r21,1
	r21.s64 = 1;
	// b 0x825af0f8
	goto loc_825AF0F8;
loc_825AF0C4:
	// bl 0x825afb88
	ctx.lr = 0x825AF0C8;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r24,0(r11)
	r24.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x825babc0
	ctx.lr = 0x825AF0DC;
	sub_825BABC0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne 0x825af0f4
	if (!cr0.eq) goto loc_825AF0F4;
	// bl 0x825afb88
	ctx.lr = 0x825AF0E8;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r24,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r24.u32);
	// b 0x825af0ac
	goto loc_825AF0AC;
loc_825AF0F4:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_825AF0F8:
	// subf r11,r22,r27
	r11.s64 = r27.s64 - r22.s64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// bne cr6,0x825af11c
	if (!cr6.eq) goto loc_825AF11C;
	// add r11,r28,r27
	r11.u64 = r28.u64 + r27.u64;
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// andc. r11,r11,r31
	r11.u64 = r11.u64 & ~r31.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825af11c
	if (!cr0.eq) goto loc_825AF11C;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// b 0x825af160
	goto loc_825AF160;
loc_825AF11C:
	// add r11,r29,r28
	r11.u64 = r29.u64 + r28.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r4,r22,r30
	ctx.r4.u64 = r22.u64 + r30.u64;
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// andc r11,r11,r31
	r11.u64 = r11.u64 & ~r31.u64;
	// subf r31,r25,r11
	r31.s64 = r11.s64 - r25.s64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8bb0
	ctx.lr = 0x825AF144;
	sub_825A8BB0(ctx, base);
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, ctx.xer);
	// beq cr6,0x825af154
	if (cr6.eq) goto loc_825AF154;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825ac790
	ctx.lr = 0x825AF154;
	sub_825AC790(ctx, base);
loc_825AF154:
	// subf r11,r28,r31
	r11.s64 = r31.s64 - r28.s64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r29,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, r29.u32);
loc_825AF160:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825AF168"))) PPC_WEAK_FUNC(sub_825AF168);
PPC_FUNC_IMPL(__imp__sub_825AF168) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x825aefb0
	sub_825AEFB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825AF170"))) PPC_WEAK_FUNC(sub_825AF170);
PPC_FUNC_IMPL(__imp__sub_825AF170) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7768(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7768);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825AF180;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// li r26,0
	ctx.r26.s64 = 0;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stw r26,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r26.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825af1dc
	if (!ctx.cr6.eq) goto loc_825AF1DC;
loc_825AF1B0:
	// bl 0x825afb88
	ctx.lr = 0x825AF1B4;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF1D4;
	sub_825B3650(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825af2a4
	goto loc_825AF2A4;
loc_825AF1DC:
	// cntlzw r11,r29
	ctx.r11.u64 = ctx.r29.u32 == 0 ? 32 : __builtin_clz(ctx.r29.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825af1b0
	if (ctx.cr6.eq) goto loc_825AF1B0;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825af1b0
	if (ctx.cr6.eq) goto loc_825AF1B0;
	// bl 0x825ba9a8
	ctx.lr = 0x825AF210;
	sub_825BA9A8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// bne 0x825af234
	if (!ctx.cr0.eq) goto loc_825AF234;
	// bl 0x825afb88
	ctx.lr = 0x825AF220;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,24
	ctx.r10.s64 = 24;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x825af2a4
	goto loc_825AF2A4;
loc_825AF234:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825af274
	if (!ctx.cr6.eq) goto loc_825AF274;
	// bl 0x825afb88
	ctx.lr = 0x825AF24C;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32165
	ctx.r10.s64 = -2107965440;
	// li r9,22
	ctx.r9.s64 = 22;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// addi r4,r10,-3424
	ctx.r4.s64 = ctx.r10.s64 + -3424;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r26,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r26.u32);
	// bl 0x825baee0
	ctx.lr = 0x825AF26C;
	sub_825BAEE0(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x825af2a0
	goto loc_825AF2A0;
loc_825AF274:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825bac80
	ctx.lr = 0x825AF288;
	sub_825BAC80(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,160
	ctx.r12.s64 = ctx.r31.s64 + 160;
	// bl 0x825af2cc
	ctx.lr = 0x825AF298;
	sub_825AF2CC(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// b 0x825af2a4
	goto loc_825AF2A4;
loc_825AF2A0:
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
loc_825AF2A4:
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825AF178"))) PPC_WEAK_FUNC(sub_825AF178);
PPC_FUNC_IMPL(__imp__sub_825AF178) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825AF180;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// li r26,0
	ctx.r26.s64 = 0;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stw r26,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r26.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825af1dc
	if (!ctx.cr6.eq) goto loc_825AF1DC;
loc_825AF1B0:
	// bl 0x825afb88
	ctx.lr = 0x825AF1B4;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF1D4;
	sub_825B3650(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825af2a4
	goto loc_825AF2A4;
loc_825AF1DC:
	// cntlzw r11,r29
	ctx.r11.u64 = ctx.r29.u32 == 0 ? 32 : __builtin_clz(ctx.r29.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825af1b0
	if (ctx.cr6.eq) goto loc_825AF1B0;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825af1b0
	if (ctx.cr6.eq) goto loc_825AF1B0;
	// bl 0x825ba9a8
	ctx.lr = 0x825AF210;
	sub_825BA9A8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// bne 0x825af234
	if (!ctx.cr0.eq) goto loc_825AF234;
	// bl 0x825afb88
	ctx.lr = 0x825AF220;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,24
	ctx.r10.s64 = 24;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x825af2a4
	goto loc_825AF2A4;
loc_825AF234:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825af274
	if (!ctx.cr6.eq) goto loc_825AF274;
	// bl 0x825afb88
	ctx.lr = 0x825AF24C;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32165
	ctx.r10.s64 = -2107965440;
	// li r9,22
	ctx.r9.s64 = 22;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// addi r4,r10,-3424
	ctx.r4.s64 = ctx.r10.s64 + -3424;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r26,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r26.u32);
	// bl 0x825baee0
	ctx.lr = 0x825AF26C;
	sub_825BAEE0(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x825af2a0
	goto loc_825AF2A0;
loc_825AF274:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825bac80
	ctx.lr = 0x825AF288;
	sub_825BAC80(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,160
	ctx.r12.s64 = ctx.r31.s64 + 160;
	// bl 0x825af2cc
	ctx.lr = 0x825AF298;
	sub_825AF2CC(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// b 0x825af2a4
	goto loc_825AF2A4;
loc_825AF2A0:
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
loc_825AF2A4:
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825AF2AC"))) PPC_WEAK_FUNC(sub_825AF2AC);
PPC_FUNC_IMPL(__imp__sub_825AF2AC) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r28,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,84(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// b 0x825af2e4
	goto loc_825AF2E4;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r28,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825AF2E4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825AF2EC;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r28,-16(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF2CC"))) PPC_WEAK_FUNC(sub_825AF2CC);
PPC_FUNC_IMPL(__imp__sub_825AF2CC) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r28,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825AF2EC;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r28,-16(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF304"))) PPC_WEAK_FUNC(sub_825AF304);
PPC_FUNC_IMPL(__imp__sub_825AF304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AF308"))) PPC_WEAK_FUNC(sub_825AF308);
PPC_FUNC_IMPL(__imp__sub_825AF308) {
	PPC_FUNC_PROLOGUE();
	// li r5,64
	ctx.r5.s64 = 64;
	// b 0x825af178
	sub_825AF178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825AF310"))) PPC_WEAK_FUNC(sub_825AF310);
PPC_FUNC_IMPL(__imp__sub_825AF310) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825af360
	if (!cr6.eq) goto loc_825AF360;
	// bl 0x825afb88
	ctx.lr = 0x825AF338;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF358;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825af384
	goto loc_825AF384;
loc_825AF360:
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x825af178
	ctx.lr = 0x825AF368;
	sub_825AF178(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825af37c
	if (cr0.eq) goto loc_825AF37C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825af384
	goto loc_825AF384;
loc_825AF37C:
	// bl 0x825afb88
	ctx.lr = 0x825AF380;
	sub_825AFB88(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_825AF384:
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

__attribute__((alias("__imp__sub_825AF398"))) PPC_WEAK_FUNC(sub_825AF398);
PPC_FUNC_IMPL(__imp__sub_825AF398) {
	PPC_FUNC_PROLOGUE();
	// b 0x825c0c60
	sub_825C0C60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825AF39C"))) PPC_WEAK_FUNC(sub_825AF39C);
PPC_FUNC_IMPL(__imp__sub_825AF39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AF3A0"))) PPC_WEAK_FUNC(sub_825AF3A0);
PPC_FUNC_IMPL(__imp__sub_825AF3A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7744(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7744);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x825ae9b0
	ctx.lr = 0x825AF3C0;
	sub_825AE9B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825AF3DC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// bl 0x825c0c60
	ctx.lr = 0x825AF3E0;
	sub_825C0C60(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x825abfe0
	ctx.lr = 0x825AF3E8;
	sub_825ABFE0(ctx, base);
	// addi r1,r31,96
	ctx.r1.s64 = ctx.r31.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF3A8"))) PPC_WEAK_FUNC(sub_825AF3A8);
PPC_FUNC_IMPL(__imp__sub_825AF3A8) {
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
	// addi r31,r1,-96
	r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x825ae9b0
	ctx.lr = 0x825AF3C0;
	sub_825AE9B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 88);
	// lwz r11,84(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825AF3DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x825c0c60
	ctx.lr = 0x825AF3E0;
	sub_825C0C60(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x825abfe0
	ctx.lr = 0x825AF3E8;
	sub_825ABFE0(ctx, base);
	// addi r1,r31,96
	ctx.r1.s64 = r31.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF3FC"))) PPC_WEAK_FUNC(sub_825AF3FC);
PPC_FUNC_IMPL(__imp__sub_825AF3FC) {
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
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x825b6e60
	ctx.lr = 0x825AF418;
	sub_825B6E60(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF42C"))) PPC_WEAK_FUNC(sub_825AF42C);
PPC_FUNC_IMPL(__imp__sub_825AF42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AF430"))) PPC_WEAK_FUNC(sub_825AF430);
PPC_FUNC_IMPL(__imp__sub_825AF430) {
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
	// bl 0x825ae7c8
	ctx.lr = 0x825AF448;
	sub_825AE7C8(ctx, base);
	// bl 0x825ae7b8
	ctx.lr = 0x825AF44C;
	sub_825AE7B8(ctx, base);
	// bl 0x825ae770
	ctx.lr = 0x825AF450;
	sub_825AE770(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825af480
	if (!cr0.eq) goto loc_825AF480;
	// bl 0x825ae7b8
	ctx.lr = 0x825AF45C;
	sub_825AE7B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x825ae820
	ctx.lr = 0x825AF464;
	sub_825AE820(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825af474
	if (!cr0.eq) goto loc_825AF474;
	// bl 0x82424098
	ctx.lr = 0x825AF470;
	sub_82424098(ctx, base);
	// bl 0x825c0c60
	ctx.lr = 0x825AF474;
	sub_825C0C60(ctx, base);
loc_825AF474:
	// bl 0x82423c80
	ctx.lr = 0x825AF478;
	sub_82423C80(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// b 0x825af4a0
	goto loc_825AF4A0;
loc_825AF480:
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,84(r11)
	PPC_STORE_U32(r11.u32 + 84, ctx.r10.u32);
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// stw r10,88(r11)
	PPC_STORE_U32(r11.u32 + 88, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// bl 0x825ae9f0
	ctx.lr = 0x825AF4A0;
	sub_825AE9F0(ctx, base);
loc_825AF4A0:
	// bl 0x825af3a8
	ctx.lr = 0x825AF4A4;
	sub_825AF3A8(ctx, base);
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

__attribute__((alias("__imp__sub_825AF4BC"))) PPC_WEAK_FUNC(sub_825AF4BC);
PPC_FUNC_IMPL(__imp__sub_825AF4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AF4C0"))) PPC_WEAK_FUNC(sub_825AF4C0);
PPC_FUNC_IMPL(__imp__sub_825AF4C0) {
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
	ctx.lr = 0x825AF4C8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x825af518
	if (!cr6.eq) goto loc_825AF518;
	// bl 0x825afb88
	ctx.lr = 0x825AF4F4;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF514;
	sub_825B3650(ctx, base);
	// b 0x825af5a0
	goto loc_825AF5A0;
loc_825AF518:
	// bl 0x825ae7c8
	ctx.lr = 0x825AF51C;
	sub_825AE7C8(ctx, base);
	// li r4,196
	ctx.r4.s64 = 196;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825ae3a0
	ctx.lr = 0x825AF528;
	sub_825AE3A0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825af588
	if (cr0.eq) goto loc_825AF588;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825ae8a8
	ctx.lr = 0x825AF53C;
	sub_825AE8A8(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// stw r29,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r29.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// stw r27,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r27.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// bne cr6,0x825af558
	if (!cr6.eq) goto loc_825AF558;
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
loc_825AF558:
	// lis r11,-32165
	r11.s64 = -2107965440;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r5,r11,-3024
	ctx.r5.s64 = r11.s64 + -3024;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82424738
	ctx.lr = 0x825AF578;
	sub_82424738(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825af5a4
	if (!cr0.eq) goto loc_825AF5A4;
	// bl 0x82424098
	ctx.lr = 0x825AF584;
	sub_82424098(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_825AF588:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825ac790
	ctx.lr = 0x825AF590;
	sub_825AC790(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x825af5a0
	if (cr6.eq) goto loc_825AF5A0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825afbf8
	ctx.lr = 0x825AF5A0;
	sub_825AFBF8(ctx, base);
loc_825AF5A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825AF5A4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825AF5AC"))) PPC_WEAK_FUNC(sub_825AF5AC);
PPC_FUNC_IMPL(__imp__sub_825AF5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AF5B0"))) PPC_WEAK_FUNC(sub_825AF5B0);
PPC_FUNC_IMPL(__imp__sub_825AF5B0) {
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
	ctx.lr = 0x825AF5B8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825af600
	if (!cr6.eq) goto loc_825AF600;
loc_825AF5D4:
	// bl 0x825afb88
	ctx.lr = 0x825AF5D8;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF5F8;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825af6c0
	goto loc_825AF6C0;
loc_825AF600:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825af610
	if (cr6.eq) goto loc_825AF610;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825af5d4
	if (cr6.eq) goto loc_825AF5D4;
loc_825AF610:
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, ctx.xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bgt cr6,0x825af628
	if (cr6.gt) goto loc_825AF628;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
loc_825AF628:
	// li r10,66
	ctx.r10.s64 = 66;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825AF64C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825af660
	if (!cr6.eq) goto loc_825AF660;
loc_825AF658:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x825af6c0
	goto loc_825AF6C0;
loc_825AF660:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x825af69c
	if (cr6.lt) goto loc_825AF69C;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// blt 0x825af688
	if (cr0.lt) goto loc_825AF688;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// b 0x825af658
	goto loc_825AF658;
loc_825AF688:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b2860
	ctx.lr = 0x825AF694;
	sub_825B2860(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825af658
	if (!cr6.eq) goto loc_825AF658;
loc_825AF69C:
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r10,r31,r29
	ctx.r10.u64 = r31.u64 + r29.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// stb r9,-1(r10)
	PPC_STORE_U8(ctx.r10.u32 + -1, ctx.r9.u8);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r3,r11,-2
	ctx.r3.s64 = r11.s64 + -2;
loc_825AF6C0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825AF6C8"))) PPC_WEAK_FUNC(sub_825AF6C8);
PPC_FUNC_IMPL(__imp__sub_825AF6C8) {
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
	ctx.lr = 0x825AF6D0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x825af724
	if (!cr6.eq) goto loc_825AF724;
loc_825AF6F4:
	// bl 0x825afb88
	ctx.lr = 0x825AF6F8;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
loc_825AF6FC:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF718;
	sub_825B3650(ctx, base);
loc_825AF718:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_825AF71C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_825AF724:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// bne cr6,0x825af744
	if (!cr6.eq) goto loc_825AF744;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825af74c
	if (!cr6.eq) goto loc_825AF74C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x825af6f4
	if (!cr6.eq) goto loc_825AF6F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825af71c
	goto loc_825AF71C;
loc_825AF744:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825af6f4
	if (cr6.eq) goto loc_825AF6F4;
loc_825AF74C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825af6f4
	if (cr6.eq) goto loc_825AF6F4;
	// li r24,0
	r24.s64 = 0;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, ctx.xer);
	// ble cr6,0x825af7ac
	if (!cr6.gt) goto loc_825AF7AC;
	// bl 0x825afb88
	ctx.lr = 0x825AF764;
	sub_825AFB88(ctx, base);
	// lis r11,-32164
	r11.s64 = -2107899904;
	// lwz r30,0(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r25,1
	ctx.r5.s64 = r25.s64 + 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,-20576
	ctx.r3.s64 = r11.s64 + -20576;
	// bl 0x825af5b0
	ctx.lr = 0x825AF788;
	sub_825AF5B0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// bne cr6,0x825af808
	if (!cr6.eq) goto loc_825AF808;
	// bl 0x825afb88
	ctx.lr = 0x825AF794;
	sub_825AFB88(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(r11.s32, 34, ctx.xer);
	// bne cr6,0x825af718
	if (!cr6.eq) goto loc_825AF718;
	// bl 0x825afb88
	ctx.lr = 0x825AF7A4;
	sub_825AFB88(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// b 0x825af718
	goto loc_825AF718;
loc_825AF7AC:
	// bl 0x825afb88
	ctx.lr = 0x825AF7B0;
	sub_825AFB88(ctx, base);
	// lis r11,-32164
	r11.s64 = -2107899904;
	// lwz r26,0(r3)
	r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,-20576
	ctx.r3.s64 = r11.s64 + -20576;
	// bl 0x825af5b0
	ctx.lr = 0x825AF7D4;
	sub_825AF5B0(ctx, base);
	// add r11,r31,r30
	r11.u64 = r31.u64 + r30.u64;
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// stb r24,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, r24.u8);
	// bne cr6,0x825af808
	if (!cr6.eq) goto loc_825AF808;
	// cmpwi cr6,r25,-1
	cr6.compare<int32_t>(r25.s32, -1, ctx.xer);
	// bne cr6,0x825af810
	if (!cr6.eq) goto loc_825AF810;
	// bl 0x825afb88
	ctx.lr = 0x825AF7F0;
	sub_825AFB88(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(r11.s32, 34, ctx.xer);
	// bne cr6,0x825af718
	if (!cr6.eq) goto loc_825AF718;
	// bl 0x825afb88
	ctx.lr = 0x825AF800;
	sub_825AFB88(ctx, base);
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// b 0x825af718
	goto loc_825AF718;
loc_825AF808:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x825af71c
	if (!cr6.lt) goto loc_825AF71C;
loc_825AF810:
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// stb r24,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r24.u8);
	// bne cr6,0x825af718
	if (!cr6.eq) goto loc_825AF718;
	// bl 0x825afb88
	ctx.lr = 0x825AF820;
	sub_825AFB88(ctx, base);
	// li r11,34
	r11.s64 = 34;
	// b 0x825af6fc
	goto loc_825AF6FC;
}

__attribute__((alias("__imp__sub_825AF828"))) PPC_WEAK_FUNC(sub_825AF828);
PPC_FUNC_IMPL(__imp__sub_825AF828) {
	PPC_FUNC_PROLOGUE();
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x825af6c8
	sub_825AF6C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825AF834"))) PPC_WEAK_FUNC(sub_825AF834);
PPC_FUNC_IMPL(__imp__sub_825AF834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AF838"))) PPC_WEAK_FUNC(sub_825AF838);
PPC_FUNC_IMPL(__imp__sub_825AF838) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(r11.u32, 65, ctx.xer);
	// blt cr6,0x825af858
	if (cr6.lt) goto loc_825AF858;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(r11.u32, 90, ctx.xer);
	// bgt cr6,0x825af858
	if (cr6.gt) goto loc_825AF858;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
loc_825AF858:
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF860"))) PPC_WEAK_FUNC(sub_825AF860);
PPC_FUNC_IMPL(__imp__sub_825AF860) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,97
	cr6.compare<uint32_t>(r11.u32, 97, ctx.xer);
	// blt cr6,0x825af880
	if (cr6.lt) goto loc_825AF880;
	// cmplwi cr6,r11,122
	cr6.compare<uint32_t>(r11.u32, 122, ctx.xer);
	// bgt cr6,0x825af880
	if (cr6.gt) goto loc_825AF880;
	// addi r11,r11,-32
	r11.s64 = r11.s64 + -32;
loc_825AF880:
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AF888"))) PPC_WEAK_FUNC(sub_825AF888);
PPC_FUNC_IMPL(__imp__sub_825AF888) {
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
	ctx.lr = 0x825AF890;
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x825af8d8
	if (!cr6.eq) goto loc_825AF8D8;
loc_825AF8A4:
	// bl 0x825afbc0
	ctx.lr = 0x825AF8A8;
	sub_825AFBC0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x825afb88
	ctx.lr = 0x825AF8B4;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AF8D4;
	sub_825B3650(ctx, base);
	// b 0x825afb08
	goto loc_825AFB08;
loc_825AF8D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825af8a4
	if (cr6.eq) goto loc_825AF8A4;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r11,6916
	ctx.r4.s64 = r11.s64 + 6916;
	// bl 0x825bbf50
	ctx.lr = 0x825AF8F0;
	sub_825BBF50(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825af914
	if (cr0.eq) goto loc_825AF914;
loc_825AF8F8:
	// bl 0x825afb88
	ctx.lr = 0x825AF8FC;
	sub_825AFB88(ctx, base);
	// li r31,2
	r31.s64 = 2;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// bl 0x825afbc0
	ctx.lr = 0x825AF908;
	sub_825AFBC0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x825afb08
	goto loc_825AFB08;
loc_825AF914:
	// lbz r11,1(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 1);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,58
	cr6.compare<uint32_t>(r11.u32, 58, ctx.xer);
	// bne cr6,0x825af948
	if (!cr6.eq) goto loc_825AF948;
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// extsb. r3,r11
	ctx.r3.s64 = r11.s8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825af93c
	if (cr0.eq) goto loc_825AF93C;
	// lbz r11,2(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 2);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825af8f8
	if (cr6.eq) goto loc_825AF8F8;
loc_825AF93C:
	// bl 0x825bbf08
	ctx.lr = 0x825AF940;
	sub_825BBF08(ctx, base);
	// addi r27,r3,-96
	r27.s64 = ctx.r3.s64 + -96;
	// b 0x825af94c
	goto loc_825AF94C;
loc_825AF948:
	// mr r27,r30
	r27.u64 = r30.u64;
loc_825AF94C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825c0d80
	ctx.lr = 0x825AF958;
	sub_825C0D80(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// beq cr6,0x825af8f8
	if (cr6.eq) goto loc_825AF8F8;
	// lwz r11,136(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825af984
	if (!cr6.eq) goto loc_825AF984;
	// lwz r11,132(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825af984
	if (!cr6.eq) goto loc_825AF984;
	// std r30,32(r31)
	PPC_STORE_U64(r31.u32 + 32, r30.u64);
	// b 0x825af9d0
	goto loc_825AF9D0;
loc_825AF984:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x825c0d10
	ctx.lr = 0x825AF990;
	sub_825C0D10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825afaf8
	if (cr0.eq) goto loc_825AFAF8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825c0c88
	ctx.lr = 0x825AF9A4;
	sub_825C0C88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825afaf8
	if (cr0.eq) goto loc_825AFAF8;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lhz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r7,90(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r5,86(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r4,82(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825bbc60
	ctx.lr = 0x825AF9CC;
	sub_825BBC60(ctx, base);
	// std r3,32(r31)
	PPC_STORE_U64(r31.u32 + 32, ctx.r3.u64);
loc_825AF9D0:
	// lwz r11,128(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825af9f4
	if (!cr6.eq) goto loc_825AF9F4;
	// lwz r11,124(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825af9f4
	if (!cr6.eq) goto loc_825AF9F4;
	// ld r11,32(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 32);
	// std r11,24(r31)
	PPC_STORE_U64(r31.u32 + 24, r11.u64);
	// b 0x825afa40
	goto loc_825AFA40;
loc_825AF9F4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// bl 0x825c0d10
	ctx.lr = 0x825AFA00;
	sub_825C0D10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825afaf8
	if (cr0.eq) goto loc_825AFAF8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825c0c88
	ctx.lr = 0x825AFA14;
	sub_825C0C88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825afaf8
	if (cr0.eq) goto loc_825AFAF8;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lhz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r7,90(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r5,86(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r4,82(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825bbc60
	ctx.lr = 0x825AFA3C;
	sub_825BBC60(ctx, base);
	// std r3,24(r31)
	PPC_STORE_U64(r31.u32 + 24, ctx.r3.u64);
loc_825AFA40:
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825afa64
	if (!cr6.eq) goto loc_825AFA64;
	// lwz r11,116(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825afa64
	if (!cr6.eq) goto loc_825AFA64;
	// ld r11,32(r31)
	r11.u64 = PPC_LOAD_U64(r31.u32 + 32);
	// std r11,40(r31)
	PPC_STORE_U64(r31.u32 + 40, r11.u64);
	// b 0x825afab0
	goto loc_825AFAB0;
loc_825AFA64:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x825c0d10
	ctx.lr = 0x825AFA70;
	sub_825C0D10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825afaf8
	if (cr0.eq) goto loc_825AFAF8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825c0c88
	ctx.lr = 0x825AFA84;
	sub_825C0C88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825afaf8
	if (cr0.eq) goto loc_825AFAF8;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lhz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r7,90(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// lhz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r5,86(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r4,82(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x825bbc60
	ctx.lr = 0x825AFAAC;
	sub_825BBC60(ctx, base);
	// std r3,40(r31)
	PPC_STORE_U64(r31.u32 + 40, ctx.r3.u64);
loc_825AFAB0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824240e0
	ctx.lr = 0x825AFAB8;
	sub_824240E0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,112(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x825bbb30
	ctx.lr = 0x825AFAC4;
	sub_825BBB30(ctx, base);
	// lwz r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// sth r3,6(r31)
	PPC_STORE_U16(r31.u32 + 6, ctx.r3.u16);
	// li r9,1
	ctx.r9.s64 = 1;
	// sth r30,4(r31)
	PPC_STORE_U16(r31.u32 + 4, r30.u16);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// sth r9,8(r31)
	PPC_STORE_U16(r31.u32 + 8, ctx.r9.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// sth r30,12(r31)
	PPC_STORE_U16(r31.u32 + 12, r30.u16);
	// sth r30,10(r31)
	PPC_STORE_U16(r31.u32 + 10, r30.u16);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x825afb0c
	goto loc_825AFB0C;
loc_825AFAF8:
	// bl 0x82424098
	ctx.lr = 0x825AFAFC;
	sub_82424098(ctx, base);
	// bl 0x825afbf8
	ctx.lr = 0x825AFB00;
	sub_825AFBF8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824240e0
	ctx.lr = 0x825AFB08;
	sub_824240E0(ctx, base);
loc_825AFB08:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_825AFB0C:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825AFB14"))) PPC_WEAK_FUNC(sub_825AFB14);
PPC_FUNC_IMPL(__imp__sub_825AFB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AFB18"))) PPC_WEAK_FUNC(sub_825AFB18);
PPC_FUNC_IMPL(__imp__sub_825AFB18) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-17504
	ctx.r9.s64 = ctx.r10.s64 + -17504;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_825AFB28:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r3,r8
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x825afb5c
	if (ctx.cr6.eq) goto loc_825AFB5C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplwi cr6,r11,45
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 45, ctx.xer);
	// blt cr6,0x825afb28
	if (ctx.cr6.lt) goto loc_825AFB28;
	// cmplwi cr6,r3,19
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 19, ctx.xer);
	// blt cr6,0x825afb6c
	if (ctx.cr6.lt) goto loc_825AFB6C;
	// cmplwi cr6,r3,36
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 36, ctx.xer);
	// bgt cr6,0x825afb6c
	if (ctx.cr6.gt) goto loc_825AFB6C;
	// li r3,13
	ctx.r3.s64 = 13;
	// blr 
	return;
loc_825AFB5C:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_825AFB6C:
	// cmplwi cr6,r3,188
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 188, ctx.xer);
	// blt cr6,0x825afb80
	if (ctx.cr6.lt) goto loc_825AFB80;
	// cmplwi cr6,r3,202
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 202, ctx.xer);
	// li r3,8
	ctx.r3.s64 = 8;
	// blelr cr6
	if (!ctx.cr6.gt) return;
loc_825AFB80:
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AFB88"))) PPC_WEAK_FUNC(sub_825AFB88);
PPC_FUNC_IMPL(__imp__sub_825AFB88) {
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
	// bl 0x825ae8c0
	ctx.lr = 0x825AFB98;
	sub_825AE8C0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825afbac
	if (!ctx.cr0.eq) goto loc_825AFBAC;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// addi r3,r11,-17144
	ctx.r3.s64 = ctx.r11.s64 + -17144;
	// b 0x825afbb0
	goto loc_825AFBB0;
loc_825AFBAC:
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
loc_825AFBB0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AFBC0"))) PPC_WEAK_FUNC(sub_825AFBC0);
PPC_FUNC_IMPL(__imp__sub_825AFBC0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x825ae8c0
	ctx.lr = 0x825AFBD0;
	sub_825AE8C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825afbe4
	if (!cr0.eq) goto loc_825AFBE4;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r3,r11,-17140
	ctx.r3.s64 = r11.s64 + -17140;
	// b 0x825afbe8
	goto loc_825AFBE8;
loc_825AFBE4:
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
loc_825AFBE8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AFBF8"))) PPC_WEAK_FUNC(sub_825AFBF8);
PPC_FUNC_IMPL(__imp__sub_825AFBF8) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x825ae8c0
	ctx.lr = 0x825AFC14;
	sub_825AE8C0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r31,r11,-17144
	r31.s64 = r11.s64 + -17144;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// beq 0x825afc2c
	if (cr0.eq) goto loc_825AFC2C;
	// addi r11,r3,12
	r11.s64 = ctx.r3.s64 + 12;
loc_825AFC2C:
	// stw r30,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r30.u32);
	// bl 0x825ae8c0
	ctx.lr = 0x825AFC34;
	sub_825AE8C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// beq 0x825afc44
	if (cr0.eq) goto loc_825AFC44;
	// addi r7,r3,8
	ctx.r7.s64 = ctx.r3.s64 + 8;
loc_825AFC44:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825afb18
	ctx.lr = 0x825AFC4C;
	sub_825AFB18(ctx, base);
	// stw r3,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_825AFC68"))) PPC_WEAK_FUNC(sub_825AFC68);
PPC_FUNC_IMPL(__imp__sub_825AFC68) {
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
	ctx.lr = 0x825AFC70;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// bne cr6,0x825afcac
	if (!cr6.eq) goto loc_825AFCAC;
	// bl 0x825afb88
	ctx.lr = 0x825AFC84;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AFCA4;
	sub_825B3650(ctx, base);
loc_825AFCA4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825afe84
	goto loc_825AFE84;
loc_825AFCAC:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825AFCB4;
	sub_825B72D0(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x825afccc
	if (!cr6.lt) goto loc_825AFCCC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r27)
	PPC_STORE_U32(r27.u32 + 4, r11.u32);
loc_825AFCCC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825b9c48
	ctx.lr = 0x825AFCDC;
	sub_825B9C48(ctx, base);
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// blt 0x825afca4
	if (cr0.lt) goto loc_825AFCA4;
	// lwz r7,12(r27)
	ctx.r7.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// andi. r11,r7,264
	r11.u64 = ctx.r7.u64 & 264;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825afd00
	if (!cr0.eq) goto loc_825AFD00;
	// lwz r11,4(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// subf r3,r11,r24
	ctx.r3.s64 = r24.s64 - r11.s64;
	// b 0x825afe84
	goto loc_825AFE84;
loc_825AFD00:
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// clrlwi. r10,r7,30
	ctx.r10.u64 = ctx.r7.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r26,r11,29568
	r26.s64 = r11.s64 + 29568;
	// lwz r11,8(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// subf r25,r11,r9
	r25.s64 = ctx.r9.s64 - r11.s64;
	// beq 0x825afd78
	if (cr0.eq) goto loc_825AFD78;
	// srawi r10,r28,5
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x1F) != 0);
	ctx.r10.s64 = r28.s32 >> 5;
	// rlwinm r8,r28,6,21,25
	ctx.r8.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 6) & 0x7C0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r26.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// rlwinm. r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825afd68
	if (cr0.eq) goto loc_825AFD68;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825afd68
	if (!cr6.lt) goto loc_825AFD68;
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_825AFD4C:
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r6,10
	cr6.compare<uint32_t>(ctx.r6.u32, 10, ctx.xer);
	// bne cr6,0x825afd5c
	if (!cr6.eq) goto loc_825AFD5C;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
loc_825AFD5C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x825afd4c
	if (cr6.lt) goto loc_825AFD4C;
loc_825AFD68:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// bne cr6,0x825afd98
	if (!cr6.eq) goto loc_825AFD98;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x825afe84
	goto loc_825AFE84;
loc_825AFD78:
	// rlwinm. r10,r7,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825afd68
	if (!cr0.eq) goto loc_825AFD68;
	// bl 0x825afb88
	ctx.lr = 0x825AFD84;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,22
	ctx.r10.s64 = 22;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x825afe84
	goto loc_825AFE84;
loc_825AFD98:
	// clrlwi. r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825afe80
	if (cr0.eq) goto loc_825AFE80;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825afdb4
	if (!cr6.eq) goto loc_825AFDB4;
	// li r25,0
	r25.s64 = 0;
	// b 0x825afe80
	goto loc_825AFE80;
loc_825AFDB4:
	// srawi r8,r28,5
	xer.ca = (r28.s32 < 0) & ((r28.u32 & 0x1F) != 0);
	ctx.r8.s64 = r28.s32 >> 5;
	// subf r11,r11,r9
	r11.s64 = ctx.r9.s64 - r11.s64;
	// rlwinm r29,r8,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r30,r28,6,21,25
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 6) & 0x7C0;
	// lwzx r11,r29,r26
	r11.u64 = PPC_LOAD_U32(r29.u32 + r26.u32);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r11,4(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825afe7c
	if (cr0.eq) goto loc_825AFE7C;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825b9c48
	ctx.lr = 0x825AFDEC;
	sub_825B9C48(ctx, base);
	// cmpw cr6,r3,r24
	cr6.compare<int32_t>(ctx.r3.s32, r24.s32, ctx.xer);
	// bne cr6,0x825afe28
	if (!cr6.eq) goto loc_825AFE28;
	// lwz r11,8(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// b 0x825afe14
	goto loc_825AFE14;
loc_825AFE00:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, ctx.xer);
	// bne cr6,0x825afe10
	if (!cr6.eq) goto loc_825AFE10;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825AFE10:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_825AFE14:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x825afe00
	if (cr6.lt) goto loc_825AFE00;
	// lwz r11,12(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// rlwinm. r11,r11,0,18,18
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// b 0x825afe74
	goto loc_825AFE74;
loc_825AFE28:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825b9c48
	ctx.lr = 0x825AFE38;
	sub_825B9C48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x825afca4
	if (cr0.lt) goto loc_825AFCA4;
	// cmplwi cr6,r31,512
	cr6.compare<uint32_t>(r31.u32, 512, ctx.xer);
	// bgt cr6,0x825afe60
	if (cr6.gt) goto loc_825AFE60;
	// lwz r11,12(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825afe60
	if (cr0.eq) goto loc_825AFE60;
	// rlwinm. r11,r11,0,21,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r31,512
	r31.s64 = 512;
	// beq 0x825afe64
	if (cr0.eq) goto loc_825AFE64;
loc_825AFE60:
	// lwz r31,24(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 24);
loc_825AFE64:
	// lwzx r11,r29,r26
	r11.u64 = PPC_LOAD_U32(r29.u32 + r26.u32);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r11,4(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
loc_825AFE74:
	// beq 0x825afe7c
	if (cr0.eq) goto loc_825AFE7C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825AFE7C:
	// subf r24,r31,r24
	r24.s64 = r24.s64 - r31.s64;
loc_825AFE80:
	// add r3,r25,r24
	ctx.r3.u64 = r25.u64 + r24.u64;
loc_825AFE84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825AFE8C"))) PPC_WEAK_FUNC(sub_825AFE8C);
PPC_FUNC_IMPL(__imp__sub_825AFE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825AFE90"))) PPC_WEAK_FUNC(sub_825AFE90);
PPC_FUNC_IMPL(__imp__sub_825AFE90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7720(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7720);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825afef8
	if (!ctx.cr6.eq) goto loc_825AFEF8;
	// bl 0x825afb88
	ctx.lr = 0x825AFED0;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AFEF0;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825aff20
	goto loc_825AFF20;
loc_825AFEF8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac400
	ctx.lr = 0x825AFF00;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825afc68
	ctx.lr = 0x825AFF0C;
	sub_825AFC68(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	ctx.r12.s64 = ctx.r31.s64 + 112;
	// bl 0x825aff58
	ctx.lr = 0x825AFF1C;
	sub_825AFF58(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825AFF20:
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825AFE98"))) PPC_WEAK_FUNC(sub_825AFE98);
PPC_FUNC_IMPL(__imp__sub_825AFE98) {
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
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825afef8
	if (!ctx.cr6.eq) goto loc_825AFEF8;
	// bl 0x825afb88
	ctx.lr = 0x825AFED0;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825AFEF0;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825aff20
	goto loc_825AFF20;
loc_825AFEF8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac400
	ctx.lr = 0x825AFF00;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825afc68
	ctx.lr = 0x825AFF0C;
	sub_825AFC68(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	ctx.r12.s64 = ctx.r31.s64 + 112;
	// bl 0x825aff58
	ctx.lr = 0x825AFF1C;
	sub_825AFF58(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825AFF20:
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825AFF38"))) PPC_WEAK_FUNC(sub_825AFF38);
PPC_FUNC_IMPL(__imp__sub_825AFF38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,132(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// b 0x825aff70
	goto loc_825AFF70;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825AFF70:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825AFF78;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AFF58"))) PPC_WEAK_FUNC(sub_825AFF58);
PPC_FUNC_IMPL(__imp__sub_825AFF58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825AFF78;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825AFF90"))) PPC_WEAK_FUNC(sub_825AFF90);
PPC_FUNC_IMPL(__imp__sub_825AFF90) {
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
	ctx.lr = 0x825AFF98;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// clrlwi r10,r11,30
	ctx.r10.u64 = r11.u32 & 0x3;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x825b0008
	if (!cr6.eq) goto loc_825B0008;
	// andi. r11,r11,264
	r11.u64 = r11.u64 & 264;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b0008
	if (cr0.eq) goto loc_825B0008;
	// lwz r29,8(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// subf. r30,r29,r11
	r30.s64 = r11.s64 - r29.s64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// ble 0x825b0008
	if (!cr0.gt) goto loc_825B0008;
	// bl 0x825b72d0
	ctx.lr = 0x825AFFD4;
	sub_825B72D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825b7670
	ctx.lr = 0x825AFFE0;
	sub_825B7670(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, r30.s32, ctx.xer);
	// bne cr6,0x825afffc
	if (!cr6.eq) goto loc_825AFFFC;
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b0008
	if (cr0.eq) goto loc_825B0008;
	// rlwinm r11,r11,0,31,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// b 0x825b0004
	goto loc_825B0004;
loc_825AFFFC:
	// li r28,-1
	r28.s64 = -1;
	// ori r11,r11,32
	r11.u64 = r11.u64 | 32;
loc_825B0004:
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
loc_825B0008:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825B0024"))) PPC_WEAK_FUNC(sub_825B0024);
PPC_FUNC_IMPL(__imp__sub_825B0024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0028"))) PPC_WEAK_FUNC(sub_825B0028);
PPC_FUNC_IMPL(__imp__sub_825B0028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b004c
	if (!cr6.eq) goto loc_825B004C;
	// bl 0x825b00a8
	ctx.lr = 0x825B0048;
	sub_825B00A8(ctx, base);
	// b 0x825b008c
	goto loc_825B008C;
loc_825B004C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aff90
	ctx.lr = 0x825B0054;
	sub_825AFF90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b0064
	if (cr0.eq) goto loc_825B0064;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b008c
	goto loc_825B008C;
loc_825B0064:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// rlwinm. r11,r11,0,17,17
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b0088
	if (cr0.eq) goto loc_825B0088;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0078;
	sub_825B72D0(ctx, base);
	// bl 0x825bbf60
	ctx.lr = 0x825B007C;
	sub_825BBF60(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.s64 = 0 - ctx.r3.s64;
	// subfe r3,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x825b008c
	goto loc_825B008C;
loc_825B0088:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B008C:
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

__attribute__((alias("__imp__sub_825B00A0"))) PPC_WEAK_FUNC(sub_825B00A0);
PPC_FUNC_IMPL(__imp__sub_825B00A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7696(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7696);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825B00B0;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r27,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r27.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// stw r28,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// bl 0x825b6d30
	ctx.lr = 0x825B00D4;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// addi r29,r11,29828
	ctx.r29.s64 = ctx.r11.s64 + 29828;
	// addi r10,r10,29832
	ctx.r10.s64 = ctx.r10.s64 + 29832;
loc_825B00E8:
	// stw r28,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r28.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x825b01a4
	if (!ctx.cr6.lt) goto loc_825B01A4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r30,r28,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r30,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b0198
	if (ctx.cr6.eq) goto loc_825B0198;
	// rotlwi r4,r9,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// andi. r11,r11,131
	ctx.r11.u64 = ctx.r11.u64 & 131;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b0198
	if (ctx.cr0.eq) goto loc_825B0198;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825ac470
	ctx.lr = 0x825B0128;
	sub_825AC470(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// andi. r10,r11,131
	ctx.r10.u64 = ctx.r11.u64 & 131;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// cmpwi r10,0
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b018c
	if (ctx.cr0.eq) goto loc_825B018C;
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// bne cr6,0x825b0168
	if (!ctx.cr6.eq) goto loc_825B0168;
	// bl 0x825b0028
	ctx.lr = 0x825B0150;
	sub_825B0028(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b018c
	if (ctx.cr6.eq) goto loc_825B018C;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x825b018c
	goto loc_825B018C;
loc_825B0168:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x825b018c
	if (!ctx.cr6.eq) goto loc_825B018C;
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b018c
	if (ctx.cr0.eq) goto loc_825B018C;
	// bl 0x825b0028
	ctx.lr = 0x825B017C;
	sub_825B0028(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825b018c
	if (!ctx.cr6.eq) goto loc_825B018C;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_825B018C:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b021c
	ctx.lr = 0x825B0198;
	sub_825B021C(ctx, base);
loc_825B0198:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x825b00e8
	goto loc_825B00E8;
loc_825B01A4:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b01cc
	ctx.lr = 0x825B01B0;
	sub_825B01CC(ctx, base);
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// beq cr6,0x825b01c4
	if (ctx.cr6.eq) goto loc_825B01C4;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
loc_825B01C4:
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B00A8"))) PPC_WEAK_FUNC(sub_825B00A8);
PPC_FUNC_IMPL(__imp__sub_825B00A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825B00B0;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r27,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r27.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// stw r28,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r28.u32);
	// bl 0x825b6d30
	ctx.lr = 0x825B00D4;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// addi r29,r11,29828
	ctx.r29.s64 = ctx.r11.s64 + 29828;
	// addi r10,r10,29832
	ctx.r10.s64 = ctx.r10.s64 + 29832;
loc_825B00E8:
	// stw r28,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r28.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x825b01a4
	if (!ctx.cr6.lt) goto loc_825B01A4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r30,r28,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r30,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b0198
	if (ctx.cr6.eq) goto loc_825B0198;
	// rotlwi r4,r9,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// andi. r11,r11,131
	ctx.r11.u64 = ctx.r11.u64 & 131;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b0198
	if (ctx.cr0.eq) goto loc_825B0198;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825ac470
	ctx.lr = 0x825B0128;
	sub_825AC470(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// andi. r10,r11,131
	ctx.r10.u64 = ctx.r11.u64 & 131;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// cmpwi r10,0
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b018c
	if (ctx.cr0.eq) goto loc_825B018C;
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// bne cr6,0x825b0168
	if (!ctx.cr6.eq) goto loc_825B0168;
	// bl 0x825b0028
	ctx.lr = 0x825B0150;
	sub_825B0028(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b018c
	if (ctx.cr6.eq) goto loc_825B018C;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// b 0x825b018c
	goto loc_825B018C;
loc_825B0168:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x825b018c
	if (!ctx.cr6.eq) goto loc_825B018C;
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b018c
	if (ctx.cr0.eq) goto loc_825B018C;
	// bl 0x825b0028
	ctx.lr = 0x825B017C;
	sub_825B0028(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825b018c
	if (!ctx.cr6.eq) goto loc_825B018C;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
loc_825B018C:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b021c
	ctx.lr = 0x825B0198;
	sub_825B021C(ctx, base);
loc_825B0198:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x825b00e8
	goto loc_825B00E8;
loc_825B01A4:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b01cc
	ctx.lr = 0x825B01B0;
	sub_825B01CC(ctx, base);
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// beq cr6,0x825b01c4
	if (ctx.cr6.eq) goto loc_825B01C4;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
loc_825B01C4:
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B01CC"))) PPC_WEAK_FUNC(sub_825B01CC);
PPC_FUNC_IMPL(__imp__sub_825B01CC) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825b6bd0
	ctx.lr = 0x825B01E0;
	sub_825B6BD0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B01F0"))) PPC_WEAK_FUNC(sub_825B01F0);
PPC_FUNC_IMPL(__imp__sub_825B01F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// std r29,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r29.u64);
	// std r28,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r28,80(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// addi r29,r11,29828
	ctx.r29.s64 = ctx.r11.s64 + 29828;
	// b 0x825b0238
	goto loc_825B0238;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// std r29,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r29.u64);
	// std r28,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825B0238:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x825ac500
	ctx.lr = 0x825B024C;
	sub_825AC500(ctx, base);
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// lwz r27,164(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r28,80(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// addi r29,r10,29828
	ctx.r29.s64 = ctx.r10.s64 + 29828;
	// addi r10,r11,29832
	ctx.r10.s64 = ctx.r11.s64 + 29832;
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r29,-16(r1)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r28,-24(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lwz r12,-32(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B021C"))) PPC_WEAK_FUNC(sub_825B021C);
PPC_FUNC_IMPL(__imp__sub_825B021C) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// std r29,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r29.u64);
	// std r28,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x825ac500
	ctx.lr = 0x825B024C;
	sub_825AC500(ctx, base);
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// lwz r27,164(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r28,80(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// addi r29,r10,29828
	ctx.r29.s64 = ctx.r10.s64 + 29828;
	// addi r10,r11,29832
	ctx.r10.s64 = ctx.r11.s64 + 29832;
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r29,-16(r1)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r28,-24(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lwz r12,-32(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B0280"))) PPC_WEAK_FUNC(sub_825B0280);
PPC_FUNC_IMPL(__imp__sub_825B0280) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7656(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7656);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// bl 0x825ac290
	ctx.lr = 0x825B02AC;
	sub_825AC290(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b0308
	if (ctx.cr6.eq) goto loc_825B0308;
	// bl 0x825ac290
	ctx.lr = 0x825B02BC;
	sub_825AC290(ctx, base);
	// addi r11,r3,64
	ctx.r11.s64 = ctx.r3.s64 + 64;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b0308
	if (ctx.cr6.eq) goto loc_825B0308;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x825b02dc
	if (!ctx.cr6.eq) goto loc_825B02DC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b00a8
	ctx.lr = 0x825B02D8;
	sub_825B00A8(ctx, base);
	// b 0x825b030c
	goto loc_825B030C;
loc_825B02DC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac400
	ctx.lr = 0x825B02E4;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b0028
	ctx.lr = 0x825B02F0;
	sub_825B0028(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	ctx.r12.s64 = ctx.r31.s64 + 112;
	// bl 0x825b0344
	ctx.lr = 0x825B0300;
	sub_825B0344(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// b 0x825b030c
	goto loc_825B030C;
loc_825B0308:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B030C:
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825B0288"))) PPC_WEAK_FUNC(sub_825B0288);
PPC_FUNC_IMPL(__imp__sub_825B0288) {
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
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// bl 0x825ac290
	ctx.lr = 0x825B02AC;
	sub_825AC290(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b0308
	if (ctx.cr6.eq) goto loc_825B0308;
	// bl 0x825ac290
	ctx.lr = 0x825B02BC;
	sub_825AC290(ctx, base);
	// addi r11,r3,64
	ctx.r11.s64 = ctx.r3.s64 + 64;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b0308
	if (ctx.cr6.eq) goto loc_825B0308;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x825b02dc
	if (!ctx.cr6.eq) goto loc_825B02DC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b00a8
	ctx.lr = 0x825B02D8;
	sub_825B00A8(ctx, base);
	// b 0x825b030c
	goto loc_825B030C;
loc_825B02DC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac400
	ctx.lr = 0x825B02E4;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b0028
	ctx.lr = 0x825B02F0;
	sub_825B0028(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	ctx.r12.s64 = ctx.r31.s64 + 112;
	// bl 0x825b0344
	ctx.lr = 0x825B0300;
	sub_825B0344(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// b 0x825b030c
	goto loc_825B030C;
loc_825B0308:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B030C:
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825B0324"))) PPC_WEAK_FUNC(sub_825B0324);
PPC_FUNC_IMPL(__imp__sub_825B0324) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,132(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// b 0x825b035c
	goto loc_825B035C;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825B035C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825B0364;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B0344"))) PPC_WEAK_FUNC(sub_825B0344);
PPC_FUNC_IMPL(__imp__sub_825B0344) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825B0364;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B037C"))) PPC_WEAK_FUNC(sub_825B037C);
PPC_FUNC_IMPL(__imp__sub_825B037C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0380"))) PPC_WEAK_FUNC(sub_825B0380);
PPC_FUNC_IMPL(__imp__sub_825B0380) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825b00a8
	sub_825B00A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0388"))) PPC_WEAK_FUNC(sub_825B0388);
PPC_FUNC_IMPL(__imp__sub_825B0388) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7632(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7632);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825B0398;
	__savegprlr_29(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b03e0
	if (!ctx.cr6.eq) goto loc_825B03E0;
	// bl 0x825afb88
	ctx.lr = 0x825B03BC;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B03DC;
	sub_825B3650(ctx, base);
	// b 0x825b049c
	goto loc_825B049C;
loc_825B03E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// bl 0x825b72d0
	ctx.lr = 0x825B03EC;
	sub_825B72D0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac400
	ctx.lr = 0x825B03F8;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aff90
	ctx.lr = 0x825B0404;
	sub_825AFF90(ctx, base);
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm r11,r11,0,28,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFCF;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// beq cr6,0x825b0440
	if (ctx.cr6.eq) goto loc_825B0440;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// beq cr6,0x825b0440
	if (ctx.cr6.eq) goto loc_825B0440;
	// srawi r11,r29,5
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 5;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,29568
	ctx.r10.s64 = ctx.r10.s64 + 29568;
	// rlwinm r11,r29,6,21,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 6) & 0x7C0;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x825b0448
	goto loc_825B0448;
loc_825B0440:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// addi r11,r11,-16168
	ctx.r11.s64 = ctx.r11.s64 + -16168;
loc_825B0448:
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b046c
	if (ctx.cr0.eq) goto loc_825B046C;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_825B046C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825b9c48
	ctx.lr = 0x825B047C;
	sub_825B9C48(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825b0490
	if (!ctx.cr6.eq) goto loc_825B0490;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_825B0490:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	ctx.r12.s64 = ctx.r31.s64 + 128;
	// bl 0x825b04a4
	ctx.lr = 0x825B049C;
	sub_825B04A4(ctx, base);
loc_825B049C:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0390"))) PPC_WEAK_FUNC(sub_825B0390);
PPC_FUNC_IMPL(__imp__sub_825B0390) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825B0398;
	__savegprlr_29(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b03e0
	if (!ctx.cr6.eq) goto loc_825B03E0;
	// bl 0x825afb88
	ctx.lr = 0x825B03BC;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B03DC;
	sub_825B3650(ctx, base);
	// b 0x825b049c
	goto loc_825B049C;
loc_825B03E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// bl 0x825b72d0
	ctx.lr = 0x825B03EC;
	sub_825B72D0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac400
	ctx.lr = 0x825B03F8;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aff90
	ctx.lr = 0x825B0404;
	sub_825AFF90(ctx, base);
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm r11,r11,0,28,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFCF;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// beq cr6,0x825b0440
	if (ctx.cr6.eq) goto loc_825B0440;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// beq cr6,0x825b0440
	if (ctx.cr6.eq) goto loc_825B0440;
	// srawi r11,r29,5
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 5;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,29568
	ctx.r10.s64 = ctx.r10.s64 + 29568;
	// rlwinm r11,r29,6,21,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 6) & 0x7C0;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x825b0448
	goto loc_825B0448;
loc_825B0440:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// addi r11,r11,-16168
	ctx.r11.s64 = ctx.r11.s64 + -16168;
loc_825B0448:
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b046c
	if (ctx.cr0.eq) goto loc_825B046C;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_825B046C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825b9c48
	ctx.lr = 0x825B047C;
	sub_825B9C48(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825b0490
	if (!ctx.cr6.eq) goto loc_825B0490;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_825B0490:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	ctx.r12.s64 = ctx.r31.s64 + 128;
	// bl 0x825b04a4
	ctx.lr = 0x825B049C;
	sub_825B04A4(ctx, base);
loc_825B049C:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B04A4"))) PPC_WEAK_FUNC(sub_825B04A4);
PPC_FUNC_IMPL(__imp__sub_825B04A4) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x825ac4c0
	ctx.lr = 0x825B04C0;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// lwz r12,-16(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B04D4"))) PPC_WEAK_FUNC(sub_825B04D4);
PPC_FUNC_IMPL(__imp__sub_825B04D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B04D8"))) PPC_WEAK_FUNC(sub_825B04D8);
PPC_FUNC_IMPL(__imp__sub_825B04D8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825B04E0;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r28
	r31.u64 = r28.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825b0500
	if (cr6.eq) goto loc_825B0500;
	// stw r28,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r28.u32);
loc_825B0500:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// bne cr6,0x825b0538
	if (!cr6.eq) goto loc_825B0538;
	// bl 0x825afb88
	ctx.lr = 0x825B050C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B052C;
	sub_825B3650(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfd f1,-8808(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// b 0x825b0664
	goto loc_825B0664;
loc_825B0538:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r30,r11,-16816
	r30.s64 = r11.s64 + -16816;
	// lwz r11,-16816(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16816);
loc_825B0544:
	// lwz r10,172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 172);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// ble cr6,0x825b0568
	if (!cr6.gt) goto loc_825B0568;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x825b3848
	ctx.lr = 0x825B0560;
	sub_825B3848(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// b 0x825b057c
	goto loc_825B057C;
loc_825B0568:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lwz r9,200(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 200);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lhzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r3,r10,0,28,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
loc_825B057C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825b058c
	if (cr6.eq) goto loc_825B058C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x825b0544
	goto loc_825B0544;
loc_825B058C:
	// mr r11,r31
	r11.u64 = r31.u64;
loc_825B0590:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b0590
	if (!cr6.eq) goto loc_825B0590;
	// subf r11,r31,r11
	r11.s64 = r11.s64 - r31.s64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(r11.u32, 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825b3790
	ctx.lr = 0x825B05C4;
	sub_825B3790(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825b05d8
	if (cr6.eq) goto loc_825B05D8;
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
loc_825B05D8:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// andi. r10,r11,576
	ctx.r10.u64 = r11.u64 & 576;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x825b0600
	if (cr0.eq) goto loc_825B0600;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// lfd f31,-8808(r11)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// beq cr6,0x825b0660
	if (cr6.eq) goto loc_825B0660;
	// stw r28,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r28.u32);
	// b 0x825b0660
	goto loc_825B0660;
loc_825B0600:
	// andi. r10,r11,129
	ctx.r10.u64 = r11.u64 & 129;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x825b0630
	if (cr0.eq) goto loc_825B0630;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(r11.u32, 45, ctx.xer);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// bne cr6,0x825b0628
	if (!cr6.eq) goto loc_825B0628;
	// lfd f0,9216(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(r11.u32 + 9216);
	// fneg f31,f0
	f31.u64 = f0.u64 ^ 0x8000000000000000;
	// b 0x825b064c
	goto loc_825B064C;
loc_825B0628:
	// lfd f31,9216(r11)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(r11.u32 + 9216);
	// b 0x825b064c
	goto loc_825B064C;
loc_825B0630:
	// rlwinm. r11,r11,0,23,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b065c
	if (cr0.eq) goto loc_825B065C;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfd f0,16(r3)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r3.u32 + 16);
	// lfd f31,-8808(r11)
	f31.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x825b065c
	if (!cr6.eq) goto loc_825B065C;
loc_825B064C:
	// bl 0x825afb88
	ctx.lr = 0x825B0650;
	sub_825AFB88(ctx, base);
	// li r11,34
	r11.s64 = 34;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// b 0x825b0660
	goto loc_825B0660;
loc_825B065C:
	// lfd f31,16(r3)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r3.u32 + 16);
loc_825B0660:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_825B0664:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825B0670"))) PPC_WEAK_FUNC(sub_825B0670);
PPC_FUNC_IMPL(__imp__sub_825B0670) {
	PPC_FUNC_PROLOGUE();
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x825b04d8
	sub_825B04D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0678"))) PPC_WEAK_FUNC(sub_825B0678);
PPC_FUNC_IMPL(__imp__sub_825B0678) {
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
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825b069c
	if (cr6.eq) goto loc_825B069C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b06c8
	if (!cr6.eq) goto loc_825B06C8;
loc_825B069C:
	// bl 0x825afb88
	ctx.lr = 0x825B06A0;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B06C0;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b0774
	goto loc_825B0774;
loc_825B06C8:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825b06dc
	if (!cr6.eq) goto loc_825B06DC;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// b 0x825b069c
	goto loc_825B069C;
loc_825B06DC:
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_825B06E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b06f8
	if (cr6.eq) goto loc_825B06F8;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x825b06e0
	if (!cr0.eq) goto loc_825B06E0;
loc_825B06F8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b0734
	if (!cr6.eq) goto loc_825B0734;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// bl 0x825afb88
	ctx.lr = 0x825B070C;
	sub_825AFB88(ctx, base);
	// li r31,22
	r31.s64 = 22;
loc_825B0710:
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B072C;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b0774
	goto loc_825B0774;
loc_825B0734:
	// lbz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r9,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// beq 0x825b0754
	if (cr0.eq) goto loc_825B0754;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b0734
	if (!cr0.eq) goto loc_825B0734;
loc_825B0754:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b0770
	if (!cr6.eq) goto loc_825B0770;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// bl 0x825afb88
	ctx.lr = 0x825B0768;
	sub_825AFB88(ctx, base);
	// li r31,34
	r31.s64 = 34;
	// b 0x825b0710
	goto loc_825B0710;
loc_825B0770:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B0774:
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

__attribute__((alias("__imp__sub_825B0788"))) PPC_WEAK_FUNC(sub_825B0788);
PPC_FUNC_IMPL(__imp__sub_825B0788) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B078C"))) PPC_WEAK_FUNC(sub_825B078C);
PPC_FUNC_IMPL(__imp__sub_825B078C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0790"))) PPC_WEAK_FUNC(sub_825B0790);
PPC_FUNC_IMPL(__imp__sub_825B0790) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825b07b0
	if (cr6.eq) goto loc_825B07B0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825b07dc
	if (!cr6.eq) goto loc_825B07DC;
loc_825B07B0:
	// bl 0x825afb88
	ctx.lr = 0x825B07B4;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B07D4;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b085c
	goto loc_825B085C;
loc_825B07DC:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825b0818
	if (!cr6.eq) goto loc_825B0818;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// bl 0x825afb88
	ctx.lr = 0x825B07F0;
	sub_825AFB88(ctx, base);
	// li r31,22
	r31.s64 = 22;
loc_825B07F4:
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0810;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b085c
	goto loc_825B085C;
loc_825B0818:
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_825B081C:
	// lbz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// beq 0x825b083c
	if (cr0.eq) goto loc_825B083C;
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne 0x825b081c
	if (!cr0.eq) goto loc_825B081C;
loc_825B083C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825b0858
	if (!cr6.eq) goto loc_825B0858;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// bl 0x825afb88
	ctx.lr = 0x825B0850;
	sub_825AFB88(ctx, base);
	// li r31,34
	r31.s64 = 34;
	// b 0x825b07f4
	goto loc_825B07F4;
loc_825B0858:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B085C:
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

__attribute__((alias("__imp__sub_825B0870"))) PPC_WEAK_FUNC(sub_825B0870);
PPC_FUNC_IMPL(__imp__sub_825B0870) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825b08b4
	if (!cr6.eq) goto loc_825B08B4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b08bc
	if (!cr6.eq) goto loc_825B08BC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825b08c4
	if (!cr6.eq) goto loc_825B08C4;
loc_825B089C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B08A0:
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
loc_825B08B4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b08c4
	if (cr6.eq) goto loc_825B08C4;
loc_825B08BC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825b08f0
	if (!cr6.eq) goto loc_825B08F0;
loc_825B08C4:
	// bl 0x825afb88
	ctx.lr = 0x825B08C8;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B08E8;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b08a0
	goto loc_825B08A0;
loc_825B08F0:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825b0904
	if (!cr6.eq) goto loc_825B0904;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r11.u8);
	// b 0x825b089c
	goto loc_825B089C;
loc_825B0904:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825b0940
	if (!cr6.eq) goto loc_825B0940;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r11.u8);
	// bl 0x825afb88
	ctx.lr = 0x825B0918;
	sub_825AFB88(ctx, base);
	// li r31,22
	r31.s64 = 22;
loc_825B091C:
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0938;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b08a0
	goto loc_825B08A0;
loc_825B0940:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// cmpwi cr6,r6,-1
	cr6.compare<int32_t>(ctx.r6.s32, -1, ctx.xer);
	// bne cr6,0x825b0978
	if (!cr6.eq) goto loc_825B0978;
loc_825B0954:
	// lbz r7,0(r5)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// stb r7,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// beq 0x825b09ac
	if (cr0.eq) goto loc_825B09AC;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x825b0954
	if (!cr0.eq) goto loc_825B0954;
	// b 0x825b09ac
	goto loc_825B09AC;
loc_825B0978:
	// lbz r7,0(r5)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// stb r7,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// beq 0x825b09a0
	if (cr0.eq) goto loc_825B09A0;
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x825b09a0
	if (cr0.eq) goto loc_825B09A0;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne 0x825b0978
	if (!cr0.eq) goto loc_825B0978;
loc_825B09A0:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825b09ac
	if (!cr6.eq) goto loc_825B09AC;
	// stb r8,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r8.u8);
loc_825B09AC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825b089c
	if (!cr6.eq) goto loc_825B089C;
	// cmpwi cr6,r6,-1
	cr6.compare<int32_t>(ctx.r6.s32, -1, ctx.xer);
	// bne cr6,0x825b09cc
	if (!cr6.eq) goto loc_825B09CC;
	// add r11,r10,r4
	r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// stb r8,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, ctx.r8.u8);
	// b 0x825b08a0
	goto loc_825B08A0;
loc_825B09CC:
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// bl 0x825afb88
	ctx.lr = 0x825B09D4;
	sub_825AFB88(ctx, base);
	// li r31,34
	r31.s64 = 34;
	// b 0x825b091c
	goto loc_825B091C;
}

__attribute__((alias("__imp__sub_825B09DC"))) PPC_WEAK_FUNC(sub_825B09DC);
PPC_FUNC_IMPL(__imp__sub_825B09DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B09E0"))) PPC_WEAK_FUNC(sub_825B09E0);
PPC_FUNC_IMPL(__imp__sub_825B09E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,32
	r11.s64 = 32;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_825B09F4:
	// stb r8,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x825b09f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825B09F4;
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x825b0a28
	goto loc_825B0A28;
loc_825B0A08:
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r8,r1,-32
	ctx.r8.s64 = ctx.r1.s64 + -32;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// slw r6,r7,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// lbzx r5,r9,r8
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// or r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stbx r6,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r6.u8);
loc_825B0A28:
	// lbz r11,0(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x825b0a08
	if (!cr0.eq) goto loc_825B0A08;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x825b0a8c
	if (cr0.eq) goto loc_825B0A8C;
	// rlwinm r10,r11,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// li r11,0
	r11.s64 = 0;
	// slw r8,r7,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// and. r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b0a84
	if (cr0.eq) goto loc_825B0A84;
loc_825B0A60:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r1,-32
	ctx.r10.s64 = ctx.r1.s64 + -32;
	// lbzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// rlwinm r8,r9,29,3,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// slw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// lbzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b0a60
	if (!cr0.eq) goto loc_825B0A60;
loc_825B0A84:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
loc_825B0A8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B0A94"))) PPC_WEAK_FUNC(sub_825B0A94);
PPC_FUNC_IMPL(__imp__sub_825B0A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0A98"))) PPC_WEAK_FUNC(sub_825B0A98);
PPC_FUNC_IMPL(__imp__sub_825B0A98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,32
	r11.s64 = 32;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_825B0AAC:
	// stb r8,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x825b0aac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825B0AAC;
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x825b0adc
	goto loc_825B0ADC;
loc_825B0AC0:
	// rlwinm r8,r11,29,3,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// slw r6,r7,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// lbzx r5,r8,r9
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// or r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stbx r6,r8,r9
	PPC_STORE_U8(ctx.r8.u32 + ctx.r9.u32, ctx.r6.u8);
loc_825B0ADC:
	// lbz r11,0(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x825b0ac0
	if (!cr0.eq) goto loc_825B0AC0;
	// lbz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -32);
	// li r11,0
	r11.s64 = 0;
	// lbz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// rlwinm r6,r8,29,3,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// stb r10,-32(r1)
	PPC_STORE_U8(ctx.r1.u32 + -32, ctx.r10.u8);
	// clrlwi r8,r8,29
	ctx.r8.u64 = ctx.r8.u32 & 0x7;
	// slw r10,r7,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r9,r6,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// and. r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b0b3c
	if (!cr0.eq) goto loc_825B0B3C;
loc_825B0B18:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r1,-32
	ctx.r10.s64 = ctx.r1.s64 + -32;
	// lbzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// rlwinm r8,r9,29,3,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// slw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// lbzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b0b18
	if (cr0.eq) goto loc_825B0B18;
loc_825B0B3C:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B0B44"))) PPC_WEAK_FUNC(sub_825B0B44);
PPC_FUNC_IMPL(__imp__sub_825B0B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0B48"))) PPC_WEAK_FUNC(sub_825B0B48);
PPC_FUNC_IMPL(__imp__sub_825B0B48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// rlwinm r10,r3,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1FE;
	// lwz r11,-16816(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16816);
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// lhzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r3,r11,0,0,16
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF8000;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B0B64"))) PPC_WEAK_FUNC(sub_825B0B64);
PPC_FUNC_IMPL(__imp__sub_825B0B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0B68"))) PPC_WEAK_FUNC(sub_825B0B68);
PPC_FUNC_IMPL(__imp__sub_825B0B68) {
	PPC_FUNC_PROLOGUE();
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x825bc0e0
	sub_825BC0E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0B70"))) PPC_WEAK_FUNC(sub_825B0B70);
PPC_FUNC_IMPL(__imp__sub_825B0B70) {
	PPC_FUNC_PROLOGUE();
	// li r4,263
	ctx.r4.s64 = 263;
	// b 0x825bc0e0
	sub_825BC0E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0B78"))) PPC_WEAK_FUNC(sub_825B0B78);
PPC_FUNC_IMPL(__imp__sub_825B0B78) {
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
	ctx.lr = 0x825B0B80;
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x825b0bc4
	if (!cr6.eq) goto loc_825B0BC4;
	// bl 0x825afb88
	ctx.lr = 0x825B0B9C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0BBC;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b0cd0
	goto loc_825B0CD0;
loc_825B0BC4:
	// bl 0x825b7f00
	ctx.lr = 0x825B0BC8;
	sub_825B7F00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825b8378
	ctx.lr = 0x825B0BD0;
	sub_825B8378(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b0bf0
	if (cr0.eq) goto loc_825B0BF0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B0BF0;
	sub_825B3698(ctx, base);
loc_825B0BF0:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,60
	ctx.r10.s64 = 60;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// divw r11,r11,r10
	r11.s32 = PPCDivide(r11.s32, ctx.r10.s32);
	// sth r11,10(r28)
	PPC_STORE_U16(r28.u32 + 10, r11.u16);
	// bl 0x825c0c58
	ctx.lr = 0x825B0C08;
	sub_825C0C58(ctx, base);
	// lis r11,9155
	r11.s64 = 599982080;
	// lis r29,-31666
	r29.s64 = -2075262976;
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// ori r9,r11,17920
	ctx.r9.u64 = r11.u64 | 17920;
	// lis r31,-32156
	r31.s64 = -2107375616;
	// divdu r30,r10,r9
	r30.u64 = PPCDivide(ctx.r10.u64, ctx.r9.u64);
	// ld r11,5600(r29)
	r11.u64 = PPC_LOAD_U64(r29.u32 + 5600);
	// cmpd cr6,r30,r11
	cr6.compare<int64_t>(r30.s64, r11.s64, ctx.xer);
	// beq cr6,0x825b0c80
	if (cr6.eq) goto loc_825B0C80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825c0a20
	ctx.lr = 0x825B0C34;
	sub_825C0A20(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b0c6c
	if (cr6.eq) goto loc_825B0C6C;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x825b0c64
	if (!cr6.eq) goto loc_825B0C64;
	// lhz r11,250(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 250);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x825b0c64
	if (cr0.eq) goto loc_825B0C64;
	// lwz r11,264(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825b0c64
	if (cr6.eq) goto loc_825B0C64;
	// li r11,1
	r11.s64 = 1;
	// b 0x825b0c70
	goto loc_825B0C70;
loc_825B0C64:
	// li r11,0
	r11.s64 = 0;
	// b 0x825b0c70
	goto loc_825B0C70;
loc_825B0C6C:
	// li r11,-1
	r11.s64 = -1;
loc_825B0C70:
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// stw r11,-17136(r31)
	PPC_STORE_U32(r31.u32 + -17136, r11.u32);
	// std r30,5600(r29)
	PPC_STORE_U64(r29.u32 + 5600, r30.u64);
	// b 0x825b0c84
	goto loc_825B0C84;
loc_825B0C80:
	// lwz r11,-17136(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -17136);
loc_825B0C84:
	// lis r12,-414
	r12.s64 = -27131904;
	// sth r11,12(r28)
	PPC_STORE_U16(r28.u32 + 12, r11.u16);
	// li r9,10000
	ctx.r9.s64 = 10000;
	// ori r12,r12,20001
	r12.u64 = r12.u64 | 20001;
	// divdu r9,r10,r9
	ctx.r9.u64 = PPCDivide(ctx.r10.u64, ctx.r9.u64);
	// li r8,1000
	ctx.r8.s64 = 1000;
	// rldicr r12,r12,32,31
	r12.u64 = __builtin_rotateleft64(r12.u64, 32) & 0xFFFFFFFF00000000;
	// divdu r8,r9,r8
	ctx.r8.u64 = PPCDivide(ctx.r9.u64, ctx.r8.u64);
	// oris r12,r12,10945
	r12.u64 = r12.u64 | 717291520;
	// mulli r8,r8,1000
	ctx.r8.s64 = ctx.r8.s64 * 1000;
	// lis r7,152
	ctx.r7.s64 = 9961472;
	// ori r12,r12,32768
	r12.u64 = r12.u64 | 32768;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// add r10,r10,r12
	ctx.r10.u64 = ctx.r10.u64 + r12.u64;
	// ori r8,r7,38528
	ctx.r8.u64 = ctx.r7.u64 | 38528;
	// sth r9,8(r28)
	PPC_STORE_U16(r28.u32 + 8, ctx.r9.u16);
	// li r3,0
	ctx.r3.s64 = 0;
	// divdu r10,r10,r8
	ctx.r10.u64 = PPCDivide(ctx.r10.u64, ctx.r8.u64);
	// std r10,0(r28)
	PPC_STORE_U64(r28.u32 + 0, ctx.r10.u64);
loc_825B0CD0:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825B0CD8"))) PPC_WEAK_FUNC(sub_825B0CD8);
PPC_FUNC_IMPL(__imp__sub_825B0CD8) {
	PPC_FUNC_PROLOGUE();
	// b 0x825b0b78
	sub_825B0B78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0CDC"))) PPC_WEAK_FUNC(sub_825B0CDC);
PPC_FUNC_IMPL(__imp__sub_825B0CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0CE0"))) PPC_WEAK_FUNC(sub_825B0CE0);
PPC_FUNC_IMPL(__imp__sub_825B0CE0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825b0d08
	if (cr6.eq) goto loc_825B0D08;
loc_825B0CEC:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b0d08
	if (cr6.eq) goto loc_825B0D08;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x825b0cec
	if (cr6.lt) goto loc_825B0CEC;
loc_825B0D08:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B0D10"))) PPC_WEAK_FUNC(sub_825B0D10);
PPC_FUNC_IMPL(__imp__sub_825B0D10) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825b0d54
	if (!cr6.eq) goto loc_825B0D54;
	// bl 0x825afb88
	ctx.lr = 0x825B0D2C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0D4C;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b0e70
	goto loc_825B0E70;
loc_825B0D54:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825b0d88
	if (!cr6.eq) goto loc_825B0D88;
loc_825B0D5C:
	// bl 0x825afb88
	ctx.lr = 0x825B0D60;
	sub_825AFB88(ctx, base);
	// li r31,22
	r31.s64 = 22;
loc_825B0D64:
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0D80;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b0e70
	goto loc_825B0E70;
loc_825B0D88:
	// cntlzw r11,r7
	r11.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// li r31,0
	r31.s64 = 0;
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// stb r31,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r31.u8);
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825b0db4
	if (cr6.gt) goto loc_825B0DB4;
loc_825B0DA8:
	// bl 0x825afb88
	ctx.lr = 0x825B0DAC;
	sub_825AFB88(ctx, base);
	// li r31,34
	r31.s64 = 34;
	// b 0x825b0d64
	goto loc_825B0D64;
loc_825B0DB4:
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, ctx.xer);
	// blt cr6,0x825b0d5c
	if (cr6.lt) goto loc_825B0D5C;
	// cmplwi cr6,r6,36
	cr6.compare<uint32_t>(ctx.r6.u32, 36, ctx.xer);
	// bgt cr6,0x825b0d5c
	if (cr6.gt) goto loc_825B0D5C;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x825b0de8
	if (cr6.eq) goto loc_825B0DE8;
	// li r10,45
	ctx.r10.s64 = 45;
	// addi r11,r4,1
	r11.s64 = ctx.r4.s64 + 1;
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// neg r3,r3
	ctx.r3.s64 = -ctx.r3.s64;
loc_825B0DE8:
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_825B0DEC:
	// divwu r10,r3,r6
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r6.u32);
	// twllei r6,0
	// mullw r10,r10,r6
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r6.s32);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// divwu r3,r3,r6
	ctx.r3.u32 = PPCDivide(ctx.r3.u32, ctx.r6.u32);
	// twllei r6,0
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, ctx.xer);
	// ble cr6,0x825b0e14
	if (!cr6.gt) goto loc_825B0E14;
	// addi r10,r10,87
	ctx.r10.s64 = ctx.r10.s64 + 87;
	// b 0x825b0e18
	goto loc_825B0E18;
loc_825B0E14:
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
loc_825B0E18:
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825b0e34
	if (cr6.eq) goto loc_825B0E34;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, ctx.xer);
	// blt cr6,0x825b0dec
	if (cr6.lt) goto loc_825B0DEC;
loc_825B0E34:
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, ctx.xer);
	// blt cr6,0x825b0e44
	if (cr6.lt) goto loc_825B0E44;
	// stb r31,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r31.u8);
	// b 0x825b0da8
	goto loc_825B0DA8;
loc_825B0E44:
	// stb r31,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r31.u8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825B0E4C:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stb r9,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r9.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, ctx.xer);
	// blt cr6,0x825b0e4c
	if (cr6.lt) goto loc_825B0E4C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B0E70:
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

__attribute__((alias("__imp__sub_825B0E84"))) PPC_WEAK_FUNC(sub_825B0E84);
PPC_FUNC_IMPL(__imp__sub_825B0E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B0E88"))) PPC_WEAK_FUNC(sub_825B0E88);
PPC_FUNC_IMPL(__imp__sub_825B0E88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	// cmpwi cr6,r6,10
	cr6.compare<int32_t>(ctx.r6.s32, 10, ctx.xer);
	// bne cr6,0x825b0ea0
	if (!cr6.eq) goto loc_825B0EA0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x825b0ea0
	if (!cr6.lt) goto loc_825B0EA0;
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x825b0d10
	sub_825B0D10(ctx, base);
	return;
loc_825B0EA0:
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x825b0d10
	sub_825B0D10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0EA8"))) PPC_WEAK_FUNC(sub_825B0EA8);
PPC_FUNC_IMPL(__imp__sub_825B0EA8) {
	PPC_FUNC_PROLOGUE();
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x825b0d10
	sub_825B0D10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0EB0"))) PPC_WEAK_FUNC(sub_825B0EB0);
PPC_FUNC_IMPL(__imp__sub_825B0EB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7608(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7608);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825B0EC0;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// cntlzw r11,r27
	ctx.r11.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b0f14
	if (!ctx.cr6.eq) goto loc_825B0F14;
loc_825B0EE8:
	// bl 0x825afb88
	ctx.lr = 0x825B0EEC;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0F0C;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b1080
	goto loc_825B1080;
loc_825B0F14:
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825b0ee8
	if (ctx.cr6.eq) goto loc_825B0EE8;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b0ffc
	if (!ctx.cr0.eq) goto loc_825B0FFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F3C;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b0f8c
	if (ctx.cr6.eq) goto loc_825B0F8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F4C;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b0f8c
	if (ctx.cr6.eq) goto loc_825B0F8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F5C;
	sub_825B72D0(ctx, base);
	// srawi r10,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 5;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r28,r10,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r11,29568
	ctx.r29.s64 = ctx.r11.s64 + 29568;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F74;
	sub_825B72D0(ctx, base);
	// lwzx r11,r28,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r28,r9,-16168
	ctx.r28.s64 = ctx.r9.s64 + -16168;
	// b 0x825b0fa0
	goto loc_825B0FA0;
loc_825B0F8C:
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r28,r10,-16168
	ctx.r28.s64 = ctx.r10.s64 + -16168;
	// addi r29,r11,29568
	ctx.r29.s64 = ctx.r11.s64 + 29568;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_825B0FA0:
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// rlwinm. r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b0ee8
	if (!ctx.cr0.eq) goto loc_825B0EE8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FB4;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b0ff0
	if (ctx.cr6.eq) goto loc_825B0FF0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FC4;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b0ff0
	if (ctx.cr6.eq) goto loc_825B0FF0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FD4;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FE4;
	sub_825B72D0(ctx, base);
	// lwzx r10,r28,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// rlwinm r11,r3,6,21,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_825B0FF0:
	// lbz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 40);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b0ee8
	if (!ctx.cr0.eq) goto loc_825B0EE8;
loc_825B0FFC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_825B1000:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b1000
	if (!ctx.cr6.eq) goto loc_825B1000;
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r29,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// bl 0x825ac400
	ctx.lr = 0x825B1028;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b68c0
	ctx.lr = 0x825B1034;
	sub_825B68C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825ac7f0
	ctx.lr = 0x825B104C;
	sub_825AC7F0(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825b6998
	ctx.lr = 0x825B105C;
	sub_825B6998(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b10a8
	ctx.lr = 0x825B1068;
	sub_825B10A8(ctx, base);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
loc_825B1080:
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B0EB8"))) PPC_WEAK_FUNC(sub_825B0EB8);
PPC_FUNC_IMPL(__imp__sub_825B0EB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825B0EC0;
	__savegprlr_27(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// cntlzw r11,r27
	ctx.r11.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b0f14
	if (!ctx.cr6.eq) goto loc_825B0F14;
loc_825B0EE8:
	// bl 0x825afb88
	ctx.lr = 0x825B0EEC;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B0F0C;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b1080
	goto loc_825B1080;
loc_825B0F14:
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825b0ee8
	if (ctx.cr6.eq) goto loc_825B0EE8;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b0ffc
	if (!ctx.cr0.eq) goto loc_825B0FFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F3C;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b0f8c
	if (ctx.cr6.eq) goto loc_825B0F8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F4C;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b0f8c
	if (ctx.cr6.eq) goto loc_825B0F8C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F5C;
	sub_825B72D0(ctx, base);
	// srawi r10,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 5;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r28,r10,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r11,29568
	ctx.r29.s64 = ctx.r11.s64 + 29568;
	// bl 0x825b72d0
	ctx.lr = 0x825B0F74;
	sub_825B72D0(ctx, base);
	// lwzx r11,r28,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r28,r9,-16168
	ctx.r28.s64 = ctx.r9.s64 + -16168;
	// b 0x825b0fa0
	goto loc_825B0FA0;
loc_825B0F8C:
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r28,r10,-16168
	ctx.r28.s64 = ctx.r10.s64 + -16168;
	// addi r29,r11,29568
	ctx.r29.s64 = ctx.r11.s64 + 29568;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_825B0FA0:
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// rlwinm. r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b0ee8
	if (!ctx.cr0.eq) goto loc_825B0EE8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FB4;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b0ff0
	if (ctx.cr6.eq) goto loc_825B0FF0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FC4;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b0ff0
	if (ctx.cr6.eq) goto loc_825B0FF0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FD4;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B0FE4;
	sub_825B72D0(ctx, base);
	// lwzx r10,r28,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// rlwinm r11,r3,6,21,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_825B0FF0:
	// lbz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 40);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b0ee8
	if (!ctx.cr0.eq) goto loc_825B0EE8;
loc_825B0FFC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_825B1000:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b1000
	if (!ctx.cr6.eq) goto loc_825B1000;
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r29,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// bl 0x825ac400
	ctx.lr = 0x825B1028;
	sub_825AC400(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b68c0
	ctx.lr = 0x825B1034;
	sub_825B68C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825ac7f0
	ctx.lr = 0x825B104C;
	sub_825AC7F0(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825b6998
	ctx.lr = 0x825B105C;
	sub_825B6998(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b10a8
	ctx.lr = 0x825B1068;
	sub_825B10A8(ctx, base);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
loc_825B1080:
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B1088"))) PPC_WEAK_FUNC(sub_825B1088);
PPC_FUNC_IMPL(__imp__sub_825B1088) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,172(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// b 0x825b10c0
	goto loc_825B10C0;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825B10C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825B10C8;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B10A8"))) PPC_WEAK_FUNC(sub_825B10A8);
PPC_FUNC_IMPL(__imp__sub_825B10A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825ac4c0
	ctx.lr = 0x825B10C8;
	sub_825AC4C0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B10E0"))) PPC_WEAK_FUNC(sub_825B10E0);
PPC_FUNC_IMPL(__imp__sub_825B10E0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6920
	ctx.r4.s64 = ctx.r11.s64 + 6920;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x825a8c70
	ctx.lr = 0x825B1110;
	sub_825A8C70(ctx, base);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x825b1138
	if (ctx.cr6.eq) goto loc_825B1138;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b1138
	if (ctx.cr0.eq) goto loc_825B1138;
	// lis r11,409
	ctx.r11.s64 = 26804224;
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
loc_825B1138:
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825c0710
	ctx.lr = 0x825B114C;
	sub_825C0710(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_825B1164"))) PPC_WEAK_FUNC(sub_825B1164);
PPC_FUNC_IMPL(__imp__sub_825B1164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1168"))) PPC_WEAK_FUNC(sub_825B1168);
PPC_FUNC_IMPL(__imp__sub_825B1168) {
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
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,6952
	r11.s64 = r11.s64 + 6952;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x825bc120
	ctx.lr = 0x825B1194;
	sub_825BC120(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b11a4
	if (cr0.eq) goto loc_825B11A4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8212efc8
	ctx.lr = 0x825B11A4;
	sub_8212EFC8(ctx, base);
loc_825B11A4:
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

__attribute__((alias("__imp__sub_825B11C0"))) PPC_WEAK_FUNC(sub_825B11C0);
PPC_FUNC_IMPL(__imp__sub_825B11C0) {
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
	// bl 0x825ae9b0
	ctx.lr = 0x825B11D8;
	sub_825AE9B0(ctx, base);
	// stw r31,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, r31.u32);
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

__attribute__((alias("__imp__sub_825B11F0"))) PPC_WEAK_FUNC(sub_825B11F0);
PPC_FUNC_IMPL(__imp__sub_825B11F0) {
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
	// bl 0x825ae9b0
	ctx.lr = 0x825B1200;
	sub_825AE9B0(ctx, base);
	// lwz r3,144(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B1214"))) PPC_WEAK_FUNC(sub_825B1214);
PPC_FUNC_IMPL(__imp__sub_825B1214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1218"))) PPC_WEAK_FUNC(sub_825B1218);
PPC_FUNC_IMPL(__imp__sub_825B1218) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,12(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B1238"))) PPC_WEAK_FUNC(sub_825B1238);
PPC_FUNC_IMPL(__imp__sub_825B1238) {
	PPC_FUNC_PROLOGUE();
	// li r5,2624
	ctx.r5.s64 = 2624;
	// b 0x825a8bb0
	sub_825A8BB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B1240"))) PPC_WEAK_FUNC(sub_825B1240);
PPC_FUNC_IMPL(__imp__sub_825B1240) {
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
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bl 0x825bc1f0
	ctx.lr = 0x825B1264;
	sub_825BC1F0(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b12a8
	if (cr6.eq) goto loc_825B12A8;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mulli r11,r10,20
	r11.s64 = ctx.r10.s64 * 20;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r11,r11,-12
	r11.s64 = r11.s64 + -12;
loc_825B1280:
	// lwz r8,-4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// addi r9,r11,-8
	ctx.r9.s64 = r11.s64 + -8;
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x825b129c
	if (!cr6.gt) goto loc_825B129C;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x825b12cc
	if (!cr6.gt) goto loc_825B12CC;
loc_825B129C:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,-20
	r11.s64 = r11.s64 + -20;
	// bne 0x825b1280
	if (!cr0.eq) goto loc_825B1280;
loc_825B12A8:
	// li r11,0
	r11.s64 = 0;
loc_825B12AC:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r11,1
	ctx.r3.u64 = r11.u64 ^ 1;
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
loc_825B12CC:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// b 0x825b12ac
	goto loc_825B12AC;
}

__attribute__((alias("__imp__sub_825B12D4"))) PPC_WEAK_FUNC(sub_825B12D4);
PPC_FUNC_IMPL(__imp__sub_825B12D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B12D8"))) PPC_WEAK_FUNC(sub_825B12D8);
PPC_FUNC_IMPL(__imp__sub_825B12D8) {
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
	ctx.lr = 0x825B12E0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825b130c
	if (cr6.eq) goto loc_825B130C;
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825b130c
	if (cr6.eq) goto loc_825B130C;
	// lwz r29,4(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// b 0x825b1310
	goto loc_825B1310;
loc_825B130C:
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_825B1310:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x825bc1f0
	ctx.lr = 0x825B131C;
	sub_825BC1F0(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b1360
	if (cr6.eq) goto loc_825B1360;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mulli r11,r10,20
	r11.s64 = ctx.r10.s64 * 20;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r11,r11,-12
	r11.s64 = r11.s64 + -12;
loc_825B1338:
	// lwz r8,-4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// addi r9,r11,-8
	ctx.r9.s64 = r11.s64 + -8;
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x825b1354
	if (!cr6.gt) goto loc_825B1354;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x825b1374
	if (!cr6.gt) goto loc_825B1374;
loc_825B1354:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,-20
	r11.s64 = r11.s64 + -20;
	// bne 0x825b1338
	if (!cr0.eq) goto loc_825B1338;
loc_825B1360:
	// li r11,0
	r11.s64 = 0;
loc_825B1364:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b137c
	if (!cr6.eq) goto loc_825B137C;
	// li r6,-1
	ctx.r6.s64 = -1;
	// b 0x825b1384
	goto loc_825B1384;
loc_825B1374:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// b 0x825b1364
	goto loc_825B1364;
loc_825B137C:
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
loc_825B1384:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825bc440
	ctx.lr = 0x825B1394;
	sub_825BC440(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825B139C"))) PPC_WEAK_FUNC(sub_825B139C);
PPC_FUNC_IMPL(__imp__sub_825B139C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B13A0"))) PPC_WEAK_FUNC(sub_825B13A0);
PPC_FUNC_IMPL(__imp__sub_825B13A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r7,-4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// lwz r11,12(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825b13c8
	if (cr6.eq) goto loc_825B13C8;
	// lwz r11,4(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825b13c8
	if (cr6.eq) goto loc_825B13C8;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 4);
loc_825B13C8:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x825bd120
	sub_825BD120(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B13D8"))) PPC_WEAK_FUNC(sub_825B13D8);
PPC_FUNC_IMPL(__imp__sub_825B13D8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825B13E0;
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
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// bl 0x825ae9b0
	ctx.lr = 0x825B1404;
	sub_825AE9B0(ctx, base);
	// stw r30,176(r3)
	PPC_STORE_U32(ctx.r3.u32 + 176, r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x825bd120
	ctx.lr = 0x825B142C;
	sub_825BD120(ctx, base);
	// bl 0x825ae9b0
	ctx.lr = 0x825B1430;
	sub_825AE9B0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,176(r3)
	PPC_STORE_U32(ctx.r3.u32 + 176, r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r25)
	PPC_STORE_U32(r25.u32 + 0, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825B144C"))) PPC_WEAK_FUNC(sub_825B144C);
PPC_FUNC_IMPL(__imp__sub_825B144C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1450"))) PPC_WEAK_FUNC(sub_825B1450);
PPC_FUNC_IMPL(__imp__sub_825B1450) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7584(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7584);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825B1460;
	__savegprlr_29(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stw r5,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r5.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r4,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r4.u32);
	// stw r6,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r6.u32);
	// stw r7,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r7.u32);
	// stw r29,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r5,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r5.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x825ae9b0
	ctx.lr = 0x825B149C;
	sub_825AE9B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r31,88
	ctx.r4.s64 = ctx.r31.s64 + 88;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B14B4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r29,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B1458"))) PPC_WEAK_FUNC(sub_825B1458);
PPC_FUNC_IMPL(__imp__sub_825B1458) {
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
	ctx.lr = 0x825B1460;
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r30,148(r31)
	PPC_STORE_U32(r31.u32 + 148, r30.u32);
	// stw r5,164(r31)
	PPC_STORE_U32(r31.u32 + 164, ctx.r5.u32);
	// li r29,0
	r29.s64 = 0;
	// stw r4,156(r31)
	PPC_STORE_U32(r31.u32 + 156, ctx.r4.u32);
	// stw r6,172(r31)
	PPC_STORE_U32(r31.u32 + 172, ctx.r6.u32);
	// stw r7,180(r31)
	PPC_STORE_U32(r31.u32 + 180, ctx.r7.u32);
	// stw r29,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r29.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r5,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r5.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x825ae9b0
	ctx.lr = 0x825B149C;
	sub_825AE9B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r4,r31,88
	ctx.r4.s64 = r31.s64 + 88;
	// lwz r11,116(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825B14B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r29.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825B14D0"))) PPC_WEAK_FUNC(sub_825B14D0);
PPC_FUNC_IMPL(__imp__sub_825B14D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r9,r31,80
	ctx.r9.s64 = ctx.r31.s64 + 80;
	// lwz r8,180(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// lwz r7,172(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// lwz r6,164(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// lwz r5,156(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// lwz r4,148(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// bl 0x825b13d8
	ctx.lr = 0x825B1500;
	sub_825B13D8(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// lwz r12,-16(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B1518"))) PPC_WEAK_FUNC(sub_825B1518);
PPC_FUNC_IMPL(__imp__sub_825B1518) {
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
	ctx.lr = 0x825B1520;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// li r24,0
	r24.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r28,r24
	r28.u64 = r24.u64;
	// bl 0x825bc1f0
	ctx.lr = 0x825B154C;
	sub_825BC1F0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x825b155c
	if (!cr6.eq) goto loc_825B155C;
	// bl 0x825b6df8
	ctx.lr = 0x825B155C;
	sub_825B6DF8(ctx, base);
loc_825B155C:
	// li r11,-1
	r11.s64 = -1;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// stw r11,0(r26)
	PPC_STORE_U32(r26.u32 + 0, r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// stw r11,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r11.u32);
	// beq cr6,0x825b15a8
	if (cr6.eq) goto loc_825B15A8;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mulli r11,r30,20
	r11.s64 = r30.s64 * 20;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,-12
	r11.s64 = r11.s64 + -12;
loc_825B1584:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(r29.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x825b159c
	if (!cr6.gt) goto loc_825B159C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(r29.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x825b15a8
	if (!cr6.gt) goto loc_825B15A8;
loc_825B159C:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,-20
	r11.s64 = r11.s64 + -20;
	// bne 0x825b1584
	if (!cr0.eq) goto loc_825B1584;
loc_825B15A8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b15c0
	if (cr6.eq) goto loc_825B15C0;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mulli r11,r9,20
	r11.s64 = ctx.r9.s64 * 20;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r28,r11,-20
	r28.s64 = r11.s64 + -20;
loc_825B15C0:
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x825b164c
	if (cr6.eq) goto loc_825B164C;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
loc_825B15D0:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// beq cr6,0x825b1600
	if (cr6.eq) goto loc_825B1600;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r28)
	ctx.r7.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x825b1630
	if (!cr6.gt) goto loc_825B1630;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r7,8(r28)
	ctx.r7.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x825b1630
	if (cr6.gt) goto loc_825B1630;
loc_825B1600:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r25,r8
	cr6.compare<int32_t>(r25.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x825b1630
	if (cr6.lt) goto loc_825B1630;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(r25.s32, r11.s32, ctx.xer);
	// bgt cr6,0x825b1630
	if (cr6.gt) goto loc_825B1630;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// bne cr6,0x825b1628
	if (!cr6.eq) goto loc_825B1628;
	// stw r10,0(r27)
	PPC_STORE_U32(r27.u32 + 0, ctx.r10.u32);
loc_825B1628:
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r26)
	PPC_STORE_U32(r26.u32 + 0, r11.u32);
loc_825B1630:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,20
	ctx.r9.s64 = ctx.r9.s64 + 20;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// blt cr6,0x825b15d0
	if (cr6.lt) goto loc_825B15D0;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// bne cr6,0x825b165c
	if (!cr6.eq) goto loc_825B165C;
loc_825B164C:
	// stw r24,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r24.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r24,0(r26)
	PPC_STORE_U32(r26.u32 + 0, r24.u32);
	// b 0x825b1668
	goto loc_825B1668;
loc_825B165C:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mulli r11,r11,20
	r11.s64 = r11.s64 * 20;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
loc_825B1668:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_825B1670"))) PPC_WEAK_FUNC(sub_825B1670);
PPC_FUNC_IMPL(__imp__sub_825B1670) {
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
	// lis r11,-8083
	r11.s64 = -529727488;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r11,r11,29539
	r11.u64 = r11.u64 | 29539;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x825b16ec
	if (!cr6.eq) goto loc_825B16EC;
	// lwz r11,16(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bne cr6,0x825b16ec
	if (!cr6.eq) goto loc_825B16EC;
	// lis r10,6547
	ctx.r10.s64 = 429064192;
	// lwz r11,20(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// ori r10,r10,1312
	ctx.r10.u64 = ctx.r10.u64 | 1312;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825b16d8
	if (cr6.eq) goto loc_825B16D8;
	// lis r10,6547
	ctx.r10.s64 = 429064192;
	// ori r10,r10,1313
	ctx.r10.u64 = ctx.r10.u64 | 1313;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825b16d8
	if (cr6.eq) goto loc_825B16D8;
	// lis r10,6547
	ctx.r10.s64 = 429064192;
	// ori r10,r10,1314
	ctx.r10.u64 = ctx.r10.u64 | 1314;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b16ec
	if (!cr6.eq) goto loc_825B16EC;
loc_825B16D8:
	// lwz r11,24(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,28(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// b 0x825b16f4
	goto loc_825B16F4;
loc_825B16EC:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_825B16F4:
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// bl 0x825ae9b0
	ctx.lr = 0x825B16FC;
	sub_825AE9B0(ctx, base);
	// lwz r11,148(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x825ae9b0
	ctx.lr = 0x825B1708;
	sub_825AE9B0(ctx, base);
	// stw r31,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, r31.u32);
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

__attribute__((alias("__imp__sub_825B1724"))) PPC_WEAK_FUNC(sub_825B1724);
PPC_FUNC_IMPL(__imp__sub_825B1724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1728"))) PPC_WEAK_FUNC(sub_825B1728);
PPC_FUNC_IMPL(__imp__sub_825B1728) {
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
	// bl 0x825ae9b0
	ctx.lr = 0x825B1740;
	sub_825AE9B0(ctx, base);
	// lwz r11,148(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// b 0x825b1758
	goto loc_825B1758;
loc_825B1748:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, ctx.xer);
	// beq cr6,0x825b1778
	if (cr6.eq) goto loc_825B1778;
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
loc_825B1758:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b1748
	if (!cr6.eq) goto loc_825B1748;
	// li r3,1
	ctx.r3.s64 = 1;
loc_825B1764:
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
loc_825B1778:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b1764
	goto loc_825B1764;
}

__attribute__((alias("__imp__sub_825B1780"))) PPC_WEAK_FUNC(sub_825B1780);
PPC_FUNC_IMPL(__imp__sub_825B1780) {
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
	// bl 0x825ae9b0
	ctx.lr = 0x825B1798;
	sub_825AE9B0(ctx, base);
	// lwz r11,148(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825b17ac
	if (cr6.eq) goto loc_825B17AC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b17b0
	if (!cr6.eq) goto loc_825B17B0;
loc_825B17AC:
	// bl 0x825b6df8
	ctx.lr = 0x825B17B0;
	sub_825B6DF8(ctx, base);
loc_825B17B0:
	// bl 0x825ae9b0
	ctx.lr = 0x825B17B4;
	sub_825AE9B0(ctx, base);
	// lwz r11,148(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bne cr6,0x825b17d0
	if (!cr6.eq) goto loc_825B17D0;
	// bl 0x825ae9b0
	ctx.lr = 0x825B17C4;
	sub_825AE9B0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r11,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, r11.u32);
	// b 0x825b180c
	goto loc_825B180C;
loc_825B17D0:
	// bl 0x825ae9b0
	ctx.lr = 0x825B17D4;
	sub_825AE9B0(ctx, base);
	// lwz r9,148(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// addi r11,r9,8
	r11.s64 = ctx.r9.s64 + 8;
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b1808
	if (cr6.eq) goto loc_825B1808;
loc_825B17E8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x825b1820
	if (cr6.eq) goto loc_825B1820;
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x825b17e8
	if (!cr6.eq) goto loc_825B17E8;
loc_825B1808:
	// bl 0x825b6df8
	ctx.lr = 0x825B180C;
	sub_825B6DF8(ctx, base);
loc_825B180C:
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
loc_825B1820:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// b 0x825b180c
	goto loc_825B180C;
}

__attribute__((alias("__imp__sub_825B182C"))) PPC_WEAK_FUNC(sub_825B182C);
PPC_FUNC_IMPL(__imp__sub_825B182C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1830"))) PPC_WEAK_FUNC(sub_825B1830);
PPC_FUNC_IMPL(__imp__sub_825B1830) {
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
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x825B1850;
	sub_825AA970(ctx, base);
	// cmpwi cr6,r3,101
	cr6.compare<int32_t>(ctx.r3.s32, 101, ctx.xer);
	// beq cr6,0x825b186c
	if (cr6.eq) goto loc_825B186C;
loc_825B1858:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// bl 0x825aa8f0
	ctx.lr = 0x825B1864;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b1858
	if (!cr0.eq) goto loc_825B1858;
loc_825B186C:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x825B1878;
	sub_825AA970(ctx, base);
	// cmpwi cr6,r3,120
	cr6.compare<int32_t>(ctx.r3.s32, 120, ctx.xer);
	// bne cr6,0x825b1884
	if (!cr6.eq) goto loc_825B1884;
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
loc_825B1884:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lwz r11,-15364(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -15364);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// lbz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stb r9,0(r31)
	PPC_STORE_U8(r31.u32 + 0, ctx.r9.u8);
loc_825B18A0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x825b18a0
	if (!cr6.eq) goto loc_825B18A0;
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

__attribute__((alias("__imp__sub_825B18D0"))) PPC_WEAK_FUNC(sub_825B18D0);
PPC_FUNC_IMPL(__imp__sub_825B18D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb. r11,r11
	r11.s64 = r11.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r9,-15364(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -15364);
	// beq 0x825b1908
	if (cr0.eq) goto loc_825B1908;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
loc_825B18F0:
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x825b1908
	if (cr6.eq) goto loc_825B1908;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb. r11,r11
	r11.s64 = r11.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b18f0
	if (!cr0.eq) goto loc_825B18F0;
loc_825B1908:
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x825b1930
	goto loc_825B1930;
loc_825B191C:
	// cmpwi cr6,r10,101
	cr6.compare<int32_t>(ctx.r10.s32, 101, ctx.xer);
	// beq cr6,0x825b193c
	if (cr6.eq) goto loc_825B193C;
	// cmpwi cr6,r10,69
	cr6.compare<int32_t>(ctx.r10.s32, 69, ctx.xer);
	// beq cr6,0x825b193c
	if (cr6.eq) goto loc_825B193C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_825B1930:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b191c
	if (!cr0.eq) goto loc_825B191C;
loc_825B193C:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_825B1940:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r8,48
	cr6.compare<uint32_t>(ctx.r8.u32, 48, ctx.xer);
	// beq cr6,0x825b1940
	if (cr6.eq) goto loc_825B1940;
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lbz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x825b1968
	if (!cr6.eq) goto loc_825B1968;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825B1968:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r9,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// bne 0x825b1968
	if (!cr0.eq) goto loc_825B1968;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B1984"))) PPC_WEAK_FUNC(sub_825B1984);
PPC_FUNC_IMPL(__imp__sub_825B1984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1988"))) PPC_WEAK_FUNC(sub_825B1988);
PPC_FUNC_IMPL(__imp__sub_825B1988) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfd f13,0(r3)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfd f0,-8808(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B19A8"))) PPC_WEAK_FUNC(sub_825B19A8);
PPC_FUNC_IMPL(__imp__sub_825B19A8) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825b19e0
	if (cr6.eq) goto loc_825B19E0;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x825bd338
	ctx.lr = 0x825B19D4;
	sub_825BD338(ctx, base);
	// ld r11,88(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,0(r31)
	PPC_STORE_U64(r31.u32 + 0, r11.u64);
	// b 0x825b19f0
	goto loc_825B19F0;
loc_825B19E0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825bd3e0
	ctx.lr = 0x825B19E8;
	sub_825BD3E0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_825B19F0:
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

__attribute__((alias("__imp__sub_825B1A04"))) PPC_WEAK_FUNC(sub_825B1A04);
PPC_FUNC_IMPL(__imp__sub_825B1A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1A08"))) PPC_WEAK_FUNC(sub_825B1A08);
PPC_FUNC_IMPL(__imp__sub_825B1A08) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x825b19a8
	sub_825B19A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B1A10"))) PPC_WEAK_FUNC(sub_825B1A10);
PPC_FUNC_IMPL(__imp__sub_825B1A10) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825b1830
	sub_825B1830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B1A18"))) PPC_WEAK_FUNC(sub_825B1A18);
PPC_FUNC_IMPL(__imp__sub_825B1A18) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825b18d0
	sub_825B18D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B1A20"))) PPC_WEAK_FUNC(sub_825B1A20);
PPC_FUNC_IMPL(__imp__sub_825B1A20) {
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
	ctx.lr = 0x825B1A28;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x825b1a74
	if (!cr6.eq) goto loc_825B1A74;
	// bl 0x825afb88
	ctx.lr = 0x825B1A4C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B1A6C;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b1c8c
	goto loc_825B1C8C;
loc_825B1A74:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x825b1aa8
	if (!cr6.eq) goto loc_825B1AA8;
	// bl 0x825afb88
	ctx.lr = 0x825B1A80;
	sub_825AFB88(ctx, base);
	// li r31,22
	r31.s64 = 22;
loc_825B1A84:
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B1AA0;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b1c8c
	goto loc_825B1C8C;
loc_825B1AA8:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// mr r11,r31
	r11.u64 = r31.u64;
	// bgt cr6,0x825b1ab8
	if (cr6.gt) goto loc_825B1AB8;
	// li r11,0
	r11.s64 = 0;
loc_825B1AB8:
	// addi r11,r11,9
	r11.s64 = r11.s64 + 9;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825b1ad0
	if (cr6.gt) goto loc_825B1AD0;
	// bl 0x825afb88
	ctx.lr = 0x825B1AC8;
	sub_825AFB88(ctx, base);
	// li r31,34
	r31.s64 = 34;
	// b 0x825b1a84
	goto loc_825B1A84;
loc_825B1AD0:
	// extsb. r28,r8
	r28.s64 = ctx.r8.s8;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// beq 0x825b1b20
	if (cr0.eq) goto loc_825B1B20;
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r11,r11,-45
	r11.s64 = r11.s64 + -45;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// ble cr6,0x825b1b20
	if (!cr6.gt) goto loc_825B1B20;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_825B1AF8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b1af8
	if (!cr6.eq) goto loc_825B1AF8;
	// subf r11,r4,r11
	r11.s64 = r11.s64 - ctx.r4.s64;
	// addi r3,r4,1
	ctx.r3.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x825a8bb0
	ctx.lr = 0x825B1B20;
	sub_825A8BB0(ctx, base);
loc_825B1B20:
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// mr r11,r30
	r11.u64 = r30.u64;
	// li r26,45
	r26.s64 = 45;
	// cmpwi cr6,r10,45
	cr6.compare<int32_t>(ctx.r10.s32, 45, ctx.xer);
	// bne cr6,0x825b1b3c
	if (!cr6.eq) goto loc_825B1B3C;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// stb r26,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r26.u8);
loc_825B1B3C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble cr6,0x825b1b68
	if (!cr6.gt) goto loc_825B1B68;
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stb r9,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lwz r9,-15364(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + -15364);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lbz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
loc_825B1B68:
	// cntlzw r10,r28
	ctx.r10.u64 = r28.u32 == 0 ? 32 : __builtin_clz(r28.u32);
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// bne cr6,0x825b1b88
	if (!cr6.eq) goto loc_825B1B88;
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x825b1b90
	goto loc_825B1B90;
loc_825B1B88:
	// subf r11,r31,r30
	r11.s64 = r30.s64 - r31.s64;
	// add r4,r11,r29
	ctx.r4.u64 = r11.u64 + r29.u64;
loc_825B1B90:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r11,6956
	ctx.r5.s64 = r11.s64 + 6956;
	// bl 0x825b0790
	ctx.lr = 0x825B1BA0;
	sub_825B0790(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b1bc0
	if (cr0.eq) goto loc_825B1BC0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B1BC0;
	sub_825B3698(ctx, base);
loc_825B1BC0:
	// addi r3,r31,2
	ctx.r3.s64 = r31.s64 + 2;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// beq cr6,0x825b1bd4
	if (cr6.eq) goto loc_825B1BD4;
	// li r11,69
	r11.s64 = 69;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
loc_825B1BD4:
	// lwz r11,12(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// addi r10,r31,1
	ctx.r10.s64 = r31.s64 + 1;
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, ctx.xer);
	// beq cr6,0x825b1c60
	if (cr6.eq) goto loc_825B1C60;
	// lwz r11,4(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x825b1bfc
	if (!cr0.lt) goto loc_825B1BFC;
	// neg r11,r11
	r11.s64 = -r11.s64;
	// stb r26,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r26.u8);
loc_825B1BFC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(r11.s32, 100, ctx.xer);
	// blt cr6,0x825b1c28
	if (cr6.lt) goto loc_825B1C28;
	// li r7,100
	ctx.r7.s64 = 100;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// divw r9,r11,r7
	ctx.r9.s32 = PPCDivide(r11.s32, ctx.r7.s32);
	// divw r7,r11,r7
	ctx.r7.s32 = PPCDivide(r11.s32, ctx.r7.s32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mulli r8,r7,100
	ctx.r8.s64 = ctx.r7.s64 * 100;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// subf r11,r8,r11
	r11.s64 = r11.s64 - ctx.r8.s64;
loc_825B1C28:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// blt cr6,0x825b1c54
	if (cr6.lt) goto loc_825B1C54;
	// li r7,10
	ctx.r7.s64 = 10;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// divw r9,r11,r7
	ctx.r9.s32 = PPCDivide(r11.s32, ctx.r7.s32);
	// divw r7,r11,r7
	ctx.r7.s32 = PPCDivide(r11.s32, ctx.r7.s32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mulli r8,r7,10
	ctx.r8.s64 = ctx.r7.s64 * 10;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// subf r11,r8,r11
	r11.s64 = r11.s64 - ctx.r8.s64;
loc_825B1C54:
	// lbz r9,1(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r11.u8);
loc_825B1C60:
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lwz r11,6284(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6284);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b1c88
	if (cr0.eq) goto loc_825B1C88;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, ctx.xer);
	// bne cr6,0x825b1c88
	if (!cr6.eq) goto loc_825B1C88;
	// addi r4,r3,1
	ctx.r4.s64 = ctx.r3.s64 + 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x825a8bb0
	ctx.lr = 0x825B1C88;
	sub_825A8BB0(ctx, base);
loc_825B1C88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B1C8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825B1C94"))) PPC_WEAK_FUNC(sub_825B1C94);
PPC_FUNC_IMPL(__imp__sub_825B1C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1C98"))) PPC_WEAK_FUNC(sub_825B1C98);
PPC_FUNC_IMPL(__imp__sub_825B1C98) {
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
	ctx.lr = 0x825B1CA0;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// li r6,22
	ctx.r6.s64 = 22;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// bl 0x825bd6f0
	ctx.lr = 0x825B1CCC;
	sub_825BD6F0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b1d00
	if (!cr6.eq) goto loc_825B1D00;
loc_825B1CD4:
	// bl 0x825afb88
	ctx.lr = 0x825B1CD8;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B1CF8;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b1da4
	goto loc_825B1DA4;
loc_825B1D00:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825b1cd4
	if (cr6.eq) goto loc_825B1CD4;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// bne cr6,0x825b1d1c
	if (!cr6.eq) goto loc_825B1D1C;
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x825b1d40
	goto loc_825B1D40;
loc_825B1D1C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bgt cr6,0x825b1d2c
	if (cr6.gt) goto loc_825B1D2C;
	// li r11,0
	r11.s64 = 0;
loc_825B1D2C:
	// addi r10,r9,-45
	ctx.r10.s64 = ctx.r9.s64 + -45;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// subf r10,r10,r29
	ctx.r10.s64 = r29.s64 - ctx.r10.s64;
	// subf r4,r11,r10
	ctx.r4.s64 = ctx.r10.s64 - r11.s64;
loc_825B1D40:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bgt cr6,0x825b1d50
	if (cr6.gt) goto loc_825B1D50;
	// li r10,0
	ctx.r10.s64 = 0;
loc_825B1D50:
	// addi r11,r9,-45
	r11.s64 = ctx.r9.s64 + -45;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// addi r5,r30,1
	ctx.r5.s64 = r30.s64 + 1;
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x825bd488
	ctx.lr = 0x825B1D70;
	sub_825BD488(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b1d84
	if (cr0.eq) goto loc_825B1D84;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
	// b 0x825b1da4
	goto loc_825B1DA4;
loc_825B1D84:
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825b1a20
	ctx.lr = 0x825B1DA4;
	sub_825B1A20(ctx, base);
loc_825B1DA4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825B1DAC"))) PPC_WEAK_FUNC(sub_825B1DAC);
PPC_FUNC_IMPL(__imp__sub_825B1DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B1DB0"))) PPC_WEAK_FUNC(sub_825B1DB0);
PPC_FUNC_IMPL(__imp__sub_825B1DB0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825B1DB8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,48
	r28.s64 = 48;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r30,1023
	r30.s64 = 1023;
	// li r26,0
	r26.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bge cr6,0x825b1de0
	if (!cr6.lt) goto loc_825B1DE0;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
loc_825B1DE0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b1e14
	if (!cr6.eq) goto loc_825B1E14;
	// bl 0x825afb88
	ctx.lr = 0x825B1DEC;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B1E0C;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b21ec
	goto loc_825B21EC;
loc_825B1E14:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825b1e48
	if (!cr6.eq) goto loc_825B1E48;
	// bl 0x825afb88
	ctx.lr = 0x825B1E20;
	sub_825AFB88(ctx, base);
	// li r31,22
	r31.s64 = 22;
loc_825B1E24:
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B1E40;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b21ec
	goto loc_825B21EC;
loc_825B1E48:
	// addi r11,r6,11
	r11.s64 = ctx.r6.s64 + 11;
	// stb r26,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r26.u8);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, ctx.xer);
	// bgt cr6,0x825b1e64
	if (cr6.gt) goto loc_825B1E64;
	// bl 0x825afb88
	ctx.lr = 0x825B1E5C;
	sub_825AFB88(ctx, base);
	// li r31,34
	r31.s64 = 34;
	// b 0x825b1e24
	goto loc_825B1E24;
loc_825B1E64:
	// ld r11,0(r3)
	r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// rlwinm r10,r11,0,20,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFE;
	// cmpldi cr6,r10,4094
	cr6.compare<uint64_t>(ctx.r10.u64, 4094, ctx.xer);
	// bne cr6,0x825b1f0c
	if (!cr6.eq) goto loc_825B1F0C;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, ctx.xer);
	// bne cr6,0x825b1e84
	if (!cr6.eq) goto loc_825B1E84;
	// li r5,-1
	ctx.r5.s64 = -1;
	// b 0x825b1e88
	goto loc_825B1E88;
loc_825B1E84:
	// addi r5,r5,-2
	ctx.r5.s64 = ctx.r5.s64 + -2;
loc_825B1E88:
	// addi r30,r31,2
	r30.s64 = r31.s64 + 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x825b1c98
	ctx.lr = 0x825B1E9C;
	sub_825B1C98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b1eac
	if (cr0.eq) goto loc_825B1EAC;
	// stb r26,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r26.u8);
	// b 0x825b21ec
	goto loc_825B21EC;
loc_825B1EAC:
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(r11.u32, 45, ctx.xer);
	// bne cr6,0x825b1ec0
	if (!cr6.eq) goto loc_825B1EC0;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825B1EC0:
	// subfic r10,r29,0
	xer.ca = r29.u32 <= 0;
	ctx.r10.s64 = 0 - r29.s64;
	// stb r28,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r28.u8);
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// li r4,101
	ctx.r4.s64 = 101;
	// addi r11,r10,120
	r11.s64 = ctx.r10.s64 + 120;
	// stb r11,1(r31)
	PPC_STORE_U8(r31.u32 + 1, r11.u8);
	// bl 0x825aaf00
	ctx.lr = 0x825B1EE8;
	sub_825AAF00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825b21e8
	if (cr0.eq) goto loc_825B21E8;
	// subfic r11,r29,0
	xer.ca = r29.u32 <= 0;
	r11.s64 = 0 - r29.s64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,112
	r11.s64 = r11.s64 + 112;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// stb r26,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, r26.u8);
	// b 0x825b21e8
	goto loc_825B21E8;
loc_825B1F0C:
	// clrldi r11,r11,63
	r11.u64 = r11.u64 & 0x1;
	// li r27,45
	r27.s64 = 45;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// beq cr6,0x825b1f24
	if (cr6.eq) goto loc_825B1F24;
	// stb r27,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r27.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825B1F24:
	// subfic r10,r29,0
	xer.ca = r29.u32 <= 0;
	ctx.r10.s64 = 0 - r29.s64;
	// stb r28,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r28.u8);
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r9,r29,0
	xer.ca = r29.u32 <= 0;
	ctx.r9.s64 = 0 - r29.s64;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r8,r10,120
	ctx.r8.s64 = ctx.r10.s64 + 120;
	// rlwinm r10,r9,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// stb r8,1(r31)
	PPC_STORE_U8(r31.u32 + 1, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// ld r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// addi r10,r10,97
	ctx.r10.s64 = ctx.r10.s64 + 97;
	// rlwinm r9,r9,0,20,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFE;
	// addi r5,r10,-58
	ctx.r5.s64 = ctx.r10.s64 + -58;
	// cmpldi cr6,r9,0
	cr6.compare<uint64_t>(ctx.r9.u64, 0, ctx.xer);
	// bne cr6,0x825b1f90
	if (!cr6.eq) goto loc_825B1F90;
	// stb r28,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r28.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// ld r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// rldicr r10,r10,0,51
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 0) & 0xFFFFFFFFFFFFF000;
	// cmpldi cr6,r10,0
	cr6.compare<uint64_t>(ctx.r10.u64, 0, ctx.xer);
	// bne cr6,0x825b1f88
	if (!cr6.eq) goto loc_825B1F88;
	// mr r30,r26
	r30.u64 = r26.u64;
	// b 0x825b1f9c
	goto loc_825B1F9C;
loc_825B1F88:
	// li r30,1022
	r30.s64 = 1022;
	// b 0x825b1f9c
	goto loc_825B1F9C;
loc_825B1F90:
	// li r10,49
	ctx.r10.s64 = 49;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_825B1F9C:
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x825b1fb4
	if (!cr6.eq) goto loc_825B1FB4;
	// stb r26,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r26.u8);
	// b 0x825b1fc8
	goto loc_825B1FC8;
loc_825B1FB4:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-15364(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -15364);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, r11.u8);
loc_825B1FC8:
	// ld r11,0(r3)
	r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// rldicr r11,r11,0,51
	r11.u64 = __builtin_rotateleft64(r11.u64, 0) & 0xFFFFFFFFFFFFF000;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, ctx.xer);
	// ble cr6,0x825b20c0
	if (!cr6.gt) goto loc_825B20C0;
	// li r10,15
	ctx.r10.s64 = 15;
	// rldicr r10,r10,48,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 48) & 0xFFFF000000000000;
loc_825B1FE0:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x825b2038
	if (!cr6.gt) goto loc_825B2038;
	// ld r11,0(r3)
	r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// rldicl r11,r11,52,12
	r11.u64 = __builtin_rotateleft64(r11.u64, 52) & 0xFFFFFFFFFFFFF;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// srd r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r9,57
	cr6.compare<uint32_t>(ctx.r9.u32, 57, ctx.xer);
	// ble cr6,0x825b201c
	if (!cr6.gt) goto loc_825B201C;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
loc_825B201C:
	// addi r9,r7,-4
	ctx.r9.s64 = ctx.r7.s64 + -4;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// extsh. r7,r9
	ctx.r7.s64 = ctx.r9.s16;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// rldicl r10,r10,60,4
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 60) & 0xFFFFFFFFFFFFFFF;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// bge 0x825b1fe0
	if (!cr0.lt) goto loc_825B1FE0;
loc_825B2038:
	// extsh. r11,r7
	r11.s64 = ctx.r7.s16;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x825b20c0
	if (cr0.lt) goto loc_825B20C0;
	// ld r11,0(r3)
	r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// extsh r9,r7
	ctx.r9.s64 = ctx.r7.s16;
	// rldicl r11,r11,52,12
	r11.u64 = __builtin_rotateleft64(r11.u64, 52) & 0xFFFFFFFFFFFFF;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// srd r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// ble cr6,0x825b20c0
	if (!cr6.gt) goto loc_825B20C0;
	// addi r11,r8,-1
	r11.s64 = ctx.r8.s64 + -1;
loc_825B2064:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,102
	cr6.compare<int32_t>(ctx.r10.s32, 102, ctx.xer);
	// beq cr6,0x825b207c
	if (cr6.eq) goto loc_825B207C;
	// cmpwi cr6,r10,70
	cr6.compare<int32_t>(ctx.r10.s32, 70, ctx.xer);
	// bne cr6,0x825b2088
	if (!cr6.eq) goto loc_825B2088;
loc_825B207C:
	// stb r28,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r28.u8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// b 0x825b2064
	goto loc_825B2064;
loc_825B2088:
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x825b20b4
	if (cr6.eq) goto loc_825B20B4;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,57
	cr6.compare<int32_t>(ctx.r10.s32, 57, ctx.xer);
	// bne cr6,0x825b20a8
	if (!cr6.eq) goto loc_825B20A8;
	// addi r10,r5,58
	ctx.r10.s64 = ctx.r5.s64 + 58;
	// b 0x825b20ac
	goto loc_825B20AC;
loc_825B20A8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_825B20AC:
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// b 0x825b20c0
	goto loc_825B20C0;
loc_825B20B4:
	// lbz r10,-1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + -1);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, ctx.r10.u8);
loc_825B20C0:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x825b20ec
	if (!cr6.gt) goto loc_825B20EC;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq 0x825b20e8
	if (cr0.eq) goto loc_825B20E8;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_825B20DC:
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bdnz 0x825b20dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825B20DC;
loc_825B20E8:
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
loc_825B20EC:
	// lbz r11,0(r4)
	r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b20fc
	if (!cr6.eq) goto loc_825B20FC;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
loc_825B20FC:
	// subfic r11,r29,0
	xer.ca = r29.u32 <= 0;
	r11.s64 = 0 - r29.s64;
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,112
	r11.s64 = r11.s64 + 112;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, r11.u8);
	// ld r11,0(r3)
	r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// rldicl r11,r11,63,53
	r11.u64 = __builtin_rotateleft64(r11.u64, 63) & 0x7FF;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(r11.s64, 0, ctx.xer);
	// blt cr6,0x825b2134
	if (cr6.lt) goto loc_825B2134;
	// li r9,43
	ctx.r9.s64 = 43;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// b 0x825b213c
	goto loc_825B213C;
loc_825B2134:
	// stb r27,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r27.u8);
	// neg r11,r11
	r11.s64 = -r11.s64;
loc_825B213C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpdi cr6,r11,1000
	cr6.compare<int64_t>(r11.s64, 1000, ctx.xer);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stb r28,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r28.u8);
	// blt cr6,0x825b217c
	if (cr6.lt) goto loc_825B217C;
	// li r9,1000
	ctx.r9.s64 = 1000;
	// divd r7,r11,r9
	ctx.r7.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// divd r6,r11,r9
	ctx.r6.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// mulli r7,r6,1000
	ctx.r7.s64 = ctx.r6.s64 * 1000;
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825b2184
	if (!cr6.eq) goto loc_825B2184;
loc_825B217C:
	// cmpdi cr6,r11,100
	cr6.compare<int64_t>(r11.s64, 100, ctx.xer);
	// blt cr6,0x825b21a8
	if (cr6.lt) goto loc_825B21A8;
loc_825B2184:
	// li r9,100
	ctx.r9.s64 = 100;
	// divd r7,r11,r9
	ctx.r7.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// divd r6,r11,r9
	ctx.r6.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// mulli r7,r6,100
	ctx.r7.s64 = ctx.r6.s64 * 100;
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// subf r11,r7,r11
	r11.s64 = r11.s64 - ctx.r7.s64;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_825B21A8:
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825b21b8
	if (!cr6.eq) goto loc_825B21B8;
	// cmpdi cr6,r11,10
	cr6.compare<int64_t>(r11.s64, 10, ctx.xer);
	// blt cr6,0x825b21dc
	if (cr6.lt) goto loc_825B21DC;
loc_825B21B8:
	// li r9,10
	ctx.r9.s64 = 10;
	// divd r8,r11,r9
	ctx.r8.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// divd r7,r11,r9
	ctx.r7.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// mulli r8,r7,10
	ctx.r8.s64 = ctx.r7.s64 * 10;
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// subf r11,r8,r11
	r11.s64 = r11.s64 - ctx.r8.s64;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_825B21DC:
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, r11.u8);
	// stb r26,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r26.u8);
loc_825B21E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B21EC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825B21F4"))) PPC_WEAK_FUNC(sub_825B21F4);
PPC_FUNC_IMPL(__imp__sub_825B21F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B21F8"))) PPC_WEAK_FUNC(sub_825B21F8);
PPC_FUNC_IMPL(__imp__sub_825B21F8) {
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
	ctx.lr = 0x825B2200;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// bne cr6,0x825b2248
	if (!cr6.eq) goto loc_825B2248;
loc_825B221C:
	// bl 0x825afb88
	ctx.lr = 0x825B2220;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B2240;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b23b4
	goto loc_825B23B4;
loc_825B2248:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x825b221c
	if (cr6.eq) goto loc_825B221C;
	// extsb. r26,r7
	r26.s64 = ctx.r7.s8;
	cr0.compare<int32_t>(r26.s32, 0, ctx.xer);
	// li r28,48
	r28.s64 = 48;
	// beq 0x825b2288
	if (cr0.eq) goto loc_825B2288;
	// cmpw cr6,r10,r27
	cr6.compare<int32_t>(ctx.r10.s32, r27.s32, ctx.xer);
	// bne cr6,0x825b2288
	if (!cr6.eq) goto loc_825B2288;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-45
	r11.s64 = r11.s64 + -45;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stb r28,0(r11)
	PPC_STORE_U8(r11.u32 + 0, r28.u8);
	// stb r9,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r9.u8);
loc_825B2288:
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// bne cr6,0x825b22a0
	if (!cr6.eq) goto loc_825B22A0;
	// addi r30,r3,1
	r30.s64 = ctx.r3.s64 + 1;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
loc_825B22A0:
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt cr6,0x825b22e8
	if (cr6.gt) goto loc_825B22E8;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_825B22B0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b22b0
	if (!cr6.eq) goto loc_825B22B0;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// addi r31,r30,1
	r31.s64 = r30.s64 + 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x825a8bb0
	ctx.lr = 0x825B22E0;
	sub_825A8BB0(ctx, base);
	// stb r28,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r28.u8);
	// b 0x825b22ec
	goto loc_825B22EC;
loc_825B22E8:
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
loc_825B22EC:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// ble cr6,0x825b23b0
	if (!cr6.gt) goto loc_825B23B0;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_825B22F8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b22f8
	if (!cr6.eq) goto loc_825B22F8;
	// subf r11,r31,r11
	r11.s64 = r11.s64 - r31.s64;
	// addi r30,r31,1
	r30.s64 = r31.s64 + 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x825a8bb0
	ctx.lr = 0x825B2328;
	sub_825A8BB0(ctx, base);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r11,-15364(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -15364);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x825b23b0
	if (!cr6.lt) goto loc_825B23B0;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// beq cr6,0x825b2358
	if (cr6.eq) goto loc_825B2358;
	// neg r27,r11
	r27.s64 = -r11.s64;
	// b 0x825b2368
	goto loc_825B2368;
loc_825B2358:
	// neg r11,r11
	r11.s64 = -r11.s64;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, ctx.xer);
	// blt cr6,0x825b2368
	if (cr6.lt) goto loc_825B2368;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_825B2368:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq cr6,0x825b23a0
	if (cr6.eq) goto loc_825B23A0;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_825B2374:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b2374
	if (!cr6.eq) goto loc_825B2374;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// add r3,r30,r27
	ctx.r3.u64 = r30.u64 + r27.u64;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x825a8bb0
	ctx.lr = 0x825B23A0;
	sub_825A8BB0(ctx, base);
loc_825B23A0:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825B23B0;
	sub_825A8B10(ctx, base);
loc_825B23B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B23B4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825B23BC"))) PPC_WEAK_FUNC(sub_825B23BC);
PPC_FUNC_IMPL(__imp__sub_825B23BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B23C0"))) PPC_WEAK_FUNC(sub_825B23C0);
PPC_FUNC_IMPL(__imp__sub_825B23C0) {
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
	ctx.lr = 0x825B23C8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// li r6,22
	ctx.r6.s64 = 22;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x825bd6f0
	ctx.lr = 0x825B23F0;
	sub_825BD6F0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b2424
	if (!cr6.eq) goto loc_825B2424;
loc_825B23F8:
	// bl 0x825afb88
	ctx.lr = 0x825B23FC;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B241C;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b24a0
	goto loc_825B24A0;
loc_825B2424:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825b23f8
	if (cr6.eq) goto loc_825B23F8;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// bne cr6,0x825b2440
	if (!cr6.eq) goto loc_825B2440;
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x825b2450
	goto loc_825B2450;
loc_825B2440:
	// addi r10,r11,-45
	ctx.r10.s64 = r11.s64 + -45;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// subf r4,r10,r29
	ctx.r4.s64 = r29.s64 - ctx.r10.s64;
loc_825B2450:
	// addi r10,r11,-45
	ctx.r10.s64 = r11.s64 + -45;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// add r5,r11,r30
	ctx.r5.u64 = r11.u64 + r30.u64;
	// rlwinm r11,r10,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x825bd488
	ctx.lr = 0x825B2470;
	sub_825BD488(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b2484
	if (cr0.eq) goto loc_825B2484;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
	// b 0x825b24a0
	goto loc_825B24A0;
loc_825B2484:
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825b21f8
	ctx.lr = 0x825B24A0;
	sub_825B21F8(ctx, base);
loc_825B24A0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825B24A8"))) PPC_WEAK_FUNC(sub_825B24A8);
PPC_FUNC_IMPL(__imp__sub_825B24A8) {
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
	ctx.lr = 0x825B24B0;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// ld r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 0);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// li r6,22
	ctx.r6.s64 = 22;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// bl 0x825bd6f0
	ctx.lr = 0x825B24DC;
	sub_825BD6F0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x825b2510
	if (!cr6.eq) goto loc_825B2510;
loc_825B24E4:
	// bl 0x825afb88
	ctx.lr = 0x825B24E8;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B2508;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b25ec
	goto loc_825B25EC;
loc_825B2510:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x825b24e4
	if (cr6.eq) goto loc_825B24E4;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, ctx.xer);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r11,r11,-45
	r11.s64 = r11.s64 + -45;
	// addi r29,r10,-1
	r29.s64 = ctx.r10.s64 + -1;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// add r28,r11,r30
	r28.u64 = r11.u64 + r30.u64;
	// beq cr6,0x825b2544
	if (cr6.eq) goto loc_825B2544;
	// subf r4,r11,r31
	ctx.r4.s64 = r31.s64 - r11.s64;
loc_825B2544:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825bd488
	ctx.lr = 0x825B2554;
	sub_825BD488(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b2568
	if (cr0.eq) goto loc_825B2568;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r11.u8);
	// b 0x825b25ec
	goto loc_825B25EC;
loc_825B2568:
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x825b2580
	if (cr6.lt) goto loc_825B2580;
	// li r10,0
	ctx.r10.s64 = 0;
loc_825B2580:
	// cmpwi cr6,r11,-4
	cr6.compare<int32_t>(r11.s32, -4, ctx.xer);
	// blt cr6,0x825b25cc
	if (cr6.lt) goto loc_825B25CC;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(r11.s32, r27.s32, ctx.xer);
	// bge cr6,0x825b25cc
	if (!cr6.lt) goto loc_825B25CC;
	// extsb. r11,r10
	r11.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b25ac
	if (cr0.eq) goto loc_825B25AC;
loc_825B2598:
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b2598
	if (!cr6.eq) goto loc_825B2598;
	// stb r11,-2(r28)
	PPC_STORE_U8(r28.u32 + -2, r11.u8);
loc_825B25AC:
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b21f8
	ctx.lr = 0x825B25C8;
	sub_825B21F8(ctx, base);
	// b 0x825b25ec
	goto loc_825B25EC;
loc_825B25CC:
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b1a20
	ctx.lr = 0x825B25EC;
	sub_825B1A20(ctx, base);
loc_825B25EC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825B25F4"))) PPC_WEAK_FUNC(sub_825B25F4);
PPC_FUNC_IMPL(__imp__sub_825B25F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B25F8"))) PPC_WEAK_FUNC(sub_825B25F8);
PPC_FUNC_IMPL(__imp__sub_825B25F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// beq cr6,0x825b2640
	if (cr6.eq) goto loc_825B2640;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(r11.s32, 69, ctx.xer);
	// beq cr6,0x825b2640
	if (cr6.eq) goto loc_825B2640;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(r11.s32, 102, ctx.xer);
	// bne cr6,0x825b2628
	if (!cr6.eq) goto loc_825B2628;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// b 0x825b23c0
	sub_825B23C0(ctx, base);
	return;
loc_825B2628:
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(r11.s32, 97, ctx.xer);
	// beq cr6,0x825b263c
	if (cr6.eq) goto loc_825B263C;
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(r11.s32, 65, ctx.xer);
	// beq cr6,0x825b263c
	if (cr6.eq) goto loc_825B263C;
	// b 0x825b24a8
	sub_825B24A8(ctx, base);
	return;
loc_825B263C:
	// b 0x825b1db0
	sub_825B1DB0(ctx, base);
	return;
loc_825B2640:
	// b 0x825b1c98
	sub_825B1C98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B2644"))) PPC_WEAK_FUNC(sub_825B2644);
PPC_FUNC_IMPL(__imp__sub_825B2644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B2648"))) PPC_WEAK_FUNC(sub_825B2648);
PPC_FUNC_IMPL(__imp__sub_825B2648) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// beq cr6,0x825b2694
	if (cr6.eq) goto loc_825B2694;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(r11.s32, 69, ctx.xer);
	// beq cr6,0x825b2694
	if (cr6.eq) goto loc_825B2694;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(r11.s32, 102, ctx.xer);
	// bne cr6,0x825b2674
	if (!cr6.eq) goto loc_825B2674;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x825b23c0
	sub_825B23C0(ctx, base);
	return;
loc_825B2674:
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(r11.s32, 97, ctx.xer);
	// beq cr6,0x825b268c
	if (cr6.eq) goto loc_825B268C;
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(r11.s32, 65, ctx.xer);
	// beq cr6,0x825b268c
	if (cr6.eq) goto loc_825B268C;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x825b24a8
	sub_825B24A8(ctx, base);
	return;
loc_825B268C:
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x825b1db0
	sub_825B1DB0(ctx, base);
	return;
loc_825B2694:
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x825b1c98
	sub_825B1C98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B269C"))) PPC_WEAK_FUNC(sub_825B269C);
PPC_FUNC_IMPL(__imp__sub_825B269C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B26A0"))) PPC_WEAK_FUNC(sub_825B26A0);
PPC_FUNC_IMPL(__imp__sub_825B26A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// stfd f1,16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.f1.u64);
	// lhz r11,16(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 16);
	// stfd f1,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f1.u64);
	// addi r10,r4,1022
	ctx.r10.s64 = ctx.r4.s64 + 1022;
	// andi. r11,r11,32783
	r11.u64 = r11.u64 & 32783;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// sth r11,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, r11.u16);
	// lfd f1,-16(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B26C8"))) PPC_WEAK_FUNC(sub_825B26C8);
PPC_FUNC_IMPL(__imp__sub_825B26C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stfd f1,16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.f1.u64);
	// lhz r11,16(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 16);
	// rlwinm r11,r11,28,21,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x7FF;
	// addi r11,r11,-1022
	r11.s64 = r11.s64 + -1022;
	// extsh r3,r11
	ctx.r3.s64 = r11.s16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B26E0"))) PPC_WEAK_FUNC(sub_825B26E0);
PPC_FUNC_IMPL(__imp__sub_825B26E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,32752
	r11.s64 = 2146435072;
	// stfd f1,16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.f1.u64);
	// lwz r10,16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 16);
	// lwz r9,20(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x825b2708
	if (!cr6.eq) goto loc_825B2708;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825b2724
	if (!cr6.eq) goto loc_825B2724;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_825B2708:
	// lis r11,-16
	r11.s64 = -1048576;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x825b2724
	if (!cr6.eq) goto loc_825B2724;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825b2724
	if (!cr6.eq) goto loc_825B2724;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_825B2724:
	// lhz r11,16(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 16);
	// rlwinm r11,r11,0,17,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x7FF8;
	// cmplwi cr6,r11,32760
	cr6.compare<uint32_t>(r11.u32, 32760, ctx.xer);
	// bne cr6,0x825b273c
	if (!cr6.eq) goto loc_825B273C;
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_825B273C:
	// cmplwi cr6,r11,32752
	cr6.compare<uint32_t>(r11.u32, 32752, ctx.xer);
	// bne cr6,0x825b275c
	if (!cr6.eq) goto loc_825B275C;
	// clrlwi. r11,r10,13
	r11.u64 = ctx.r10.u32 & 0x7FFFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b2754
	if (!cr0.eq) goto loc_825B2754;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b275c
	if (cr6.eq) goto loc_825B275C;
loc_825B2754:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_825B275C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B2764"))) PPC_WEAK_FUNC(sub_825B2764);
PPC_FUNC_IMPL(__imp__sub_825B2764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B2768"))) PPC_WEAK_FUNC(sub_825B2768);
PPC_FUNC_IMPL(__imp__sub_825B2768) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfd f1,16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 16, ctx.f1.u64);
	// lfd f0,-8808(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x825b2784
	if (!cr6.eq) goto loc_825B2784;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x825b2854
	goto loc_825B2854;
loc_825B2784:
	// lhz r10,16(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 16);
	// rlwinm. r11,r10,0,17,27
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7FF0;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// bne 0x825b2830
	if (!cr0.eq) goto loc_825B2830;
	// lwz r7,16(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 16);
	// lwz r9,20(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// clrlwi. r8,r7,12
	ctx.r8.u64 = ctx.r7.u32 & 0xFFFFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x825b27ac
	if (!cr0.eq) goto loc_825B27AC;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b2830
	if (cr6.eq) goto loc_825B2830;
loc_825B27AC:
	// li r8,-1021
	ctx.r8.s64 = -1021;
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f0.f64);
	// li r6,1
	ctx.r6.s64 = 1;
	// blt cr6,0x825b27c0
	if (cr6.lt) goto loc_825B27C0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_825B27C0:
	// rlwinm. r11,r5,0,27,27
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b27f8
	if (!cr0.eq) goto loc_825B27F8;
loc_825B27C8:
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm. r11,r9,0,0,0
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r7,16(r1)
	PPC_STORE_U32(ctx.r1.u32 + 16, ctx.r7.u32);
	// beq 0x825b27e0
	if (cr0.eq) goto loc_825B27E0;
	// ori r7,r7,1
	ctx.r7.u64 = ctx.r7.u64 | 1;
	// stw r7,16(r1)
	PPC_STORE_U32(ctx.r1.u32 + 16, ctx.r7.u32);
loc_825B27E0:
	// lhz r10,16(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 16);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// rlwinm. r11,r10,0,27,27
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b27c8
	if (cr0.eq) goto loc_825B27C8;
	// stw r9,20(r1)
	PPC_STORE_U32(ctx.r1.u32 + 20, ctx.r9.u32);
loc_825B27F8:
	// andi. r11,r10,65519
	r11.u64 = ctx.r10.u64 & 65519;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// sth r11,16(r1)
	PPC_STORE_U16(ctx.r1.u32 + 16, r11.u16);
	// beq cr6,0x825b2810
	if (cr6.eq) goto loc_825B2810;
	// ori r11,r11,32768
	r11.u64 = r11.u64 | 32768;
	// sth r11,16(r1)
	PPC_STORE_U16(ctx.r1.u32 + 16, r11.u16);
loc_825B2810:
	// lfd f0,16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 16);
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// lhz r11,-16(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// andi. r11,r11,32783
	r11.u64 = r11.u64 & 32783;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, f0.u64);
	// ori r11,r11,16352
	r11.u64 = r11.u64 | 16352;
	// sth r11,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, r11.u16);
	// b 0x825b2850
	goto loc_825B2850;
loc_825B2830:
	// stfd f1,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f1.u64);
	// lhz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// andi. r10,r10,32783
	ctx.r10.u64 = ctx.r10.u64 & 32783;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stfd f1,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f1.u64);
	// ori r10,r10,16352
	ctx.r10.u64 = ctx.r10.u64 | 16352;
	// rlwinm r11,r11,28,20,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFF;
	// sth r10,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r10.u16);
	// addi r8,r11,-1022
	ctx.r8.s64 = r11.s64 + -1022;
loc_825B2850:
	// lfd f1,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
loc_825B2854:
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B285C"))) PPC_WEAK_FUNC(sub_825B285C);
PPC_FUNC_IMPL(__imp__sub_825B285C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B2860"))) PPC_WEAK_FUNC(sub_825B2860);
PPC_FUNC_IMPL(__imp__sub_825B2860) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825B2868;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B287C;
	sub_825B72D0(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// andi. r10,r11,130
	ctx.r10.u64 = ctx.r11.u64 & 130;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// cmpwi r10,0
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b28b4
	if (!ctx.cr0.eq) goto loc_825B28B4;
	// bl 0x825afb88
	ctx.lr = 0x825B2894;
	sub_825AFB88(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
loc_825B2898:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_825B28A0:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
loc_825B28A4:
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// b 0x825b2a28
	goto loc_825B2A28;
loc_825B28B4:
	// rlwinm. r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b28c8
	if (ctx.cr0.eq) goto loc_825B28C8;
	// bl 0x825afb88
	ctx.lr = 0x825B28C0;
	sub_825AFB88(ctx, base);
	// li r10,34
	ctx.r10.s64 = 34;
	// b 0x825b2898
	goto loc_825B2898;
loc_825B28C8:
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x825b28f0
	if (ctx.cr0.eq) goto loc_825B28F0;
	// rlwinm. r9,r11,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// beq 0x825b28a4
	if (ctx.cr0.eq) goto loc_825B28A4;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
loc_825B28F0:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// rlwinm r11,r11,0,28,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// andi. r10,r11,268
	ctx.r10.u64 = ctx.r11.u64 & 268;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// cmpwi r10,0
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b294c
	if (!ctx.cr0.eq) goto loc_825B294C;
	// bl 0x825ac290
	ctx.lr = 0x825B2918;
	sub_825AC290(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b2934
	if (ctx.cr6.eq) goto loc_825B2934;
	// bl 0x825ac290
	ctx.lr = 0x825B2928;
	sub_825AC290(ctx, base);
	// addi r11,r3,64
	ctx.r11.s64 = ctx.r3.s64 + 64;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x825b2944
	if (!ctx.cr6.eq) goto loc_825B2944;
loc_825B2934:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824229d0
	ctx.lr = 0x825B293C;
	sub_824229D0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b294c
	if (!ctx.cr0.eq) goto loc_825B294C;
loc_825B2944:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825bd9f8
	ctx.lr = 0x825B294C;
	sub_825BD9F8(ctx, base);
loc_825B294C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// andi. r11,r11,264
	ctx.r11.u64 = ctx.r11.u64 & 264;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b2a00
	if (ctx.cr0.eq) goto loc_825B2A00;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// subf. r30,r4,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r4.s64;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// ble 0x825b2994
	if (!ctx.cr0.gt) goto loc_825B2994;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825b7670
	ctx.lr = 0x825B298C;
	sub_825B7670(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x825b29f0
	goto loc_825B29F0;
loc_825B2994:
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// beq cr6,0x825b29c4
	if (ctx.cr6.eq) goto loc_825B29C4;
	// cmpwi cr6,r29,-2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -2, ctx.xer);
	// beq cr6,0x825b29c4
	if (ctx.cr6.eq) goto loc_825B29C4;
	// srawi r11,r29,5
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 5;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,29568
	ctx.r10.s64 = ctx.r10.s64 + 29568;
	// rlwinm r11,r29,6,21,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 6) & 0x7C0;
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x825b29cc
	goto loc_825B29CC;
loc_825B29C4:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// addi r11,r11,-16168
	ctx.r11.s64 = ctx.r11.s64 + -16168;
loc_825B29CC:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b29f0
	if (ctx.cr0.eq) goto loc_825B29F0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825bd868
	ctx.lr = 0x825B29E8;
	sub_825BD868(ctx, base);
	// cmpdi cr6,r3,-1
	ctx.cr6.compare<int64_t>(ctx.r3.s64, -1, ctx.xer);
	// beq cr6,0x825b28a0
	if (ctx.cr6.eq) goto loc_825B28A0;
loc_825B29F0:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// b 0x825b2a18
	goto loc_825B2A18;
loc_825B2A00:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,148
	ctx.r4.s64 = ctx.r1.s64 + 148;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x825b7670
	ctx.lr = 0x825B2A14;
	sub_825B7670(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_825B2A18:
	// cmpw cr6,r28,r30
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r30.s32, ctx.xer);
	// bne cr6,0x825b28a0
	if (!ctx.cr6.eq) goto loc_825B28A0;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_825B2A28:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B2A30"))) PPC_WEAK_FUNC(sub_825B2A30);
PPC_FUNC_IMPL(__imp__sub_825B2A30) {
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
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// rlwinm. r10,r10,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b2a60
	if (ctx.cr0.eq) goto loc_825B2A60;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b2aa4
	if (ctx.cr6.eq) goto loc_825B2AA4;
loc_825B2A60:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// blt 0x825b2a8c
	if (ctx.cr0.lt) goto loc_825B2A8C;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// b 0x825b2a94
	goto loc_825B2A94;
loc_825B2A8C:
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825b2860
	ctx.lr = 0x825B2A94;
	sub_825B2860(ctx, base);
loc_825B2A94:
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x825b2aa4
	if (!ctx.cr6.eq) goto loc_825B2AA4;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x825b2aac
	goto loc_825B2AAC;
loc_825B2AA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_825B2AAC:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_825B2AC4"))) PPC_WEAK_FUNC(sub_825B2AC4);
PPC_FUNC_IMPL(__imp__sub_825B2AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B2AC8"))) PPC_WEAK_FUNC(sub_825B2AC8);
PPC_FUNC_IMPL(__imp__sub_825B2AC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825B2AD0;
	__savegprlr_14(ctx, base);
	// stwu r1,-1328(r1)
	ea = -1328 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
	// bne cr6,0x825b2b30
	if (!ctx.cr6.eq) goto loc_825B2B30;
loc_825B2B04:
	// bl 0x825afb88
	ctx.lr = 0x825B2B08;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B2B28;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b3634
	goto loc_825B3634;
loc_825B2B30:
	// lwz r11,12(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b2bfc
	if (!ctx.cr0.eq) goto loc_825B2BFC;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B2B44;
	sub_825B72D0(ctx, base);
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// addi r30,r11,29568
	ctx.r30.s64 = ctx.r11.s64 + 29568;
	// addi r29,r10,-16168
	ctx.r29.s64 = ctx.r10.s64 + -16168;
	// beq cr6,0x825b2b94
	if (ctx.cr6.eq) goto loc_825B2B94;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B2B64;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b2b94
	if (ctx.cr6.eq) goto loc_825B2B94;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B2B74;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B2B84;
	sub_825B72D0(ctx, base);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x825b2b98
	goto loc_825B2B98;
loc_825B2B94:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_825B2B98:
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// rlwinm. r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b2b04
	if (!ctx.cr0.eq) goto loc_825B2B04;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B2BAC;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b2bec
	if (ctx.cr6.eq) goto loc_825B2BEC;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B2BBC;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b2bec
	if (ctx.cr6.eq) goto loc_825B2BEC;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B2BCC;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B2BDC;
	sub_825B72D0(ctx, base);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x825b2bf0
	goto loc_825B2BF0;
loc_825B2BEC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_825B2BF0:
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b2b04
	if (!ctx.cr0.eq) goto loc_825B2B04;
loc_825B2BFC:
	// cmplwi cr6,r18,0
	ctx.cr6.compare<uint32_t>(ctx.r18.u32, 0, ctx.xer);
	// beq cr6,0x825b2b04
	if (ctx.cr6.eq) goto loc_825B2B04;
	// bl 0x825ac290
	ctx.lr = 0x825B2C08;
	sub_825AC290(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// cmplw cr6,r23,r11
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b3600
	if (ctx.cr6.eq) goto loc_825B3600;
	// bl 0x825ac290
	ctx.lr = 0x825B2C18;
	sub_825AC290(ctx, base);
	// addi r11,r3,64
	ctx.r11.s64 = ctx.r3.s64 + 64;
	// cmplw cr6,r23,r11
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x825b3600
	if (ctx.cr6.eq) goto loc_825B3600;
	// lbz r29,0(r18)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// extsb. r8,r29
	ctx.r8.s64 = ctx.r29.s8;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// mr r15,r27
	ctx.r15.u64 = ctx.r27.u64;
	// beq 0x825b35f8
	if (ctx.cr0.eq) goto loc_825B35F8;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r20,112(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lwz r28,112(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r14,-32245
	ctx.r14.s64 = -2113208320;
	// lis r19,-32245
	ctx.r19.s64 = -2113208320;
	// addi r22,r11,-16816
	ctx.r22.s64 = ctx.r11.s64 + -16816;
	// addi r21,r10,-17128
	ctx.r21.s64 = ctx.r10.s64 + -17128;
	// addi r17,r9,7000
	ctx.r17.s64 = ctx.r9.s64 + 7000;
loc_825B2C70:
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// blt cr6,0x825b35f8
	if (ctx.cr6.lt) goto loc_825B35F8;
	// cmpwi cr6,r8,32
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 32, ctx.xer);
	// blt cr6,0x825b2c9c
	if (ctx.cr6.lt) goto loc_825B2C9C;
	// cmpwi cr6,r8,120
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 120, ctx.xer);
	// bgt cr6,0x825b2c9c
	if (ctx.cr6.gt) goto loc_825B2C9C;
	// add r11,r8,r17
	ctx.r11.u64 = ctx.r8.u64 + ctx.r17.u64;
	// lbz r11,-32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// b 0x825b2ca0
	goto loc_825B2CA0;
loc_825B2C9C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_825B2CA0:
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r11,r11,r17
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r17.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// srawi r11,r11,4
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// bgt cr6,0x825b35e4
	if (ctx.cr6.gt) goto loc_825B35E4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,7208
	ctx.r12.s64 = ctx.r12.s64 + 7208;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32165
	ctx.r12.s64 = -2107965440;
	// addi r12,r12,11504
	ctx.r12.s64 = ctx.r12.s64 + 11504;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// nop 
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_825B2EBC;
	case 1:
		goto loc_825B2CF0;
	case 2:
		goto loc_825B2D10;
	case 3:
		goto loc_825B2D60;
	case 4:
		goto loc_825B2DAC;
	case 5:
		goto loc_825B2DB4;
	case 6:
		goto loc_825B2DEC;
	case 7:
		goto loc_825B2F0C;
	default:
		return;
	}
loc_825B2CF0:
	// li r27,0
	ctx.r27.s64 = 0;
	// li r25,-1
	ctx.r25.s64 = -1;
	// mr r20,r27
	ctx.r20.u64 = ctx.r27.u64;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// mr r16,r27
	ctx.r16.u64 = ctx.r27.u64;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2D10:
	// cmpwi cr6,r8,32
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 32, ctx.xer);
	// beq cr6,0x825b2d58
	if (ctx.cr6.eq) goto loc_825B2D58;
	// cmpwi cr6,r8,35
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 35, ctx.xer);
	// beq cr6,0x825b2d50
	if (ctx.cr6.eq) goto loc_825B2D50;
	// cmpwi cr6,r8,43
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 43, ctx.xer);
	// beq cr6,0x825b2d48
	if (ctx.cr6.eq) goto loc_825B2D48;
	// cmpwi cr6,r8,45
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 45, ctx.xer);
	// beq cr6,0x825b2d40
	if (ctx.cr6.eq) goto loc_825B2D40;
	// cmpwi cr6,r8,48
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 48, ctx.xer);
	// bne cr6,0x825b35e4
	if (!ctx.cr6.eq) goto loc_825B35E4;
	// ori r27,r27,8
	ctx.r27.u64 = ctx.r27.u64 | 8;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2D40:
	// ori r27,r27,4
	ctx.r27.u64 = ctx.r27.u64 | 4;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2D48:
	// ori r27,r27,1
	ctx.r27.u64 = ctx.r27.u64 | 1;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2D50:
	// ori r27,r27,128
	ctx.r27.u64 = ctx.r27.u64 | 128;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2D58:
	// ori r27,r27,2
	ctx.r27.u64 = ctx.r27.u64 | 2;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2D60:
	// cmpwi cr6,r8,42
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 42, ctx.xer);
	// bne cr6,0x825b2d94
	if (!ctx.cr6.eq) goto loc_825B2D94;
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bge cr6,0x825b35e4
	if (!ctx.cr6.lt) goto loc_825B35E4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// ori r27,r27,4
	ctx.r27.u64 = ctx.r27.u64 | 4;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// b 0x825b2da4
	goto loc_825B2DA4;
loc_825B2D94:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
loc_825B2DA4:
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2DAC:
	// li r25,0
	ctx.r25.s64 = 0;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2DB4:
	// cmpwi cr6,r8,42
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 42, ctx.xer);
	// bne cr6,0x825b2ddc
	if (!ctx.cr6.eq) goto loc_825B2DDC;
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lwz r25,4(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bge cr6,0x825b35e4
	if (!ctx.cr6.lt) goto loc_825B35E4;
	// li r25,-1
	ctx.r25.s64 = -1;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2DDC:
	// mulli r11,r25,10
	ctx.r11.s64 = ctx.r25.s64 * 10;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r25,r11,-48
	ctx.r25.s64 = ctx.r11.s64 + -48;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2DEC:
	// cmpwi cr6,r8,73
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 73, ctx.xer);
	// beq cr6,0x825b2e3c
	if (ctx.cr6.eq) goto loc_825B2E3C;
	// cmpwi cr6,r8,104
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 104, ctx.xer);
	// beq cr6,0x825b2e34
	if (ctx.cr6.eq) goto loc_825B2E34;
	// cmpwi cr6,r8,108
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 108, ctx.xer);
	// beq cr6,0x825b2e14
	if (ctx.cr6.eq) goto loc_825B2E14;
	// cmpwi cr6,r8,119
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 119, ctx.xer);
	// bne cr6,0x825b35e4
	if (!ctx.cr6.eq) goto loc_825B35E4;
	// ori r27,r27,2048
	ctx.r27.u64 = ctx.r27.u64 | 2048;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2E14:
	// lbz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// cmplwi cr6,r11,108
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 108, ctx.xer);
	// bne cr6,0x825b2e2c
	if (!ctx.cr6.eq) goto loc_825B2E2C;
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// ori r27,r27,4096
	ctx.r27.u64 = ctx.r27.u64 | 4096;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2E2C:
	// ori r27,r27,16
	ctx.r27.u64 = ctx.r27.u64 | 16;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2E34:
	// ori r27,r27,32
	ctx.r27.u64 = ctx.r27.u64 | 32;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2E3C:
	// lbz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,54
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 54, ctx.xer);
	// bne cr6,0x825b2e64
	if (!ctx.cr6.eq) goto loc_825B2E64;
	// lbz r10,1(r18)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r18.u32 + 1);
	// cmplwi cr6,r10,52
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 52, ctx.xer);
	// bne cr6,0x825b2e64
	if (!ctx.cr6.eq) goto loc_825B2E64;
	// addi r18,r18,2
	ctx.r18.s64 = ctx.r18.s64 + 2;
	// ori r27,r27,32768
	ctx.r27.u64 = ctx.r27.u64 | 32768;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2E64:
	// cmpwi cr6,r11,51
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 51, ctx.xer);
	// bne cr6,0x825b2e84
	if (!ctx.cr6.eq) goto loc_825B2E84;
	// lbz r10,1(r18)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r18.u32 + 1);
	// cmplwi cr6,r10,50
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 50, ctx.xer);
	// bne cr6,0x825b2e84
	if (!ctx.cr6.eq) goto loc_825B2E84;
	// addi r18,r18,2
	ctx.r18.s64 = ctx.r18.s64 + 2;
	// rlwinm r27,r27,0,17,15
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2E84:
	// cmpwi cr6,r11,100
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 100, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// cmpwi cr6,r11,105
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 105, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// cmpwi cr6,r11,111
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 111, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// cmpwi cr6,r11,117
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 117, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// cmpwi cr6,r11,120
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 120, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// cmpwi cr6,r11,88
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 88, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
loc_825B2EBC:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// clrlwi r3,r29,24
	ctx.r3.u64 = ctx.r29.u32 & 0xFF;
	// li r16,0
	ctx.r16.s64 = 0;
	// bl 0x825b0b48
	ctx.lr = 0x825B2ECC;
	sub_825B0B48(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b2ef4
	if (ctx.cr0.eq) goto loc_825B2EF4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825b2a30
	ctx.lr = 0x825B2EE4;
	sub_825B2A30(ctx, base);
	// lbz r29,0(r18)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// cmplwi r29,0
	ctx.cr0.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq 0x825b2b04
	if (ctx.cr0.eq) goto loc_825B2B04;
loc_825B2EF4:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825b2a30
	ctx.lr = 0x825B2F04;
	sub_825B2A30(ctx, base);
	// lwz r24,80(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x825b35e4
	goto loc_825B35E4;
loc_825B2F0C:
	// addi r11,r8,-65
	ctx.r11.s64 = ctx.r8.s64 + -65;
	// cmplwi cr6,r11,55
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 55, ctx.xer);
	// bgt cr6,0x825b3410
	if (ctx.cr6.gt) goto loc_825B3410;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,7096
	ctx.r12.s64 = ctx.r12.s64 + 7096;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32165
	ctx.r12.s64 = -2107965440;
	// addi r12,r12,12096
	ctx.r12.s64 = ctx.r12.s64 + 12096;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctx.ctr.u64 = ctx.r12.u64;
	// nop 
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_825B311C;
	case 1:
		goto loc_825B3410;
	case 2:
		goto loc_825B2F40;
	case 3:
		goto loc_825B3410;
	case 4:
		goto loc_825B311C;
	case 5:
		goto loc_825B3410;
	case 6:
		goto loc_825B311C;
	case 7:
		goto loc_825B3410;
	case 8:
		goto loc_825B3410;
	case 9:
		goto loc_825B3410;
	case 10:
		goto loc_825B3410;
	case 11:
		goto loc_825B3410;
	case 12:
		goto loc_825B3410;
	case 13:
		goto loc_825B3410;
	case 14:
		goto loc_825B3410;
	case 15:
		goto loc_825B3410;
	case 16:
		goto loc_825B3410;
	case 17:
		goto loc_825B3410;
	case 18:
		goto loc_825B3028;
	case 19:
		goto loc_825B3410;
	case 20:
		goto loc_825B3410;
	case 21:
		goto loc_825B3410;
	case 22:
		goto loc_825B3410;
	case 23:
		goto loc_825B325C;
	case 24:
		goto loc_825B3410;
	case 25:
		goto loc_825B2FAC;
	case 26:
		goto loc_825B3410;
	case 27:
		goto loc_825B3410;
	case 28:
		goto loc_825B3410;
	case 29:
		goto loc_825B3410;
	case 30:
		goto loc_825B3410;
	case 31:
		goto loc_825B3410;
	case 32:
		goto loc_825B3128;
	case 33:
		goto loc_825B3410;
	case 34:
		goto loc_825B2F50;
	case 35:
		goto loc_825B324C;
	case 36:
		goto loc_825B3128;
	case 37:
		goto loc_825B3128;
	case 38:
		goto loc_825B3128;
	case 39:
		goto loc_825B3410;
	case 40:
		goto loc_825B324C;
	case 41:
		goto loc_825B3410;
	case 42:
		goto loc_825B3410;
	case 43:
		goto loc_825B3410;
	case 44:
		goto loc_825B3410;
	case 45:
		goto loc_825B30E0;
	case 46:
		goto loc_825B3294;
	case 47:
		goto loc_825B3258;
	case 48:
		goto loc_825B3410;
	case 49:
		goto loc_825B3410;
	case 50:
		goto loc_825B3038;
	case 51:
		goto loc_825B3410;
	case 52:
		goto loc_825B3250;
	case 53:
		goto loc_825B3410;
	case 54:
		goto loc_825B3410;
	case 55:
		goto loc_825B3264;
	default:
		return;
	}
loc_825B2F40:
	// andi. r11,r27,2096
	ctx.r11.u64 = ctx.r27.u64 & 2096;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b2f50
	if (!ctx.cr0.eq) goto loc_825B2F50;
	// ori r27,r27,2048
	ctx.r27.u64 = ctx.r27.u64 | 2048;
loc_825B2F50:
	// andi. r11,r27,2064
	ctx.r11.u64 = ctx.r27.u64 & 2064;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// beq 0x825b2f90
	if (ctx.cr0.eq) goto loc_825B2F90;
	// li r5,512
	ctx.r5.s64 = 512;
	// lhz r6,6(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x825bdba0
	ctx.lr = 0x825B2F7C;
	sub_825BDBA0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b2fa0
	if (ctx.cr0.eq) goto loc_825B2FA0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// b 0x825b2fa0
	goto loc_825B2FA0;
loc_825B2F90:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r11,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r11.u8);
loc_825B2FA0:
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r28,r1,144
	ctx.r28.s64 = ctx.r1.s64 + 144;
	// b 0x825b3410
	goto loc_825B3410;
loc_825B2FAC:
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825b2ffc
	if (ctx.cr6.eq) goto loc_825B2FFC;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b2ffc
	if (ctx.cr6.eq) goto loc_825B2FFC;
	// rlwinm. r9,r27,0,20,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x800;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// beq 0x825b2ff0
	if (ctx.cr0.eq) goto loc_825B2FF0;
	// lha r11,0(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 0));
	// li r16,1
	ctx.r16.s64 = 1;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r7,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r7.s64 = temp.s64;
	// b 0x825b340c
	goto loc_825B340C;
loc_825B2FF0:
	// lha r7,0(r11)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 0));
	// li r16,0
	ctx.r16.s64 = 0;
	// b 0x825b340c
	goto loc_825B340C;
loc_825B2FFC:
	// lwz r28,6988(r19)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r19.u32 + 6988);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_825B3008:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825b3008
	if (!ctx.cr6.eq) goto loc_825B3008;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_825B301C:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r7,r11,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// b 0x825b340c
	goto loc_825B340C;
loc_825B3028:
	// andi. r11,r27,2096
	ctx.r11.u64 = ctx.r27.u64 & 2096;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b3038
	if (!ctx.cr0.eq) goto loc_825B3038;
	// ori r27,r27,2048
	ctx.r27.u64 = ctx.r27.u64 | 2048;
loc_825B3038:
	// cmpwi cr6,r25,-1
	ctx.cr6.compare<int32_t>(ctx.r25.s32, -1, ctx.xer);
	// bne cr6,0x825b304c
	if (!ctx.cr6.eq) goto loc_825B304C;
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// b 0x825b3050
	goto loc_825B3050;
loc_825B304C:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_825B3050:
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// andi. r9,r27,2064
	ctx.r9.u64 = ctx.r27.u64 & 2064;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// cmpwi r9,0
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq 0x825b30ac
	if (ctx.cr0.eq) goto loc_825B30AC;
	// bne cr6,0x825b3078
	if (!ctx.cr6.eq) goto loc_825B3078;
	// lwz r28,6992(r14)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r14.u32 + 6992);
loc_825B3078:
	// li r16,1
	ctx.r16.s64 = 1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x825b3098
	goto loc_825B3098;
loc_825B3084:
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi r9,0
	ctx.cr0.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq 0x825b30a0
	if (ctx.cr0.eq) goto loc_825B30A0;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_825B3098:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825b3084
	if (!ctx.cr6.eq) goto loc_825B3084;
loc_825B30A0:
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// srawi r7,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 1;
	// b 0x825b340c
	goto loc_825B340C;
loc_825B30AC:
	// bne cr6,0x825b30b4
	if (!ctx.cr6.eq) goto loc_825B30B4;
	// lwz r28,6988(r19)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r19.u32 + 6988);
loc_825B30B4:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x825b30d0
	goto loc_825B30D0;
loc_825B30BC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825b30d8
	if (ctx.cr6.eq) goto loc_825B30D8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_825B30D0:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825b30bc
	if (!ctx.cr6.eq) goto loc_825B30BC;
loc_825B30D8:
	// subf r7,r28,r11
	ctx.r7.s64 = ctx.r11.s64 - ctx.r28.s64;
	// b 0x825b340c
	goto loc_825B340C;
loc_825B30E0:
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x825aac08
	ctx.lr = 0x825B30F4;
	sub_825AAC08(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b2b04
	if (ctx.cr0.eq) goto loc_825B2B04;
	// rlwinm. r11,r27,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x20;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b310c
	if (ctx.cr0.eq) goto loc_825B310C;
	// sth r24,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r24.u16);
	// b 0x825b3110
	goto loc_825B3110;
loc_825B310C:
	// stw r24,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r24.u32);
loc_825B3110:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// b 0x825b35d0
	goto loc_825B35D0;
loc_825B311C:
	// addi r11,r8,32
	ctx.r11.s64 = ctx.r8.s64 + 32;
	// li r20,1
	ctx.r20.s64 = 1;
	// extsb r29,r11
	ctx.r29.s64 = ctx.r11.s8;
loc_825B3128:
	// ori r27,r27,64
	ctx.r27.u64 = ctx.r27.u64 | 64;
	// addi r28,r1,144
	ctx.r28.s64 = ctx.r1.s64 + 144;
	// li r30,512
	ctx.r30.s64 = 512;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bge cr6,0x825b3144
	if (!ctx.cr6.lt) goto loc_825B3144;
	// li r25,6
	ctx.r25.s64 = 6;
	// b 0x825b3194
	goto loc_825B3194;
loc_825B3144:
	// bne cr6,0x825b315c
	if (!ctx.cr6.eq) goto loc_825B315C;
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// cmpwi cr6,r11,103
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 103, ctx.xer);
	// bne cr6,0x825b3194
	if (!ctx.cr6.eq) goto loc_825B3194;
	// li r25,1
	ctx.r25.s64 = 1;
	// b 0x825b3194
	goto loc_825B3194;
loc_825B315C:
	// cmpwi cr6,r25,512
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 512, ctx.xer);
	// ble cr6,0x825b3168
	if (!ctx.cr6.gt) goto loc_825B3168;
	// li r25,512
	ctx.r25.s64 = 512;
loc_825B3168:
	// cmpwi cr6,r25,163
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 163, ctx.xer);
	// ble cr6,0x825b3194
	if (!ctx.cr6.gt) goto loc_825B3194;
	// addi r31,r25,349
	ctx.r31.s64 = ctx.r25.s64 + 349;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825ac528
	ctx.lr = 0x825B317C;
	sub_825AC528(ctx, base);
	// mr. r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r15.s32, 0, ctx.xer);
	// beq 0x825b3190
	if (ctx.cr0.eq) goto loc_825B3190;
	// mr r28,r15
	ctx.r28.u64 = ctx.r15.u64;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// b 0x825b3194
	goto loc_825B3194;
loc_825B3190:
	// li r25,163
	ctx.r25.s64 = 163;
loc_825B3194:
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// lwz r10,24(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 24);
	// extsb r31,r29
	ctx.r31.s64 = ctx.r29.s8;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825B31D4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// rlwinm. r30,r27,0,24,24
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x80;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x825b31f8
	if (ctx.cr0.eq) goto loc_825B31F8;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x825b31f8
	if (!ctx.cr6.eq) goto loc_825B31F8;
	// lwz r11,36(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 36);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B31F8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825B31F8:
	// cmpwi cr6,r31,103
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 103, ctx.xer);
	// bne cr6,0x825b321c
	if (!ctx.cr6.eq) goto loc_825B321C;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x825b321c
	if (!ctx.cr6.eq) goto loc_825B321C;
	// lwz r11,32(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B321C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825B321C:
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,45
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 45, ctx.xer);
	// bne cr6,0x825b3230
	if (!ctx.cr6.eq) goto loc_825B3230;
	// ori r27,r27,256
	ctx.r27.u64 = ctx.r27.u64 | 256;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_825B3230:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_825B3234:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b3234
	if (!ctx.cr6.eq) goto loc_825B3234;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// b 0x825b301c
	goto loc_825B301C;
loc_825B324C:
	// ori r27,r27,64
	ctx.r27.u64 = ctx.r27.u64 | 64;
loc_825B3250:
	// li r8,10
	ctx.r8.s64 = 10;
	// b 0x825b32a4
	goto loc_825B32A4;
loc_825B3258:
	// li r25,8
	ctx.r25.s64 = 8;
loc_825B325C:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x825b3268
	goto loc_825B3268;
loc_825B3264:
	// li r11,39
	ctx.r11.s64 = 39;
loc_825B3268:
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// rlwinm. r10,r27,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x80;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// li r8,16
	ctx.r8.s64 = 16;
	// beq 0x825b32a4
	if (ctx.cr0.eq) goto loc_825B32A4;
	// addi r11,r11,81
	ctx.r11.s64 = ctx.r11.s64 + 81;
	// li r10,48
	ctx.r10.s64 = 48;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r11,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r11.u8);
	// stb r10,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r10.u8);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// b 0x825b32a4
	goto loc_825B32A4;
loc_825B3294:
	// rlwinm. r11,r27,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x80;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r8,8
	ctx.r8.s64 = 8;
	// beq 0x825b32a4
	if (ctx.cr0.eq) goto loc_825B32A4;
	// ori r27,r27,512
	ctx.r27.u64 = ctx.r27.u64 | 512;
loc_825B32A4:
	// rlwinm. r11,r27,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x8000;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b32b4
	if (!ctx.cr0.eq) goto loc_825B32B4;
	// rlwinm. r11,r27,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x1000;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b32c8
	if (ctx.cr0.eq) goto loc_825B32C8;
loc_825B32B4:
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// b 0x825b3318
	goto loc_825B3318;
loc_825B32C8:
	// rlwinm. r11,r27,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x20;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b32f8
	if (ctx.cr0.eq) goto loc_825B32F8;
	// rlwinm. r11,r27,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// beq 0x825b32f0
	if (ctx.cr0.eq) goto loc_825B32F0;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// b 0x825b3318
	goto loc_825B3318;
loc_825B32F0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// b 0x825b3318
	goto loc_825B3318;
loc_825B32F8:
	// rlwinm. r11,r27,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r11,r26,7
	ctx.r11.s64 = ctx.r26.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// beq 0x825b3314
	if (ctx.cr0.eq) goto loc_825B3314;
	// lwa r11,4(r11)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 4));
	// b 0x825b3318
	goto loc_825B3318;
loc_825B3314:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_825B3318:
	// rlwinm. r10,r27,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b3330
	if (ctx.cr0.eq) goto loc_825B3330;
	// cmpdi cr6,r11,0
	ctx.cr6.compare<int64_t>(ctx.r11.s64, 0, ctx.xer);
	// bge cr6,0x825b3330
	if (!ctx.cr6.lt) goto loc_825B3330;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// ori r27,r27,256
	ctx.r27.u64 = ctx.r27.u64 | 256;
loc_825B3330:
	// rlwinm. r10,r27,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x8000;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b3344
	if (!ctx.cr0.eq) goto loc_825B3344;
	// rlwinm. r10,r27,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x1000;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b3344
	if (!ctx.cr0.eq) goto loc_825B3344;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
loc_825B3344:
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bge cr6,0x825b3354
	if (!ctx.cr6.lt) goto loc_825B3354;
	// li r25,1
	ctx.r25.s64 = 1;
	// b 0x825b3364
	goto loc_825B3364;
loc_825B3354:
	// rlwinm r27,r27,0,29,27
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// cmpwi cr6,r25,512
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 512, ctx.xer);
	// ble cr6,0x825b3364
	if (!ctx.cr6.gt) goto loc_825B3364;
	// li r25,512
	ctx.r25.s64 = 512;
loc_825B3364:
	// cmpldi cr6,r11,0
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, 0, ctx.xer);
	// bne cr6,0x825b3374
	if (!ctx.cr6.eq) goto loc_825B3374;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
loc_825B3374:
	// addi r9,r1,655
	ctx.r9.s64 = ctx.r1.s64 + 655;
loc_825B3378:
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r25,r25,-1
	ctx.r25.s64 = ctx.r25.s64 + -1;
	// bgt cr6,0x825b338c
	if (ctx.cr6.gt) goto loc_825B338C;
	// cmpldi cr6,r11,0
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, 0, ctx.xer);
	// beq cr6,0x825b33d0
	if (ctx.cr6.eq) goto loc_825B33D0;
loc_825B338C:
	// extsw r10,r8
	ctx.r10.s64 = ctx.r8.s32;
	// divdu r7,r11,r10
	ctx.r7.u64 = PPCDivide(ctx.r11.u64, ctx.r10.u64);
	// tdllei r10,0
	// mulld r7,r7,r10
	ctx.r7.s64 = ctx.r7.s64 * ctx.r10.s64;
	// subf r7,r7,r11
	ctx.r7.s64 = ctx.r11.s64 - ctx.r7.s64;
	// divdu r11,r11,r10
	ctx.r11.u64 = PPCDivide(ctx.r11.u64, ctx.r10.u64);
	// tdllei r10,0
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// cmpwi cr6,r10,57
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 57, ctx.xer);
	// ble cr6,0x825b33c0
	if (!ctx.cr6.gt) goto loc_825B33C0;
	// lwz r7,108(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
loc_825B33C0:
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stb r10,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r10.u8);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// b 0x825b3378
	goto loc_825B3378;
loc_825B33D0:
	// addi r11,r1,655
	ctx.r11.s64 = ctx.r1.s64 + 655;
	// rlwinm. r10,r27,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x200;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r7,r9,r11
	ctx.r7.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r28,r9,1
	ctx.r28.s64 = ctx.r9.s64 + 1;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// beq 0x825b3410
	if (ctx.cr0.eq) goto loc_825B3410;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x825b33fc
	if (ctx.cr6.eq) goto loc_825B33FC;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,48
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 48, ctx.xer);
	// beq cr6,0x825b3410
	if (ctx.cr6.eq) goto loc_825B3410;
loc_825B33FC:
	// addi r28,r28,-1
	ctx.r28.s64 = ctx.r28.s64 + -1;
	// li r11,48
	ctx.r11.s64 = 48;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r11,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
loc_825B340C:
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
loc_825B3410:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b35d0
	if (!ctx.cr6.eq) goto loc_825B35D0;
	// rlwinm. r11,r27,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x40;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b3460
	if (ctx.cr0.eq) goto loc_825B3460;
	// rlwinm. r11,r27,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x100;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b3434
	if (ctx.cr0.eq) goto loc_825B3434;
	// li r11,45
	ctx.r11.s64 = 45;
	// b 0x825b3440
	goto loc_825B3440;
loc_825B3434:
	// clrlwi. r11,r27,31
	ctx.r11.u64 = ctx.r27.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b3450
	if (ctx.cr0.eq) goto loc_825B3450;
	// li r11,43
	ctx.r11.s64 = 43;
loc_825B3440:
	// li r30,1
	ctx.r30.s64 = 1;
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// b 0x825b3464
	goto loc_825B3464;
loc_825B3450:
	// rlwinm. r11,r27,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x2;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b3460
	if (ctx.cr0.eq) goto loc_825B3460;
	// li r11,32
	ctx.r11.s64 = 32;
	// b 0x825b3440
	goto loc_825B3440;
loc_825B3460:
	// lwz r30,92(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_825B3464:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm. r10,r27,0,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xC;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subf r29,r30,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r30.s64;
	// bne 0x825b34ac
	if (!ctx.cr0.eq) goto loc_825B34AC;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x825b34ac
	if (!ctx.cr6.gt) goto loc_825B34AC;
loc_825B3484:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// bl 0x825b2a30
	ctx.lr = 0x825B3498;
	sub_825B2A30(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x825b34ac
	if (ctx.cr6.eq) goto loc_825B34AC;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bgt cr6,0x825b3484
	if (ctx.cr6.gt) goto loc_825B3484;
loc_825B34AC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x825baf08
	ctx.lr = 0x825B34C0;
	sub_825BAF08(ctx, base);
	// rlwinm. r11,r27,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x8;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b3504
	if (ctx.cr0.eq) goto loc_825B3504;
	// rlwinm. r11,r27,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x4;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b3504
	if (!ctx.cr0.eq) goto loc_825B3504;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x825b3504
	if (!ctx.cr6.gt) goto loc_825B3504;
loc_825B34DC:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// bl 0x825b2a30
	ctx.lr = 0x825B34F0;
	sub_825B2A30(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x825b3504
	if (ctx.cr6.eq) goto loc_825B3504;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bgt cr6,0x825b34dc
	if (ctx.cr6.gt) goto loc_825B34DC;
loc_825B3504:
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r16,0
	ctx.cr6.compare<int32_t>(ctx.r16.s32, 0, ctx.xer);
	// beq cr6,0x825b3578
	if (ctx.cr6.eq) goto loc_825B3578;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x825b3578
	if (!ctx.cr6.gt) goto loc_825B3578;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
loc_825B3520:
	// li r5,6
	ctx.r5.s64 = 6;
	// lhz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// bl 0x825bdba0
	ctx.lr = 0x825B353C;
	sub_825BDBA0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b356c
	if (!ctx.cr0.eq) goto loc_825B356C;
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x825b356c
	if (ctx.cr6.eq) goto loc_825B356C;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x825baf08
	ctx.lr = 0x825B3560;
	sub_825BAF08(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x825b3520
	if (!ctx.cr6.eq) goto loc_825B3520;
	// b 0x825b3588
	goto loc_825B3588;
loc_825B356C:
	// li r24,-1
	ctx.r24.s64 = -1;
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// b 0x825b358c
	goto loc_825B358C;
loc_825B3578:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825baf08
	ctx.lr = 0x825B3588;
	sub_825BAF08(ctx, base);
loc_825B3588:
	// lwz r24,80(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_825B358C:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// blt cr6,0x825b35d0
	if (ctx.cr6.lt) goto loc_825B35D0;
	// rlwinm. r11,r27,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x4;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b35d0
	if (ctx.cr0.eq) goto loc_825B35D0;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x825b35d0
	if (!ctx.cr6.gt) goto loc_825B35D0;
loc_825B35A8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// bl 0x825b2a30
	ctx.lr = 0x825B35BC;
	sub_825B2A30(ctx, base);
	// lwz r24,80(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r24,-1
	ctx.cr6.compare<int32_t>(ctx.r24.s32, -1, ctx.xer);
	// beq cr6,0x825b35d0
	if (ctx.cr6.eq) goto loc_825B35D0;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bgt cr6,0x825b35a8
	if (ctx.cr6.gt) goto loc_825B35A8;
loc_825B35D0:
	// cmplwi cr6,r15,0
	ctx.cr6.compare<uint32_t>(ctx.r15.u32, 0, ctx.xer);
	// beq cr6,0x825b35e4
	if (ctx.cr6.eq) goto loc_825B35E4;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x825ac790
	ctx.lr = 0x825B35E0;
	sub_825AC790(ctx, base);
	// li r15,0
	ctx.r15.s64 = 0;
loc_825B35E4:
	// lbz r29,0(r18)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r18.u32 + 0);
	// extsb. r8,r29
	ctx.r8.s64 = ctx.r29.s8;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x825b35f8
	if (ctx.cr0.eq) goto loc_825B35F8;
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x825b2c70
	goto loc_825B2C70;
loc_825B35F8:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x825b3634
	goto loc_825B3634;
loc_825B3600:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// li r4,512
	ctx.r4.s64 = 512;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x825a9450
	ctx.lr = 0x825B3614;
	sub_825A9450(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,-1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, -1, ctx.xer);
	// bne cr6,0x825b3628
	if (!ctx.cr6.eq) goto loc_825B3628;
	// li r31,511
	ctx.r31.s64 = 511;
	// stb r27,1167(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1167, ctx.r27.u8);
loc_825B3628:
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82425150
	ctx.lr = 0x825B3630;
	sub_82425150(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_825B3634:
	// addi r1,r1,1328
	ctx.r1.s64 = ctx.r1.s64 + 1328;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B363C"))) PPC_WEAK_FUNC(sub_825B363C);
PPC_FUNC_IMPL(__imp__sub_825B363C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3640"))) PPC_WEAK_FUNC(sub_825B3640);
PPC_FUNC_IMPL(__imp__sub_825B3640) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31666
	r11.s64 = -2075262976;
	// stw r3,29824(r11)
	PPC_STORE_U32(r11.u32 + 29824, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B364C"))) PPC_WEAK_FUNC(sub_825B364C);
PPC_FUNC_IMPL(__imp__sub_825B364C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3650"))) PPC_WEAK_FUNC(sub_825B3650);
PPC_FUNC_IMPL(__imp__sub_825B3650) {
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
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r11,29824(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29824);
	// cmplwi r11,0
	ctx.cr0.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x825b3678
	if (ctx.cr0.eq) goto loc_825B3678;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B3674;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x825b3684
	goto loc_825B3684;
loc_825B3678:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825bdba8
	ctx.lr = 0x825B3680;
	sub_825BDBA8(ctx, base);
	// twi 31,r0,22
loc_825B3684:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B3694"))) PPC_WEAK_FUNC(sub_825B3694);
PPC_FUNC_IMPL(__imp__sub_825B3694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3698"))) PPC_WEAK_FUNC(sub_825B3698);
PPC_FUNC_IMPL(__imp__sub_825B3698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-2816(r1)
	ea = -2816 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,2624
	ctx.r5.s64 = 2624;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x825a8b10
	ctx.lr = 0x825B36B4;
	sub_825A8B10(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,10
	ctx.r10.s64 = 10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_825B36C4:
	// std r9,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x825b36c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825B36C4;
	// lwz r10,2808(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2808);
	// lis r11,-16384
	r11.s64 = -1073741824;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// ori r11,r11,13
	r11.u64 = r11.u64 | 13;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82424890
	ctx.lr = 0x825B36FC;
	sub_82424890(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82424960
	ctx.lr = 0x825B3704;
	sub_82424960(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b3714
	if (!cr0.eq) goto loc_825B3714;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825bdba8
	ctx.lr = 0x825B3714;
	sub_825BDBA8(ctx, base);
loc_825B3714:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x825ce91c
	ctx.lr = 0x825B371C;
	__imp__KeBugCheck(ctx, base);
}

__attribute__((alias("__imp__sub_825B371C"))) PPC_WEAK_FUNC(sub_825B371C);
PPC_FUNC_IMPL(__imp__sub_825B371C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3720"))) PPC_WEAK_FUNC(sub_825B3720);
PPC_FUNC_IMPL(__imp__sub_825B3720) {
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
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b3768
	if (!cr6.eq) goto loc_825B3768;
	// bl 0x825afb88
	ctx.lr = 0x825B3740;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B3760;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b3778
	goto loc_825B3778;
loc_825B3768:
	// bl 0x824295e0
	ctx.lr = 0x825B376C;
	sub_824295E0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824273e0
	ctx.lr = 0x825B3778;
	sub_824273E0(ctx, base);
loc_825B3778:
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

__attribute__((alias("__imp__sub_825B378C"))) PPC_WEAK_FUNC(sub_825B378C);
PPC_FUNC_IMPL(__imp__sub_825B378C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3790"))) PPC_WEAK_FUNC(sub_825B3790);
PPC_FUNC_IMPL(__imp__sub_825B3790) {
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
	ctx.lr = 0x825B3798;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// li r27,0
	r27.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r27
	r30.u64 = r27.u64;
	// bl 0x825b3880
	ctx.lr = 0x825B37D0;
	sub_825B3880(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm. r11,r31,0,29,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b37ec
	if (cr0.eq) goto loc_825B37EC;
	// li r30,512
	r30.s64 = 512;
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r27.u32);
	// b 0x825b3820
	goto loc_825B3820;
loc_825B37EC:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825bdbe8
	ctx.lr = 0x825B37F8;
	sub_825BDBE8(ctx, base);
	// rlwinm. r11,r31,0,30,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b3808
	if (!cr0.eq) goto loc_825B3808;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x825b380c
	if (!cr6.eq) goto loc_825B380C;
loc_825B3808:
	// li r30,128
	r30.s64 = 128;
loc_825B380C:
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b381c
	if (!cr0.eq) goto loc_825B381C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x825b3820
	if (!cr6.eq) goto loc_825B3820;
loc_825B381C:
	// ori r30,r30,256
	r30.u64 = r30.u64 | 256;
loc_825B3820:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// ld r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// subf r11,r28,r11
	r11.s64 = r11.s64 - r28.s64;
	// stw r30,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r30.u32);
	// stw r11,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r11.u32);
	// std r10,16(r29)
	PPC_STORE_U64(r29.u32 + 16, ctx.r10.u64);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825B3844"))) PPC_WEAK_FUNC(sub_825B3844);
PPC_FUNC_IMPL(__imp__sub_825B3844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3848"))) PPC_WEAK_FUNC(sub_825B3848);
PPC_FUNC_IMPL(__imp__sub_825B3848) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// blt cr6,0x825b3874
	if (cr6.lt) goto loc_825B3874;
	// cmpwi cr6,r3,255
	cr6.compare<int32_t>(ctx.r3.s32, 255, ctx.xer);
	// bgt cr6,0x825b3874
	if (cr6.gt) goto loc_825B3874;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,-16816(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16816);
	// lwz r11,200(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 200);
	// lhzx r11,r11,r10
	r11.u64 = PPC_LOAD_U16(r11.u32 + ctx.r10.u32);
	// and r3,r11,r4
	ctx.r3.u64 = r11.u64 & ctx.r4.u64;
	// blr 
	return;
loc_825B3874:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B387C"))) PPC_WEAK_FUNC(sub_825B387C);
PPC_FUNC_IMPL(__imp__sub_825B387C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B3880"))) PPC_WEAK_FUNC(sub_825B3880);
PPC_FUNC_IMPL(__imp__sub_825B3880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	ctx.lr = 0x825B3888;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	r21.s64 = 0;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r18,r21
	r18.u64 = r21.u64;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r30,r21
	r30.u64 = r21.u64;
	// mr r26,r21
	r26.u64 = r21.u64;
	// mr r28,r21
	r28.u64 = r21.u64;
	// mr r29,r21
	r29.u64 = r21.u64;
	// mr r31,r21
	r31.u64 = r21.u64;
	// li r27,1
	r27.s64 = 1;
	// mr r11,r21
	r11.u64 = r21.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b38fc
	if (!cr6.eq) goto loc_825B38FC;
	// bl 0x825afb88
	ctx.lr = 0x825B38D4;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B38F4;
	sub_825B3650(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b4200
	goto loc_825B4200;
loc_825B38FC:
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_825B3900:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, ctx.xer);
	// beq cr6,0x825b3928
	if (cr6.eq) goto loc_825B3928;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, ctx.xer);
	// beq cr6,0x825b3928
	if (cr6.eq) goto loc_825B3928;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, ctx.xer);
	// beq cr6,0x825b3928
	if (cr6.eq) goto loc_825B3928;
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, ctx.xer);
	// bne cr6,0x825b3930
	if (!cr6.eq) goto loc_825B3930;
loc_825B3928:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// b 0x825b3900
	goto loc_825B3900;
loc_825B3930:
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r20,r7,32768
	r20.u64 = ctx.r7.u64 | 32768;
	// lwz r7,-15364(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -15364);
loc_825B3940:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, ctx.xer);
	// bgt cr6,0x825b3cc0
	if (cr6.gt) goto loc_825B3CC0;
	// lis r12,-32245
	r12.s64 = -2113208320;
	// addi r12,r12,7224
	r12.s64 = r12.s64 + 7224;
	// lbzx r0,r12,r11
	r0.u64 = PPC_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32165
	r12.s64 = -2107965440;
	// addi r12,r12,14712
	r12.s64 = r12.s64 + 14712;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_825B3978;
	case 1:
		goto loc_825B39EC;
	case 2:
		goto loc_825B3A6C;
	case 3:
		goto loc_825B3AEC;
	case 4:
		goto loc_825B3B5C;
	case 5:
		goto loc_825B3BD0;
	case 6:
		goto loc_825B3BF0;
	case 7:
		goto loc_825B3C74;
	case 8:
		goto loc_825B3C38;
	case 9:
		goto loc_825B3CCC;
	case 10:
		goto loc_825B3CC0;
	case 11:
		goto loc_825B3C8C;
	default:
		return;
	}
loc_825B3978:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(r11.s32, 49, ctx.xer);
	// blt cr6,0x825b3998
	if (cr6.lt) goto loc_825B3998;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3998
	if (cr6.gt) goto loc_825B3998;
loc_825B398C:
	// li r11,3
	r11.s64 = 3;
loc_825B3990:
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3998:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x825b39b4
	if (!cr6.eq) goto loc_825B39B4;
loc_825B39AC:
	// li r11,5
	r11.s64 = 5;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B39B4:
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, ctx.xer);
	// beq cr6,0x825b39e0
	if (cr6.eq) goto loc_825B39E0;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// beq cr6,0x825b39d4
	if (cr6.eq) goto loc_825B39D4;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bne cr6,0x825b3c6c
	if (!cr6.eq) goto loc_825B3C6C;
loc_825B39CC:
	// li r11,1
	r11.s64 = 1;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B39D4:
	// li r11,2
	r11.s64 = 2;
	// mr r18,r20
	r18.u64 = r20.u64;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B39E0:
	// li r11,2
	r11.s64 = 2;
	// mr r18,r21
	r18.u64 = r21.u64;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B39EC:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// li r30,1
	r30.s64 = 1;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(r11.s32, 49, ctx.xer);
	// blt cr6,0x825b3a04
	if (cr6.lt) goto loc_825B3A04;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x825b398c
	if (!cr6.gt) goto loc_825B398C;
loc_825B3A04:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x825b3a20
	if (!cr6.eq) goto loc_825B3A20;
loc_825B3A18:
	// li r11,4
	r11.s64 = 4;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3A20:
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, ctx.xer);
	// beq cr6,0x825b3a60
	if (cr6.eq) goto loc_825B3A60;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// beq cr6,0x825b3a60
	if (cr6.eq) goto loc_825B3A60;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// beq cr6,0x825b39cc
	if (cr6.eq) goto loc_825B39CC;
loc_825B3A38:
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(r11.s32, 67, ctx.xer);
	// ble cr6,0x825b3c6c
	if (!cr6.gt) goto loc_825B3C6C;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(r11.s32, 69, ctx.xer);
	// ble cr6,0x825b3a58
	if (!cr6.gt) goto loc_825B3A58;
	// cmpwi cr6,r11,99
	cr6.compare<int32_t>(r11.s32, 99, ctx.xer);
	// ble cr6,0x825b3c6c
	if (!cr6.gt) goto loc_825B3C6C;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, ctx.xer);
	// bgt cr6,0x825b3c6c
	if (cr6.gt) goto loc_825B3C6C;
loc_825B3A58:
	// li r11,6
	r11.s64 = 6;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3A60:
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// li r11,11
	r11.s64 = 11;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3A6C:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(r11.s32, 49, ctx.xer);
	// blt cr6,0x825b3a80
	if (cr6.lt) goto loc_825B3A80;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x825b398c
	if (!cr6.gt) goto loc_825B398C;
loc_825B3A80:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x825b39ac
	if (cr6.eq) goto loc_825B39AC;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// beq cr6,0x825b39cc
	if (cr6.eq) goto loc_825B39CC;
loc_825B3A9C:
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_825B3AA0:
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x825b419c
	if (cr6.eq) goto loc_825B419C;
	// cmplwi cr6,r6,24
	cr6.compare<uint32_t>(ctx.r6.u32, 24, ctx.xer);
	// ble cr6,0x825b3ad8
	if (!cr6.gt) goto loc_825B3AD8;
	// lbz r11,151(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 151);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// blt cr6,0x825b3acc
	if (cr6.lt) goto loc_825B3ACC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stb r11,151(r1)
	PPC_STORE_U8(ctx.r1.u32 + 151, r11.u8);
loc_825B3ACC:
	// li r6,24
	ctx.r6.s64 = 24;
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825B3AD8:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x825b4188
	if (cr6.eq) goto loc_825B4188;
	// lbz r10,-1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + -1);
	// addi r11,r3,-1
	r11.s64 = ctx.r3.s64 + -1;
	// b 0x825b3d4c
	goto loc_825B3D4C;
loc_825B3AEC:
	// li r30,1
	r30.s64 = 1;
	// b 0x825b3b24
	goto loc_825B3B24;
loc_825B3AF4:
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3b30
	if (cr6.gt) goto loc_825B3B30;
	// cmplwi cr6,r6,25
	cr6.compare<uint32_t>(ctx.r6.u32, 25, ctx.xer);
	// bge cr6,0x825b3b18
	if (!cr6.lt) goto loc_825B3B18;
	// addi r11,r11,-48
	r11.s64 = r11.s64 + -48;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x825b3b1c
	goto loc_825B3B1C;
loc_825B3B18:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825B3B1C:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_825B3B24:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bge cr6,0x825b3af4
	if (!cr6.lt) goto loc_825B3AF4;
loc_825B3B30:
	// lwz r22,0(r7)
	r22.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// lbz r10,0(r22)
	ctx.r10.u64 = PPC_LOAD_U8(r22.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x825b3a18
	if (cr6.eq) goto loc_825B3A18;
loc_825B3B48:
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, ctx.xer);
	// beq cr6,0x825b3a60
	if (cr6.eq) goto loc_825B3A60;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// beq cr6,0x825b3a60
	if (cr6.eq) goto loc_825B3A60;
	// b 0x825b3a38
	goto loc_825B3A38;
loc_825B3B5C:
	// li r30,1
	r30.s64 = 1;
	// li r26,1
	r26.s64 = 1;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x825b3bbc
	if (!cr6.eq) goto loc_825B3BBC;
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bne cr6,0x825b3bbc
	if (!cr6.eq) goto loc_825B3BBC;
loc_825B3B78:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r10,48
	cr6.compare<uint32_t>(ctx.r10.u32, 48, ctx.xer);
	// beq cr6,0x825b3b78
	if (cr6.eq) goto loc_825B3B78;
	// b 0x825b3bbc
	goto loc_825B3BBC;
loc_825B3B90:
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3bc8
	if (cr6.gt) goto loc_825B3BC8;
	// cmplwi cr6,r6,25
	cr6.compare<uint32_t>(ctx.r6.u32, 25, ctx.xer);
	// bge cr6,0x825b3bb4
	if (!cr6.lt) goto loc_825B3BB4;
	// addi r11,r11,-48
	r11.s64 = r11.s64 + -48;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_825B3BB4:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_825B3BBC:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bge cr6,0x825b3b90
	if (!cr6.lt) goto loc_825B3B90;
loc_825B3BC8:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// b 0x825b3b48
	goto loc_825B3B48;
loc_825B3BD0:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// li r26,1
	r26.s64 = 1;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x825b3a9c
	if (cr6.lt) goto loc_825B3A9C;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3a9c
	if (cr6.gt) goto loc_825B3A9C;
	// li r11,4
	r11.s64 = 4;
	// b 0x825b3990
	goto loc_825B3990;
loc_825B3BF0:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// addi r5,r8,-2
	ctx.r5.s64 = ctx.r8.s64 + -2;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(r11.s32, 49, ctx.xer);
	// blt cr6,0x825b3c10
	if (cr6.lt) goto loc_825B3C10;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3c10
	if (cr6.gt) goto loc_825B3C10;
loc_825B3C08:
	// li r11,9
	r11.s64 = 9;
	// b 0x825b3990
	goto loc_825B3990;
loc_825B3C10:
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, ctx.xer);
	// beq cr6,0x825b3c30
	if (cr6.eq) goto loc_825B3C30;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// beq cr6,0x825b3cac
	if (cr6.eq) goto loc_825B3CAC;
loc_825B3C20:
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bne cr6,0x825b3a9c
	if (!cr6.eq) goto loc_825B3A9C;
	// li r11,8
	r11.s64 = 8;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3C30:
	// li r11,7
	r11.s64 = 7;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3C38:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// li r28,1
	r28.s64 = 1;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bne cr6,0x825b3c58
	if (!cr6.eq) goto loc_825B3C58;
loc_825B3C48:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r10,48
	cr6.compare<uint32_t>(ctx.r10.u32, 48, ctx.xer);
	// beq cr6,0x825b3c48
	if (cr6.eq) goto loc_825B3C48;
loc_825B3C58:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(r11.s32, 49, ctx.xer);
	// blt cr6,0x825b3c6c
	if (cr6.lt) goto loc_825B3C6C;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x825b3c08
	if (!cr6.gt) goto loc_825B3C08;
loc_825B3C6C:
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// b 0x825b3aa0
	goto loc_825B3AA0;
loc_825B3C74:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,49
	cr6.compare<int32_t>(r11.s32, 49, ctx.xer);
	// blt cr6,0x825b3c20
	if (cr6.lt) goto loc_825B3C20;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// ble cr6,0x825b3c08
	if (!cr6.gt) goto loc_825B3C08;
	// b 0x825b3c20
	goto loc_825B3C20;
loc_825B3C8C:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x825b3cb8
	if (cr6.eq) goto loc_825B3CB8;
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// addi r5,r8,-1
	ctx.r5.s64 = ctx.r8.s64 + -1;
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(r11.s32, 43, ctx.xer);
	// beq cr6,0x825b3c30
	if (cr6.eq) goto loc_825B3C30;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(r11.s32, 45, ctx.xer);
	// bne cr6,0x825b3a9c
	if (!cr6.eq) goto loc_825B3A9C;
loc_825B3CAC:
	// li r11,7
	r11.s64 = 7;
	// li r27,-1
	r27.s64 = -1;
	// b 0x825b3940
	goto loc_825B3940;
loc_825B3CB8:
	// li r11,10
	r11.s64 = 10;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
loc_825B3CC0:
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// bne cr6,0x825b3940
	if (!cr6.eq) goto loc_825B3940;
	// b 0x825b3aa0
	goto loc_825B3AA0;
loc_825B3CCC:
	// li r28,1
	r28.s64 = 1;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// b 0x825b3cfc
	goto loc_825B3CFC;
loc_825B3CD8:
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3d10
	if (cr6.gt) goto loc_825B3D10;
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// addi r9,r11,-48
	ctx.r9.s64 = r11.s64 + -48;
	// cmpwi cr6,r9,5200
	cr6.compare<int32_t>(ctx.r9.s32, 5200, ctx.xer);
	// bgt cr6,0x825b3d0c
	if (cr6.gt) goto loc_825B3D0C;
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_825B3CFC:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bge cr6,0x825b3cd8
	if (!cr6.lt) goto loc_825B3CD8;
	// b 0x825b3d10
	goto loc_825B3D10;
loc_825B3D0C:
	// li r9,5201
	ctx.r9.s64 = 5201;
loc_825B3D10:
	// extsb r11,r10
	r11.s64 = ctx.r10.s8;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// b 0x825b3d30
	goto loc_825B3D30;
loc_825B3D1C:
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x825b3c6c
	if (cr6.gt) goto loc_825B3C6C;
	// lbz r11,0(r8)
	r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// extsb r11,r11
	r11.s64 = r11.s8;
loc_825B3D30:
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// bge cr6,0x825b3d1c
	if (!cr6.lt) goto loc_825B3D1C;
	// b 0x825b3c6c
	goto loc_825B3C6C;
loc_825B3D3C:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
loc_825B3D4C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b3d3c
	if (cr6.eq) goto loc_825B3D3C;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x825be9d8
	ctx.lr = 0x825B3D64;
	sub_825BE9D8(ctx, base);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// bge cr6,0x825b3d70
	if (!cr6.lt) goto loc_825B3D70;
	// neg r29,r29
	r29.s64 = -r29.s64;
loc_825B3D70:
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x825b3d80
	if (!cr6.eq) goto loc_825B3D80;
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
loc_825B3D80:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// bne cr6,0x825b3d8c
	if (!cr6.eq) goto loc_825B3D8C;
	// subf r11,r24,r11
	r11.s64 = r11.s64 - r24.s64;
loc_825B3D8C:
	// cmpwi cr6,r11,5200
	cr6.compare<int32_t>(r11.s32, 5200, ctx.xer);
	// bgt cr6,0x825b41b4
	if (cr6.gt) goto loc_825B41B4;
	// cmpwi cr6,r11,-5200
	cr6.compare<int32_t>(r11.s32, -5200, ctx.xer);
	// blt cr6,0x825b41cc
	if (cr6.lt) goto loc_825B41CC;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// mr r24,r11
	r24.u64 = r11.u64;
	// addi r10,r10,-14584
	ctx.r10.s64 = ctx.r10.s64 + -14584;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r25,r10,-96
	r25.s64 = ctx.r10.s64 + -96;
	// beq cr6,0x825b4174
	if (cr6.eq) goto loc_825B4174;
	// bge cr6,0x825b3dc8
	if (!cr6.lt) goto loc_825B3DC8;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// neg r24,r11
	r24.s64 = -r11.s64;
	// addi r11,r10,-14232
	r11.s64 = ctx.r10.s64 + -14232;
	// addi r25,r11,-96
	r25.s64 = r11.s64 + -96;
loc_825B3DC8:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// bne cr6,0x825b3dd4
	if (!cr6.eq) goto loc_825B3DD4;
	// sth r21,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, r21.u16);
loc_825B3DD4:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// beq cr6,0x825b4174
	if (cr6.eq) goto loc_825B4174;
	// lis r11,0
	r11.s64 = 0;
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// ori r26,r11,65535
	r26.u64 = r11.u64 | 65535;
	// lis r22,-32768
	r22.s64 = -2147483648;
	// li r23,-32768
	r23.s64 = -32768;
	// ori r17,r10,32768
	r17.u64 = ctx.r10.u64 | 32768;
loc_825B3DF4:
	// clrlwi. r11,r24,29
	r11.u64 = r24.u32 & 0x7;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r25,r25,84
	r25.s64 = r25.s64 + 84;
	// srawi r24,r24,3
	xer.ca = (r24.s32 < 0) & ((r24.u32 & 0x7) != 0);
	r24.s64 = r24.s32 >> 3;
	// beq 0x825b416c
	if (cr0.eq) goto loc_825B416C;
	// mulli r11,r11,12
	r11.s64 = r11.s64 * 12;
	// add r4,r11,r25
	ctx.r4.u64 = r11.u64 + r25.u64;
	// lhz r11,10(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 10);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(r11.u32, 32768, ctx.xer);
	// blt cr6,0x825b3e34
	if (cr6.lt) goto loc_825B3E34;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x825a8c70
	ctx.lr = 0x825B3E24;
	sub_825A8C70(ctx, base);
	// lwz r11,118(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 118);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,118(r1)
	PPC_STORE_U32(ctx.r1.u32 + 118, r11.u32);
loc_825B3E34:
	// lhz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// mr r28,r21
	r28.u64 = r21.u64;
	// stw r21,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r21.u32);
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r21.u32);
	// clrlwi r11,r10,17
	r11.u64 = ctx.r10.u32 & 0x7FFF;
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r21.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lhz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// clrlwi r10,r8,17
	ctx.r10.u64 = ctx.r8.u32 & 0x7FFF;
	// xor r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// cmplwi cr6,r11,32767
	cr6.compare<uint32_t>(r11.u32, 32767, ctx.xer);
	// rlwinm r27,r8,0,16,16
	r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x8000;
	// clrlwi r29,r7,16
	r29.u64 = ctx.r7.u32 & 0xFFFF;
	// bge cr6,0x825b4154
	if (!cr6.lt) goto loc_825B4154;
	// cmplwi cr6,r10,32767
	cr6.compare<uint32_t>(ctx.r10.u32, 32767, ctx.xer);
	// bge cr6,0x825b4154
	if (!cr6.lt) goto loc_825B4154;
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// cmplwi cr6,r11,49149
	cr6.compare<uint32_t>(r11.u32, 49149, ctx.xer);
	// bgt cr6,0x825b4154
	if (cr6.gt) goto loc_825B4154;
	// cmplwi cr6,r11,16319
	cr6.compare<uint32_t>(r11.u32, 16319, ctx.xer);
	// bgt cr6,0x825b3e98
	if (cr6.gt) goto loc_825B3E98;
loc_825B3E90:
	// stw r21,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r21.u32);
	// b 0x825b4164
	goto loc_825B4164;
loc_825B3E98:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x825b3ed4
	if (!cr6.eq) goto loc_825B3ED4;
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi. r9,r9,1
	ctx.r9.u64 = ctx.r9.u32 & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// clrlwi r29,r11,16
	r29.u64 = r11.u32 & 0xFFFF;
	// bne 0x825b3ed4
	if (!cr0.eq) goto loc_825B3ED4;
	// lwz r11,100(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b3ed4
	if (!cr6.eq) goto loc_825B3ED4;
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b3ed4
	if (!cr6.eq) goto loc_825B3ED4;
	// sth r21,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, r21.u16);
	// b 0x825b416c
	goto loc_825B416C;
loc_825B3ED4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b3f0c
	if (!cr6.eq) goto loc_825B3F0C;
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi. r10,r10,1
	ctx.r10.u64 = ctx.r10.u32 & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// clrlwi r29,r11,16
	r29.u64 = r11.u32 & 0xFFFF;
	// bne 0x825b3f0c
	if (!cr0.eq) goto loc_825B3F0C;
	// lwz r11,4(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b3f0c
	if (!cr6.eq) goto loc_825B3F0C;
	// lwz r11,8(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825b3e90
	if (cr6.eq) goto loc_825B3E90;
loc_825B3F0C:
	// mr r30,r21
	r30.u64 = r21.u64;
	// addi r8,r1,86
	ctx.r8.s64 = ctx.r1.s64 + 86;
	// li r3,5
	ctx.r3.s64 = 5;
loc_825B3F18:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x825b3f88
	if (!cr6.gt) goto loc_825B3F88;
	// addi r10,r1,106
	ctx.r10.s64 = ctx.r1.s64 + 106;
	// addi r5,r4,2
	ctx.r5.s64 = ctx.r4.s64 + 2;
	// subf r6,r11,r10
	ctx.r6.s64 = ctx.r10.s64 - r11.s64;
loc_825B3F34:
	// lhz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// lhz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// lwz r11,2(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2);
	// mullw r9,r10,r9
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// add r10,r11,r9
	ctx.r10.u64 = r11.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// blt cr6,0x825b3f5c
	if (cr6.lt) goto loc_825B3F5C;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825b3f60
	if (!cr6.lt) goto loc_825B3F60;
loc_825B3F5C:
	// li r7,1
	ctx.r7.s64 = 1;
loc_825B3F60:
	// stw r10,2(r8)
	PPC_STORE_U32(ctx.r8.u32 + 2, ctx.r10.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x825b3f78
	if (cr6.eq) goto loc_825B3F78;
	// lhz r11,0(r8)
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, r11.u16);
loc_825B3F78:
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r6,r6,-2
	ctx.r6.s64 = ctx.r6.s64 + -2;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// bgt 0x825b3f34
	if (cr0.gt) goto loc_825B3F34;
loc_825B3F88:
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r8,r8,-2
	ctx.r8.s64 = ctx.r8.s64 + -2;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// bgt 0x825b3f18
	if (cr0.gt) goto loc_825B3F18;
	// clrlwi r11,r29,16
	r11.u64 = r29.u32 & 0xFFFF;
	// addis r11,r11,1
	r11.s64 = r11.s64 + 65536;
	// addi r11,r11,-16382
	r11.s64 = r11.s64 + -16382;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// extsh. r10,r11
	ctx.r10.s64 = r11.s16;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// ble 0x825b4000
	if (!cr0.gt) goto loc_825B4000;
loc_825B3FB4:
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm. r9,r8,0,0,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x825b4000
	if (!cr0.eq) goto loc_825B4000;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// rlwinm r7,r10,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// rlwinm r6,r9,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// extsh. r5,r11
	ctx.r5.s64 = r11.s16;
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// bgt 0x825b3fb4
	if (cr0.gt) goto loc_825B3FB4;
loc_825B4000:
	// extsh. r9,r11
	ctx.r9.s64 = r11.s16;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt 0x825b40a0
	if (cr0.gt) goto loc_825B40A0;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// extsh. r9,r11
	ctx.r9.s64 = r11.s16;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bge 0x825b40a0
	if (!cr0.lt) goto loc_825B40A0;
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_825B4024:
	// lhz r9,90(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x825b4034
	if (cr0.eq) goto loc_825B4034;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
loc_825B4034:
	// clrlwi. r9,r6,31
	ctx.r9.u64 = ctx.r6.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// bne 0x825b4044
	if (!cr0.eq) goto loc_825B4044;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
loc_825B4044:
	// clrlwi. r9,r7,31
	ctx.r9.u64 = ctx.r7.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// bne 0x825b4054
	if (!cr0.eq) goto loc_825B4054;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
loc_825B4054:
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// rlwinm r6,r6,31,1,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// extsh. r9,r11
	ctx.r9.s64 = r11.s16;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// or r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 | ctx.r8.u64;
	// blt 0x825b4024
	if (cr0.lt) goto loc_825B4024;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// beq cr6,0x825b40a0
	if (cr6.eq) goto loc_825B40A0;
	// lhz r10,90(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// sth r10,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r10.u16);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_825B40A0:
	// lhz r9,90(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// cmplwi cr6,r9,32768
	cr6.compare<uint32_t>(ctx.r9.u32, 32768, ctx.xer);
	// bgt cr6,0x825b40c0
	if (cr6.gt) goto loc_825B40C0;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// clrlwi r10,r10,15
	ctx.r10.u64 = ctx.r10.u32 & 0x1FFFF;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x825b4120
	if (!cr6.eq) goto loc_825B4120;
loc_825B40C0:
	// lwz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 86);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x825b4118
	if (!cr6.eq) goto loc_825B4118;
	// lwz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 82);
	// stw r21,86(r1)
	PPC_STORE_U32(ctx.r1.u32 + 86, r21.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x825b410c
	if (!cr6.eq) goto loc_825B410C;
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// stw r21,82(r1)
	PPC_STORE_U32(ctx.r1.u32 + 82, r21.u32);
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, ctx.xer);
	// bne cr6,0x825b4100
	if (!cr6.eq) goto loc_825B4100;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// sth r20,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, r20.u16);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// b 0x825b4120
	goto loc_825B4120;
loc_825B4100:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// b 0x825b4120
	goto loc_825B4120;
loc_825B410C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,82(r1)
	PPC_STORE_U32(ctx.r1.u32 + 82, ctx.r10.u32);
	// b 0x825b4120
	goto loc_825B4120;
loc_825B4118:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,86(r1)
	PPC_STORE_U32(ctx.r1.u32 + 86, ctx.r10.u32);
loc_825B4120:
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,32767
	cr6.compare<uint32_t>(r11.u32, 32767, ctx.xer);
	// bge cr6,0x825b4154
	if (!cr6.lt) goto loc_825B4154;
	// lhz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// clrlwi r10,r27,16
	ctx.r10.u64 = r27.u32 & 0xFFFF;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, r11.u16);
	// sth r9,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r9.u16);
	// stw r8,102(r1)
	PPC_STORE_U32(ctx.r1.u32 + 102, ctx.r8.u32);
	// stw r7,98(r1)
	PPC_STORE_U32(ctx.r1.u32 + 98, ctx.r7.u32);
	// b 0x825b416c
	goto loc_825B416C;
loc_825B4154:
	// stw r23,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r23.u32);
	// clrlwi. r11,r27,16
	r11.u64 = r27.u32 & 0xFFFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b4164
	if (!cr0.eq) goto loc_825B4164;
	// stw r17,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r17.u32);
loc_825B4164:
	// stw r21,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r21.u32);
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r21.u32);
loc_825B416C:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, ctx.xer);
	// bne cr6,0x825b3df4
	if (!cr6.eq) goto loc_825B3DF4;
loc_825B4174:
	// lhz r11,106(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 106);
	// lwz r8,102(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 102);
	// lwz r9,98(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 98);
	// lhz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// b 0x825b41e0
	goto loc_825B41E0;
loc_825B4188:
	// mr r11,r21
	r11.u64 = r21.u64;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// b 0x825b41e0
	goto loc_825B41E0;
loc_825B419C:
	// mr r11,r21
	r11.u64 = r21.u64;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// li r21,4
	r21.s64 = 4;
	// b 0x825b41e0
	goto loc_825B41E0;
loc_825B41B4:
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// mr r11,r21
	r11.u64 = r21.u64;
	// li r10,32767
	ctx.r10.s64 = 32767;
	// lis r9,-32768
	ctx.r9.s64 = -2147483648;
	// li r21,2
	r21.s64 = 2;
	// b 0x825b41e0
	goto loc_825B41E0;
loc_825B41CC:
	// mr r11,r21
	r11.u64 = r21.u64;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// li r21,1
	r21.s64 = 1;
loc_825B41E0:
	// sth r11,10(r19)
	PPC_STORE_U16(r19.u32 + 10, r11.u16);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r11,r18,16
	r11.u64 = r18.u32 & 0xFFFF;
	// stw r8,6(r19)
	PPC_STORE_U32(r19.u32 + 6, ctx.r8.u32);
	// stw r9,2(r19)
	PPC_STORE_U32(r19.u32 + 2, ctx.r9.u32);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// sth r11,0(r19)
	PPC_STORE_U16(r19.u32 + 0, r11.u16);
loc_825B4200:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x825a8a1c
	return;
}

__attribute__((alias("__imp__sub_825B4208"))) PPC_WEAK_FUNC(sub_825B4208);
PPC_FUNC_IMPL(__imp__sub_825B4208) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825B4210;
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// stw r6,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, ctx.r6.u32);
	// li r23,0
	r23.s64 = 0;
	// li r11,350
	r11.s64 = 350;
	// stw r28,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r28.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stw r23,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r23.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// sth r23,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, r23.u16);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bne cr6,0x825b4274
	if (!cr6.eq) goto loc_825B4274;
loc_825B4248:
	// bl 0x825afb88
	ctx.lr = 0x825B424C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B426C;
	sub_825B3650(ctx, base);
loc_825B426C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b5428
	goto loc_825B5428;
loc_825B4274:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x825b4248
	if (cr6.eq) goto loc_825B4248;
	// lwz r11,12(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b4348
	if (!cr0.eq) goto loc_825B4348;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B4290;
	sub_825B72D0(ctx, base);
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// addi r30,r11,29568
	r30.s64 = r11.s64 + 29568;
	// addi r29,r10,-16168
	r29.s64 = ctx.r10.s64 + -16168;
	// beq cr6,0x825b42e0
	if (cr6.eq) goto loc_825B42E0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B42B0;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b42e0
	if (cr6.eq) goto loc_825B42E0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B42C0;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// rlwinm r31,r11,2,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B42D0;
	sub_825B72D0(ctx, base);
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825b42e4
	goto loc_825B42E4;
loc_825B42E0:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_825B42E4:
	// lbz r11,40(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 40);
	// rlwinm. r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b4248
	if (!cr0.eq) goto loc_825B4248;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B42F8;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b4338
	if (cr6.eq) goto loc_825B4338;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B4308;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b4338
	if (cr6.eq) goto loc_825B4338;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B4318;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// rlwinm r31,r11,2,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B4328;
	sub_825B72D0(ctx, base);
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825b433c
	goto loc_825B433C;
loc_825B4338:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_825B433C:
	// lbz r11,40(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 40);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b4248
	if (!cr0.eq) goto loc_825B4248;
loc_825B4348:
	// lbz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// mr r14,r23
	r14.u64 = r23.u64;
	// stb r23,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r23.u8);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r23.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825b5424
	if (cr0.eq) goto loc_825B5424;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r11,r11,-16816
	r11.s64 = r11.s64 + -16816;
	// addi r10,r10,-17128
	ctx.r10.s64 = ctx.r10.s64 + -17128;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
loc_825B437C:
	// bl 0x825aa930
	ctx.lr = 0x825B4380;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b43fc
	if (cr0.eq) goto loc_825B43FC;
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
loc_825B438C:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b43b4
	if (cr0.lt) goto loc_825B43B4;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b43c0
	goto loc_825B43C0;
loc_825B43B4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B43BC;
	sub_825B91C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_825B43C0:
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, ctx.xer);
	// beq cr6,0x825b43e4
	if (cr6.eq) goto loc_825B43E4;
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
	// bl 0x825aa930
	ctx.lr = 0x825B43D0;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b438c
	if (!cr0.eq) goto loc_825B438C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B43E4;
	sub_825BEC70(ctx, base);
loc_825B43E4:
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// lbz r3,0(r19)
	ctx.r3.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// bl 0x825aa930
	ctx.lr = 0x825B43F0;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b43e4
	if (!cr0.eq) goto loc_825B43E4;
	// b 0x825b53b8
	goto loc_825B53B8;
loc_825B43FC:
	// lbz r11,0(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(r11.u32, 37, ctx.xer);
	// bne cr6,0x825b52f0
	if (!cr6.eq) goto loc_825B52F0;
	// li r27,0
	r27.s64 = 0;
	// li r15,1
	r15.s64 = 1;
	// mr r22,r27
	r22.u64 = r27.u64;
	// mr r18,r27
	r18.u64 = r27.u64;
	// mr r17,r27
	r17.u64 = r27.u64;
	// mr r16,r27
	r16.u64 = r27.u64;
	// mr r25,r27
	r25.u64 = r27.u64;
	// mr r20,r27
	r20.u64 = r27.u64;
	// mr r29,r27
	r29.u64 = r27.u64;
	// mr r30,r27
	r30.u64 = r27.u64;
	// mr r24,r27
	r24.u64 = r27.u64;
	// mr r28,r27
	r28.u64 = r27.u64;
	// mr r21,r27
	r21.u64 = r27.u64;
loc_825B443C:
	// addi r11,r19,1
	r11.s64 = r19.s64 + 1;
	// stw r11,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r11.u32);
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B4450;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b446c
	if (cr0.eq) goto loc_825B446C;
	// mulli r11,r16,10
	r11.s64 = r16.s64 * 10;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// addi r16,r11,-48
	r16.s64 = r11.s64 + -48;
	// b 0x825b458c
	goto loc_825B458C;
loc_825B446C:
	// cmpwi cr6,r31,78
	cr6.compare<int32_t>(r31.s32, 78, ctx.xer);
	// bgt cr6,0x825b4524
	if (cr6.gt) goto loc_825B4524;
	// beq cr6,0x825b458c
	if (cr6.eq) goto loc_825B458C;
	// cmpwi cr6,r31,42
	cr6.compare<int32_t>(r31.s32, 42, ctx.xer);
	// beq cr6,0x825b4518
	if (cr6.eq) goto loc_825B4518;
	// cmpwi cr6,r31,70
	cr6.compare<int32_t>(r31.s32, 70, ctx.xer);
	// beq cr6,0x825b458c
	if (cr6.eq) goto loc_825B458C;
	// cmpwi cr6,r31,73
	cr6.compare<int32_t>(r31.s32, 73, ctx.xer);
	// beq cr6,0x825b44a0
	if (cr6.eq) goto loc_825B44A0;
	// cmpwi cr6,r31,76
	cr6.compare<int32_t>(r31.s32, 76, ctx.xer);
	// bne cr6,0x825b453c
	if (!cr6.eq) goto loc_825B453C;
	// addi r11,r15,1
	r11.s64 = r15.s64 + 1;
	// b 0x825b4588
	goto loc_825B4588;
loc_825B44A0:
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r10,1(r19)
	ctx.r10.u64 = PPC_LOAD_U8(r19.u32 + 1);
	// cmplwi cr6,r10,54
	cr6.compare<uint32_t>(ctx.r10.u32, 54, ctx.xer);
	// bne cr6,0x825b44d4
	if (!cr6.eq) goto loc_825B44D4;
	// lbz r9,2(r19)
	ctx.r9.u64 = PPC_LOAD_U8(r19.u32 + 2);
	// addi r11,r19,2
	r11.s64 = r19.s64 + 2;
	// cmplwi cr6,r9,52
	cr6.compare<uint32_t>(ctx.r9.u32, 52, ctx.xer);
	// bne cr6,0x825b44d4
	if (!cr6.eq) goto loc_825B44D4;
loc_825B44C0:
	// std r27,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r27.u64);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
loc_825B44C8:
	// mr r19,r11
	r19.u64 = r11.u64;
	// stw r19,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r19.u32);
	// b 0x825b4590
	goto loc_825B4590;
loc_825B44D4:
	// cmplwi cr6,r10,51
	cr6.compare<uint32_t>(ctx.r10.u32, 51, ctx.xer);
	// bne cr6,0x825b44ec
	if (!cr6.eq) goto loc_825B44EC;
	// lbz r9,2(r19)
	ctx.r9.u64 = PPC_LOAD_U8(r19.u32 + 2);
	// addi r11,r19,2
	r11.s64 = r19.s64 + 2;
	// cmplwi cr6,r9,50
	cr6.compare<uint32_t>(ctx.r9.u32, 50, ctx.xer);
	// beq cr6,0x825b44c8
	if (cr6.eq) goto loc_825B44C8;
loc_825B44EC:
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, ctx.xer);
	// beq cr6,0x825b4590
	if (cr6.eq) goto loc_825B4590;
	// cmplwi cr6,r10,105
	cr6.compare<uint32_t>(ctx.r10.u32, 105, ctx.xer);
	// beq cr6,0x825b4590
	if (cr6.eq) goto loc_825B4590;
	// cmplwi cr6,r10,111
	cr6.compare<uint32_t>(ctx.r10.u32, 111, ctx.xer);
	// beq cr6,0x825b4590
	if (cr6.eq) goto loc_825B4590;
	// cmplwi cr6,r10,120
	cr6.compare<uint32_t>(ctx.r10.u32, 120, ctx.xer);
	// beq cr6,0x825b4590
	if (cr6.eq) goto loc_825B4590;
	// cmplwi cr6,r10,88
	cr6.compare<uint32_t>(ctx.r10.u32, 88, ctx.xer);
	// bne cr6,0x825b4540
	if (!cr6.eq) goto loc_825B4540;
	// b 0x825b4590
	goto loc_825B4590;
loc_825B4518:
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
	// b 0x825b458c
	goto loc_825B458C;
loc_825B4524:
	// cmpwi cr6,r31,104
	cr6.compare<int32_t>(r31.s32, 104, ctx.xer);
	// beq cr6,0x825b457c
	if (cr6.eq) goto loc_825B457C;
	// cmpwi cr6,r31,108
	cr6.compare<int32_t>(r31.s32, 108, ctx.xer);
	// beq cr6,0x825b454c
	if (cr6.eq) goto loc_825B454C;
	// cmpwi cr6,r31,119
	cr6.compare<int32_t>(r31.s32, 119, ctx.xer);
	// beq cr6,0x825b456c
	if (cr6.eq) goto loc_825B456C;
loc_825B453C:
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B4540:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// extsb r30,r11
	r30.s64 = r11.s8;
	// b 0x825b4590
	goto loc_825B4590;
loc_825B454C:
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// addi r11,r19,1
	r11.s64 = r19.s64 + 1;
	// lbz r10,1(r19)
	ctx.r10.u64 = PPC_LOAD_U8(r19.u32 + 1);
	// cmplwi cr6,r10,108
	cr6.compare<uint32_t>(ctx.r10.u32, 108, ctx.xer);
	// beq cr6,0x825b44c0
	if (cr6.eq) goto loc_825B44C0;
	// addi r11,r15,1
	r11.s64 = r15.s64 + 1;
	// extsb r15,r11
	r15.s64 = r11.s8;
	// b 0x825b4570
	goto loc_825B4570;
loc_825B456C:
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B4570:
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// extsb r28,r11
	r28.s64 = r11.s8;
	// b 0x825b4590
	goto loc_825B4590;
loc_825B457C:
	// addi r10,r28,-1
	ctx.r10.s64 = r28.s64 + -1;
	// addi r11,r15,-1
	r11.s64 = r15.s64 + -1;
	// extsb r28,r10
	r28.s64 = ctx.r10.s8;
loc_825B4588:
	// extsb r15,r11
	r15.s64 = r11.s8;
loc_825B458C:
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B4590:
	// extsb. r11,r30
	r11.s64 = r30.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b443c
	if (cr0.eq) goto loc_825B443C;
	// extsb. r11,r29
	r11.s64 = r29.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// bne 0x825b45c8
	if (!cr0.eq) goto loc_825B45C8;
	// lwz r11,732(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 732);
	// addi r10,r11,7
	ctx.r10.s64 = r11.s64 + 7;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// rlwinm r11,r10,0,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, r11.u32);
	// lwz r11,-4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// b 0x825b45cc
	goto loc_825B45CC;
loc_825B45C8:
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r27.u32);
loc_825B45CC:
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// mr r29,r27
	r29.u64 = r27.u64;
	// bne 0x825b45f4
	if (!cr0.eq) goto loc_825B45F4;
	// lbz r11,0(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// cmplwi cr6,r11,83
	cr6.compare<uint32_t>(r11.u32, 83, ctx.xer);
	// beq cr6,0x825b45f0
	if (cr6.eq) goto loc_825B45F0;
	// cmplwi cr6,r11,67
	cr6.compare<uint32_t>(r11.u32, 67, ctx.xer);
	// li r28,-1
	r28.s64 = -1;
	// bne cr6,0x825b45f4
	if (!cr6.eq) goto loc_825B45F4;
loc_825B45F0:
	// li r28,1
	r28.s64 = 1;
loc_825B45F4:
	// lwz r10,716(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r11,0(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// ori r19,r11,32
	r19.u64 = r11.u64 | 32;
	// cmpwi cr6,r19,110
	cr6.compare<int32_t>(r19.s32, 110, ctx.xer);
	// beq cr6,0x825b46ac
	if (cr6.eq) goto loc_825B46AC;
	// cmpwi cr6,r19,99
	cr6.compare<int32_t>(r19.s32, 99, ctx.xer);
	// beq cr6,0x825b466c
	if (cr6.eq) goto loc_825B466C;
	// cmpwi cr6,r19,123
	cr6.compare<int32_t>(r19.s32, 123, ctx.xer);
	// beq cr6,0x825b466c
	if (cr6.eq) goto loc_825B466C;
loc_825B4618:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4640
	if (cr0.lt) goto loc_825B4640;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b464c
	goto loc_825B464C;
loc_825B4640:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4648;
	sub_825B91C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_825B464C:
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, ctx.xer);
	// beq cr6,0x825b4664
	if (cr6.eq) goto loc_825B4664;
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
	// bl 0x825aa930
	ctx.lr = 0x825B465C;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b4618
	if (!cr0.eq) goto loc_825B4618;
loc_825B4664:
	// mr r23,r31
	r23.u64 = r31.u64;
	// b 0x825b46a0
	goto loc_825B46A0;
loc_825B466C:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4694
	if (cr0.lt) goto loc_825B4694;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b46a0
	goto loc_825B46A0;
loc_825B4694:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B469C;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B46A0:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b53ec
	if (cr6.eq) goto loc_825B53EC;
	// lwz r10,716(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B46AC:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b46bc
	if (cr6.eq) goto loc_825B46BC;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b53d8
	if (cr6.eq) goto loc_825B53D8;
loc_825B46BC:
	// addi r11,r19,-99
	r11.s64 = r19.s64 + -99;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, ctx.xer);
	// bgt cr6,0x825b52a4
	if (cr6.gt) goto loc_825B52A4;
	// lis r12,-32245
	r12.s64 = -2113208320;
	// addi r12,r12,7240
	r12.s64 = r12.s64 + 7240;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r0,r12,r0
	r0.u64 = PPC_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32165
	r12.s64 = -2107965440;
	// addi r12,r12,18160
	r12.s64 = r12.s64 + 18160;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_825B46F0;
	case 1:
		goto loc_825B4B90;
	case 2:
		goto loc_825B4ECC;
	case 3:
		goto loc_825B4ECC;
	case 4:
		goto loc_825B4ECC;
	case 5:
		goto loc_825B52A4;
	case 6:
		goto loc_825B4A30;
	case 7:
		goto loc_825B52A4;
	case 8:
		goto loc_825B52A4;
	case 9:
		goto loc_825B52A4;
	case 10:
		goto loc_825B52A4;
	case 11:
		goto loc_825B4E7C;
	case 12:
		goto loc_825B4B90;
	case 13:
		goto loc_825B4B8C;
	case 14:
		goto loc_825B52A4;
	case 15:
		goto loc_825B52A4;
	case 16:
		goto loc_825B4700;
	case 17:
		goto loc_825B52A4;
	case 18:
		goto loc_825B4B90;
	case 19:
		goto loc_825B52A4;
	case 20:
		goto loc_825B52A4;
	case 21:
		goto loc_825B4A34;
	case 22:
		goto loc_825B52A4;
	case 23:
		goto loc_825B52A4;
	case 24:
		goto loc_825B4710;
	default:
		return;
	}
loc_825B46F0:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// bne cr6,0x825b4700
	if (!cr6.eq) goto loc_825B4700;
	// li r17,1
	r17.s64 = 1;
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
loc_825B4700:
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble 0x825b4854
	if (!cr0.gt) goto loc_825B4854;
	// li r24,1
	r24.s64 = 1;
	// b 0x825b4854
	goto loc_825B4854;
loc_825B4710:
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble 0x825b471c
	if (!cr0.gt) goto loc_825B471C;
	// li r24,1
	r24.s64 = 1;
loc_825B471C:
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// stw r7,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r7.u32);
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,94
	cr6.compare<uint32_t>(r11.u32, 94, ctx.xer);
	// bne cr6,0x825b4738
	if (!cr6.eq) goto loc_825B4738;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// li r25,-1
	r25.s64 = -1;
loc_825B4738:
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r19,123
	cr6.compare<int32_t>(r19.s32, 123, ctx.xer);
	// std r6,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r6.u64);
	// std r6,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r6.u64);
	// std r6,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r6.u64);
	// std r6,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r6.u64);
	// bne cr6,0x825b4774
	if (!cr6.eq) goto loc_825B4774;
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// bne cr6,0x825b4774
	if (!cr6.eq) goto loc_825B4774;
	// li r11,32
	r11.s64 = 32;
	// li r27,93
	r27.s64 = 93;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r11,155(r1)
	PPC_STORE_U8(ctx.r1.u32 + 155, r11.u8);
loc_825B4774:
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// beq cr6,0x825b483c
	if (cr6.eq) goto loc_825B483C;
	// li r5,1
	ctx.r5.s64 = 1;
loc_825B4784:
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r9,45
	cr6.compare<uint32_t>(ctx.r9.u32, 45, ctx.xer);
	// bne cr6,0x825b4810
	if (!cr6.eq) goto loc_825B4810;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b4810
	if (cr0.eq) goto loc_825B4810;
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// beq cr6,0x825b4810
	if (cr6.eq) goto loc_825B4810;
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825b47c4
	if (!cr6.lt) goto loc_825B47C4;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// b 0x825b47cc
	goto loc_825B47CC;
loc_825B47C4:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_825B47CC:
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// bgt cr6,0x825b4808
	if (cr6.gt) goto loc_825B4808;
loc_825B47DC:
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// clrlwi r4,r11,29
	ctx.r4.u64 = r11.u32 & 0x7;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r4,r5,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r4.u8 & 0x3F));
	// lbzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// or r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 | ctx.r3.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// stbx r4,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r4.u8);
	// ble cr6,0x825b47dc
	if (!cr6.gt) goto loc_825B47DC;
loc_825B4808:
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// b 0x825b4830
	goto loc_825B4830;
loc_825B4810:
	// rlwinm r10,r9,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// slw r9,r5,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r9.u8 & 0x3F));
	// lbzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
loc_825B4830:
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// bne cr6,0x825b4784
	if (!cr6.eq) goto loc_825B4784;
loc_825B483C:
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
	// cmpwi cr6,r19,123
	cr6.compare<int32_t>(r19.s32, 123, ctx.xer);
	// bne cr6,0x825b4854
	if (!cr6.eq) goto loc_825B4854;
	// stw r7,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r7.u32);
loc_825B4854:
	// lwz r30,88(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// mr r31,r30
	r31.u64 = r30.u64;
	// beq cr6,0x825b4874
	if (cr6.eq) goto loc_825B4874;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B4874;
	sub_825BEC70(ctx, base);
loc_825B4874:
	// lwz r29,124(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
loc_825B4878:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b488c
	if (cr6.eq) goto loc_825B488C;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// addi r16,r16,-1
	r16.s64 = r16.s64 + -1;
	// beq cr6,0x825b49e4
	if (cr6.eq) goto loc_825B49E4;
loc_825B488C:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b48b4
	if (cr0.lt) goto loc_825B48B4;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b48c0
	goto loc_825B48C0;
loc_825B48B4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B48BC;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B48C0:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b49cc
	if (cr6.eq) goto loc_825B49CC;
	// cmpwi cr6,r19,99
	cr6.compare<int32_t>(r19.s32, 99, ctx.xer);
	// beq cr6,0x825b4924
	if (cr6.eq) goto loc_825B4924;
	// cmpwi cr6,r19,115
	cr6.compare<int32_t>(r19.s32, 115, ctx.xer);
	// bne cr6,0x825b48f0
	if (!cr6.eq) goto loc_825B48F0;
	// cmpwi cr6,r23,9
	cr6.compare<int32_t>(r23.s32, 9, ctx.xer);
	// blt cr6,0x825b48e8
	if (cr6.lt) goto loc_825B48E8;
	// cmpwi cr6,r23,13
	cr6.compare<int32_t>(r23.s32, 13, ctx.xer);
	// ble cr6,0x825b49cc
	if (!cr6.gt) goto loc_825B49CC;
loc_825B48E8:
	// cmpwi cr6,r23,32
	cr6.compare<int32_t>(r23.s32, 32, ctx.xer);
	// bne cr6,0x825b4924
	if (!cr6.eq) goto loc_825B4924;
loc_825B48F0:
	// cmpwi cr6,r19,123
	cr6.compare<int32_t>(r19.s32, 123, ctx.xer);
	// bne cr6,0x825b49cc
	if (!cr6.eq) goto loc_825B49CC;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// srawi r11,r23,3
	xer.ca = (r23.s32 < 0) & ((r23.u32 & 0x7) != 0);
	r11.s64 = r23.s32 >> 3;
	// clrlwi r9,r23,29
	ctx.r9.u64 = r23.u32 & 0x7;
	// extsb r8,r25
	ctx.r8.s64 = r25.s8;
	// li r7,1
	ctx.r7.s64 = 1;
	// lbzx r11,r11,r10
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// slw r10,r7,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// extsb r11,r11
	r11.s64 = r11.s8;
	// xor r11,r11,r8
	r11.u64 = r11.u64 ^ ctx.r8.u64;
	// and. r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b49cc
	if (cr0.eq) goto loc_825B49CC;
loc_825B4924:
	// lwz r11,108(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b49c4
	if (!cr6.eq) goto loc_825B49C4;
	// extsb. r11,r24
	r11.s64 = r24.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b49b0
	if (cr0.eq) goto loc_825B49B0;
	// stb r23,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, r23.u8);
	// clrlwi r3,r23,24
	ctx.r3.u64 = r23.u32 & 0xFF;
	// bl 0x825b0b48
	ctx.lr = 0x825B4944;
	sub_825B0B48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b4980
	if (cr0.eq) goto loc_825B4980;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4974
	if (cr0.lt) goto loc_825B4974;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b497c
	goto loc_825B497C;
loc_825B4974:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B497C;
	sub_825B91C8(ctx, base);
loc_825B497C:
	// stb r3,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r3.u8);
loc_825B4980:
	// li r10,63
	ctx.r10.s64 = 63;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r5,172(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 172);
	// bl 0x825bee40
	ctx.lr = 0x825B49A0;
	sub_825BEE40(ctx, base);
	// lhz r11,96(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// sth r11,0(r30)
	PPC_STORE_U16(r30.u32 + 0, r11.u16);
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// b 0x825b49bc
	goto loc_825B49BC;
loc_825B49B0:
	// extsb r11,r23
	r11.s64 = r23.s8;
	// stb r11,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_825B49BC:
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// b 0x825b4878
	goto loc_825B4878;
loc_825B49C4:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x825b4878
	goto loc_825B4878;
loc_825B49CC:
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b49e4
	if (cr6.eq) goto loc_825B49E4;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B49E4;
	sub_825BEC70(ctx, base);
loc_825B49E4:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, ctx.xer);
	// beq cr6,0x825b53ec
	if (cr6.eq) goto loc_825B53EC;
	// lwz r11,108(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b52d0
	if (!cr6.eq) goto loc_825B52D0;
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r19,99
	cr6.compare<int32_t>(r19.s32, 99, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// beq cr6,0x825b52d0
	if (cr6.eq) goto loc_825B52D0;
	// extsb. r11,r24
	r11.s64 = r24.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// beq 0x825b4a24
	if (cr0.eq) goto loc_825B4A24;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// b 0x825b52d0
	goto loc_825B52D0;
loc_825B4A24:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// b 0x825b52d0
	goto loc_825B52D0;
loc_825B4A30:
	// li r19,100
	r19.s64 = 100;
loc_825B4A34:
	// cmpwi cr6,r23,45
	cr6.compare<int32_t>(r23.s32, 45, ctx.xer);
	// bne cr6,0x825b4a44
	if (!cr6.eq) goto loc_825B4A44;
	// li r20,1
	r20.s64 = 1;
	// b 0x825b4a4c
	goto loc_825B4A4C;
loc_825B4A44:
	// cmpwi cr6,r23,43
	cr6.compare<int32_t>(r23.s32, 43, ctx.xer);
	// bne cr6,0x825b4a98
	if (!cr6.eq) goto loc_825B4A98;
loc_825B4A4C:
	// addic. r16,r16,-1
	xer.ca = r16.u32 > 0;
	r16.s64 = r16.s64 + -1;
	cr0.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne 0x825b4a64
	if (!cr0.eq) goto loc_825B4A64;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b4a64
	if (cr6.eq) goto loc_825B4A64;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b4a98
	goto loc_825B4A98;
loc_825B4A64:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4a8c
	if (cr0.lt) goto loc_825B4A8C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4a98
	goto loc_825B4A98;
loc_825B4A8C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4A94;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B4A98:
	// cmpwi cr6,r23,48
	cr6.compare<int32_t>(r23.s32, 48, ctx.xer);
	// bne cr6,0x825b4bf4
	if (!cr6.eq) goto loc_825B4BF4;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4ac8
	if (cr0.lt) goto loc_825B4AC8;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4ad4
	goto loc_825B4AD4;
loc_825B4AC8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4AD0;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B4AD4:
	// extsb r11,r23
	r11.s64 = r23.s8;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(r11.s32, 120, ctx.xer);
	// beq cr6,0x825b4b34
	if (cr6.eq) goto loc_825B4B34;
	// cmpwi cr6,r11,88
	cr6.compare<int32_t>(r11.s32, 88, ctx.xer);
	// beq cr6,0x825b4b34
	if (cr6.eq) goto loc_825B4B34;
	// li r18,1
	r18.s64 = 1;
	// cmpwi cr6,r19,120
	cr6.compare<int32_t>(r19.s32, 120, ctx.xer);
	// beq cr6,0x825b4b14
	if (cr6.eq) goto loc_825B4B14;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b4b0c
	if (cr6.eq) goto loc_825B4B0C;
	// addic. r16,r16,-1
	xer.ca = r16.u32 > 0;
	r16.s64 = r16.s64 + -1;
	cr0.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne 0x825b4b0c
	if (!cr0.eq) goto loc_825B4B0C;
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B4B0C:
	// li r19,111
	r19.s64 = 111;
	// b 0x825b4bf4
	goto loc_825B4BF4;
loc_825B4B14:
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b4b2c
	if (cr6.eq) goto loc_825B4B2C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B4B2C;
	sub_825BEC70(ctx, base);
loc_825B4B2C:
	// li r23,48
	r23.s64 = 48;
	// b 0x825b4bf4
	goto loc_825B4BF4;
loc_825B4B34:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4b5c
	if (cr0.lt) goto loc_825B4B5C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4b68
	goto loc_825B4B68;
loc_825B4B5C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4B64;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B4B68:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b4b84
	if (cr6.eq) goto loc_825B4B84;
	// addi r16,r16,-2
	r16.s64 = r16.s64 + -2;
	// cmpwi cr6,r16,1
	cr6.compare<int32_t>(r16.s32, 1, ctx.xer);
	// bge cr6,0x825b4b84
	if (!cr6.lt) goto loc_825B4B84;
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B4B84:
	// li r19,120
	r19.s64 = 120;
	// b 0x825b4bf4
	goto loc_825B4BF4;
loc_825B4B8C:
	// li r15,1
	r15.s64 = 1;
loc_825B4B90:
	// cmpwi cr6,r23,45
	cr6.compare<int32_t>(r23.s32, 45, ctx.xer);
	// bne cr6,0x825b4ba0
	if (!cr6.eq) goto loc_825B4BA0;
	// li r20,1
	r20.s64 = 1;
	// b 0x825b4ba8
	goto loc_825B4BA8;
loc_825B4BA0:
	// cmpwi cr6,r23,43
	cr6.compare<int32_t>(r23.s32, 43, ctx.xer);
	// bne cr6,0x825b4bf4
	if (!cr6.eq) goto loc_825B4BF4;
loc_825B4BA8:
	// addic. r16,r16,-1
	xer.ca = r16.u32 > 0;
	r16.s64 = r16.s64 + -1;
	cr0.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne 0x825b4bc0
	if (!cr0.eq) goto loc_825B4BC0;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b4bc0
	if (cr6.eq) goto loc_825B4BC0;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b4bf4
	goto loc_825B4BF4;
loc_825B4BC0:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4be8
	if (cr0.lt) goto loc_825B4BE8;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4bf4
	goto loc_825B4BF4;
loc_825B4BE8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4BF0;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B4BF4:
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, ctx.xer);
	// extsb. r31,r29
	r31.s64 = r29.s8;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x825b4d3c
	if (cr6.eq) goto loc_825B4D3C;
	// bne 0x825b4d24
	if (!cr0.eq) goto loc_825B4D24;
loc_825B4C04:
	// cmpwi cr6,r19,120
	cr6.compare<int32_t>(r19.s32, 120, ctx.xer);
	// beq cr6,0x825b4c50
	if (cr6.eq) goto loc_825B4C50;
	// cmpwi cr6,r19,112
	cr6.compare<int32_t>(r19.s32, 112, ctx.xer);
	// beq cr6,0x825b4c50
	if (cr6.eq) goto loc_825B4C50;
	// clrlwi r3,r23,24
	ctx.r3.u64 = r23.u32 & 0xFF;
	// bl 0x825aa8f0
	ctx.lr = 0x825B4C1C;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b4c8c
	if (cr0.eq) goto loc_825B4C8C;
	// cmpwi cr6,r19,111
	cr6.compare<int32_t>(r19.s32, 111, ctx.xer);
	// bne cr6,0x825b4c44
	if (!cr6.eq) goto loc_825B4C44;
	// cmpwi cr6,r23,56
	cr6.compare<int32_t>(r23.s32, 56, ctx.xer);
	// bge cr6,0x825b4c8c
	if (!cr6.lt) goto loc_825B4C8C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r11,r11,3,60
	r11.u64 = __builtin_rotateleft64(r11.u64, 3) & 0xFFFFFFFFFFFFFFF8;
loc_825B4C3C:
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// b 0x825b4c94
	goto loc_825B4C94;
loc_825B4C44:
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// mulli r11,r11,10
	r11.s64 = r11.s64 * 10;
	// b 0x825b4c3c
	goto loc_825B4C3C;
loc_825B4C50:
	// clrlwi r30,r23,24
	r30.u64 = r23.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa910
	ctx.lr = 0x825B4C5C;
	sub_825AA910(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b4c8c
	if (cr0.eq) goto loc_825B4C8C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rldicr r11,r11,4,59
	r11.u64 = __builtin_rotateleft64(r11.u64, 4) & 0xFFFFFFFFFFFFFFF0;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// bl 0x825aa8f0
	ctx.lr = 0x825B4C78;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b4c94
	if (!cr0.eq) goto loc_825B4C94;
	// rlwinm r11,r23,0,27,25
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// addi r23,r11,-7
	r23.s64 = r11.s64 + -7;
	// b 0x825b4c94
	goto loc_825B4C94;
loc_825B4C8C:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B4C94:
	// extsb. r11,r29
	r11.s64 = r29.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b4d04
	if (!cr0.eq) goto loc_825B4D04;
	// addi r11,r23,-48
	r11.s64 = r23.s64 + -48;
	// ld r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// beq cr6,0x825b4ccc
	if (cr6.eq) goto loc_825B4CCC;
	// addic. r16,r16,-1
	xer.ca = r16.u32 > 0;
	r16.s64 = r16.s64 + -1;
	cr0.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne 0x825b4ccc
	if (!cr0.eq) goto loc_825B4CCC;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b4d1c
	goto loc_825B4D1C;
loc_825B4CCC:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4cf4
	if (cr0.lt) goto loc_825B4CF4;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4d1c
	goto loc_825B4D1C;
loc_825B4CF4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4CFC;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// b 0x825b4d1c
	goto loc_825B4D1C;
loc_825B4D04:
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b4d1c
	if (cr6.eq) goto loc_825B4D1C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B4D1C;
	sub_825BEC70(ctx, base);
loc_825B4D1C:
	// extsb. r31,r29
	r31.s64 = r29.s8;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825b4c04
	if (cr0.eq) goto loc_825B4C04;
loc_825B4D24:
	// extsb. r11,r20
	r11.s64 = r20.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b4e4c
	if (cr0.eq) goto loc_825B4E4C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// neg r11,r11
	r11.s64 = -r11.s64;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// b 0x825b4e4c
	goto loc_825B4E4C;
loc_825B4D3C:
	// bne 0x825b4e40
	if (!cr0.eq) goto loc_825B4E40;
loc_825B4D40:
	// cmpwi cr6,r19,120
	cr6.compare<int32_t>(r19.s32, 120, ctx.xer);
	// beq cr6,0x825b4d80
	if (cr6.eq) goto loc_825B4D80;
	// cmpwi cr6,r19,112
	cr6.compare<int32_t>(r19.s32, 112, ctx.xer);
	// beq cr6,0x825b4d80
	if (cr6.eq) goto loc_825B4D80;
	// clrlwi r3,r23,24
	ctx.r3.u64 = r23.u32 & 0xFF;
	// bl 0x825aa8f0
	ctx.lr = 0x825B4D58;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b4db4
	if (cr0.eq) goto loc_825B4DB4;
	// cmpwi cr6,r19,111
	cr6.compare<int32_t>(r19.s32, 111, ctx.xer);
	// bne cr6,0x825b4d78
	if (!cr6.eq) goto loc_825B4D78;
	// cmpwi cr6,r23,56
	cr6.compare<int32_t>(r23.s32, 56, ctx.xer);
	// bge cr6,0x825b4db4
	if (!cr6.lt) goto loc_825B4DB4;
	// rlwinm r22,r22,3,0,28
	r22.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 3) & 0xFFFFFFF8;
	// b 0x825b4dbc
	goto loc_825B4DBC;
loc_825B4D78:
	// mulli r22,r22,10
	r22.s64 = r22.s64 * 10;
	// b 0x825b4dbc
	goto loc_825B4DBC;
loc_825B4D80:
	// clrlwi r30,r23,24
	r30.u64 = r23.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa910
	ctx.lr = 0x825B4D8C;
	sub_825AA910(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b4db4
	if (cr0.eq) goto loc_825B4DB4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r22,r22,4,0,27
	r22.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x825aa8f0
	ctx.lr = 0x825B4DA0;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b4dbc
	if (!cr0.eq) goto loc_825B4DBC;
	// rlwinm r11,r23,0,27,25
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// addi r23,r11,-7
	r23.s64 = r11.s64 + -7;
	// b 0x825b4dbc
	goto loc_825B4DBC;
loc_825B4DB4:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B4DBC:
	// extsb. r11,r29
	r11.s64 = r29.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b4e20
	if (!cr0.eq) goto loc_825B4E20;
	// add r11,r22,r23
	r11.u64 = r22.u64 + r23.u64;
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// addi r22,r11,-48
	r22.s64 = r11.s64 + -48;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b4de8
	if (cr6.eq) goto loc_825B4DE8;
	// addic. r16,r16,-1
	xer.ca = r16.u32 > 0;
	r16.s64 = r16.s64 + -1;
	cr0.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne 0x825b4de8
	if (!cr0.eq) goto loc_825B4DE8;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b4e38
	goto loc_825B4E38;
loc_825B4DE8:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4e10
	if (cr0.lt) goto loc_825B4E10;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4e38
	goto loc_825B4E38;
loc_825B4E10:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4E18;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// b 0x825b4e38
	goto loc_825B4E38;
loc_825B4E20:
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b4e38
	if (cr6.eq) goto loc_825B4E38;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B4E38;
	sub_825BEC70(ctx, base);
loc_825B4E38:
	// extsb. r31,r29
	r31.s64 = r29.s8;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825b4d40
	if (cr0.eq) goto loc_825B4D40;
loc_825B4E40:
	// extsb. r11,r20
	r11.s64 = r20.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b4e4c
	if (cr0.eq) goto loc_825B4E4C;
	// neg r22,r22
	r22.s64 = -r22.s64;
loc_825B4E4C:
	// cmpwi cr6,r19,70
	cr6.compare<int32_t>(r19.s32, 70, ctx.xer);
	// bne cr6,0x825b4e58
	if (!cr6.eq) goto loc_825B4E58;
	// li r18,0
	r18.s64 = 0;
loc_825B4E58:
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// beq cr6,0x825b53ec
	if (cr6.eq) goto loc_825B53EC;
	// lwz r11,108(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b52d0
	if (!cr6.eq) goto loc_825B52D0;
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// b 0x825b4e98
	goto loc_825B4E98;
loc_825B4E7C:
	// lwz r11,108(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// mr r22,r14
	r22.u64 = r14.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b52d0
	if (!cr6.eq) goto loc_825B52D0;
	// bl 0x825aac08
	ctx.lr = 0x825B4E90;
	sub_825AAC08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b52d0
	if (cr0.eq) goto loc_825B52D0;
loc_825B4E98:
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, ctx.xer);
	// beq cr6,0x825b4eb0
	if (cr6.eq) goto loc_825B4EB0;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// b 0x825b52d0
	goto loc_825B52D0;
loc_825B4EB0:
	// extsb. r11,r15
	r11.s64 = r15.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// beq 0x825b4ec4
	if (cr0.eq) goto loc_825B4EC4;
	// stw r22,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r22.u32);
	// b 0x825b52d0
	goto loc_825B52D0;
loc_825B4EC4:
	// sth r22,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r22.u16);
	// b 0x825b52d0
	goto loc_825B52D0;
loc_825B4ECC:
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r23,45
	cr6.compare<int32_t>(r23.s32, 45, ctx.xer);
	// bne cr6,0x825b4eec
	if (!cr6.eq) goto loc_825B4EEC;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,45
	ctx.r10.s64 = 45;
	// li r30,1
	r30.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// b 0x825b4ef4
	goto loc_825B4EF4;
loc_825B4EEC:
	// cmpwi cr6,r23,43
	cr6.compare<int32_t>(r23.s32, 43, ctx.xer);
	// bne cr6,0x825b4f2c
	if (!cr6.eq) goto loc_825B4F2C;
loc_825B4EF4:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r16,r16,-1
	r16.s64 = r16.s64 + -1;
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4f20
	if (cr0.lt) goto loc_825B4F20;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4f2c
	goto loc_825B4F2C;
loc_825B4F20:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4F28;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B4F2C:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// bne cr6,0x825b4fac
	if (!cr6.eq) goto loc_825B4FAC;
	// li r16,-1
	r16.s64 = -1;
	// b 0x825b4fac
	goto loc_825B4FAC;
loc_825B4F3C:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// addi r16,r16,-1
	r16.s64 = r16.s64 + -1;
	// beq cr6,0x825b4fc0
	if (cr6.eq) goto loc_825B4FC0;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B4F70;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b4fa0
	if (cr0.lt) goto loc_825B4FA0;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b4fac
	goto loc_825B4FAC;
loc_825B4FA0:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B4FA8;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B4FAC:
	// clrlwi r31,r23,24
	r31.u64 = r23.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B4FB8;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b4f3c
	if (!cr0.eq) goto loc_825B4F3C;
loc_825B4FC0:
	// lwz r11,124(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// extsb r10,r23
	ctx.r10.s64 = r23.s8;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r11,188(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 188);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r11,r31
	r11.s64 = r31.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x825b50d8
	if (!cr6.eq) goto loc_825B50D8;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// addi r16,r16,-1
	r16.s64 = r16.s64 + -1;
	// beq cr6,0x825b50d8
	if (cr6.eq) goto loc_825B50D8;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5018
	if (cr0.lt) goto loc_825B5018;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5024
	goto loc_825B5024;
loc_825B5018:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5020;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B5024:
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B5048;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
	// b 0x825b50c4
	goto loc_825B50C4;
loc_825B5054:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// addi r16,r16,-1
	r16.s64 = r16.s64 + -1;
	// beq cr6,0x825b50d8
	if (cr6.eq) goto loc_825B50D8;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B5088;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b50b8
	if (cr0.lt) goto loc_825B50B8;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b50c4
	goto loc_825B50C4;
loc_825B50B8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B50C0;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B50C4:
	// clrlwi r31,r23,24
	r31.u64 = r23.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B50D0;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b5054
	if (!cr0.eq) goto loc_825B5054;
loc_825B50D8:
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// beq cr6,0x825b523c
	if (cr6.eq) goto loc_825B523C;
	// cmpwi cr6,r23,101
	cr6.compare<int32_t>(r23.s32, 101, ctx.xer);
	// beq cr6,0x825b50f0
	if (cr6.eq) goto loc_825B50F0;
	// cmpwi cr6,r23,69
	cr6.compare<int32_t>(r23.s32, 69, ctx.xer);
	// bne cr6,0x825b523c
	if (!cr6.eq) goto loc_825B523C;
loc_825B50F0:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// addi r29,r16,-1
	r29.s64 = r16.s64 + -1;
	// beq cr6,0x825b523c
	if (cr6.eq) goto loc_825B523C;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,101
	ctx.r10.s64 = 101;
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stbx r10,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B5124;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5154
	if (cr0.lt) goto loc_825B5154;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5160
	goto loc_825B5160;
loc_825B5154:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B515C;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B5160:
	// cmpwi cr6,r23,45
	cr6.compare<int32_t>(r23.s32, 45, ctx.xer);
	// bne cr6,0x825b519c
	if (!cr6.eq) goto loc_825B519C;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,45
	ctx.r10.s64 = 45;
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stbx r10,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B5190;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
	// b 0x825b51a4
	goto loc_825B51A4;
loc_825B519C:
	// cmpwi cr6,r23,43
	cr6.compare<int32_t>(r23.s32, 43, ctx.xer);
	// bne cr6,0x825b5228
	if (!cr6.eq) goto loc_825B5228;
loc_825B51A4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// bne cr6,0x825b51f4
	if (!cr6.eq) goto loc_825B51F4;
	// li r29,0
	r29.s64 = 0;
	// b 0x825b5228
	goto loc_825B5228;
loc_825B51B8:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// beq cr6,0x825b523c
	if (cr6.eq) goto loc_825B523C;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B51EC;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b53ec
	if (cr0.eq) goto loc_825B53EC;
loc_825B51F4:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b521c
	if (cr0.lt) goto loc_825B521C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5228
	goto loc_825B5228;
loc_825B521C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5224;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B5228:
	// clrlwi r31,r23,24
	r31.u64 = r23.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B5234;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b51b8
	if (!cr0.eq) goto loc_825B51B8;
loc_825B523C:
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b5254
	if (cr6.eq) goto loc_825B5254;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B5254;
	sub_825BEC70(ctx, base);
loc_825B5254:
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, ctx.xer);
	// beq cr6,0x825b53ec
	if (cr6.eq) goto loc_825B53EC;
	// lwz r11,108(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b52d0
	if (!cr6.eq) goto loc_825B52D0;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// extsb r11,r15
	r11.s64 = r15.s8;
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,128(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r6,124(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stbx r10,r30,r5
	PPC_STORE_U8(r30.u32 + ctx.r5.u32, ctx.r10.u8);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lwz r11,28(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825B52A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825b52d0
	goto loc_825B52D0;
loc_825B52A4:
	// lbz r11,0(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(r11.s32, r23.s32, ctx.xer);
	// bne cr6,0x825b53d8
	if (!cr6.eq) goto loc_825B53D8;
	// lbz r11,80(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bne cr6,0x825b52d0
	if (!cr6.eq) goto loc_825B52D0;
	// lwz r11,132(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// stw r11,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, r11.u32);
loc_825B52D0:
	// lwz r11,716(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// stw r9,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r9.u32);
	// rotlwi r19,r9,0
	r19.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// b 0x825b5390
	goto loc_825B5390;
loc_825B52F0:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5318
	if (cr0.lt) goto loc_825B5318;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r23,0(r11)
	r23.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5324
	goto loc_825B5324;
loc_825B5318:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5320;
	sub_825B91C8(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
loc_825B5324:
	// lbz r11,0(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// stw r19,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r19.u32);
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(r11.s32, r23.s32, ctx.xer);
	// bne cr6,0x825b53d8
	if (!cr6.eq) goto loc_825B53D8;
	// clrlwi r3,r23,24
	ctx.r3.u64 = r23.u32 & 0xFF;
	// bl 0x825b0b48
	ctx.lr = 0x825B5340;
	sub_825B0B48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b5390
	if (cr0.eq) goto loc_825B5390;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r31,r14,1
	r31.s64 = r14.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5370
	if (cr0.lt) goto loc_825B5370;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5378
	goto loc_825B5378;
loc_825B5370:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5378;
	sub_825B91C8(ctx, base);
loc_825B5378:
	// lbz r11,0(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// stw r19,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r19.u32);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(r11.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x825b53c8
	if (!cr6.eq) goto loc_825B53C8;
	// addi r14,r31,-1
	r14.s64 = r31.s64 + -1;
loc_825B5390:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// bne cr6,0x825b53b8
	if (!cr6.eq) goto loc_825B53B8;
	// lbz r11,0(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(r11.u32, 37, ctx.xer);
	// bne cr6,0x825b53ec
	if (!cr6.eq) goto loc_825B53EC;
	// lwz r11,716(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r11,1(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// cmplwi cr6,r11,110
	cr6.compare<uint32_t>(r11.u32, 110, ctx.xer);
	// bne cr6,0x825b53ec
	if (!cr6.eq) goto loc_825B53EC;
	// lwz r19,716(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B53B8:
	// lbz r3,0(r19)
	ctx.r3.u64 = PPC_LOAD_U8(r19.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b437c
	if (!cr0.eq) goto loc_825B437C;
	// b 0x825b53ec
	goto loc_825B53EC;
loc_825B53C8:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b53d8
	if (cr6.eq) goto loc_825B53D8;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B53D8;
	sub_825BEC70(ctx, base);
loc_825B53D8:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// beq cr6,0x825b53ec
	if (cr6.eq) goto loc_825B53EC;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B53EC;
	sub_825BEC70(ctx, base);
loc_825B53EC:
	// lwz r11,100(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x825b5400
	if (!cr6.eq) goto loc_825B5400;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x825ac790
	ctx.lr = 0x825B5400;
	sub_825AC790(ctx, base);
loc_825B5400:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, ctx.xer);
	// bne cr6,0x825b5424
	if (!cr6.eq) goto loc_825B5424;
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825b5428
	if (!cr6.eq) goto loc_825B5428;
	// lbz r11,80(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x825b5428
	if (!cr0.eq) goto loc_825B5428;
	// b 0x825b426c
	goto loc_825B426C;
loc_825B5424:
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_825B5428:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825B5430"))) PPC_WEAK_FUNC(sub_825B5430);
PPC_FUNC_IMPL(__imp__sub_825B5430) {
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
	ctx.lr = 0x825B5438;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bne cr6,0x825b54c4
	if (!cr6.eq) goto loc_825B54C4;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, ctx.xer);
	// bne cr6,0x825b54a0
	if (!cr6.eq) goto loc_825B54A0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x825ae3a0
	ctx.lr = 0x825B5470;
	sub_825AE3A0(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b5484
	if (!cr0.eq) goto loc_825B5484;
loc_825B547C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b54c8
	goto loc_825B54C8;
loc_825B5484:
	// li r11,1
	r11.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x825a8c70
	ctx.lr = 0x825B549C;
	sub_825A8C70(ctx, base);
	// b 0x825b54b8
	goto loc_825B54B8;
loc_825B54A0:
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x825ac6e0
	ctx.lr = 0x825B54AC;
	sub_825AC6E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x825b547c
	if (cr0.eq) goto loc_825B547C;
	// stw r3,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r3.u32);
loc_825B54B8:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_825B54C4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_825B54C8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825B54D0"))) PPC_WEAK_FUNC(sub_825B54D0);
PPC_FUNC_IMPL(__imp__sub_825B54D0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825B54D8;
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	r21.s64 = 0;
	// stw r6,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, ctx.r6.u32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r11,350
	r11.s64 = 350;
	// stw r21,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, r21.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stw r28,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r28.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// sth r21,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, r21.u16);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r21,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r21.u32);
	// bne cr6,0x825b5540
	if (!cr6.eq) goto loc_825B5540;
loc_825B5514:
	// bl 0x825afb88
	ctx.lr = 0x825B5518;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B5538;
	sub_825B3650(ctx, base);
loc_825B5538:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b68b8
	goto loc_825B68B8;
loc_825B5540:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x825b5514
	if (cr6.eq) goto loc_825B5514;
	// lwz r11,12(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b5644
	if (!cr0.eq) goto loc_825B5644;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B555C;
	sub_825B72D0(ctx, base);
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// addi r30,r11,29568
	r30.s64 = r11.s64 + 29568;
	// addi r29,r10,-16168
	r29.s64 = ctx.r10.s64 + -16168;
	// beq cr6,0x825b55ac
	if (cr6.eq) goto loc_825B55AC;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B557C;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b55ac
	if (cr6.eq) goto loc_825B55AC;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B558C;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// rlwinm r31,r11,2,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B559C;
	sub_825B72D0(ctx, base);
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825b55b0
	goto loc_825B55B0;
loc_825B55AC:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_825B55B0:
	// lbz r11,40(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 40);
	// rlwinm. r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b5614
	if (!cr0.eq) goto loc_825B5614;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B55C4;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b5604
	if (cr6.eq) goto loc_825B5604;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B55D4;
	sub_825B72D0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// beq cr6,0x825b5604
	if (cr6.eq) goto loc_825B5604;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B55E4;
	sub_825B72D0(ctx, base);
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// rlwinm r31,r11,2,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825b72d0
	ctx.lr = 0x825B55F4;
	sub_825B72D0(ctx, base);
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// rlwinm r10,r3,6,21,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x825b5608
	goto loc_825B5608;
loc_825B5604:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_825B5608:
	// lbz r11,40(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 40);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b5644
	if (cr0.eq) goto loc_825B5644;
loc_825B5614:
	// bl 0x825afb88
	ctx.lr = 0x825B5618;
	sub_825AFB88(ctx, base);
	// li r31,-1
	r31.s64 = -1;
loc_825B561C:
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B563C;
	sub_825B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x825b68b8
	goto loc_825B68B8;
loc_825B5644:
	// lbz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// stb r21,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r21.u8);
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r21.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r21,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r21.u32);
	// beq 0x825b68b4
	if (cr0.eq) goto loc_825B68B4;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r11,r11,-16816
	r11.s64 = r11.s64 + -16816;
	// addi r10,r10,-17128
	ctx.r10.s64 = ctx.r10.s64 + -17128;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
loc_825B5674:
	// bl 0x825aa930
	ctx.lr = 0x825B5678;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b5704
	if (cr0.eq) goto loc_825B5704;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r11,-1
	r30.s64 = r11.s64 + -1;
loc_825B5688:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b56b4
	if (cr0.lt) goto loc_825B56B4;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b56c0
	goto loc_825B56C0;
loc_825B56B4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B56BC;
	sub_825B91C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_825B56C0:
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, ctx.xer);
	// beq cr6,0x825b56e4
	if (cr6.eq) goto loc_825B56E4;
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
	// bl 0x825aa930
	ctx.lr = 0x825B56D0;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b5688
	if (!cr0.eq) goto loc_825B5688;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B56E4;
	sub_825BEC70(ctx, base);
loc_825B56E4:
	// lwz r30,716(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B56E8:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lbz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// bl 0x825aa930
	ctx.lr = 0x825B56F4;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b56e8
	if (!cr0.eq) goto loc_825B56E8;
	// stw r30,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r30.u32);
	// b 0x825b67cc
	goto loc_825B67CC;
loc_825B5704:
	// lwz r18,716(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r11,0(r18)
	r11.u64 = PPC_LOAD_U8(r18.u32 + 0);
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(r11.u32, 37, ctx.xer);
	// bne cr6,0x825b66f8
	if (!cr6.eq) goto loc_825B66F8;
	// li r22,0
	r22.s64 = 0;
	// li r27,0
	r27.s64 = 0;
	// li r17,0
	r17.s64 = 0;
	// li r16,0
	r16.s64 = 0;
	// li r14,0
	r14.s64 = 0;
	// li r25,0
	r25.s64 = 0;
	// li r24,0
	r24.s64 = 0;
	// li r19,0
	r19.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// li r23,0
	r23.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// li r15,1
	r15.s64 = 1;
	// li r20,0
	r20.s64 = 0;
loc_825B574C:
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// lbz r31,0(r18)
	r31.u64 = PPC_LOAD_U8(r18.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B575C;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b5778
	if (cr0.eq) goto loc_825B5778;
	// mulli r11,r14,10
	r11.s64 = r14.s64 * 10;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
	// addi r14,r11,-48
	r14.s64 = r11.s64 + -48;
	// b 0x825b588c
	goto loc_825B588C;
loc_825B5778:
	// cmpwi cr6,r31,78
	cr6.compare<int32_t>(r31.s32, 78, ctx.xer);
	// bgt cr6,0x825b5834
	if (cr6.gt) goto loc_825B5834;
	// beq cr6,0x825b588c
	if (cr6.eq) goto loc_825B588C;
	// cmpwi cr6,r31,42
	cr6.compare<int32_t>(r31.s32, 42, ctx.xer);
	// beq cr6,0x825b5828
	if (cr6.eq) goto loc_825B5828;
	// cmpwi cr6,r31,70
	cr6.compare<int32_t>(r31.s32, 70, ctx.xer);
	// beq cr6,0x825b588c
	if (cr6.eq) goto loc_825B588C;
	// cmpwi cr6,r31,73
	cr6.compare<int32_t>(r31.s32, 73, ctx.xer);
	// beq cr6,0x825b57ac
	if (cr6.eq) goto loc_825B57AC;
	// cmpwi cr6,r31,76
	cr6.compare<int32_t>(r31.s32, 76, ctx.xer);
	// bne cr6,0x825b584c
	if (!cr6.eq) goto loc_825B584C;
	// addi r11,r15,1
	r11.s64 = r15.s64 + 1;
	// b 0x825b5888
	goto loc_825B5888;
loc_825B57AC:
	// lbz r10,1(r18)
	ctx.r10.u64 = PPC_LOAD_U8(r18.u32 + 1);
	// cmplwi cr6,r10,54
	cr6.compare<uint32_t>(ctx.r10.u32, 54, ctx.xer);
	// bne cr6,0x825b57dc
	if (!cr6.eq) goto loc_825B57DC;
	// lbz r9,2(r18)
	ctx.r9.u64 = PPC_LOAD_U8(r18.u32 + 2);
	// addi r11,r18,2
	r11.s64 = r18.s64 + 2;
	// cmplwi cr6,r9,52
	cr6.compare<uint32_t>(ctx.r9.u32, 52, ctx.xer);
	// bne cr6,0x825b57dc
	if (!cr6.eq) goto loc_825B57DC;
loc_825B57C8:
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r18,r11
	r18.u64 = r11.u64;
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// b 0x825b588c
	goto loc_825B588C;
loc_825B57DC:
	// cmplwi cr6,r10,51
	cr6.compare<uint32_t>(ctx.r10.u32, 51, ctx.xer);
	// bne cr6,0x825b57fc
	if (!cr6.eq) goto loc_825B57FC;
	// lbz r9,2(r18)
	ctx.r9.u64 = PPC_LOAD_U8(r18.u32 + 2);
	// addi r11,r18,2
	r11.s64 = r18.s64 + 2;
	// cmplwi cr6,r9,50
	cr6.compare<uint32_t>(ctx.r9.u32, 50, ctx.xer);
	// bne cr6,0x825b57fc
	if (!cr6.eq) goto loc_825B57FC;
	// mr r18,r11
	r18.u64 = r11.u64;
	// b 0x825b588c
	goto loc_825B588C;
loc_825B57FC:
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, ctx.xer);
	// beq cr6,0x825b588c
	if (cr6.eq) goto loc_825B588C;
	// cmplwi cr6,r10,105
	cr6.compare<uint32_t>(ctx.r10.u32, 105, ctx.xer);
	// beq cr6,0x825b588c
	if (cr6.eq) goto loc_825B588C;
	// cmplwi cr6,r10,111
	cr6.compare<uint32_t>(ctx.r10.u32, 111, ctx.xer);
	// beq cr6,0x825b588c
	if (cr6.eq) goto loc_825B588C;
	// cmplwi cr6,r10,120
	cr6.compare<uint32_t>(ctx.r10.u32, 120, ctx.xer);
	// beq cr6,0x825b588c
	if (cr6.eq) goto loc_825B588C;
	// cmplwi cr6,r10,88
	cr6.compare<uint32_t>(ctx.r10.u32, 88, ctx.xer);
	// bne cr6,0x825b584c
	if (!cr6.eq) goto loc_825B584C;
	// b 0x825b588c
	goto loc_825B588C;
loc_825B5828:
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
	// b 0x825b588c
	goto loc_825B588C;
loc_825B5834:
	// cmpwi cr6,r31,104
	cr6.compare<int32_t>(r31.s32, 104, ctx.xer);
	// beq cr6,0x825b587c
	if (cr6.eq) goto loc_825B587C;
	// cmpwi cr6,r31,108
	cr6.compare<int32_t>(r31.s32, 108, ctx.xer);
	// beq cr6,0x825b5858
	if (cr6.eq) goto loc_825B5858;
	// cmpwi cr6,r31,119
	cr6.compare<int32_t>(r31.s32, 119, ctx.xer);
	// beq cr6,0x825b5870
	if (cr6.eq) goto loc_825B5870;
loc_825B584C:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// extsb r30,r11
	r30.s64 = r11.s8;
	// b 0x825b588c
	goto loc_825B588C;
loc_825B5858:
	// lbz r10,1(r18)
	ctx.r10.u64 = PPC_LOAD_U8(r18.u32 + 1);
	// addi r11,r18,1
	r11.s64 = r18.s64 + 1;
	// cmplwi cr6,r10,108
	cr6.compare<uint32_t>(ctx.r10.u32, 108, ctx.xer);
	// beq cr6,0x825b57c8
	if (cr6.eq) goto loc_825B57C8;
	// addi r11,r15,1
	r11.s64 = r15.s64 + 1;
	// extsb r15,r11
	r15.s64 = r11.s8;
loc_825B5870:
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// extsb r28,r11
	r28.s64 = r11.s8;
	// b 0x825b588c
	goto loc_825B588C;
loc_825B587C:
	// addi r10,r28,-1
	ctx.r10.s64 = r28.s64 + -1;
	// addi r11,r15,-1
	r11.s64 = r15.s64 + -1;
	// extsb r28,r10
	r28.s64 = ctx.r10.s8;
loc_825B5888:
	// extsb r15,r11
	r15.s64 = r11.s8;
loc_825B588C:
	// extsb. r11,r30
	r11.s64 = r30.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b574c
	if (cr0.eq) goto loc_825B574C;
	// extsb. r11,r29
	r11.s64 = r29.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r18,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r18.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// bne 0x825b58c4
	if (!cr0.eq) goto loc_825B58C4;
	// lwz r11,732(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 732);
	// addi r10,r11,7
	ctx.r10.s64 = r11.s64 + 7;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// rlwinm r11,r10,0,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r11,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, r11.u32);
	// lwz r11,-4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// b 0x825b58c8
	goto loc_825B58C8;
loc_825B58C4:
	// li r11,0
	r11.s64 = 0;
loc_825B58C8:
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r29,0
	r29.s64 = 0;
	// bne 0x825b58f4
	if (!cr0.eq) goto loc_825B58F4;
	// lbz r11,0(r18)
	r11.u64 = PPC_LOAD_U8(r18.u32 + 0);
	// cmplwi cr6,r11,83
	cr6.compare<uint32_t>(r11.u32, 83, ctx.xer);
	// beq cr6,0x825b58f0
	if (cr6.eq) goto loc_825B58F0;
	// cmplwi cr6,r11,67
	cr6.compare<uint32_t>(r11.u32, 67, ctx.xer);
	// li r28,-1
	r28.s64 = -1;
	// bne cr6,0x825b58f4
	if (!cr6.eq) goto loc_825B58F4;
loc_825B58F0:
	// li r28,1
	r28.s64 = 1;
loc_825B58F4:
	// lwz r9,716(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// ori r18,r11,32
	r18.u64 = r11.u64 | 32;
	// cmpwi cr6,r18,110
	cr6.compare<int32_t>(r18.s32, 110, ctx.xer);
	// beq cr6,0x825b59bc
	if (cr6.eq) goto loc_825B59BC;
	// cmpwi cr6,r18,99
	cr6.compare<int32_t>(r18.s32, 99, ctx.xer);
	// beq cr6,0x825b5974
	if (cr6.eq) goto loc_825B5974;
	// cmpwi cr6,r18,123
	cr6.compare<int32_t>(r18.s32, 123, ctx.xer);
	// beq cr6,0x825b5974
	if (cr6.eq) goto loc_825B5974;
loc_825B5918:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// blt 0x825b5948
	if (cr0.lt) goto loc_825B5948;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5954
	goto loc_825B5954;
loc_825B5948:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5950;
	sub_825B91C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_825B5954:
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, ctx.xer);
	// beq cr6,0x825b596c
	if (cr6.eq) goto loc_825B596C;
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
	// bl 0x825aa930
	ctx.lr = 0x825B5964;
	sub_825AA930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b5918
	if (!cr0.eq) goto loc_825B5918;
loc_825B596C:
	// mr r21,r31
	r21.u64 = r31.u64;
	// b 0x825b59b0
	goto loc_825B59B0;
loc_825B5974:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b59a4
	if (cr0.lt) goto loc_825B59A4;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b59b0
	goto loc_825B59B0;
loc_825B59A4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B59AC;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B59B0:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// beq cr6,0x825b6864
	if (cr6.eq) goto loc_825B6864;
	// lwz r9,716(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B59BC:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b59cc
	if (cr6.eq) goto loc_825B59CC;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// beq cr6,0x825b6850
	if (cr6.eq) goto loc_825B6850;
loc_825B59CC:
	// lwz r8,120(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x825b5a3c
	if (!cr6.eq) goto loc_825B5A3C;
	// cmpwi cr6,r18,99
	cr6.compare<int32_t>(r18.s32, 99, ctx.xer);
	// beq cr6,0x825b59f0
	if (cr6.eq) goto loc_825B59F0;
	// cmpwi cr6,r18,115
	cr6.compare<int32_t>(r18.s32, 115, ctx.xer);
	// beq cr6,0x825b59f0
	if (cr6.eq) goto loc_825B59F0;
	// cmpwi cr6,r18,123
	cr6.compare<int32_t>(r18.s32, 123, ctx.xer);
	// bne cr6,0x825b5a3c
	if (!cr6.eq) goto loc_825B5A3C;
loc_825B59F0:
	// lwz r11,132(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// rlwinm r11,r11,0,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r10,r11,7
	ctx.r10.s64 = r11.s64 + 7;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// rlwinm r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// lwz r30,-4(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// stw r11,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, r11.u32);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// lwz r25,-4(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, ctx.xer);
	// bge cr6,0x825b5a40
	if (!cr6.lt) goto loc_825B5A40;
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble 0x825b67dc
	if (!cr0.gt) goto loc_825B67DC;
	// li r11,0
	r11.s64 = 0;
	// sth r11,0(r30)
	PPC_STORE_U16(r30.u32 + 0, r11.u16);
	// b 0x825b67e4
	goto loc_825B67E4;
loc_825B5A3C:
	// lwz r30,92(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_825B5A40:
	// addi r11,r18,-99
	r11.s64 = r18.s64 + -99;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, ctx.xer);
	// bgt cr6,0x825b66b0
	if (cr6.gt) goto loc_825B66B0;
	// lis r12,-32245
	r12.s64 = -2113208320;
	// addi r12,r12,7296
	r12.s64 = r12.s64 + 7296;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r0,r12,r0
	r0.u64 = PPC_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32165
	r12.s64 = -2107965440;
	// addi r12,r12,23156
	r12.s64 = r12.s64 + 23156;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_825B5A74;
	case 1:
		goto loc_825B5F58;
	case 2:
		goto loc_825B62B8;
	case 3:
		goto loc_825B62B8;
	case 4:
		goto loc_825B62B8;
	case 5:
		goto loc_825B66B0;
	case 6:
		goto loc_825B5DE0;
	case 7:
		goto loc_825B66B0;
	case 8:
		goto loc_825B66B0;
	case 9:
		goto loc_825B66B0;
	case 10:
		goto loc_825B66B0;
	case 11:
		goto loc_825B626C;
	case 12:
		goto loc_825B5F58;
	case 13:
		goto loc_825B5F54;
	case 14:
		goto loc_825B66B0;
	case 15:
		goto loc_825B66B0;
	case 16:
		goto loc_825B5A84;
	case 17:
		goto loc_825B66B0;
	case 18:
		goto loc_825B5F58;
	case 19:
		goto loc_825B66B0;
	case 20:
		goto loc_825B66B0;
	case 21:
		goto loc_825B5DE4;
	case 22:
		goto loc_825B66B0;
	case 23:
		goto loc_825B66B0;
	case 24:
		goto loc_825B5A94;
	default:
		return;
	}
loc_825B5A74:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne cr6,0x825b5a84
	if (!cr6.eq) goto loc_825B5A84;
	// li r16,1
	r16.s64 = 1;
	// addi r14,r14,1
	r14.s64 = r14.s64 + 1;
loc_825B5A84:
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble 0x825b5bdc
	if (!cr0.gt) goto loc_825B5BDC;
	// li r23,1
	r23.s64 = 1;
	// b 0x825b5bdc
	goto loc_825B5BDC;
loc_825B5A94:
	// extsb. r11,r28
	r11.s64 = r28.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble 0x825b5aa0
	if (!cr0.gt) goto loc_825B5AA0;
	// li r23,1
	r23.s64 = 1;
loc_825B5AA0:
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// stw r7,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r7.u32);
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,94
	cr6.compare<uint32_t>(r11.u32, 94, ctx.xer);
	// bne cr6,0x825b5abc
	if (!cr6.eq) goto loc_825B5ABC;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// li r24,-1
	r24.s64 = -1;
loc_825B5ABC:
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r18,123
	cr6.compare<int32_t>(r18.s32, 123, ctx.xer);
	// std r6,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r6.u64);
	// std r6,8(r11)
	PPC_STORE_U64(r11.u32 + 8, ctx.r6.u64);
	// std r6,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r6.u64);
	// std r6,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r6.u64);
	// bne cr6,0x825b5af8
	if (!cr6.eq) goto loc_825B5AF8;
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// bne cr6,0x825b5af8
	if (!cr6.eq) goto loc_825B5AF8;
	// li r11,32
	r11.s64 = 32;
	// li r27,93
	r27.s64 = 93;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r11,155(r1)
	PPC_STORE_U8(ctx.r1.u32 + 155, r11.u8);
loc_825B5AF8:
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// beq cr6,0x825b5bc0
	if (cr6.eq) goto loc_825B5BC0;
	// li r5,1
	ctx.r5.s64 = 1;
loc_825B5B08:
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r9,45
	cr6.compare<uint32_t>(ctx.r9.u32, 45, ctx.xer);
	// bne cr6,0x825b5b94
	if (!cr6.eq) goto loc_825B5B94;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b5b94
	if (cr0.eq) goto loc_825B5B94;
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// beq cr6,0x825b5b94
	if (cr6.eq) goto loc_825B5B94;
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825b5b48
	if (!cr6.lt) goto loc_825B5B48;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// b 0x825b5b50
	goto loc_825B5B50;
loc_825B5B48:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_825B5B50:
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// bgt cr6,0x825b5b8c
	if (cr6.gt) goto loc_825B5B8C;
loc_825B5B60:
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// clrlwi r4,r11,29
	ctx.r4.u64 = r11.u32 & 0x7;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r4,r5,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r4.u8 & 0x3F));
	// lbzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// or r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 | ctx.r3.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// stbx r4,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r4.u8);
	// ble cr6,0x825b5b60
	if (!cr6.gt) goto loc_825B5B60;
loc_825B5B8C:
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// b 0x825b5bb4
	goto loc_825B5BB4;
loc_825B5B94:
	// rlwinm r10,r9,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// slw r9,r5,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r9.u8 & 0x3F));
	// lbzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
loc_825B5BB4:
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi cr6,r11,93
	cr6.compare<uint32_t>(r11.u32, 93, ctx.xer);
	// bne cr6,0x825b5b08
	if (!cr6.eq) goto loc_825B5B08;
loc_825B5BC0:
	// lbz r11,0(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
	// lwz r30,92(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r18,123
	cr6.compare<int32_t>(r18.s32, 123, ctx.xer);
	// bne cr6,0x825b5bdc
	if (!cr6.eq) goto loc_825B5BDC;
	// stw r7,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r7.u32);
loc_825B5BDC:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// addi r29,r11,-1
	r29.s64 = r11.s64 + -1;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// beq cr6,0x825b5c00
	if (cr6.eq) goto loc_825B5C00;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B5C00;
	sub_825BEC70(ctx, base);
loc_825B5C00:
	// cmpwi cr6,r18,99
	cr6.compare<int32_t>(r18.s32, 99, ctx.xer);
	// beq cr6,0x825b5c0c
	if (cr6.eq) goto loc_825B5C0C;
	// addi r25,r25,-1
	r25.s64 = r25.s64 + -1;
loc_825B5C0C:
	// lwz r28,128(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
loc_825B5C10:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b5c24
	if (cr6.eq) goto loc_825B5C24;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// beq cr6,0x825b5d94
	if (cr6.eq) goto loc_825B5D94;
loc_825B5C24:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5c50
	if (cr0.lt) goto loc_825B5C50;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5c5c
	goto loc_825B5C5C;
loc_825B5C50:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5C58;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B5C5C:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// beq cr6,0x825b5d78
	if (cr6.eq) goto loc_825B5D78;
	// cmpwi cr6,r18,99
	cr6.compare<int32_t>(r18.s32, 99, ctx.xer);
	// beq cr6,0x825b5cc0
	if (cr6.eq) goto loc_825B5CC0;
	// cmpwi cr6,r18,115
	cr6.compare<int32_t>(r18.s32, 115, ctx.xer);
	// bne cr6,0x825b5c8c
	if (!cr6.eq) goto loc_825B5C8C;
	// cmpwi cr6,r21,9
	cr6.compare<int32_t>(r21.s32, 9, ctx.xer);
	// blt cr6,0x825b5c84
	if (cr6.lt) goto loc_825B5C84;
	// cmpwi cr6,r21,13
	cr6.compare<int32_t>(r21.s32, 13, ctx.xer);
	// ble cr6,0x825b5d78
	if (!cr6.gt) goto loc_825B5D78;
loc_825B5C84:
	// cmpwi cr6,r21,32
	cr6.compare<int32_t>(r21.s32, 32, ctx.xer);
	// bne cr6,0x825b5cc0
	if (!cr6.eq) goto loc_825B5CC0;
loc_825B5C8C:
	// cmpwi cr6,r18,123
	cr6.compare<int32_t>(r18.s32, 123, ctx.xer);
	// bne cr6,0x825b5d78
	if (!cr6.eq) goto loc_825B5D78;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// srawi r11,r21,3
	xer.ca = (r21.s32 < 0) & ((r21.u32 & 0x7) != 0);
	r11.s64 = r21.s32 >> 3;
	// clrlwi r9,r21,29
	ctx.r9.u64 = r21.u32 & 0x7;
	// extsb r8,r24
	ctx.r8.s64 = r24.s8;
	// li r7,1
	ctx.r7.s64 = 1;
	// lbzx r11,r11,r10
	r11.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// slw r10,r7,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// extsb r11,r11
	r11.s64 = r11.s8;
	// xor r11,r11,r8
	r11.u64 = r11.u64 ^ ctx.r8.u64;
	// and. r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b5d78
	if (cr0.eq) goto loc_825B5D78;
loc_825B5CC0:
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b5d70
	if (!cr6.eq) goto loc_825B5D70;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x825b67f4
	if (cr6.eq) goto loc_825B67F4;
	// extsb. r11,r23
	r11.s64 = r23.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b5d58
	if (cr0.eq) goto loc_825B5D58;
	// stb r21,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, r21.u8);
	// clrlwi r3,r21,24
	ctx.r3.u64 = r21.u32 & 0xFF;
	// bl 0x825b0b48
	ctx.lr = 0x825B5CE8;
	sub_825B0B48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b5d28
	if (cr0.eq) goto loc_825B5D28;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5d1c
	if (cr0.lt) goto loc_825B5D1C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5d24
	goto loc_825B5D24;
loc_825B5D1C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5D24;
	sub_825B91C8(ctx, base);
loc_825B5D24:
	// stb r3,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r3.u8);
loc_825B5D28:
	// li r10,63
	ctx.r10.s64 = 63;
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// sth r10,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r10.u16);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// lwz r5,172(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 172);
	// bl 0x825bee40
	ctx.lr = 0x825B5D48;
	sub_825BEE40(ctx, base);
	// lhz r11,100(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 100);
	// sth r11,0(r30)
	PPC_STORE_U16(r30.u32 + 0, r11.u16);
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// b 0x825b5d64
	goto loc_825B5D64;
loc_825B5D58:
	// extsb r11,r21
	r11.s64 = r21.s8;
	// stb r11,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_825B5D64:
	// addi r25,r25,-1
	r25.s64 = r25.s64 + -1;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// b 0x825b5c10
	goto loc_825B5C10;
loc_825B5D70:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x825b5c10
	goto loc_825B5C10;
loc_825B5D78:
	// addi r11,r29,-1
	r11.s64 = r29.s64 + -1;
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x825b5d94
	if (cr6.eq) goto loc_825B5D94;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B5D94;
	sub_825BEC70(ctx, base);
loc_825B5D94:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, ctx.xer);
	// beq cr6,0x825b6864
	if (cr6.eq) goto loc_825B6864;
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b66d8
	if (!cr6.eq) goto loc_825B66D8;
	// lwz r11,96(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r18,99
	cr6.compare<int32_t>(r18.s32, 99, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// beq cr6,0x825b66d8
	if (cr6.eq) goto loc_825B66D8;
	// extsb. r11,r23
	r11.s64 = r23.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// beq 0x825b5dd4
	if (cr0.eq) goto loc_825B5DD4;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// b 0x825b66d8
	goto loc_825B66D8;
loc_825B5DD4:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// b 0x825b66d8
	goto loc_825B66D8;
loc_825B5DE0:
	// li r18,100
	r18.s64 = 100;
loc_825B5DE4:
	// cmpwi cr6,r21,45
	cr6.compare<int32_t>(r21.s32, 45, ctx.xer);
	// bne cr6,0x825b5df4
	if (!cr6.eq) goto loc_825B5DF4;
	// li r19,1
	r19.s64 = 1;
	// b 0x825b5dfc
	goto loc_825B5DFC;
loc_825B5DF4:
	// cmpwi cr6,r21,43
	cr6.compare<int32_t>(r21.s32, 43, ctx.xer);
	// bne cr6,0x825b5e50
	if (!cr6.eq) goto loc_825B5E50;
loc_825B5DFC:
	// addic. r14,r14,-1
	xer.ca = r14.u32 > 0;
	r14.s64 = r14.s64 + -1;
	cr0.compare<int32_t>(r14.s32, 0, ctx.xer);
	// bne 0x825b5e14
	if (!cr0.eq) goto loc_825B5E14;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b5e14
	if (cr6.eq) goto loc_825B5E14;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b5e50
	goto loc_825B5E50;
loc_825B5E14:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5e44
	if (cr0.lt) goto loc_825B5E44;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5e50
	goto loc_825B5E50;
loc_825B5E44:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5E4C;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B5E50:
	// cmpwi cr6,r21,48
	cr6.compare<int32_t>(r21.s32, 48, ctx.xer);
	// bne cr6,0x825b5fc4
	if (!cr6.eq) goto loc_825B5FC4;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5e88
	if (cr0.lt) goto loc_825B5E88;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5e94
	goto loc_825B5E94;
loc_825B5E88:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5E90;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B5E94:
	// extsb r11,r21
	r11.s64 = r21.s8;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(r11.s32, 120, ctx.xer);
	// beq cr6,0x825b5ef8
	if (cr6.eq) goto loc_825B5EF8;
	// cmpwi cr6,r11,88
	cr6.compare<int32_t>(r11.s32, 88, ctx.xer);
	// beq cr6,0x825b5ef8
	if (cr6.eq) goto loc_825B5EF8;
	// li r17,1
	r17.s64 = 1;
	// cmpwi cr6,r18,120
	cr6.compare<int32_t>(r18.s32, 120, ctx.xer);
	// beq cr6,0x825b5ed4
	if (cr6.eq) goto loc_825B5ED4;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b5ecc
	if (cr6.eq) goto loc_825B5ECC;
	// addic. r14,r14,-1
	xer.ca = r14.u32 > 0;
	r14.s64 = r14.s64 + -1;
	cr0.compare<int32_t>(r14.s32, 0, ctx.xer);
	// bne 0x825b5ecc
	if (!cr0.eq) goto loc_825B5ECC;
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B5ECC:
	// li r18,111
	r18.s64 = 111;
	// b 0x825b5fc4
	goto loc_825B5FC4;
loc_825B5ED4:
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x825b5ef0
	if (cr6.eq) goto loc_825B5EF0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B5EF0;
	sub_825BEC70(ctx, base);
loc_825B5EF0:
	// li r21,48
	r21.s64 = 48;
	// b 0x825b5fc4
	goto loc_825B5FC4;
loc_825B5EF8:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r10,r31,1
	ctx.r10.s64 = r31.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5f24
	if (cr0.lt) goto loc_825B5F24;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5f30
	goto loc_825B5F30;
loc_825B5F24:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5F2C;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B5F30:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b5f4c
	if (cr6.eq) goto loc_825B5F4C;
	// addi r14,r14,-2
	r14.s64 = r14.s64 + -2;
	// cmpwi cr6,r14,1
	cr6.compare<int32_t>(r14.s32, 1, ctx.xer);
	// bge cr6,0x825b5f4c
	if (!cr6.lt) goto loc_825B5F4C;
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B5F4C:
	// li r18,120
	r18.s64 = 120;
	// b 0x825b5fc4
	goto loc_825B5FC4;
loc_825B5F54:
	// li r15,1
	r15.s64 = 1;
loc_825B5F58:
	// cmpwi cr6,r21,45
	cr6.compare<int32_t>(r21.s32, 45, ctx.xer);
	// bne cr6,0x825b5f68
	if (!cr6.eq) goto loc_825B5F68;
	// li r19,1
	r19.s64 = 1;
	// b 0x825b5f70
	goto loc_825B5F70;
loc_825B5F68:
	// cmpwi cr6,r21,43
	cr6.compare<int32_t>(r21.s32, 43, ctx.xer);
	// bne cr6,0x825b5fc4
	if (!cr6.eq) goto loc_825B5FC4;
loc_825B5F70:
	// addic. r14,r14,-1
	xer.ca = r14.u32 > 0;
	r14.s64 = r14.s64 + -1;
	cr0.compare<int32_t>(r14.s32, 0, ctx.xer);
	// bne 0x825b5f88
	if (!cr0.eq) goto loc_825B5F88;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b5f88
	if (cr6.eq) goto loc_825B5F88;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b5fc4
	goto loc_825B5FC4;
loc_825B5F88:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b5fb8
	if (cr0.lt) goto loc_825B5FB8;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b5fc4
	goto loc_825B5FC4;
loc_825B5FB8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B5FC0;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B5FC4:
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, ctx.xer);
	// extsb. r31,r29
	r31.s64 = r29.s8;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x825b611c
	if (cr6.eq) goto loc_825B611C;
	// bne 0x825b6104
	if (!cr0.eq) goto loc_825B6104;
loc_825B5FD4:
	// cmpwi cr6,r18,120
	cr6.compare<int32_t>(r18.s32, 120, ctx.xer);
	// beq cr6,0x825b6020
	if (cr6.eq) goto loc_825B6020;
	// cmpwi cr6,r18,112
	cr6.compare<int32_t>(r18.s32, 112, ctx.xer);
	// beq cr6,0x825b6020
	if (cr6.eq) goto loc_825B6020;
	// clrlwi r3,r21,24
	ctx.r3.u64 = r21.u32 & 0xFF;
	// bl 0x825aa8f0
	ctx.lr = 0x825B5FEC;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b605c
	if (cr0.eq) goto loc_825B605C;
	// cmpwi cr6,r18,111
	cr6.compare<int32_t>(r18.s32, 111, ctx.xer);
	// bne cr6,0x825b6014
	if (!cr6.eq) goto loc_825B6014;
	// cmpwi cr6,r21,56
	cr6.compare<int32_t>(r21.s32, 56, ctx.xer);
	// bge cr6,0x825b605c
	if (!cr6.lt) goto loc_825B605C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r11,r11,3,60
	r11.u64 = __builtin_rotateleft64(r11.u64, 3) & 0xFFFFFFFFFFFFFFF8;
loc_825B600C:
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// b 0x825b6064
	goto loc_825B6064;
loc_825B6014:
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// mulli r11,r11,10
	r11.s64 = r11.s64 * 10;
	// b 0x825b600c
	goto loc_825B600C;
loc_825B6020:
	// clrlwi r30,r21,24
	r30.u64 = r21.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa910
	ctx.lr = 0x825B602C;
	sub_825AA910(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b605c
	if (cr0.eq) goto loc_825B605C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rldicr r11,r11,4,59
	r11.u64 = __builtin_rotateleft64(r11.u64, 4) & 0xFFFFFFFFFFFFFFF0;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// bl 0x825aa8f0
	ctx.lr = 0x825B6048;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b6064
	if (!cr0.eq) goto loc_825B6064;
	// rlwinm r11,r21,0,27,25
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// addi r21,r11,-7
	r21.s64 = r11.s64 + -7;
	// b 0x825b6064
	goto loc_825B6064;
loc_825B605C:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B6064:
	// extsb. r11,r29
	r11.s64 = r29.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b60dc
	if (!cr0.eq) goto loc_825B60DC;
	// addi r11,r21,-48
	r11.s64 = r21.s64 + -48;
	// ld r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// beq cr6,0x825b609c
	if (cr6.eq) goto loc_825B609C;
	// addic. r14,r14,-1
	xer.ca = r14.u32 > 0;
	r14.s64 = r14.s64 + -1;
	cr0.compare<int32_t>(r14.s32, 0, ctx.xer);
	// bne 0x825b609c
	if (!cr0.eq) goto loc_825B609C;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b60fc
	goto loc_825B60FC;
loc_825B609C:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b60cc
	if (cr0.lt) goto loc_825B60CC;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b60fc
	goto loc_825B60FC;
loc_825B60CC:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B60D4;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// b 0x825b60fc
	goto loc_825B60FC;
loc_825B60DC:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x825b60fc
	if (cr6.eq) goto loc_825B60FC;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B60FC;
	sub_825BEC70(ctx, base);
loc_825B60FC:
	// extsb. r31,r29
	r31.s64 = r29.s8;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825b5fd4
	if (cr0.eq) goto loc_825B5FD4;
loc_825B6104:
	// extsb. r11,r19
	r11.s64 = r19.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b623c
	if (cr0.eq) goto loc_825B623C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// neg r11,r11
	r11.s64 = -r11.s64;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// b 0x825b623c
	goto loc_825B623C;
loc_825B611C:
	// bne 0x825b6230
	if (!cr0.eq) goto loc_825B6230;
loc_825B6120:
	// cmpwi cr6,r18,120
	cr6.compare<int32_t>(r18.s32, 120, ctx.xer);
	// beq cr6,0x825b6160
	if (cr6.eq) goto loc_825B6160;
	// cmpwi cr6,r18,112
	cr6.compare<int32_t>(r18.s32, 112, ctx.xer);
	// beq cr6,0x825b6160
	if (cr6.eq) goto loc_825B6160;
	// clrlwi r3,r21,24
	ctx.r3.u64 = r21.u32 & 0xFF;
	// bl 0x825aa8f0
	ctx.lr = 0x825B6138;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6194
	if (cr0.eq) goto loc_825B6194;
	// cmpwi cr6,r18,111
	cr6.compare<int32_t>(r18.s32, 111, ctx.xer);
	// bne cr6,0x825b6158
	if (!cr6.eq) goto loc_825B6158;
	// cmpwi cr6,r21,56
	cr6.compare<int32_t>(r21.s32, 56, ctx.xer);
	// bge cr6,0x825b6194
	if (!cr6.lt) goto loc_825B6194;
	// rlwinm r22,r22,3,0,28
	r22.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 3) & 0xFFFFFFF8;
	// b 0x825b619c
	goto loc_825B619C;
loc_825B6158:
	// mulli r22,r22,10
	r22.s64 = r22.s64 * 10;
	// b 0x825b619c
	goto loc_825B619C;
loc_825B6160:
	// clrlwi r30,r21,24
	r30.u64 = r21.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa910
	ctx.lr = 0x825B616C;
	sub_825AA910(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6194
	if (cr0.eq) goto loc_825B6194;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r22,r22,4,0,27
	r22.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 4) & 0xFFFFFFF0;
	// bl 0x825aa8f0
	ctx.lr = 0x825B6180;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b619c
	if (!cr0.eq) goto loc_825B619C;
	// rlwinm r11,r21,0,27,25
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// addi r21,r11,-7
	r21.s64 = r11.s64 + -7;
	// b 0x825b619c
	goto loc_825B619C;
loc_825B6194:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// extsb r29,r11
	r29.s64 = r11.s8;
loc_825B619C:
	// extsb. r11,r29
	r11.s64 = r29.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b6208
	if (!cr0.eq) goto loc_825B6208;
	// add r11,r22,r21
	r11.u64 = r22.u64 + r21.u64;
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// addi r22,r11,-48
	r22.s64 = r11.s64 + -48;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// beq cr6,0x825b61c8
	if (cr6.eq) goto loc_825B61C8;
	// addic. r14,r14,-1
	xer.ca = r14.u32 > 0;
	r14.s64 = r14.s64 + -1;
	cr0.compare<int32_t>(r14.s32, 0, ctx.xer);
	// bne 0x825b61c8
	if (!cr0.eq) goto loc_825B61C8;
	// li r29,1
	r29.s64 = 1;
	// b 0x825b6228
	goto loc_825B6228;
loc_825B61C8:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b61f8
	if (cr0.lt) goto loc_825B61F8;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6228
	goto loc_825B6228;
loc_825B61F8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B6200;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// b 0x825b6228
	goto loc_825B6228;
loc_825B6208:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x825b6228
	if (cr6.eq) goto loc_825B6228;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B6228;
	sub_825BEC70(ctx, base);
loc_825B6228:
	// extsb. r31,r29
	r31.s64 = r29.s8;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq 0x825b6120
	if (cr0.eq) goto loc_825B6120;
loc_825B6230:
	// extsb. r11,r19
	r11.s64 = r19.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b623c
	if (cr0.eq) goto loc_825B623C;
	// neg r22,r22
	r22.s64 = -r22.s64;
loc_825B623C:
	// cmpwi cr6,r18,70
	cr6.compare<int32_t>(r18.s32, 70, ctx.xer);
	// bne cr6,0x825b6248
	if (!cr6.eq) goto loc_825B6248;
	// li r17,0
	r17.s64 = 0;
loc_825B6248:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b6864
	if (cr6.eq) goto loc_825B6864;
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b66d8
	if (!cr6.eq) goto loc_825B66D8;
	// lwz r11,96(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// b 0x825b6284
	goto loc_825B6284;
loc_825B626C:
	// lwz r22,80(r1)
	r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x825b66d8
	if (!cr6.eq) goto loc_825B66D8;
	// bl 0x825aac08
	ctx.lr = 0x825B627C;
	sub_825AAC08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b66d8
	if (cr0.eq) goto loc_825B66D8;
loc_825B6284:
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, ctx.xer);
	// beq cr6,0x825b629c
	if (cr6.eq) goto loc_825B629C;
	// ld r11,112(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// b 0x825b66d8
	goto loc_825B66D8;
loc_825B629C:
	// extsb. r11,r15
	r11.s64 = r15.s8;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// beq 0x825b62b0
	if (cr0.eq) goto loc_825B62B0;
	// stw r22,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r22.u32);
	// b 0x825b66d8
	goto loc_825B66D8;
loc_825B62B0:
	// sth r22,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r22.u16);
	// b 0x825b66d8
	goto loc_825B66D8;
loc_825B62B8:
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r21,45
	cr6.compare<int32_t>(r21.s32, 45, ctx.xer);
	// bne cr6,0x825b62d8
	if (!cr6.eq) goto loc_825B62D8;
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r10,45
	ctx.r10.s64 = 45;
	// li r30,1
	r30.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// b 0x825b62e0
	goto loc_825B62E0;
loc_825B62D8:
	// cmpwi cr6,r21,43
	cr6.compare<int32_t>(r21.s32, 43, ctx.xer);
	// bne cr6,0x825b6320
	if (!cr6.eq) goto loc_825B6320;
loc_825B62E0:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b6314
	if (cr0.lt) goto loc_825B6314;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6320
	goto loc_825B6320;
loc_825B6314:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B631C;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B6320:
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, ctx.xer);
	// bne cr6,0x825b63a8
	if (!cr6.eq) goto loc_825B63A8;
	// li r14,-1
	r14.s64 = -1;
	// b 0x825b63a8
	goto loc_825B63A8;
loc_825B6330:
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// beq cr6,0x825b63bc
	if (cr6.eq) goto loc_825B63BC;
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B6364;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b639c
	if (cr0.lt) goto loc_825B639C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b63a8
	goto loc_825B63A8;
loc_825B639C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B63A4;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B63A8:
	// clrlwi r31,r21,24
	r31.u64 = r21.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B63B4;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b6330
	if (!cr0.eq) goto loc_825B6330;
loc_825B63BC:
	// lwz r11,128(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// extsb r10,r21
	ctx.r10.s64 = r21.s8;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lwz r11,188(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 188);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r11,r31
	r11.s64 = r31.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x825b64dc
	if (!cr6.eq) goto loc_825B64DC;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// beq cr6,0x825b64dc
	if (cr6.eq) goto loc_825B64DC;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r28,r10,1
	r28.s64 = ctx.r10.s64 + 1;
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b6418
	if (cr0.lt) goto loc_825B6418;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6424
	goto loc_825B6424;
loc_825B6418:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B6420;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B6424:
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B6448;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
	// b 0x825b64c4
	goto loc_825B64C4;
loc_825B6454:
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// addi r14,r14,-1
	r14.s64 = r14.s64 + -1;
	// beq cr6,0x825b64e0
	if (cr6.eq) goto loc_825B64E0;
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B6488;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b64b8
	if (cr0.lt) goto loc_825B64B8;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b64c4
	goto loc_825B64C4;
loc_825B64B8:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B64C0;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B64C4:
	// clrlwi r31,r21,24
	r31.u64 = r21.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B64D0;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b6454
	if (!cr0.eq) goto loc_825B6454;
	// b 0x825b64e0
	goto loc_825B64E0;
loc_825B64DC:
	// lwz r28,80(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_825B64E0:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b6644
	if (cr6.eq) goto loc_825B6644;
	// cmpwi cr6,r21,101
	cr6.compare<int32_t>(r21.s32, 101, ctx.xer);
	// beq cr6,0x825b64f8
	if (cr6.eq) goto loc_825B64F8;
	// cmpwi cr6,r21,69
	cr6.compare<int32_t>(r21.s32, 69, ctx.xer);
	// bne cr6,0x825b6644
	if (!cr6.eq) goto loc_825B6644;
loc_825B64F8:
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, ctx.xer);
	// addi r29,r14,-1
	r29.s64 = r14.s64 + -1;
	// beq cr6,0x825b6644
	if (cr6.eq) goto loc_825B6644;
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r10,101
	ctx.r10.s64 = 101;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// stbx r10,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B652C;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b655c
	if (cr0.lt) goto loc_825B655C;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6568
	goto loc_825B6568;
loc_825B655C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B6564;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B6568:
	// cmpwi cr6,r21,45
	cr6.compare<int32_t>(r21.s32, 45, ctx.xer);
	// bne cr6,0x825b65a4
	if (!cr6.eq) goto loc_825B65A4;
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r10,45
	ctx.r10.s64 = 45;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// stbx r10,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, ctx.r10.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B6598;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
	// b 0x825b65ac
	goto loc_825B65AC;
loc_825B65A4:
	// cmpwi cr6,r21,43
	cr6.compare<int32_t>(r21.s32, 43, ctx.xer);
	// bne cr6,0x825b6630
	if (!cr6.eq) goto loc_825B6630;
loc_825B65AC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// bne cr6,0x825b65fc
	if (!cr6.eq) goto loc_825B65FC;
	// li r29,0
	r29.s64 = 0;
	// b 0x825b6630
	goto loc_825B6630;
loc_825B65C0:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// beq cr6,0x825b6644
	if (cr6.eq) goto loc_825B6644;
	// lwz r11,88(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// stbx r31,r30,r11
	PPC_STORE_U8(r30.u32 + r11.u32, r31.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b5430
	ctx.lr = 0x825B65F4;
	sub_825B5430(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6864
	if (cr0.eq) goto loc_825B6864;
loc_825B65FC:
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b6624
	if (cr0.lt) goto loc_825B6624;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6630
	goto loc_825B6630;
loc_825B6624:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B662C;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B6630:
	// clrlwi r31,r21,24
	r31.u64 = r21.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa8f0
	ctx.lr = 0x825B663C;
	sub_825AA8F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b65c0
	if (!cr0.eq) goto loc_825B65C0;
loc_825B6644:
	// addi r11,r28,-1
	r11.s64 = r28.s64 + -1;
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x825b6660
	if (cr6.eq) goto loc_825B6660;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B6660;
	sub_825BEC70(ctx, base);
loc_825B6660:
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(r17.s32, 0, ctx.xer);
	// beq cr6,0x825b6864
	if (cr6.eq) goto loc_825B6864;
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b66d8
	if (!cr6.eq) goto loc_825B66D8;
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// extsb r11,r15
	r11.s64 = r15.s8;
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,140(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lwz r6,128(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stbx r10,r30,r5
	PPC_STORE_U8(r30.u32 + ctx.r5.u32, ctx.r10.u8);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lwz r11,28(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825B66AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825b66d8
	goto loc_825B66D8;
loc_825B66B0:
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(r11.s32, r21.s32, ctx.xer);
	// bne cr6,0x825b6820
	if (!cr6.eq) goto loc_825B6820;
	// lbz r11,84(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r11.u8);
	// bne cr6,0x825b66d8
	if (!cr6.eq) goto loc_825B66D8;
	// lwz r11,132(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// stw r11,732(r1)
	PPC_STORE_U32(ctx.r1.u32 + 732, r11.u32);
loc_825B66D8:
	// lbz r11,84(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// lwz r10,716(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r11,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, r11.u8);
	// stw r10,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r10.u32);
	// rotlwi r30,r10,0
	r30.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// b 0x825b67a4
	goto loc_825B67A4;
loc_825B66F8:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b6728
	if (cr0.lt) goto loc_825B6728;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r21,0(r11)
	r21.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6734
	goto loc_825B6734;
loc_825B6728:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B6730;
	sub_825B91C8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_825B6734:
	// lbz r11,0(r18)
	r11.u64 = PPC_LOAD_U8(r18.u32 + 0);
	// addi r30,r18,1
	r30.s64 = r18.s64 + 1;
	// stw r30,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r30.u32);
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(r11.s32, r21.s32, ctx.xer);
	// bne cr6,0x825b6850
	if (!cr6.eq) goto loc_825B6850;
	// clrlwi r3,r21,24
	ctx.r3.u64 = r21.u32 & 0xFF;
	// bl 0x825b0b48
	ctx.lr = 0x825B6750;
	sub_825B0B48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b67a4
	if (cr0.eq) goto loc_825B67A4;
	// lwz r11,4(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,4(r26)
	PPC_STORE_U32(r26.u32 + 4, r11.u32);
	// blt 0x825b6780
	if (cr0.lt) goto loc_825B6780;
	// lwz r11,0(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,0(r26)
	PPC_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x825b6788
	goto loc_825B6788;
loc_825B6780:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825b91c8
	ctx.lr = 0x825B6788;
	sub_825B91C8(ctx, base);
loc_825B6788:
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// stw r30,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, r30.u32);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(r11.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x825b6840
	if (!cr6.eq) goto loc_825B6840;
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
loc_825B67A4:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// bne cr6,0x825b67cc
	if (!cr6.eq) goto loc_825B67CC;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(r11.u32, 37, ctx.xer);
	// bne cr6,0x825b6864
	if (!cr6.eq) goto loc_825B6864;
	// lwz r11,716(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
	// lbz r11,1(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// cmplwi cr6,r11,110
	cr6.compare<uint32_t>(r11.u32, 110, ctx.xer);
	// bne cr6,0x825b6864
	if (!cr6.eq) goto loc_825B6864;
	// lwz r30,716(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 716);
loc_825B67CC:
	// lbz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b5674
	if (!cr0.eq) goto loc_825B5674;
	// b 0x825b6864
	goto loc_825B6864;
loc_825B67DC:
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r11.u8);
loc_825B67E4:
	// bl 0x825afb88
	ctx.lr = 0x825B67E8;
	sub_825AFB88(ctx, base);
	// li r11,12
	r11.s64 = 12;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// b 0x825b6864
	goto loc_825B6864;
loc_825B67F4:
	// bl 0x825afb88
	ctx.lr = 0x825B67F8;
	sub_825AFB88(ctx, base);
	// li r11,12
	r11.s64 = 12;
	// extsb. r10,r23
	ctx.r10.s64 = r23.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x825b6814
	if (cr0.eq) goto loc_825B6814;
	// li r11,0
	r11.s64 = 0;
	// sth r11,0(r31)
	PPC_STORE_U16(r31.u32 + 0, r11.u16);
	// b 0x825b6864
	goto loc_825B6864;
loc_825B6814:
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
	// b 0x825b6864
	goto loc_825B6864;
loc_825B6820:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// beq cr6,0x825b6834
	if (cr6.eq) goto loc_825B6834;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B6834;
	sub_825BEC70(ctx, base);
loc_825B6834:
	// li r11,1
	r11.s64 = 1;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// b 0x825b6864
	goto loc_825B6864;
loc_825B6840:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b6850
	if (cr6.eq) goto loc_825B6850;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B6850;
	sub_825BEC70(ctx, base);
loc_825B6850:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// beq cr6,0x825b6864
	if (cr6.eq) goto loc_825B6864;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x825bec70
	ctx.lr = 0x825B6864;
	sub_825BEC70(ctx, base);
loc_825B6864:
	// lwz r11,104(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x825b6878
	if (!cr6.eq) goto loc_825B6878;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x825ac790
	ctx.lr = 0x825B6878;
	sub_825AC790(ctx, base);
loc_825B6878:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(r21.s32, -1, ctx.xer);
	// bne cr6,0x825b689c
	if (!cr6.eq) goto loc_825B689C;
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825b68b8
	if (!cr6.eq) goto loc_825B68B8;
	// lbz r11,84(r1)
	r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x825b68b8
	if (!cr0.eq) goto loc_825B68B8;
	// b 0x825b5538
	goto loc_825B5538;
loc_825B689C:
	// lwz r11,136(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x825b68b4
	if (!cr6.eq) goto loc_825B68B4;
	// bl 0x825afb88
	ctx.lr = 0x825B68AC;
	sub_825AFB88(ctx, base);
	// lwz r31,96(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// b 0x825b561c
	goto loc_825B561C;
loc_825B68B4:
	// lwz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_825B68B8:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825B68C0"))) PPC_WEAK_FUNC(sub_825B68C0);
PPC_FUNC_IMPL(__imp__sub_825B68C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825B68C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825b72d0
	ctx.lr = 0x825B68D4;
	sub_825B72D0(ctx, base);
	// bl 0x824229d0
	ctx.lr = 0x825B68D8;
	sub_824229D0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b698c
	if (ctx.cr0.eq) goto loc_825B698C;
	// bl 0x825ac290
	ctx.lr = 0x825B68E4;
	sub_825AC290(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x825b68f8
	if (!ctx.cr6.eq) goto loc_825B68F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x825b690c
	goto loc_825B690C;
loc_825B68F8:
	// bl 0x825ac290
	ctx.lr = 0x825B68FC;
	sub_825AC290(ctx, base);
	// addi r11,r3,64
	ctx.r11.s64 = ctx.r3.s64 + 64;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x825b698c
	if (!ctx.cr6.eq) goto loc_825B698C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_825B690C:
	// lis r9,-31666
	ctx.r9.s64 = -2075262976;
	// lwz r11,5508(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 5508);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,5508(r9)
	PPC_STORE_U32(ctx.r9.u32 + 5508, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// andi. r11,r11,268
	ctx.r11.u64 = ctx.r11.u64 & 268;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x825b698c
	if (!ctx.cr0.eq) goto loc_825B698C;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// rlwinm r29,r10,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,5640
	ctx.r30.s64 = ctx.r11.s64 + 5640;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825b6964
	if (!ctx.cr6.eq) goto loc_825B6964;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// bl 0x825ac528
	ctx.lr = 0x825B694C;
	sub_825AC528(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stwx r11,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r11.u32);
	// bne 0x825b6964
	if (!ctx.cr0.eq) goto loc_825B6964;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 + 20;
	// b 0x825b6968
	goto loc_825B6968;
loc_825B6964:
	// li r10,4096
	ctx.r10.s64 = 4096;
loc_825B6968:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// ori r11,r11,4354
	ctx.r11.u64 = ctx.r11.u64 | 4354;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// b 0x825b6990
	goto loc_825B6990;
loc_825B698C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B6990:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B6998"))) PPC_WEAK_FUNC(sub_825B6998);
PPC_FUNC_IMPL(__imp__sub_825B6998) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x825b69e8
	if (ctx.cr6.eq) goto loc_825B69E8;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm. r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b69e8
	if (ctx.cr0.eq) goto loc_825B69E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aff90
	ctx.lr = 0x825B69C8;
	sub_825AFF90(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r11,0,24,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// rlwinm r11,r11,0,20,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_825B69E8:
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

__attribute__((alias("__imp__sub_825B69FC"))) PPC_WEAK_FUNC(sub_825B69FC);
PPC_FUNC_IMPL(__imp__sub_825B69FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6A00"))) PPC_WEAK_FUNC(sub_825B6A00);
PPC_FUNC_IMPL(__imp__sub_825B6A00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCRegister r12{};
	// lis r12,-32245
	r12.s64 = -2113208320;
	// lfd f4,7360(r12)
	ctx.fpscr.disableFlushMode();
	ctx.f4.u64 = PPC_LOAD_U64(r12.u32 + 7360);
	// lis r12,-32245
	r12.s64 = -2113208320;
	// lfd f5,7368(r12)
	ctx.f5.u64 = PPC_LOAD_U64(r12.u32 + 7368);
	// fcmpu cr0,f1,f4
	cr0.compare(ctx.f1.f64, ctx.f4.f64);
	// beq- 0x825b6a40
	if (cr0.eq) goto loc_825B6A40;
	// fabs f6,f1
	ctx.f6.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fcmpu cr0,f6,f5
	cr0.compare(ctx.f6.f64, ctx.f5.f64);
	// bge- 0x825b6a40
	if (!cr0.lt) goto loc_825B6A40;
	// fcmpu cr0,f1,f4
	cr0.compare(ctx.f1.f64, ctx.f4.f64);
	// blt 0x825b6a38
	if (cr0.lt) goto loc_825B6A38;
	// fadd f4,f1,f5
	ctx.f4.f64 = ctx.f1.f64 + ctx.f5.f64;
	// fsub f1,f4,f5
	ctx.f1.f64 = ctx.f4.f64 - ctx.f5.f64;
	// b 0x825b6a40
	goto loc_825B6A40;
loc_825B6A38:
	// fsub f4,f1,f5
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f1.f64 - ctx.f5.f64;
	// fadd f1,f4,f5
	ctx.f1.f64 = ctx.f4.f64 + ctx.f5.f64;
loc_825B6A40:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6A44"))) PPC_WEAK_FUNC(sub_825B6A44);
PPC_FUNC_IMPL(__imp__sub_825B6A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6A48"))) PPC_WEAK_FUNC(sub_825B6A48);
PPC_FUNC_IMPL(__imp__sub_825B6A48) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6A4C"))) PPC_WEAK_FUNC(sub_825B6A4C);
PPC_FUNC_IMPL(__imp__sub_825B6A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6A50"))) PPC_WEAK_FUNC(sub_825B6A50);
PPC_FUNC_IMPL(__imp__sub_825B6A50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r11,r11,-16800
	r11.s64 = r11.s64 + -16800;
	// stw r3,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r3.u32);
	// stw r4,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r4.u32);
	// stw r5,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6A68"))) PPC_WEAK_FUNC(sub_825B6A68);
PPC_FUNC_IMPL(__imp__sub_825B6A68) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-16784
	ctx.r9.s64 = ctx.r10.s64 + -16784;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_825B6A78:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// beq cr6,0x825b6a94
	if (cr6.eq) goto loc_825B6A94;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(r11.u32, 23, ctx.xer);
	// blt cr6,0x825b6a78
	if (cr6.lt) goto loc_825B6A78;
loc_825B6A94:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(r11.u32, 23, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x82425150
	sub_82425150(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B6AAC"))) PPC_WEAK_FUNC(sub_825B6AAC);
PPC_FUNC_IMPL(__imp__sub_825B6AAC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6AB0"))) PPC_WEAK_FUNC(sub_825B6AB0);
PPC_FUNC_IMPL(__imp__sub_825B6AB0) {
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
	// li r3,252
	ctx.r3.s64 = 252;
	// bl 0x825b6a68
	ctx.lr = 0x825B6AC4;
	sub_825B6A68(ctx, base);
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x825b6a68
	ctx.lr = 0x825B6ACC;
	sub_825B6A68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6ADC"))) PPC_WEAK_FUNC(sub_825B6ADC);
PPC_FUNC_IMPL(__imp__sub_825B6ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6AE0"))) PPC_WEAK_FUNC(sub_825B6AE0);
PPC_FUNC_IMPL(__imp__sub_825B6AE0) {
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
	ctx.lr = 0x825B6AE8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lis r11,-31666
	r11.s64 = -2075262976;
	// addi r30,r10,-16600
	r30.s64 = ctx.r10.s64 + -16600;
	// addi r28,r11,5648
	r28.s64 = r11.s64 + 5648;
	// mr r31,r30
	r31.u64 = r30.u64;
	// li r29,0
	r29.s64 = 0;
loc_825B6B04:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x825b6b2c
	if (!cr6.eq) goto loc_825B6B2C;
	// stw r28,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r28.u32);
	// rotlwi r3,r28,0
	ctx.r3.u64 = __builtin_rotateleft32(r28.u32, 0);
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// bl 0x825b70a0
	ctx.lr = 0x825B6B24;
	sub_825B70A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b6b4c
	if (cr0.eq) goto loc_825B6B4C;
loc_825B6B2C:
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// addi r11,r30,288
	r11.s64 = r30.s64 + 288;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x825b6b04
	if (cr6.lt) goto loc_825B6B04;
	// li r3,1
	ctx.r3.s64 = 1;
loc_825B6B44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_825B6B4C:
	// rlwinm r11,r29,3,0,28
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 3) & 0xFFFFFFF8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r10,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
	// b 0x825b6b44
	goto loc_825B6B44;
}

__attribute__((alias("__imp__sub_825B6B60"))) PPC_WEAK_FUNC(sub_825B6B60);
PPC_FUNC_IMPL(__imp__sub_825B6B60) {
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
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r30,r11,-16600
	r30.s64 = r11.s64 + -16600;
	// mr r31,r30
	r31.u64 = r30.u64;
loc_825B6B80:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825b6ba4
	if (cr6.eq) goto loc_825B6BA4;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x825b6ba4
	if (cr6.eq) goto loc_825B6BA4;
	// bl 0x825ac790
	ctx.lr = 0x825B6B9C;
	sub_825AC790(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_825B6BA4:
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// addi r11,r30,288
	r11.s64 = r30.s64 + 288;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x825b6b80
	if (cr6.lt) goto loc_825B6B80;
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

__attribute__((alias("__imp__sub_825B6BCC"))) PPC_WEAK_FUNC(sub_825B6BCC);
PPC_FUNC_IMPL(__imp__sub_825B6BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6BD0"))) PPC_WEAK_FUNC(sub_825B6BD0);
PPC_FUNC_IMPL(__imp__sub_825B6BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-16600
	ctx.r11.s64 = ctx.r11.s64 + -16600;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x825ce83c
	__imp__RtlLeaveCriticalSection(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B6BE4"))) PPC_WEAK_FUNC(sub_825B6BE4);
PPC_FUNC_IMPL(__imp__sub_825B6BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6BE8"))) PPC_WEAK_FUNC(sub_825B6BE8);
PPC_FUNC_IMPL(__imp__sub_825B6BE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7560(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7560);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825B6BF8;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// bl 0x824295e0
	ctx.lr = 0x825B6C10;
	sub_824295E0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b6c2c
	if (!ctx.cr0.eq) goto loc_825B6C2C;
	// bl 0x825b6ab0
	ctx.lr = 0x825B6C1C;
	sub_825B6AB0(ctx, base);
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x825b6a68
	ctx.lr = 0x825B6C24;
	sub_825B6A68(ctx, base);
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x825abdb0
	ctx.lr = 0x825B6C2C;
	sub_825ABDB0(ctx, base);
loc_825B6C2C:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// rlwinm r29,r30,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r11,-16600
	ctx.r30.s64 = ctx.r11.s64 + -16600;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825b6c4c
	if (ctx.cr6.eq) goto loc_825B6C4C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825b6cdc
	goto loc_825B6CDC;
loc_825B6C4C:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x825ac528
	ctx.lr = 0x825B6C54;
	sub_825AC528(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne 0x825b6c74
	if (!ctx.cr0.eq) goto loc_825B6C74;
	// bl 0x825afb88
	ctx.lr = 0x825B6C60;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x825b6cdc
	goto loc_825B6CDC;
loc_825B6C74:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x825b6d30
	ctx.lr = 0x825B6C7C;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne cr6,0x825b6cc8
	if (!ctx.cr6.eq) goto loc_825B6CC8;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// bl 0x825b70a0
	ctx.lr = 0x825B6C98;
	sub_825B70A0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b6cc0
	if (!ctx.cr0.eq) goto loc_825B6CC0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825ac790
	ctx.lr = 0x825B6CA8;
	sub_825AC790(ctx, base);
	// bl 0x825afb88
	ctx.lr = 0x825B6CAC;
	sub_825AFB88(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// b 0x825b6ccc
	goto loc_825B6CCC;
loc_825B6CC0:
	// stwx r28,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r28.u32);
	// b 0x825b6ccc
	goto loc_825B6CCC;
loc_825B6CC8:
	// bl 0x825ac790
	ctx.lr = 0x825B6CCC;
	sub_825AC790(ctx, base);
loc_825B6CCC:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	ctx.r12.s64 = ctx.r31.s64 + 128;
	// bl 0x825b6d00
	ctx.lr = 0x825B6CD8;
	sub_825B6D00(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825B6CDC:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B6BF0"))) PPC_WEAK_FUNC(sub_825B6BF0);
PPC_FUNC_IMPL(__imp__sub_825B6BF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x825B6BF8;
	__savegprlr_28(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// bl 0x824295e0
	ctx.lr = 0x825B6C10;
	sub_824295E0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b6c2c
	if (!ctx.cr0.eq) goto loc_825B6C2C;
	// bl 0x825b6ab0
	ctx.lr = 0x825B6C1C;
	sub_825B6AB0(ctx, base);
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x825b6a68
	ctx.lr = 0x825B6C24;
	sub_825B6A68(ctx, base);
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x825abdb0
	ctx.lr = 0x825B6C2C;
	sub_825ABDB0(ctx, base);
loc_825B6C2C:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// rlwinm r29,r30,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r11,-16600
	ctx.r30.s64 = ctx.r11.s64 + -16600;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825b6c4c
	if (ctx.cr6.eq) goto loc_825B6C4C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825b6cdc
	goto loc_825B6CDC;
loc_825B6C4C:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x825ac528
	ctx.lr = 0x825B6C54;
	sub_825AC528(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne 0x825b6c74
	if (!ctx.cr0.eq) goto loc_825B6C74;
	// bl 0x825afb88
	ctx.lr = 0x825B6C60;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x825b6cdc
	goto loc_825B6CDC;
loc_825B6C74:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x825b6d30
	ctx.lr = 0x825B6C7C;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne cr6,0x825b6cc8
	if (!ctx.cr6.eq) goto loc_825B6CC8;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// bl 0x825b70a0
	ctx.lr = 0x825B6C98;
	sub_825B70A0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b6cc0
	if (!ctx.cr0.eq) goto loc_825B6CC0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825ac790
	ctx.lr = 0x825B6CA8;
	sub_825AC790(ctx, base);
	// bl 0x825afb88
	ctx.lr = 0x825B6CAC;
	sub_825AFB88(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
	// b 0x825b6ccc
	goto loc_825B6CCC;
loc_825B6CC0:
	// stwx r28,r29,r30
	PPC_STORE_U32(ctx.r29.u32 + ctx.r30.u32, ctx.r28.u32);
	// b 0x825b6ccc
	goto loc_825B6CCC;
loc_825B6CC8:
	// bl 0x825ac790
	ctx.lr = 0x825B6CCC;
	sub_825AC790(ctx, base);
loc_825B6CCC:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	ctx.r12.s64 = ctx.r31.s64 + 128;
	// bl 0x825b6d00
	ctx.lr = 0x825B6CD8;
	sub_825B6D00(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825B6CDC:
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B6CE4"))) PPC_WEAK_FUNC(sub_825B6CE4);
PPC_FUNC_IMPL(__imp__sub_825B6CE4) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	uint32_t ea{};
	// std r30,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r30.u64);
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r30,r11,-16600
	r30.s64 = r11.s64 + -16600;
	// b 0x825b6d10
	goto loc_825B6D10;
	// std r30,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r30.u64);
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825B6D10:
	// lwz r3,80(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 80);
	// bl 0x825ce83c
	ctx.lr = 0x825B6D18;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r30,-8(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// lwz r12,-16(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6D00"))) PPC_WEAK_FUNC(sub_825B6D00);
PPC_FUNC_IMPL(__imp__sub_825B6D00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r30,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,80(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// bl 0x825ce83c
	ctx.lr = 0x825B6D18;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r30,-8(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// lwz r12,-16(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6D2C"))) PPC_WEAK_FUNC(sub_825B6D2C);
PPC_FUNC_IMPL(__imp__sub_825B6D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6D30"))) PPC_WEAK_FUNC(sub_825B6D30);
PPC_FUNC_IMPL(__imp__sub_825B6D30) {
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
	// lis r11,-32156
	r11.s64 = -2107375616;
	// rlwinm r31,r3,3,0,28
	r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r11,-16600
	r30.s64 = r11.s64 + -16600;
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b6d70
	if (!cr6.eq) goto loc_825B6D70;
	// bl 0x825b6bf0
	ctx.lr = 0x825B6D60;
	sub_825B6BF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x825b6d70
	if (!cr0.eq) goto loc_825B6D70;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x825abdb8
	ctx.lr = 0x825B6D70;
	sub_825ABDB8(ctx, base);
loc_825B6D70:
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// bl 0x825ce82c
	ctx.lr = 0x825B6D78;
	__imp__RtlEnterCriticalSection(ctx, base);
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

__attribute__((alias("__imp__sub_825B6D90"))) PPC_WEAK_FUNC(sub_825B6D90);
PPC_FUNC_IMPL(__imp__sub_825B6D90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7536(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7536);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x825ae9b0
	ctx.lr = 0x825B6DB0;
	sub_825AE9B0(ctx, base);
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825b6dd8
	if (ctx.cr6.eq) goto loc_825B6DD8;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B6DCC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
loc_825B6DD8:
	// lis r3,-16384
	ctx.r3.s64 = -1073741824;
	// ori r3,r3,324
	ctx.r3.u64 = ctx.r3.u64 | 324;
	// bl 0x825ce91c
	ctx.lr = 0x825B6DE4;
	__imp__KeBugCheck(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6D98"))) PPC_WEAK_FUNC(sub_825B6D98);
PPC_FUNC_IMPL(__imp__sub_825B6D98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x825ae9b0
	ctx.lr = 0x825B6DB0;
	sub_825AE9B0(ctx, base);
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825b6dd8
	if (ctx.cr6.eq) goto loc_825B6DD8;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B6DCC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
loc_825B6DD8:
	// lis r3,-16384
	ctx.r3.s64 = -1073741824;
	// ori r3,r3,324
	ctx.r3.u64 = ctx.r3.u64 | 324;
	// bl 0x825ce91c
	ctx.lr = 0x825B6DE4;
	__imp__KeBugCheck(ctx, base);
}

__attribute__((alias("__imp__sub_825B6DE4"))) PPC_WEAK_FUNC(sub_825B6DE4);
PPC_FUNC_IMPL(__imp__sub_825B6DE4) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6DF0"))) PPC_WEAK_FUNC(sub_825B6DF0);
PPC_FUNC_IMPL(__imp__sub_825B6DF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7512(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7512);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r11,6040(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6040);
	// cmplwi r11,0
	ctx.cr0.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x825b6e38
	if (ctx.cr0.eq) goto loc_825B6E38;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B6E2C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
loc_825B6E38:
	// bl 0x825b6d98
	ctx.lr = 0x825B6E3C;
	sub_825B6D98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6DF8"))) PPC_WEAK_FUNC(sub_825B6DF8);
PPC_FUNC_IMPL(__imp__sub_825B6DF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-96
	ctx.r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r11,6040(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6040);
	// cmplwi r11,0
	ctx.cr0.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x825b6e38
	if (ctx.cr0.eq) goto loc_825B6E38;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B6E2C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
loc_825B6E38:
	// bl 0x825b6d98
	ctx.lr = 0x825B6E3C;
	sub_825B6D98(ctx, base);
}

__attribute__((alias("__imp__sub_825B6E3C"))) PPC_WEAK_FUNC(sub_825B6E3C);
PPC_FUNC_IMPL(__imp__sub_825B6E3C) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6E48"))) PPC_WEAK_FUNC(sub_825B6E48);
PPC_FUNC_IMPL(__imp__sub_825B6E48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32165
	r11.s64 = -2107965440;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// addi r11,r11,28056
	r11.s64 = r11.s64 + 28056;
	// stw r11,6040(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6040, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B6E5C"))) PPC_WEAK_FUNC(sub_825B6E5C);
PPC_FUNC_IMPL(__imp__sub_825B6E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B6E60"))) PPC_WEAK_FUNC(sub_825B6E60);
PPC_FUNC_IMPL(__imp__sub_825B6E60) {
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
	ctx.lr = 0x825B6E68;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x825ae8c0
	ctx.lr = 0x825B6E78;
	sub_825AE8C0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x825b6e88
	if (!cr0.eq) goto loc_825B6E88;
loc_825B6E80:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b7048
	goto loc_825B7048;
loc_825B6E88:
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lwz r9,-16180(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16180);
loc_825B6E98:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, ctx.xer);
	// beq cr6,0x825b6eb8
	if (cr6.eq) goto loc_825B6EB8;
	// mulli r8,r9,12
	ctx.r8.s64 = ctx.r9.s64 * 12;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x825b6e98
	if (cr6.lt) goto loc_825B6E98;
loc_825B6EB8:
	// mulli r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 * 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825b6edc
	if (!cr6.lt) goto loc_825B6EDC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// beq cr6,0x825b6ee0
	if (cr6.eq) goto loc_825B6EE0;
loc_825B6EDC:
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
loc_825B6EE0:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x825b6e80
	if (cr6.eq) goto loc_825B6E80;
	// lwz r28,8(r5)
	r28.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x825b6e80
	if (cr6.eq) goto loc_825B6E80;
	// cmplwi cr6,r28,5
	cr6.compare<uint32_t>(r28.u32, 5, ctx.xer);
	// bne cr6,0x825b6f08
	if (!cr6.eq) goto loc_825B6F08;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r4,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r4.u32);
	// b 0x825b7048
	goto loc_825B7048;
loc_825B6F08:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, ctx.xer);
	// beq cr6,0x825b7044
	if (cr6.eq) goto loc_825B7044;
	// lwz r27,96(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// stw r29,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r29.u32);
	// lwz r3,4(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// bne cr6,0x825b7034
	if (!cr6.eq) goto loc_825B7034;
	// lis r6,-32156
	ctx.r6.s64 = -2107375616;
	// lis r7,-32156
	ctx.r7.s64 = -2107375616;
	// lwz r10,-16188(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + -16188);
	// lwz r11,-16192(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -16192);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825b6f6c
	if (!cr6.lt) goto loc_825B6F6C;
	// mulli r10,r11,12
	ctx.r10.s64 = r11.s64 * 12;
loc_825B6F44:
	// lwz r9,92(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// stw r4,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r4.u32);
	// lwz r9,-16188(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + -16188);
	// lwz r8,-16192(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + -16192);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x825b6f44
	if (cr6.lt) goto loc_825B6F44;
loc_825B6F6C:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// lwz r11,0(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r30,100(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// ori r10,r10,142
	ctx.r10.u64 = ctx.r10.u64 | 142;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b6f8c
	if (!cr6.eq) goto loc_825B6F8C;
	// li r11,131
	r11.s64 = 131;
	// b 0x825b7018
	goto loc_825B7018;
loc_825B6F8C:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,144
	ctx.r10.u64 = ctx.r10.u64 | 144;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b6fa4
	if (!cr6.eq) goto loc_825B6FA4;
	// li r11,129
	r11.s64 = 129;
	// b 0x825b7018
	goto loc_825B7018;
loc_825B6FA4:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,145
	ctx.r10.u64 = ctx.r10.u64 | 145;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b6fbc
	if (!cr6.eq) goto loc_825B6FBC;
	// li r11,132
	r11.s64 = 132;
	// b 0x825b7018
	goto loc_825B7018;
loc_825B6FBC:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,147
	ctx.r10.u64 = ctx.r10.u64 | 147;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b6fd4
	if (!cr6.eq) goto loc_825B6FD4;
	// li r11,133
	r11.s64 = 133;
	// b 0x825b7018
	goto loc_825B7018;
loc_825B6FD4:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,141
	ctx.r10.u64 = ctx.r10.u64 | 141;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b6fec
	if (!cr6.eq) goto loc_825B6FEC;
	// li r11,130
	r11.s64 = 130;
	// b 0x825b7018
	goto loc_825B7018;
loc_825B6FEC:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,143
	ctx.r10.u64 = ctx.r10.u64 | 143;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b7004
	if (!cr6.eq) goto loc_825B7004;
	// li r11,134
	r11.s64 = 134;
	// b 0x825b7018
	goto loc_825B7018;
loc_825B7004:
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,146
	ctx.r10.u64 = ctx.r10.u64 | 146;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x825b701c
	if (!cr6.eq) goto loc_825B701C;
	// li r11,138
	r11.s64 = 138;
loc_825B7018:
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
loc_825B701C:
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// li r3,8
	ctx.r3.s64 = 8;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x825B702C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r30.u32);
	// b 0x825b7040
	goto loc_825B7040;
loc_825B7034:
	// stw r4,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r4.u32);
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x825B7040;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825B7040:
	// stw r27,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r27.u32);
loc_825B7044:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_825B7048:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825B7050"))) PPC_WEAK_FUNC(sub_825B7050);
PPC_FUNC_IMPL(__imp__sub_825B7050) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31666
	r11.s64 = -2075262976;
	// stw r3,6044(r11)
	PPC_STORE_U32(r11.u32 + 6044, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B705C"))) PPC_WEAK_FUNC(sub_825B705C);
PPC_FUNC_IMPL(__imp__sub_825B705C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7060"))) PPC_WEAK_FUNC(sub_825B7060);
PPC_FUNC_IMPL(__imp__sub_825B7060) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31666
	r11.s64 = -2075262976;
	// stw r3,6048(r11)
	PPC_STORE_U32(r11.u32 + 6048, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B706C"))) PPC_WEAK_FUNC(sub_825B706C);
PPC_FUNC_IMPL(__imp__sub_825B706C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7070"))) PPC_WEAK_FUNC(sub_825B7070);
PPC_FUNC_IMPL(__imp__sub_825B7070) {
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
	// bl 0x825ce80c
	ctx.lr = 0x825B7080;
	__imp__RtlInitializeCriticalSection(ctx, base);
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

__attribute__((alias("__imp__sub_825B7094"))) PPC_WEAK_FUNC(sub_825B7094);
PPC_FUNC_IMPL(__imp__sub_825B7094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7098"))) PPC_WEAK_FUNC(sub_825B7098);
PPC_FUNC_IMPL(__imp__sub_825B7098) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7488(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7488);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// lwz r11,6048(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6048);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825b70d0
	if (!ctx.cr6.eq) goto loc_825B70D0;
	// lis r11,-32165
	ctx.r11.s64 = -2107965440;
	// addi r11,r11,28784
	ctx.r11.s64 = ctx.r11.s64 + 28784;
	// stw r11,6048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6048, ctx.r11.u32);
loc_825B70D0:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B70E4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x825b7118
	// ERROR 825B7118
	return;
}

__attribute__((alias("__imp__sub_825B70A0"))) PPC_WEAK_FUNC(sub_825B70A0);
PPC_FUNC_IMPL(__imp__sub_825B70A0) {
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
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// lwz r11,6048(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6048);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b70d0
	if (!cr6.eq) goto loc_825B70D0;
	// lis r11,-32165
	r11.s64 = -2107965440;
	// addi r11,r11,28784
	r11.s64 = r11.s64 + 28784;
	// stw r11,6048(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6048, r11.u32);
loc_825B70D0:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825B70E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x825b7118
	goto loc_825B7118;
	// lis r11,-16384
	r11.s64 = -1073741824;
	// ori r11,r11,23
	r11.u64 = r11.u64 | 23;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bne cr6,0x825b7110
	if (!cr6.eq) goto loc_825B7110;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824295f0
	ctx.lr = 0x825B7110;
	sub_824295F0(ctx, base);
loc_825B7110:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r3.u32);
loc_825B7118:
	// addi r1,r31,112
	ctx.r1.s64 = r31.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B70F8"))) PPC_WEAK_FUNC(sub_825B70F8);
PPC_FUNC_IMPL(__imp__sub_825B70F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,23
	ctx.r11.u64 = ctx.r11.u64 | 23;
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x825b7110
	if (!ctx.cr6.eq) goto loc_825B7110;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824295f0
	ctx.lr = 0x825B7110;
	sub_824295F0(ctx, base);
loc_825B7110:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B712C"))) PPC_WEAK_FUNC(sub_825B712C);
PPC_FUNC_IMPL(__imp__sub_825B712C) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-16384
	r11.s64 = -1073741824;
	// ori r11,r11,23
	r11.u64 = r11.u64 | 23;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B7150"))) PPC_WEAK_FUNC(sub_825B7150);
PPC_FUNC_IMPL(__imp__sub_825B7150) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31666
	r11.s64 = -2075262976;
	// stw r3,6052(r11)
	PPC_STORE_U32(r11.u32 + 6052, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B715C"))) PPC_WEAK_FUNC(sub_825B715C);
PPC_FUNC_IMPL(__imp__sub_825B715C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7160"))) PPC_WEAK_FUNC(sub_825B7160);
PPC_FUNC_IMPL(__imp__sub_825B7160) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lwz r11,6052(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 6052);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x825b7190
	if (cr0.eq) goto loc_825B7190;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x825B7184;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x825b7194
	if (!cr0.eq) goto loc_825B7194;
loc_825B7190:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B7194:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B71A4"))) PPC_WEAK_FUNC(sub_825B71A4);
PPC_FUNC_IMPL(__imp__sub_825B71A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B71A8"))) PPC_WEAK_FUNC(sub_825B71A8);
PPC_FUNC_IMPL(__imp__sub_825B71A8) {
	PPC_FUNC_PROLOGUE();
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
	// li r4,64
	ctx.r4.s64 = 64;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x825ae3a0
	ctx.lr = 0x825B71C0;
	sub_825AE3A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b71d0
	if (!cr0.eq) goto loc_825B71D0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b725c
	goto loc_825B725C;
loc_825B71D0:
	// lis r8,-31666
	ctx.r8.s64 = -2075262976;
	// lis r7,-31666
	ctx.r7.s64 = -2075262976;
	// addi r6,r3,2048
	ctx.r6.s64 = ctx.r3.s64 + 2048;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,29568(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29568, r11.u32);
	// cmplw cr6,r3,r6
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r6.u32, ctx.xer);
	// stw r10,29560(r7)
	PPC_STORE_U32(ctx.r7.u32 + 29560, ctx.r10.u32);
	// bge cr6,0x825b7238
	if (!cr6.lt) goto loc_825B7238;
	// li r10,10
	ctx.r10.s64 = 10;
loc_825B71FC:
	// li r11,-1
	r11.s64 = -1;
	// stb r9,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r9.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stb r9,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r9.u8);
	// stb r10,41(r3)
	PPC_STORE_U8(ctx.r3.u32 + 41, ctx.r10.u8);
	// stb r10,42(r3)
	PPC_STORE_U8(ctx.r3.u32 + 42, ctx.r10.u8);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// lwz r11,29568(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29568);
	// addi r7,r11,2048
	ctx.r7.s64 = r11.s64 + 2048;
	// cmplw cr6,r3,r7
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x825b71fc
	if (cr6.lt) goto loc_825B71FC;
	// b 0x825b7238
	goto loc_825B7238;
loc_825B7234:
	// lwz r11,29568(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29568);
loc_825B7238:
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// li r10,-63
	ctx.r10.s64 = -63;
	// li r7,-2
	ctx.r7.s64 = -2;
	// addi r9,r9,64
	ctx.r9.s64 = ctx.r9.s64 + 64;
	// stb r10,4(r11)
	PPC_STORE_U8(r11.u32 + 4, ctx.r10.u8);
	// cmpwi cr6,r9,192
	cr6.compare<int32_t>(ctx.r9.s32, 192, ctx.xer);
	// stw r7,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// blt cr6,0x825b7234
	if (cr6.lt) goto loc_825B7234;
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B725C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B726C"))) PPC_WEAK_FUNC(sub_825B726C);
PPC_FUNC_IMPL(__imp__sub_825B726C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7270"))) PPC_WEAK_FUNC(sub_825B7270);
PPC_FUNC_IMPL(__imp__sub_825B7270) {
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
	// lis r11,-31666
	r11.s64 = -2075262976;
	// addi r30,r11,29568
	r30.s64 = r11.s64 + 29568;
	// mr r31,r30
	r31.u64 = r30.u64;
loc_825B7290:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825b72a8
	if (cr6.eq) goto loc_825B72A8;
	// bl 0x825ac790
	ctx.lr = 0x825B72A0;
	sub_825AC790(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_825B72A8:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r11,r30,256
	r11.s64 = r30.s64 + 256;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x825b7290
	if (cr6.lt) goto loc_825B7290;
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

__attribute__((alias("__imp__sub_825B72D0"))) PPC_WEAK_FUNC(sub_825B72D0);
PPC_FUNC_IMPL(__imp__sub_825B72D0) {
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
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825b7310
	if (!ctx.cr6.eq) goto loc_825B7310;
	// bl 0x825afb88
	ctx.lr = 0x825B72E8;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B7308;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b7314
	goto loc_825B7314;
loc_825B7310:
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_825B7314:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B7324"))) PPC_WEAK_FUNC(sub_825B7324);
PPC_FUNC_IMPL(__imp__sub_825B7324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7328"))) PPC_WEAK_FUNC(sub_825B7328);
PPC_FUNC_IMPL(__imp__sub_825B7328) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7464(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7464);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825B7338;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-144
	ctx.r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r26,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r26.u32);
	// bl 0x825b6d30
	ctx.lr = 0x825B7350;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// li r28,3
	ctx.r28.s64 = 3;
	// lis r29,-31666
	ctx.r29.s64 = -2075262976;
	// lis r27,-31666
	ctx.r27.s64 = -2075262976;
loc_825B7360:
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// lwz r11,29832(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 29832);
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x825b73d8
	if (!ctx.cr6.lt) goto loc_825B73D8;
	// lwz r11,29828(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29828);
	// rlwinm r30,r28,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b73cc
	if (ctx.cr6.eq) goto loc_825B73CC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// andi. r11,r11,131
	ctx.r11.u64 = ctx.r11.u64 & 131;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b73ac
	if (ctx.cr0.eq) goto loc_825B73AC;
	// bl 0x825add88
	ctx.lr = 0x825B739C;
	sub_825ADD88(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b73ac
	if (ctx.cr6.eq) goto loc_825B73AC;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// stw r26,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r26.u32);
loc_825B73AC:
	// cmpwi cr6,r28,20
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 20, ctx.xer);
	// blt cr6,0x825b73cc
	if (ctx.cr6.lt) goto loc_825B73CC;
	// lwz r11,29828(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29828);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x825ac790
	ctx.lr = 0x825B73C0;
	sub_825AC790(ctx, base);
	// lwz r11,29828(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29828);
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
loc_825B73CC:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// b 0x825b7360
	goto loc_825B7360;
loc_825B73D8:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	ctx.r12.s64 = ctx.r31.s64 + 144;
	// bl 0x825b73f0
	ctx.lr = 0x825B73E4;
	sub_825B73F0(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// addi r1,r31,144
	ctx.r1.s64 = ctx.r31.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B7330"))) PPC_WEAK_FUNC(sub_825B7330);
PPC_FUNC_IMPL(__imp__sub_825B7330) {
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
	ctx.lr = 0x825B7338;
	// addi r31,r1,-144
	r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	r26.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r26,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r26.u32);
	// bl 0x825b6d30
	ctx.lr = 0x825B7350;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// li r28,3
	r28.s64 = 3;
	// lis r29,-31666
	r29.s64 = -2075262976;
	// lis r27,-31666
	r27.s64 = -2075262976;
loc_825B7360:
	// stw r28,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r28.u32);
	// lwz r11,29832(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 29832);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// bge cr6,0x825b73d8
	if (!cr6.lt) goto loc_825B73D8;
	// lwz r11,29828(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 29828);
	// rlwinm r30,r28,2,0,29
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x825b73cc
	if (cr6.eq) goto loc_825B73CC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// andi. r11,r11,131
	r11.u64 = r11.u64 & 131;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b73ac
	if (cr0.eq) goto loc_825B73AC;
	// bl 0x825add88
	ctx.lr = 0x825B739C;
	sub_825ADD88(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b73ac
	if (cr6.eq) goto loc_825B73AC;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// stw r26,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r26.u32);
loc_825B73AC:
	// cmpwi cr6,r28,20
	cr6.compare<int32_t>(r28.s32, 20, ctx.xer);
	// blt cr6,0x825b73cc
	if (cr6.lt) goto loc_825B73CC;
	// lwz r11,29828(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 29828);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x825ac790
	ctx.lr = 0x825B73C0;
	sub_825AC790(ctx, base);
	// lwz r11,29828(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 29828);
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r30,r11
	PPC_STORE_U32(r30.u32 + r11.u32, ctx.r10.u32);
loc_825B73CC:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// b 0x825b7360
	goto loc_825B7360;
loc_825B73D8:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,144
	r12.s64 = r31.s64 + 144;
	// bl 0x825b73f0
	ctx.lr = 0x825B73E4;
	sub_825B73F0(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// addi r1,r31,144
	ctx.r1.s64 = r31.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825B73F0"))) PPC_WEAK_FUNC(sub_825B73F0);
PPC_FUNC_IMPL(__imp__sub_825B73F0) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825b6bd0
	ctx.lr = 0x825B7404;
	sub_825B6BD0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B7414"))) PPC_WEAK_FUNC(sub_825B7414);
PPC_FUNC_IMPL(__imp__sub_825B7414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7418"))) PPC_WEAK_FUNC(sub_825B7418);
PPC_FUNC_IMPL(__imp__sub_825B7418) {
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
	ctx.lr = 0x825B7420;
	// stwu r1,-1232(r1)
	ea = -1232 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	r21.s64 = 0;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// mr r23,r21
	r23.u64 = r21.u64;
	// mr r22,r21
	r22.u64 = r21.u64;
	// bne cr6,0x825b7448
	if (!cr6.eq) goto loc_825B7448;
loc_825B7440:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b765c
	goto loc_825B765C;
loc_825B7448:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// bne cr6,0x825b7484
	if (!cr6.eq) goto loc_825B7484;
loc_825B7450:
	// bl 0x825afbc0
	ctx.lr = 0x825B7454;
	sub_825AFBC0(ctx, base);
	// stw r21,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r21.u32);
	// bl 0x825afb88
	ctx.lr = 0x825B745C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B747C;
	sub_825B3650(ctx, base);
loc_825B747C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b765c
	goto loc_825B765C;
loc_825B7484:
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r27,r10,29568
	r27.s64 = ctx.r10.s64 + 29568;
	// rlwinm r28,r3,6,21,25
	r28.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0x7C0;
	// lwzx r11,r26,r27
	r11.u64 = PPC_LOAD_U32(r26.u32 + r27.u32);
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// lbz r11,40(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 40);
	// rotlwi r11,r11,24
	r11.u64 = __builtin_rotateleft32(r11.u32, 24);
	// srawi r11,r11,25
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1FFFFFF) != 0);
	r11.s64 = r11.s32 >> 25;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x825b74c0
	if (cr6.eq) goto loc_825B74C0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x825b74cc
	if (!cr6.eq) goto loc_825B74CC;
loc_825B74C0:
	// not r11,r29
	r11.u64 = ~r29.u64;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b7450
	if (cr0.eq) goto loc_825B7450;
loc_825B74CC:
	// lbz r11,4(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b74e4
	if (cr0.eq) goto loc_825B74E4;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825bd798
	ctx.lr = 0x825B74E4;
	sub_825BD798(ctx, base);
loc_825B74E4:
	// lwzx r11,r26,r27
	r11.u64 = PPC_LOAD_U32(r26.u32 + r27.u32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// rlwinm. r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825b75a4
	if (cr0.eq) goto loc_825B75A4;
	// mr r25,r21
	r25.u64 = r21.u64;
	// mr r30,r24
	r30.u64 = r24.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825b7618
	if (cr6.eq) goto loc_825B7618;
loc_825B7508:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
	// subf r9,r24,r30
	ctx.r9.s64 = r30.s64 - r24.s64;
loc_825B7514:
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, ctx.xer);
	// bge cr6,0x825b7558
	if (!cr6.lt) goto loc_825B7558;
	// lbz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, ctx.xer);
	// bne cr6,0x825b7544
	if (!cr6.eq) goto loc_825B7544;
	// li r7,13
	ctx.r7.s64 = 13;
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// stb r7,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r7.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_825B7544:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,1024
	cr6.compare<uint32_t>(ctx.r10.u32, 1024, ctx.xer);
	// blt cr6,0x825b7514
	if (cr6.lt) goto loc_825B7514;
loc_825B7558:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwzx r9,r26,r27
	ctx.r9.u64 = PPC_LOAD_U32(r26.u32 + r27.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// subf r31,r10,r11
	r31.s64 = r11.s64 - ctx.r10.s64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwzx r3,r9,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + r28.u32);
	// bl 0x824256e8
	ctx.lr = 0x825B757C;
	sub_824256E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b75d0
	if (cr0.eq) goto loc_825B75D0;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r23,r11,r23
	r23.u64 = r11.u64 + r23.u64;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(r11.s32, r31.s32, ctx.xer);
	// blt cr6,0x825b75d8
	if (cr6.lt) goto loc_825B75D8;
	// subf r11,r24,r30
	r11.s64 = r30.s64 - r24.s64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// blt cr6,0x825b7508
	if (cr6.lt) goto loc_825B7508;
	// b 0x825b75d8
	goto loc_825B75D8;
loc_825B75A4:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x824256e8
	ctx.lr = 0x825B75BC;
	sub_824256E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b75d0
	if (cr0.eq) goto loc_825B75D0;
	// lwz r23,80(r1)
	r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r25,r21
	r25.u64 = r21.u64;
	// b 0x825b75d8
	goto loc_825B75D8;
loc_825B75D0:
	// bl 0x82424098
	ctx.lr = 0x825B75D4;
	sub_82424098(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
loc_825B75D8:
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, ctx.xer);
	// bne cr6,0x825b7658
	if (!cr6.eq) goto loc_825B7658;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x825b7618
	if (cr6.eq) goto loc_825B7618;
	// cmplwi cr6,r25,5
	cr6.compare<uint32_t>(r25.u32, 5, ctx.xer);
	// bne cr6,0x825b760c
	if (!cr6.eq) goto loc_825B760C;
	// bl 0x825afb88
	ctx.lr = 0x825B75F4;
	sub_825AFB88(ctx, base);
	// li r11,9
	r11.s64 = 9;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x825afbc0
	ctx.lr = 0x825B7600;
	sub_825AFBC0(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// b 0x825b747c
	goto loc_825B747C;
loc_825B760C:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x825afbf8
	ctx.lr = 0x825B7614;
	sub_825AFBF8(ctx, base);
	// b 0x825b747c
	goto loc_825B747C;
loc_825B7618:
	// lwzx r11,r26,r27
	r11.u64 = PPC_LOAD_U32(r26.u32 + r27.u32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lbz r11,4(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 4);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b7638
	if (cr0.eq) goto loc_825B7638;
	// lbz r11,0(r24)
	r11.u64 = PPC_LOAD_U8(r24.u32 + 0);
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(r11.u32, 26, ctx.xer);
	// beq cr6,0x825b7440
	if (cr6.eq) goto loc_825B7440;
loc_825B7638:
	// bl 0x825afb88
	ctx.lr = 0x825B763C;
	sub_825AFB88(ctx, base);
	// li r11,28
	r11.s64 = 28;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x825afbc0
	ctx.lr = 0x825B7648;
	sub_825AFBC0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r21,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r21.u32);
	// b 0x825b765c
	goto loc_825B765C;
loc_825B7658:
	// subf r3,r22,r23
	ctx.r3.s64 = r23.s64 - r22.s64;
loc_825B765C:
	// addi r1,r1,1232
	ctx.r1.s64 = ctx.r1.s64 + 1232;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_825B7664"))) PPC_WEAK_FUNC(sub_825B7664);
PPC_FUNC_IMPL(__imp__sub_825B7664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7668"))) PPC_WEAK_FUNC(sub_825B7668);
PPC_FUNC_IMPL(__imp__sub_825B7668) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7440(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7440);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825B7678;
	__savegprlr_25(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// bne cr6,0x825b76bc
	if (!ctx.cr6.eq) goto loc_825B76BC;
	// bl 0x825afbc0
	ctx.lr = 0x825B769C;
	sub_825AFBC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x825afb88
	ctx.lr = 0x825B76A8;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,9
	ctx.r10.s64 = 9;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x825b779c
	goto loc_825B779C;
loc_825B76BC:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x825b76d4
	if (ctx.cr6.lt) goto loc_825B76D4;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r11,29560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29560);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x825b770c
	if (ctx.cr6.lt) goto loc_825B770C;
loc_825B76D4:
	// bl 0x825afbc0
	ctx.lr = 0x825B76D8;
	sub_825AFBC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x825afb88
	ctx.lr = 0x825B76E4;
	sub_825AFB88(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B7704;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b779c
	goto loc_825B779C;
loc_825B770C:
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r10,29568
	ctx.r28.s64 = ctx.r10.s64 + 29568;
	// rlwinm r29,r30,6,21,25
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0x7C0;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b76d4
	if (ctx.cr0.eq) goto loc_825B76D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825bf078
	ctx.lr = 0x825B773C;
	sub_825BF078(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b776c
	if (ctx.cr0.eq) goto loc_825B776C;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b7418
	ctx.lr = 0x825B7764;
	sub_825B7418(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// b 0x825b778c
	goto loc_825B778C;
loc_825B776C:
	// bl 0x825afb88
	ctx.lr = 0x825B7770;
	sub_825AFB88(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x825afbc0
	ctx.lr = 0x825B777C;
	sub_825AFBC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
loc_825B778C:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,160
	ctx.r12.s64 = ctx.r31.s64 + 160;
	// bl 0x825b77c4
	ctx.lr = 0x825B7798;
	sub_825B77C4(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825B779C:
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B7670"))) PPC_WEAK_FUNC(sub_825B7670);
PPC_FUNC_IMPL(__imp__sub_825B7670) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825B7678;
	__savegprlr_25(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r30,-2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -2, ctx.xer);
	// bne cr6,0x825b76bc
	if (!ctx.cr6.eq) goto loc_825B76BC;
	// bl 0x825afbc0
	ctx.lr = 0x825B769C;
	sub_825AFBC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x825afb88
	ctx.lr = 0x825B76A8;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,9
	ctx.r10.s64 = 9;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// b 0x825b779c
	goto loc_825B779C;
loc_825B76BC:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x825b76d4
	if (ctx.cr6.lt) goto loc_825B76D4;
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lwz r11,29560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29560);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x825b770c
	if (ctx.cr6.lt) goto loc_825B770C;
loc_825B76D4:
	// bl 0x825afbc0
	ctx.lr = 0x825B76D8;
	sub_825AFBC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x825afb88
	ctx.lr = 0x825B76E4;
	sub_825AFB88(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B7704;
	sub_825B3650(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b779c
	goto loc_825B779C;
loc_825B770C:
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r10,29568
	ctx.r28.s64 = ctx.r10.s64 + 29568;
	// rlwinm r29,r30,6,21,25
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0x7C0;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b76d4
	if (ctx.cr0.eq) goto loc_825B76D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825bf078
	ctx.lr = 0x825B773C;
	sub_825BF078(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x825b776c
	if (ctx.cr0.eq) goto loc_825B776C;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b7418
	ctx.lr = 0x825B7764;
	sub_825B7418(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// b 0x825b778c
	goto loc_825B778C;
loc_825B776C:
	// bl 0x825afb88
	ctx.lr = 0x825B7770;
	sub_825AFB88(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x825afbc0
	ctx.lr = 0x825B777C;
	sub_825AFBC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r10.u32);
loc_825B778C:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,160
	ctx.r12.s64 = ctx.r31.s64 + 160;
	// bl 0x825b77c4
	ctx.lr = 0x825B7798;
	sub_825B77C4(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825B779C:
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B77A4"))) PPC_WEAK_FUNC(sub_825B77A4);
PPC_FUNC_IMPL(__imp__sub_825B77A4) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,180(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// b 0x825b77dc
	goto loc_825B77DC;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825B77DC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825bf170
	ctx.lr = 0x825B77E4;
	sub_825BF170(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B77C4"))) PPC_WEAK_FUNC(sub_825B77C4);
PPC_FUNC_IMPL(__imp__sub_825B77C4) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825bf170
	ctx.lr = 0x825B77E4;
	sub_825BF170(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B77FC"))) PPC_WEAK_FUNC(sub_825B77FC);
PPC_FUNC_IMPL(__imp__sub_825B77FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7800"))) PPC_WEAK_FUNC(sub_825B7800);
PPC_FUNC_IMPL(__imp__sub_825B7800) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7416(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7416);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825B7810;
	__savegprlr_29(ctx, base);
	// addi r31,r1,-128
	ctx.r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// stw r29,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// stw r29,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// stw r29,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// bl 0x825b6d30
	ctx.lr = 0x825B7830;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x825b8410
	ctx.lr = 0x825B7838;
	sub_825B8410(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x825b8378
	ctx.lr = 0x825B7840;
	sub_825B8378(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b7860
	if (ctx.cr0.eq) goto loc_825B7860;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B7860;
	sub_825B3698(ctx, base);
loc_825B7860:
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// bl 0x825b82a8
	ctx.lr = 0x825B7868;
	sub_825B82A8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b7888
	if (ctx.cr0.eq) goto loc_825B7888;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B7888;
	sub_825B3698(ctx, base);
loc_825B7888:
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// bl 0x825b8310
	ctx.lr = 0x825B7890;
	sub_825B8310(ctx, base);
	// cmpwi r3,0
	ctx.cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b78b0
	if (ctx.cr0.eq) goto loc_825B78B0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B78B0;
	sub_825B3698(ctx, base);
loc_825B78B0:
	// bl 0x825bf418
	ctx.lr = 0x825B78B4;
	sub_825BF418(ctx, base);
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// addi r30,r11,6064
	ctx.r30.s64 = ctx.r11.s64 + 6064;
	// addi r7,r8,-16104
	ctx.r7.s64 = ctx.r8.s64 + -16104;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 176);
	// stw r11,172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 172, ctx.r11.u32);
	// stw r10,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r10.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r9,-16104(r8)
	PPC_STORE_U32(ctx.r8.u32 + -16104, ctx.r9.u32);
	// beq cr6,0x825b78f4
	if (ctx.cr6.eq) goto loc_825B78F4;
	// bl 0x825ac790
	ctx.lr = 0x825B78EC;
	sub_825AC790(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r11,176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 176, ctx.r11.u32);
loc_825B78F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825c0a20
	ctx.lr = 0x825B78FC;
	sub_825C0A20(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b7970
	if (ctx.cr6.eq) goto loc_825B7970;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,1
	ctx.r11.s64 = 1;
	// mulli r9,r10,60
	ctx.r9.s64 = ctx.r10.s64 * 60;
	// stw r9,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r9.u32);
	// lhz r10,70(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 70);
	// stw r11,172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 172, ctx.r11.u32);
	// cmplwi r10,0
	ctx.cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// beq 0x825b7934
	if (ctx.cr0.eq) goto loc_825B7934;
	// mulli r10,r11,60
	ctx.r10.s64 = ctx.r11.s64 * 60;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r9,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r9.u32);
loc_825B7934:
	// lhz r10,154(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 154);
	// cmplwi r10,0
	ctx.cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x825b7964
	if (ctx.cr0.eq) goto loc_825B7964;
	// lwz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825b7964
	if (ctx.cr6.eq) goto loc_825B7964;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r10,1
	ctx.r10.s64 = 1;
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// b 0x825b7974
	goto loc_825B7974;
loc_825B7964:
	// stw r29,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r29.u32);
	// stw r29,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// b 0x825b7974
	goto loc_825B7974;
loc_825B7970:
	// lwz r9,80(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
loc_825B7974:
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// bl 0x825b8400
	ctx.lr = 0x825B797C;
	sub_825B8400(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// lwz r30,84(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x825b83e0
	ctx.lr = 0x825B7988;
	sub_825B83E0(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// lwz r30,88(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// bl 0x825b83f0
	ctx.lr = 0x825B7994;
	sub_825B83F0(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	ctx.r12.s64 = ctx.r31.s64 + 128;
	// bl 0x825b79ac
	ctx.lr = 0x825B79A4;
	sub_825B79AC(ctx, base);
	// addi r1,r31,128
	ctx.r1.s64 = ctx.r31.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B7808"))) PPC_WEAK_FUNC(sub_825B7808);
PPC_FUNC_IMPL(__imp__sub_825B7808) {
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
	ctx.lr = 0x825B7810;
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	r29.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// stw r29,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r29.u32);
	// stw r29,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r29.u32);
	// stw r29,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r29.u32);
	// bl 0x825b6d30
	ctx.lr = 0x825B7830;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x825b8410
	ctx.lr = 0x825B7838;
	sub_825B8410(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x825b8378
	ctx.lr = 0x825B7840;
	sub_825B8378(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b7860
	if (cr0.eq) goto loc_825B7860;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B7860;
	sub_825B3698(ctx, base);
loc_825B7860:
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x825b82a8
	ctx.lr = 0x825B7868;
	sub_825B82A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b7888
	if (cr0.eq) goto loc_825B7888;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B7888;
	sub_825B3698(ctx, base);
loc_825B7888:
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x825b8310
	ctx.lr = 0x825B7890;
	sub_825B8310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b78b0
	if (cr0.eq) goto loc_825B78B0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B78B0;
	sub_825B3698(ctx, base);
loc_825B78B0:
	// bl 0x825bf418
	ctx.lr = 0x825B78B4;
	sub_825BF418(ctx, base);
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// addi r30,r11,6064
	r30.s64 = r11.s64 + 6064;
	// addi r7,r8,-16104
	ctx.r7.s64 = ctx.r8.s64 + -16104;
	// mr r11,r29
	r11.u64 = r29.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r3,176(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 176);
	// stw r11,172(r30)
	PPC_STORE_U32(r30.u32 + 172, r11.u32);
	// stw r10,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r9,-16104(r8)
	PPC_STORE_U32(ctx.r8.u32 + -16104, ctx.r9.u32);
	// beq cr6,0x825b78f4
	if (cr6.eq) goto loc_825B78F4;
	// bl 0x825ac790
	ctx.lr = 0x825B78EC;
	sub_825AC790(ctx, base);
	// mr r11,r29
	r11.u64 = r29.u64;
	// stw r11,176(r30)
	PPC_STORE_U32(r30.u32 + 176, r11.u32);
loc_825B78F4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825c0a20
	ctx.lr = 0x825B78FC;
	sub_825C0A20(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x825b7970
	if (cr6.eq) goto loc_825B7970;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r11,1
	r11.s64 = 1;
	// mulli r9,r10,60
	ctx.r9.s64 = ctx.r10.s64 * 60;
	// stw r9,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r9.u32);
	// lhz r10,70(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 70);
	// stw r11,172(r30)
	PPC_STORE_U32(r30.u32 + 172, r11.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,84(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 84);
	// beq 0x825b7934
	if (cr0.eq) goto loc_825B7934;
	// mulli r10,r11,60
	ctx.r10.s64 = r11.s64 * 60;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r9,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r9.u32);
loc_825B7934:
	// lhz r10,154(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 154);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq 0x825b7964
	if (cr0.eq) goto loc_825B7964;
	// lwz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 168);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x825b7964
	if (cr6.eq) goto loc_825B7964;
	// subf r11,r11,r10
	r11.s64 = ctx.r10.s64 - r11.s64;
	// li r10,1
	ctx.r10.s64 = 1;
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// stw r10,84(r31)
	PPC_STORE_U32(r31.u32 + 84, ctx.r10.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r11.u32);
	// b 0x825b7974
	goto loc_825B7974;
loc_825B7964:
	// stw r29,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r29.u32);
	// stw r29,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r29.u32);
	// b 0x825b7974
	goto loc_825B7974;
loc_825B7970:
	// lwz r9,80(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 80);
loc_825B7974:
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// bl 0x825b8400
	ctx.lr = 0x825B797C;
	sub_825B8400(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r30,84(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// bl 0x825b83e0
	ctx.lr = 0x825B7988;
	sub_825B83E0(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r30,88(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// bl 0x825b83f0
	ctx.lr = 0x825B7994;
	sub_825B83F0(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	r12.s64 = r31.s64 + 128;
	// bl 0x825b79ac
	ctx.lr = 0x825B79A4;
	sub_825B79AC(ctx, base);
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825B79AC"))) PPC_WEAK_FUNC(sub_825B79AC);
PPC_FUNC_IMPL(__imp__sub_825B79AC) {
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
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x825b6bd0
	ctx.lr = 0x825B79C0;
	sub_825B6BD0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B79D0"))) PPC_WEAK_FUNC(sub_825B79D0);
PPC_FUNC_IMPL(__imp__sub_825B79D0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825B79D8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x825b7b08
	if (!cr6.eq) goto loc_825B7B08;
	// srawi r9,r30,2
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x3) != 0);
	ctx.r9.s64 = r30.s32 >> 2;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addze r5,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r5.s64 = temp.s64;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// li r31,400
	r31.s64 = 400;
	// subf. r28,r5,r30
	r28.s64 = r30.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// li r4,100
	ctx.r4.s64 = 100;
	// addi r27,r11,-13832
	r27.s64 = r11.s64 + -13832;
	// addi r26,r9,-13884
	r26.s64 = ctx.r9.s64 + -13884;
	// bne 0x825b7a2c
	if (!cr0.eq) goto loc_825B7A2C;
	// divw r11,r30,r4
	r11.s32 = PPCDivide(r30.s32, ctx.r4.s32);
	// mulli r11,r11,100
	r11.s64 = r11.s64 * 100;
	// subf. r11,r11,r30
	r11.s64 = r30.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b7a4c
	if (!cr0.eq) goto loc_825B7A4C;
loc_825B7A2C:
	// addi r11,r30,1900
	r11.s64 = r30.s64 + 1900;
	// divw r9,r11,r31
	ctx.r9.s32 = PPCDivide(r11.s32, r31.s32);
	// mulli r9,r9,400
	ctx.r9.s64 = ctx.r9.s64 * 400;
	// subf. r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b7a4c
	if (cr0.eq) goto loc_825B7A4C;
	// rlwinm r29,r6,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r29,r27
	r11.u64 = r29.u64 + r27.u64;
	// b 0x825b7a54
	goto loc_825B7A54;
loc_825B7A4C:
	// rlwinm r29,r6,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r29,r26
	r11.u64 = r29.u64 + r26.u64;
loc_825B7A54:
	// lwz r5,-4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// addi r9,r30,299
	ctx.r9.s64 = r30.s64 + 299;
	// divw r6,r11,r4
	ctx.r6.s32 = PPCDivide(r11.s32, ctx.r4.s32);
	// divw r9,r9,r31
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, r31.s32);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// mulli r6,r30,365
	ctx.r6.s64 = r30.s64 * 365;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// addi r11,r5,1
	r11.s64 = ctx.r5.s64 + 1;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// addi r9,r9,-25563
	ctx.r9.s64 = ctx.r9.s64 + -25563;
	// divw r6,r9,r6
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r6.s32);
	// mulli r6,r6,7
	ctx.r6.s64 = ctx.r6.s64 * 7;
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mulli r6,r7,7
	ctx.r6.s64 = ctx.r7.s64 * 7;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// bgt cr6,0x825b7ab8
	if (cr6.gt) goto loc_825B7AB8;
	// addi r11,r11,-7
	r11.s64 = r11.s64 + -7;
loc_825B7AB8:
	// cmpwi cr6,r7,5
	cr6.compare<int32_t>(ctx.r7.s32, 5, ctx.xer);
	// bne cr6,0x825b7b6c
	if (!cr6.eq) goto loc_825B7B6C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne cr6,0x825b7ad8
	if (!cr6.eq) goto loc_825B7AD8;
	// divw r9,r30,r4
	ctx.r9.s32 = PPCDivide(r30.s32, ctx.r4.s32);
	// mulli r9,r9,100
	ctx.r9.s64 = ctx.r9.s64 * 100;
	// subf. r9,r9,r30
	ctx.r9.s64 = r30.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x825b7af4
	if (!cr0.eq) goto loc_825B7AF4;
loc_825B7AD8:
	// addi r9,r30,1900
	ctx.r9.s64 = r30.s64 + 1900;
	// divw r8,r9,r31
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, r31.s32);
	// mulli r8,r8,400
	ctx.r8.s64 = ctx.r8.s64 * 400;
	// subf. r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x825b7af4
	if (cr0.eq) goto loc_825B7AF4;
	// lwzx r9,r29,r27
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + r27.u32);
	// b 0x825b7af8
	goto loc_825B7AF8;
loc_825B7AF4:
	// lwzx r9,r29,r26
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + r26.u32);
loc_825B7AF8:
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x825b7b6c
	if (!cr6.gt) goto loc_825B7B6C;
	// addi r11,r11,-7
	r11.s64 = r11.s64 + -7;
	// b 0x825b7b6c
	goto loc_825B7B6C;
loc_825B7B08:
	// srawi r11,r30,2
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x3) != 0);
	r11.s64 = r30.s32 >> 2;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r11,r11,r30
	r11.s64 = r30.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b7b30
	if (!cr0.eq) goto loc_825B7B30;
	// li r11,100
	r11.s64 = 100;
	// divw r11,r30,r11
	r11.s32 = PPCDivide(r30.s32, r11.s32);
	// mulli r11,r11,100
	r11.s64 = r11.s64 * 100;
	// subf. r11,r11,r30
	r11.s64 = r30.s64 - r11.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x825b7b54
	if (!cr0.eq) goto loc_825B7B54;
loc_825B7B30:
	// addi r11,r30,1900
	r11.s64 = r30.s64 + 1900;
	// li r8,400
	ctx.r8.s64 = 400;
	// divw r8,r11,r8
	ctx.r8.s32 = PPCDivide(r11.s32, ctx.r8.s32);
	// mulli r8,r8,400
	ctx.r8.s64 = ctx.r8.s64 * 400;
	// subf. r11,r8,r11
	r11.s64 = r11.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x825b7b54
	if (cr0.eq) goto loc_825B7B54;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// addi r8,r8,-13832
	ctx.r8.s64 = ctx.r8.s64 + -13832;
	// b 0x825b7b5c
	goto loc_825B7B5C;
loc_825B7B54:
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// addi r8,r8,-13884
	ctx.r8.s64 = ctx.r8.s64 + -13884;
loc_825B7B5C:
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lwz r11,-4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
loc_825B7B6C:
	// lwz r7,228(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r8,236(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// lwz r9,244(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lis r7,-32156
	ctx.r7.s64 = -2107375616;
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bne cr6,0x825b7bb0
	if (!cr6.eq) goto loc_825B7BB0;
	// addi r8,r7,-16104
	ctx.r8.s64 = ctx.r7.s64 + -16104;
	// stw r30,-16104(r7)
	PPC_STORE_U32(ctx.r7.u32 + -16104, r30.u32);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r11.u32);
	// stw r10,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r10.u32);
	// b 0x825b7c3c
	goto loc_825B7C3C;
loc_825B7BB0:
	// addi r31,r7,-16104
	r31.s64 = ctx.r7.s64 + -16104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// bl 0x825b8310
	ctx.lr = 0x825B7BC4;
	sub_825B8310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b7be4
	if (cr0.eq) goto loc_825B7BE4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B7BE4;
	sub_825B3698(ctx, base);
loc_825B7BE4:
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// bge 0x825b7c10
	if (!cr0.lt) goto loc_825B7C10;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// addis r11,r11,1318
	r11.s64 = r11.s64 + 86376448;
	// addi r11,r11,23552
	r11.s64 = r11.s64 + 23552;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// b 0x825b7c30
	goto loc_825B7C30;
loc_825B7C10:
	// lis r10,1318
	ctx.r10.s64 = 86376448;
	// ori r10,r10,23552
	ctx.r10.u64 = ctx.r10.u64 | 23552;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825b7c38
	if (cr6.lt) goto loc_825B7C38;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// subf r11,r8,r11
	r11.s64 = r11.s64 - ctx.r8.s64;
loc_825B7C30:
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
loc_825B7C38:
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
loc_825B7C3C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825B7C44"))) PPC_WEAK_FUNC(sub_825B7C44);
PPC_FUNC_IMPL(__imp__sub_825B7C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7C48"))) PPC_WEAK_FUNC(sub_825B7C48);
PPC_FUNC_IMPL(__imp__sub_825B7C48) {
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
	ctx.lr = 0x825B7C50;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	r29.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r29,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825b82a8
	ctx.lr = 0x825B7C68;
	sub_825B82A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x825b7c88
	if (cr0.eq) goto loc_825B7C88;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3698
	ctx.lr = 0x825B7C88;
	sub_825B3698(ctx, base);
loc_825B7C88:
	// lwz r11,112(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b7c9c
	if (!cr6.eq) goto loc_825B7C9C;
loc_825B7C94:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825b7eec
	goto loc_825B7EEC;
loc_825B7C9C:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lwz r5,20(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// addi r28,r11,-16104
	r28.s64 = r11.s64 + -16104;
	// lwz r11,-16104(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16104);
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, r11.s32, ctx.xer);
	// bne cr6,0x825b7cc0
	if (!cr6.eq) goto loc_825B7CC0;
	// lwz r11,12(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, r11.s32, ctx.xer);
	// beq cr6,0x825b7e48
	if (cr6.eq) goto loc_825B7E48;
loc_825B7CC0:
	// lis r11,-31666
	r11.s64 = -2075262976;
	// addi r31,r11,6064
	r31.s64 = r11.s64 + 6064;
	// lwz r11,172(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825b7dec
	if (cr6.eq) goto loc_825B7DEC;
	// lhz r11,152(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 152);
	// lhz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 164);
	// lhz r29,162(r31)
	r29.u64 = PPC_LOAD_U16(r31.u32 + 162);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x825b7d24
	if (!cr0.eq) goto loc_825B7D24;
	// lhz r4,166(r31)
	ctx.r4.u64 = PPC_LOAD_U16(r31.u32 + 166);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r6,158(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 158);
	// lhz r11,154(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 154);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// lhz r10,160(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 160);
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// lhz r8,156(r31)
	ctx.r8.u64 = PPC_LOAD_U16(r31.u32 + 156);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// bl 0x825b79d0
	ctx.lr = 0x825B7D20;
	sub_825B79D0(ctx, base);
	// b 0x825b7d58
	goto loc_825B7D58;
loc_825B7D24:
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r9,166(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 166);
	// li r7,0
	ctx.r7.s64 = 0;
	// lhz r11,158(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 158);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lhz r10,160(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 160);
	// lhz r6,154(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 154);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// bl 0x825b79d0
	ctx.lr = 0x825B7D58;
	sub_825B79D0(ctx, base);
loc_825B7D58:
	// lhz r11,68(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 68);
	// lwz r5,20(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x825b7dac
	if (!cr0.eq) goto loc_825B7DAC;
	// lhz r3,78(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 78);
	// li r9,0
	ctx.r9.s64 = 0;
	// lhz r6,74(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 74);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r29,82(r31)
	r29.u64 = PPC_LOAD_U16(r31.u32 + 82);
	// lhz r27,80(r31)
	r27.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// lhz r11,70(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 70);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// lhz r8,72(r31)
	ctx.r8.u64 = PPC_LOAD_U16(r31.u32 + 72);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r27.u32);
	// bl 0x825b79d0
	ctx.lr = 0x825B7DA8;
	sub_825B79D0(ctx, base);
	// b 0x825b7e48
	goto loc_825B7E48;
loc_825B7DAC:
	// lhz r9,82(r31)
	ctx.r9.u64 = PPC_LOAD_U16(r31.u32 + 82);
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r29,80(r31)
	r29.u64 = PPC_LOAD_U16(r31.u32 + 80);
	// li r7,0
	ctx.r7.s64 = 0;
	// lhz r27,78(r31)
	r27.u64 = PPC_LOAD_U16(r31.u32 + 78);
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r11,74(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 74);
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 76);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// lhz r6,70(r31)
	ctx.r6.u64 = PPC_LOAD_U16(r31.u32 + 70);
	// bl 0x825b79d0
	ctx.lr = 0x825B7DE8;
	sub_825B79D0(ctx, base);
	// b 0x825b7e48
	goto loc_825B7E48;
loc_825B7DEC:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825b79d0
	ctx.lr = 0x825B7E18;
	sub_825B79D0(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r5,20(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// li r7,5
	ctx.r7.s64 = 5;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// li r6,10
	ctx.r6.s64 = 10;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b79d0
	ctx.lr = 0x825B7E48;
	sub_825B79D0(ctx, base);
loc_825B7E48:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// lwz r9,16(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 16);
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x825b7e80
	if (!cr6.lt) goto loc_825B7E80;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825b7c94
	if (cr6.lt) goto loc_825B7C94;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x825b7c94
	if (cr6.gt) goto loc_825B7C94;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x825b7ea0
	if (!cr6.gt) goto loc_825B7EA0;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x825b7ea0
	if (!cr6.lt) goto loc_825B7EA0;
	// b 0x825b7ee8
	goto loc_825B7EE8;
loc_825B7E80:
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x825b7ee8
	if (cr6.lt) goto loc_825B7EE8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x825b7ee8
	if (cr6.gt) goto loc_825B7EE8;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x825b7ea0
	if (!cr6.gt) goto loc_825B7EA0;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825b7c94
	if (cr6.lt) goto loc_825B7C94;
loc_825B7EA0:
	// lwz r8,8(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// mulli r11,r8,60
	r11.s64 = ctx.r8.s64 * 60;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// mulli r11,r11,60
	r11.s64 = r11.s64 * 60;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// mulli r11,r11,1000
	r11.s64 = r11.s64 * 1000;
	// bne cr6,0x825b7ed8
	if (!cr6.eq) goto loc_825B7ED8;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825b7ee8
	if (!cr6.lt) goto loc_825B7EE8;
	// b 0x825b7c94
	goto loc_825B7C94;
loc_825B7ED8:
	// lwz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 20);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825b7eec
	if (!cr6.lt) goto loc_825B7EEC;
loc_825B7EE8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_825B7EEC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_825B7EF4"))) PPC_WEAK_FUNC(sub_825B7EF4);
PPC_FUNC_IMPL(__imp__sub_825B7EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B7EF8"))) PPC_WEAK_FUNC(sub_825B7EF8);
PPC_FUNC_IMPL(__imp__sub_825B7EF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7392(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7392);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31666
	ctx.r30.s64 = -2075262976;
	// lwz r11,6244(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6244);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b7f5c
	if (!ctx.cr6.eq) goto loc_825B7F5C;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825b6d30
	ctx.lr = 0x825B7F30;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r11,6244(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6244);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825b7f50
	if (!ctx.cr6.eq) goto loc_825B7F50;
	// bl 0x825b7808
	ctx.lr = 0x825B7F44;
	sub_825B7808(ctx, base);
	// lwz r11,6244(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6244);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,6244(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6244, ctx.r11.u32);
loc_825B7F50:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	ctx.r12.s64 = ctx.r31.s64 + 112;
	// bl 0x825b7f74
	ctx.lr = 0x825B7F5C;
	sub_825B7F74(ctx, base);
loc_825B7F5C:
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825B7F00"))) PPC_WEAK_FUNC(sub_825B7F00);
PPC_FUNC_IMPL(__imp__sub_825B7F00) {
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
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31666
	r30.s64 = -2075262976;
	// lwz r11,6244(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6244);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b7f5c
	if (!cr6.eq) goto loc_825B7F5C;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825b6d30
	ctx.lr = 0x825B7F30;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r11,6244(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6244);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825b7f50
	if (!cr6.eq) goto loc_825B7F50;
	// bl 0x825b7808
	ctx.lr = 0x825B7F44;
	sub_825B7808(ctx, base);
	// lwz r11,6244(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6244);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,6244(r30)
	PPC_STORE_U32(r30.u32 + 6244, r11.u32);
loc_825B7F50:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	r12.s64 = r31.s64 + 112;
	// bl 0x825b7f74
	ctx.lr = 0x825B7F5C;
	sub_825B7F74(ctx, base);
loc_825B7F5C:
	// addi r1,r31,112
	ctx.r1.s64 = r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825B7F74"))) PPC_WEAK_FUNC(sub_825B7F74);
PPC_FUNC_IMPL(__imp__sub_825B7F74) {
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
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825b6bd0
	ctx.lr = 0x825B7F88;
	sub_825B6BD0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B7F98"))) PPC_WEAK_FUNC(sub_825B7F98);
PPC_FUNC_IMPL(__imp__sub_825B7F98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7368(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7368);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r31,r1,-112
	ctx.r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825b6d30
	ctx.lr = 0x825B7FC4;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825b7c48
	ctx.lr = 0x825B7FD0;
	sub_825B7C48(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	ctx.r12.s64 = ctx.r31.s64 + 112;
	// bl 0x825b7ffc
	ctx.lr = 0x825B7FE0;
	sub_825B7FFC(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// addi r1,r31,112
	ctx.r1.s64 = ctx.r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825B7FA0"))) PPC_WEAK_FUNC(sub_825B7FA0);
PPC_FUNC_IMPL(__imp__sub_825B7FA0) {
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
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825b6d30
	ctx.lr = 0x825B7FC4;
	sub_825B6D30(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825b7c48
	ctx.lr = 0x825B7FD0;
	sub_825B7C48(ctx, base);
	// stw r3,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,112
	r12.s64 = r31.s64 + 112;
	// bl 0x825b7ffc
	ctx.lr = 0x825B7FE0;
	sub_825B7FFC(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// addi r1,r31,112
	ctx.r1.s64 = r31.s64 + 112;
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

__attribute__((alias("__imp__sub_825B7FFC"))) PPC_WEAK_FUNC(sub_825B7FFC);
PPC_FUNC_IMPL(__imp__sub_825B7FFC) {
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
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x825b6bd0
	ctx.lr = 0x825B8010;
	sub_825B6BD0(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B8020"))) PPC_WEAK_FUNC(sub_825B8020);
PPC_FUNC_IMPL(__imp__sub_825B8020) {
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
	ctx.lr = 0x825B8028;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x825b806c
	if (!cr6.eq) goto loc_825B806C;
loc_825B8040:
	// bl 0x825afb88
	ctx.lr = 0x825B8044;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B8064;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b829c
	goto loc_825B829C;
loc_825B806C:
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x825B807C;
	sub_825A8B10(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x825b8040
	if (cr6.eq) goto loc_825B8040;
	// ld r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U64(r29.u32 + 0);
	// cmpdi cr6,r8,0
	cr6.compare<int64_t>(ctx.r8.s64, 0, ctx.xer);
	// bge cr6,0x825b80a8
	if (!cr6.lt) goto loc_825B80A8;
	// bl 0x825afb88
	ctx.lr = 0x825B8094;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,22
	ctx.r10.s64 = 22;
	// li r3,22
	ctx.r3.s64 = 22;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x825b829c
	goto loc_825B829C;
loc_825B80A8:
	// lis r11,-27840
	r11.s64 = -1824522240;
	// li r10,7
	ctx.r10.s64 = 7;
	// ori r11,r11,28671
	r11.u64 = r11.u64 | 28671;
	// rldimi r11,r10,32,0
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFF00000000) | (r11.u64 & 0xFFFFFFFF);
	// cmpd cr6,r8,r11
	cr6.compare<int64_t>(ctx.r8.s64, r11.s64, ctx.xer);
	// bgt cr6,0x825b8040
	if (cr6.gt) goto loc_825B8040;
	// lis r11,481
	r11.s64 = 31522816;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r7,r11,13184
	ctx.r7.u64 = r11.u64 | 13184;
	// ori r9,r10,20864
	ctx.r9.u64 = ctx.r10.u64 | 20864;
	// divd r11,r8,r7
	r11.s64 = PPCDivide(ctx.r8.s64, ctx.r7.s64);
	// li r3,400
	ctx.r3.s64 = 400;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// li r4,100
	ctx.r4.s64 = 100;
	// addi r11,r11,70
	r11.s64 = r11.s64 + 70;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// addi r6,r11,299
	ctx.r6.s64 = r11.s64 + 299;
	// divw r5,r10,r4
	ctx.r5.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// divw r6,r6,r3
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, ctx.r3.s32);
	// srawi r28,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r28.s64 = ctx.r10.s32 >> 2;
	// subf r5,r5,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r5.s64;
	// addze r6,r28
	temp.s64 = r28.s64 + xer.ca;
	xer.ca = temp.u32 < r28.u32;
	ctx.r6.s64 = temp.s64;
	// addi r28,r11,-70
	r28.s64 = r11.s64 + -70;
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// extsw r5,r28
	ctx.r5.s64 = r28.s32;
	// addi r28,r6,-17
	r28.s64 = ctx.r6.s64 + -17;
	// mulli r6,r5,365
	ctx.r6.s64 = ctx.r5.s64 * 365;
	// extsw r5,r28
	ctx.r5.s64 = r28.s32;
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// mulld r6,r6,r9
	ctx.r6.s64 = ctx.r6.s64 * ctx.r9.s64;
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// cmpdi cr6,r8,0
	cr6.compare<int64_t>(ctx.r8.s64, 0, ctx.xer);
	// bge cr6,0x825b8174
	if (!cr6.lt) goto loc_825B8174;
	// srawi r11,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r11.s64 = ctx.r10.s32 >> 2;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// addze r7,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r7.s64 = temp.s64;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b8158
	if (!cr0.eq) goto loc_825B8158;
	// divw r10,r11,r4
	ctx.r10.s32 = PPCDivide(r11.s32, ctx.r4.s32);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// subf. r10,r10,r11
	ctx.r10.s64 = r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b816c
	if (!cr0.eq) goto loc_825B816C;
loc_825B8158:
	// addi r10,r11,1900
	ctx.r10.s64 = r11.s64 + 1900;
	// divw r7,r10,r3
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r3.s32);
	// mulli r7,r7,400
	ctx.r7.s64 = ctx.r7.s64 * 400;
	// subf. r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b81b0
	if (!cr0.eq) goto loc_825B81B0;
loc_825B816C:
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// b 0x825b81ac
	goto loc_825B81AC;
loc_825B8174:
	// srawi r10,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r10.s64 = r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r10,r10,r11
	ctx.r10.s64 = r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b8198
	if (!cr0.eq) goto loc_825B8198;
	// divw r10,r11,r4
	ctx.r10.s32 = PPCDivide(r11.s32, ctx.r4.s32);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// subf. r10,r10,r11
	ctx.r10.s64 = r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b81ac
	if (!cr0.eq) goto loc_825B81AC;
loc_825B8198:
	// addi r10,r11,1900
	ctx.r10.s64 = r11.s64 + 1900;
	// divw r7,r10,r3
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r3.s32);
	// mulli r7,r7,400
	ctx.r7.s64 = ctx.r7.s64 * 400;
	// subf. r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x825b81b0
	if (!cr0.eq) goto loc_825B81B0;
loc_825B81AC:
	// li r30,1
	r30.s64 = 1;
loc_825B81B0:
	// divd r10,r8,r9
	ctx.r10.s64 = PPCDivide(ctx.r8.s64, ctx.r9.s64);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// extsw r11,r10
	r11.s64 = ctx.r10.s32;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// mulld r11,r10,r9
	r11.s64 = ctx.r10.s64 * ctx.r9.s64;
	// subf r6,r11,r8
	ctx.r6.s64 = ctx.r8.s64 - r11.s64;
	// beq cr6,0x825b81e0
	if (cr6.eq) goto loc_825B81E0;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r7,r11,-13884
	ctx.r7.s64 = r11.s64 + -13884;
	// b 0x825b81e8
	goto loc_825B81E8;
loc_825B81E0:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r7,r11,-13832
	ctx.r7.s64 = r11.s64 + -13832;
loc_825B81E8:
	// lwz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r10,r7,4
	ctx.r10.s64 = ctx.r7.s64 + 4;
	// lwz r5,4(r7)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// li r11,1
	r11.s64 = 1;
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x825b8218
	if (!cr6.lt) goto loc_825B8218;
	// rotlwi r5,r8,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
loc_825B8204:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r4,r5
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x825b8204
	if (cr6.lt) goto loc_825B8204;
loc_825B8218:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r10,3600
	ctx.r10.s64 = 3600;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// divd r10,r6,r10
	ctx.r10.s64 = PPCDivide(ctx.r6.s64, ctx.r10.s64);
	// li r5,60
	ctx.r5.s64 = 60;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// li r30,0
	r30.s64 = 0;
	// mulli r3,r3,3600
	ctx.r3.s64 = ctx.r3.s64 * 3600;
	// subf r6,r3,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r3.s64;
	// li r3,0
	ctx.r3.s64 = 0;
	// divd r5,r6,r5
	ctx.r5.s64 = PPCDivide(ctx.r6.s64, ctx.r5.s64);
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// extsw r5,r5
	ctx.r5.s64 = ctx.r5.s32;
	// lwzx r11,r11,r7
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// mulli r7,r5,60
	ctx.r7.s64 = ctx.r5.s64 * 60;
	// subf r11,r11,r8
	r11.s64 = ctx.r8.s64 - r11.s64;
	// subf r8,r7,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r7.s64;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// ld r11,0(r29)
	r11.u64 = PPC_LOAD_U64(r29.u32 + 0);
	// divd r11,r11,r9
	r11.s64 = PPCDivide(r11.s64, ctx.r9.s64);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r5,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
	// divw r10,r11,r4
	ctx.r10.s32 = PPCDivide(r11.s32, ctx.r4.s32);
	// mulli r10,r10,7
	ctx.r10.s64 = ctx.r10.s64 * 7;
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
loc_825B829C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825B82A4"))) PPC_WEAK_FUNC(sub_825B82A4);
PPC_FUNC_IMPL(__imp__sub_825B82A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B82A8"))) PPC_WEAK_FUNC(sub_825B82A8);
PPC_FUNC_IMPL(__imp__sub_825B82A8) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b82ec
	if (!cr6.eq) goto loc_825B82EC;
	// bl 0x825afb88
	ctx.lr = 0x825B82C4;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B82E4;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b82fc
	goto loc_825B82FC;
loc_825B82EC:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-16076(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16076);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_825B82FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B830C"))) PPC_WEAK_FUNC(sub_825B830C);
PPC_FUNC_IMPL(__imp__sub_825B830C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B8310"))) PPC_WEAK_FUNC(sub_825B8310);
PPC_FUNC_IMPL(__imp__sub_825B8310) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b8354
	if (!cr6.eq) goto loc_825B8354;
	// bl 0x825afb88
	ctx.lr = 0x825B832C;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B834C;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b8364
	goto loc_825B8364;
loc_825B8354:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-16072(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16072);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_825B8364:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B8374"))) PPC_WEAK_FUNC(sub_825B8374);
PPC_FUNC_IMPL(__imp__sub_825B8374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B8378"))) PPC_WEAK_FUNC(sub_825B8378);
PPC_FUNC_IMPL(__imp__sub_825B8378) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825b83bc
	if (!cr6.eq) goto loc_825B83BC;
	// bl 0x825afb88
	ctx.lr = 0x825B8394;
	sub_825AFB88(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B83B4;
	sub_825B3650(ctx, base);
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x825b83cc
	goto loc_825B83CC;
loc_825B83BC:
	// lis r11,-32156
	r11.s64 = -2107375616;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-16080(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16080);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_825B83CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B83DC"))) PPC_WEAK_FUNC(sub_825B83DC);
PPC_FUNC_IMPL(__imp__sub_825B83DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B83E0"))) PPC_WEAK_FUNC(sub_825B83E0);
PPC_FUNC_IMPL(__imp__sub_825B83E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r3,r11,-16076
	ctx.r3.s64 = r11.s64 + -16076;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B83EC"))) PPC_WEAK_FUNC(sub_825B83EC);
PPC_FUNC_IMPL(__imp__sub_825B83EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B83F0"))) PPC_WEAK_FUNC(sub_825B83F0);
PPC_FUNC_IMPL(__imp__sub_825B83F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r3,r11,-16072
	ctx.r3.s64 = r11.s64 + -16072;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B83FC"))) PPC_WEAK_FUNC(sub_825B83FC);
PPC_FUNC_IMPL(__imp__sub_825B83FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B8400"))) PPC_WEAK_FUNC(sub_825B8400);
PPC_FUNC_IMPL(__imp__sub_825B8400) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r3,r11,-16080
	ctx.r3.s64 = r11.s64 + -16080;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B840C"))) PPC_WEAK_FUNC(sub_825B840C);
PPC_FUNC_IMPL(__imp__sub_825B840C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B8410"))) PPC_WEAK_FUNC(sub_825B8410);
PPC_FUNC_IMPL(__imp__sub_825B8410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r3,r11,-15936
	ctx.r3.s64 = r11.s64 + -15936;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B841C"))) PPC_WEAK_FUNC(sub_825B841C);
PPC_FUNC_IMPL(__imp__sub_825B841C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B8420"))) PPC_WEAK_FUNC(sub_825B8420);
PPC_FUNC_IMPL(__imp__sub_825B8420) {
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
	// bl 0x825ae8c0
	ctx.lr = 0x825B8434;
	sub_825AE8C0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x825b8454
	if (!cr0.eq) goto loc_825B8454;
	// bl 0x825afb88
	ctx.lr = 0x825B8440;
	sub_825AFB88(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x825b848c
	goto loc_825B848C;
loc_825B8454:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825b8488
	if (!cr6.eq) goto loc_825B8488;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x825ac528
	ctx.lr = 0x825B8468;
	sub_825AC528(ctx, base);
	// stw r3,68(r31)
	PPC_STORE_U32(r31.u32 + 68, ctx.r3.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x825b8488
	if (!cr0.eq) goto loc_825B8488;
	// bl 0x825afb88
	ctx.lr = 0x825B847C;
	sub_825AFB88(ctx, base);
	// li r10,12
	ctx.r10.s64 = 12;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_825B8488:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_825B848C:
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

__attribute__((alias("__imp__sub_825B84A0"))) PPC_WEAK_FUNC(sub_825B84A0);
PPC_FUNC_IMPL(__imp__sub_825B84A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lwz r3,6256(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 6256);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B84AC"))) PPC_WEAK_FUNC(sub_825B84AC);
PPC_FUNC_IMPL(__imp__sub_825B84AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825B84B0"))) PPC_WEAK_FUNC(sub_825B84B0);
PPC_FUNC_IMPL(__imp__sub_825B84B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// lwz r18,-5252(r28)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r28.u32 + -5252);
	// lwz r16,-7344(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7344);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825B84C0;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r29,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r29.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r29,11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 11, ctx.xer);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// bgt cr6,0x825b8594
	if (ctx.cr6.gt) goto loc_825B8594;
	// beq cr6,0x825b8510
	if (ctx.cr6.eq) goto loc_825B8510;
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// beq cr6,0x825b8528
	if (ctx.cr6.eq) goto loc_825B8528;
	// cmpwi cr6,r29,4
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 4, ctx.xer);
	// beq cr6,0x825b8510
	if (ctx.cr6.eq) goto loc_825B8510;
	// cmpwi cr6,r29,6
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 6, ctx.xer);
	// beq cr6,0x825b85d4
	if (ctx.cr6.eq) goto loc_825B85D4;
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// bne cr6,0x825b85ac
	if (!ctx.cr6.eq) goto loc_825B85AC;
loc_825B8510:
	// bl 0x825ae8c0
	ctx.lr = 0x825B8514;
	sub_825AE8C0(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// bne 0x825b8538
	if (!ctx.cr0.eq) goto loc_825B8538;
loc_825B8520:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b8750
	goto loc_825B8750;
loc_825B8528:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r30,r11,6248
	ctx.r30.s64 = ctx.r11.s64 + 6248;
	// lwz r11,6248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// b 0x825b860c
	goto loc_825B860C;
loc_825B8538:
	// lwz r10,92(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lwz r8,-16180(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16180);
loc_825B8548:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r9,r29
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x825b8568
	if (ctx.cr6.eq) goto loc_825B8568;
	// mulli r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 * 12;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825b8548
	if (ctx.cr6.lt) goto loc_825B8548;
loc_825B8568:
	// mulli r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 * 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825b8584
	if (!ctx.cr6.lt) goto loc_825B8584;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r10,r29
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x825b8588
	if (ctx.cr6.eq) goto loc_825B8588;
loc_825B8584:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_825B8588:
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x825b8614
	goto loc_825B8614;
loc_825B8594:
	// cmpwi cr6,r29,15
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 15, ctx.xer);
	// beq cr6,0x825b85fc
	if (ctx.cr6.eq) goto loc_825B85FC;
	// cmpwi cr6,r29,21
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 21, ctx.xer);
	// beq cr6,0x825b85e8
	if (ctx.cr6.eq) goto loc_825B85E8;
	// cmpwi cr6,r29,22
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 22, ctx.xer);
	// beq cr6,0x825b85d4
	if (ctx.cr6.eq) goto loc_825B85D4;
loc_825B85AC:
	// bl 0x825afb88
	ctx.lr = 0x825B85B0;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B85D0;
	sub_825B3650(ctx, base);
	// b 0x825b8520
	goto loc_825B8520;
loc_825B85D4:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r11,r11,6248
	ctx.r11.s64 = ctx.r11.s64 + 6248;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x825b860c
	goto loc_825B860C;
loc_825B85E8:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r11,r11,6248
	ctx.r11.s64 = ctx.r11.s64 + 6248;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x825b860c
	goto loc_825B860C;
loc_825B85FC:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r11,r11,6248
	ctx.r11.s64 = ctx.r11.s64 + 6248;
	// addi r30,r11,12
	ctx.r30.s64 = ctx.r11.s64 + 12;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_825B860C:
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
loc_825B8614:
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x825b874c
	if (ctx.cr6.eq) goto loc_825B874C;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825b8630
	if (!ctx.cr6.eq) goto loc_825B8630;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x825abfe0
	ctx.lr = 0x825B8630;
	sub_825ABFE0(ctx, base);
loc_825B8630:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x825b8640
	if (ctx.cr6.eq) goto loc_825B8640;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b6d30
	ctx.lr = 0x825B8640;
	sub_825B6D30(ctx, base);
loc_825B8640:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// beq cr6,0x825b8660
	if (ctx.cr6.eq) goto loc_825B8660;
	// cmpwi cr6,r29,11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 11, ctx.xer);
	// beq cr6,0x825b8660
	if (ctx.cr6.eq) goto loc_825B8660;
	// cmpwi cr6,r29,4
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 4, ctx.xer);
	// bne cr6,0x825b8684
	if (!ctx.cr6.eq) goto loc_825B8684;
loc_825B8660:
	// lwz r11,96(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r26,96(r27)
	PPC_STORE_U32(ctx.r27.u32 + 96, ctx.r26.u32);
	// bne cr6,0x825b86d4
	if (!ctx.cr6.eq) goto loc_825B86D4;
	// lwz r11,100(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 100);
	// li r10,140
	ctx.r10.s64 = 140;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,100(r27)
	PPC_STORE_U32(ctx.r27.u32 + 100, ctx.r10.u32);
loc_825B8684:
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// bne cr6,0x825b86d4
	if (!ctx.cr6.eq) goto loc_825B86D4;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// lis r7,-32156
	ctx.r7.s64 = -2107375616;
	// lwz r10,-16192(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -16192);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_825B86A0:
	// lwz r9,-16188(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + -16188);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825b86d8
	if (!ctx.cr6.lt) goto loc_825B86D8;
	// lwz r9,92(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r26,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r26.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r10,-16192(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -16192);
	// b 0x825b86a0
	goto loc_825B86A0;
loc_825B86D4:
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
loc_825B86D8:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,160
	ctx.r12.s64 = ctx.r31.s64 + 160;
	// bl 0x825b8778
	ctx.lr = 0x825B86E4;
	sub_825B8778(ctx, base);
	// lwz r30,180(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bne cr6,0x825b870c
	if (!ctx.cr6.eq) goto loc_825B870C;
	// lwz r29,88(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// li r3,8
	ctx.r3.s64 = 8;
	// lwz r4,100(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B8708;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x825b871c
	goto loc_825B871C;
loc_825B870C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B8718;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r29,88(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
loc_825B871C:
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// beq cr6,0x825b8734
	if (ctx.cr6.eq) goto loc_825B8734;
	// cmpwi cr6,r30,11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 11, ctx.xer);
	// beq cr6,0x825b8734
	if (ctx.cr6.eq) goto loc_825B8734;
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// bne cr6,0x825b874c
	if (!ctx.cr6.eq) goto loc_825B874C;
loc_825B8734:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// stw r11,96(r29)
	PPC_STORE_U32(ctx.r29.u32 + 96, ctx.r11.u32);
	// bne cr6,0x825b874c
	if (!ctx.cr6.eq) goto loc_825B874C;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r11,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r11.u32);
loc_825B874C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B8750:
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B84B8"))) PPC_WEAK_FUNC(sub_825B84B8);
PPC_FUNC_IMPL(__imp__sub_825B84B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x825B84C0;
	__savegprlr_26(ctx, base);
	// addi r31,r1,-160
	ctx.r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r29,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r29.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r29,11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 11, ctx.xer);
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// bgt cr6,0x825b8594
	if (ctx.cr6.gt) goto loc_825B8594;
	// beq cr6,0x825b8510
	if (ctx.cr6.eq) goto loc_825B8510;
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// beq cr6,0x825b8528
	if (ctx.cr6.eq) goto loc_825B8528;
	// cmpwi cr6,r29,4
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 4, ctx.xer);
	// beq cr6,0x825b8510
	if (ctx.cr6.eq) goto loc_825B8510;
	// cmpwi cr6,r29,6
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 6, ctx.xer);
	// beq cr6,0x825b85d4
	if (ctx.cr6.eq) goto loc_825B85D4;
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// bne cr6,0x825b85ac
	if (!ctx.cr6.eq) goto loc_825B85AC;
loc_825B8510:
	// bl 0x825ae8c0
	ctx.lr = 0x825B8514;
	sub_825AE8C0(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// bne 0x825b8538
	if (!ctx.cr0.eq) goto loc_825B8538;
loc_825B8520:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x825b8750
	goto loc_825B8750;
loc_825B8528:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r30,r11,6248
	ctx.r30.s64 = ctx.r11.s64 + 6248;
	// lwz r11,6248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// b 0x825b860c
	goto loc_825B860C;
loc_825B8538:
	// lwz r10,92(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lwz r8,-16180(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16180);
loc_825B8548:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r9,r29
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x825b8568
	if (ctx.cr6.eq) goto loc_825B8568;
	// mulli r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 * 12;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x825b8548
	if (ctx.cr6.lt) goto loc_825B8548;
loc_825B8568:
	// mulli r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 * 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x825b8584
	if (!ctx.cr6.lt) goto loc_825B8584;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r10,r29
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x825b8588
	if (ctx.cr6.eq) goto loc_825B8588;
loc_825B8584:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_825B8588:
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x825b8614
	goto loc_825B8614;
loc_825B8594:
	// cmpwi cr6,r29,15
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 15, ctx.xer);
	// beq cr6,0x825b85fc
	if (ctx.cr6.eq) goto loc_825B85FC;
	// cmpwi cr6,r29,21
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 21, ctx.xer);
	// beq cr6,0x825b85e8
	if (ctx.cr6.eq) goto loc_825B85E8;
	// cmpwi cr6,r29,22
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 22, ctx.xer);
	// beq cr6,0x825b85d4
	if (ctx.cr6.eq) goto loc_825B85D4;
loc_825B85AC:
	// bl 0x825afb88
	ctx.lr = 0x825B85B0;
	sub_825AFB88(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b3650
	ctx.lr = 0x825B85D0;
	sub_825B3650(ctx, base);
	// b 0x825b8520
	goto loc_825B8520;
loc_825B85D4:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r11,r11,6248
	ctx.r11.s64 = ctx.r11.s64 + 6248;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x825b860c
	goto loc_825B860C;
loc_825B85E8:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r11,r11,6248
	ctx.r11.s64 = ctx.r11.s64 + 6248;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x825b860c
	goto loc_825B860C;
loc_825B85FC:
	// lis r11,-31666
	ctx.r11.s64 = -2075262976;
	// addi r11,r11,6248
	ctx.r11.s64 = ctx.r11.s64 + 6248;
	// addi r30,r11,12
	ctx.r30.s64 = ctx.r11.s64 + 12;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_825B860C:
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
loc_825B8614:
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x825b874c
	if (ctx.cr6.eq) goto loc_825B874C;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x825b8630
	if (!ctx.cr6.eq) goto loc_825B8630;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x825abfe0
	ctx.lr = 0x825B8630;
	sub_825ABFE0(ctx, base);
loc_825B8630:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x825b8640
	if (ctx.cr6.eq) goto loc_825B8640;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b6d30
	ctx.lr = 0x825B8640;
	sub_825B6D30(ctx, base);
loc_825B8640:
	// nop 
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// beq cr6,0x825b8660
	if (ctx.cr6.eq) goto loc_825B8660;
	// cmpwi cr6,r29,11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 11, ctx.xer);
	// beq cr6,0x825b8660
	if (ctx.cr6.eq) goto loc_825B8660;
	// cmpwi cr6,r29,4
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 4, ctx.xer);
	// bne cr6,0x825b8684
	if (!ctx.cr6.eq) goto loc_825B8684;
loc_825B8660:
	// lwz r11,96(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r26,96(r27)
	PPC_STORE_U32(ctx.r27.u32 + 96, ctx.r26.u32);
	// bne cr6,0x825b86d4
	if (!ctx.cr6.eq) goto loc_825B86D4;
	// lwz r11,100(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 100);
	// li r10,140
	ctx.r10.s64 = 140;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,100(r27)
	PPC_STORE_U32(ctx.r27.u32 + 100, ctx.r10.u32);
loc_825B8684:
	// cmpwi cr6,r29,8
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 8, ctx.xer);
	// bne cr6,0x825b86d4
	if (!ctx.cr6.eq) goto loc_825B86D4;
	// lis r8,-32156
	ctx.r8.s64 = -2107375616;
	// lis r7,-32156
	ctx.r7.s64 = -2107375616;
	// lwz r10,-16192(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -16192);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_825B86A0:
	// lwz r9,-16188(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + -16188);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x825b86d8
	if (!ctx.cr6.lt) goto loc_825B86D8;
	// lwz r9,92(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r26,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r26.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r10,-16192(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -16192);
	// b 0x825b86a0
	goto loc_825B86A0;
loc_825B86D4:
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
loc_825B86D8:
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,160
	ctx.r12.s64 = ctx.r31.s64 + 160;
	// bl 0x825b8778
	ctx.lr = 0x825B86E4;
	sub_825B8778(ctx, base);
	// lwz r30,180(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bne cr6,0x825b870c
	if (!ctx.cr6.eq) goto loc_825B870C;
	// lwz r29,88(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// li r3,8
	ctx.r3.s64 = 8;
	// lwz r4,100(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B8708;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x825b871c
	goto loc_825B871C;
loc_825B870C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825B8718;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r29,88(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
loc_825B871C:
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// beq cr6,0x825b8734
	if (ctx.cr6.eq) goto loc_825B8734;
	// cmpwi cr6,r30,11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 11, ctx.xer);
	// beq cr6,0x825b8734
	if (ctx.cr6.eq) goto loc_825B8734;
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// bne cr6,0x825b874c
	if (!ctx.cr6.eq) goto loc_825B874C;
loc_825B8734:
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// stw r11,96(r29)
	PPC_STORE_U32(ctx.r29.u32 + 96, ctx.r11.u32);
	// bne cr6,0x825b874c
	if (!ctx.cr6.eq) goto loc_825B874C;
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// stw r11,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r11.u32);
loc_825B874C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825B8750:
	// addi r1,r31,160
	ctx.r1.s64 = ctx.r31.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825B8758"))) PPC_WEAK_FUNC(sub_825B8758);
PPC_FUNC_IMPL(__imp__sub_825B8758) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r28,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,84(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// b 0x825b8790
	goto loc_825B8790;
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r28,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_825B8790:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x825b87a0
	if (ctx.cr6.eq) goto loc_825B87A0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b6bd0
	ctx.lr = 0x825B87A0;
	sub_825B6BD0(ctx, base);
loc_825B87A0:
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r28,-16(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825B8778"))) PPC_WEAK_FUNC(sub_825B8778);
PPC_FUNC_IMPL(__imp__sub_825B8778) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// std r28,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r28.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x825b87a0
	if (ctx.cr6.eq) goto loc_825B87A0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825b6bd0
	ctx.lr = 0x825B87A0;
	sub_825B6BD0(ctx, base);
loc_825B87A0:
	// lwz r1,0(r1)
	ctx.r1.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// ld r28,-16(r1)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

