#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_822A5230"))) PPC_WEAK_FUNC(sub_822A5230);
PPC_FUNC_IMPL(__imp__sub_822A5230) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A5238;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r31,4(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x822a52ac
	if (ctx.cr6.eq) goto loc_822A52AC;
	// bge cr6,0x822a52a4
	if (!ctx.cr6.lt) goto loc_822A52A4;
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r11,r27
	ctx.r29.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r30,r11,-21624
	ctx.r30.s64 = ctx.r11.s64 + -21624;
loc_822A5268:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x822a4b10
	ctx.lr = 0x822A5278;
	sub_822A4B10(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lbz r28,28(r30)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// stb r11,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r11.u8);
	// bl 0x822a2c40
	ctx.lr = 0x822A528C;
	sub_822A2C40(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r28,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r28.u8);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a5268
	if (ctx.cr6.lt) goto loc_822A5268;
loc_822A52A4:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// stw r11,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
loc_822A52AC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A52B4"))) PPC_WEAK_FUNC(sub_822A52B4);
PPC_FUNC_IMPL(__imp__sub_822A52B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A52B8"))) PPC_WEAK_FUNC(sub_822A52B8);
PPC_FUNC_IMPL(__imp__sub_822A52B8) {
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
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a5318
	if (!ctx.cr6.eq) goto loc_822A5318;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf. r30,r11,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r11.s64;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x822a5318
	if (ctx.cr0.eq) goto loc_822A5318;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822a4b10
	ctx.lr = 0x822A52FC;
	sub_822A4B10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A5304;
	sub_822AFE28(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stb r30,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r30.u8);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
loc_822A5318:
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

__attribute__((alias("__imp__sub_822A5330"))) PPC_WEAK_FUNC(sub_822A5330);
PPC_FUNC_IMPL(__imp__sub_822A5330) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A5338;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-25776
	ctx.r9.s64 = ctx.r11.s64 + -25776;
	// ori r8,r10,32
	ctx.r8.u64 = ctx.r10.u64 | 32;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lbzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822a5374
	if (ctx.cr6.eq) goto loc_822A5374;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,4720
	ctx.r4.s64 = ctx.r11.s64 + 4720;
	// bl 0x822ac428
	ctx.lr = 0x822A536C;
	sub_822AC428(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5374:
	// bl 0x822aea28
	ctx.lr = 0x822A5378;
	sub_822AEA28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,116
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 116, ctx.xer);
	// bne cr6,0x822a5420
	if (!ctx.cr6.eq) goto loc_822A5420;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// bl 0x825a9460
	ctx.lr = 0x822A5394;
	sub_825A9460(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a5408
	if (ctx.cr6.eq) goto loc_822A5408;
	// cmplwi cr6,r3,24574
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 24574, ctx.xer);
	// bge cr6,0x822a5408
	if (!ctx.cr6.lt) goto loc_822A5408;
	// clrlwi r31,r3,16
	ctx.r31.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0da8
	ctx.lr = 0x822A53B0;
	sub_822B0DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a5408
	if (!ctx.cr6.eq) goto loc_822A5408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0df0
	ctx.lr = 0x822A53C4;
	sub_822B0DF0(ctx, base);
	// cmpwi cr6,r3,14
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 14, ctx.xer);
	// blt cr6,0x822a5408
	if (ctx.cr6.lt) goto loc_822A5408;
	// cmpwi cr6,r3,17
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 17, ctx.xer);
	// ble cr6,0x822a53dc
	if (!ctx.cr6.gt) goto loc_822A53DC;
	// cmpwi cr6,r3,22
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 22, ctx.xer);
	// bne cr6,0x822a5408
	if (!ctx.cr6.eq) goto loc_822A5408;
loc_822A53DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,130
	ctx.r3.s64 = 130;
	// bl 0x822a4b10
	ctx.lr = 0x822A53EC;
	sub_822A4B10(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A53F4;
	sub_822AFE40(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5408:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,4704
	ctx.r4.s64 = ctx.r11.s64 + 4704;
	// bl 0x822ac428
	ctx.lr = 0x822A5418;
	sub_822AC428(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5420:
	// cmpwi cr6,r11,97
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 97, ctx.xer);
	// bne cr6,0x822a5440
	if (!ctx.cr6.eq) goto loc_822A5440;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,4652
	ctx.r4.s64 = ctx.r11.s64 + 4652;
	// bl 0x822ac428
	ctx.lr = 0x822A5438;
	sub_822AC428(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5440:
	// bl 0x822b18c0
	ctx.lr = 0x822A5444;
	sub_822B18C0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x822a5408
	if (ctx.cr6.lt) goto loc_822A5408;
	// addi r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a9460
	ctx.lr = 0x822A545C;
	sub_825A9460(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x822a5474
	if (!ctx.cr6.eq) goto loc_822A5474;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,48
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 48, ctx.xer);
	// bne cr6,0x822a5408
	if (!ctx.cr6.eq) goto loc_822A5408;
loc_822A5474:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,129
	ctx.r3.s64 = 129;
	// bl 0x822a4b10
	ctx.lr = 0x822A5484;
	sub_822A4B10(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A548C;
	sub_822AFE40(ctx, base);
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r11,-21624(r30)
	PPC_STORE_U32(ctx.r30.u32 + -21624, ctx.r11.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// bl 0x822afe40
	ctx.lr = 0x822A54A4;
	sub_822AFE40(ctx, base);
	// stw r3,-21624(r30)
	PPC_STORE_U32(ctx.r30.u32 + -21624, ctx.r3.u32);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A54B4"))) PPC_WEAK_FUNC(sub_822A54B4);
PPC_FUNC_IMPL(__imp__sub_822A54B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A54B8"))) PPC_WEAK_FUNC(sub_822A54B8);
PPC_FUNC_IMPL(__imp__sub_822A54B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A54C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,18
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 18, ctx.xer);
	// beq cr6,0x822a5558
	if (ctx.cr6.eq) goto loc_822A5558;
	// cmpwi cr6,r10,22
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 22, ctx.xer);
	// bne cr6,0x822a559c
	if (!ctx.cr6.eq) goto loc_822A559C;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a7980
	ctx.lr = 0x822A54FC;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5510
	if (ctx.cr6.eq) goto loc_822A5510;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A5510;
	sub_822A3448(ctx, base);
loc_822A5510:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r5,3
	ctx.r5.s64 = 3;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a552c
	if (!ctx.cr6.eq) goto loc_822A552C;
	// subfic r4,r29,-1
	ctx.xer.ca = ctx.r29.u32 <= 4294967295;
	ctx.r4.s64 = -1 - ctx.r29.s64;
	// li r3,81
	ctx.r3.s64 = 81;
	// b 0x822a5534
	goto loc_822A5534;
loc_822A552C:
	// subfic r4,r29,-2
	ctx.xer.ca = ctx.r29.u32 <= 4294967294;
	ctx.r4.s64 = -2 - ctx.r29.s64;
	// li r3,83
	ctx.r3.s64 = 83;
loc_822A5534:
	// bl 0x822a4b10
	ctx.lr = 0x822A5538;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5544;
	sub_822AB980(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5550;
	sub_822AB980(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5558:
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r5,3
	ctx.r5.s64 = 3;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a5578
	if (!ctx.cr6.eq) goto loc_822A5578;
	// neg r4,r29
	ctx.r4.s64 = -ctx.r29.s64;
	// li r3,80
	ctx.r3.s64 = 80;
	// b 0x822a5580
	goto loc_822A5580;
loc_822A5578:
	// subfic r4,r29,-1
	ctx.xer.ca = ctx.r29.u32 <= 4294967295;
	ctx.r4.s64 = -1 - ctx.r29.s64;
	// li r3,82
	ctx.r3.s64 = 82;
loc_822A5580:
	// bl 0x822a4b10
	ctx.lr = 0x822A5584;
	sub_822A4B10(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5590;
	sub_822AB980(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a37e8
	ctx.lr = 0x822A559C;
	sub_822A37E8(ctx, base);
loc_822A559C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A55A4"))) PPC_WEAK_FUNC(sub_822A55A4);
PPC_FUNC_IMPL(__imp__sub_822A55A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A55A8"))) PPC_WEAK_FUNC(sub_822A55A8);
PPC_FUNC_IMPL(__imp__sub_822A55A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A55B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,18
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 18, ctx.xer);
	// beq cr6,0x822a564c
	if (ctx.cr6.eq) goto loc_822A564C;
	// cmpwi cr6,r10,22
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 22, ctx.xer);
	// bne cr6,0x822a56a4
	if (!ctx.cr6.eq) goto loc_822A56A4;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a7980
	ctx.lr = 0x822A55F0;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5604
	if (ctx.cr6.eq) goto loc_822A5604;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A5604;
	sub_822A3448(ctx, base);
loc_822A5604:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// li r5,2
	ctx.r5.s64 = 2;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a5630
	if (!ctx.cr6.eq) goto loc_822A5630;
	// neg r4,r31
	ctx.r4.s64 = -ctx.r31.s64;
	// li r3,85
	ctx.r3.s64 = 85;
	// bl 0x822a4b10
	ctx.lr = 0x822A5620;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A562C;
	sub_822AB980(ctx, base);
	// b 0x822a5690
	goto loc_822A5690;
loc_822A5630:
	// subfic r4,r31,-1
	ctx.xer.ca = ctx.r31.u32 <= 4294967295;
	ctx.r4.s64 = -1 - ctx.r31.s64;
	// li r3,87
	ctx.r3.s64 = 87;
	// bl 0x822a4b10
	ctx.lr = 0x822A563C;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5648;
	sub_822AB980(ctx, base);
	// b 0x822a5690
	goto loc_822A5690;
loc_822A564C:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r5,2
	ctx.r5.s64 = 2;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a566c
	if (!ctx.cr6.eq) goto loc_822A566C;
	// subfic r4,r31,1
	ctx.xer.ca = ctx.r31.u32 <= 1;
	ctx.r4.s64 = 1 - ctx.r31.s64;
	// li r3,84
	ctx.r3.s64 = 84;
	// b 0x822a5674
	goto loc_822A5674;
loc_822A566C:
	// neg r4,r31
	ctx.r4.s64 = -ctx.r31.s64;
	// li r3,86
	ctx.r3.s64 = 86;
loc_822A5674:
	// bl 0x822a4b10
	ctx.lr = 0x822A5678;
	sub_822A4B10(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5684;
	sub_822AB980(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a37e8
	ctx.lr = 0x822A5690;
	sub_822A37E8(ctx, base);
loc_822A5690:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A5698;
	sub_822AFE40(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
loc_822A56A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A56B0;
	sub_822AB980(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A56B8"))) PPC_WEAK_FUNC(sub_822A56B8);
PPC_FUNC_IMPL(__imp__sub_822A56B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x822A56C0;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x822a3b88
	ctx.lr = 0x822A56E0;
	sub_822A3B88(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a58f4
	if (ctx.cr6.eq) goto loc_822A58F4;
	// bl 0x822aea28
	ctx.lr = 0x822A56F0;
	sub_822AEA28(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lwz r26,8(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r27,r11,-25776
	ctx.r27.s64 = ctx.r11.s64 + -25776;
	// lwz r3,16(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// bl 0x822b0790
	ctx.lr = 0x822A570C;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a5740
	if (ctx.cr6.eq) goto loc_822A5740;
	// bl 0x822b2d90
	ctx.lr = 0x822A5718;
	sub_822B2D90(ctx, base);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r10,r11,-7
	ctx.r10.s64 = ctx.r11.s64 + -7;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r28,96(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r7,r8,1
	ctx.r7.u64 = ctx.r8.u64 ^ 1;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// b 0x822a578c
	goto loc_822A578C;
loc_822A5740:
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82261340
	ctx.lr = 0x822A5750;
	sub_82261340(ctx, base);
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822b2728
	ctx.lr = 0x822A5764;
	sub_822B2728(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r11,r9,29
	ctx.r11.u64 = ctx.r9.u32 & 0x7;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r8,r11,7
	ctx.r8.s64 = ctx.r11.s64 + 7;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// bl 0x822b08c0
	ctx.lr = 0x822A578C;
	sub_822B08C0(ctx, base);
loc_822A578C:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a58f4
	if (ctx.cr6.eq) goto loc_822A58F4;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822a57dc
	if (!ctx.cr6.eq) goto loc_822A57DC;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3c18
	ctx.lr = 0x822A57AC;
	sub_822A3C18(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822a57dc
	if (!ctx.cr6.eq) goto loc_822A57DC;
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a57dc
	if (!ctx.cr6.eq) goto loc_822A57DC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,4792
	ctx.r4.s64 = ctx.r11.s64 + 4792;
	// bl 0x822ac428
	ctx.lr = 0x822A57D4;
	sub_822AC428(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822A57DC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822a36a0
	ctx.lr = 0x822A57E8;
	sub_822A36A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,256
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 256, ctx.xer);
	// blt cr6,0x822a580c
	if (ctx.cr6.lt) goto loc_822A580C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,4764
	ctx.r4.s64 = ctx.r11.s64 + 4764;
	// bl 0x822ac428
	ctx.lr = 0x822A5804;
	sub_822AC428(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822A580C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r29,r11,-21624
	ctx.r29.s64 = ctx.r11.s64 + -21624;
	// lbz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a5828
	if (!ctx.cr6.eq) goto loc_822A5828;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A5828;
	sub_822AFA58(ctx, base);
loc_822A5828:
	// cmpwi cr6,r31,5
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 5, ctx.xer);
	// addi r30,r31,62
	ctx.r30.s64 = ctx.r31.s64 + 62;
	// ble cr6,0x822a5838
	if (!ctx.cr6.gt) goto loc_822A5838;
	// li r30,68
	ctx.r30.s64 = 68;
loc_822A5838:
	// li r5,1
	ctx.r5.s64 = 1;
	// subfic r4,r31,1
	ctx.xer.ca = ctx.r31.u32 <= 1;
	ctx.r4.s64 = 1 - ctx.r31.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a4b10
	ctx.lr = 0x822A5848;
	sub_822A4B10(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5854;
	sub_822AB980(ctx, base);
	// cmplwi cr6,r30,68
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 68, ctx.xer);
	// bne cr6,0x822a586c
	if (!ctx.cr6.eq) goto loc_822A586C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A5864;
	sub_822AFE28(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
loc_822A586C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822a3ac8
	ctx.lr = 0x822A5878;
	sub_822A3AC8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A5884;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// sth r31,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r31.u16);
	// bl 0x822a3708
	ctx.lr = 0x822A5898;
	sub_822A3708(ctx, base);
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a58b4
	if (ctx.cr6.eq) goto loc_822A58B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x822a4b10
	ctx.lr = 0x822A58B4;
	sub_822A4B10(ctx, base);
loc_822A58B4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822a5988
	if (!ctx.cr6.eq) goto loc_822A5988;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-19832
	ctx.r9.s64 = ctx.r11.s64 + -19832;
	// ori r8,r10,36
	ctx.r8.u64 = ctx.r10.u64 | 36;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// lbz r7,7(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// stwx r10,r27,r8
	PPC_STORE_U32(ctx.r27.u32 + ctx.r8.u32, ctx.r10.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x822a5988
	if (!ctx.cr6.eq) goto loc_822A5988;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x822afe60
	ctx.lr = 0x822A58EC;
	sub_822AFE60(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822A58F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 26, ctx.xer);
	// bne cr6,0x822a5910
	if (!ctx.cr6.eq) goto loc_822A5910;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x822a4b10
	ctx.lr = 0x822A5910;
	sub_822A4B10(ctx, base);
loc_822A5910:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822a36a0
	ctx.lr = 0x822A591C;
	sub_822A36A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 26, ctx.xer);
	// beq cr6,0x822a5950
	if (ctx.cr6.eq) goto loc_822A5950;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// bne cr6,0x822a5964
	if (!ctx.cr6.eq) goto loc_822A5964;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a55a8
	ctx.lr = 0x822A594C;
	sub_822A55A8(ctx, base);
	// b 0x822a5964
	goto loc_822A5964;
loc_822A5950:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a54b8
	ctx.lr = 0x822A5964;
	sub_822A54B8(ctx, base);
loc_822A5964:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822a3708
	ctx.lr = 0x822A596C;
	sub_822A3708(ctx, base);
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5988
	if (ctx.cr6.eq) goto loc_822A5988;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x822a4b10
	ctx.lr = 0x822A5988;
	sub_822A4B10(ctx, base);
loc_822A5988:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A5990"))) PPC_WEAK_FUNC(sub_822A5990);
PPC_FUNC_IMPL(__imp__sub_822A5990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x822A5998;
	__savegprlr_20(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// stw r20,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r20.u32);
	// mr r21,r6
	ctx.r21.u64 = ctx.r6.u64;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// bl 0x822a3b88
	ctx.lr = 0x822A59C4;
	sub_822A3B88(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a5c08
	if (ctx.cr6.eq) goto loc_822A5C08;
	// bl 0x822aea28
	ctx.lr = 0x822A59D4;
	sub_822AEA28(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lwz r24,8(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r25,r11,-25776
	ctx.r25.s64 = ctx.r11.s64 + -25776;
	// lwz r3,20(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20);
	// bl 0x822b0790
	ctx.lr = 0x822A59F0;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a5a24
	if (ctx.cr6.eq) goto loc_822A5A24;
	// bl 0x822b2d90
	ctx.lr = 0x822A59FC;
	sub_822B2D90(ctx, base);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r10,r11,-7
	ctx.r10.s64 = ctx.r11.s64 + -7;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r27,96(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r7,r8,1
	ctx.r7.u64 = ctx.r8.u64 ^ 1;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// b 0x822a5a70
	goto loc_822A5A70;
loc_822A5A24:
	// stw r20,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82262d38
	ctx.lr = 0x822A5A34;
	sub_82262D38(ctx, base);
	// lwz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822b2728
	ctx.lr = 0x822A5A48;
	sub_822B2728(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r11,r9,29
	ctx.r11.u64 = ctx.r9.u32 & 0x7;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r8,r11,7
	ctx.r8.s64 = ctx.r11.s64 + 7;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// bl 0x822b08c0
	ctx.lr = 0x822A5A70;
	sub_822B08C0(ctx, base);
loc_822A5A70:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822a5c08
	if (ctx.cr6.eq) goto loc_822A5C08;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822a5ac0
	if (!ctx.cr6.eq) goto loc_822A5AC0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3c18
	ctx.lr = 0x822A5A90;
	sub_822A3C18(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822a5ac0
	if (!ctx.cr6.eq) goto loc_822A5AC0;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a5ac0
	if (!ctx.cr6.eq) goto loc_822A5AC0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r4,r11,4792
	ctx.r4.s64 = ctx.r11.s64 + 4792;
	// bl 0x822ac428
	ctx.lr = 0x822A5AB8;
	sub_822AC428(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
loc_822A5AC0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822a36a0
	ctx.lr = 0x822A5ACC;
	sub_822A36A0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822a7558
	ctx.lr = 0x822A5AE0;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5af4
	if (ctx.cr6.eq) goto loc_822A5AF4;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822a3448
	ctx.lr = 0x822A5AF4;
	sub_822A3448(ctx, base);
loc_822A5AF4:
	// cmpwi cr6,r29,256
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 256, ctx.xer);
	// blt cr6,0x822a5b14
	if (ctx.cr6.lt) goto loc_822A5B14;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r4,r11,4764
	ctx.r4.s64 = ctx.r11.s64 + 4764;
	// bl 0x822ac428
	ctx.lr = 0x822A5B0C;
	sub_822AC428(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
loc_822A5B14:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r28,r11,-21624
	ctx.r28.s64 = ctx.r11.s64 + -21624;
	// lbz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a5b30
	if (!ctx.cr6.eq) goto loc_822A5B30;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A5B30;
	sub_822AFA58(ctx, base);
loc_822A5B30:
	// cmpwi cr6,r29,5
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 5, ctx.xer);
	// addi r31,r29,69
	ctx.r31.s64 = ctx.r29.s64 + 69;
	// ble cr6,0x822a5b40
	if (!ctx.cr6.gt) goto loc_822A5B40;
	// li r31,75
	ctx.r31.s64 = 75;
loc_822A5B40:
	// li r5,1
	ctx.r5.s64 = 1;
	// neg r4,r29
	ctx.r4.s64 = -ctx.r29.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a4b10
	ctx.lr = 0x822A5B50;
	sub_822A4B10(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5B5C;
	sub_822AB980(ctx, base);
	// cmplwi cr6,r31,75
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 75, ctx.xer);
	// bne cr6,0x822a5b74
	if (!ctx.cr6.eq) goto loc_822A5B74;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A5B6C;
	sub_822AFE28(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// stb r29,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r29.u8);
loc_822A5B74:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822a3ac8
	ctx.lr = 0x822A5B80;
	sub_822A3AC8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A5B8C;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// sth r31,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r31.u16);
	// bl 0x822ab980
	ctx.lr = 0x822A5BA4;
	sub_822AB980(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822a3708
	ctx.lr = 0x822A5BAC;
	sub_822A3708(ctx, base);
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5bc8
	if (ctx.cr6.eq) goto loc_822A5BC8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x822a4b10
	ctx.lr = 0x822A5BC8;
	sub_822A4B10(ctx, base);
loc_822A5BC8:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822a5cd4
	if (!ctx.cr6.eq) goto loc_822A5CD4;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-19832
	ctx.r9.s64 = ctx.r11.s64 + -19832;
	// ori r8,r10,36
	ctx.r8.u64 = ctx.r10.u64 | 36;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// lbz r7,7(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// stwx r10,r25,r8
	PPC_STORE_U32(ctx.r25.u32 + ctx.r8.u32, ctx.r10.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x822a5cd4
	if (!ctx.cr6.eq) goto loc_822A5CD4;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x822afe60
	ctx.lr = 0x822A5C00;
	sub_822AFE60(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
loc_822A5C08:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 26, ctx.xer);
	// bne cr6,0x822a5c24
	if (!ctx.cr6.eq) goto loc_822A5C24;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x822a4b10
	ctx.lr = 0x822A5C24;
	sub_822A4B10(ctx, base);
loc_822A5C24:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822a36a0
	ctx.lr = 0x822A5C30;
	sub_822A36A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822a7558
	ctx.lr = 0x822A5C44;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5c58
	if (ctx.cr6.eq) goto loc_822A5C58;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822a3448
	ctx.lr = 0x822A5C58;
	sub_822A3448(ctx, base);
loc_822A5C58:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 26, ctx.xer);
	// beq cr6,0x822a5c8c
	if (ctx.cr6.eq) goto loc_822A5C8C;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// bne cr6,0x822a5ca4
	if (!ctx.cr6.eq) goto loc_822A5CA4;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a55a8
	ctx.lr = 0x822A5C88;
	sub_822A55A8(ctx, base);
	// b 0x822a5ca4
	goto loc_822A5CA4;
loc_822A5C8C:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822a54b8
	ctx.lr = 0x822A5CA4;
	sub_822A54B8(ctx, base);
loc_822A5CA4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5CB0;
	sub_822AB980(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822a3708
	ctx.lr = 0x822A5CB8;
	sub_822A3708(ctx, base);
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5cd4
	if (ctx.cr6.eq) goto loc_822A5CD4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x822a4b10
	ctx.lr = 0x822A5CD4;
	sub_822A4B10(ctx, base);
loc_822A5CD4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A5CDC"))) PPC_WEAK_FUNC(sub_822A5CDC);
PPC_FUNC_IMPL(__imp__sub_822A5CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A5CE0"))) PPC_WEAK_FUNC(sub_822A5CE0);
PPC_FUNC_IMPL(__imp__sub_822A5CE0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A5CE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5e0c
	if (ctx.cr6.eq) goto loc_822A5E0C;
loc_822A5D08:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a5d08
	if (!ctx.cr6.eq) goto loc_822A5D08;
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x822a5d70
	if (!ctx.cr6.eq) goto loc_822A5D70;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// beq cr6,0x822a5d5c
	if (ctx.cr6.eq) goto loc_822A5D5C;
	// cmpwi cr6,r10,49
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 49, ctx.xer);
	// bne cr6,0x822a5e0c
	if (!ctx.cr6.eq) goto loc_822A5E0C;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a3f50
	ctx.lr = 0x822A5D54;
	sub_822A3F50(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5D5C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5f98
	ctx.lr = 0x822A5D68;
	sub_822A5F98(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5D70:
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// bne cr6,0x822a5e0c
	if (!ctx.cr6.eq) goto loc_822A5E0C;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5df0
	if (ctx.cr6.eq) goto loc_822A5DF0;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_822A5D88:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// beq cr6,0x822a5dc8
	if (ctx.cr6.eq) goto loc_822A5DC8;
	// cmpwi cr6,r10,49
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 49, ctx.xer);
	// beq cr6,0x822a5dac
	if (ctx.cr6.eq) goto loc_822A5DAC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822a5dd4
	goto loc_822A5DD4;
loc_822A5DAC:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a3f50
	ctx.lr = 0x822A5DC4;
	sub_822A3F50(ctx, base);
	// b 0x822a5dd4
	goto loc_822A5DD4;
loc_822A5DC8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5f98
	ctx.lr = 0x822A5DD4;
	sub_822A5F98(ctx, base);
loc_822A5DD4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5e0c
	if (ctx.cr6.eq) goto loc_822A5E0C;
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a5d88
	if (!ctx.cr6.eq) goto loc_822A5D88;
loc_822A5DF0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3e70
	ctx.lr = 0x822A5DFC;
	sub_822A3E70(ctx, base);
	// stw r28,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r28.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A5E0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A5E18"))) PPC_WEAK_FUNC(sub_822A5E18);
PPC_FUNC_IMPL(__imp__sub_822A5E18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A5E20;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5f78
	if (ctx.cr6.eq) goto loc_822A5F78;
loc_822A5E48:
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a5e48
	if (!ctx.cr6.eq) goto loc_822A5E48;
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x822a5e7c
	if (!ctx.cr6.eq) goto loc_822A5E7C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822a7980
	ctx.lr = 0x822A5E74;
	sub_822A7980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A5E7C:
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// bne cr6,0x822a5f78
	if (!ctx.cr6.eq) goto loc_822A5F78;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5ef8
	if (ctx.cr6.eq) goto loc_822A5EF8;
	// li r30,1
	ctx.r30.s64 = 1;
loc_822A5E98:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x822a5ed0
	if (ctx.cr6.eq) goto loc_822A5ED0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822a7980
	ctx.lr = 0x822A5EB4;
	sub_822A7980(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi r30,r29,24
	ctx.r30.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a5eec
	if (ctx.cr6.eq) goto loc_822A5EEC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3640
	ctx.lr = 0x822A5ECC;
	sub_822A3640(ctx, base);
	// b 0x822a5eec
	goto loc_822A5EEC;
loc_822A5ED0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x822a7980
	ctx.lr = 0x822A5ED8;
	sub_822A7980(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a5eec
	if (ctx.cr6.eq) goto loc_822A5EEC;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A5EEC;
	sub_822A3448(ctx, base);
loc_822A5EEC:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a5e98
	if (!ctx.cr6.eq) goto loc_822A5E98;
loc_822A5EF8:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5f48
	if (ctx.cr6.eq) goto loc_822A5F48;
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lis r7,-31936
	ctx.r7.s64 = -2092957696;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r10,r7,-21624
	ctx.r10.s64 = ctx.r7.s64 + -21624;
	// lwz r11,-25776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -25776);
	// addi r9,r10,88
	ctx.r9.s64 = ctx.r10.s64 + 88;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// stw r11,-25776(r8)
	PPC_STORE_U32(ctx.r8.u32 + -25776, ctx.r11.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 + ctx.r9.u64;
	// bl 0x822a3e70
	ctx.lr = 0x822A5F38;
	sub_822A3E70(ctx, base);
	// stw r26,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r26.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A5F48:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-2
	ctx.r4.s64 = -2;
	// li r3,126
	ctx.r3.s64 = 126;
	// bl 0x822a4b10
	ctx.lr = 0x822A5F58;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A5F64;
	sub_822AB980(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822a3708
	ctx.lr = 0x822A5F6C;
	sub_822A3708(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A5F78:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,4876
	ctx.r4.s64 = ctx.r11.s64 + 4876;
	// bl 0x822ac428
	ctx.lr = 0x822A5F88;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A5F94"))) PPC_WEAK_FUNC(sub_822A5F94);
PPC_FUNC_IMPL(__imp__sub_822A5F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A5F98"))) PPC_WEAK_FUNC(sub_822A5F98);
PPC_FUNC_IMPL(__imp__sub_822A5F98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cmplwi cr6,r11,66
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 66, ctx.xer);
	// bgt cr6,0x822a61fc
	if (ctx.cr6.gt) goto loc_822A61FC;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,24516
	ctx.r12.s64 = ctx.r12.s64 + 24516;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822A60DC;
	case 1:
		goto loc_822A60FC;
	case 2:
		goto loc_822A611C;
	case 3:
		goto loc_822A6140;
	case 4:
		goto loc_822A6164;
	case 5:
		goto loc_822A6184;
	case 6:
		goto loc_822A61FC;
	case 7:
		goto loc_822A61FC;
	case 8:
		goto loc_822A61FC;
	case 9:
		goto loc_822A61FC;
	case 10:
		goto loc_822A61FC;
	case 11:
		goto loc_822A61FC;
	case 12:
		goto loc_822A61FC;
	case 13:
		goto loc_822A61FC;
	case 14:
		goto loc_822A61FC;
	case 15:
		goto loc_822A61FC;
	case 16:
		goto loc_822A61FC;
	case 17:
		goto loc_822A61FC;
	case 18:
		goto loc_822A61FC;
	case 19:
		goto loc_822A61FC;
	case 20:
		goto loc_822A61FC;
	case 21:
		goto loc_822A61FC;
	case 22:
		goto loc_822A61FC;
	case 23:
		goto loc_822A61FC;
	case 24:
		goto loc_822A61A4;
	case 25:
		goto loc_822A61FC;
	case 26:
		goto loc_822A61FC;
	case 27:
		goto loc_822A61FC;
	case 28:
		goto loc_822A61FC;
	case 29:
		goto loc_822A61FC;
	case 30:
		goto loc_822A61FC;
	case 31:
		goto loc_822A61FC;
	case 32:
		goto loc_822A61FC;
	case 33:
		goto loc_822A61FC;
	case 34:
		goto loc_822A61FC;
	case 35:
		goto loc_822A61FC;
	case 36:
		goto loc_822A61FC;
	case 37:
		goto loc_822A61FC;
	case 38:
		goto loc_822A61FC;
	case 39:
		goto loc_822A60D0;
	case 40:
		goto loc_822A61FC;
	case 41:
		goto loc_822A61FC;
	case 42:
		goto loc_822A61FC;
	case 43:
		goto loc_822A61FC;
	case 44:
		goto loc_822A61FC;
	case 45:
		goto loc_822A61FC;
	case 46:
		goto loc_822A61FC;
	case 47:
		goto loc_822A61FC;
	case 48:
		goto loc_822A61FC;
	case 49:
		goto loc_822A61FC;
	case 50:
		goto loc_822A61FC;
	case 51:
		goto loc_822A61FC;
	case 52:
		goto loc_822A61FC;
	case 53:
		goto loc_822A61FC;
	case 54:
		goto loc_822A61FC;
	case 55:
		goto loc_822A61FC;
	case 56:
		goto loc_822A61FC;
	case 57:
		goto loc_822A61FC;
	case 58:
		goto loc_822A61FC;
	case 59:
		goto loc_822A61FC;
	case 60:
		goto loc_822A61FC;
	case 61:
		goto loc_822A61FC;
	case 62:
		goto loc_822A61FC;
	case 63:
		goto loc_822A61FC;
	case 64:
		goto loc_822A61FC;
	case 65:
		goto loc_822A61BC;
	case 66:
		goto loc_822A61DC;
	default:
		return;
	}
	// lwz r17,24796(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24796);
	// lwz r17,24828(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24828);
	// lwz r17,24860(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24860);
	// lwz r17,24896(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24896);
	// lwz r17,24932(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24932);
	// lwz r17,24964(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24964);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,24996(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24996);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,24784(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24784);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25084);
	// lwz r17,25020(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25020);
	// lwz r17,25052(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25052);
loc_822A60D0:
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x822a5ce0
	sub_822A5CE0(ctx, base);
	return;
loc_822A60DC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// blr 
	return;
loc_822A60FC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,5
	ctx.r10.s64 = 5;
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f0,0(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_822A611C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r3,1
	ctx.r3.s64 = 1;
	// neg r8,r11
	ctx.r8.s64 = -ctx.r11.s64;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r8,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r8.u32);
	// stw r9,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r9.u32);
	// blr 
	return;
loc_822A6140:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// li r10,5
	ctx.r10.s64 = 5;
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f13,0(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_822A6164:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// blr 
	return;
loc_822A6184:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// blr 
	return;
loc_822A61A4:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_822A61BC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_822A61DC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// stw r11,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_822A61FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A6204"))) PPC_WEAK_FUNC(sub_822A6204);
PPC_FUNC_IMPL(__imp__sub_822A6204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A6208"))) PPC_WEAK_FUNC(sub_822A6208);
PPC_FUNC_IMPL(__imp__sub_822A6208) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A6210;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A6230;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a6244
	if (ctx.cr6.eq) goto loc_822A6244;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A6244;
	sub_822A3448(ctx, base);
loc_822A6244:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x822a4b10
	ctx.lr = 0x822A6254;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6260;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A6268;
	sub_822AFE40(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-21624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21624, ctx.r11.u32);
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// lwz r29,-21624(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21624);
	// bl 0x822afe28
	ctx.lr = 0x822A6288;
	sub_822AFE28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A629C;
	sub_822A7980(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822a62b0
	if (ctx.cr6.eq) goto loc_822A62B0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A62B0;
	sub_822A3448(ctx, base);
loc_822A62B0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,91
	ctx.r3.s64 = 91;
	// bl 0x822a4b10
	ctx.lr = 0x822A62C0;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A62CC;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A62D4;
	sub_822AFE28(ctx, base);
	// subf r11,r28,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r28.s64;
	// sth r11,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A62E4"))) PPC_WEAK_FUNC(sub_822A62E4);
PPC_FUNC_IMPL(__imp__sub_822A62E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A62E8"))) PPC_WEAK_FUNC(sub_822A62E8);
PPC_FUNC_IMPL(__imp__sub_822A62E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A62F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A6310;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a6324
	if (ctx.cr6.eq) goto loc_822A6324;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A6324;
	sub_822A3448(ctx, base);
loc_822A6324:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x822a4b10
	ctx.lr = 0x822A6334;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6340;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A6348;
	sub_822AFE40(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-21624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21624, ctx.r11.u32);
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// lwz r29,-21624(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21624);
	// bl 0x822afe28
	ctx.lr = 0x822A6368;
	sub_822AFE28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A637C;
	sub_822A7980(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822a6390
	if (ctx.cr6.eq) goto loc_822A6390;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A6390;
	sub_822A3448(ctx, base);
loc_822A6390:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,91
	ctx.r3.s64 = 91;
	// bl 0x822a4b10
	ctx.lr = 0x822A63A0;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A63AC;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A63B4;
	sub_822AFE28(ctx, base);
	// subf r11,r28,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r28.s64;
	// sth r11,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A63C4"))) PPC_WEAK_FUNC(sub_822A63C4);
PPC_FUNC_IMPL(__imp__sub_822A63C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A63C8"))) PPC_WEAK_FUNC(sub_822A63C8);
PPC_FUNC_IMPL(__imp__sub_822A63C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A63D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A63F4;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6428
	if (!ctx.cr6.eq) goto loc_822A6428;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A6410;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a644c
	if (ctx.cr6.eq) goto loc_822A644C;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A6424;
	sub_822A3448(ctx, base);
	// b 0x822a644c
	goto loc_822A644C;
loc_822A6428:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3640
	ctx.lr = 0x822A6430;
	sub_822A3640(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A6440;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6474
	if (!ctx.cr6.eq) goto loc_822A6474;
loc_822A644C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// extsb r3,r29
	ctx.r3.s64 = ctx.r29.s8;
	// bl 0x822a4b10
	ctx.lr = 0x822A645C;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6468;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822A6474:
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,-25776(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25776);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-25776(r10)
	PPC_STORE_U32(ctx.r10.u32 + -25776, ctx.r11.u32);
	// bl 0x822b5c98
	ctx.lr = 0x822A6494;
	sub_822B5C98(ctx, base);
	// lis r9,-31898
	ctx.r9.s64 = -2090467328;
	// addi r8,r9,-19832
	ctx.r8.s64 = ctx.r9.s64 + -19832;
	// lwz r5,12(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822a64c4
	if (ctx.cr6.eq) goto loc_822A64C4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,-9740
	ctx.r4.s64 = ctx.r11.s64 + -9740;
	// bl 0x822ac428
	ctx.lr = 0x822A64B8;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822A64C4:
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r28,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r28.u32);
	// std r11,0(r27)
	PPC_STORE_U64(ctx.r27.u32 + 0, ctx.r11.u64);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A64DC"))) PPC_WEAK_FUNC(sub_822A64DC);
PPC_FUNC_IMPL(__imp__sub_822A64DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A64E0"))) PPC_WEAK_FUNC(sub_822A64E0);
PPC_FUNC_IMPL(__imp__sub_822A64E0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x822a6518
	if (ctx.cr6.eq) goto loc_822A6518;
loc_822A64F0:
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,17
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 17, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822a64f0
	if (!ctx.cr6.eq) goto loc_822A64F0;
loc_822A6518:
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x822a2ef0
	sub_822A2EF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A6524"))) PPC_WEAK_FUNC(sub_822A6524);
PPC_FUNC_IMPL(__imp__sub_822A6524) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A6528"))) PPC_WEAK_FUNC(sub_822A6528);
PPC_FUNC_IMPL(__imp__sub_822A6528) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,17
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 17, ctx.xer);
	// beq cr6,0x822a65a8
	if (ctx.cr6.eq) goto loc_822A65A8;
	// cmpwi cr6,r10,35
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 35, ctx.xer);
	// beq cr6,0x822a6574
	if (ctx.cr6.eq) goto loc_822A6574;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,4920
	ctx.r4.s64 = ctx.r11.s64 + 4920;
	// bl 0x822ac428
	ctx.lr = 0x822A6560;
	sub_822AC428(ctx, base);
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
loc_822A6574:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x822a4b10
	ctx.lr = 0x822A6588;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6594;
	sub_822AB980(ctx, base);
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
loc_822A65A8:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a9580
	ctx.lr = 0x822A65B4;
	sub_822A9580(ctx, base);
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

__attribute__((alias("__imp__sub_822A65C8"))) PPC_WEAK_FUNC(sub_822A65C8);
PPC_FUNC_IMPL(__imp__sub_822A65C8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,-17
	ctx.r11.s64 = ctx.r11.s64 + -17;
	// cmplwi cr6,r11,29
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 29, ctx.xer);
	// bgt cr6,0x822a66d0
	if (ctx.cr6.gt) goto loc_822A66D0;
loc_822A65F4:
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,26124
	ctx.r12.s64 = ctx.r12.s64 + 26124;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822A679C;
	case 1:
		goto loc_822A66D0;
	case 2:
		goto loc_822A66F0;
	case 3:
		goto loc_822A66D0;
	case 4:
		goto loc_822A66D0;
	case 5:
		goto loc_822A66D0;
	case 6:
		goto loc_822A66D0;
	case 7:
		goto loc_822A66D0;
	case 8:
		goto loc_822A66D0;
	case 9:
		goto loc_822A66D0;
	case 10:
		goto loc_822A66D0;
	case 11:
		goto loc_822A66D0;
	case 12:
		goto loc_822A66D0;
	case 13:
		goto loc_822A66D0;
	case 14:
		goto loc_822A66D0;
	case 15:
		goto loc_822A67DC;
	case 16:
		goto loc_822A66D0;
	case 17:
		goto loc_822A6810;
	case 18:
		goto loc_822A66D0;
	case 19:
		goto loc_822A6844;
	case 20:
		goto loc_822A66D0;
	case 21:
		goto loc_822A66D0;
	case 22:
		goto loc_822A66D0;
	case 23:
		goto loc_822A66D0;
	case 24:
		goto loc_822A66D0;
	case 25:
		goto loc_822A66D0;
	case 26:
		goto loc_822A66D0;
	case 27:
		goto loc_822A66D0;
	case 28:
		goto loc_822A66D0;
	case 29:
		goto loc_822A6684;
	default:
		return;
	}
	// lwz r17,26524(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26524);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26352(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26352);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26588(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26588);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26640(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26640);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26692(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26692);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26320);
	// lwz r17,26244(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26244);
loc_822A6684:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a66d0
	if (ctx.cr6.eq) goto loc_822A66D0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a66d0
	if (!ctx.cr6.eq) goto loc_822A66D0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,6
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 6, ctx.xer);
	// bne cr6,0x822a66d0
	if (!ctx.cr6.eq) goto loc_822A66D0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,-17
	ctx.r11.s64 = ctx.r11.s64 + -17;
	// cmplwi cr6,r11,29
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 29, ctx.xer);
	// ble cr6,0x822a65f4
	if (!ctx.cr6.gt) goto loc_822A65F4;
loc_822A66D0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,4544
	ctx.r4.s64 = ctx.r11.s64 + 4544;
	// bl 0x822ac428
	ctx.lr = 0x822A66DC;
	sub_822AC428(ctx, base);
loc_822A66DC:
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
loc_822A66F0:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// beq cr6,0x822a6754
	if (ctx.cr6.eq) goto loc_822A6754;
	// cmpwi cr6,r11,24
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 24, ctx.xer);
	// bne cr6,0x822a66dc
	if (!ctx.cr6.eq) goto loc_822A66DC;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a5990
	ctx.lr = 0x822A6720;
	sub_822A5990(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,89
	ctx.r3.s64 = 89;
	// lwz r31,20(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x822a4b10
	ctx.lr = 0x822A6734;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6740;
	sub_822AB980(ctx, base);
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
loc_822A6754:
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a56b8
	ctx.lr = 0x822A6768;
	sub_822A56B8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,89
	ctx.r3.s64 = 89;
	// lwz r31,12(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822a4b10
	ctx.lr = 0x822A677C;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6788;
	sub_822AB980(ctx, base);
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
loc_822A679C:
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a7250
	ctx.lr = 0x822A67A8;
	sub_822A7250(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,89
	ctx.r3.s64 = 89;
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x822a4b10
	ctx.lr = 0x822A67BC;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A67C8;
	sub_822AB980(ctx, base);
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
loc_822A67DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x822a4b10
	ctx.lr = 0x822A67F0;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A67FC;
	sub_822AB980(ctx, base);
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
loc_822A6810:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x822a4b10
	ctx.lr = 0x822A6824;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6830;
	sub_822AB980(ctx, base);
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
loc_822A6844:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x822a4b10
	ctx.lr = 0x822A6858;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6864;
	sub_822AB980(ctx, base);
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

__attribute__((alias("__imp__sub_822A6878"))) PPC_WEAK_FUNC(sub_822A6878);
PPC_FUNC_IMPL(__imp__sub_822A6878) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822A6880;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// mr r19,r6
	ctx.r19.u64 = ctx.r6.u64;
	// lwz r15,64(r31)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r14,68(r31)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r16,60(r31)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// bl 0x822dfd38
	ctx.lr = 0x822A68B8;
	sub_822DFD38(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// stw r17,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r17.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a6bb0
	if (ctx.cr6.eq) goto loc_822A6BB0;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// lis r9,-31938
	ctx.r9.s64 = -2093088768;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r21,r10,-19832
	ctx.r21.s64 = ctx.r10.s64 + -19832;
	// addi r26,r9,-25776
	ctx.r26.s64 = ctx.r9.s64 + -25776;
	// addi r20,r8,4964
	ctx.r20.s64 = ctx.r8.s64 + 4964;
	// addi r22,r11,4936
	ctx.r22.s64 = ctx.r11.s64 + 4936;
loc_822A6904:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,61
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 61, ctx.xer);
	// beq cr6,0x822a69c0
	if (ctx.cr6.eq) goto loc_822A69C0;
	// cmpwi cr6,r11,62
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 62, ctx.xer);
	// beq cr6,0x822a69c0
	if (ctx.cr6.eq) goto loc_822A69C0;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a6bf0
	if (ctx.cr6.eq) goto loc_822A6BF0;
	// clrlwi r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a6984
	if (ctx.cr6.eq) goto loc_822A6984;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822a6970
	if (ctx.cr6.eq) goto loc_822A6970;
	// lbz r10,7(r21)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r21.u32 + 7);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a6954
	if (ctx.cr6.eq) goto loc_822A6954;
loc_822A694C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x822a6974
	goto loc_822A6974;
loc_822A6954:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,45
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 45, ctx.xer);
	// bne cr6,0x822a694c
	if (!ctx.cr6.eq) goto loc_822A694C;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6954
	if (!ctx.cr6.eq) goto loc_822A6954;
loc_822A6970:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822A6974:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6988
	if (!ctx.cr6.eq) goto loc_822A6988;
loc_822A6984:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_822A6988:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// bl 0x822a9ad8
	ctx.lr = 0x822A6998;
	sub_822A9AD8(ctx, base);
	// lwz r30,68(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a6b4c
	if (ctx.cr6.eq) goto loc_822A6B4C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a6b4c
	if (ctx.cr6.eq) goto loc_822A6B4C;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// b 0x822a6b48
	goto loc_822A6B48;
loc_822A69C0:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a6a14
	if (ctx.cr6.eq) goto loc_822A6A14;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a6a14
	if (!ctx.cr6.eq) goto loc_822A6A14;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf. r29,r11,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r11.s64;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq 0x822a6a14
	if (ctx.cr0.eq) goto loc_822A6A14;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822a4b10
	ctx.lr = 0x822A69FC;
	sub_822A4B10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A6A04;
	sub_822AFE28(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stb r29,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r29.u8);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
loc_822A6A14:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,61
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 61, ctx.xer);
	// bne cr6,0x822a6ae0
	if (!ctx.cr6.eq) goto loc_822A6AE0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r28,8(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x822a6a70
	if (ctx.cr6.eq) goto loc_822A6A70;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x822a6a5c
	if (ctx.cr6.eq) goto loc_822A6A5C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ac428
	ctx.lr = 0x822A6A58;
	sub_822AC428(ctx, base);
	// b 0x822a6b34
	goto loc_822A6B34;
loc_822A6A5C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822a2cd8
	ctx.lr = 0x822A6A6C;
	sub_822A2CD8(ctx, base);
	// b 0x822a6aac
	goto loc_822A6AAC;
loc_822A6A70:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822b06f8
	ctx.lr = 0x822A6A78;
	sub_822B06F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6aa0
	if (!ctx.cr6.eq) goto loc_822A6AA0;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822eba78
	ctx.lr = 0x822A6A90;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ac428
	ctx.lr = 0x822A6A9C;
	sub_822AC428(ctx, base);
	// b 0x822a6b34
	goto loc_822A6B34;
loc_822A6AA0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822b0718
	ctx.lr = 0x822A6AA8;
	sub_822B0718(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_822A6AAC:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,36
	ctx.r10.u64 = ctx.r11.u64 | 36;
	// lwzx r11,r26,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822a6b34
	if (ctx.cr6.eq) goto loc_822A6B34;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x822dfd38
	ctx.lr = 0x822A6AC8;
	sub_822DFD38(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A6AD8;
	sub_822AFE28(ctx, base);
	// stw r28,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r28.u32);
	// b 0x822a6b24
	goto loc_822A6B24;
loc_822A6AE0:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r24,1
	ctx.r24.s64 = 1;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r11,r26,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// lwz r29,4(r8)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// beq cr6,0x822a6b34
	if (ctx.cr6.eq) goto loc_822A6B34;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x822dfd38
	ctx.lr = 0x822A6B10;
	sub_822DFD38(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A6B20;
	sub_822AFE28(ctx, base);
	// stw r29,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r29.u32);
loc_822A6B24:
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
loc_822A6B34:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// lwz r4,68(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// bl 0x822a32e8
	ctx.lr = 0x822A6B40;
	sub_822A32E8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r30,68(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
loc_822A6B48:
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
loc_822A6B4C:
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// bne cr6,0x822a6904
	if (!ctx.cr6.eq) goto loc_822A6904;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a6bb0
	if (ctx.cr6.eq) goto loc_822A6BB0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a6bb0
	if (!ctx.cr6.eq) goto loc_822A6BB0;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// subf. r29,r11,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r11.s64;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq 0x822a6bb0
	if (ctx.cr0.eq) goto loc_822A6BB0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822a4b10
	ctx.lr = 0x822A6B94;
	sub_822A4B10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A6B9C;
	sub_822AFE28(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stb r29,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r29.u8);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// lwz r30,68(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
loc_822A6BB0:
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a6bdc
	if (ctx.cr6.eq) goto loc_822A6BDC;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a6bcc
	if (ctx.cr6.eq) goto loc_822A6BCC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a4200
	ctx.lr = 0x822A6BCC;
	sub_822A4200(ctx, base);
loc_822A6BCC:
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x822a2fa8
	ctx.lr = 0x822A6BDC;
	sub_822A2FA8(ctx, base);
loc_822A6BDC:
	// stw r16,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r16.u32);
	// stw r15,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r15.u32);
	// stw r14,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r14.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_822A6BF0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// addi r4,r11,5008
	ctx.r4.s64 = ctx.r11.s64 + 5008;
	// bl 0x822ac428
	ctx.lr = 0x822A6C00;
	sub_822AC428(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A6C08"))) PPC_WEAK_FUNC(sub_822A6C08);
PPC_FUNC_IMPL(__imp__sub_822A6C08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A6C10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lbz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a6cc0
	if (ctx.cr6.eq) goto loc_822A6CC0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a6cc0
	if (!ctx.cr6.eq) goto loc_822A6CC0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a4200
	ctx.lr = 0x822A6C44;
	sub_822A4200(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,68(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// bl 0x822a52b8
	ctx.lr = 0x822A6C50;
	sub_822A52B8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x822a4b10
	ctx.lr = 0x822A6C68;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6C74;
	sub_822AB980(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A6C7C;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x822dfd38
	ctx.lr = 0x822A6C94;
	sub_822DFD38(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A6CA8;
	sub_822AFE28(ctx, base);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A6CC0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,5032
	ctx.r4.s64 = ctx.r11.s64 + 5032;
	// bl 0x822ac428
	ctx.lr = 0x822A6CD0;
	sub_822AC428(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A6CD8"))) PPC_WEAK_FUNC(sub_822A6CD8);
PPC_FUNC_IMPL(__imp__sub_822A6CD8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A6CE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lbz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a6d90
	if (ctx.cr6.eq) goto loc_822A6D90;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a6d90
	if (!ctx.cr6.eq) goto loc_822A6D90;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a42a0
	ctx.lr = 0x822A6D14;
	sub_822A42A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a52b8
	ctx.lr = 0x822A6D20;
	sub_822A52B8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x822a4b10
	ctx.lr = 0x822A6D38;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A6D44;
	sub_822AB980(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A6D4C;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x822dfd38
	ctx.lr = 0x822A6D64;
	sub_822DFD38(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A6D78;
	sub_822AFE28(ctx, base);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A6D90:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,5056
	ctx.r4.s64 = ctx.r11.s64 + 5056;
	// bl 0x822ac428
	ctx.lr = 0x822A6DA0;
	sub_822AC428(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A6DA8"))) PPC_WEAK_FUNC(sub_822A6DA8);
PPC_FUNC_IMPL(__imp__sub_822A6DA8) {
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
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lbz r9,7(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822a6df0
	if (!ctx.cr6.eq) goto loc_822A6DF0;
	// addi r10,r11,-21624
	ctx.r10.s64 = ctx.r11.s64 + -21624;
	// lbz r9,28(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822a6e28
	if (!ctx.cr6.eq) goto loc_822A6E28;
	// bl 0x822afa58
	ctx.lr = 0x822A6DEC;
	sub_822AFA58(ctx, base);
	// b 0x822a6e28
	goto loc_822A6E28;
loc_822A6DF0:
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6e04
	if (!ctx.cr6.eq) goto loc_822A6E04;
	// bl 0x822afa58
	ctx.lr = 0x822A6E04;
	sub_822AFA58(ctx, base);
loc_822A6E04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822a4b10
	ctx.lr = 0x822A6E14;
	sub_822A4B10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A6E1C;
	sub_822AFE28(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_822A6E28:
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

__attribute__((alias("__imp__sub_822A6E40"))) PPC_WEAK_FUNC(sub_822A6E40);
PPC_FUNC_IMPL(__imp__sub_822A6E40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822A6E48;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r30,r11,-25776
	ctx.r30.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a6e88
	if (ctx.cr6.eq) goto loc_822A6E88;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,4560
	ctx.r4.s64 = ctx.r11.s64 + 4560;
	// bl 0x822ac428
	ctx.lr = 0x822A6E80;
	sub_822AC428(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A6E88:
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r29,r11,-19832
	ctx.r29.s64 = ctx.r11.s64 + -19832;
	// lwz r27,56(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// bl 0x822a32e8
	ctx.lr = 0x822A6EA0;
	sub_822A32E8(ctx, base);
	// lbz r11,7(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 7);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a6ee8
	if (!ctx.cr6.eq) goto loc_822A6EE8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A6EB4;
	sub_822AFE28(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r11,2
	ctx.r11.s64 = 2;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a4940
	ctx.lr = 0x822A6EDC;
	sub_822A4940(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822afe60
	ctx.lr = 0x822A6EE4;
	sub_822AFE60(ctx, base);
	// b 0x822a6f18
	goto loc_822A6F18;
loc_822A6EE8:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a4940
	ctx.lr = 0x822A6F0C;
	sub_822A4940(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bl 0x822a52b8
	ctx.lr = 0x822A6F18;
	sub_822A52B8(ctx, base);
loc_822A6F18:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// stw r27,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r27.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A6F34"))) PPC_WEAK_FUNC(sub_822A6F34);
PPC_FUNC_IMPL(__imp__sub_822A6F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A6F38"))) PPC_WEAK_FUNC(sub_822A6F38);
PPC_FUNC_IMPL(__imp__sub_822A6F38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822A6F40;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r31,r10,-21624
	ctx.r31.s64 = ctx.r10.s64 + -21624;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x822abc28
	ctx.lr = 0x822A6F6C;
	sub_822ABC28(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r9,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r9.u32);
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x822a2cd8
	ctx.lr = 0x822A6F90;
	sub_822A2CD8(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a7010
	if (ctx.cr6.eq) goto loc_822A7010;
loc_822A6FA4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r26,4(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822a50c0
	ctx.lr = 0x822A6FC0;
	sub_822A50C0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r10,r29
	ctx.r10.u64 = ctx.r29.u32 == 0 ? 32 : __builtin_clz(ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r3,r11,49
	ctx.r3.s64 = ctx.r11.s64 + 49;
	// bl 0x822a4b10
	ctx.lr = 0x822A6FE0;
	sub_822A4B10(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822a6ff8
	if (ctx.cr6.eq) goto loc_822A6FF8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A6FF0;
	sub_822AFE28(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stb r29,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r29.u8);
loc_822A6FF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7004;
	sub_822AB980(ctx, base);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a6fa4
	if (!ctx.cr6.eq) goto loc_822A6FA4;
loc_822A7010:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,53
	ctx.r3.s64 = 53;
	// bl 0x822a4b10
	ctx.lr = 0x822A7020;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A702C;
	sub_822AB980(ctx, base);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r3,12(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822a4940
	ctx.lr = 0x822A7040;
	sub_822A4940(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A7050;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A705C;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,-2
	ctx.r3.s64 = -2;
	// bl 0x822ab980
	ctx.lr = 0x822A7068;
	sub_822AB980(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,2048
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2048, ctx.xer);
	// blt cr6,0x822a7090
	if (ctx.cr6.lt) goto loc_822A7090;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r4,r11,5084
	ctx.r4.s64 = ctx.r11.s64 + 5084;
	// bl 0x822ac428
	ctx.lr = 0x822A7090;
	sub_822AC428(ctx, base);
loc_822A7090:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A7098"))) PPC_WEAK_FUNC(sub_822A7098);
PPC_FUNC_IMPL(__imp__sub_822A7098) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-21624
	ctx.r11.s64 = ctx.r11.s64 + -21624;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// addi r10,r11,36
	ctx.r10.s64 = ctx.r11.s64 + 36;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// stb r9,38(r11)
	PPC_STORE_U8(ctx.r11.u32 + 38, ctx.r9.u8);
	// stw r8,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r8.u32);
	// stb r7,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r7.u8);
	// stb r6,45(r11)
	PPC_STORE_U8(ctx.r11.u32 + 45, ctx.r6.u8);
	// stw r9,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r9.u32);
	// stb r8,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r8.u8);
	// stb r7,53(r11)
	PPC_STORE_U8(ctx.r11.u32 + 53, ctx.r7.u8);
	// stw r6,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r6.u32);
	// stw r9,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r9.u32);
	// stw r8,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r8.u32);
	// lbzx r9,r10,r3
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r3.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a7120
	if (ctx.cr6.eq) goto loc_822A7120;
	// stbx r8,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r8.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A7108;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ab980
	ctx.lr = 0x822A7114;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,-2
	ctx.r3.s64 = -2;
	// bl 0x822ab980
	ctx.lr = 0x822A7120;
	sub_822AB980(ctx, base);
loc_822A7120:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A7130"))) PPC_WEAK_FUNC(sub_822A7130);
PPC_FUNC_IMPL(__imp__sub_822A7130) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822A7138;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lbz r11,7(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 7);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a71c4
	if (!ctx.cr6.eq) goto loc_822A71C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A7160;
	sub_822AFE28(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r28,56(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// addi r27,r11,-25776
	ctx.r27.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r11,r27,r9
	PPC_STORE_U32(ctx.r27.u32 + ctx.r9.u32, ctx.r11.u32);
	// bl 0x822a7098
	ctx.lr = 0x822A7188;
	sub_822A7098(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822a6f38
	ctx.lr = 0x822A71A0;
	sub_822A6F38(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822afe60
	ctx.lr = 0x822A71A8;
	sub_822AFE60(ctx, base);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r28.u32);
	// ori r7,r8,36
	ctx.r7.u64 = ctx.r8.u64 | 36;
	// stwx r11,r27,r7
	PPC_STORE_U32(ctx.r27.u32 + ctx.r7.u32, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A71C4:
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r30,r11,-25776
	ctx.r30.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// bl 0x822a7098
	ctx.lr = 0x822A71E4;
	sub_822A7098(ctx, base);
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r7,r8,-21624
	ctx.r7.s64 = ctx.r8.s64 + -21624;
	// lwz r3,8(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// bl 0x822b0790
	ctx.lr = 0x822A71F8;
	sub_822B0790(ctx, base);
	// bl 0x822b0d28
	ctx.lr = 0x822A71FC;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A7208;
	sub_822B0790(ctx, base);
	// bl 0x822b09c0
	ctx.lr = 0x822A720C;
	sub_822B09C0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A7218;
	sub_822AFE28(ctx, base);
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822a6f38
	ctx.lr = 0x822A7234;
	sub_822A6F38(ctx, base);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// ori r5,r6,36
	ctx.r5.u64 = ctx.r6.u64 | 36;
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r30,r5
	PPC_STORE_U32(ctx.r30.u32 + ctx.r5.u32, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A724C"))) PPC_WEAK_FUNC(sub_822A724C);
PPC_FUNC_IMPL(__imp__sub_822A724C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A7250"))) PPC_WEAK_FUNC(sub_822A7250);
PPC_FUNC_IMPL(__imp__sub_822A7250) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A7258;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplwi cr6,r10,76
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 76, ctx.xer);
	// bgt cr6,0x822a754c
	if (ctx.cr6.gt) goto loc_822A754C;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,29324
	ctx.r12.s64 = ctx.r12.s64 + 29324;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822A73C0;
	case 1:
		goto loc_822A754C;
	case 2:
		goto loc_822A754C;
	case 3:
		goto loc_822A754C;
	case 4:
		goto loc_822A754C;
	case 5:
		goto loc_822A754C;
	case 6:
		goto loc_822A754C;
	case 7:
		goto loc_822A754C;
	case 8:
		goto loc_822A754C;
	case 9:
		goto loc_822A742C;
	case 10:
		goto loc_822A754C;
	case 11:
		goto loc_822A74B0;
	case 12:
		goto loc_822A754C;
	case 13:
		goto loc_822A754C;
	case 14:
		goto loc_822A754C;
	case 15:
		goto loc_822A754C;
	case 16:
		goto loc_822A754C;
	case 17:
		goto loc_822A754C;
	case 18:
		goto loc_822A754C;
	case 19:
		goto loc_822A754C;
	case 20:
		goto loc_822A754C;
	case 21:
		goto loc_822A754C;
	case 22:
		goto loc_822A754C;
	case 23:
		goto loc_822A754C;
	case 24:
		goto loc_822A754C;
	case 25:
		goto loc_822A754C;
	case 26:
		goto loc_822A754C;
	case 27:
		goto loc_822A754C;
	case 28:
		goto loc_822A754C;
	case 29:
		goto loc_822A754C;
	case 30:
		goto loc_822A754C;
	case 31:
		goto loc_822A754C;
	case 32:
		goto loc_822A754C;
	case 33:
		goto loc_822A754C;
	case 34:
		goto loc_822A754C;
	case 35:
		goto loc_822A754C;
	case 36:
		goto loc_822A754C;
	case 37:
		goto loc_822A754C;
	case 38:
		goto loc_822A754C;
	case 39:
		goto loc_822A754C;
	case 40:
		goto loc_822A754C;
	case 41:
		goto loc_822A754C;
	case 42:
		goto loc_822A754C;
	case 43:
		goto loc_822A754C;
	case 44:
		goto loc_822A754C;
	case 45:
		goto loc_822A754C;
	case 46:
		goto loc_822A754C;
	case 47:
		goto loc_822A754C;
	case 48:
		goto loc_822A754C;
	case 49:
		goto loc_822A7508;
	case 50:
		goto loc_822A754C;
	case 51:
		goto loc_822A754C;
	case 52:
		goto loc_822A754C;
	case 53:
		goto loc_822A754C;
	case 54:
		goto loc_822A754C;
	case 55:
		goto loc_822A754C;
	case 56:
		goto loc_822A754C;
	case 57:
		goto loc_822A754C;
	case 58:
		goto loc_822A754C;
	case 59:
		goto loc_822A754C;
	case 60:
		goto loc_822A754C;
	case 61:
		goto loc_822A754C;
	case 62:
		goto loc_822A754C;
	case 63:
		goto loc_822A754C;
	case 64:
		goto loc_822A754C;
	case 65:
		goto loc_822A754C;
	case 66:
		goto loc_822A754C;
	case 67:
		goto loc_822A754C;
	case 68:
		goto loc_822A754C;
	case 69:
		goto loc_822A754C;
	case 70:
		goto loc_822A754C;
	case 71:
		goto loc_822A754C;
	case 72:
		goto loc_822A754C;
	case 73:
		goto loc_822A754C;
	case 74:
		goto loc_822A754C;
	case 75:
		goto loc_822A754C;
	case 76:
		goto loc_822A74F4;
	default:
		return;
	}
	// lwz r17,29632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29632);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,29740(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29740);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,29872(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29872);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,29960(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29960);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,30028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30028);
	// lwz r17,29940(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29940);
loc_822A73C0:
	// lwz r29,8(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822a50c0
	ctx.lr = 0x822A73D8;
	sub_822A50C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,5
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 5, ctx.xer);
	// addi r30,r31,24
	ctx.r30.s64 = ctx.r31.s64 + 24;
	// ble cr6,0x822a73ec
	if (!ctx.cr6.gt) goto loc_822A73EC;
	// li r30,30
	ctx.r30.s64 = 30;
loc_822A73EC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a4b10
	ctx.lr = 0x822A73FC;
	sub_822A4B10(ctx, base);
	// cmplwi cr6,r30,30
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 30, ctx.xer);
	// bne cr6,0x822a7418
	if (!ctx.cr6.eq) goto loc_822A7418;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A740C;
	sub_822AFE28(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
loc_822A7418:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7424;
	sub_822AB980(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A742C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a7980
	ctx.lr = 0x822A7448;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a745c
	if (ctx.cr6.eq) goto loc_822A745C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A745C;
	sub_822A3448(ctx, base);
loc_822A745C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7558
	ctx.lr = 0x822A746C;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a7480
	if (ctx.cr6.eq) goto loc_822A7480;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A7480;
	sub_822A3448(ctx, base);
loc_822A7480:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x822a4b10
	ctx.lr = 0x822A7490;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A749C;
	sub_822AB980(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A74A8;
	sub_822AB980(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A74B0:
	// lwz r30,12(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a65c8
	ctx.lr = 0x822A74C8;
	sub_822A65C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x822a4b10
	ctx.lr = 0x822A74D8;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A74E4;
	sub_822AB980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a2c40
	ctx.lr = 0x822A74EC;
	sub_822A2C40(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A74F4:
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5330
	ctx.lr = 0x822A7500;
	sub_822A5330(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A7508:
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r8,r10,-25776
	ctx.r8.s64 = ctx.r10.s64 + -25776;
	// ori r7,r9,32
	ctx.r7.u64 = ctx.r9.u64 | 32;
	// lbzx r6,r8,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822a753c
	if (!ctx.cr6.eq) goto loc_822A753C;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,5172
	ctx.r4.s64 = ctx.r10.s64 + 5172;
	// bl 0x822ac428
	ctx.lr = 0x822A7534;
	sub_822AC428(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A753C:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,5120
	ctx.r4.s64 = ctx.r10.s64 + 5120;
	// bl 0x822ac428
	ctx.lr = 0x822A754C;
	sub_822AC428(ctx, base);
loc_822A754C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A7554"))) PPC_WEAK_FUNC(sub_822A7554);
PPC_FUNC_IMPL(__imp__sub_822A7554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A7558"))) PPC_WEAK_FUNC(sub_822A7558);
PPC_FUNC_IMPL(__imp__sub_822A7558) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A7560;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-17
	ctx.r10.s64 = ctx.r10.s64 + -17;
	// cmplwi cr6,r10,58
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 58, ctx.xer);
	// bgt cr6,0x822a7968
	if (ctx.cr6.gt) goto loc_822A7968;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,30104
	ctx.r12.s64 = ctx.r12.s64 + 30104;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822A76F8;
	case 1:
		goto loc_822A7810;
	case 2:
		goto loc_822A769C;
	case 3:
		goto loc_822A7968;
	case 4:
		goto loc_822A7968;
	case 5:
		goto loc_822A7968;
	case 6:
		goto loc_822A7968;
	case 7:
		goto loc_822A7968;
	case 8:
		goto loc_822A7968;
	case 9:
		goto loc_822A7968;
	case 10:
		goto loc_822A7968;
	case 11:
		goto loc_822A7968;
	case 12:
		goto loc_822A7968;
	case 13:
		goto loc_822A7968;
	case 14:
		goto loc_822A7968;
	case 15:
		goto loc_822A7710;
	case 16:
		goto loc_822A7968;
	case 17:
		goto loc_822A773C;
	case 18:
		goto loc_822A7768;
	case 19:
		goto loc_822A7794;
	case 20:
		goto loc_822A7968;
	case 21:
		goto loc_822A7968;
	case 22:
		goto loc_822A7968;
	case 23:
		goto loc_822A7968;
	case 24:
		goto loc_822A7968;
	case 25:
		goto loc_822A7968;
	case 26:
		goto loc_822A7968;
	case 27:
		goto loc_822A7968;
	case 28:
		goto loc_822A7968;
	case 29:
		goto loc_822A7684;
	case 30:
		goto loc_822A7968;
	case 31:
		goto loc_822A7968;
	case 32:
		goto loc_822A7968;
	case 33:
		goto loc_822A7968;
	case 34:
		goto loc_822A7968;
	case 35:
		goto loc_822A77C0;
	case 36:
		goto loc_822A7968;
	case 37:
		goto loc_822A7968;
	case 38:
		goto loc_822A7968;
	case 39:
		goto loc_822A7968;
	case 40:
		goto loc_822A7968;
	case 41:
		goto loc_822A7968;
	case 42:
		goto loc_822A7968;
	case 43:
		goto loc_822A7968;
	case 44:
		goto loc_822A7968;
	case 45:
		goto loc_822A7968;
	case 46:
		goto loc_822A7968;
	case 47:
		goto loc_822A7968;
	case 48:
		goto loc_822A7968;
	case 49:
		goto loc_822A784C;
	case 50:
		goto loc_822A7878;
	case 51:
		goto loc_822A7968;
	case 52:
		goto loc_822A7968;
	case 53:
		goto loc_822A7968;
	case 54:
		goto loc_822A7968;
	case 55:
		goto loc_822A7968;
	case 56:
		goto loc_822A7968;
	case 57:
		goto loc_822A7904;
	case 58:
		goto loc_822A794C;
	default:
		return;
	}
	// lwz r17,30456(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30456);
	// lwz r17,30736(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30736);
	// lwz r17,30364(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30364);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,30480(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30480);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,30524(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30524);
	// lwz r17,30568(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30568);
	// lwz r17,30612(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30612);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,30340(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30340);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,30656(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30656);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,30796(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30796);
	// lwz r17,30840(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30840);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,31080(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31080);
	// lwz r17,30980(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 30980);
	// lwz r17,31052(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31052);
loc_822A7684:
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5e18
	ctx.lr = 0x822A7694;
	sub_822A5E18(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A769C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,23
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 23, ctx.xer);
	// beq cr6,0x822a76dc
	if (ctx.cr6.eq) goto loc_822A76DC;
	// cmpwi cr6,r10,24
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 24, ctx.xer);
	// bne cr6,0x822a76ec
	if (!ctx.cr6.eq) goto loc_822A76EC;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5990
	ctx.lr = 0x822A76D0;
	sub_822A5990(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A76DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a56b8
	ctx.lr = 0x822A76EC;
	sub_822A56B8(ctx, base);
loc_822A76EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A76F8:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a7250
	ctx.lr = 0x822A7704;
	sub_822A7250(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7710:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x822a4b10
	ctx.lr = 0x822A7724;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7730;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A773C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x822a4b10
	ctx.lr = 0x822A7750;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A775C;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7768:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x822a4b10
	ctx.lr = 0x822A777C;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7788;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7794:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822a4b10
	ctx.lr = 0x822A77A8;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A77B4;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A77C0:
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a7558
	ctx.lr = 0x822A77D4;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a77e8
	if (ctx.cr6.eq) goto loc_822A77E8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A77E8;
	sub_822A3448(ctx, base);
loc_822A77E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,118
	ctx.r3.s64 = 118;
	// bl 0x822a4b10
	ctx.lr = 0x822A77F8;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7804;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7810:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x822a4b10
	ctx.lr = 0x822A7828;
	sub_822A4B10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822ab980
	ctx.lr = 0x822A7834;
	sub_822AB980(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a37e8
	ctx.lr = 0x822A7840;
	sub_822A37E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A784C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x822a4b10
	ctx.lr = 0x822A7860;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A786C;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7878:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x822a4b10
	ctx.lr = 0x822A7890;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A789C;
	sub_822AB980(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A78A4;
	sub_822AFE40(ctx, base);
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r8,r10,-25776
	ctx.r8.s64 = ctx.r10.s64 + -25776;
	// ori r7,r9,36
	ctx.r7.u64 = ctx.r9.u64 | 36;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stw r6,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822a78e4
	if (ctx.cr6.eq) goto loc_822A78E4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822a1d10
	ctx.lr = 0x822A78E4;
	sub_822A1D10(ctx, base);
loc_822A78E4:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a78f8
	if (!ctx.cr6.eq) goto loc_822A78F8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A78F8;
	sub_822AFA58(ctx, base);
loc_822A78F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7904:
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r10,-26832
	ctx.r9.s64 = ctx.r10.s64 + -26832;
	// lwz r11,1044(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1044);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a7938
	if (!ctx.cr6.eq) goto loc_822A7938;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,3652
	ctx.r4.s64 = ctx.r11.s64 + 3652;
	// bl 0x822ac428
	ctx.lr = 0x822A792C;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7938:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822a2d60
	ctx.lr = 0x822A7940;
	sub_822A2D60(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A794C:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r4,r10,4496
	ctx.r4.s64 = ctx.r10.s64 + 4496;
	// bl 0x822ac428
	ctx.lr = 0x822A795C;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A7968:
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822a5f98
	ctx.lr = 0x822A7974;
	sub_822A5F98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A797C"))) PPC_WEAK_FUNC(sub_822A797C);
PPC_FUNC_IMPL(__imp__sub_822A797C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A7980"))) PPC_WEAK_FUNC(sub_822A7980);
PPC_FUNC_IMPL(__imp__sub_822A7980) {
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
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// cmplwi cr6,r11,45
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 45, ctx.xer);
	// bgt cr6,0x822a7b60
	if (ctx.cr6.gt) goto loc_822A7B60;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,31164
	ctx.r12.s64 = ctx.r12.s64 + 31164;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822A7A74;
	case 1:
		goto loc_822A7B60;
	case 2:
		goto loc_822A7B60;
	case 3:
		goto loc_822A7B60;
	case 4:
		goto loc_822A7B60;
	case 5:
		goto loc_822A7B60;
	case 6:
		goto loc_822A7B60;
	case 7:
		goto loc_822A7B60;
	case 8:
		goto loc_822A7B60;
	case 9:
		goto loc_822A7B60;
	case 10:
		goto loc_822A7B60;
	case 11:
		goto loc_822A7B60;
	case 12:
		goto loc_822A7B60;
	case 13:
		goto loc_822A7B60;
	case 14:
		goto loc_822A7B60;
	case 15:
		goto loc_822A7B60;
	case 16:
		goto loc_822A7B60;
	case 17:
		goto loc_822A7B60;
	case 18:
		goto loc_822A7B60;
	case 19:
		goto loc_822A7B60;
	case 20:
		goto loc_822A7B60;
	case 21:
		goto loc_822A7B60;
	case 22:
		goto loc_822A7B60;
	case 23:
		goto loc_822A7B60;
	case 24:
		goto loc_822A7B60;
	case 25:
		goto loc_822A7B60;
	case 26:
		goto loc_822A7B60;
	case 27:
		goto loc_822A7B60;
	case 28:
		goto loc_822A7B60;
	case 29:
		goto loc_822A7B60;
	case 30:
		goto loc_822A7B60;
	case 31:
		goto loc_822A7B60;
	case 32:
		goto loc_822A7B60;
	case 33:
		goto loc_822A7B60;
	case 34:
		goto loc_822A7B60;
	case 35:
		goto loc_822A7B60;
	case 36:
		goto loc_822A7B60;
	case 37:
		goto loc_822A7B60;
	case 38:
		goto loc_822A7B60;
	case 39:
		goto loc_822A7B60;
	case 40:
		goto loc_822A7B60;
	case 41:
		goto loc_822A7A90;
	case 42:
		goto loc_822A7AAC;
	case 43:
		goto loc_822A7AC8;
	case 44:
		goto loc_822A7AF8;
	case 45:
		goto loc_822A7B20;
	default:
		return;
	}
	// lwz r17,31348(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31348);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31584(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31584);
	// lwz r17,31376(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31376);
	// lwz r17,31404(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31404);
	// lwz r17,31432(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31432);
	// lwz r17,31480(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31480);
	// lwz r17,31520(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31520);
loc_822A7A74:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a7558
	ctx.lr = 0x822A7A7C;
	sub_822A7558(ctx, base);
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
loc_822A7A90:
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a6208
	ctx.lr = 0x822A7AA8;
	sub_822A6208(ctx, base);
	// b 0x822a7b60
	goto loc_822A7B60;
loc_822A7AAC:
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a62e8
	ctx.lr = 0x822A7AC4;
	sub_822A62E8(ctx, base);
	// b 0x822a7b60
	goto loc_822A7B60;
loc_822A7AC8:
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a63c8
	ctx.lr = 0x822A7AE4;
	sub_822A63C8(ctx, base);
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
loc_822A7AF8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a7980
	ctx.lr = 0x822A7B04;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a7b18
	if (ctx.cr6.eq) goto loc_822A7B18;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A7B18;
	sub_822A3448(ctx, base);
loc_822A7B18:
	// li r3,92
	ctx.r3.s64 = 92;
	// b 0x822a7b44
	goto loc_822A7B44;
loc_822A7B20:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a7980
	ctx.lr = 0x822A7B2C;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a7b40
	if (ctx.cr6.eq) goto loc_822A7B40;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A7B40;
	sub_822A3448(ctx, base);
loc_822A7B40:
	// li r3,93
	ctx.r3.s64 = 93;
loc_822A7B44:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A7B54;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7B60;
	sub_822AB980(ctx, base);
loc_822A7B60:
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

__attribute__((alias("__imp__sub_822A7B78"))) PPC_WEAK_FUNC(sub_822A7B78);
PPC_FUNC_IMPL(__imp__sub_822A7B78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A7B80;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r31,r9
	ctx.r31.u64 = ctx.r9.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A7BA8;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a7bbc
	if (ctx.cr6.eq) goto loc_822A7BBC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A7BBC;
	sub_822A3448(ctx, base);
loc_822A7BBC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x822a4b10
	ctx.lr = 0x822A7BCC;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7BD8;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A7BE0;
	sub_822AFE40(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-21624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21624, ctx.r11.u32);
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// lwz r26,-21624(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + -21624);
	// bl 0x822afe28
	ctx.lr = 0x822A7C00;
	sub_822AFE28(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a32e8
	ctx.lr = 0x822A7C10;
	sub_822A32E8(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822a9ad8
	ctx.lr = 0x822A7C24;
	sub_822A9AD8(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// clrlwi r8,r30,24
	ctx.r8.u64 = ctx.r30.u32 & 0xFF;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// lwz r29,56(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// beq cr6,0x822a7c60
	if (ctx.cr6.eq) goto loc_822A7C60;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A7C50;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7C5C;
	sub_822AB980(ctx, base);
	// b 0x822a7c68
	goto loc_822A7C68;
loc_822A7C60:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822a52b8
	ctx.lr = 0x822A7C68;
	sub_822A52B8(ctx, base);
loc_822A7C68:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,56(r30)
	PPC_STORE_U32(ctx.r30.u32 + 56, ctx.r11.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A7C78;
	sub_822AFE28(ctx, base);
	// subf r11,r25,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r25.s64;
	// sth r11,0(r26)
	PPC_STORE_U16(ctx.r26.u32 + 0, ctx.r11.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A7C88"))) PPC_WEAK_FUNC(sub_822A7C88);
PPC_FUNC_IMPL(__imp__sub_822A7C88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x822A7C90;
	__savegprlr_19(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r21,r7
	ctx.r21.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// mr r19,r26
	ctx.r19.u64 = ctx.r26.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A7CC4;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a7cd8
	if (ctx.cr6.eq) goto loc_822A7CD8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A7CD8;
	sub_822A3448(ctx, base);
loc_822A7CD8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x822a4b10
	ctx.lr = 0x822A7CE8;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7CF4;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A7CFC;
	sub_822AFE40(ctx, base);
	// lis r30,-31936
	ctx.r30.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-21624(r30)
	PPC_STORE_U32(ctx.r30.u32 + -21624, ctx.r11.u32);
	// sth r26,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r26.u16);
	// lwz r24,-21624(r30)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r30.u32 + -21624);
	// bl 0x822afe28
	ctx.lr = 0x822A7D18;
	sub_822AFE28(ctx, base);
	// lwz r31,292(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a32e8
	ctx.lr = 0x822A7D2C;
	sub_822A32E8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a9ad8
	ctx.lr = 0x822A7D40;
	sub_822A9AD8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bl 0x822a52b8
	ctx.lr = 0x822A7D4C;
	sub_822A52B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822a7d64
	if (!ctx.cr6.eq) goto loc_822A7D64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r19,1
	ctx.r19.s64 = 1;
loc_822A7D64:
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// clrlwi r22,r27,24
	ctx.r22.u64 = ctx.r27.u32 & 0xFF;
	// addi r28,r11,-19832
	ctx.r28.s64 = ctx.r11.s64 + -19832;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,56(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// beq cr6,0x822a7db4
	if (ctx.cr6.eq) goto loc_822A7DB4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A7D8C;
	sub_822A4B10(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A7D94;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,-21624(r30)
	PPC_STORE_U32(ctx.r30.u32 + -21624, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// bl 0x822ab980
	ctx.lr = 0x822A7DAC;
	sub_822AB980(ctx, base);
	// mr r21,r26
	ctx.r21.u64 = ctx.r26.u64;
	// b 0x822a7dec
	goto loc_822A7DEC;
loc_822A7DB4:
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x822a4b10
	ctx.lr = 0x822A7DBC;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7DC8;
	sub_822AB980(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A7DD0;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-21624(r30)
	PPC_STORE_U32(ctx.r30.u32 + -21624, ctx.r11.u32);
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// lwz r21,-21624(r30)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r30.u32 + -21624);
	// bl 0x822afe28
	ctx.lr = 0x822A7DE8;
	sub_822AFE28(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_822A7DEC:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,56(r28)
	PPC_STORE_U32(ctx.r28.u32 + 56, ctx.r11.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A7DFC;
	sub_822AFE28(ctx, base);
	// subf r11,r23,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r23.s64;
	// lwz r31,300(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// sth r11,0(r24)
	PPC_STORE_U16(ctx.r24.u32 + 0, ctx.r11.u16);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a32e8
	ctx.lr = 0x822A7E14;
	sub_822A32E8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822a9ad8
	ctx.lr = 0x822A7E28;
	sub_822A9AD8(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// lwz r30,56(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// beq cr6,0x822a7e58
	if (ctx.cr6.eq) goto loc_822A7E58;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A7E48;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A7E54;
	sub_822AB980(ctx, base);
	// b 0x822a7e60
	goto loc_822A7E60;
loc_822A7E58:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822a52b8
	ctx.lr = 0x822A7E60;
	sub_822A52B8(ctx, base);
loc_822A7E60:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r11,56(r28)
	PPC_STORE_U32(ctx.r28.u32 + 56, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822a7e88
	if (!ctx.cr6.eq) goto loc_822A7E88;
	// rlwinm r10,r19,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// stwx r11,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
loc_822A7E88:
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// bne cr6,0x822a7ea0
	if (!ctx.cr6.eq) goto loc_822A7EA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A7E98;
	sub_822AFE28(ctx, base);
	// subf r11,r26,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r26.s64;
	// stw r11,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
loc_822A7EA0:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a2fa8
	ctx.lr = 0x822A7EB0;
	sub_822A2FA8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A7EB8"))) PPC_WEAK_FUNC(sub_822A7EB8);
PPC_FUNC_IMPL(__imp__sub_822A7EB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822A7EC0;
	__savegprlr_14(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// lbz r20,44(r31)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// lbz r19,45(r31)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r17,53(r31)
	ctx.r17.u64 = PPC_LOAD_U8(ctx.r31.u32 + 53);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r18,52(r31)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// stb r9,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r9.u8);
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// lwz r16,48(r31)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r15,56(r31)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a32e8
	ctx.lr = 0x822A7F28;
	sub_822A32E8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a5230
	ctx.lr = 0x822A7F34;
	sub_822A5230(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r10.u32);
	// bl 0x822afe28
	ctx.lr = 0x822A7F48;
	sub_822AFE28(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A7F60;
	sub_822A7980(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a7fb4
	if (ctx.cr6.eq) goto loc_822A7FB4;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a7f8c
	if (ctx.cr6.eq) goto loc_822A7F8C;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x822a7f8c
	if (ctx.cr6.eq) goto loc_822A7F8C;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822a3448
	ctx.lr = 0x822A7F88;
	sub_822A3448(ctx, base);
	// b 0x822a7fb4
	goto loc_822A7FB4;
loc_822A7F8C:
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822b2ed0
	ctx.lr = 0x822A7F94;
	sub_822B2ED0(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a7fb0
	if (!ctx.cr6.eq) goto loc_822A7FB0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,5232
	ctx.r4.s64 = ctx.r11.s64 + 5232;
	// bl 0x822ac428
	ctx.lr = 0x822A7FB0;
	sub_822AC428(ctx, base);
loc_822A7FB0:
	// li r29,1
	ctx.r29.s64 = 1;
loc_822A7FB4:
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// lwz r8,60(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// clrlwi r23,r29,24
	ctx.r23.u64 = ctx.r29.u32 & 0xFF;
	// lwz r9,64(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// lwz r14,72(r31)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bne cr6,0x822a8040
	if (!ctx.cr6.eq) goto loc_822A8040;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x822a4b10
	ctx.lr = 0x822A8008;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8014;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A801C;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// sth r27,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r27.u16);
	// lwz r26,0(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822afe28
	ctx.lr = 0x822A8034;
	sub_822AFE28(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// b 0x822a805c
	goto loc_822A805C;
loc_822A8040:
	// li r3,4096
	ctx.r3.s64 = 4096;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// mr r22,r27
	ctx.r22.u64 = ctx.r27.u64;
	// bl 0x822dfd38
	ctx.lr = 0x822A8050;
	sub_822DFD38(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_822A805C:
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// stw r29,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r7,r11,-25776
	ctx.r7.s64 = ctx.r11.s64 + -25776;
	// ori r6,r10,36
	ctx.r6.u64 = ctx.r10.u64 | 36;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r11.u8);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stb r10,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r10.u8);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwzx r11,r7,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r8,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r8.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a9ad8
	ctx.lr = 0x822A80BC;
	sub_822A9AD8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x822a80d0
	if (ctx.cr6.eq) goto loc_822A80D0;
	// stw r27,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r27.u32);
loc_822A80D0:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r9.u8);
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// bl 0x822afe28
	ctx.lr = 0x822A80F4;
	sub_822AFE28(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a811c
	if (ctx.cr6.eq) goto loc_822A811C;
loc_822A8100:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r8,r10,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r10.s64;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a8100
	if (!ctx.cr6.eq) goto loc_822A8100;
loc_822A811C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x822a4b10
	ctx.lr = 0x822A812C;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8138;
	sub_822AB980(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r11,44
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 44, ctx.xer);
	// bne cr6,0x822a8150
	if (!ctx.cr6.eq) goto loc_822A8150;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,12(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// bl 0x822ab980
	ctx.lr = 0x822A8150;
	sub_822AB980(ctx, base);
loc_822A8150:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A8158;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// sth r27,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r27.u16);
	// bl 0x822afe28
	ctx.lr = 0x822A816C;
	sub_822AFE28(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r21,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r21.s64;
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// beq cr6,0x822a8190
	if (ctx.cr6.eq) goto loc_822A8190;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A8188;
	sub_822AFE28(ctx, base);
	// subf r11,r22,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r22.s64;
	// sth r11,0(r26)
	PPC_STORE_U16(ctx.r26.u32 + 0, ctx.r11.u16);
loc_822A8190:
	// bl 0x822a4080
	ctx.lr = 0x822A8194;
	sub_822A4080(ctx, base);
	// stb r20,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r20.u8);
	// stb r19,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r19.u8);
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// stw r16,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r16.u32);
	// stb r18,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r18.u8);
	// stb r17,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r17.u8);
	// stw r15,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r15.u32);
	// beq cr6,0x822a81c4
	if (ctx.cr6.eq) goto loc_822A81C4;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a2fa8
	ctx.lr = 0x822A81C4;
	sub_822A2FA8(ctx, base);
loc_822A81C4:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r14,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r14.u32);
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stw r10,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
	// stw r9,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r9.u32);
	// stw r8,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r8.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A81F0"))) PPC_WEAK_FUNC(sub_822A81F0);
PPC_FUNC_IMPL(__imp__sub_822A81F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822A81F8;
	__savegprlr_14(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// lbz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lbz r10,45(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// lbz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// lwz r8,48(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r7,56(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r11,53(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 53);
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// stb r9,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r9.u8);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// bl 0x822a9ad8
	ctx.lr = 0x822A8280;
	sub_822A9AD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a32e8
	ctx.lr = 0x822A828C;
	sub_822A32E8(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a5230
	ctx.lr = 0x822A8298;
	sub_822A5230(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r20,356(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// lwz r4,0(r20)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// bl 0x822a32e8
	ctx.lr = 0x822A82B4;
	sub_822A32E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A82BC;
	sub_822AFE28(ctx, base);
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// cmpwi cr6,r9,65
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 65, ctx.xer);
	// bne cr6,0x822a8330
	if (!ctx.cr6.eq) goto loc_822A8330;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A82E0;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a8334
	if (ctx.cr6.eq) goto loc_822A8334;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a830c
	if (ctx.cr6.eq) goto loc_822A830C;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x822a830c
	if (ctx.cr6.eq) goto loc_822A830C;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822a3448
	ctx.lr = 0x822A8308;
	sub_822A3448(ctx, base);
	// b 0x822a8334
	goto loc_822A8334;
loc_822A830C:
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822b2ed0
	ctx.lr = 0x822A8314;
	sub_822B2ED0(ctx, base);
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a8330
	if (!ctx.cr6.eq) goto loc_822A8330;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,5232
	ctx.r4.s64 = ctx.r11.s64 + 5232;
	// bl 0x822ac428
	ctx.lr = 0x822A8330;
	sub_822AC428(ctx, base);
loc_822A8330:
	// li r28,1
	ctx.r28.s64 = 1;
loc_822A8334:
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// li r3,4096
	ctx.r3.s64 = 4096;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r16,64(r31)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r15,68(r31)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r17,60(r31)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r14,72(r31)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x822dfd38
	ctx.lr = 0x822A835C;
	sub_822DFD38(ctx, base);
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// clrlwi r22,r28,24
	ctx.r22.u64 = ctx.r28.u32 & 0xFF;
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// stw r24,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r24.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bne cr6,0x822a83c8
	if (!ctx.cr6.eq) goto loc_822A83C8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x822a4b10
	ctx.lr = 0x822A8390;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A839C;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A83A4;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// sth r27,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r27.u16);
	// lwz r26,0(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822afe28
	ctx.lr = 0x822A83BC;
	sub_822AFE28(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// b 0x822a83e4
	goto loc_822A83E4;
loc_822A83C8:
	// li r3,4096
	ctx.r3.s64 = 4096;
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// mr r21,r27
	ctx.r21.u64 = ctx.r27.u64;
	// bl 0x822dfd38
	ctx.lr = 0x822A83D8;
	sub_822DFD38(ctx, base);
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_822A83E4:
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// stw r28,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r28.u32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r7,r11,-25776
	ctx.r7.s64 = ctx.r11.s64 + -25776;
	// ori r6,r10,36
	ctx.r6.u64 = ctx.r10.u64 | 36;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r11.u8);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stb r10,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r10.u8);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwzx r11,r7,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r8,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r8.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a9ad8
	ctx.lr = 0x822A8444;
	sub_822A9AD8(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a42a0
	ctx.lr = 0x822A844C;
	sub_822A42A0(ctx, base);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r9,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r9.u8);
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// bl 0x822afe28
	ctx.lr = 0x822A8470;
	sub_822AFE28(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a8498
	if (ctx.cr6.eq) goto loc_822A8498;
loc_822A847C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r8,r10,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r10.s64;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a847c
	if (!ctx.cr6.eq) goto loc_822A847C;
loc_822A8498:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,0(r20)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// bl 0x822a2fa8
	ctx.lr = 0x822A84A8;
	sub_822A2FA8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r6,0(r20)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x822a9ad8
	ctx.lr = 0x822A84BC;
	sub_822A9AD8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x822a4b10
	ctx.lr = 0x822A84CC;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A84D8;
	sub_822AB980(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r11,44
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 44, ctx.xer);
	// bne cr6,0x822a84f0
	if (!ctx.cr6.eq) goto loc_822A84F0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,12(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// bl 0x822ab980
	ctx.lr = 0x822A84F0;
	sub_822AB980(ctx, base);
loc_822A84F0:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A84F8;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// sth r27,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r27.u16);
	// bl 0x822afe28
	ctx.lr = 0x822A850C;
	sub_822AFE28(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r18,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r18.s64;
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// beq cr6,0x822a8530
	if (ctx.cr6.eq) goto loc_822A8530;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A8528;
	sub_822AFE28(ctx, base);
	// subf r11,r21,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r21.s64;
	// sth r11,0(r26)
	PPC_STORE_U16(ctx.r26.u32 + 0, ctx.r11.u16);
loc_822A8530:
	// bl 0x822a4080
	ctx.lr = 0x822A8534;
	sub_822A4080(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lbz r8,82(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// lbz r7,83(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// lwz r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// stb r8,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r8.u8);
	// stb r7,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r7.u8);
	// stw r6,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r6.u32);
	// beq cr6,0x822a857c
	if (ctx.cr6.eq) goto loc_822A857C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a2fa8
	ctx.lr = 0x822A857C;
	sub_822A2FA8(ctx, base);
loc_822A857C:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r17,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r17.u32);
	// stw r16,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r16.u32);
	// stw r15,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r15.u32);
	// stw r14,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r14.u32);
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A859C"))) PPC_WEAK_FUNC(sub_822A859C);
PPC_FUNC_IMPL(__imp__sub_822A859C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A85A0"))) PPC_WEAK_FUNC(sub_822A85A0);
PPC_FUNC_IMPL(__imp__sub_822A85A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A85A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x822a7980
	ctx.lr = 0x822A85D8;
	sub_822A7980(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a85ec
	if (ctx.cr6.eq) goto loc_822A85EC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A85EC;
	sub_822A3448(ctx, base);
loc_822A85EC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a7558
	ctx.lr = 0x822A85FC;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a8610
	if (ctx.cr6.eq) goto loc_822A8610;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A8610;
	sub_822A3448(ctx, base);
loc_822A8610:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-2
	ctx.r4.s64 = -2;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x822a4b10
	ctx.lr = 0x822A8620;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A862C;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8638;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8644;
	sub_822AB980(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822ab980
	ctx.lr = 0x822A8654;
	sub_822AB980(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a86c0
	if (ctx.cr6.eq) goto loc_822A86C0;
	// lis r29,-31936
	ctx.r29.s64 = -2092957696;
loc_822A8664:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822a50c0
	ctx.lr = 0x822A8680;
	sub_822A50C0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x822a4b10
	ctx.lr = 0x822A8694;
	sub_822A4B10(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A869C;
	sub_822AFE28(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,-21624(r29)
	PPC_STORE_U32(ctx.r29.u32 + -21624, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r27,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r27.u8);
	// bl 0x822ab980
	ctx.lr = 0x822A86B4;
	sub_822AB980(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a8664
	if (!ctx.cr6.eq) goto loc_822A8664;
loc_822A86C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x822a4b10
	ctx.lr = 0x822A86D0;
	sub_822A4B10(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A86D8"))) PPC_WEAK_FUNC(sub_822A86D8);
PPC_FUNC_IMPL(__imp__sub_822A86D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A86E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r31,4(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a8748
	if (ctx.cr6.eq) goto loc_822A8748;
loc_822A8710:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822a7980
	ctx.lr = 0x822A8724;
	sub_822A7980(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a8738
	if (ctx.cr6.eq) goto loc_822A8738;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A8738;
	sub_822A3448(ctx, base);
loc_822A8738:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a8710
	if (!ctx.cr6.eq) goto loc_822A8710;
loc_822A8748:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x822a7980
	ctx.lr = 0x822A8764;
	sub_822A7980(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a8778
	if (ctx.cr6.eq) goto loc_822A8778;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A8778;
	sub_822A3448(ctx, base);
loc_822A8778:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822a7558
	ctx.lr = 0x822A8788;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a879c
	if (ctx.cr6.eq) goto loc_822A879C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A879C;
	sub_822A3448(ctx, base);
loc_822A879C:
	// li r5,0
	ctx.r5.s64 = 0;
	// subfic r4,r29,-2
	ctx.xer.ca = ctx.r29.u32 <= 4294967294;
	ctx.r4.s64 = -2 - ctx.r29.s64;
	// li r3,119
	ctx.r3.s64 = 119;
	// bl 0x822a4b10
	ctx.lr = 0x822A87AC;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A87B8;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A87C4;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A87D0;
	sub_822AB980(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822ab980
	ctx.lr = 0x822A87E0;
	sub_822AB980(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a8808
	if (ctx.cr6.eq) goto loc_822A8808;
loc_822A87EC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822ab980
	ctx.lr = 0x822A87FC;
	sub_822AB980(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a87ec
	if (!ctx.cr6.eq) goto loc_822A87EC;
loc_822A8808:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A8810;
	sub_822AFE28(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,52
	ctx.r3.s64 = 52;
	// stw r11,-21624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21624, ctx.r11.u32);
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// bl 0x822a4b10
	ctx.lr = 0x822A8830;
	sub_822A4B10(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A8838"))) PPC_WEAK_FUNC(sub_822A8838);
PPC_FUNC_IMPL(__imp__sub_822A8838) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A8840;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,123
	ctx.r3.s64 = 123;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// bl 0x822a4b10
	ctx.lr = 0x822A8868;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8874;
	sub_822AB980(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a88c4
	if (ctx.cr6.eq) goto loc_822A88C4;
loc_822A8888:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822a7980
	ctx.lr = 0x822A88A0;
	sub_822A7980(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a88b4
	if (ctx.cr6.eq) goto loc_822A88B4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A88B4;
	sub_822A3448(ctx, base);
loc_822A88B4:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a8888
	if (!ctx.cr6.eq) goto loc_822A8888;
loc_822A88C4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822a7558
	ctx.lr = 0x822A88D4;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a88e8
	if (ctx.cr6.eq) goto loc_822A88E8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A88E8;
	sub_822A3448(ctx, base);
loc_822A88E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// subfic r4,r30,-2
	ctx.xer.ca = ctx.r30.u32 <= 4294967294;
	ctx.r4.s64 = -2 - ctx.r30.s64;
	// li r3,121
	ctx.r3.s64 = 121;
	// bl 0x822a4b10
	ctx.lr = 0x822A88F8;
	sub_822A4B10(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8904;
	sub_822AB980(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822ab980
	ctx.lr = 0x822A8914;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8920;
	sub_822AB980(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A8928"))) PPC_WEAK_FUNC(sub_822A8928);
PPC_FUNC_IMPL(__imp__sub_822A8928) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x822A8930;
	__savegprlr_18(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// lbz r24,38(r31)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r31.u32 + 38);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lbz r23,44(r31)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r31.u32 + 44);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lbz r22,45(r31)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stb r11,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r10.u8);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// stb r9,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r9.u8);
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// lwz r21,40(r31)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r20,48(r31)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// bl 0x822a7980
	ctx.lr = 0x822A898C;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a89a0
	if (ctx.cr6.eq) goto loc_822A89A0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A89A0;
	sub_822A3448(ctx, base);
loc_822A89A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x822a4b10
	ctx.lr = 0x822A89B0;
	sub_822A4B10(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A89B8;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lwz r19,0(r31)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822afe28
	ctx.lr = 0x822A89D0;
	sub_822AFE28(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-25776
	ctx.r9.s64 = ctx.r11.s64 + -25776;
	// ori r8,r10,36
	ctx.r8.u64 = ctx.r10.u64 | 36;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// cntlzw r7,r11
	ctx.r7.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r11,r7,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r11.u8);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
	// bl 0x822a6878
	ctx.lr = 0x822A8A20;
	sub_822A6878(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stb r11,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,125
	ctx.r3.s64 = 125;
	// bl 0x822a4b10
	ctx.lr = 0x822A8A40;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A8A4C;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A8A54;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// sth r29,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r18,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r18.s64;
	// stw r10,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r10.u32);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bl 0x822afe50
	ctx.lr = 0x822A8A78;
	sub_822AFE50(ctx, base);
	// lwz r30,40(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a8ac4
	if (ctx.cr6.eq) goto loc_822A8AC4;
loc_822A8A88:
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r26,0(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afe40
	ctx.lr = 0x822A8A94;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// lwz r26,4(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822afe40
	ctx.lr = 0x822A8AAC;
	sub_822AFE40(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r30,12(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a8a88
	if (!ctx.cr6.eq) goto loc_822A8A88;
loc_822A8AC4:
	// sth r29,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r29.u16);
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r6,r10,18240
	ctx.r6.s64 = ctx.r10.s64 + 18240;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825a9e10
	ctx.lr = 0x822A8AE0;
	sub_825A9E10(ctx, base);
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// ble cr6,0x822a8b30
	if (!ctx.cr6.gt) goto loc_822A8B30;
	// lwz r9,40(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
loc_822A8AEC:
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822a8b20
	if (!ctx.cr6.eq) goto loc_822A8B20;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a8b20
	if (ctx.cr6.eq) goto loc_822A8B20;
loc_822A8B08:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r10
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822a8b50
	if (ctx.cr6.eq) goto loc_822A8B50;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a8b08
	if (!ctx.cr6.eq) goto loc_822A8B08;
loc_822A8B20:
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// addi r27,r27,8
	ctx.r27.s64 = ctx.r27.s64 + 8;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// bgt cr6,0x822a8aec
	if (ctx.cr6.gt) goto loc_822A8AEC;
loc_822A8B30:
	// bl 0x822a4080
	ctx.lr = 0x822A8B34;
	sub_822A4080(ctx, base);
	// stb r24,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r24.u8);
	// stw r21,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r21.u32);
	// stb r23,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r23.u8);
	// stb r22,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r22.u8);
	// stw r20,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r20.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
loc_822A8B50:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,5280
	ctx.r4.s64 = ctx.r10.s64 + 5280;
	// bl 0x822ac428
	ctx.lr = 0x822A8B60;
	sub_822AC428(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A8B68"))) PPC_WEAK_FUNC(sub_822A8B68);
PPC_FUNC_IMPL(__imp__sub_822A8B68) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A8B70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,62
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 62, ctx.xer);
	// bgt cr6,0x822a8ef8
	if (ctx.cr6.gt) goto loc_822A8EF8;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-29792
	ctx.r12.s64 = ctx.r12.s64 + -29792;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822A8C9C;
	case 1:
		goto loc_822A8EF8;
	case 2:
		goto loc_822A8EF8;
	case 3:
		goto loc_822A8EF8;
	case 4:
		goto loc_822A8EF8;
	case 5:
		goto loc_822A8EF8;
	case 6:
		goto loc_822A8EF8;
	case 7:
		goto loc_822A8EF8;
	case 8:
		goto loc_822A8EF8;
	case 9:
		goto loc_822A8EF8;
	case 10:
		goto loc_822A8EF8;
	case 11:
		goto loc_822A8EF8;
	case 12:
		goto loc_822A8EF8;
	case 13:
		goto loc_822A8EF8;
	case 14:
		goto loc_822A8EF8;
	case 15:
		goto loc_822A8EF8;
	case 16:
		goto loc_822A8EF8;
	case 17:
		goto loc_822A8EF8;
	case 18:
		goto loc_822A8EF8;
	case 19:
		goto loc_822A8EF8;
	case 20:
		goto loc_822A8EF8;
	case 21:
		goto loc_822A8EF8;
	case 22:
		goto loc_822A8EF8;
	case 23:
		goto loc_822A8EF8;
	case 24:
		goto loc_822A8EF8;
	case 25:
		goto loc_822A8CF0;
	case 26:
		goto loc_822A8CF0;
	case 27:
		goto loc_822A8EF8;
	case 28:
		goto loc_822A8EF8;
	case 29:
		goto loc_822A8EF8;
	case 30:
		goto loc_822A8EF8;
	case 31:
		goto loc_822A8EF8;
	case 32:
		goto loc_822A8EF8;
	case 33:
		goto loc_822A8EF8;
	case 34:
		goto loc_822A8EF8;
	case 35:
		goto loc_822A8D0C;
	case 36:
		goto loc_822A8D6C;
	case 37:
		goto loc_822A8D8C;
	case 38:
		goto loc_822A8DA8;
	case 39:
		goto loc_822A8C9C;
	case 40:
		goto loc_822A8C9C;
	case 41:
		goto loc_822A8C9C;
	case 42:
		goto loc_822A8DD0;
	case 43:
		goto loc_822A8E04;
	case 44:
		goto loc_822A8EF8;
	case 45:
		goto loc_822A8EF8;
	case 46:
		goto loc_822A8EF8;
	case 47:
		goto loc_822A8EF8;
	case 48:
		goto loc_822A8EF8;
	case 49:
		goto loc_822A8EF8;
	case 50:
		goto loc_822A8EF8;
	case 51:
		goto loc_822A8EF8;
	case 52:
		goto loc_822A8EF8;
	case 53:
		goto loc_822A8E64;
	case 54:
		goto loc_822A8EF8;
	case 55:
		goto loc_822A8EF8;
	case 56:
		goto loc_822A8EF8;
	case 57:
		goto loc_822A8EF8;
	case 58:
		goto loc_822A8EA4;
	case 59:
		goto loc_822A8EF8;
	case 60:
		goto loc_822A8EF8;
	case 61:
		goto loc_822A8EB8;
	case 62:
		goto loc_822A8EDC;
	default:
		return;
	}
	// lwz r17,-29540(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29540);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-29456(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29456);
	// lwz r17,-29456(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29456);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-29428(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29428);
	// lwz r17,-29332(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29332);
	// lwz r17,-29300(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29300);
	// lwz r17,-29272(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29272);
	// lwz r17,-29540(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29540);
	// lwz r17,-29540(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29540);
	// lwz r17,-29540(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29540);
	// lwz r17,-29232(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29232);
	// lwz r17,-29180(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29180);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-29084(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29084);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-29020(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29020);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-28936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28936);
	// lwz r17,-29000(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29000);
	// lwz r17,-28964(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28964);
loc_822A8C9C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,4
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x822a8cd8
	if (ctx.cr6.eq) goto loc_822A8CD8;
	// cmpwi cr6,r10,13
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 13, ctx.xer);
	// bne cr6,0x822a8ef8
	if (!ctx.cr6.eq) goto loc_822A8EF8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,17
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 17, ctx.xer);
	// bne cr6,0x822a8ef8
	if (!ctx.cr6.eq) goto loc_822A8EF8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a64e0
	ctx.lr = 0x822A8CD0;
	sub_822A64E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8CD8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a2ef0
	ctx.lr = 0x822A8CE8;
	sub_822A2EF0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8CF0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a8ef8
	if (!ctx.cr6.eq) goto loc_822A8EF8;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8D0C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r30,r3,16
	ctx.r30.s64 = ctx.r3.s64 + 16;
	// lwz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a8d2c
	if (!ctx.cr6.eq) goto loc_822A8D2C;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A8D28;
	sub_822DFD38(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_822A8D2C:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A8D3C;
	sub_825A8C70(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A8D54;
	sub_822A8B68(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a31b0
	ctx.lr = 0x822A8D64;
	sub_822A31B0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8D6C:
	// addi r7,r3,28
	ctx.r7.s64 = ctx.r3.s64 + 28;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r6,r3,24
	ctx.r6.s64 = ctx.r3.s64 + 24;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822a40d8
	ctx.lr = 0x822A8D84;
	sub_822A40D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8D8C:
	// addi r6,r3,20
	ctx.r6.s64 = ctx.r3.s64 + 20;
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822a4340
	ctx.lr = 0x822A8DA0;
	sub_822A4340(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8DA8:
	// addi r9,r3,32
	ctx.r9.s64 = ctx.r3.s64 + 32;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r8,r3,28
	ctx.r8.s64 = ctx.r3.s64 + 28;
	// lwz r5,12(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822a4500
	ctx.lr = 0x822A8DC8;
	sub_822A4500(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8DD0:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a8ef8
	if (ctx.cr6.eq) goto loc_822A8EF8;
loc_822A8DE4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A8DF0;
	sub_822A8B68(ctx, base);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a8de4
	if (!ctx.cr6.eq) goto loc_822A8DE4;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8E04:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r30,r3,12
	ctx.r30.s64 = ctx.r3.s64 + 12;
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a8e24
	if (!ctx.cr6.eq) goto loc_822A8E24;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A8E20;
	sub_822DFD38(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_822A8E24:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A8E34;
	sub_825A8C70(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a8f00
	ctx.lr = 0x822A8E4C;
	sub_822A8F00(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a31b0
	ctx.lr = 0x822A8E5C;
	sub_822A31B0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8E64:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r30,4(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a8ef8
	if (ctx.cr6.eq) goto loc_822A8EF8;
loc_822A8E7C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822a2ef0
	ctx.lr = 0x822A8E90;
	sub_822A2EF0(ctx, base);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a8e7c
	if (!ctx.cr6.eq) goto loc_822A8E7C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8EA4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x822a4768
	ctx.lr = 0x822A8EB0;
	sub_822A4768(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8EB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a4200
	ctx.lr = 0x822A8EC0;
	sub_822A4200(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a8ef8
	if (!ctx.cr6.eq) goto loc_822A8EF8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A8EDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a42a0
	ctx.lr = 0x822A8EE4;
	sub_822A42A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a8ef8
	if (!ctx.cr6.eq) goto loc_822A8EF8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822A8EF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A8F00"))) PPC_WEAK_FUNC(sub_822A8F00);
PPC_FUNC_IMPL(__imp__sub_822A8F00) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a8f40
	if (ctx.cr6.eq) goto loc_822A8F40;
loc_822A8F28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A8F34;
	sub_822A8B68(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a8f28
	if (!ctx.cr6.eq) goto loc_822A8F28;
loc_822A8F40:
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

__attribute__((alias("__imp__sub_822A8F58"))) PPC_WEAK_FUNC(sub_822A8F58);
PPC_FUNC_IMPL(__imp__sub_822A8F58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822A8F60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r11,r11,-68
	ctx.r11.s64 = ctx.r11.s64 + -68;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x822a9130
	if (ctx.cr6.gt) goto loc_822A9130;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-28784
	ctx.r12.s64 = ctx.r12.s64 + -28784;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822A8FD0;
	case 1:
		goto loc_822A8FA0;
	case 2:
		goto loc_822A8FB8;
	case 3:
		goto loc_822A90DC;
	default:
		return;
	}
	// lwz r17,-28720(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28720);
	// lwz r17,-28768(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28768);
	// lwz r17,-28744(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28744);
	// lwz r17,-28452(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28452);
loc_822A8FA0:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,-21624
	ctx.r9.s64 = ctx.r10.s64 + -21624;
	// stb r11,29(r9)
	PPC_STORE_U8(ctx.r9.u32 + 29, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A8FB8:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-21624
	ctx.r9.s64 = ctx.r10.s64 + -21624;
	// stb r11,29(r9)
	PPC_STORE_U8(ctx.r9.u32 + 29, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A8FD0:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lwz r26,12(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r27,8(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// addi r28,r10,-21624
	ctx.r28.s64 = ctx.r10.s64 + -21624;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// li r3,280
	ctx.r3.s64 = 280;
	// addi r31,r29,24
	ctx.r31.s64 = ctx.r29.s64 + 24;
	// stb r11,80(r28)
	PPC_STORE_U8(ctx.r28.u32 + 80, ctx.r11.u8);
	// bl 0x822dfd38
	ctx.lr = 0x822A8FF8;
	sub_822DFD38(ctx, base);
	// stw r3,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r3.u32);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// lwz r10,24(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stw r30,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r30.u32);
	// lwz r9,24(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stw r30,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r30.u32);
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// stw r30,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r30.u32);
	// lwz r8,0(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r27,24(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lwz r30,4(r8)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a9058
	if (ctx.cr6.eq) goto loc_822A9058;
loc_822A9038:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822a2ef0
	ctx.lr = 0x822A904C;
	sub_822A2EF0(ctx, base);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a9038
	if (!ctx.cr6.eq) goto loc_822A9038;
loc_822A9058:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a8f00
	ctx.lr = 0x822A9064;
	sub_822A8F00(ctx, base);
	// lbz r11,29(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 29);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a90c8
	if (!ctx.cr6.eq) goto loc_822A90C8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a7098
	ctx.lr = 0x822A9078;
	sub_822A7098(ctx, base);
	// lwz r3,8(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x822b0790
	ctx.lr = 0x822A9084;
	sub_822B0790(ctx, base);
	// bl 0x822b0d28
	ctx.lr = 0x822A9088;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A9094;
	sub_822B0790(ctx, base);
	// bl 0x822b09c0
	ctx.lr = 0x822A9098;
	sub_822B09C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A90A4;
	sub_822AFE28(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r6,20(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// bl 0x822a6f38
	ctx.lr = 0x822A90C0;
	sub_822A6F38(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A90C8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a7130
	ctx.lr = 0x822A90D4;
	sub_822A7130(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A90DC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lbz r11,29(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a9108
	if (ctx.cr6.eq) goto loc_822A9108;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,8(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// addi r4,r11,5308
	ctx.r4.s64 = ctx.r11.s64 + 5308;
	// bl 0x822ac428
	ctx.lr = 0x822A9100;
	sub_822AC428(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9108:
	// lwz r30,12(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x822aea28
	ctx.lr = 0x822A9114;
	sub_822AEA28(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822a2780
	ctx.lr = 0x822A911C;
	sub_822A2780(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a9130
	if (!ctx.cr6.eq) goto loc_822A9130;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x822afa58
	ctx.lr = 0x822A9130;
	sub_822AFA58(ctx, base);
loc_822A9130:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A9138"))) PPC_WEAK_FUNC(sub_822A9138);
PPC_FUNC_IMPL(__imp__sub_822A9138) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x822A9140;
	__savegprlr_19(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r27,r10,-25776
	ctx.r27.s64 = ctx.r10.s64 + -25776;
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// li r20,0
	ctx.r20.s64 = 0;
	// lwz r8,4(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// addi r6,r10,-26832
	ctx.r6.s64 = ctx.r10.s64 + -26832;
	// ori r5,r9,36
	ctx.r5.u64 = ctx.r9.u64 | 36;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r23,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r23.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stb r11,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r11.u8);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r10,1044(r6)
	PPC_STORE_U32(ctx.r6.u32 + 1044, ctx.r10.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stwx r9,r27,r5
	PPC_STORE_U32(ctx.r27.u32 + ctx.r5.u32, ctx.r9.u32);
	// beq cr6,0x822a91ac
	if (ctx.cr6.eq) goto loc_822A91AC;
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r24,r11,r22
	ctx.r24.u64 = ctx.r11.u64 + ctx.r22.u64;
	// b 0x822a91b0
	goto loc_822A91B0;
loc_822A91AC:
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
loc_822A91B0:
	// add r21,r8,r7
	ctx.r21.u64 = ctx.r8.u64 + ctx.r7.u64;
	// cmpwi cr6,r21,1024
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 1024, ctx.xer);
	// ble cr6,0x822a91d8
	if (!ctx.cr6.gt) goto loc_822A91D8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,5432
	ctx.r6.s64 = ctx.r11.s64 + 5432;
	// addi r3,r10,4168
	ctx.r3.s64 = ctx.r10.s64 + 4168;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5005
	ctx.r4.s64 = 5005;
	// bl 0x8229a700
	ctx.lr = 0x822A91D8;
	sub_8229A700(ctx, base);
loc_822A91D8:
	// stw r24,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r24.u32);
	// li r26,1
	ctx.r26.s64 = 1;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a927c
	if (ctx.cr6.eq) goto loc_822A927C;
loc_822A91F4:
	// lwz r28,0(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x822aea28
	ctx.lr = 0x822A9200;
	sub_822AEA28(ctx, base);
	// bl 0x822af958
	ctx.lr = 0x822A9204;
	sub_822AF958(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a921c
	if (!ctx.cr6.eq) goto loc_822A921C;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x822afa58
	ctx.lr = 0x822A921C;
	sub_822AFA58(ctx, base);
loc_822A921C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r28,8(r28)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// bl 0x822af558
	ctx.lr = 0x822A9228;
	sub_822AF558(ctx, base);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a923c
	if (!ctx.cr6.eq) goto loc_822A923C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A923C;
	sub_822AFA58(ctx, base);
loc_822A923C:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// sth r29,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r29.u16);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stb r26,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r26.u8);
	// lwz r3,12(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x822b26f0
	ctx.lr = 0x822A926C;
	sub_822B26F0(ctx, base);
	// bl 0x822b0c18
	ctx.lr = 0x822A9270;
	sub_822B0C18(ctx, base);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a91f4
	if (!ctx.cr6.eq) goto loc_822A91F4;
loc_822A927C:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// lwz r29,4(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// stb r11,29(r31)
	PPC_STORE_U8(ctx.r31.u32 + 29, ctx.r11.u8);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r30,4(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a92b0
	if (ctx.cr6.eq) goto loc_822A92B0;
loc_822A9298:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a49f8
	ctx.lr = 0x822A92A0;
	sub_822A49F8(ctx, base);
	// lwz r30,4(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a9298
	if (!ctx.cr6.eq) goto loc_822A9298;
	// lbz r11,29(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
loc_822A92B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a92cc
	if (ctx.cr6.eq) goto loc_822A92CC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r4,r11,5360
	ctx.r4.s64 = ctx.r11.s64 + 5360;
	// bl 0x822ac428
	ctx.lr = 0x822A92CC;
	sub_822AC428(ctx, base);
loc_822A92CC:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r10,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r10.u8);
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a9300
	if (ctx.cr6.eq) goto loc_822A9300;
loc_822A92EC:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a8f58
	ctx.lr = 0x822A92F4;
	sub_822A8F58(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a92ec
	if (!ctx.cr6.eq) goto loc_822A92EC;
loc_822A9300:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A9308;
	sub_822AFE28(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-19832
	ctx.r9.s64 = ctx.r11.s64 + -19832;
	// ori r8,r10,44
	ctx.r8.u64 = ctx.r10.u64 | 44;
	// lwz r11,72(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// stwx r11,r27,r8
	PPC_STORE_U32(ctx.r27.u32 + ctx.r8.u32, ctx.r11.u32);
	// bl 0x822ac940
	ctx.lr = 0x822A9328;
	sub_822AC940(ctx, base);
	// bl 0x822dfe28
	ctx.lr = 0x822A932C;
	sub_822DFE28(ctx, base);
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// lwz r27,4(r27)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x822a9498
	if (!ctx.cr6.gt) goto loc_822A9498;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
loc_822A9340:
	// lhz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A9350;
	sub_822AEA28(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// bl 0x822aa608
	ctx.lr = 0x822A935C;
	sub_822AA608(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a94f8
	if (ctx.cr6.eq) goto loc_822A94F8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A9370;
	sub_822AFA58(ctx, base);
	// lbz r10,2(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a9488
	if (ctx.cr6.eq) goto loc_822A9488;
	// addi r10,r26,1
	ctx.r10.s64 = ctx.r26.s64 + 1;
	// cmpw cr6,r10,r27
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r27.s32, ctx.xer);
	// bge cr6,0x822a93b4
	if (!ctx.cr6.lt) goto loc_822A93B4;
loc_822A938C:
	// lbz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a93b4
	if (ctx.cr6.eq) goto loc_822A93B4;
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x822a951c
	if (ctx.cr6.eq) goto loc_822A951C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmpw cr6,r10,r27
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x822a938c
	if (ctx.cr6.lt) goto loc_822A938C;
loc_822A93B4:
	// stb r20,2(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2, ctx.r20.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0b10
	ctx.lr = 0x822A93C0;
	sub_822B0B10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a9488
	if (ctx.cr6.eq) goto loc_822A9488;
loc_822A93CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0dd0
	ctx.lr = 0x822A93D4;
	sub_822B0DD0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822a9474
	if (!ctx.cr6.eq) goto loc_822A9474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A93E4;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822b0790
	ctx.lr = 0x822A93EC;
	sub_822B0790(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822a9474
	if (ctx.cr6.eq) goto loc_822A9474;
	// bl 0x822b2d90
	ctx.lr = 0x822A93FC;
	sub_822B2D90(ctx, base);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x822a9474
	if (ctx.cr6.eq) goto loc_822A9474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A9418;
	sub_822B0BF8(ctx, base);
	// clrlwi r28,r3,16
	ctx.r28.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822A9428;
	sub_822B26F0(ctx, base);
	// bl 0x822b0c18
	ctx.lr = 0x822A942C;
	sub_822B0C18(ctx, base);
	// li r6,13
	ctx.r6.s64 = 13;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x822a3d88
	ctx.lr = 0x822A9440;
	sub_822A3D88(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b09c0
	ctx.lr = 0x822A944C;
	sub_822B09C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b09c0
	ctx.lr = 0x822A9458;
	sub_822B09C0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bl 0x822a3ca0
	ctx.lr = 0x822A9474;
	sub_822A3CA0(ctx, base);
loc_822A9474:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0b28
	ctx.lr = 0x822A947C;
	sub_822B0B28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a93cc
	if (!ctx.cr6.eq) goto loc_822A93CC;
loc_822A9488:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// cmpw cr6,r26,r27
	ctx.cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x822a9340
	if (ctx.cr6.lt) goto loc_822A9340;
loc_822A9498:
	// stw r20,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r20.u32);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stw r20,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r20.u32);
	// bl 0x822b0b10
	ctx.lr = 0x822A94A8;
	sub_822B0B10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a9560
	if (ctx.cr6.eq) goto loc_822A9560;
loc_822A94B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A94BC;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A94C8;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a953c
	if (ctx.cr6.eq) goto loc_822A953C;
	// bl 0x822b2d90
	ctx.lr = 0x822A94D4;
	sub_822B2D90(ctx, base);
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// bne cr6,0x822a9534
	if (!ctx.cr6.eq) goto loc_822A9534;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b08c0
	ctx.lr = 0x822A94F4;
	sub_822B08C0(ctx, base);
	// b 0x822a954c
	goto loc_822A954C;
loc_822A94F8:
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// bl 0x822aea28
	ctx.lr = 0x822A9500;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r4,r11,5404
	ctx.r4.s64 = ctx.r11.s64 + 5404;
	// bl 0x822ac428
	ctx.lr = 0x822A9514;
	sub_822AC428(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
loc_822A951C:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r10,5384
	ctx.r4.s64 = ctx.r10.s64 + 5384;
	// bl 0x822ac428
	ctx.lr = 0x822A952C;
	sub_822AC428(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
loc_822A9534:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// b 0x822a9540
	goto loc_822A9540;
loc_822A953C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_822A9540:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a3ca0
	ctx.lr = 0x822A954C;
	sub_822A3CA0(ctx, base);
loc_822A954C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0b28
	ctx.lr = 0x822A9554;
	sub_822B0B28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a94b4
	if (!ctx.cr6.eq) goto loc_822A94B4;
loc_822A9560:
	// li r11,6
	ctx.r11.s64 = 6;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x822b08c0
	ctx.lr = 0x822A9574;
	sub_822B08C0(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A957C"))) PPC_WEAK_FUNC(sub_822A957C);
PPC_FUNC_IMPL(__imp__sub_822A957C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A9580"))) PPC_WEAK_FUNC(sub_822A9580);
PPC_FUNC_IMPL(__imp__sub_822A9580) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A9588;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplwi cr6,r10,76
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 76, ctx.xer);
	// bgt cr6,0x822a9840
	if (ctx.cr6.gt) goto loc_822A9840;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-27204
	ctx.r12.s64 = ctx.r12.s64 + -27204;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822A96F0;
	case 1:
		goto loc_822A9840;
	case 2:
		goto loc_822A9840;
	case 3:
		goto loc_822A9840;
	case 4:
		goto loc_822A9840;
	case 5:
		goto loc_822A9840;
	case 6:
		goto loc_822A9840;
	case 7:
		goto loc_822A9840;
	case 8:
		goto loc_822A9840;
	case 9:
		goto loc_822A9758;
	case 10:
		goto loc_822A9840;
	case 11:
		goto loc_822A97C8;
	case 12:
		goto loc_822A9840;
	case 13:
		goto loc_822A9840;
	case 14:
		goto loc_822A9840;
	case 15:
		goto loc_822A9840;
	case 16:
		goto loc_822A9840;
	case 17:
		goto loc_822A9840;
	case 18:
		goto loc_822A9840;
	case 19:
		goto loc_822A9840;
	case 20:
		goto loc_822A9840;
	case 21:
		goto loc_822A9840;
	case 22:
		goto loc_822A9840;
	case 23:
		goto loc_822A9840;
	case 24:
		goto loc_822A9840;
	case 25:
		goto loc_822A9840;
	case 26:
		goto loc_822A9840;
	case 27:
		goto loc_822A9840;
	case 28:
		goto loc_822A9840;
	case 29:
		goto loc_822A9840;
	case 30:
		goto loc_822A9840;
	case 31:
		goto loc_822A9840;
	case 32:
		goto loc_822A9840;
	case 33:
		goto loc_822A9840;
	case 34:
		goto loc_822A9840;
	case 35:
		goto loc_822A9840;
	case 36:
		goto loc_822A9840;
	case 37:
		goto loc_822A9840;
	case 38:
		goto loc_822A9840;
	case 39:
		goto loc_822A9840;
	case 40:
		goto loc_822A9840;
	case 41:
		goto loc_822A9840;
	case 42:
		goto loc_822A9840;
	case 43:
		goto loc_822A9840;
	case 44:
		goto loc_822A9840;
	case 45:
		goto loc_822A9840;
	case 46:
		goto loc_822A9840;
	case 47:
		goto loc_822A9840;
	case 48:
		goto loc_822A9840;
	case 49:
		goto loc_822A97FC;
	case 50:
		goto loc_822A9840;
	case 51:
		goto loc_822A9840;
	case 52:
		goto loc_822A9840;
	case 53:
		goto loc_822A9840;
	case 54:
		goto loc_822A9840;
	case 55:
		goto loc_822A9840;
	case 56:
		goto loc_822A9840;
	case 57:
		goto loc_822A9840;
	case 58:
		goto loc_822A9840;
	case 59:
		goto loc_822A9840;
	case 60:
		goto loc_822A9840;
	case 61:
		goto loc_822A9840;
	case 62:
		goto loc_822A9840;
	case 63:
		goto loc_822A9840;
	case 64:
		goto loc_822A9840;
	case 65:
		goto loc_822A9840;
	case 66:
		goto loc_822A9840;
	case 67:
		goto loc_822A9840;
	case 68:
		goto loc_822A9840;
	case 69:
		goto loc_822A9840;
	case 70:
		goto loc_822A9840;
	case 71:
		goto loc_822A9840;
	case 72:
		goto loc_822A9840;
	case 73:
		goto loc_822A9840;
	case 74:
		goto loc_822A9840;
	case 75:
		goto loc_822A9840;
	case 76:
		goto loc_822A97FC;
	default:
		return;
	}
	// lwz r17,-26896(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26896);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26792(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26792);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26680(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26680);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26628(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26628);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26560(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26560);
	// lwz r17,-26628(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26628);
loc_822A96F0:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822a50c0
	ctx.lr = 0x822A9708;
	sub_822A50C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r31
	ctx.r11.u64 = ctx.r31.u32 == 0 ? 32 : __builtin_clz(ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// addi r3,r11,54
	ctx.r3.s64 = ctx.r11.s64 + 54;
	// bl 0x822a4b10
	ctx.lr = 0x822A9728;
	sub_822A4B10(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x822a9744
	if (ctx.cr6.eq) goto loc_822A9744;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A9738;
	sub_822AFE28(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
loc_822A9744:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9750;
	sub_822AB980(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A9758:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r30,12(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a7980
	ctx.lr = 0x822A9774;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a9788
	if (ctx.cr6.eq) goto loc_822A9788;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A9788;
	sub_822A3448(ctx, base);
loc_822A9788:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a6528
	ctx.lr = 0x822A9798;
	sub_822A6528(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x822a4b10
	ctx.lr = 0x822A97A8;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A97B4;
	sub_822AB980(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A97C0;
	sub_822AB980(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A97C8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a65c8
	ctx.lr = 0x822A97DC;
	sub_822A65C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x822a4b10
	ctx.lr = 0x822A97EC;
	sub_822A4B10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a2c40
	ctx.lr = 0x822A97F4;
	sub_822A2C40(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A97FC:
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r8,r10,-25776
	ctx.r8.s64 = ctx.r10.s64 + -25776;
	// ori r7,r9,32
	ctx.r7.u64 = ctx.r9.u64 | 32;
	// lbzx r6,r8,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822a9830
	if (!ctx.cr6.eq) goto loc_822A9830;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,4920
	ctx.r4.s64 = ctx.r10.s64 + 4920;
	// bl 0x822ac428
	ctx.lr = 0x822A9828;
	sub_822AC428(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A9830:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,5464
	ctx.r4.s64 = ctx.r10.s64 + 5464;
	// bl 0x822ac428
	ctx.lr = 0x822A9840;
	sub_822AC428(ctx, base);
loc_822A9840:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A9848"))) PPC_WEAK_FUNC(sub_822A9848);
PPC_FUNC_IMPL(__imp__sub_822A9848) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A9850;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplwi cr6,r10,76
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 76, ctx.xer);
	// bgt cr6,0x822a9ac8
	if (ctx.cr6.gt) goto loc_822A9AC8;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-26488
	ctx.r12.s64 = ctx.r12.s64 + -26488;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822A99BC;
	case 1:
		goto loc_822A9AC8;
	case 2:
		goto loc_822A9AC8;
	case 3:
		goto loc_822A9AC8;
	case 4:
		goto loc_822A9AC8;
	case 5:
		goto loc_822A9AC8;
	case 6:
		goto loc_822A9AC8;
	case 7:
		goto loc_822A9AC8;
	case 8:
		goto loc_822A9AC8;
	case 9:
		goto loc_822A99C8;
	case 10:
		goto loc_822A9AC8;
	case 11:
		goto loc_822A9A3C;
	case 12:
		goto loc_822A9AC8;
	case 13:
		goto loc_822A9AC8;
	case 14:
		goto loc_822A9AC8;
	case 15:
		goto loc_822A9AC8;
	case 16:
		goto loc_822A9AC8;
	case 17:
		goto loc_822A9AC8;
	case 18:
		goto loc_822A9AC8;
	case 19:
		goto loc_822A9AC8;
	case 20:
		goto loc_822A9AC8;
	case 21:
		goto loc_822A9AC8;
	case 22:
		goto loc_822A9AC8;
	case 23:
		goto loc_822A9AC8;
	case 24:
		goto loc_822A9AC8;
	case 25:
		goto loc_822A9AC8;
	case 26:
		goto loc_822A9AC8;
	case 27:
		goto loc_822A9AC8;
	case 28:
		goto loc_822A9AC8;
	case 29:
		goto loc_822A9AC8;
	case 30:
		goto loc_822A9AC8;
	case 31:
		goto loc_822A9AC8;
	case 32:
		goto loc_822A9AC8;
	case 33:
		goto loc_822A9AC8;
	case 34:
		goto loc_822A9AC8;
	case 35:
		goto loc_822A9AC8;
	case 36:
		goto loc_822A9AC8;
	case 37:
		goto loc_822A9AC8;
	case 38:
		goto loc_822A9AC8;
	case 39:
		goto loc_822A9AC8;
	case 40:
		goto loc_822A9AC8;
	case 41:
		goto loc_822A9AC8;
	case 42:
		goto loc_822A9AC8;
	case 43:
		goto loc_822A9AC8;
	case 44:
		goto loc_822A9AC8;
	case 45:
		goto loc_822A9AC8;
	case 46:
		goto loc_822A9AC8;
	case 47:
		goto loc_822A9AC8;
	case 48:
		goto loc_822A9AC8;
	case 49:
		goto loc_822A9A80;
	case 50:
		goto loc_822A9AC8;
	case 51:
		goto loc_822A9AC8;
	case 52:
		goto loc_822A9AC8;
	case 53:
		goto loc_822A9AC8;
	case 54:
		goto loc_822A9AC8;
	case 55:
		goto loc_822A9AC8;
	case 56:
		goto loc_822A9AC8;
	case 57:
		goto loc_822A9AC8;
	case 58:
		goto loc_822A9AC8;
	case 59:
		goto loc_822A9AC8;
	case 60:
		goto loc_822A9AC8;
	case 61:
		goto loc_822A9AC8;
	case 62:
		goto loc_822A9AC8;
	case 63:
		goto loc_822A9AC8;
	case 64:
		goto loc_822A9AC8;
	case 65:
		goto loc_822A9AC8;
	case 66:
		goto loc_822A9AC8;
	case 67:
		goto loc_822A9AC8;
	case 68:
		goto loc_822A9AC8;
	case 69:
		goto loc_822A9AC8;
	case 70:
		goto loc_822A9AC8;
	case 71:
		goto loc_822A9AC8;
	case 72:
		goto loc_822A9AC8;
	case 73:
		goto loc_822A9AC8;
	case 74:
		goto loc_822A9AC8;
	case 75:
		goto loc_822A9AC8;
	case 76:
		goto loc_822A9A80;
	default:
		return;
	}
	// lwz r17,-26180(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26180);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-26168(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26168);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-26052(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26052);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25984(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25984);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25912(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25912);
	// lwz r17,-25984(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25984);
loc_822A99BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A99C8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r30,12(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a7980
	ctx.lr = 0x822A99E4;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a99f8
	if (ctx.cr6.eq) goto loc_822A99F8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A99F8;
	sub_822A3448(ctx, base);
loc_822A99F8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a6528
	ctx.lr = 0x822A9A08;
	sub_822A6528(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x822a4b10
	ctx.lr = 0x822A9A18;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9A24;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9A30;
	sub_822AB980(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A9A3C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a65c8
	ctx.lr = 0x822A9A50;
	sub_822A65C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x822a4b10
	ctx.lr = 0x822A9A60;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9A6C;
	sub_822AB980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a2c40
	ctx.lr = 0x822A9A74;
	sub_822A2C40(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A9A80:
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r8,r10,-25776
	ctx.r8.s64 = ctx.r10.s64 + -25776;
	// ori r7,r9,32
	ctx.r7.u64 = ctx.r9.u64 | 32;
	// lbzx r6,r8,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822a9ab8
	if (!ctx.cr6.eq) goto loc_822A9AB8;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,4920
	ctx.r4.s64 = ctx.r10.s64 + 4920;
	// bl 0x822ac428
	ctx.lr = 0x822A9AAC;
	sub_822AC428(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A9AB8:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,5464
	ctx.r4.s64 = ctx.r10.s64 + 5464;
	// bl 0x822ac428
	ctx.lr = 0x822A9AC8;
	sub_822AC428(ctx, base);
loc_822A9AC8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A9AD4"))) PPC_WEAK_FUNC(sub_822A9AD4);
PPC_FUNC_IMPL(__imp__sub_822A9AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A9AD8"))) PPC_WEAK_FUNC(sub_822A9AD8);
PPC_FUNC_IMPL(__imp__sub_822A9AD8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822A9AE0;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// cmplwi cr6,r10,76
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 76, ctx.xer);
	// bgt cr6,0x822aa280
	if (ctx.cr6.gt) goto loc_822AA280;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-25828
	ctx.r12.s64 = ctx.r12.s64 + -25828;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822A9C50;
	case 1:
		goto loc_822AA280;
	case 2:
		goto loc_822AA280;
	case 3:
		goto loc_822AA280;
	case 4:
		goto loc_822AA280;
	case 5:
		goto loc_822AA280;
	case 6:
		goto loc_822AA280;
	case 7:
		goto loc_822AA280;
	case 8:
		goto loc_822AA280;
	case 9:
		goto loc_822AA280;
	case 10:
		goto loc_822AA280;
	case 11:
		goto loc_822AA280;
	case 12:
		goto loc_822AA280;
	case 13:
		goto loc_822AA280;
	case 14:
		goto loc_822AA280;
	case 15:
		goto loc_822AA280;
	case 16:
		goto loc_822AA280;
	case 17:
		goto loc_822AA280;
	case 18:
		goto loc_822AA280;
	case 19:
		goto loc_822AA280;
	case 20:
		goto loc_822AA280;
	case 21:
		goto loc_822AA280;
	case 22:
		goto loc_822AA280;
	case 23:
		goto loc_822A9D00;
	case 24:
		goto loc_822AA280;
	case 25:
		goto loc_822A9D58;
	case 26:
		goto loc_822A9DB8;
	case 27:
		goto loc_822A9DF4;
	case 28:
		goto loc_822AA280;
	case 29:
		goto loc_822AA280;
	case 30:
		goto loc_822AA280;
	case 31:
		goto loc_822AA280;
	case 32:
		goto loc_822AA280;
	case 33:
		goto loc_822AA280;
	case 34:
		goto loc_822AA280;
	case 35:
		goto loc_822A9E5C;
	case 36:
		goto loc_822A9E84;
	case 37:
		goto loc_822A9EC0;
	case 38:
		goto loc_822A9EE4;
	case 39:
		goto loc_822A9F18;
	case 40:
		goto loc_822A9F80;
	case 41:
		goto loc_822A9FE8;
	case 42:
		goto loc_822AA08C;
	case 43:
		goto loc_822AA0A8;
	case 44:
		goto loc_822AA280;
	case 45:
		goto loc_822AA280;
	case 46:
		goto loc_822AA280;
	case 47:
		goto loc_822AA280;
	case 48:
		goto loc_822AA280;
	case 49:
		goto loc_822AA280;
	case 50:
		goto loc_822AA280;
	case 51:
		goto loc_822AA280;
	case 52:
		goto loc_822AA280;
	case 53:
		goto loc_822AA0C4;
	case 54:
		goto loc_822AA0E4;
	case 55:
		goto loc_822AA104;
	case 56:
		goto loc_822AA138;
	case 57:
		goto loc_822AA158;
	case 58:
		goto loc_822AA1DC;
	case 59:
		goto loc_822AA200;
	case 60:
		goto loc_822AA218;
	case 61:
		goto loc_822AA230;
	case 62:
		goto loc_822AA244;
	case 63:
		goto loc_822AA280;
	case 64:
		goto loc_822AA280;
	case 65:
		goto loc_822AA280;
	case 66:
		goto loc_822AA280;
	case 67:
		goto loc_822AA280;
	case 68:
		goto loc_822AA280;
	case 69:
		goto loc_822AA280;
	case 70:
		goto loc_822AA280;
	case 71:
		goto loc_822AA280;
	case 72:
		goto loc_822AA280;
	case 73:
		goto loc_822AA280;
	case 74:
		goto loc_822AA280;
	case 75:
		goto loc_822AA258;
	case 76:
		goto loc_822AA270;
	default:
		return;
	}
	// lwz r17,-25520(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25520);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-25344(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25344);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-25256(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25256);
	// lwz r17,-25160(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25160);
	// lwz r17,-25100(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25100);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-24996(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24996);
	// lwz r17,-24956(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24956);
	// lwz r17,-24896(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24896);
	// lwz r17,-24860(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24860);
	// lwz r17,-24808(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24808);
	// lwz r17,-24704(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24704);
	// lwz r17,-24600(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24600);
	// lwz r17,-24436(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24436);
	// lwz r17,-24408(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24408);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-24380(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24380);
	// lwz r17,-24348(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24348);
	// lwz r17,-24316(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24316);
	// lwz r17,-24264(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24264);
	// lwz r17,-24232(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24232);
	// lwz r17,-24100(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24100);
	// lwz r17,-24064(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24064);
	// lwz r17,-24040(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24040);
	// lwz r17,-24016(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24016);
	// lwz r17,-23996(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23996);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23936);
	// lwz r17,-23976(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23976);
	// lwz r17,-23952(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23952);
loc_822A9C50:
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x822a9c84
	if (!ctx.cr6.eq) goto loc_822A9C84;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r11,-31
	ctx.r10.s64 = ctx.r11.s64 + -31;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r11,r9,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// b 0x822a9c88
	goto loc_822A9C88;
loc_822A9C84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822A9C88:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a9cac
	if (ctx.cr6.eq) goto loc_822A9CAC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a9848
	ctx.lr = 0x822A9CA0;
	sub_822A9848(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822aa280
	if (!ctx.cr6.eq) goto loc_822AA280;
loc_822A9CAC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7980
	ctx.lr = 0x822A9CBC;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a9cd0
	if (ctx.cr6.eq) goto loc_822A9CD0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A9CD0;
	sub_822A3448(ctx, base);
loc_822A9CD0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a9580
	ctx.lr = 0x822A9CDC;
	sub_822A9580(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x822a4b10
	ctx.lr = 0x822A9CEC;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9CF8;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9D00:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,23
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 23, ctx.xer);
	// beq cr6,0x822a9d3c
	if (ctx.cr6.eq) goto loc_822A9D3C;
	// cmpwi cr6,r10,24
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 24, ctx.xer);
	// bne cr6,0x822aa280
	if (!ctx.cr6.eq) goto loc_822AA280;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5990
	ctx.lr = 0x822A9D34;
	sub_822A5990(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9D3C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a56b8
	ctx.lr = 0x822A9D50;
	sub_822A56B8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9D58:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822a9d74
	if (!ctx.cr6.eq) goto loc_822A9D74;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822A9D74:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x822a7980
	ctx.lr = 0x822A9D80;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a9d94
	if (ctx.cr6.eq) goto loc_822A9D94;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A9D94;
	sub_822A3448(ctx, base);
loc_822A9D94:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a4b10
	ctx.lr = 0x822A9DA4;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9DB0;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9DB8:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822a9dd0
	if (!ctx.cr6.eq) goto loc_822A9DD0;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_822A9DD0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a4b10
	ctx.lr = 0x822A9DE0;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9DEC;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9DF4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r31,12(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822a7980
	ctx.lr = 0x822A9E0C;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a9e20
	if (ctx.cr6.eq) goto loc_822A9E20;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822A9E20;
	sub_822A3448(ctx, base);
loc_822A9E20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x822a4b10
	ctx.lr = 0x822A9E30;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9E3C;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9E48;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9E54;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9E5C:
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x822a7b78
	ctx.lr = 0x822A9E7C;
	sub_822A7B78(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9E84:
	// addi r28,r11,28
	ctx.r28.s64 = ctx.r11.s64 + 28;
	// lwz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// addi r27,r11,24
	ctx.r27.s64 = ctx.r11.s64 + 24;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// bl 0x822a7c88
	ctx.lr = 0x822A9EB8;
	sub_822A7C88(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9EC0:
	// addi r8,r11,20
	ctx.r8.s64 = ctx.r11.s64 + 20;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a7eb8
	ctx.lr = 0x822A9EDC;
	sub_822A7EB8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9EE4:
	// addi r30,r11,32
	ctx.r30.s64 = ctx.r11.s64 + 32;
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// addi r10,r11,28
	ctx.r10.s64 = ctx.r11.s64 + 28;
	// lwz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// bl 0x822a81f0
	ctx.lr = 0x822A9F10;
	sub_822A81F0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9F18:
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r29,r9,-21624
	ctx.r29.s64 = ctx.r9.s64 + -21624;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r10,80(r29)
	PPC_STORE_U8(ctx.r29.u32 + 80, ctx.r10.u8);
	// bl 0x822a9580
	ctx.lr = 0x822A9F38;
	sub_822A9580(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,80(r29)
	PPC_STORE_U8(ctx.r29.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x822a4b10
	ctx.lr = 0x822A9F50;
	sub_822A4B10(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822ab980
	ctx.lr = 0x822A9F5C;
	sub_822AB980(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x822a4b10
	ctx.lr = 0x822A9F6C;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9F78;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9F80:
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r29,r9,-21624
	ctx.r29.s64 = ctx.r9.s64 + -21624;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r10,80(r29)
	PPC_STORE_U8(ctx.r29.u32 + 80, ctx.r10.u8);
	// bl 0x822a9580
	ctx.lr = 0x822A9FA0;
	sub_822A9580(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,80(r29)
	PPC_STORE_U8(ctx.r29.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,101
	ctx.r3.s64 = 101;
	// bl 0x822a4b10
	ctx.lr = 0x822A9FB8;
	sub_822A4B10(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822ab980
	ctx.lr = 0x822A9FC4;
	sub_822AB980(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x822a4b10
	ctx.lr = 0x822A9FD4;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A9FE0;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A9FE8:
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// addi r27,r9,-21624
	ctx.r27.s64 = ctx.r9.s64 + -21624;
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r26,8(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,28(r27)
	PPC_STORE_U8(ctx.r27.u32 + 28, ctx.r10.u8);
	// bl 0x822a7250
	ctx.lr = 0x822AA014;
	sub_822A7250(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r11,28(r27)
	PPC_STORE_U8(ctx.r27.u32 + 28, ctx.r11.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822a7980
	ctx.lr = 0x822AA02C;
	sub_822A7980(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822aa040
	if (ctx.cr6.eq) goto loc_822AA040;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822AA040;
	sub_822A3448(ctx, base);
loc_822AA040:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// extsb r3,r28
	ctx.r3.s64 = ctx.r28.s8;
	// bl 0x822a4b10
	ctx.lr = 0x822AA050;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822AA05C;
	sub_822AB980(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a9580
	ctx.lr = 0x822AA068;
	sub_822A9580(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x822a4b10
	ctx.lr = 0x822AA078;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822AA084;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA08C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822a4940
	ctx.lr = 0x822AA0A0;
	sub_822A4940(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA0A8:
	// addi r6,r11,12
	ctx.r6.s64 = ctx.r11.s64 + 12;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a6e40
	ctx.lr = 0x822AA0BC;
	sub_822A6E40(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA0C4:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a85a0
	ctx.lr = 0x822AA0DC;
	sub_822A85A0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA0E4:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a86d8
	ctx.lr = 0x822AA0FC;
	sub_822A86D8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA104:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,77
	ctx.r3.s64 = 77;
	// bl 0x822a4b10
	ctx.lr = 0x822AA118;
	sub_822A4B10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822ab980
	ctx.lr = 0x822AA124;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822AA130;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA138:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a8838
	ctx.lr = 0x822AA150;
	sub_822A8838(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA158:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r29,16(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a7980
	ctx.lr = 0x822AA174;
	sub_822A7980(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822aa188
	if (ctx.cr6.eq) goto loc_822AA188;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822AA188;
	sub_822A3448(ctx, base);
loc_822AA188:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a7558
	ctx.lr = 0x822AA198;
	sub_822A7558(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822aa1ac
	if (ctx.cr6.eq) goto loc_822AA1AC;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822a3448
	ctx.lr = 0x822AA1AC;
	sub_822A3448(ctx, base);
loc_822AA1AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-2
	ctx.r4.s64 = -2;
	// li r3,122
	ctx.r3.s64 = 122;
	// bl 0x822a4b10
	ctx.lr = 0x822AA1BC;
	sub_822A4B10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab980
	ctx.lr = 0x822AA1C8;
	sub_822AB980(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ab980
	ctx.lr = 0x822AA1D4;
	sub_822AB980(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA1DC:
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a8928
	ctx.lr = 0x822AA1F8;
	sub_822A8928(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA200:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r4,r10,5552
	ctx.r4.s64 = ctx.r10.s64 + 5552;
	// bl 0x822ac428
	ctx.lr = 0x822AA210;
	sub_822AC428(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA218:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r4,r10,5524
	ctx.r4.s64 = ctx.r10.s64 + 5524;
	// bl 0x822ac428
	ctx.lr = 0x822AA228;
	sub_822AC428(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA230:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a6c08
	ctx.lr = 0x822AA23C;
	sub_822A6C08(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA244:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a6cd8
	ctx.lr = 0x822AA250;
	sub_822A6CD8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA258:
	// li r5,133
	ctx.r5.s64 = 133;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a6da8
	ctx.lr = 0x822AA268;
	sub_822A6DA8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AA270:
	// li r5,134
	ctx.r5.s64 = 134;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a6da8
	ctx.lr = 0x822AA280;
	sub_822A6DA8(ctx, base);
loc_822AA280:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AA288"))) PPC_WEAK_FUNC(sub_822AA288);
PPC_FUNC_IMPL(__imp__sub_822AA288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-31898
	r11.s64 = -2090467328;
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// addi r9,r11,-19832
	ctx.r9.s64 = r11.s64 + -19832;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// addi r7,r10,-25776
	ctx.r7.s64 = ctx.r10.s64 + -25776;
	// ori r6,r8,44
	ctx.r6.u64 = ctx.r8.u64 | 44;
	// lwz r11,72(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// subf r5,r11,r3
	ctx.r5.s64 = ctx.r3.s64 - r11.s64;
	// lwzx r11,r7,r6
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// subfc r4,r11,r5
	xer.ca = ctx.r5.u32 >= r11.u32;
	ctx.r4.s64 = ctx.r5.s64 - r11.s64;
	// subfe r3,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r3,31
	ctx.r3.u64 = ctx.r3.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AA2BC"))) PPC_WEAK_FUNC(sub_822AA2BC);
PPC_FUNC_IMPL(__imp__sub_822AA2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA2C0"))) PPC_WEAK_FUNC(sub_822AA2C0);
PPC_FUNC_IMPL(__imp__sub_822AA2C0) {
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
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822aa304
	if (cr6.eq) goto loc_822AA304;
loc_822AA2E4:
	// bl 0x822eb8a0
	ctx.lr = 0x822AA2E8;
	sub_822EB8A0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822aa31c
	if (cr6.eq) goto loc_822AA31C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822aa2e4
	if (!cr6.eq) goto loc_822AA2E4;
loc_822AA304:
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
loc_822AA31C:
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

__attribute__((alias("__imp__sub_822AA334"))) PPC_WEAK_FUNC(sub_822AA334);
PPC_FUNC_IMPL(__imp__sub_822AA334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA338"))) PPC_WEAK_FUNC(sub_822AA338);
PPC_FUNC_IMPL(__imp__sub_822AA338) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AA340;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822af958
	ctx.lr = 0x822AA34C;
	sub_822AF958(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,-25776
	ctx.r29.s64 = ctx.r11.s64 + -25776;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,12(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x822b0790
	ctx.lr = 0x822AA364;
	sub_822B0790(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822afa58
	ctx.lr = 0x822AA370;
	sub_822AFA58(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822aa3f8
	if (ctx.cr6.eq) goto loc_822AA3F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822AA380;
	sub_822B0D28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aee38
	ctx.lr = 0x822AA38C;
	sub_822AEE38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822aa3f8
	if (ctx.cr6.eq) goto loc_822AA3F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0790
	ctx.lr = 0x822AA3A0;
	sub_822B0790(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822aa3f8
	if (ctx.cr6.eq) goto loc_822AA3F8;
	// bl 0x822b0dd0
	ctx.lr = 0x822AA3B0;
	sub_822B0DD0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822aa3f8
	if (!ctx.cr6.eq) goto loc_822AA3F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822AA3C0;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822b0790
	ctx.lr = 0x822AA3C8;
	sub_822B0790(ctx, base);
	// bl 0x822b2d90
	ctx.lr = 0x822AA3CC;
	sub_822B2D90(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// addi r9,r11,-19832
	ctx.r9.s64 = ctx.r11.s64 + -19832;
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r7,r10,44
	ctx.r7.u64 = ctx.r10.u64 | 44;
	// lwz r11,72(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// lwzx r10,r29,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	// subf r3,r11,r8
	ctx.r3.s64 = ctx.r8.s64 - ctx.r11.s64;
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822aa3fc
	if (ctx.cr6.lt) goto loc_822AA3FC;
loc_822AA3F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822AA3FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AA404"))) PPC_WEAK_FUNC(sub_822AA404);
PPC_FUNC_IMPL(__imp__sub_822AA404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA408"))) PPC_WEAK_FUNC(sub_822AA408);
PPC_FUNC_IMPL(__imp__sub_822AA408) {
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
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x822af4e8
	ctx.lr = 0x822AA424;
	sub_822AF4E8(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-25776
	r11.s64 = r11.s64 + -25776;
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822aa45c
	if (!cr6.eq) goto loc_822AA45C;
	// lis r9,-31898
	ctx.r9.s64 = -2090467328;
	// addi r8,r9,-19832
	ctx.r8.s64 = ctx.r9.s64 + -19832;
	// lhz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r8.u32 + 4);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// clrlwi r3,r7,16
	ctx.r3.u64 = ctx.r7.u32 & 0xFFFF;
	// sth r3,4(r8)
	PPC_STORE_U16(ctx.r8.u32 + 4, ctx.r3.u16);
	// sthx r3,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + r11.u32, ctx.r3.u16);
loc_822AA45C:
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

__attribute__((alias("__imp__sub_822AA470"))) PPC_WEAK_FUNC(sub_822AA470);
PPC_FUNC_IMPL(__imp__sub_822AA470) {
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
	// bl 0x822aee10
	ctx.lr = 0x822AA488;
	sub_822AEE10(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-25776
	ctx.r11.s64 = ctx.r11.s64 + -25776;
	// addi r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 + 24;
	// lhzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822aa4b8
	if (!ctx.cr6.eq) goto loc_822AA4B8;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822af380
	ctx.lr = 0x822AA4B4;
	sub_822AF380(ctx, base);
	// bl 0x822aa408
	ctx.lr = 0x822AA4B8;
	sub_822AA408(ctx, base);
loc_822AA4B8:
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

__attribute__((alias("__imp__sub_822AA4CC"))) PPC_WEAK_FUNC(sub_822AA4CC);
PPC_FUNC_IMPL(__imp__sub_822AA4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA4D0"))) PPC_WEAK_FUNC(sub_822AA4D0);
PPC_FUNC_IMPL(__imp__sub_822AA4D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AA4D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31938
	ctx.r29.s64 = -2093088768;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r29,-26832
	ctx.r31.s64 = ctx.r29.s64 + -26832;
	// rlwinm r9,r3,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 9) & 0xFFFFFE00;
	// addi r8,r31,1036
	ctx.r8.s64 = ctx.r31.s64 + 1036;
	// addi r7,r31,12
	ctx.r7.s64 = ctx.r31.s64 + 12;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,1048(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1048, ctx.r11.u8);
	// stwx r30,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r30.u32);
	// stwx r30,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r30.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822AA50C;
	sub_822B03F8(ctx, base);
	// lis r6,-31938
	ctx.r6.s64 = -2093088768;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// stw r3,-26832(r29)
	PPC_STORE_U32(ctx.r29.u32 + -26832, ctx.r3.u32);
	// addi r4,r6,-25776
	ctx.r4.s64 = ctx.r6.s64 + -25776;
	// ori r9,r5,36
	ctx.r9.u64 = ctx.r5.u64 | 36;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stwx r10,r4,r9
	PPC_STORE_U32(ctx.r4.u32 + ctx.r9.u32, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AA538"))) PPC_WEAK_FUNC(sub_822AA538);
PPC_FUNC_IMPL(__imp__sub_822AA538) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r11,42
	r11.s64 = 42;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// addi r10,r10,-25776
	ctx.r10.s64 = ctx.r10.s64 + -25776;
	// ble cr6,0x822aa598
	if (!cr6.gt) goto loc_822AA598;
loc_822AA554:
	// lis r11,2
	r11.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r8,r11,24
	ctx.r8.u64 = r11.u64 | 24;
	// ori r6,r9,24
	ctx.r6.u64 = ctx.r9.u64 | 24;
	// lwzx r9,r10,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// lbz r11,0(r9)
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stwx r8,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r8.u32);
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822aa5a4
	if (cr6.eq) goto loc_822AA5A4;
	// cmpwi cr6,r9,10
	cr6.compare<int32_t>(ctx.r9.s32, 10, ctx.xer);
	// beq cr6,0x822aa5a4
	if (cr6.eq) goto loc_822AA5A4;
	// stbx r11,r3,r7
	PPC_STORE_U8(ctx.r3.u32 + ctx.r7.u32, r11.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpw cr6,r3,r4
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822aa554
	if (cr6.lt) goto loc_822AA554;
loc_822AA598:
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r8,r9,24
	ctx.r8.u64 = ctx.r9.u64 | 24;
	// lwzx r8,r10,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
loc_822AA5A4:
	// extsb r9,r11
	ctx.r9.s64 = r11.s8;
	// cmpwi cr6,r9,10
	cr6.compare<int32_t>(ctx.r9.s32, 10, ctx.xer);
	// bne cr6,0x822aa5bc
	if (!cr6.eq) goto loc_822AA5BC;
	// stbx r11,r3,r7
	PPC_STORE_U8(ctx.r3.u32 + ctx.r7.u32, r11.u8);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// blr 
	return;
loc_822AA5BC:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,2
	r11.s64 = 131072;
	// ori r9,r11,28
	ctx.r9.u64 = r11.u64 | 28;
	// lwzx r11,r10,r9
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822aa5ec
	if (!cr6.eq) goto loc_822AA5EC;
	// addi r11,r8,-1
	r11.s64 = ctx.r8.s64 + -1;
	// ori r8,r9,24
	ctx.r8.u64 = ctx.r9.u64 | 24;
	// stwx r11,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, r11.u32);
	// blr 
	return;
loc_822AA5EC:
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r7,r9,24
	ctx.r7.u64 = ctx.r9.u64 | 24;
	// ori r6,r8,28
	ctx.r6.u64 = ctx.r8.u64 | 28;
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r11,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, r11.u32);
	// stwx r9,r10,r6
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AA608"))) PPC_WEAK_FUNC(sub_822AA608);
PPC_FUNC_IMPL(__imp__sub_822AA608) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822AA610;
	__savegprlr_22(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// bl 0x822af958
	ctx.lr = 0x822AA620;
	sub_822AF958(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,-25776
	ctx.r31.s64 = ctx.r11.s64 + -25776;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x822b0790
	ctx.lr = 0x822AA638;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822aa674
	if (ctx.cr6.eq) goto loc_822AA674;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822AA648;
	sub_822AFA58(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822b0790
	ctx.lr = 0x822AA654;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822aa668
	if (ctx.cr6.eq) goto loc_822AA668;
	// bl 0x822b0d28
	ctx.lr = 0x822AA660;
	sub_822B0D28(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_822AA668:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_822AA674:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x822b2728
	ctx.lr = 0x822AA680;
	sub_822B2728(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822AA68C;
	sub_822AFA58(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822aea28
	ctx.lr = 0x822AA694;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,5580
	ctx.r5.s64 = ctx.r11.s64 + 5580;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822eb970
	ctx.lr = 0x822AA6AC;
	sub_822EB970(ctx, base);
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r30,r11,-20160
	ctx.r30.s64 = ctx.r11.s64 + -20160;
	// lwz r25,12(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x822afe28
	ctx.lr = 0x822AA6C0;
	sub_822AFE28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r27,r1,96
	ctx.r27.s64 = ctx.r1.s64 + 96;
	// bl 0x822aea28
	ctx.lr = 0x822AA6D0;
	sub_822AEA28(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x822abf00
	ctx.lr = 0x822AA6E0;
	sub_822ABF00(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822aa668
	if (ctx.cr6.eq) goto loc_822AA668;
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r22,r10,-26832
	ctx.r22.s64 = ctx.r10.s64 + -26832;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r28,8(r22)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r22.u32 + 8);
	// stw r11,8(r22)
	PPC_STORE_U32(ctx.r22.u32 + 8, ctx.r11.u32);
	// bl 0x822ac900
	ctx.lr = 0x822AA708;
	sub_822AC900(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r7,r9,24
	ctx.r7.u64 = ctx.r9.u64 | 24;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// ori r6,r8,28
	ctx.r6.u64 = ctx.r8.u64 | 28;
	// addi r11,r11,5576
	ctx.r11.s64 = ctx.r11.s64 + 5576;
	// li r4,0
	ctx.r4.s64 = 0;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stwx r27,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r27.u32);
	// lwz r27,8(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// bl 0x822c0500
	ctx.lr = 0x822AA740;
	sub_822C0500(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822b26f0
	ctx.lr = 0x822AA74C;
	sub_822B26F0(ctx, base);
	// bl 0x822b0c18
	ctx.lr = 0x822AA750;
	sub_822B0C18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x822a9138
	ctx.lr = 0x822AA76C;
	sub_822A9138(ctx, base);
	// stw r27,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r27.u32);
	// stw r25,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r25.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,8(r22)
	PPC_STORE_U32(ctx.r22.u32 + 8, ctx.r28.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AA784"))) PPC_WEAK_FUNC(sub_822AA784);
PPC_FUNC_IMPL(__imp__sub_822AA784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA788"))) PPC_WEAK_FUNC(sub_822AA788);
PPC_FUNC_IMPL(__imp__sub_822AA788) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8288(r1)
	ea = -8288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822aa608
	ctx.lr = 0x822AA7A8;
	sub_822AA608(ctx, base);
	// addi r1,r1,8288
	ctx.r1.s64 = ctx.r1.s64 + 8288;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AA7B8"))) PPC_WEAK_FUNC(sub_822AA7B8);
PPC_FUNC_IMPL(__imp__sub_822AA7B8) {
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
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afbe0
	ctx.lr = 0x822AA7D0;
	sub_822AFBE0(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r31,r11,-25776
	ctx.r31.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// bl 0x822b2358
	ctx.lr = 0x822AA7F0;
	sub_822B2358(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x822b54f8
	ctx.lr = 0x822AA7F8;
	sub_822B54F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x822b2358
	ctx.lr = 0x822AA808;
	sub_822B2358(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822b54f8
	ctx.lr = 0x822AA810;
	sub_822B54F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x822b2358
	ctx.lr = 0x822AA820;
	sub_822B2358(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822b54f8
	ctx.lr = 0x822AA828;
	sub_822B54F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x822b2358
	ctx.lr = 0x822AA838;
	sub_822B2358(ctx, base);
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x822b54f8
	ctx.lr = 0x822AA840;
	sub_822B54F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822AA85C"))) PPC_WEAK_FUNC(sub_822AA85C);
PPC_FUNC_IMPL(__imp__sub_822AA85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA860"))) PPC_WEAK_FUNC(sub_822AA860);
PPC_FUNC_IMPL(__imp__sub_822AA860) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822AA868;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,-26832
	ctx.r11.s64 = ctx.r11.s64 + -26832;
	// rlwinm r29,r30,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r11,1036
	ctx.r28.s64 = ctx.r11.s64 + 1036;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwzx r10,r29,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r28.u32);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x822aa8b4
	if (ctx.cr6.lt) goto loc_822AA8B4;
loc_822AA894:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a28f8
	ctx.lr = 0x822AA8A4;
	sub_822A28F8(ctx, base);
	// lwzx r11,r29,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r28.u32);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822aa894
	if (!ctx.cr6.gt) goto loc_822AA894;
loc_822AA8B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AA8BC"))) PPC_WEAK_FUNC(sub_822AA8BC);
PPC_FUNC_IMPL(__imp__sub_822AA8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AA8C0"))) PPC_WEAK_FUNC(sub_822AA8C0);
PPC_FUNC_IMPL(__imp__sub_822AA8C0) {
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
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// addi r31,r11,-26832
	ctx.r31.s64 = ctx.r11.s64 + -26832;
	// lwz r3,-26832(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26832);
	// bl 0x822b2358
	ctx.lr = 0x822AA8E4;
	sub_822B2358(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822b54f8
	ctx.lr = 0x822AA8EC;
	sub_822B54F8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x822aa904
	if (ctx.cr6.eq) goto loc_822AA904;
	// bl 0x822b54f8
	ctx.lr = 0x822AA904;
	sub_822B54F8(ctx, base);
loc_822AA904:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afbe0
	ctx.lr = 0x822AA90C;
	sub_822AFBE0(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822aa938
	if (ctx.cr6.eq) goto loc_822AA938;
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822aa938
	if (!ctx.cr6.eq) goto loc_822AA938;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822AA934;
	sub_822AFE28(ctx, base);
	// stw r3,76(r30)
	PPC_STORE_U32(ctx.r30.u32 + 76, ctx.r3.u32);
loc_822AA938:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1048(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1048, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_822AA958"))) PPC_WEAK_FUNC(sub_822AA958);
PPC_FUNC_IMPL(__imp__sub_822AA958) {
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
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r30,r11,-25776
	ctx.r30.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// lbzx r8,r30,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822aa99c
	if (ctx.cr6.eq) goto loc_822AA99C;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// stbx r11,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u8);
	// bl 0x822aa7b8
	ctx.lr = 0x822AA99C;
	sub_822AA7B8(ctx, base);
loc_822AA99C:
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// addi r11,r11,-26832
	ctx.r11.s64 = ctx.r11.s64 + -26832;
	// lbz r10,1048(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1048);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822aa9bc
	if (ctx.cr6.eq) goto loc_822AA9BC;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,1048(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1048, ctx.r10.u8);
	// bl 0x822aa8c0
	ctx.lr = 0x822AA9BC;
	sub_822AA8C0(ctx, base);
loc_822AA9BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afbe0
	ctx.lr = 0x822AA9C4;
	sub_822AFBE0(ctx, base);
	// bl 0x822ab880
	ctx.lr = 0x822AA9C8;
	sub_822AB880(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822aa9e8
	if (ctx.cr6.eq) goto loc_822AA9E8;
	// bl 0x822e02f0
	ctx.lr = 0x822AA9E0;
	sub_822E02F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
loc_822AA9E8:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r10,44
	ctx.r8.u64 = ctx.r10.u64 | 44;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// stw r9,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r9.u32);
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_822AAA24"))) PPC_WEAK_FUNC(sub_822AAA24);
PPC_FUNC_IMPL(__imp__sub_822AAA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AAA28"))) PPC_WEAK_FUNC(sub_822AAA28);
PPC_FUNC_IMPL(__imp__sub_822AAA28) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AAA30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r30,-31938
	ctx.r30.s64 = -2093088768;
	// ori r10,r11,32
	ctx.r10.u64 = ctx.r11.u64 | 32;
	// addi r31,r30,-25776
	ctx.r31.s64 = ctx.r30.s64 + -25776;
	// li r11,1
	ctx.r11.s64 = 1;
	// stbx r11,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u8);
	// bl 0x822ab7b0
	ctx.lr = 0x822AAA50;
	sub_822AB7B0(ctx, base);
	// bl 0x822b03f8
	ctx.lr = 0x822AAA54;
	sub_822B03F8(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822AAA5C;
	sub_822B03F8(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822AAA64;
	sub_822B03F8(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822AAA6C;
	sub_822B03F8(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r4,r9,5588
	ctx.r4.s64 = ctx.r9.s64 + 5588;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lis r3,16
	ctx.r3.s64 = 1048576;
	// bl 0x822e0070
	ctx.lr = 0x822AAA8C;
	sub_822E0070(ctx, base);
	// lis r29,-31898
	ctx.r29.s64 = -2090467328;
	// addi r28,r29,-19832
	ctx.r28.s64 = ctx.r29.s64 + -19832;
	// stw r3,68(r28)
	PPC_STORE_U32(ctx.r28.u32 + 68, ctx.r3.u32);
	// bl 0x822afe18
	ctx.lr = 0x822AAA9C;
	sub_822AFE18(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822AAAA4;
	sub_822AFE28(ctx, base);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,72(r28)
	PPC_STORE_U32(ctx.r28.u32 + 72, ctx.r3.u32);
	// ori r7,r8,44
	ctx.r7.u64 = ctx.r8.u64 | 44;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,76(r28)
	PPC_STORE_U32(ctx.r28.u32 + 76, ctx.r10.u32);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// bl 0x825a8b10
	ctx.lr = 0x822AAAD0;
	sub_825A8B10(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r11,4(r28)
	PPC_STORE_U16(ctx.r28.u32 + 4, ctx.r11.u16);
	// stw r10,-19832(r29)
	PPC_STORE_U32(ctx.r29.u32 + -19832, ctx.r10.u32);
	// stw r9,-25776(r30)
	PPC_STORE_U32(ctx.r30.u32 + -25776, ctx.r9.u32);
	// bl 0x822b6bc8
	ctx.lr = 0x822AAAEC;
	sub_822B6BC8(ctx, base);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lis r30,-31938
	ctx.r30.s64 = -2093088768;
	// ori r5,r6,48
	ctx.r5.u64 = ctx.r6.u64 | 48;
	// addi r29,r30,-26832
	ctx.r29.s64 = ctx.r30.s64 + -26832;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// stb r9,1048(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1048, ctx.r9.u8);
	// stw r8,1040(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1040, ctx.r8.u32);
	// stw r11,524(r29)
	PPC_STORE_U32(ctx.r29.u32 + 524, ctx.r11.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822AAB24;
	sub_822B03F8(ctx, base);
	// lis r4,2
	ctx.r4.s64 = 131072;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,-26832(r30)
	PPC_STORE_U32(ctx.r30.u32 + -26832, ctx.r3.u32);
	// ori r9,r4,36
	ctx.r9.u64 = ctx.r4.u64 | 36;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// stwx r10,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AAB48"))) PPC_WEAK_FUNC(sub_822AAB48);
PPC_FUNC_IMPL(__imp__sub_822AAB48) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822aab98
	if (cr6.eq) goto loc_822AAB98;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r10,r10,-21120
	ctx.r10.s64 = ctx.r10.s64 + -21120;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// lhz r3,2(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// bl 0x822aab48
	ctx.lr = 0x822AAB84;
	sub_822AAB48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(r31.u32 + 0);
	// bl 0x822aab48
	ctx.lr = 0x822AAB90;
	sub_822AAB48(ctx, base);
	// add r11,r30,r3
	r11.u64 = r30.u64 + ctx.r3.u64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
loc_822AAB98:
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

__attribute__((alias("__imp__sub_822AABB0"))) PPC_WEAK_FUNC(sub_822AABB0);
PPC_FUNC_IMPL(__imp__sub_822AABB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822AABB8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r27,r11,5736
	ctx.r27.s64 = ctx.r11.s64 + 5736;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8229a258
	ctx.lr = 0x822AABD0;
	sub_8229A258(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r11,-21120
	ctx.r31.s64 = ctx.r11.s64 + -21120;
	// li r30,1
	ctx.r30.s64 = 1;
	// addis r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 786432;
	// addi r29,r11,768
	ctx.r29.s64 = ctx.r11.s64 + 768;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r26,r11,5692
	ctx.r26.s64 = ctx.r11.s64 + 5692;
loc_822AABF0:
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822aac04
	if (!ctx.cr6.eq) goto loc_822AAC04;
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x822aac30
	goto loc_822AAC30;
loc_822AAC04:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lhz r3,2(r8)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r8.u32 + 2);
	// bl 0x822aab48
	ctx.lr = 0x822AAC1C;
	sub_822AAB48(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lhz r3,0(r8)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// bl 0x822aab48
	ctx.lr = 0x822AAC28;
	sub_822AAB48(ctx, base);
	// add r11,r7,r3
	ctx.r11.u64 = ctx.r7.u64 + ctx.r3.u64;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
loc_822AAC30:
	// mullw r8,r30,r6
	ctx.r8.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r6.s32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AAC48;
	sub_8229A258(ctx, base);
	// addis r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 786432;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// addi r11,r11,800
	ctx.r11.s64 = ctx.r11.s64 + 800;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// rotlwi r30,r30,1
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x822aabf0
	if (!ctx.cr6.gt) goto loc_822AABF0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AAC70;
	sub_8229A258(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AAC7C;
	sub_8229A258(ctx, base);
	// lis r11,12
	ctx.r11.s64 = 786432;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// ori r9,r11,804
	ctx.r9.u64 = ctx.r11.u64 | 804;
	// ori r8,r10,808
	ctx.r8.u64 = ctx.r10.u64 | 808;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r7,5644
	ctx.r4.s64 = ctx.r7.s64 + 5644;
	// lwzx r6,r31,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r5,r31,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// bl 0x8229a258
	ctx.lr = 0x822AACA4;
	sub_8229A258(ctx, base);
	// lis r6,12
	ctx.r6.s64 = 786432;
	// lis r5,0
	ctx.r5.s64 = 0;
	// ori r11,r6,808
	ctx.r11.u64 = ctx.r6.u64 | 808;
	// ori r10,r5,65535
	ctx.r10.u64 = ctx.r5.u64 | 65535;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r9,5612
	ctx.r4.s64 = ctx.r9.s64 + 5612;
	// lwzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// subf r5,r11,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r11.s64;
	// bl 0x8229a258
	ctx.lr = 0x822AACCC;
	sub_8229A258(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AACD8;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AACE0"))) PPC_WEAK_FUNC(sub_822AACE0);
PPC_FUNC_IMPL(__imp__sub_822AACE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31936
	r11.s64 = -2092957696;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// addi r9,r11,-21120
	ctx.r9.s64 = r11.s64 + -21120;
	// ori r8,r10,808
	ctx.r8.u64 = ctx.r10.u64 | 808;
	// lwzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AACF8"))) PPC_WEAK_FUNC(sub_822AACF8);
PPC_FUNC_IMPL(__imp__sub_822AACF8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,-31936
	r11.s64 = -2092957696;
	// subf r9,r3,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r3.s64;
	// addi r11,r11,-21120
	r11.s64 = r11.s64 + -21120;
	// stw r9,20(r1)
	PPC_STORE_U32(ctx.r1.u32 + 20, ctx.r9.u32);
	// lbz r10,22(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 22);
	// addis r7,r11,12
	ctx.r7.s64 = r11.s64 + 786432;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// lbz r3,23(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 23);
	// addi r4,r7,256
	ctx.r4.s64 = ctx.r7.s64 + 256;
	// addi r8,r8,256
	ctx.r8.s64 = ctx.r8.s64 + 256;
	// addis r7,r11,12
	ctx.r7.s64 = r11.s64 + 786432;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lbzx r6,r10,r4
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// lbzx r5,r3,r8
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r8.u32);
	// subf r4,r6,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r6.s64;
	// lbzx r9,r3,r7
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r7.u32);
	// subf r8,r5,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r5.s64;
	// bne cr6,0x822aad50
	if (!cr6.eq) goto loc_822AAD50;
	// addis r11,r11,12
	r11.s64 = r11.s64 + 786432;
	// lbzx r11,r10,r11
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
loc_822AAD50:
	// li r11,1
	r11.s64 = 1;
	// slw r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r9.u8 & 0x3F));
	// add r3,r11,r8
	ctx.r3.u64 = r11.u64 + ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AAD60"))) PPC_WEAK_FUNC(sub_822AAD60);
PPC_FUNC_IMPL(__imp__sub_822AAD60) {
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
	ctx.lr = 0x822AAD68;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	r11.s64 = -2092957696;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r11,-21120
	r30.s64 = r11.s64 + -21120;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addis r11,r30,12
	r11.s64 = r30.s64 + 786432;
	// li r27,0
	r27.s64 = 0;
	// addi r11,r11,768
	r11.s64 = r11.s64 + 768;
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// lhzx r31,r10,r11
	r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x822aae44
	if (cr6.eq) goto loc_822AAE44;
	// bl 0x822aacf8
	ctx.lr = 0x822AAD9C;
	sub_822AACF8(ctx, base);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// li r5,1
	ctx.r5.s64 = 1;
loc_822AADAC:
	// subf r11,r31,r8
	r11.s64 = ctx.r8.s64 - r31.s64;
	// addis r9,r30,12
	ctx.r9.s64 = r30.s64 + 786432;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addis r4,r30,12
	ctx.r4.s64 = r30.s64 + 786432;
	// lbz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// addi r25,r9,256
	r25.s64 = ctx.r9.s64 + 256;
	// addis r9,r30,12
	ctx.r9.s64 = r30.s64 + 786432;
	// lbz r26,83(r1)
	r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// addi r9,r9,256
	ctx.r9.s64 = ctx.r9.s64 + 256;
	// lbzx r25,r10,r25
	r25.u64 = PPC_LOAD_U8(ctx.r10.u32 + r25.u32);
	// subf r25,r25,r11
	r25.s64 = r11.s64 - r25.s64;
	// lbzx r11,r26,r4
	r11.u64 = PPC_LOAD_U8(r26.u32 + ctx.r4.u32);
	// lbzx r4,r26,r9
	ctx.r4.u64 = PPC_LOAD_U8(r26.u32 + ctx.r9.u32);
	// subf r9,r4,r25
	ctx.r9.s64 = r25.s64 - ctx.r4.s64;
	// bne cr6,0x822aadf8
	if (!cr6.eq) goto loc_822AADF8;
	// addis r4,r30,12
	ctx.r4.s64 = r30.s64 + 786432;
	// lbzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_822AADF8:
	// slw r11,r5,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r5.u32 << (r11.u8 & 0x3F));
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(r11.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x822aae68
	if (cr6.lt) goto loc_822AAE68;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r6,r6,1
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 1;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// cmpw cr6,r28,r7
	cr6.compare<int32_t>(r28.s32, ctx.r7.s32, ctx.xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bge cr6,0x822aae2c
	if (!cr6.lt) goto loc_822AAE2C;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// add r29,r11,r30
	r29.u64 = r11.u64 + r30.u64;
	// b 0x822aae38
	goto loc_822AAE38;
loc_822AAE2C:
	// addi r10,r30,2
	ctx.r10.s64 = r30.s64 + 2;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
loc_822AAE38:
	// lhz r31,0(r29)
	r31.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x822aadac
	if (!cr6.eq) goto loc_822AADAC;
loc_822AAE44:
	// rlwinm r11,r28,1,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r28,0(r29)
	PPC_STORE_U16(r29.u32 + 0, r28.u16);
	// addi r10,r30,2
	ctx.r10.s64 = r30.s64 + 2;
	// add r9,r28,r11
	ctx.r9.u64 = r28.u64 + r11.u64;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// sthx r27,r7,r30
	PPC_STORE_U16(ctx.r7.u32 + r30.u32, r27.u16);
	// sthx r27,r7,r10
	PPC_STORE_U16(ctx.r7.u32 + ctx.r10.u32, r27.u16);
loc_822AAE60:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
loc_822AAE68:
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r28,0(r29)
	PPC_STORE_U16(r29.u32 + 0, r28.u16);
	// rlwinm r11,r28,1,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r31,r10
	ctx.r10.u64 = r31.u64 + ctx.r10.u64;
	// add r9,r28,r11
	ctx.r9.u64 = r28.u64 + r11.u64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r30
	ctx.r8.u64 = r11.u64 + r30.u64;
	// add r11,r9,r30
	r11.u64 = ctx.r9.u64 + r30.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// lwz r4,0(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// stwx r4,r9,r30
	PPC_STORE_U32(ctx.r9.u32 + r30.u32, ctx.r4.u32);
	// lwz r3,4(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// stw r3,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r3.u32);
	// lwz r10,8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// beq cr6,0x822aae60
	if (cr6.eq) goto loc_822AAE60;
loc_822AAEAC:
	// srawi r6,r6,1
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 1;
	// cmpw cr6,r31,r7
	cr6.compare<int32_t>(r31.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x822aaec4
	if (!cr6.lt) goto loc_822AAEC4;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// b 0x822aaed0
	goto loc_822AAED0;
loc_822AAEC4:
	// addi r11,r30,2
	r11.s64 = r30.s64 + 2;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + r11.u64;
loc_822AAED0:
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// lhz r31,0(r8)
	r31.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// rotlwi r9,r31,1
	ctx.r9.u64 = __builtin_rotateleft32(r31.u32, 1);
	// sth r10,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r10.u16);
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r31,r9
	ctx.r9.u64 = r31.u64 + ctx.r9.u64;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r30
	ctx.r5.u64 = r11.u64 + r30.u64;
	// add r11,r9,r30
	r11.u64 = ctx.r9.u64 + r30.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// lwz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// stwx r4,r9,r30
	PPC_STORE_U32(ctx.r9.u32 + r30.u32, ctx.r4.u32);
	// lwz r3,4(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// stw r3,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r3.u32);
	// lwz r10,8(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// bne cr6,0x822aaeac
	if (!cr6.eq) goto loc_822AAEAC;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_822AAF24"))) PPC_WEAK_FUNC(sub_822AAF24);
PPC_FUNC_IMPL(__imp__sub_822AAF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AAF28"))) PPC_WEAK_FUNC(sub_822AAF28);
PPC_FUNC_IMPL(__imp__sub_822AAF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822AAF30;
	// lis r11,-31936
	r11.s64 = -2092957696;
	// rlwinm r7,r4,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-21120
	r11.s64 = r11.s64 + -21120;
	// lis r28,1
	r28.s64 = 65536;
	// addis r10,r11,12
	ctx.r10.s64 = r11.s64 + 786432;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,768
	ctx.r10.s64 = ctx.r10.s64 + 768;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// add r6,r7,r10
	ctx.r6.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lhzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822aafb4
	if (cr6.eq) goto loc_822AAFB4;
loc_822AAF60:
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x822aafbc
	if (cr6.eq) goto loc_822AAFBC;
	// cmpw cr6,r3,r9
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x822aafb4
	if (cr6.eq) goto loc_822AAFB4;
	// srawi r8,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// bge cr6,0x822aaf90
	if (!cr6.lt) goto loc_822AAF90;
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// b 0x822aafa8
	goto loc_822AAFA8;
loc_822AAF90:
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r11,2
	ctx.r7.s64 = r11.s64 + 2;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r7
	ctx.r6.u64 = ctx.r10.u64 + ctx.r7.u64;
loc_822AAFA8:
	// lhz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822aaf60
	if (!cr6.eq) goto loc_822AAF60;
loc_822AAFB4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825a8a38
	return;
loc_822AAFBC:
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lwzx r31,r10,r11
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r30,4(r9)
	r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r29,8(r9)
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
loc_822AAFDC:
	// stw r31,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, r31.u32);
	// lhz r5,-88(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -88);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x822ab014
	if (!cr6.eq) goto loc_822AB014;
	// lhz r10,-86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -86);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// sth r10,0(r6)
	PPC_STORE_U16(ctx.r6.u32 + 0, ctx.r10.u16);
	// beq cr6,0x822ab12c
	if (cr6.eq) goto loc_822AB12C;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x822ab100
	goto loc_822AB100;
loc_822AB014:
	// lhz r4,-86(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + -86);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822ab0ec
	if (cr6.eq) goto loc_822AB0EC;
	// subf r10,r5,r28
	ctx.r10.s64 = r28.s64 - ctx.r5.s64;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// stw r10,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r10.u32);
	// addis r7,r11,12
	ctx.r7.s64 = r11.s64 + 786432;
	// lbz r9,-94(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -94);
	// addi r26,r8,256
	r26.s64 = ctx.r8.s64 + 256;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// lbz r27,-93(r1)
	r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -93);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r8,r8,256
	ctx.r8.s64 = ctx.r8.s64 + 256;
	// lbzx r26,r9,r26
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + r26.u32);
	// subf r26,r26,r10
	r26.s64 = ctx.r10.s64 - r26.s64;
	// lbzx r10,r27,r7
	ctx.r10.u64 = PPC_LOAD_U8(r27.u32 + ctx.r7.u32);
	// lbzx r7,r27,r8
	ctx.r7.u64 = PPC_LOAD_U8(r27.u32 + ctx.r8.u32);
	// subf r7,r7,r26
	ctx.r7.s64 = r26.s64 - ctx.r7.s64;
	// bne cr6,0x822ab06c
	if (!cr6.eq) goto loc_822AB06C;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// lbzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_822AB06C:
	// subf r9,r4,r28
	ctx.r9.s64 = r28.s64 - ctx.r4.s64;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// stw r9,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r9.u32);
	// slw r10,r3,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r10.u8 & 0x3F));
	// addi r27,r8,256
	r27.s64 = ctx.r8.s64 + 256;
	// add r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// addis r26,r11,12
	r26.s64 = r11.s64 + 786432;
	// lbz r10,-94(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -94);
	// addi r8,r8,256
	ctx.r8.s64 = ctx.r8.s64 + 256;
	// lbz r25,-93(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -93);
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// lbzx r27,r10,r27
	r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + r27.u32);
	// lbzx r24,r25,r8
	r24.u64 = PPC_LOAD_U8(r25.u32 + ctx.r8.u32);
	// subf r9,r27,r9
	ctx.r9.s64 = ctx.r9.s64 - r27.s64;
	// lbzx r8,r25,r26
	ctx.r8.u64 = PPC_LOAD_U8(r25.u32 + r26.u32);
	// subf r9,r24,r9
	ctx.r9.s64 = ctx.r9.s64 - r24.s64;
	// bne cr6,0x822ab0c0
	if (!cr6.eq) goto loc_822AB0C0;
	// addis r27,r11,12
	r27.s64 = r11.s64 + 786432;
	// lbzx r10,r10,r27
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + r27.u32);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_822AB0C0:
	// slw r10,r3,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r8.u8 & 0x3F));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x822ab0ec
	if (!cr6.lt) goto loc_822AB0EC;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r4,0(r6)
	PPC_STORE_U16(ctx.r6.u32 + 0, ctx.r4.u16);
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// add r7,r4,r10
	ctx.r7.u64 = ctx.r4.u64 + ctx.r10.u64;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x822ab100
	goto loc_822AB100;
loc_822AB0EC:
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r5,0(r6)
	PPC_STORE_U16(ctx.r6.u32 + 0, ctx.r5.u16);
	// add r8,r5,r10
	ctx.r8.u64 = ctx.r5.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
loc_822AB100:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// lwzx r31,r10,r11
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r8.u32);
	// lwz r30,4(r9)
	r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r29,8(r9)
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// stw r7,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// stw r5,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r5.u32);
	// b 0x822aafdc
	goto loc_822AAFDC;
loc_822AB12C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_822AB134"))) PPC_WEAK_FUNC(sub_822AB134);
PPC_FUNC_IMPL(__imp__sub_822AB134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB138"))) PPC_WEAK_FUNC(sub_822AB138);
PPC_FUNC_IMPL(__imp__sub_822AB138) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822AB140;
	// lis r11,-31936
	r11.s64 = -2092957696;
	// rlwinm r9,r3,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-21120
	r11.s64 = r11.s64 + -21120;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// addis r10,r11,12
	ctx.r10.s64 = r11.s64 + 786432;
	// li r31,1
	r31.s64 = 1;
	// addi r10,r10,768
	ctx.r10.s64 = ctx.r10.s64 + 768;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32);
	// rotlwi r9,r10,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// lwzx r30,r10,r11
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r29,4(r9)
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r28,8(r9)
	r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
loc_822AB180:
	// stw r30,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, r30.u32);
	// lhz r6,-88(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + -88);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822ab1b8
	if (!cr6.eq) goto loc_822AB1B8;
	// lhz r10,-86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -86);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// sth r10,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r10.u16);
	// beq cr6,0x822ab2d0
	if (cr6.eq) goto loc_822AB2D0;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x822ab2a4
	goto loc_822AB2A4;
loc_822AB1B8:
	// lhz r5,-86(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -86);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822ab290
	if (cr6.eq) goto loc_822AB290;
	// subf r10,r6,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r6.s64;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// stw r10,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r10.u32);
	// addis r7,r11,12
	ctx.r7.s64 = r11.s64 + 786432;
	// lbz r9,-94(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -94);
	// addi r26,r8,256
	r26.s64 = ctx.r8.s64 + 256;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// lbz r27,-93(r1)
	r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -93);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// addi r8,r8,256
	ctx.r8.s64 = ctx.r8.s64 + 256;
	// lbzx r26,r9,r26
	r26.u64 = PPC_LOAD_U8(ctx.r9.u32 + r26.u32);
	// subf r26,r26,r10
	r26.s64 = ctx.r10.s64 - r26.s64;
	// lbzx r10,r27,r7
	ctx.r10.u64 = PPC_LOAD_U8(r27.u32 + ctx.r7.u32);
	// lbzx r7,r27,r8
	ctx.r7.u64 = PPC_LOAD_U8(r27.u32 + ctx.r8.u32);
	// subf r7,r7,r26
	ctx.r7.s64 = r26.s64 - ctx.r7.s64;
	// bne cr6,0x822ab210
	if (!cr6.eq) goto loc_822AB210;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// lbzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_822AB210:
	// subf r9,r5,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r5.s64;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// stw r9,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r9.u32);
	// slw r10,r31,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r10.u8 & 0x3F));
	// addi r27,r8,256
	r27.s64 = ctx.r8.s64 + 256;
	// add r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addis r8,r11,12
	ctx.r8.s64 = r11.s64 + 786432;
	// addis r26,r11,12
	r26.s64 = r11.s64 + 786432;
	// lbz r10,-94(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -94);
	// addi r8,r8,256
	ctx.r8.s64 = ctx.r8.s64 + 256;
	// lbz r25,-93(r1)
	r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -93);
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// lbzx r27,r10,r27
	r27.u64 = PPC_LOAD_U8(ctx.r10.u32 + r27.u32);
	// lbzx r24,r25,r8
	r24.u64 = PPC_LOAD_U8(r25.u32 + ctx.r8.u32);
	// subf r9,r27,r9
	ctx.r9.s64 = ctx.r9.s64 - r27.s64;
	// lbzx r8,r25,r26
	ctx.r8.u64 = PPC_LOAD_U8(r25.u32 + r26.u32);
	// subf r9,r24,r9
	ctx.r9.s64 = ctx.r9.s64 - r24.s64;
	// bne cr6,0x822ab264
	if (!cr6.eq) goto loc_822AB264;
	// addis r27,r11,12
	r27.s64 = r11.s64 + 786432;
	// lbzx r10,r10,r27
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + r27.u32);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_822AB264:
	// slw r10,r31,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r8.u8 & 0x3F));
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x822ab290
	if (!cr6.lt) goto loc_822AB290;
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r5,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r5.u16);
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// add r7,r5,r10
	ctx.r7.u64 = ctx.r5.u64 + ctx.r10.u64;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x822ab2a4
	goto loc_822AB2A4;
loc_822AB290:
	// rlwinm r10,r6,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r6,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r6.u16);
	// add r8,r6,r10
	ctx.r8.u64 = ctx.r6.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
loc_822AB2A4:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lwzx r30,r10,r11
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r8.u32);
	// lwz r29,4(r9)
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r28,8(r9)
	r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// stw r7,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// stw r6,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r6.u32);
	// b 0x822ab180
	goto loc_822AB180;
loc_822AB2D0:
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_822AB2D4"))) PPC_WEAK_FUNC(sub_822AB2D4);
PPC_FUNC_IMPL(__imp__sub_822AB2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB2D8"))) PPC_WEAK_FUNC(sub_822AB2D8);
PPC_FUNC_IMPL(__imp__sub_822AB2D8) {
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
	ctx.lr = 0x822AB2E0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	r11.s64 = -2092957696;
	// lis r10,-31924
	ctx.r10.s64 = -2092171264;
	// addi r29,r11,-21120
	r29.s64 = r11.s64 + -21120;
	// li r11,0
	r11.s64 = 0;
	// stw r29,-20224(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20224, r29.u32);
loc_822AB2F8:
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822ab320
	if (cr6.eq) goto loc_822AB320;
loc_822AB308:
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822ab318
	if (cr6.eq) goto loc_822AB318;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_822AB318:
	// srawi. r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x822ab308
	if (!cr0.eq) goto loc_822AB308;
loc_822AB320:
	// addis r10,r29,12
	ctx.r10.s64 = r29.s64 + 786432;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// clrlwi r6,r11,24
	ctx.r6.u64 = r11.u32 & 0xFF;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r10,256
	ctx.r10.s64 = 256;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// stb r7,256(r8)
	PPC_STORE_U8(ctx.r8.u32 + 256, ctx.r7.u8);
	// beq cr6,0x822ab35c
	if (cr6.eq) goto loc_822AB35C;
loc_822AB344:
	// rotlwi r10,r10,31
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 31);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// and r6,r7,r11
	ctx.r6.u64 = ctx.r7.u64 & r11.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x822ab344
	if (!cr6.eq) goto loc_822AB344;
loc_822AB35C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r10.u8);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822ab380
	if (cr6.eq) goto loc_822AB380;
loc_822AB374:
	// srawi. r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bne 0x822ab374
	if (!cr0.eq) goto loc_822AB374;
loc_822AB380:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stb r9,512(r8)
	PPC_STORE_U8(ctx.r8.u32 + 512, ctx.r9.u8);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(r11.s32, 256, ctx.xer);
	// blt cr6,0x822ab2f8
	if (cr6.lt) goto loc_822AB2F8;
	// addis r11,r29,12
	r11.s64 = r29.s64 + 786432;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,17
	ctx.r10.s64 = 17;
	// addi r11,r11,768
	r11.s64 = r11.s64 + 768;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822AB3A4:
	// sth r9,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r9.u16);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bdnz 0x822ab3a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822AB3A4;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r11,0(r29)
	PPC_STORE_U16(r29.u32 + 0, r11.u16);
	// li r31,0
	r31.s64 = 0;
	// sth r10,2(r29)
	PPC_STORE_U16(r29.u32 + 2, ctx.r10.u16);
	// li r30,1
	r30.s64 = 1;
loc_822AB3C8:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822aad60
	ctx.lr = 0x822AB3D4;
	sub_822AAD60(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// rotlwi r30,r30,1
	r30.u64 = __builtin_rotateleft32(r30.u32, 1);
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(r31.s32, 16, ctx.xer);
	// blt cr6,0x822ab3c8
	if (cr6.lt) goto loc_822AB3C8;
	// lis r11,12
	r11.s64 = 786432;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// ori r9,r11,804
	ctx.r9.u64 = r11.u64 | 804;
	// ori r8,r10,808
	ctx.r8.u64 = ctx.r10.u64 | 808;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r11,r29,r9
	PPC_STORE_U32(r29.u32 + ctx.r9.u32, r11.u32);
	// stwx r10,r29,r8
	PPC_STORE_U32(r29.u32 + ctx.r8.u32, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822AB40C"))) PPC_WEAK_FUNC(sub_822AB40C);
PPC_FUNC_IMPL(__imp__sub_822AB40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB410"))) PPC_WEAK_FUNC(sub_822AB410);
PPC_FUNC_IMPL(__imp__sub_822AB410) {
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
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822ab49c
	if (!ctx.cr6.lt) goto loc_822AB49C;
	// li r10,12
	ctx.r10.s64 = 12;
	// addi r11,r31,11
	ctx.r11.s64 = ctx.r31.s64 + 11;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r11,255
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 255, ctx.xer);
	// bgt cr6,0x822ab470
	if (ctx.cr6.gt) goto loc_822AB470;
	// addi r9,r10,-21120
	ctx.r9.s64 = ctx.r10.s64 + -21120;
	// addis r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 786432;
	// addi r8,r10,512
	ctx.r8.s64 = ctx.r10.s64 + 512;
	// lbzx r3,r11,r8
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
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
loc_822AB470:
	// addi r8,r10,-21120
	ctx.r8.s64 = ctx.r10.s64 + -21120;
	// srawi r9,r11,8
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 8;
	// addis r11,r8,12
	ctx.r11.s64 = ctx.r8.s64 + 786432;
	// addi r7,r11,512
	ctx.r7.s64 = ctx.r11.s64 + 512;
	// lbzx r11,r9,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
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
loc_822AB49C:
	// bl 0x822aabb0
	ctx.lr = 0x822AB4A0;
	sub_822AABB0(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r5,r11,5876
	ctx.r5.s64 = ctx.r11.s64 + 5876;
	// addi r4,r10,5816
	ctx.r4.s64 = ctx.r10.s64 + 5816;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AB4BC;
	sub_8229A258(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,5772
	ctx.r3.s64 = ctx.r9.s64 + 5772;
	// bl 0x822b8670
	ctx.lr = 0x822AB4C8;
	sub_822B8670(ctx, base);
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

__attribute__((alias("__imp__sub_822AB4E0"))) PPC_WEAK_FUNC(sub_822AB4E0);
PPC_FUNC_IMPL(__imp__sub_822AB4E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822AB4E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822ab410
	ctx.lr = 0x822AB4F4;
	sub_822AB410(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd80
	ctx.lr = 0x822AB500;
	sub_822ECD80(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// cmpwi cr6,r28,16
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 16, ctx.xer);
	// bgt cr6,0x822ab548
	if (ctx.cr6.gt) goto loc_822AB548;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r10,-21120
	ctx.r30.s64 = ctx.r10.s64 + -21120;
	// addis r10,r30,12
	ctx.r10.s64 = ctx.r30.s64 + 786432;
	// addi r10,r10,768
	ctx.r10.s64 = ctx.r10.s64 + 768;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_822AB524:
	// lhz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x822ab588
	if (!ctx.cr6.eq) goto loc_822AB588;
	// addis r10,r30,12
	ctx.r10.s64 = ctx.r30.s64 + 786432;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r10,r10,800
	ctx.r10.s64 = ctx.r10.s64 + 800;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x822ab524
	if (!ctx.cr6.gt) goto loc_822AB524;
loc_822AB548:
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AB550;
	sub_822ECD98(ctx, base);
	// bl 0x822aabb0
	ctx.lr = 0x822AB554;
	sub_822AABB0(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r5,r11,5912
	ctx.r5.s64 = ctx.r11.s64 + 5912;
	// addi r4,r10,5816
	ctx.r4.s64 = ctx.r10.s64 + 5816;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AB570;
	sub_8229A258(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,5772
	ctx.r3.s64 = ctx.r9.s64 + 5772;
	// bl 0x822b8670
	ctx.lr = 0x822AB57C;
	sub_822B8670(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AB588:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab138
	ctx.lr = 0x822AB590;
	sub_822AB138(ctx, base);
	// li r26,1
	ctx.r26.s64 = 1;
	// cmpw cr6,r31,r28
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, ctx.xer);
	// rotlw r29,r26,r31
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r26.u32, ctx.r31.u8 & 0x1F);
	// beq cr6,0x822ab5bc
	if (ctx.cr6.eq) goto loc_822AB5BC;
loc_822AB5A0:
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// rotlwi r29,r29,31
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r29.u32, 31);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r29,r27
	ctx.r3.u64 = ctx.r29.u64 + ctx.r27.u64;
	// bl 0x822aad60
	ctx.lr = 0x822AB5B4;
	sub_822AAD60(ctx, base);
	// cmpw cr6,r31,r28
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x822ab5a0
	if (!ctx.cr6.eq) goto loc_822AB5A0;
loc_822AB5BC:
	// lis r11,12
	ctx.r11.s64 = 786432;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// ori r8,r11,804
	ctx.r8.u64 = ctx.r11.u64 | 804;
	// ori r7,r10,808
	ctx.r7.u64 = ctx.r10.u64 | 808;
	// lis r6,12
	ctx.r6.s64 = 786432;
	// lis r5,12
	ctx.r5.s64 = 786432;
	// slw r9,r26,r28
	ctx.r9.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r28.u8 & 0x3F));
	// lwzx r11,r30,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// ori r4,r6,804
	ctx.r4.u64 = ctx.r6.u64 | 804;
	// lwzx r10,r30,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// ori r8,r5,808
	ctx.r8.u64 = ctx.r5.u64 | 808;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// stwx r11,r30,r4
	PPC_STORE_U32(ctx.r30.u32 + ctx.r4.u32, ctx.r11.u32);
	// stwx r10,r30,r8
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, ctx.r10.u32);
	// bl 0x822ecd98
	ctx.lr = 0x822AB600;
	sub_822ECD98(ctx, base);
	// clrlwi r3,r27,16
	ctx.r3.u64 = ctx.r27.u32 & 0xFFFF;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AB60C"))) PPC_WEAK_FUNC(sub_822AB60C);
PPC_FUNC_IMPL(__imp__sub_822AB60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB610"))) PPC_WEAK_FUNC(sub_822AB610);
PPC_FUNC_IMPL(__imp__sub_822AB610) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AB618;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822ab410
	ctx.lr = 0x822AB628;
	sub_822AB410(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,12
	ctx.r10.s64 = 786432;
	// lis r9,12
	ctx.r9.s64 = 786432;
	// addi r8,r11,-21120
	ctx.r8.s64 = ctx.r11.s64 + -21120;
	// ori r7,r10,804
	ctx.r7.u64 = ctx.r10.u64 | 804;
	// ori r6,r9,808
	ctx.r6.u64 = ctx.r9.u64 | 808;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lis r5,12
	ctx.r5.s64 = 786432;
	// lis r4,12
	ctx.r4.s64 = 786432;
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwzx r10,r8,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// slw r29,r28,r31
	ctx.r29.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r31.u8 & 0x3F));
	// ori r3,r5,804
	ctx.r3.u64 = ctx.r5.u64 | 804;
	// ori r9,r4,808
	ctx.r9.u64 = ctx.r4.u64 | 808;
	// subf r10,r29,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r29.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// stwx r11,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r11.u32);
	// stwx r10,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u32);
	// beq cr6,0x822ab6a8
	if (ctx.cr6.eq) goto loc_822AB6A8;
loc_822AB67C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// xor r3,r29,r30
	ctx.r3.u64 = ctx.r29.u64 ^ ctx.r30.u64;
	// bl 0x822aaf28
	ctx.lr = 0x822AB688;
	sub_822AAF28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ab6a8
	if (ctx.cr6.eq) goto loc_822AB6A8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// andc r30,r30,r29
	ctx.r30.u64 = ctx.r30.u64 & ~ctx.r29.u64;
	// slw r29,r28,r31
	ctx.r29.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r31.u8 & 0x3F));
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// bne cr6,0x822ab67c
	if (!ctx.cr6.eq) goto loc_822AB67C;
loc_822AB6A8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aad60
	ctx.lr = 0x822AB6B4;
	sub_822AAD60(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AB6BC"))) PPC_WEAK_FUNC(sub_822AB6BC);
PPC_FUNC_IMPL(__imp__sub_822AB6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB6C0"))) PPC_WEAK_FUNC(sub_822AB6C0);
PPC_FUNC_IMPL(__imp__sub_822AB6C0) {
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
	// bl 0x822ab4e0
	ctx.lr = 0x822AB6D0;
	sub_822AB4E0(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r9,-21120
	ctx.r9.s64 = ctx.r9.s64 + -21120;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AB6FC"))) PPC_WEAK_FUNC(sub_822AB6FC);
PPC_FUNC_IMPL(__imp__sub_822AB6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB700"))) PPC_WEAK_FUNC(sub_822AB700);
PPC_FUNC_IMPL(__imp__sub_822AB700) {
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
	// li r3,18
	ctx.r3.s64 = 18;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x822AB724;
	sub_822ECD80(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,12
	ctx.r10.s64 = 12;
	// addi r9,r11,-21120
	ctx.r9.s64 = ctx.r11.s64 + -21120;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// subf r8,r9,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r9.s64;
	// divw r3,r8,r10
	ctx.r3.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// bl 0x822ab610
	ctx.lr = 0x822AB740;
	sub_822AB610(ctx, base);
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AB748;
	sub_822ECD98(ctx, base);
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

__attribute__((alias("__imp__sub_822AB760"))) PPC_WEAK_FUNC(sub_822AB760);
PPC_FUNC_IMPL(__imp__sub_822AB760) {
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
	// bl 0x822ab410
	ctx.lr = 0x822AB77C;
	sub_822AB410(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab410
	ctx.lr = 0x822AB788;
	sub_822AB410(ctx, base);
	// cmpw cr6,r30,r3
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bge cr6,0x822ab798
	if (!ctx.cr6.lt) goto loc_822AB798;
	// li r3,0
	ctx.r3.s64 = 0;
loc_822AB798:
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

__attribute__((alias("__imp__sub_822AB7B0"))) PPC_WEAK_FUNC(sub_822AB7B0);
PPC_FUNC_IMPL(__imp__sub_822AB7B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AB7B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lbz r9,6(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ab874
	if (ctx.cr6.eq) goto loc_822AB874;
	// lis r31,-31924
	ctx.r31.s64 = -2092171264;
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r30,r31,-20216
	ctx.r30.s64 = ctx.r31.s64 + -20216;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r3,96
	ctx.r3.s64 = 6291456;
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// addi r29,r8,5928
	ctx.r29.s64 = ctx.r8.s64 + 5928;
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// stw r9,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822e0520
	ctx.lr = 0x822AB804;
	sub_822E0520(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-20216(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20216, ctx.r3.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r7,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x825a8b10
	ctx.lr = 0x822AB820;
	sub_825A8B10(ctx, base);
	// lis r11,4
	ctx.r11.s64 = 262144;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r10,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r10.u32);
	// lis r3,32
	ctx.r3.s64 = 2097152;
	// bl 0x822e0520
	ctx.lr = 0x822AB83C;
	sub_822E0520(ctx, base);
	// lis r31,-31924
	ctx.r31.s64 = -2092171264;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r3.u32);
	// addi r6,r31,-20160
	ctx.r6.s64 = ctx.r31.s64 + -20160;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r11.u32);
	// li r9,256
	ctx.r9.s64 = 256;
	// stw r10,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r10.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r9,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r9.u32);
	// li r3,6144
	ctx.r3.s64 = 6144;
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// bl 0x822e0520
	ctx.lr = 0x822AB870;
	sub_822E0520(ctx, base);
	// stw r3,-20160(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20160, ctx.r3.u32);
loc_822AB874:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AB87C"))) PPC_WEAK_FUNC(sub_822AB87C);
PPC_FUNC_IMPL(__imp__sub_822AB87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB880"))) PPC_WEAK_FUNC(sub_822AB880);
PPC_FUNC_IMPL(__imp__sub_822AB880) {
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
	ctx.lr = 0x822AB888;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	r11.s64 = -2092171264;
	// addi r28,r11,-20216
	r28.s64 = r11.s64 + -20216;
	// lwz r3,-20216(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -20216);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ab8ac
	if (cr6.eq) goto loc_822AB8AC;
	// bl 0x823011a8
	ctx.lr = 0x822AB8A4;
	sub_823011A8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
loc_822AB8AC:
	// lwz r3,12(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ab8c4
	if (cr6.eq) goto loc_822AB8C4;
	// bl 0x823011a8
	ctx.lr = 0x822AB8BC;
	sub_823011A8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r28)
	PPC_STORE_U32(r28.u32 + 12, r11.u32);
loc_822AB8C4:
	// lis r11,-31924
	r11.s64 = -2092171264;
	// addi r29,r11,-20160
	r29.s64 = r11.s64 + -20160;
	// lwz r3,-20160(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -20160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ab91c
	if (cr6.eq) goto loc_822AB91C;
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822ab910
	if (cr6.eq) goto loc_822AB910;
	// li r30,0
	r30.s64 = 0;
loc_822AB8EC:
	// add r11,r30,r3
	r11.u64 = r30.u64 + ctx.r3.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822AB8F8;
	sub_823011A8(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r30,r30,24
	r30.s64 = r30.s64 + 24;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x822ab8ec
	if (cr6.lt) goto loc_822AB8EC;
loc_822AB910:
	// bl 0x823011a8
	ctx.lr = 0x822AB914;
	sub_823011A8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
loc_822AB91C:
	// lwz r3,36(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ab974
	if (cr6.eq) goto loc_822AB974;
	// lwz r10,40(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 40);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ab968
	if (cr6.eq) goto loc_822AB968;
	// li r31,0
	r31.s64 = 0;
loc_822AB93C:
	// lwzx r11,r31,r3
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822ab958
	if (cr6.eq) goto loc_822AB958;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x823011a8
	ctx.lr = 0x822AB950;
	sub_823011A8(ctx, base);
	// lwz r10,40(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 40);
	// lwz r3,36(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 36);
loc_822AB958:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822ab93c
	if (cr6.lt) goto loc_822AB93C;
loc_822AB968:
	// bl 0x823011a8
	ctx.lr = 0x822AB96C;
	sub_823011A8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,36(r28)
	PPC_STORE_U32(r28.u32 + 36, r11.u32);
loc_822AB974:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822AB97C"))) PPC_WEAK_FUNC(sub_822AB97C);
PPC_FUNC_IMPL(__imp__sub_822AB97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AB980"))) PPC_WEAK_FUNC(sub_822AB980);
PPC_FUNC_IMPL(__imp__sub_822AB980) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822AB988;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lbz r9,6(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822abb98
	if (ctx.cr6.eq) goto loc_822ABB98;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r28,r11,-25776
	ctx.r28.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// lwzx r11,r28,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822abb98
	if (ctx.cr6.eq) goto loc_822ABB98;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,33
	ctx.r10.u64 = ctx.r11.u64 | 33;
	// lbzx r9,r28,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822ab9dc
	if (!ctx.cr6.eq) goto loc_822AB9DC;
	// rlwinm r26,r26,0,0,30
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 0) & 0xFFFFFFFE;
loc_822AB9DC:
	// lis r10,-31924
	ctx.r10.s64 = -2092171264;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r31,r10,-20216
	ctx.r31.s64 = ctx.r10.s64 + -20216;
	// addi r29,r11,5952
	ctx.r29.s64 = ctx.r11.s64 + 5952;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x822aba4c
	if (ctx.cr6.lt) goto loc_822ABA4C;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822e0520
	ctx.lr = 0x822ABA18;
	sub_822E0520(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r10,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x825a8c70
	ctx.lr = 0x822ABA34;
	sub_825A8C70(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x823011a8
	ctx.lr = 0x822ABA3C;
	sub_823011A8(ctx, base);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x822aba50
	goto loc_822ABA50;
loc_822ABA4C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_822ABA50:
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r9,r8
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x822abaa0
	if (ctx.cr6.lt) goto loc_822ABAA0;
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822e0520
	ctx.lr = 0x822ABA74;
	sub_822E0520(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x825a8c70
	ctx.lr = 0x822ABA88;
	sub_825A8C70(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x823011a8
	ctx.lr = 0x822ABA90;
	sub_823011A8(ctx, base);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
loc_822ABAA0:
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lwz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// ori r6,r7,40
	ctx.r6.u64 = ctx.r7.u64 | 40;
	// lwzx r7,r28,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r6.u32);
	// cmplw cr6,r8,r7
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x822abad4
	if (!ctx.cr6.eq) goto loc_822ABAD4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x822abafc
	goto loc_822ABAFC;
loc_822ABAD4:
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r7,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r7.u32);
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_822ABAFC:
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmpwi cr6,r27,-1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, -1, ctx.xer);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// stw r27,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r27.u32);
	// bne cr6,0x822abb28
	if (!ctx.cr6.eq) goto loc_822ABB28;
	// stw r9,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// b 0x822abb64
	goto loc_822ABB64;
loc_822ABB28:
	// cmpwi cr6,r27,-2
	ctx.cr6.compare<int32_t>(ctx.r27.s32, -2, ctx.xer);
	// bne cr6,0x822abb38
	if (!ctx.cr6.eq) goto loc_822ABB38;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// b 0x822abb64
	goto loc_822ABB64;
loc_822ABB38:
	// lwz r8,44(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x822abb64
	if (ctx.cr6.lt) goto loc_822ABB64;
	// clrlwi r9,r26,31
	ctx.r9.u64 = ctx.r26.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822abb64
	if (ctx.cr6.eq) goto loc_822ABB64;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r7,r8,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stwx r27,r7,r9
	PPC_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r27.u32);
	// stw r8,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r8.u32);
loc_822ABB64:
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// or r8,r9,r26
	ctx.r8.u64 = ctx.r9.u64 | ctx.r26.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_822ABB98:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ABBA0"))) PPC_WEAK_FUNC(sub_822ABBA0);
PPC_FUNC_IMPL(__imp__sub_822ABBA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31898
	r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = r11.s64 + -19832;
	// lbz r9,6(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-25776
	ctx.r9.s64 = r11.s64 + -25776;
	// ori r8,r10,36
	ctx.r8.u64 = ctx.r10.u64 | 36;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31924
	r11.s64 = -2092171264;
	// addi r11,r11,-20216
	r11.s64 = r11.s64 + -20216;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// stw r9,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// stw r8,20(r11)
	PPC_STORE_U32(r11.u32 + 20, ctx.r8.u32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// bne 0x822abc1c
	if (!cr0.eq) goto loc_822ABC1C;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r8.u32);
loc_822ABC1C:
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ABC24"))) PPC_WEAK_FUNC(sub_822ABC24);
PPC_FUNC_IMPL(__imp__sub_822ABC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ABC28"))) PPC_WEAK_FUNC(sub_822ABC28);
PPC_FUNC_IMPL(__imp__sub_822ABC28) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31898
	r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = r11.s64 + -19832;
	// lbz r9,6(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-25776
	ctx.r9.s64 = r11.s64 + -25776;
	// ori r8,r10,36
	ctx.r8.u64 = ctx.r10.u64 | 36;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31924
	r11.s64 = -2092171264;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r11,-20216
	ctx.r7.s64 = r11.s64 + -20216;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r11,48(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 48);
	// lwz r10,12(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r3,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r9,48(r7)
	PPC_STORE_U32(ctx.r7.u32 + 48, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ABC88"))) PPC_WEAK_FUNC(sub_822ABC88);
PPC_FUNC_IMPL(__imp__sub_822ABC88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31924
	r11.s64 = -2092171264;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-20216
	r11.s64 = r11.s64 + -20216;
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r6,-1
	ctx.r7.s64 = ctx.r6.s64 + -1;
loc_822ABCA0:
	// add r11,r7,r10
	r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r4,r5,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, ctx.xer);
	// blt cr6,0x822abcf8
	if (cr6.lt) goto loc_822ABCF8;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x822abce4
	if (cr6.eq) goto loc_822ABCE4;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r5,r9,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r4,r5,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x822abcfc
	if (!cr6.lt) goto loc_822ABCFC;
loc_822ABCE4:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r8
	ctx.r3.u64 = r11.u64 + ctx.r8.u64;
	// blr 
	return;
loc_822ABCF8:
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
loc_822ABCFC:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x822abca0
	if (!cr6.gt) goto loc_822ABCA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ABD0C"))) PPC_WEAK_FUNC(sub_822ABD0C);
PPC_FUNC_IMPL(__imp__sub_822ABD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ABD10"))) PPC_WEAK_FUNC(sub_822ABD10);
PPC_FUNC_IMPL(__imp__sub_822ABD10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x822ABD18;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-20160
	ctx.r30.s64 = ctx.r11.s64 + -20160;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r11,-20160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20160);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822abd54
	if (!ctx.cr6.eq) goto loc_822ABD54;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822ABD54:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822ABD58:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822abd58
	if (!ctx.cr6.eq) goto loc_822ABD58;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r4,r10,5992
	ctx.r4.s64 = ctx.r10.s64 + 5992;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// add r11,r29,r26
	ctx.r11.u64 = ctx.r29.u64 + ctx.r26.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// bl 0x822e0520
	ctx.lr = 0x822ABD8C;
	sub_822E0520(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subf r10,r31,r25
	ctx.r10.s64 = ctx.r25.s64 - ctx.r31.s64;
loc_822ABD98:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822abd98
	if (!ctx.cr6.eq) goto loc_822ABD98;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// add r29,r25,r29
	ctx.r29.u64 = ctx.r25.u64 + ctx.r29.u64;
	// bne cr6,0x822abdc0
	if (!ctx.cr6.eq) goto loc_822ABDC0;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
loc_822ABDC0:
	// clrlwi r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822abe24
	if (ctx.cr6.eq) goto loc_822ABE24;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x822abe48
	if (ctx.cr6.lt) goto loc_822ABE48;
	// addi r7,r26,1
	ctx.r7.s64 = ctx.r26.s64 + 1;
loc_822ABDE0:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// cmpwi cr6,r9,10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 10, ctx.xer);
	// beq cr6,0x822abe10
	if (ctx.cr6.eq) goto loc_822ABE10;
	// cmpwi cr6,r9,13
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 13, ctx.xer);
	// bne cr6,0x822abe08
	if (!ctx.cr6.eq) goto loc_822ABE08;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,10
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 10, ctx.xer);
	// bne cr6,0x822abe10
	if (!ctx.cr6.eq) goto loc_822ABE10;
loc_822ABE08:
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// b 0x822abe14
	goto loc_822ABE14;
loc_822ABE10:
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
loc_822ABE14:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bne 0x822abde0
	if (!ctx.cr0.eq) goto loc_822ABDE0;
	// b 0x822abe48
	goto loc_822ABE48;
loc_822ABE24:
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// blt cr6,0x822abe48
	if (ctx.cr6.lt) goto loc_822ABE48;
	// addi r9,r26,1
	ctx.r9.s64 = ctx.r26.s64 + 1;
loc_822ABE30:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bne 0x822abe30
	if (!ctx.cr0.eq) goto loc_822ABE30;
loc_822ABE48:
	// lis r10,-31924
	ctx.r10.s64 = -2092171264;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r10,r10,-20216
	ctx.r10.s64 = ctx.r10.s64 + -20216;
	// lwz r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x822abeb4
	if (ctx.cr6.lt) goto loc_822ABEB4;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r9,5968
	ctx.r4.s64 = ctx.r9.s64 + 5968;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r3,r8,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822e0520
	ctx.lr = 0x822ABE80;
	sub_822E0520(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r5,r7,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822e0d50
	ctx.lr = 0x822ABE9C;
	sub_822E0D50(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823011a8
	ctx.lr = 0x822ABEA4;
	sub_823011A8(ctx, base);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x822abeb8
	goto loc_822ABEB8;
loc_822ABEB4:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_822ABEB8:
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r8,-1
	ctx.r8.s64 = -1;
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r7,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stwx r24,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r24.u32);
	// stw r25,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
	// stw r26,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r26.u32);
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
	// stb r23,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r23.u8);
	// beq cr6,0x822abef8
	if (ctx.cr6.eq) goto loc_822ABEF8;
	// stw r29,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r29.u32);
loc_822ABEF8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ABF00"))) PPC_WEAK_FUNC(sub_822ABF00);
PPC_FUNC_IMPL(__imp__sub_822ABF00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822ABF08;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822abff4
	if (ctx.cr6.eq) goto loc_822ABFF4;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// addi r29,r11,-20216
	ctx.r29.s64 = ctx.r11.s64 + -20216;
	// lwz r9,36(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822abff4
	if (ctx.cr6.eq) goto loc_822ABFF4;
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,40(r29)
	PPC_STORE_U32(ctx.r29.u32 + 40, ctx.r11.u32);
	// add r30,r10,r9
	ctx.r30.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r31,4(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x822abf60
	if (!ctx.cr6.lt) goto loc_822ABF60;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x822abfcc
	goto loc_822ABFCC;
loc_822ABF60:
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// bl 0x822dfd38
	ctx.lr = 0x822ABF68;
	sub_822DFD38(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// ble cr6,0x822abfa4
	if (!ctx.cr6.gt) goto loc_822ABFA4;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_822ABF80:
	// lbz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822abf94
	if (!ctx.cr6.eq) goto loc_822ABF94;
	// li r11,10
	ctx.r11.s64 = 10;
loc_822ABF94:
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bne 0x822abf80
	if (!ctx.cr0.eq) goto loc_822ABF80;
loc_822ABFA4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822abfcc
	if (ctx.cr6.eq) goto loc_822ABFCC;
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// lwz r10,36(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823011a8
	ctx.lr = 0x822ABFCC;
	sub_823011A8(ctx, base);
loc_822ABFCC:
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822abd10
	ctx.lr = 0x822ABFE8;
	sub_822ABD10(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822ABFF4:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x821d3f28
	ctx.lr = 0x822AC000;
	sub_821D3F28(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822ac030
	if (!ctx.cr6.eq) goto loc_822AC030;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822abd10
	ctx.lr = 0x822AC024;
	sub_822ABD10(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822AC030:
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822AC038:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ac038
	if (!ctx.cr6.eq) goto loc_822AC038;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r7,1
	ctx.r7.s64 = 1;
	// rotlwi r6,r11,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822abd10
	ctx.lr = 0x822AC06C;
	sub_822ABD10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC078"))) PPC_WEAK_FUNC(sub_822AC078);
PPC_FUNC_IMPL(__imp__sub_822AC078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_822AC07C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ac07c
	if (!cr6.eq) goto loc_822AC07C;
	// subf r11,r4,r11
	r11.s64 = r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r8,r11,0
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmpwi cr6,r8,1024
	cr6.compare<int32_t>(ctx.r8.s32, 1024, ctx.xer);
	// blt cr6,0x822ac0a4
	if (cr6.lt) goto loc_822AC0A4;
	// li r8,1023
	ctx.r8.s64 = 1023;
loc_822AC0A4:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x822ac0d8
	if (!cr6.gt) goto loc_822AC0D8;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// subf r7,r3,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_822AC0B8:
	// lbzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + r11.u32);
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, ctx.xer);
	// bne cr6,0x822ac0c8
	if (!cr6.eq) goto loc_822AC0C8;
	// li r10,32
	ctx.r10.s64 = 32;
loc_822AC0C8:
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x822ac0b8
	if (!cr0.eq) goto loc_822AC0B8;
loc_822AC0D8:
	// add r11,r8,r3
	r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r10,-1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + -1);
	// cmplwi cr6,r10,13
	cr6.compare<uint32_t>(ctx.r10.u32, 13, ctx.xer);
	// bne cr6,0x822ac0f8
	if (!cr6.eq) goto loc_822AC0F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,-1(r11)
	PPC_STORE_U8(r11.u32 + -1, ctx.r10.u8);
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// blr 
	return;
loc_822AC0F8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AC104"))) PPC_WEAK_FUNC(sub_822AC104);
PPC_FUNC_IMPL(__imp__sub_822AC104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AC108"))) PPC_WEAK_FUNC(sub_822AC108);
PPC_FUNC_IMPL(__imp__sub_822AC108) {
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
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac168
	if (cr6.eq) goto loc_822AC168;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822ac158
	if (cr6.eq) goto loc_822AC158;
loc_822AC138:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x822ac14c
	if (!cr6.eq) goto loc_822AC14C;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_822AC14C:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x822ac138
	if (!cr0.eq) goto loc_822AC138;
loc_822AC158:
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// mr r31,r9
	r31.u64 = ctx.r9.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// b 0x822ac174
	goto loc_822AC174;
loc_822AC168:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r31,0
	r31.s64 = 0;
	// addi r10,r11,14192
	ctx.r10.s64 = r11.s64 + 14192;
loc_822AC174:
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x822ac078
	ctx.lr = 0x822AC180;
	sub_822AC078(ctx, base);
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

__attribute__((alias("__imp__sub_822AC198"))) PPC_WEAK_FUNC(sub_822AC198);
PPC_FUNC_IMPL(__imp__sub_822AC198) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AC1A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x822ac108
	ctx.lr = 0x822AC1C0;
	sub_822AC108(ctx, base);
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// addi r10,r11,-20216
	ctx.r10.s64 = ctx.r11.s64 + -20216;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac1e0
	if (ctx.cr6.eq) goto loc_822AC1E0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r5,r11,6044
	ctx.r5.s64 = ctx.r11.s64 + 6044;
	// b 0x822ac1e8
	goto loc_822AC1E8;
loc_822AC1E0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
loc_822AC1E8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r6,r3,1
	ctx.r6.s64 = ctx.r3.s64 + 1;
	// addi r3,r11,6020
	ctx.r3.s64 = ctx.r11.s64 + 6020;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x822AC1FC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8229a198
	ctx.lr = 0x822AC20C;
	sub_8229A198(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r10,-18508
	ctx.r3.s64 = ctx.r10.s64 + -18508;
	// bl 0x822eba78
	ctx.lr = 0x822AC21C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8229a198
	ctx.lr = 0x822AC22C;
	sub_8229A198(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x822ac258
	if (!ctx.cr6.gt) goto loc_822AC258;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r29,r11,-9792
	ctx.r29.s64 = ctx.r11.s64 + -9792;
loc_822AC240:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229a198
	ctx.lr = 0x822AC250;
	sub_8229A198(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x822ac240
	if (!ctx.cr0.eq) goto loc_822AC240;
loc_822AC258:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,6016
	ctx.r4.s64 = ctx.r11.s64 + 6016;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229a198
	ctx.lr = 0x822AC26C;
	sub_8229A198(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC274"))) PPC_WEAK_FUNC(sub_822AC274);
PPC_FUNC_IMPL(__imp__sub_822AC274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AC278"))) PPC_WEAK_FUNC(sub_822AC278);
PPC_FUNC_IMPL(__imp__sub_822AC278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31924
	r11.s64 = -2092171264;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,-20160
	r11.s64 = r11.s64 + -20160;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// addic. r3,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r3.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beqlr 
	if (cr0.eq) return;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_822AC2A4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ac2b8
	if (cr6.eq) goto loc_822AC2B8;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_822AC2B8:
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r11,-24
	r11.s64 = r11.s64 + -24;
	// bne 0x822ac2a4
	if (!cr0.eq) goto loc_822AC2A4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AC2C8"))) PPC_WEAK_FUNC(sub_822AC2C8);
PPC_FUNC_IMPL(__imp__sub_822AC2C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AC2D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822ac300
	if (!ctx.cr6.eq) goto loc_822AC300;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,6092
	ctx.r4.s64 = ctx.r11.s64 + 6092;
	// bl 0x8229a198
	ctx.lr = 0x822AC2F8;
	sub_8229A198(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822AC300:
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r10,r11,18296
	ctx.r10.s64 = ctx.r11.s64 + 18296;
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822ac408
	if (ctx.cr6.eq) goto loc_822AC408;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r29,r11,-19832
	ctx.r29.s64 = ctx.r11.s64 + -19832;
	// lbz r11,6(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ac360
	if (!ctx.cr6.eq) goto loc_822AC360;
	// addi r3,r31,-1
	ctx.r3.s64 = ctx.r31.s64 + -1;
	// bl 0x822aa288
	ctx.lr = 0x822AC32C;
	sub_822AA288(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822ac3e0
	if (ctx.cr6.eq) goto loc_822AC3E0;
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,6084
	ctx.r3.s64 = ctx.r10.s64 + 6084;
	// subf r4,r11,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r11.s64;
	// bl 0x822eba78
	ctx.lr = 0x822AC348;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229a198
	ctx.lr = 0x822AC358;
	sub_8229A198(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822AC360:
	// lwz r11,72(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 72);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac3e0
	if (ctx.cr6.eq) goto loc_822AC3E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aa288
	ctx.lr = 0x822AC374;
	sub_822AA288(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822ac3e0
	if (ctx.cr6.eq) goto loc_822AC3E0;
	// addi r8,r31,-1
	ctx.r8.s64 = ctx.r31.s64 + -1;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822ac278
	ctx.lr = 0x822AC388;
	sub_822AC278(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,-20160(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20160);
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822abc88
	ctx.lr = 0x822AC3AC;
	sub_822ABC88(ctx, base);
	// lis r7,-31924
	ctx.r7.s64 = -2092171264;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r6,r7,-20216
	ctx.r6.s64 = ctx.r7.s64 + -20216;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x822ac198
	ctx.lr = 0x822AC3D8;
	sub_822AC198(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822AC3E0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,6076
	ctx.r3.s64 = ctx.r11.s64 + 6076;
	// bl 0x822eba78
	ctx.lr = 0x822AC3F0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229a198
	ctx.lr = 0x822AC400;
	sub_8229A198(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822AC408:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,6056
	ctx.r4.s64 = ctx.r11.s64 + 6056;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229a198
	ctx.lr = 0x822AC41C;
	sub_8229A198(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC424"))) PPC_WEAK_FUNC(sub_822AC424);
PPC_FUNC_IMPL(__imp__sub_822AC424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AC428"))) PPC_WEAK_FUNC(sub_822AC428);
PPC_FUNC_IMPL(__imp__sub_822AC428) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AC430;
	__savegprlr_29(ctx, base);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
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
	// stwu r1,-2176(r1)
	ea = -2176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,2208
	ctx.r10.s64 = ctx.r1.s64 + 2208;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9450
	ctx.lr = 0x822AC470;
	sub_825A9450(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// lbz r9,9(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ac4ac
	if (ctx.cr6.eq) goto loc_822AC4AC;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ac564
	if (!ctx.cr6.eq) goto loc_822AC564;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,-9740
	ctx.r3.s64 = ctx.r11.s64 + -9740;
	// bl 0x822eba78
	ctx.lr = 0x822AC4A0;
	sub_822EBA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r1,r1,2176
	ctx.r1.s64 = ctx.r1.s64 + 2176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AC4AC:
	// bl 0x822ac940
	ctx.lr = 0x822AC4B0;
	sub_822AC940(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,-18532
	ctx.r4.s64 = ctx.r11.s64 + -18532;
	// bl 0x8229a378
	ctx.lr = 0x822AC4C0;
	sub_8229A378(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r10,6260
	ctx.r4.s64 = ctx.r10.s64 + 6260;
	// bl 0x8229a378
	ctx.lr = 0x822AC4D0;
	sub_8229A378(ctx, base);
	// lbz r9,6(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r30,r11,-20160
	ctx.r30.s64 = ctx.r11.s64 + -20160;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r3,23
	ctx.r3.s64 = 23;
	// bne cr6,0x822ac4fc
	if (!ctx.cr6.eq) goto loc_822AC4FC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-18508
	ctx.r4.s64 = ctx.r11.s64 + -18508;
	// bl 0x8229a258
	ctx.lr = 0x822AC4F8;
	sub_8229A258(ctx, base);
	// b 0x822ac51c
	goto loc_822AC51C;
loc_822AC4FC:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,6252
	ctx.r4.s64 = ctx.r11.s64 + 6252;
	// bl 0x8229a258
	ctx.lr = 0x822AC508;
	sub_8229A258(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x822ac198
	ctx.lr = 0x822AC51C;
	sub_822AC198(ctx, base);
loc_822AC51C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,6212
	ctx.r4.s64 = ctx.r11.s64 + 6212;
	// bl 0x8229a258
	ctx.lr = 0x822AC52C;
	sub_8229A258(ctx, base);
	// addi r6,r1,1120
	ctx.r6.s64 = ctx.r1.s64 + 1120;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822ac108
	ctx.lr = 0x822AC540;
	sub_822AC108(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r6,r10,6156
	ctx.r6.s64 = ctx.r10.s64 + 6156;
	// addi r3,r9,6112
	ctx.r3.s64 = ctx.r9.s64 + 6112;
	// addi r8,r1,1120
	ctx.r8.s64 = ctx.r1.s64 + 1120;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,1467
	ctx.r4.s64 = 1467;
	// bl 0x8229a700
	ctx.lr = 0x822AC564;
	sub_8229A700(ctx, base);
loc_822AC564:
	// addi r1,r1,2176
	ctx.r1.s64 = ctx.r1.s64 + 2176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC56C"))) PPC_WEAK_FUNC(sub_822AC56C);
PPC_FUNC_IMPL(__imp__sub_822AC56C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AC570"))) PPC_WEAK_FUNC(sub_822AC570);
PPC_FUNC_IMPL(__imp__sub_822AC570) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AC578;
	__savegprlr_29(ctx, base);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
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
	// stwu r1,-2176(r1)
	ea = -2176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,-18532
	ctx.r4.s64 = ctx.r11.s64 + -18532;
	// bl 0x8229a378
	ctx.lr = 0x822AC5AC;
	sub_8229A378(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r10,6260
	ctx.r4.s64 = ctx.r10.s64 + 6260;
	// bl 0x8229a378
	ctx.lr = 0x822AC5BC;
	sub_8229A378(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,2208
	ctx.r8.s64 = ctx.r1.s64 + 2208;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9450
	ctx.lr = 0x822AC5DC;
	sub_825A9450(ctx, base);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r5,r1,1120
	ctx.r5.s64 = ctx.r1.s64 + 1120;
	// addi r4,r7,6252
	ctx.r4.s64 = ctx.r7.s64 + 6252;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AC5F0;
	sub_8229A258(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x822ac2c8
	ctx.lr = 0x822AC600;
	sub_822AC2C8(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r6,6212
	ctx.r4.s64 = ctx.r6.s64 + 6212;
	// bl 0x8229a258
	ctx.lr = 0x822AC610;
	sub_8229A258(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// lbz r5,6(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822ac6b8
	if (ctx.cr6.eq) goto loc_822AC6B8;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822ac6b8
	if (ctx.cr6.eq) goto loc_822AC6B8;
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// addi r9,r10,18296
	ctx.r9.s64 = ctx.r10.s64 + 18296;
	// cmplw cr6,r31,r9
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822ac6b8
	if (ctx.cr6.eq) goto loc_822AC6B8;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac6b8
	if (ctx.cr6.eq) goto loc_822AC6B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aa288
	ctx.lr = 0x822AC650;
	sub_822AA288(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822ac6b8
	if (ctx.cr6.eq) goto loc_822AC6B8;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// bl 0x822abc88
	ctx.lr = 0x822AC66C;
	sub_822ABC88(ctx, base);
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r9,r11,-20216
	ctx.r9.s64 = ctx.r11.s64 + -20216;
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// lwzx r4,r8,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// bl 0x822ac278
	ctx.lr = 0x822AC68C;
	sub_822AC278(ctx, base);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r7,-31924
	ctx.r7.s64 = -2092171264;
	// add r3,r3,r11
	ctx.r3.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,-20160(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20160);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822ac108
	ctx.lr = 0x822AC6B4;
	sub_822AC108(ctx, base);
	// b 0x822ac6c0
	goto loc_822AC6C0;
loc_822AC6B8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
loc_822AC6C0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,6156
	ctx.r6.s64 = ctx.r11.s64 + 6156;
	// addi r3,r10,6112
	ctx.r3.s64 = ctx.r10.s64 + 6112;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r7,r1,1120
	ctx.r7.s64 = ctx.r1.s64 + 1120;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,1507
	ctx.r4.s64 = 1507;
	// bl 0x8229a700
	ctx.lr = 0x822AC6E4;
	sub_8229A700(ctx, base);
	// addi r1,r1,2176
	ctx.r1.s64 = ctx.r1.s64 + 2176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC6EC"))) PPC_WEAK_FUNC(sub_822AC6EC);
PPC_FUNC_IMPL(__imp__sub_822AC6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AC6F0"))) PPC_WEAK_FUNC(sub_822AC6F0);
PPC_FUNC_IMPL(__imp__sub_822AC6F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822AC6F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r4,r11,6332
	ctx.r4.s64 = ctx.r11.s64 + 6332;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8229a378
	ctx.lr = 0x822AC718;
	sub_8229A378(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ac2c8
	ctx.lr = 0x822AC728;
	sub_822AC2C8(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r27,r11,88
	ctx.r27.s64 = ctx.r11.s64 + 88;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822ac7b4
	if (ctx.cr6.eq) goto loc_822AC7B4;
	// addi r30,r11,-1
	ctx.r30.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// blt cr6,0x822ac794
	if (ctx.cr6.lt) goto loc_822AC794;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r27,32
	ctx.r10.s64 = ctx.r27.s64 + 32;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r28,r11,6316
	ctx.r28.s64 = ctx.r11.s64 + 6316;
loc_822AC764:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8229a378
	ctx.lr = 0x822AC770;
	sub_8229A378(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r10,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x822ac2c8
	ctx.lr = 0x822AC788;
	sub_822AC2C8(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,-24
	ctx.r31.s64 = ctx.r31.s64 + -24;
	// bne 0x822ac764
	if (!ctx.cr0.eq) goto loc_822AC764;
loc_822AC794:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,6300
	ctx.r4.s64 = ctx.r11.s64 + 6300;
	// bl 0x8229a378
	ctx.lr = 0x822AC7A4;
	sub_8229A378(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,32(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// bl 0x822ac2c8
	ctx.lr = 0x822AC7B4;
	sub_822AC2C8(ctx, base);
loc_822AC7B4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,6212
	ctx.r4.s64 = ctx.r11.s64 + 6212;
	// bl 0x8229a378
	ctx.lr = 0x822AC7C4;
	sub_8229A378(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC7CC"))) PPC_WEAK_FUNC(sub_822AC7CC);
PPC_FUNC_IMPL(__imp__sub_822AC7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AC7D0"))) PPC_WEAK_FUNC(sub_822AC7D0);
PPC_FUNC_IMPL(__imp__sub_822AC7D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822AC7D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// addi r31,r10,88
	ctx.r31.s64 = ctx.r10.s64 + 88;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lbz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// lbz r10,22(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ac810
	if (!ctx.cr6.eq) goto loc_822AC810;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac8f8
	if (ctx.cr6.eq) goto loc_822AC8F8;
loc_822AC810:
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac844
	if (ctx.cr6.eq) goto loc_822AC844;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,-18508
	ctx.r4.s64 = ctx.r11.s64 + -18508;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822AC830;
	sub_8229A258(ctx, base);
	// lbz r10,22(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ac898
	if (!ctx.cr6.eq) goto loc_822AC898;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822AC844:
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ac860
	if (!ctx.cr6.eq) goto loc_822AC860;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x822ac864
	if (ctx.cr6.eq) goto loc_822AC864;
loc_822AC860:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822AC864:
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// subfic r11,r27,0
	ctx.xer.ca = ctx.r27.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r27.s64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subfe r10,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// clrlwi r11,r10,27
	ctx.r11.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r11,r11,0,31,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF1;
	// addi r3,r11,6
	ctx.r3.s64 = ctx.r11.s64 + 6;
	// bl 0x822ac6f0
	ctx.lr = 0x822AC88C;
	sub_822AC6F0(ctx, base);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822ac8f8
	if (ctx.cr6.eq) goto loc_822AC8F8;
	// lbz r10,22(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
loc_822AC898:
	// lbz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ac8f8
	if (ctx.cr6.eq) goto loc_822AC8F8;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822ac8bc
	if (ctx.cr6.eq) goto loc_822AC8BC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// addi r8,r11,-18532
	ctx.r8.s64 = ctx.r11.s64 + -18532;
	// b 0x822ac8c8
	goto loc_822AC8C8;
loc_822AC8BC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,14192
	ctx.r9.s64 = ctx.r11.s64 + 14192;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_822AC8C8:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// cntlzw r7,r11
	ctx.r7.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// rlwinm r4,r7,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// addi r3,r5,6112
	ctx.r3.s64 = ctx.r5.s64 + 6112;
	// xori r11,r4,1
	ctx.r11.u64 = ctx.r4.u64 ^ 1;
	// addi r6,r10,6376
	ctx.r6.s64 = ctx.r10.s64 + 6376;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// li r4,1587
	ctx.r4.s64 = 1587;
	// bl 0x8229a700
	ctx.lr = 0x822AC8F8;
	sub_8229A700(ctx, base);
loc_822AC8F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AC900"))) PPC_WEAK_FUNC(sub_822AC900);
PPC_FUNC_IMPL(__imp__sub_822AC900) {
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
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r4,r11,6432
	ctx.r4.s64 = ctx.r11.s64 + 6432;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// bl 0x822e0070
	ctx.lr = 0x822AC928;
	sub_822E0070(ctx, base);
	// lis r10,-31924
	ctx.r10.s64 = -2092171264;
	// stw r3,-20140(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20140, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AC940"))) PPC_WEAK_FUNC(sub_822AC940);
PPC_FUNC_IMPL(__imp__sub_822AC940) {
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
	// lis r31,-31924
	r31.s64 = -2092171264;
	// lwz r3,-20140(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -20140);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ac96c
	if (cr6.eq) goto loc_822AC96C;
	// bl 0x822e02f0
	ctx.lr = 0x822AC964;
	sub_822E02F0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-20140(r31)
	PPC_STORE_U32(r31.u32 + -20140, r11.u32);
loc_822AC96C:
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

__attribute__((alias("__imp__sub_822AC980"))) PPC_WEAK_FUNC(sub_822AC980);
PPC_FUNC_IMPL(__imp__sub_822AC980) {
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
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// bl 0x822e0128
	ctx.lr = 0x822AC9A8;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_822AC9C0"))) PPC_WEAK_FUNC(sub_822AC9C0);
PPC_FUNC_IMPL(__imp__sub_822AC9C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AC9C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// bl 0x822e0128
	ctx.lr = 0x822AC9EC;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACA00"))) PPC_WEAK_FUNC(sub_822ACA00);
PPC_FUNC_IMPL(__imp__sub_822ACA00) {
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
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// bl 0x822e0128
	ctx.lr = 0x822ACA30;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_822ACA50"))) PPC_WEAK_FUNC(sub_822ACA50);
PPC_FUNC_IMPL(__imp__sub_822ACA50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822ACA58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x822e0128
	ctx.lr = 0x822ACA80;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACA98"))) PPC_WEAK_FUNC(sub_822ACA98);
PPC_FUNC_IMPL(__imp__sub_822ACA98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822ACAA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x822e0128
	ctx.lr = 0x822ACACC;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r27,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACAE8"))) PPC_WEAK_FUNC(sub_822ACAE8);
PPC_FUNC_IMPL(__imp__sub_822ACAE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822ACAF0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x822e0128
	ctx.lr = 0x822ACB20;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r27,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r27.u32);
	// stw r26,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACB40"))) PPC_WEAK_FUNC(sub_822ACB40);
PPC_FUNC_IMPL(__imp__sub_822ACB40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822ACB48;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// bl 0x822e0128
	ctx.lr = 0x822ACB7C;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r27,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r27.u32);
	// stw r26,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r26.u32);
	// stw r25,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r25.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACBA0"))) PPC_WEAK_FUNC(sub_822ACBA0);
PPC_FUNC_IMPL(__imp__sub_822ACBA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822ACBA8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x822e0128
	ctx.lr = 0x822ACBE0;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r27,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r27.u32);
	// stw r26,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r26.u32);
	// stw r25,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r25.u32);
	// stw r24,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r24.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACC08"))) PPC_WEAK_FUNC(sub_822ACC08);
PPC_FUNC_IMPL(__imp__sub_822ACC08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822ACC10;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x822e0128
	ctx.lr = 0x822ACC48;
	sub_822E0128(ctx, base);
	// lwz r10,244(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r29,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r29.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r27,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r27.u32);
	// stw r26,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r26.u32);
	// stw r25,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r25.u32);
	// stw r24,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r24.u32);
	// stw r10,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACC78"))) PPC_WEAK_FUNC(sub_822ACC78);
PPC_FUNC_IMPL(__imp__sub_822ACC78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822ACC80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31924
	ctx.r30.s64 = -2092171264;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20140);
	// bl 0x822e0128
	ctx.lr = 0x822ACC9C;
	sub_822E0128(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,-20140(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20140);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// bl 0x822e0128
	ctx.lr = 0x822ACCBC;
	sub_822E0128(ctx, base);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ACCCC"))) PPC_WEAK_FUNC(sub_822ACCCC);
PPC_FUNC_IMPL(__imp__sub_822ACCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ACCD0"))) PPC_WEAK_FUNC(sub_822ACCD0);
PPC_FUNC_IMPL(__imp__sub_822ACCD0) {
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
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// bl 0x822e0128
	ctx.lr = 0x822ACD00;
	sub_822E0128(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822ACD2C"))) PPC_WEAK_FUNC(sub_822ACD2C);
PPC_FUNC_IMPL(__imp__sub_822ACD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ACD30"))) PPC_WEAK_FUNC(sub_822ACD30);
PPC_FUNC_IMPL(__imp__sub_822ACD30) {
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
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20140(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20140);
	// bl 0x822e0128
	ctx.lr = 0x822ACD60;
	sub_822E0128(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r3,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_822ACD94"))) PPC_WEAK_FUNC(sub_822ACD94);
PPC_FUNC_IMPL(__imp__sub_822ACD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ACD98"))) PPC_WEAK_FUNC(sub_822ACD98);
PPC_FUNC_IMPL(__imp__sub_822ACD98) {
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
	// bl 0x822e8f48
	ctx.lr = 0x822ACDA8;
	sub_822E8F48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822ACDAC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822acdac
	if (!ctx.cr6.eq) goto loc_822ACDAC;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r6,15
	ctx.r6.s64 = 15;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822ACDD8;
	sub_822AEF38(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822ACDEC"))) PPC_WEAK_FUNC(sub_822ACDEC);
PPC_FUNC_IMPL(__imp__sub_822ACDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ACDF0"))) PPC_WEAK_FUNC(sub_822ACDF0);
PPC_FUNC_IMPL(__imp__sub_822ACDF0) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822ACE10;
	sub_822E8D50(ctx, base);
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ace34
	if (!ctx.cr6.eq) goto loc_822ACE34;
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
loc_822ACE34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8f48
	ctx.lr = 0x822ACE3C;
	sub_822E8F48(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822ACE40:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ace40
	if (!ctx.cr6.eq) goto loc_822ACE40;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r6,15
	ctx.r6.s64 = 15;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822ACE6C;
	sub_822AEF38(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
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

__attribute__((alias("__imp__sub_822ACE84"))) PPC_WEAK_FUNC(sub_822ACE84);
PPC_FUNC_IMPL(__imp__sub_822ACE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ACE88"))) PPC_WEAK_FUNC(sub_822ACE88);
PPC_FUNC_IMPL(__imp__sub_822ACE88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822ACE90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r29,r11,-20136
	ctx.r29.s64 = ctx.r11.s64 + -20136;
	// addi r11,r10,-19832
	ctx.r11.s64 = ctx.r10.s64 + -19832;
	// rlwinm r8,r3,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r11,80
	ctx.r6.s64 = ctx.r11.s64 + 80;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// lhzx r30,r8,r6
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r6.u32);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// bge cr6,0x822acf00
	if (!ctx.cr6.lt) goto loc_822ACF00;
	// addi r8,r29,8
	ctx.r8.s64 = ctx.r29.s64 + 8;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
loc_822ACED4:
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r6,r8,1
	ctx.r6.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r30,r6
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x822acf38
	if (ctx.cr6.eq) goto loc_822ACF38;
	// cmplw cr6,r30,r8
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822acfa0
	if (ctx.cr6.eq) goto loc_822ACFA0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x822aced4
	if (ctx.cr6.lt) goto loc_822ACED4;
loc_822ACF00:
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822ACF08:
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r6,r8,1
	ctx.r6.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r30,r6
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x822acf38
	if (ctx.cr6.eq) goto loc_822ACF38;
	// cmplw cr6,r30,r8
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822acfa0
	if (ctx.cr6.eq) goto loc_822ACFA0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplw cr6,r10,r7
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x822acf08
	if (!ctx.cr6.gt) goto loc_822ACF08;
	// li r9,0
	ctx.r9.s64 = 0;
loc_822ACF38:
	// rlwinm r31,r9,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplwi cr6,r31,256
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 256, ctx.xer);
	// blt cr6,0x822acf48
	if (ctx.cr6.lt) goto loc_822ACF48;
	// li r31,0
	ctx.r31.s64 = 0;
loc_822ACF48:
	// add r11,r31,r4
	ctx.r11.u64 = ctx.r31.u64 + ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ACF60;
	sub_822E8A80(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822acf7c
	if (!ctx.cr6.eq) goto loc_822ACF7C;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ACF7C;
	sub_822E8A80(ctx, base);
loc_822ACF7C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r10,r29,8
	ctx.r10.s64 = ctx.r29.s64 + 8;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r7,28
	ctx.r11.u64 = ctx.r7.u32 & 0xF;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// sthx r30,r8,r10
	PPC_STORE_U16(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822ACFA0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// b 0x822acf38
	goto loc_822ACF38;
}

__attribute__((alias("__imp__sub_822ACFA8"))) PPC_WEAK_FUNC(sub_822ACFA8);
PPC_FUNC_IMPL(__imp__sub_822ACFA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822ACFB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r10,r4,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFF;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r31,r11,-20136
	ctx.r31.s64 = ctx.r11.s64 + -20136;
	// beq cr6,0x822acff0
	if (ctx.cr6.eq) goto loc_822ACFF0;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r7,r31,8
	ctx.r7.s64 = ctx.r31.s64 + 8;
	// rlwinm r8,r9,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + ctx.r11.u64;
	// rlwinm r5,r6,1,27,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1E;
	// lhzx r10,r5,r7
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r7.u32);
	// add r30,r10,r9
	ctx.r30.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x822ad008
	goto loc_822AD008;
loc_822ACFF0:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e8d50
	ctx.lr = 0x822ACFFC;
	sub_822E8D50(ctx, base);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsh r30,r10
	ctx.r30.s64 = ctx.r10.s16;
loc_822AD008:
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// rlwinm r9,r30,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r10,-19832
	ctx.r8.s64 = ctx.r10.s64 + -19832;
	// addis r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 65536;
	// addi r7,r10,-16308
	ctx.r7.s64 = ctx.r10.s64 + -16308;
	// lhzx r29,r9,r7
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r7.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822ad034
	if (ctx.cr6.eq) goto loc_822AD034;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b0520
	ctx.lr = 0x822AD030;
	sub_822B0520(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_822AD034:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r11,r8,28
	ctx.r11.u64 = ctx.r8.u32 & 0xF;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// sthx r30,r10,r9
	PPC_STORE_U16(ctx.r10.u32 + ctx.r9.u32, ctx.r30.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AD058"))) PPC_WEAK_FUNC(sub_822AD058);
PPC_FUNC_IMPL(__imp__sub_822AD058) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AD060;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// bl 0x822e8a80
	ctx.lr = 0x822AD084;
	sub_822E8A80(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822ad0a4
	if (ctx.cr6.eq) goto loc_822AD0A4;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r9,r10,-19832
	ctx.r9.s64 = ctx.r10.s64 + -19832;
	// lwz r10,72(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x822ad0a8
	goto loc_822AD0A8;
loc_822AD0A4:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_822AD0A8:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AD0BC;
	sub_822E8A80(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// bl 0x822ace88
	ctx.lr = 0x822AD0CC;
	sub_822ACE88(ctx, base);
	// lbz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x822e8a80
	ctx.lr = 0x822AD0E4;
	sub_822E8A80(ctx, base);
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ad128
	if (ctx.cr6.eq) goto loc_822AD128;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
loc_822AD0FC:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// lwz r4,1(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// bl 0x822adae0
	ctx.lr = 0x822AD11C;
	sub_822ADAE0(ctx, base);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822ad0fc
	if (!ctx.cr6.eq) goto loc_822AD0FC;
loc_822AD128:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AD130"))) PPC_WEAK_FUNC(sub_822AD130);
PPC_FUNC_IMPL(__imp__sub_822AD130) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822AD138;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD14C;
	sub_822E8D50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// rotlwi r11,r30,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r30.u32, 2);
	// add r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addi r29,r11,11
	ctx.r29.s64 = ctx.r11.s64 + 11;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ab6c0
	ctx.lr = 0x822AD16C;
	sub_822AB6C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r30,4(r28)
	PPC_STORE_U16(ctx.r28.u32 + 4, ctx.r30.u16);
	// sth r29,6(r28)
	PPC_STORE_U16(ctx.r28.u32 + 6, ctx.r29.u16);
	// bl 0x822e8d50
	ctx.lr = 0x822AD188;
	sub_822E8D50(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822ad1a8
	if (ctx.cr6.lt) goto loc_822AD1A8;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r9,r10,-19832
	ctx.r9.s64 = ctx.r10.s64 + -19832;
	// lwz r10,72(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822ad1ac
	goto loc_822AD1AC;
loc_822AD1A8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822AD1AC:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD1C0;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822AD1CC;
	sub_822ACFA8(ctx, base);
	// sth r3,8(r28)
	PPC_STORE_U16(ctx.r28.u32 + 8, ctx.r3.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD1E0;
	sub_822E8D50(ctx, base);
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r30,r28,11
	ctx.r30.s64 = ctx.r28.s64 + 11;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// stb r9,10(r28)
	PPC_STORE_U8(ctx.r28.u32 + 10, ctx.r9.u8);
	// beq cr6,0x822ad238
	if (ctx.cr6.eq) goto loc_822AD238;
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// ori r27,r11,65535
	ctx.r27.u64 = ctx.r11.u64 | 65535;
loc_822AD200:
	// add r11,r10,r27
	ctx.r11.u64 = ctx.r10.u64 + ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822ad248
	ctx.lr = 0x822AD214;
	sub_822AD248(ctx, base);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// stb r9,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r9.u8);
	// lwz r7,88(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r7,1(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1, ctx.r7.u32);
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// bne cr6,0x822ad200
	if (!ctx.cr6.eq) goto loc_822AD200;
loc_822AD238:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AD244"))) PPC_WEAK_FUNC(sub_822AD244);
PPC_FUNC_IMPL(__imp__sub_822AD244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AD248"))) PPC_WEAK_FUNC(sub_822AD248);
PPC_FUNC_IMPL(__imp__sub_822AD248) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD274;
	sub_822E8D50(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// clrlwi r10,r11,29
	ctx.r10.u64 = ctx.r11.u32 & 0x7;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ad29c
	if (ctx.cr6.eq) goto loc_822AD29C;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// bl 0x822acfa8
	ctx.lr = 0x822AD298;
	sub_822ACFA8(ctx, base);
	// b 0x822ad3d8
	goto loc_822AD3D8;
loc_822AD29C:
	// rlwinm r11,r4,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// cmplwi cr6,r10,9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 9, ctx.xer);
	// bgt cr6,0x822ad3dc
	if (ctx.cr6.gt) goto loc_822AD3DC;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-11576
	ctx.r12.s64 = ctx.r12.s64 + -11576;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822AD2F0;
	case 1:
		goto loc_822AD2F0;
	case 2:
		goto loc_822AD304;
	case 3:
		goto loc_822AD358;
	case 4:
		goto loc_822AD374;
	case 5:
		goto loc_822AD390;
	case 6:
		goto loc_822AD3DC;
	case 7:
		goto loc_822AD390;
	case 8:
		goto loc_822AD3D0;
	case 9:
		goto loc_822AD374;
	default:
		return;
	}
	// lwz r17,-11536(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11536);
	// lwz r17,-11536(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11536);
	// lwz r17,-11516(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11516);
	// lwz r17,-11432(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11432);
	// lwz r17,-11404(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11404);
	// lwz r17,-11376(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11376);
	// lwz r17,-11300(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11300);
	// lwz r17,-11376(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11376);
	// lwz r17,-11312(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11312);
	// lwz r17,-11404(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11404);
loc_822AD2F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822acd98
	ctx.lr = 0x822AD2F8;
	sub_822ACD98(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x822ad3dc
	goto loc_822AD3DC;
loc_822AD304:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD314;
	sub_822E8D50(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD32C;
	sub_822E8D50(ctx, base);
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD344;
	sub_822E8D50(ctx, base);
	// lfs f12,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822b05a8
	ctx.lr = 0x822AD354;
	sub_822B05A8(ctx, base);
	// b 0x822ad3d8
	goto loc_822AD3D8;
loc_822AD358:
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD368;
	sub_822E8D50(ctx, base);
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// b 0x822ad3dc
	goto loc_822AD3DC;
loc_822AD374:
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD384;
	sub_822E8D50(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x822ad3dc
	goto loc_822AD3DC;
loc_822AD390:
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD3A0;
	sub_822E8D50(ctx, base);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x822ad3c4
	if (ctx.cr6.lt) goto loc_822AD3C4;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r9,r11,-19832
	ctx.r9.s64 = ctx.r11.s64 + -19832;
	// lwz r11,72(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x822ad3dc
	goto loc_822AD3DC;
loc_822AD3C4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x822ad3dc
	goto loc_822AD3DC;
loc_822AD3D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ad130
	ctx.lr = 0x822AD3D8;
	sub_822AD130(ctx, base);
loc_822AD3D8:
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_822AD3DC:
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

__attribute__((alias("__imp__sub_822AD3F4"))) PPC_WEAK_FUNC(sub_822AD3F4);
PPC_FUNC_IMPL(__imp__sub_822AD3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AD3F8"))) PPC_WEAK_FUNC(sub_822AD3F8);
PPC_FUNC_IMPL(__imp__sub_822AD3F8) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822ad248
	ctx.lr = 0x822AD41C;
	sub_822AD248(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x822ad478
	if (!ctx.cr6.eq) goto loc_822AD478;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x822e8d50
	ctx.lr = 0x822AD438;
	sub_822E8D50(ctx, base);
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822e8d50
	ctx.lr = 0x822AD44C;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r31,81(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bl 0x822e8d50
	ctx.lr = 0x822AD460;
	sub_822E8D50(ctx, base);
	// lbz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rlwinm r11,r8,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD478:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// bl 0x822e8d50
	ctx.lr = 0x822AD480;
	sub_822E8D50(ctx, base);
	// lbz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// clrlwi r11,r10,29
	ctx.r11.u64 = ctx.r10.u32 & 0x7;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// bgt cr6,0x822ad548
	if (ctx.cr6.gt) goto loc_822AD548;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-11092
	ctx.r12.s64 = ctx.r12.s64 + -11092;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822AD4C4;
	case 1:
		goto loc_822AD4CC;
	case 2:
		goto loc_822AD4EC;
	case 3:
		goto loc_822AD50C;
	case 4:
		goto loc_822AD528;
	case 5:
		goto loc_822AD538;
	default:
		return;
	}
	// lwz r17,-11068(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11068);
	// lwz r17,-11060(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11060);
	// lwz r17,-11028(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11028);
	// lwz r17,-10996(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10996);
	// lwz r17,-10968(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10968);
	// lwz r17,-10952(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10952);
loc_822AD4C4:
	// lis r3,128
	ctx.r3.s64 = 8388608;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD4CC:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD4DC;
	sub_822E8D50(ctx, base);
	// lbz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 84);
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// addis r3,r10,128
	ctx.r3.s64 = ctx.r10.s64 + 8388608;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD4EC:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD4FC;
	sub_822E8D50(ctx, base);
	// lhz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// addis r3,r10,128
	ctx.r3.s64 = ctx.r10.s64 + 8388608;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD50C:
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD51C;
	sub_822E8D50(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addis r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 8388608;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD528:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822acd98
	ctx.lr = 0x822AD530;
	sub_822ACD98(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD538:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822acfa8
	ctx.lr = 0x822AD540;
	sub_822ACFA8(ctx, base);
	// addis r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 65536;
	// b 0x822ad54c
	goto loc_822AD54C;
loc_822AD548:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822AD54C:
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

__attribute__((alias("__imp__sub_822AD564"))) PPC_WEAK_FUNC(sub_822AD564);
PPC_FUNC_IMPL(__imp__sub_822AD564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AD568"))) PPC_WEAK_FUNC(sub_822AD568);
PPC_FUNC_IMPL(__imp__sub_822AD568) {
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
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ad59c
	if (!cr6.eq) goto loc_822AD59C;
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
loc_822AD59C:
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r10,-19832
	ctx.r8.s64 = ctx.r10.s64 + -19832;
	// addis r11,r8,1
	r11.s64 = ctx.r8.s64 + 65536;
	// addi r7,r11,-16308
	ctx.r7.s64 = r11.s64 + -16308;
	// lhzx r31,r9,r7
	r31.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r7.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b0520
	ctx.lr = 0x822AD5BC;
	sub_822B0520(ctx, base);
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

__attribute__((alias("__imp__sub_822AD5D4"))) PPC_WEAK_FUNC(sub_822AD5D4);
PPC_FUNC_IMPL(__imp__sub_822AD5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AD5D8"))) PPC_WEAK_FUNC(sub_822AD5D8);
PPC_FUNC_IMPL(__imp__sub_822AD5D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822AD5E0;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r26,r10,-19840
	ctx.r26.s64 = ctx.r10.s64 + -19840;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r11,r9,4,12,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFF0;
	// addi r10,r26,16
	ctx.r10.s64 = ctx.r26.s64 + 16;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r24,r9,16
	ctx.r24.u64 = ctx.r9.u32 & 0xFFFF;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD614;
	sub_822E8D50(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// clrlwi r10,r11,29
	ctx.r10.u64 = ctx.r11.u32 & 0x7;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// bgt cr6,0x822ad728
	if (ctx.cr6.gt) goto loc_822AD728;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-10684
	ctx.r12.s64 = ctx.r12.s64 + -10684;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822AD658;
	case 1:
		goto loc_822AD66C;
	case 2:
		goto loc_822AD69C;
	case 3:
		goto loc_822AD6D4;
	case 4:
		goto loc_822AD714;
	default:
		return;
	}
	// lwz r17,-10664(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10664);
	// lwz r17,-10644(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10644);
	// lwz r17,-10596(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10596);
	// lwz r17,-10540(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10540);
	// lwz r17,-10476(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -10476);
loc_822AD658:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,14
	ctx.r29.s64 = 14;
	// bl 0x822acfa8
	ctx.lr = 0x822AD664;
	sub_822ACFA8(ctx, base);
	// sth r3,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r3.u16);
	// b 0x822ad788
	goto loc_822AD788;
loc_822AD66C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,15
	ctx.r29.s64 = 15;
	// bl 0x822acfa8
	ctx.lr = 0x822AD678;
	sub_822ACFA8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r11.u16);
	// bl 0x822acdf0
	ctx.lr = 0x822AD688;
	sub_822ACDF0(ctx, base);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r9,r3,8,8,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFF00;
	// or r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r8,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r8.u32);
	// b 0x822ad788
	goto loc_822AD788;
loc_822AD69C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,16
	ctx.r29.s64 = 16;
	// bl 0x822acfa8
	ctx.lr = 0x822AD6A8;
	sub_822ACFA8(ctx, base);
	// sth r3,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r3.u16);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD6BC;
	sub_822E8D50(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r8,r10,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stw r7,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r7.u32);
	// b 0x822ad788
	goto loc_822AD788;
loc_822AD6D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,17
	ctx.r29.s64 = 17;
	// bl 0x822acfa8
	ctx.lr = 0x822AD6E0;
	sub_822ACFA8(ctx, base);
	// sth r3,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r3.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD6F4;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822AD700;
	sub_822ACFA8(ctx, base);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r8,r3,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFFFFFF00;
	// or r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stw r7,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r7.u32);
	// b 0x822ad788
	goto loc_822AD788;
loc_822AD714:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,19
	ctx.r29.s64 = 19;
	// bl 0x822acfa8
	ctx.lr = 0x822AD720;
	sub_822ACFA8(ctx, base);
	// sth r3,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r3.u16);
	// b 0x822ad788
	goto loc_822AD788;
loc_822AD728:
	// rlwinm r29,r4,29,3,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFF;
	// cmplwi cr6,r29,20
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 20, ctx.xer);
	// bne cr6,0x822ad778
	if (!ctx.cr6.eq) goto loc_822AD778;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD744;
	sub_822E8D50(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r11.u16);
	// bl 0x822e8d50
	ctx.lr = 0x822AD75C;
	sub_822E8D50(ctx, base);
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// rlwinm r7,r8,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 | ctx.r9.u64;
	// stw r6,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r6.u32);
	// b 0x822ad788
	goto loc_822AD788;
loc_822AD778:
	// cmplwi cr6,r29,21
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 21, ctx.xer);
	// bne cr6,0x822ad788
	if (!ctx.cr6.eq) goto loc_822AD788;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r11.u16);
loc_822AD788:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r10,r29,-21
	ctx.r10.s64 = ctx.r29.s64 + -21;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// rlwinm r9,r11,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r8,r10
	ctx.r8.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// or r7,r9,r29
	ctx.r7.u64 = ctx.r9.u64 | ctx.r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r7,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r7.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r28,r8,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// bl 0x822e8d50
	ctx.lr = 0x822AD7B4;
	sub_822E8D50(ctx, base);
	// lhz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822ad834
	if (!ctx.cr6.gt) goto loc_822AD834;
	// clrlwi r27,r28,24
	ctx.r27.u64 = ctx.r28.u32 & 0xFF;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_822AD7C8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ad3f8
	ctx.lr = 0x822AD7D8;
	sub_822AD3F8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822AD7E8;
	sub_822B26F0(ctx, base);
	// rlwinm r11,r3,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// addis r10,r26,6
	ctx.r10.s64 = ctx.r26.s64 + 393216;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
	// beq cr6,0x822ad814
	if (ctx.cr6.eq) goto loc_822AD814;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0858
	ctx.lr = 0x822AD804;
	sub_822B0858(ctx, base);
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x822b0698
	ctx.lr = 0x822AD814;
	sub_822B0698(ctx, base);
loc_822AD814:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// or r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 | ctx.r11.u64;
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// stw r8,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r8.u32);
	// bne 0x822ad7c8
	if (!ctx.cr0.eq) goto loc_822AD7C8;
loc_822AD834:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AD83C"))) PPC_WEAK_FUNC(sub_822AD83C);
PPC_FUNC_IMPL(__imp__sub_822AD83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AD840"))) PPC_WEAK_FUNC(sub_822AD840);
PPC_FUNC_IMPL(__imp__sub_822AD840) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AD848;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822e8d50
	ctx.lr = 0x822AD860;
	sub_822E8D50(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
	// bl 0x822e8d50
	ctx.lr = 0x822AD880;
	sub_822E8D50(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,49148
	ctx.r5.u64 = ctx.r5.u64 | 49148;
	// addi r3,r30,80
	ctx.r3.s64 = ctx.r30.s64 + 80;
	// sth r11,54(r30)
	PPC_STORE_U16(ctx.r30.u32 + 54, ctx.r11.u16);
	// bl 0x822e0d58
	ctx.lr = 0x822AD89C;
	sub_822E0D58(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,49148
	ctx.r5.u64 = ctx.r5.u64 | 49148;
	// addi r3,r11,-16308
	ctx.r3.s64 = ctx.r11.s64 + -16308;
	// bl 0x822e0d58
	ctx.lr = 0x822AD8B4;
	sub_822E0D58(ctx, base);
	// lis r29,-31924
	ctx.r29.s64 = -2092171264;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r11,r29,-20136
	ctx.r11.s64 = ctx.r29.s64 + -20136;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x825a8b10
	ctx.lr = 0x822AD8CC;
	sub_825A8B10(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r11,54(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 54);
	// stw r10,-20136(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20136, ctx.r10.u32);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x822ad91c
	if (ctx.cr6.lt) goto loc_822AD91C;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r28,r11,-16306
	ctx.r28.s64 = ctx.r11.s64 + -16306;
loc_822AD8EC:
	// bl 0x822b03b0
	ctx.lr = 0x822AD8F0;
	sub_822B03B0(ctx, base);
	// addi r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 + 80;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// sth r3,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r3.u16);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// sthx r8,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u16);
	// lhz r11,54(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 54);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// cmplw cr6,r29,r7
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x822ad8ec
	if (!ctx.cr6.gt) goto loc_822AD8EC;
loc_822AD91C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x822ad954
	if (ctx.cr6.lt) goto loc_822AD954;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r29,r11,-16306
	ctx.r29.s64 = ctx.r11.s64 + -16306;
loc_822AD934:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// bl 0x822ad5d8
	ctx.lr = 0x822AD940;
	sub_822AD5D8(ctx, base);
	// lhz r11,54(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 54);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmplw cr6,r28,r11
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822ad934
	if (!ctx.cr6.gt) goto loc_822AD934;
loc_822AD954:
	// bl 0x822b02d8
	ctx.lr = 0x822AD958;
	sub_822B02D8(ctx, base);
	// stw r3,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822ad248
	ctx.lr = 0x822AD968;
	sub_822AD248(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,-19840
	ctx.r10.s64 = ctx.r11.s64 + -19840;
	// lwz r7,88(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r4,1
	ctx.r4.s64 = 1;
	// addis r11,r10,6
	ctx.r11.s64 = ctx.r10.s64 + 393216;
	// addis r9,r10,6
	ctx.r9.s64 = ctx.r10.s64 + 393216;
	// addi r10,r11,8
	ctx.r10.s64 = ctx.r11.s64 + 8;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// or r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 | ctx.r8.u64;
	// stwx r8,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u32);
	// stwx r7,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u32);
	// bl 0x822e8d50
	ctx.lr = 0x822AD9B0;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822AD9BC;
	sub_822ACFA8(ctx, base);
	// stw r3,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD9D0;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822AD9DC;
	sub_822ACFA8(ctx, base);
	// stw r3,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822AD9F0;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822AD9FC;
	sub_822ACFA8(ctx, base);
	// stw r3,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822ADA10;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822ADA1C;
	sub_822ACFA8(ctx, base);
	// stw r3,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822ADA30;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822ADA3C;
	sub_822ACFA8(ctx, base);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// stw r3,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r3.u32);
	// li r29,4
	ctx.r29.s64 = 4;
	// addi r11,r10,-21092
	ctx.r11.s64 = ctx.r10.s64 + -21092;
	// addi r30,r11,2
	ctx.r30.s64 = ctx.r11.s64 + 2;
loc_822ADA50:
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x822b54f8
	ctx.lr = 0x822ADA58;
	sub_822B54F8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822ADA68;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x822acfa8
	ctx.lr = 0x822ADA74;
	sub_822ACFA8(ctx, base);
	// sth r3,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r3.u16);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// bne 0x822ada50
	if (!ctx.cr0.eq) goto loc_822ADA50;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ADA8C"))) PPC_WEAK_FUNC(sub_822ADA8C);
PPC_FUNC_IMPL(__imp__sub_822ADA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ADA90"))) PPC_WEAK_FUNC(sub_822ADA90);
PPC_FUNC_IMPL(__imp__sub_822ADA90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822ADA98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r29,r11,-19832
	ctx.r29.s64 = ctx.r11.s64 + -19832;
	// lhz r11,54(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 54);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x822adad8
	if (ctx.cr6.lt) goto loc_822ADAD8;
	// addis r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 65536;
	// addi r31,r11,-16306
	ctx.r31.s64 = ctx.r11.s64 + -16306;
loc_822ADABC:
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// bl 0x822b54f8
	ctx.lr = 0x822ADAC4;
	sub_822B54F8(ctx, base);
	// lhz r11,54(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 54);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822adabc
	if (!ctx.cr6.gt) goto loc_822ADABC;
loc_822ADAD8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ADAE0"))) PPC_WEAK_FUNC(sub_822ADAE0);
PPC_FUNC_IMPL(__imp__sub_822ADAE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822ADAE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r29,1
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 1, ctx.xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// bne cr6,0x822adb18
	if (!ctx.cr6.eq) goto loc_822ADB18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ace88
	ctx.lr = 0x822ADB10;
	sub_822ACE88(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822ADB18:
	// rlwinm r11,r29,3,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xF8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADB2C;
	sub_822E8A80(ctx, base);
	// addi r11,r29,-2
	ctx.r11.s64 = ctx.r29.s64 + -2;
	// cmplwi cr6,r11,9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 9, ctx.xer);
	// bgt cr6,0x822adc68
	if (ctx.cr6.gt) goto loc_822ADC68;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-9392
	ctx.r12.s64 = ctx.r12.s64 + -9392;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822ADB78;
	case 1:
		goto loc_822ADB78;
	case 2:
		goto loc_822ADB94;
	case 3:
		goto loc_822ADBE4;
	case 4:
		goto loc_822ADC04;
	case 5:
		goto loc_822ADC20;
	case 6:
		goto loc_822ADC68;
	case 7:
		goto loc_822ADC20;
	case 8:
		goto loc_822ADC5C;
	case 9:
		goto loc_822ADC04;
	default:
		return;
	}
	// lwz r17,-9352(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9352);
	// lwz r17,-9352(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9352);
	// lwz r17,-9324(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9324);
	// lwz r17,-9244(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9244);
	// lwz r17,-9212(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9212);
	// lwz r17,-9184(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9184);
	// lwz r17,-9112(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9112);
	// lwz r17,-9184(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9184);
	// lwz r17,-9124(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	// lwz r17,-9212(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9212);
loc_822ADB78:
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// bl 0x822aea28
	ctx.lr = 0x822ADB80;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8c88
	ctx.lr = 0x822ADB8C;
	sub_822E8C88(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822ADB94:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADBAC;
	sub_822E8A80(ctx, base);
	// lfs f13,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADBC4;
	sub_822E8A80(ctx, base);
	// lfs f12,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADBDC;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822ADBE4:
	// lfs f0,156(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADBFC;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822ADC04:
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADC18;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822ADC20:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822adc3c
	if (ctx.cr6.eq) goto loc_822ADC3C;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// b 0x822adc40
	goto loc_822ADC40;
loc_822ADC3C:
	// li r11,-1
	ctx.r11.s64 = -1;
loc_822ADC40:
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822ADC54;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822ADC5C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ad058
	ctx.lr = 0x822ADC68;
	sub_822AD058(ctx, base);
loc_822ADC68:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ADC70"))) PPC_WEAK_FUNC(sub_822ADC70);
PPC_FUNC_IMPL(__imp__sub_822ADC70) {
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
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r5,r31,6
	ctx.r5.s64 = ctx.r31.s64 + 6;
	// bl 0x822e8a80
	ctx.lr = 0x822ADC9C;
	sub_822E8A80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r31,7
	ctx.r5.s64 = ctx.r31.s64 + 7;
	// bl 0x822e8a80
	ctx.lr = 0x822ADCAC;
	sub_822E8A80(ctx, base);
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

__attribute__((alias("__imp__sub_822ADCC4"))) PPC_WEAK_FUNC(sub_822ADCC4);
PPC_FUNC_IMPL(__imp__sub_822ADCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ADCC8"))) PPC_WEAK_FUNC(sub_822ADCC8);
PPC_FUNC_IMPL(__imp__sub_822ADCC8) {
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
	ctx.lr = 0x822ADCD0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	r11.s64 = -2090467328;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r10,r11,-19832
	ctx.r10.s64 = r11.s64 + -19832;
	// lbz r9,6(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822adda4
	if (cr6.eq) goto loc_822ADDA4;
	// lis r11,-31924
	r11.s64 = -2092171264;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r30,r11,-20160
	r30.s64 = r11.s64 + -20160;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822add30
	if (cr6.eq) goto loc_822ADD30;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
loc_822ADD10:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822add24
	if (cr6.eq) goto loc_822ADD24;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
loc_822ADD24:
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// bne 0x822add10
	if (!cr0.eq) goto loc_822ADD10;
loc_822ADD30:
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82308350
	ctx.lr = 0x822ADD40;
	sub_82308350(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822adda4
	if (cr6.eq) goto loc_822ADDA4;
	// li r29,0
	r29.s64 = 0;
loc_822ADD54:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// add r31,r29,r11
	r31.u64 = r29.u64 + r11.u64;
	// lbz r11,20(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822add90
	if (cr6.eq) goto loc_822ADD90;
	// addi r4,r31,12
	ctx.r4.s64 = r31.s64 + 12;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// li r5,4
	ctx.r5.s64 = 4;
	// bl 0x82308350
	ctx.lr = 0x822ADD78;
	sub_82308350(ctx, base);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x822add90
	if (!cr6.gt) goto loc_822ADD90;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// bl 0x82308350
	ctx.lr = 0x822ADD90;
	sub_82308350(ctx, base);
loc_822ADD90:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,24
	r29.s64 = r29.s64 + 24;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, ctx.xer);
	// blt cr6,0x822add54
	if (cr6.lt) goto loc_822ADD54;
loc_822ADDA4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_822ADDAC"))) PPC_WEAK_FUNC(sub_822ADDAC);
PPC_FUNC_IMPL(__imp__sub_822ADDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ADDB0"))) PPC_WEAK_FUNC(sub_822ADDB0);
PPC_FUNC_IMPL(__imp__sub_822ADDB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822ADDB8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822ADDD0;
	sub_822E8D50(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r11,7
	ctx.r5.s64 = ctx.r11.s64 + 7;
	// bl 0x822e8d50
	ctx.lr = 0x822ADDE8;
	sub_822E8D50(ctx, base);
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ade94
	if (ctx.cr6.eq) goto loc_822ADE94;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r28,r11,-20216
	ctx.r28.s64 = ctx.r11.s64 + -20216;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r28,40
	ctx.r3.s64 = ctx.r28.s64 + 40;
	// bl 0x82288758
	ctx.lr = 0x822ADE0C;
	sub_82288758(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r25,r11,6452
	ctx.r25.s64 = ctx.r11.s64 + 6452;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822e0520
	ctx.lr = 0x822ADE24;
	sub_822E0520(ctx, base);
	// lwz r11,40(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// stw r3,36(r28)
	PPC_STORE_U32(ctx.r28.u32 + 36, ctx.r3.u32);
	// addic. r26,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r26.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// blt 0x822ade94
	if (ctx.cr0.lt) goto loc_822ADE94;
	// rlwinm r27,r26,3,0,28
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 3) & 0xFFFFFFF8;
	// li r24,0
	ctx.r24.s64 = 0;
	// b 0x822ade44
	goto loc_822ADE44;
loc_822ADE40:
	// lwz r3,36(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 36);
loc_822ADE44:
	// add r30,r27,r3
	ctx.r30.u64 = ctx.r27.u64 + ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r31,r30,4
	ctx.r31.s64 = ctx.r30.s64 + 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82288758
	ctx.lr = 0x822ADE5C;
	sub_82288758(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822ade84
	if (!ctx.cr6.gt) goto loc_822ADE84;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x822e0520
	ctx.lr = 0x822ADE70;
	sub_822E0520(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82288758
	ctx.lr = 0x822ADE80;
	sub_82288758(ctx, base);
	// b 0x822ade88
	goto loc_822ADE88;
loc_822ADE84:
	// stw r24,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r24.u32);
loc_822ADE88:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// addi r27,r27,-8
	ctx.r27.s64 = ctx.r27.s64 + -8;
	// bge 0x822ade40
	if (!ctx.cr0.lt) goto loc_822ADE40;
loc_822ADE94:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822ADE9C"))) PPC_WEAK_FUNC(sub_822ADE9C);
PPC_FUNC_IMPL(__imp__sub_822ADE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822ADEA0"))) PPC_WEAK_FUNC(sub_822ADEA0);
PPC_FUNC_IMPL(__imp__sub_822ADEA0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822e8d50
	ctx.lr = 0x822ADEC8;
	sub_822E8D50(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,-19832
	ctx.r11.s64 = ctx.r11.s64 + -19832;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r11,7
	ctx.r5.s64 = ctx.r11.s64 + 7;
	// bl 0x822e8d50
	ctx.lr = 0x822ADEE0;
	sub_822E8D50(ctx, base);
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822adf40
	if (ctx.cr6.eq) goto loc_822ADF40;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822adf40
	if (ctx.cr6.eq) goto loc_822ADF40;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82288758
	ctx.lr = 0x822ADF04;
	sub_82288758(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addic. r30,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r30.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x822adf40
	if (ctx.cr0.lt) goto loc_822ADF40;
loc_822ADF10:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82288758
	ctx.lr = 0x822ADF20;
	sub_82288758(ctx, base);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x822adf38
	if (!ctx.cr6.gt) goto loc_822ADF38;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82288758
	ctx.lr = 0x822ADF38;
	sub_82288758(ctx, base);
loc_822ADF38:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bge 0x822adf10
	if (!ctx.cr0.lt) goto loc_822ADF10;
loc_822ADF40:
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

__attribute__((alias("__imp__sub_822ADF58"))) PPC_WEAK_FUNC(sub_822ADF58);
PPC_FUNC_IMPL(__imp__sub_822ADF58) {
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
	ctx.lr = 0x822ADF60;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822ae00c
	if (cr6.eq) goto loc_822AE00C;
	// cmplwi cr6,r3,10
	cr6.compare<uint32_t>(ctx.r3.u32, 10, ctx.xer);
	// bne cr6,0x822ae05c
	if (!cr6.eq) goto loc_822AE05C;
	// lhz r7,8(r4)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r4.u32 + 8);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822adfc4
	if (cr6.eq) goto loc_822ADFC4;
	// lis r11,-31898
	r11.s64 = -2090467328;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-19832
	r11.s64 = r11.s64 + -19832;
	// addi r9,r11,80
	ctx.r9.s64 = r11.s64 + 80;
	// lhzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822adfc4
	if (!cr6.eq) goto loc_822ADFC4;
	// lhz r10,54(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 54);
	// addis r6,r11,1
	ctx.r6.s64 = r11.s64 + 65536;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// addi r6,r6,-16308
	ctx.r6.s64 = ctx.r6.s64 + -16308;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// sth r10,54(r11)
	PPC_STORE_U16(r11.u32 + 54, ctx.r10.u16);
	// sthx r10,r8,r9
	PPC_STORE_U16(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u16);
	// lhz r11,54(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 54);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r7,r3,r6
	PPC_STORE_U16(ctx.r3.u32 + ctx.r6.u32, ctx.r7.u16);
loc_822ADFC4:
	// lhz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// addi r31,r4,11
	r31.s64 = ctx.r4.s64 + 11;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ae05c
	if (cr6.eq) goto loc_822AE05C;
	// lis r11,0
	r11.s64 = 0;
	// ori r29,r11,65535
	r29.u64 = r11.u64 | 65535;
loc_822ADFDC:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// add r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 + r29.u64;
	// lwz r4,1(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 1);
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// clrlwi r30,r8,16
	r30.u64 = ctx.r8.u32 & 0xFFFF;
	// bl 0x822adf58
	ctx.lr = 0x822ADFF8;
	sub_822ADF58(ctx, base);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x822adfdc
	if (!cr6.eq) goto loc_822ADFDC;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822AE00C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822ae05c
	if (cr6.eq) goto loc_822AE05C;
	// lis r11,-31898
	r11.s64 = -2090467328;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-19832
	r11.s64 = r11.s64 + -19832;
	// addi r8,r11,80
	ctx.r8.s64 = r11.s64 + 80;
	// lhzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ae05c
	if (!cr6.eq) goto loc_822AE05C;
	// lhz r10,54(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 54);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// addis r7,r11,1
	ctx.r7.s64 = r11.s64 + 65536;
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// addi r5,r7,-16308
	ctx.r5.s64 = ctx.r7.s64 + -16308;
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// sth r10,54(r11)
	PPC_STORE_U16(r11.u32 + 54, ctx.r10.u16);
	// sthx r10,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u16);
	// lhz r11,54(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 54);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r6,r3,r5
	PPC_STORE_U16(ctx.r3.u32 + ctx.r5.u32, ctx.r6.u16);
loc_822AE05C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822AE064"))) PPC_WEAK_FUNC(sub_822AE064);
PPC_FUNC_IMPL(__imp__sub_822AE064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AE068"))) PPC_WEAK_FUNC(sub_822AE068);
PPC_FUNC_IMPL(__imp__sub_822AE068) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822AE070;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822adae0
	ctx.lr = 0x822AE090;
	sub_822ADAE0(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ae0e8
	if (!ctx.cr6.eq) goto loc_822AE0E8;
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE0B0;
	sub_822E8A80(ctx, base);
	// rlwinm r10,r30,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 24) & 0xFF;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE0C8;
	sub_822E8A80(ctx, base);
	// rlwinm r9,r30,16,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 16) & 0xFF;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE0E0;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AE0E8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0858
	ctx.lr = 0x822AE0F0;
	sub_822B0858(ctx, base);
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x822ae238
	if (ctx.cr6.eq) goto loc_822AE238;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822ae200
	if (ctx.cr6.eq) goto loc_822AE200;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x822ae248
	if (!ctx.cr6.eq) goto loc_822AE248;
	// lwz r30,88(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x822ae13c
	if (!ctx.cr6.eq) goto loc_822AE13C;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE134;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AE13C:
	// cmpwi cr6,r30,-128
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -128, ctx.xer);
	// blt cr6,0x822ae180
	if (ctx.cr6.lt) goto loc_822AE180;
	// cmpwi cr6,r30,128
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 128, ctx.xer);
	// bge cr6,0x822ae180
	if (!ctx.cr6.lt) goto loc_822AE180;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE164;
	sub_822E8A80(ctx, base);
	// stb r30,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r30.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE178;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AE180:
	// cmpwi cr6,r30,-32768
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -32768, ctx.xer);
	// blt cr6,0x822ae1cc
	if (ctx.cr6.lt) goto loc_822AE1CC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,32768
	ctx.r10.u64 = ctx.r11.u64 | 32768;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x822ae1cc
	if (!ctx.cr6.lt) goto loc_822AE1CC;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE1B0;
	sub_822E8A80(ctx, base);
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE1C4;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AE1CC:
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE1E4;
	sub_822E8A80(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE1F8;
	sub_822E8A80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AE200:
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE218;
	sub_822E8A80(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// clrlwi r3,r10,16
	ctx.r3.u64 = ctx.r10.u32 & 0xFFFF;
	// bl 0x822aea28
	ctx.lr = 0x822AE224;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8c88
	ctx.lr = 0x822AE230;
	sub_822E8C88(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822AE238:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822ace88
	ctx.lr = 0x822AE248;
	sub_822ACE88(ctx, base);
loc_822AE248:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AE250"))) PPC_WEAK_FUNC(sub_822AE250);
PPC_FUNC_IMPL(__imp__sub_822AE250) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r17{};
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
	ctx.lr = 0x822AE258;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// rlwinm r11,r3,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r28,r10,-19840
	r28.s64 = ctx.r10.s64 + -19840;
	// addi r10,r28,16
	ctx.r10.s64 = r28.s64 + 16;
	// add r25,r11,r10
	r25.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,8(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 8);
	// clrlwi r26,r11,27
	r26.u64 = r11.u32 & 0x1F;
	// addi r10,r26,-21
	ctx.r10.s64 = r26.s64 + -21;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r29,r9,27,31,31
	r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// bl 0x822b0b60
	ctx.lr = 0x822AE288;
	sub_822B0B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-31898
	r11.s64 = -2090467328;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// addi r31,r11,-19832
	r31.s64 = r11.s64 + -19832;
	// beq cr6,0x822ae348
	if (cr6.eq) goto loc_822AE348;
	// clrlwi r27,r29,24
	r27.u64 = r29.u32 & 0xFF;
loc_822AE2A0:
	// rlwinm r11,r30,4,0,27
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// addis r9,r28,6
	ctx.r9.s64 = r28.s64 + 393216;
	// addis r10,r28,6
	ctx.r10.s64 = r28.s64 + 393216;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// lhzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + ctx.r9.u32);
	// rotlwi r11,r8,4
	r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x822ae324
	if (cr6.eq) goto loc_822AE324;
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// rlwinm r3,r11,24,8,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFFFFFF;
	// bl 0x822b0858
	ctx.lr = 0x822AE2CC;
	sub_822B0858(ctx, base);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x822ae324
	if (!cr6.eq) goto loc_822AE324;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822ae324
	if (cr6.eq) goto loc_822AE324;
	// rlwinm r9,r7,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r31,80
	ctx.r8.s64 = r31.s64 + 80;
	// lhzx r11,r9,r8
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ae324
	if (!cr6.eq) goto loc_822AE324;
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// addi r6,r10,-16308
	ctx.r6.s64 = ctx.r10.s64 + -16308;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// sth r11,54(r31)
	PPC_STORE_U16(r31.u32 + 54, r11.u16);
	// sthx r11,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, r11.u16);
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// rotlwi r4,r11,1
	ctx.r4.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r7,r4,r6
	PPC_STORE_U16(ctx.r4.u32 + ctx.r6.u32, ctx.r7.u16);
loc_822AE324:
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// clrlwi r3,r11,27
	ctx.r3.u64 = r11.u32 & 0x1F;
	// bl 0x822adf58
	ctx.lr = 0x822AE334;
	sub_822ADF58(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822b0bd8
	ctx.lr = 0x822AE33C;
	sub_822B0BD8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x822ae2a0
	if (!cr6.eq) goto loc_822AE2A0;
loc_822AE348:
	// addi r11,r26,-14
	r11.s64 = r26.s64 + -14;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, ctx.xer);
	// bgt cr6,0x822ae418
	if (cr6.gt) goto loc_822AE418;
	// lis r12,-32213
	r12.s64 = -2111111168;
	// addi r12,r12,-7316
	r12.s64 = r12.s64 + -7316;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_822AE3D0;
	case 1:
		goto loc_822AE3D0;
	case 2:
		goto loc_822AE3D0;
	case 3:
		goto loc_822AE384;
	case 4:
		goto loc_822AE418;
	case 5:
		goto loc_822AE3D0;
	default:
		return;
	}
	// lwz r17,-7216(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7216);
	// lwz r17,-7216(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7216);
	// lwz r17,-7216(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7216);
	// lwz r17,-7292(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7292);
	// lwz r17,-7144(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7144);
	// lwz r17,-7216(r10)
	r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7216);
loc_822AE384:
	// lwz r11,8(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 8);
	// rlwinm r9,r11,24,16,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFFFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ae3d0
	if (cr6.eq) goto loc_822AE3D0;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r31,80
	ctx.r7.s64 = r31.s64 + 80;
	// lhzx r11,r8,r7
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ae3d0
	if (!cr6.eq) goto loc_822AE3D0;
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// addi r6,r10,-16308
	ctx.r6.s64 = ctx.r10.s64 + -16308;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// sth r11,54(r31)
	PPC_STORE_U16(r31.u32 + 54, r11.u16);
	// sthx r11,r8,r7
	PPC_STORE_U16(ctx.r8.u32 + ctx.r7.u32, r11.u16);
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// rotlwi r4,r11,1
	ctx.r4.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r9,r4,r6
	PPC_STORE_U16(ctx.r4.u32 + ctx.r6.u32, ctx.r9.u16);
loc_822AE3D0:
	// lhz r9,6(r25)
	ctx.r9.u64 = PPC_LOAD_U16(r25.u32 + 6);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822ae418
	if (cr6.eq) goto loc_822AE418;
	// addi r7,r31,80
	ctx.r7.s64 = r31.s64 + 80;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r8,r7
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822ae418
	if (!cr6.eq) goto loc_822AE418;
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// addi r6,r10,-16308
	ctx.r6.s64 = ctx.r10.s64 + -16308;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// sth r11,54(r31)
	PPC_STORE_U16(r31.u32 + 54, r11.u16);
	// sthx r11,r8,r7
	PPC_STORE_U16(ctx.r8.u32 + ctx.r7.u32, r11.u16);
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// rotlwi r4,r11,1
	ctx.r4.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r9,r4,r6
	PPC_STORE_U16(ctx.r4.u32 + ctx.r6.u32, ctx.r9.u16);
loc_822AE418:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_822AE420"))) PPC_WEAK_FUNC(sub_822AE420);
PPC_FUNC_IMPL(__imp__sub_822AE420) {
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
	ctx.lr = 0x822AE428;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	r11.s64 = -2090467328;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r31,r11,-19832
	r31.s64 = r11.s64 + -19832;
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// mr r30,r11
	r30.u64 = r11.u64;
	// beq cr6,0x822ae480
	if (cr6.eq) goto loc_822AE480;
	// rlwinm r9,r3,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r31,80
	ctx.r8.s64 = r31.s64 + 80;
	// lhzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ae480
	if (!cr6.eq) goto loc_822AE480;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// addi r10,r10,-16308
	ctx.r10.s64 = ctx.r10.s64 + -16308;
	// sth r11,54(r31)
	PPC_STORE_U16(r31.u32 + 54, r11.u16);
	// sthx r11,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, r11.u16);
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// rotlwi r6,r11,1
	ctx.r6.u64 = __builtin_rotateleft32(r11.u32, 1);
	// sthx r3,r6,r10
	PPC_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r3.u16);
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
loc_822AE480:
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// bge cr6,0x822ae4b8
	if (!cr6.lt) goto loc_822AE4B8;
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,-16308
	ctx.r10.s64 = ctx.r10.s64 + -16308;
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
loc_822AE49C:
	// addi r29,r29,2
	r29.s64 = r29.s64 + 2;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lhz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// bl 0x822ae250
	ctx.lr = 0x822AE4AC;
	sub_822AE250(ctx, base);
	// lhz r11,54(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 54);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x822ae49c
	if (cr6.lt) goto loc_822AE49C;
loc_822AE4B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822AE4C0"))) PPC_WEAK_FUNC(sub_822AE4C0);
PPC_FUNC_IMPL(__imp__sub_822AE4C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822AE4C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r29,r10,-19840
	ctx.r29.s64 = ctx.r10.s64 + -19840;
	// rlwinm r11,r27,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r29,16
	ctx.r10.s64 = ctx.r29.s64 + 16;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi r28,r11,27
	ctx.r28.u64 = ctx.r11.u32 & 0x1F;
	// addi r11,r28,-14
	ctx.r11.s64 = ctx.r28.s64 + -14;
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// bgt cr6,0x822ae654
	if (ctx.cr6.gt) goto loc_822AE654;
	// lis r12,-32213
	ctx.r12.s64 = -2111111168;
	// addi r12,r12,-6892
	ctx.r12.s64 = ctx.r12.s64 + -6892;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822AE530;
	case 1:
		goto loc_822AE544;
	case 2:
		goto loc_822AE5A0;
	case 3:
		goto loc_822AE5CC;
	case 4:
		goto loc_822AE654;
	case 5:
		goto loc_822AE640;
	case 6:
		goto loc_822AE5F4;
	default:
		return;
	}
	// lwz r17,-6864(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6864);
	// lwz r17,-6844(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6844);
	// lwz r17,-6752(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6752);
	// lwz r17,-6708(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6708);
	// lwz r17,-6572(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6572);
	// lwz r17,-6592(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6592);
	// lwz r17,-6668(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6668);
loc_822AE530:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r3,6(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 6);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822ace88
	ctx.lr = 0x822AE540;
	sub_822ACE88(ctx, base);
	// b 0x822ae66c
	goto loc_822AE66C;
loc_822AE544:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r3,6(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 6);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822ace88
	ctx.lr = 0x822AE554;
	sub_822ACE88(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,24,16,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x822ae57c
	if (!ctx.cr6.eq) goto loc_822AE57C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822ae664
	goto loc_822AE664;
loc_822AE57C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x822e8a80
	ctx.lr = 0x822AE588;
	sub_822E8A80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x822AE590;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8c88
	ctx.lr = 0x822AE59C;
	sub_822E8C88(ctx, base);
	// b 0x822ae66c
	goto loc_822AE66C;
loc_822AE5A0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r3,6(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 6);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822ace88
	ctx.lr = 0x822AE5B0;
	sub_822ACE88(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,24,8,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFFFF;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x822ae668
	goto loc_822AE668;
loc_822AE5CC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r3,6(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 6);
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822ace88
	ctx.lr = 0x822AE5DC;
	sub_822ACE88(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r3,r11,24,16,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFFFF;
	// bl 0x822ace88
	ctx.lr = 0x822AE5F0;
	sub_822ACE88(ctx, base);
	// b 0x822ae66c
	goto loc_822AE66C;
loc_822AE5F4:
	// li r11,160
	ctx.r11.s64 = 160;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE60C;
	sub_822E8A80(ctx, base);
	// lhz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 6);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// bl 0x822e8a80
	ctx.lr = 0x822AE624;
	sub_822E8A80(ctx, base);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// rlwinm r8,r9,24,16,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFF;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r8,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r8.u16);
	// b 0x822ae668
	goto loc_822AE668;
loc_822AE640:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r3,6(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 6);
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822ace88
	ctx.lr = 0x822AE650;
	sub_822ACE88(ctx, base);
	// b 0x822ae66c
	goto loc_822AE66C;
loc_822AE654:
	// rlwinm r11,r28,3,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xF8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_822AE664:
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
loc_822AE668:
	// bl 0x822e8a80
	ctx.lr = 0x822AE66C;
	sub_822E8A80(ctx, base);
loc_822AE66C:
	// addi r11,r28,-21
	ctx.r11.s64 = ctx.r28.s64 + -21;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// rlwinm r28,r10,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x822b0b10
	ctx.lr = 0x822AE684;
	sub_822B0B10(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822ae69c
	if (ctx.cr6.eq) goto loc_822AE69C;
loc_822AE68C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x822b0b28
	ctx.lr = 0x822AE694;
	sub_822B0B28(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822ae68c
	if (!ctx.cr6.eq) goto loc_822AE68C;
loc_822AE69C:
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e8a80
	ctx.lr = 0x822AE6B0;
	sub_822E8A80(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822b0b60
	ctx.lr = 0x822AE6B8;
	sub_822B0B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822ae718
	if (ctx.cr6.eq) goto loc_822AE718;
loc_822AE6C4:
	// rlwinm r11,r31,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// addis r9,r29,6
	ctx.r9.s64 = ctx.r29.s64 + 393216;
	// addis r10,r29,6
	ctx.r10.s64 = ctx.r29.s64 + 393216;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// rotlwi r11,r8,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi r10,r7,27
	ctx.r10.u64 = ctx.r7.u32 & 0x1F;
	// rlwinm r4,r7,24,8,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 24) & 0xFFFFFF;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x822ae068
	ctx.lr = 0x822AE704;
	sub_822AE068(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0bd8
	ctx.lr = 0x822AE70C;
	sub_822B0BD8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822ae6c4
	if (!ctx.cr6.eq) goto loc_822AE6C4;
loc_822AE718:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AE720"))) PPC_WEAK_FUNC(sub_822AE720);
PPC_FUNC_IMPL(__imp__sub_822AE720) {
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
	// clrlwi r31,r3,16
	r31.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x822ae754
	if (!cr6.eq) goto loc_822AE754;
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
loc_822AE754:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822ae420
	ctx.lr = 0x822AE75C;
	sub_822AE420(ctx, base);
	// lis r11,-31898
	r11.s64 = -2090467328;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-19832
	r11.s64 = r11.s64 + -19832;
	// addi r9,r11,80
	ctx.r9.s64 = r11.s64 + 80;
	// lhzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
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

__attribute__((alias("__imp__sub_822AE784"))) PPC_WEAK_FUNC(sub_822AE784);
PPC_FUNC_IMPL(__imp__sub_822AE784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AE788"))) PPC_WEAK_FUNC(sub_822AE788);
PPC_FUNC_IMPL(__imp__sub_822AE788) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822AE790;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31924
	ctx.r29.s64 = -2092171264;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r29,-20136
	ctx.r11.s64 = ctx.r29.s64 + -20136;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x825a8b10
	ctx.lr = 0x822AE7B0;
	sub_825A8B10(ctx, base);
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r10,-19832
	ctx.r31.s64 = ctx.r10.s64 + -19832;
	// stw r11,-20136(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20136, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x822e8a80
	ctx.lr = 0x822AE7D8;
	sub_822E8A80(ctx, base);
	// lhz r11,54(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 54);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x822e8a80
	ctx.lr = 0x822AE7F0;
	sub_822E8A80(ctx, base);
	// lhz r11,54(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 54);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x822ae828
	if (ctx.cr6.lt) goto loc_822AE828;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r28,r11,-16306
	ctx.r28.s64 = ctx.r11.s64 + -16306;
loc_822AE808:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lhz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// bl 0x822ae4c0
	ctx.lr = 0x822AE814;
	sub_822AE4C0(ctx, base);
	// lhz r11,54(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 54);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822ae808
	if (!ctx.cr6.gt) goto loc_822AE808;
loc_822AE828:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r9,r10,-19840
	ctx.r9.s64 = ctx.r10.s64 + -19840;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addis r11,r9,6
	ctx.r11.s64 = ctx.r9.s64 + 393216;
	// addis r10,r9,6
	ctx.r10.s64 = ctx.r9.s64 + 393216;
	// addi r7,r11,8
	ctx.r7.s64 = ctx.r11.s64 + 8;
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwzx r4,r8,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// clrlwi r3,r3,27
	ctx.r3.u64 = ctx.r3.u32 & 0x1F;
	// bl 0x822adae0
	ctx.lr = 0x822AE85C;
	sub_822ADAE0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// bl 0x822ace88
	ctx.lr = 0x822AE86C;
	sub_822ACE88(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// bl 0x822ace88
	ctx.lr = 0x822AE87C;
	sub_822ACE88(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822ace88
	ctx.lr = 0x822AE88C;
	sub_822ACE88(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x822ace88
	ctx.lr = 0x822AE89C;
	sub_822ACE88(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x822ace88
	ctx.lr = 0x822AE8AC;
	sub_822ACE88(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// li r31,4
	ctx.r31.s64 = 4;
	// addi r11,r11,-21092
	ctx.r11.s64 = ctx.r11.s64 + -21092;
	// addi r29,r11,2
	ctx.r29.s64 = ctx.r11.s64 + 2;
loc_822AE8BC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lhz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822ace88
	ctx.lr = 0x822AE8CC;
	sub_822ACE88(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// bne 0x822ae8bc
	if (!ctx.cr0.eq) goto loc_822AE8BC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AE8E0"))) PPC_WEAK_FUNC(sub_822AE8E0);
PPC_FUNC_IMPL(__imp__sub_822AE8E0) {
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
	ctx.lr = 0x822AE8E8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822ae950
	if (cr6.eq) goto loc_822AE950;
	// cmplwi cr6,r3,10
	cr6.compare<uint32_t>(ctx.r3.u32, 10, ctx.xer);
	// bne cr6,0x822ae958
	if (!cr6.eq) goto loc_822AE958;
	// lhz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 8);
	// bl 0x822ae420
	ctx.lr = 0x822AE908;
	sub_822AE420(ctx, base);
	// lhz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// addi r31,r30,11
	r31.s64 = r30.s64 + 11;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822ae958
	if (cr6.eq) goto loc_822AE958;
	// lis r11,0
	r11.s64 = 0;
	// ori r29,r11,65535
	r29.u64 = r11.u64 | 65535;
loc_822AE920:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// add r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 + r29.u64;
	// lwz r4,1(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 1);
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// clrlwi r30,r8,16
	r30.u64 = ctx.r8.u32 & 0xFFFF;
	// bl 0x822ae8e0
	ctx.lr = 0x822AE93C;
	sub_822AE8E0(ctx, base);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x822ae920
	if (!cr6.eq) goto loc_822AE920;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822AE950:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822ae420
	ctx.lr = 0x822AE958;
	sub_822AE420(ctx, base);
loc_822AE958:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822AE960"))) PPC_WEAK_FUNC(sub_822AE960);
PPC_FUNC_IMPL(__imp__sub_822AE960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x822AE968;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	r11.s64 = -2090467328;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r31,r11,-19832
	r31.s64 = r11.s64 + -19832;
	// ori r5,r5,49148
	ctx.r5.u64 = ctx.r5.u64 | 49148;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x822e0d58
	ctx.lr = 0x822AE988;
	sub_822E0D58(ctx, base);
	// addis r11,r31,1
	r11.s64 = r31.s64 + 65536;
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,49148
	ctx.r5.u64 = ctx.r5.u64 | 49148;
	// addi r3,r11,-16308
	ctx.r3.s64 = r11.s64 + -16308;
	// bl 0x822e0d58
	ctx.lr = 0x822AE9A0;
	sub_822E0D58(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// sth r11,54(r31)
	PPC_STORE_U16(r31.u32 + 54, r11.u16);
	// bl 0x822ae420
	ctx.lr = 0x822AE9B0;
	sub_822AE420(ctx, base);
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// bl 0x822ae420
	ctx.lr = 0x822AE9B8;
	sub_822AE420(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x822ae420
	ctx.lr = 0x822AE9C0;
	sub_822AE420(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x822ae420
	ctx.lr = 0x822AE9C8;
	sub_822AE420(ctx, base);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x822ae420
	ctx.lr = 0x822AE9D0;
	sub_822AE420(ctx, base);
	// lis r11,-32161
	r11.s64 = -2107703296;
	// li r30,4
	r30.s64 = 4;
	// addi r11,r11,-21092
	r11.s64 = r11.s64 + -21092;
	// addi r29,r11,2
	r29.s64 = r11.s64 + 2;
loc_822AE9E0:
	// lhz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// bl 0x822ae420
	ctx.lr = 0x822AE9E8;
	sub_822AE420(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// bne 0x822ae9e0
	if (!cr0.eq) goto loc_822AE9E0;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// addi r9,r10,-19840
	ctx.r9.s64 = ctx.r10.s64 + -19840;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addis r10,r9,6
	ctx.r10.s64 = ctx.r9.s64 + 393216;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// clrlwi r3,r8,27
	ctx.r3.u64 = ctx.r8.u32 & 0x1F;
	// bl 0x822ae8e0
	ctx.lr = 0x822AEA1C;
	sub_822AE8E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822AEA24"))) PPC_WEAK_FUNC(sub_822AEA24);
PPC_FUNC_IMPL(__imp__sub_822AEA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AEA28"))) PPC_WEAK_FUNC(sub_822AEA28);
PPC_FUNC_IMPL(__imp__sub_822AEA28) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822aea50
	if (cr6.eq) goto loc_822AEA50;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// blr 
	return;
loc_822AEA50:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEA58"))) PPC_WEAK_FUNC(sub_822AEA58);
PPC_FUNC_IMPL(__imp__sub_822AEA58) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822aea80
	if (cr6.eq) goto loc_822AEA80;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// blr 
	return;
loc_822AEA80:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r11,6468
	ctx.r3.s64 = r11.s64 + 6468;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEA8C"))) PPC_WEAK_FUNC(sub_822AEA8C);
PPC_FUNC_IMPL(__imp__sub_822AEA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AEA90"))) PPC_WEAK_FUNC(sub_822AEA90);
PPC_FUNC_IMPL(__imp__sub_822AEA90) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// clrlwi r3,r7,24
	ctx.r3.u64 = ctx.r7.u32 & 0xFF;
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + r11.u64;
	// lbz r5,4(r6)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_822AEAC8:
	// addi r3,r3,256
	ctx.r3.s64 = ctx.r3.s64 + 256;
	// lbzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822aeac8
	if (!cr6.eq) goto loc_822AEAC8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEADC"))) PPC_WEAK_FUNC(sub_822AEADC);
PPC_FUNC_IMPL(__imp__sub_822AEADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AEAE0"))) PPC_WEAK_FUNC(sub_822AEAE0);
PPC_FUNC_IMPL(__imp__sub_822AEAE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31924
	r11.s64 = -2092171264;
	// li r10,12
	ctx.r10.s64 = 12;
	// lwz r11,-20224(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -20224);
	// subf r11,r11,r3
	r11.s64 = ctx.r3.s64 - r11.s64;
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// divw r3,r9,r10
	ctx.r3.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEAFC"))) PPC_WEAK_FUNC(sub_822AEAFC);
PPC_FUNC_IMPL(__imp__sub_822AEAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AEB00"))) PPC_WEAK_FUNC(sub_822AEB00);
PPC_FUNC_IMPL(__imp__sub_822AEB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,256
	cr6.compare<uint32_t>(ctx.r4.u32, 256, ctx.xer);
	// bge cr6,0x822aeb40
	if (!cr6.lt) goto loc_822AEB40;
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822aeb38
	if (cr6.eq) goto loc_822AEB38;
loc_822AEB18:
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - r11.s64;
	// extsb r11,r8
	r11.s64 = ctx.r8.s8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// bne 0x822aeb18
	if (!cr0.eq) goto loc_822AEB18;
loc_822AEB38:
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// b 0x822aeb44
	goto loc_822AEB44;
loc_822AEB40:
	// rlwinm r9,r4,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
loc_822AEB44:
	// lis r8,2
	ctx.r8.s64 = 131072;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// ori r6,r8,5
	ctx.r6.u64 = ctx.r8.u64 | 5;
	// mulhwu r11,r7,r6
	r11.u64 = (uint64_t(ctx.r7.u32) * uint64_t(ctx.r6.u32)) >> 32;
	// subf r5,r11,r7
	ctx.r5.s64 = ctx.r7.s64 - r11.s64;
	// rlwinm r10,r5,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r3,r4,18,14,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 18) & 0x3FFFF;
	// rlwinm r11,r3,15,0,16
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 15) & 0xFFFF8000;
	// subf r10,r3,r11
	ctx.r10.s64 = r11.s64 - ctx.r3.s64;
	// subf r11,r10,r9
	r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEB78"))) PPC_WEAK_FUNC(sub_822AEB78);
PPC_FUNC_IMPL(__imp__sub_822AEB78) {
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
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd80
	ctx.lr = 0x822AEB90;
	sub_822ECD80(ctx, base);
	// bl 0x822ab2d8
	ctx.lr = 0x822AEB94;
	sub_822AB2D8(ctx, base);
	// lis r11,-31924
	r11.s64 = -2092171264;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r9,r11,-20096
	ctx.r9.s64 = r11.s64 + -20096;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r11,8
	r11.s64 = 8;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lis r4,4
	ctx.r4.s64 = 262144;
loc_822AEBBC:
	// add r8,r11,r9
	ctx.r8.u64 = r11.u64 + ctx.r9.u64;
	// add r7,r5,r9
	ctx.r7.u64 = ctx.r5.u64 + ctx.r9.u64;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r3,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r3.u32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// lwz r31,0(r7)
	r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// or r31,r31,r10
	r31.u64 = r31.u64 | ctx.r10.u64;
	// stw r31,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, r31.u32);
	// stw r6,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r6.u32);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// blt cr6,0x822aebbc
	if (cr6.lt) goto loc_822AEBBC;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// stw r6,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r6.u32);
	// li r11,1
	r11.s64 = 1;
	// li r3,18
	ctx.r3.s64 = 18;
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, r11.u8);
	// bl 0x822ecd98
	ctx.lr = 0x822AEC08;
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

__attribute__((alias("__imp__sub_822AEC1C"))) PPC_WEAK_FUNC(sub_822AEC1C);
PPC_FUNC_IMPL(__imp__sub_822AEC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AEC20"))) PPC_WEAK_FUNC(sub_822AEC20);
PPC_FUNC_IMPL(__imp__sub_822AEC20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31924
	r11.s64 = -2092171264;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// addi r11,r11,-20096
	r11.s64 = r11.s64 + -20096;
	// lbzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// li r10,0
	ctx.r10.s64 = 0;
	// stbx r10,r11,r9
	PPC_STORE_U8(r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEC48"))) PPC_WEAK_FUNC(sub_822AEC48);
PPC_FUNC_IMPL(__imp__sub_822AEC48) {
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
	ctx.lr = 0x822AEC50;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x822aeb00
	ctx.lr = 0x822AEC60;
	sub_822AEB00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-31924
	r11.s64 = -2092171264;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r27,r11,-20096
	r27.s64 = r11.s64 + -20096;
	// li r3,18
	ctx.r3.s64 = 18;
	// add r29,r10,r27
	r29.u64 = ctx.r10.u64 + r27.u64;
	// bl 0x822ecd80
	ctx.lr = 0x822AEC7C;
	sub_822ECD80(ctx, base);
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lis r11,-32768
	r11.s64 = -2147483648;
	// rlwinm r10,r7,0,0,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xC0000000;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x822aeda0
	if (!cr6.eq) goto loc_822AEDA0;
	// lwz r31,4(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// lis r10,-31924
	ctx.r10.s64 = -2092171264;
	// clrlwi r5,r28,24
	ctx.r5.u64 = r28.u32 & 0xFF;
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r31,r11
	ctx.r9.u64 = r31.u64 + r11.u64;
	// lwz r4,-20224(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20224);
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplw cr6,r8,r5
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x822aed10
	if (!cr6.eq) goto loc_822AED10;
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x822aecf4
	if (cr6.eq) goto loc_822AECF4;
	// add r8,r11,r28
	ctx.r8.u64 = r11.u64 + r28.u64;
loc_822AECD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x822aecf4
	if (!cr0.eq) goto loc_822AECF4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x822aecd4
	if (!cr6.eq) goto loc_822AECD4;
loc_822AECF4:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822aed10
	if (!cr6.eq) goto loc_822AED10;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AED04;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_822AED10:
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r6,r7,2
	ctx.r6.u64 = ctx.r7.u32 & 0x3FFFFFFF;
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, ctx.xer);
	// beq cr6,0x822aeda0
	if (cr6.eq) goto loc_822AEDA0;
loc_822AED24:
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x822aed84
	if (!cr6.eq) goto loc_822AED84;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x822aed7c
	if (cr6.eq) goto loc_822AED7C;
	// add r7,r11,r28
	ctx.r7.u64 = r11.u64 + r28.u64;
loc_822AED5C:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// subf. r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x822aed7c
	if (!cr0.eq) goto loc_822AED7C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// bne cr6,0x822aed5c
	if (!cr6.eq) goto loc_822AED5C;
loc_822AED7C:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822aedb4
	if (cr6.eq) goto loc_822AEDB4;
loc_822AED84:
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// clrlwi r6,r11,2
	ctx.r6.u64 = r11.u32 & 0x3FFFFFFF;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, ctx.xer);
	// bne cr6,0x822aed24
	if (!cr6.eq) goto loc_822AED24;
loc_822AEDA0:
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AEDA8;
	sub_822ECD98(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_822AEDB4:
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r3,18
	ctx.r3.s64 = 18;
	// lwzx r8,r11,r27
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// rlwimi r9,r8,0,0,1
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xC0000000) | (ctx.r9.u64 & 0xFFFFFFFF3FFFFFFF);
	// stwx r9,r11,r27
	PPC_STORE_U32(r11.u32 + r27.u32, ctx.r9.u32);
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// rlwimi r7,r5,0,2,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x3FFFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFC0000000);
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// rlwinm r9,r11,0,0,1
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,0(r29)
	PPC_STORE_U32(r29.u32 + 0, ctx.r8.u32);
	// lwz r31,4(r10)
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r31.u32);
	// bl 0x822ecd98
	ctx.lr = 0x822AEE00;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_822AEE0C"))) PPC_WEAK_FUNC(sub_822AEE0C);
PPC_FUNC_IMPL(__imp__sub_822AEE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AEE10"))) PPC_WEAK_FUNC(sub_822AEE10);
PPC_FUNC_IMPL(__imp__sub_822AEE10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_822AEE14:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822aee14
	if (!cr6.eq) goto loc_822AEE14;
	// subf r11,r3,r11
	r11.s64 = r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// b 0x822aec48
	sub_822AEC48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AEE38"))) PPC_WEAK_FUNC(sub_822AEE38);
PPC_FUNC_IMPL(__imp__sub_822AEE38) {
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
	ctx.lr = 0x822AEE40;
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8320(r1)
	ea = -8320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_822AEE50:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822aee50
	if (!cr6.eq) goto loc_822AEE50;
	// subf r11,r3,r11
	r11.s64 = r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
	// cmpwi cr6,r29,8192
	cr6.compare<int32_t>(r29.s32, 8192, ctx.xer);
	// ble cr6,0x822aee84
	if (!cr6.gt) goto loc_822AEE84;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8320
	ctx.r1.s64 = ctx.r1.s64 + 8320;
	// b 0x825a8a48
	return;
loc_822AEE84:
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x822aeebc
	if (!cr6.gt) goto loc_822AEEBC;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// subf r28,r11,r3
	r28.s64 = ctx.r3.s64 - r11.s64;
loc_822AEE98:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// add r30,r31,r11
	r30.u64 = r31.u64 + r11.u64;
	// lbzx r11,r28,r30
	r11.u64 = PPC_LOAD_U8(r28.u32 + r30.u32);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x822AEEAC;
	sub_825AA970(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// stb r3,0(r30)
	PPC_STORE_U8(r30.u32 + 0, ctx.r3.u8);
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, ctx.xer);
	// blt cr6,0x822aee98
	if (cr6.lt) goto loc_822AEE98;
loc_822AEEBC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aec48
	ctx.lr = 0x822AEEC8;
	sub_822AEC48(ctx, base);
	// addi r1,r1,8320
	ctx.r1.s64 = ctx.r1.s64 + 8320;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822AEED0"))) PPC_WEAK_FUNC(sub_822AEED0);
PPC_FUNC_IMPL(__imp__sub_822AEED0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// and r6,r7,r4
	ctx.r6.u64 = ctx.r7.u64 & ctx.r4.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// rlwinm r10,r4,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF0000;
loc_822AEEFC:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// or r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stwcx. r8,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822aeefc
	if (!cr0.eq) goto loc_822AEEFC;
loc_822AEF18:
	// mfmsr r5
	ctx.r5.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r6,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r6.u64 = __builtin_bswap32(reserved.u32);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// stwcx. r6,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r6.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r5,1
	ctx.msr = (ctx.r5.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822aef18
	if (!cr0.eq) goto loc_822AEF18;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AEF38"))) PPC_WEAK_FUNC(sub_822AEF38);
PPC_FUNC_IMPL(__imp__sub_822AEF38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x822AEF40;
	__savegprlr_19(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// bl 0x822aeb00
	ctx.lr = 0x822AEF5C;
	sub_822AEB00(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// rlwinm r10,r25,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r11,-20096
	ctx.r31.s64 = ctx.r11.s64 + -20096;
	// li r3,18
	ctx.r3.s64 = 18;
	// add r29,r10,r31
	ctx.r29.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r22,r26,24
	ctx.r22.u64 = ctx.r26.u32 & 0xFF;
	// bl 0x822ecd80
	ctx.lr = 0x822AEF7C;
	sub_822ECD80(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// li r19,1
	ctx.r19.s64 = 1;
	// rlwinm r11,r9,0,0,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xC0000000;
	// lis r21,-31924
	ctx.r21.s64 = -2092171264;
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822af21c
	if (!ctx.cr6.eq) goto loc_822AF21C;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r4,-20224(r21)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20224);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r4
	ctx.r7.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lbzx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplw cr6,r10,r22
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r22.u32, ctx.xer);
	// bne cr6,0x822af060
	if (!ctx.cr6.eq) goto loc_822AF060;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r7,4
	ctx.r11.s64 = ctx.r7.s64 + 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x822aeff4
	if (ctx.cr6.eq) goto loc_822AEFF4;
	// add r6,r11,r26
	ctx.r6.u64 = ctx.r11.u64 + ctx.r26.u64;
loc_822AEFD4:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x822aeff4
	if (!ctx.cr0.eq) goto loc_822AEFF4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x822aefd4
	if (!ctx.cr6.eq) goto loc_822AEFD4;
loc_822AEFF4:
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822af060
	if (!ctx.cr6.eq) goto loc_822AF060;
	// lbz r11,1(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1);
	// and r10,r11,r20
	ctx.r10.u64 = ctx.r11.u64 & ctx.r20.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822af048
	if (!ctx.cr6.eq) goto loc_822AF048;
	// rlwinm r11,r20,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 16) & 0xFFFF0000;
loc_822AF010:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// or r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stwcx. r9,0,r7
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af010
	if (!ctx.cr0.eq) goto loc_822AF010;
loc_822AF02C:
	// mfmsr r5
	ctx.r5.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r6,0,r7
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r6.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// stwcx. r6,0,r7
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r6.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r5,1
	ctx.msr = (ctx.r5.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af02c
	if (!ctx.cr0.eq) goto loc_822AF02C;
loc_822AF048:
	// li r3,18
	ctx.r3.s64 = 18;
	// lwz r31,4(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x822ecd98
	ctx.lr = 0x822AF054;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
loc_822AF060:
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r5,r9,2
	ctx.r5.u64 = ctx.r9.u32 & 0x3FFFFFFF;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplw cr6,r10,r29
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x822af0f0
	if (ctx.cr6.eq) goto loc_822AF0F0;
loc_822AF074:
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r4
	ctx.r7.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lbzx r9,r11,r4
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// cmplw cr6,r9,r22
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r22.u32, ctx.xer);
	// bne cr6,0x822af0d4
	if (!ctx.cr6.eq) goto loc_822AF0D4;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// addi r11,r7,4
	ctx.r11.s64 = ctx.r7.s64 + 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x822af0cc
	if (ctx.cr6.eq) goto loc_822AF0CC;
	// add r6,r11,r26
	ctx.r6.u64 = ctx.r11.u64 + ctx.r26.u64;
loc_822AF0AC:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// subf. r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x822af0cc
	if (!ctx.cr0.eq) goto loc_822AF0CC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x822af0ac
	if (!ctx.cr6.eq) goto loc_822AF0AC;
loc_822AF0CC:
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822af178
	if (ctx.cr6.eq) goto loc_822AF178;
loc_822AF0D4:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// clrlwi r5,r11,2
	ctx.r5.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplw cr6,r10,r29
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x822af074
	if (!ctx.cr6.eq) goto loc_822AF074;
loc_822AF0F0:
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x822af120
	if (!ctx.cr6.eq) goto loc_822AF120;
	// bl 0x822b4fd0
	ctx.lr = 0x822AF100;
	sub_822B4FD0(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822AF104;
	sub_823011A8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,6524
	ctx.r6.s64 = ctx.r11.s64 + 6524;
	// addi r3,r10,6476
	ctx.r3.s64 = ctx.r10.s64 + 6476;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,633
	ctx.r4.s64 = 633;
	// bl 0x8229a700
	ctx.lr = 0x822AF120;
	sub_8229A700(ctx, base);
loc_822AF120:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r26,4
	ctx.r3.s64 = ctx.r26.s64 + 4;
	// bl 0x822ab4e0
	ctx.lr = 0x822AF12C;
	sub_822AB4E0(ctx, base);
	// rlwinm r11,r28,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r31,4
	ctx.r9.s64 = ctx.r31.s64 + 4;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// clrlwi r30,r3,16
	ctx.r30.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r10,r7,2
	ctx.r10.u64 = ctx.r7.u32 & 0x3FFFFFFF;
	// rlwinm r6,r10,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stwx r8,r6,r9
	PPC_STORE_U32(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwimi r5,r19,30,0,1
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r19.u32, 30) & 0xC0000000) | (ctx.r5.u64 & 0xFFFFFFFF3FFFFFFF);
	// stw r5,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r5.u32);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwimi r28,r4,0,0,1
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xC0000000) | (ctx.r28.u64 & 0xFFFFFFFF3FFFFFFF);
	// stw r28,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// b 0x822af334
	goto loc_822AF334;
loc_822AF178:
	// rlwinm r11,r25,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r8,r11,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// rlwimi r8,r9,0,2,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3FFFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFC0000000);
	// stwx r8,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r8.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwimi r6,r4,0,0,1
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xC0000000) | (ctx.r6.u64 & 0xFFFFFFFF3FFFFFFF);
	// stw r6,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r9,r11,0,0,1
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	// or r8,r9,r5
	ctx.r8.u64 = ctx.r9.u64 | ctx.r5.u64;
	// stw r8,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r8.u32);
	// lwz r31,4(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r3,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r3.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// lbz r6,1(r7)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1);
	// and r5,r6,r20
	ctx.r5.u64 = ctx.r6.u64 & ctx.r20.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x822af208
	if (!ctx.cr6.eq) goto loc_822AF208;
	// rlwinm r11,r20,16,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 16) & 0xFFFF0000;
loc_822AF1D0:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// or r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stwcx. r9,0,r7
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af1d0
	if (!ctx.cr0.eq) goto loc_822AF1D0;
loc_822AF1EC:
	// mfmsr r5
	ctx.r5.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r6,0,r7
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r6.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// stwcx. r6,0,r7
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r6.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r5,1
	ctx.msr = (ctx.r5.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af1ec
	if (!ctx.cr0.eq) goto loc_822AF1EC;
loc_822AF208:
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AF210;
	sub_822ECD98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
loc_822AF21C:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822af264
	if (!ctx.cr6.eq) goto loc_822AF264;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r26,4
	ctx.r3.s64 = ctx.r26.s64 + 4;
	// bl 0x822ab4e0
	ctx.lr = 0x822AF230;
	sub_822AB4E0(ctx, base);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r7,r9,2
	ctx.r7.u64 = ctx.r9.u32 & 0x3FFFFFFF;
	// clrlwi r30,r3,16
	ctx.r30.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwinm r6,r7,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r5,r11,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// rlwinm r4,r5,0,0,1
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xC0000000;
	// or r3,r4,r7
	ctx.r3.u64 = ctx.r4.u64 | ctx.r7.u64;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// stwx r10,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r10.u32);
	// b 0x822af32c
	goto loc_822AF32C;
loc_822AF264:
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// clrlwi r27,r9,2
	ctx.r27.u64 = ctx.r9.u32 & 0x3FFFFFFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r9,r10,2
	ctx.r9.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// cmplw cr6,r9,r25
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r25.u32, ctx.xer);
	// beq cr6,0x822af2a4
	if (ctx.cr6.eq) goto loc_822AF2A4;
loc_822AF284:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r30,r11,2
	ctx.r30.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r9,r10,2
	ctx.r9.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// cmplw cr6,r9,r25
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r25.u32, ctx.xer);
	// bne cr6,0x822af284
	if (!ctx.cr6.eq) goto loc_822AF284;
loc_822AF2A4:
	// lwz r28,0(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x822af2d4
	if (!ctx.cr6.eq) goto loc_822AF2D4;
	// bl 0x822b4fd0
	ctx.lr = 0x822AF2B4;
	sub_822B4FD0(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822AF2B8;
	sub_823011A8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,6524
	ctx.r6.s64 = ctx.r11.s64 + 6524;
	// addi r3,r10,6476
	ctx.r3.s64 = ctx.r10.s64 + 6476;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,681
	ctx.r4.s64 = 681;
	// bl 0x8229a700
	ctx.lr = 0x822AF2D4;
	sub_8229A700(ctx, base);
loc_822AF2D4:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r26,4
	ctx.r3.s64 = ctx.r26.s64 + 4;
	// bl 0x822ab4e0
	ctx.lr = 0x822AF2E0;
	sub_822AB4E0(ctx, base);
	// rlwinm r11,r28,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r9,r30,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// li r7,0
	ctx.r7.s64 = 0;
	// clrlwi r30,r3,16
	ctx.r30.u64 = ctx.r3.u32 & 0xFFFF;
	// oris r6,r27,16384
	ctx.r6.u64 = ctx.r27.u64 | 1073741824;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r10,r5,2
	ctx.r10.u64 = ctx.r5.u32 & 0x3FFFFFFF;
	// rlwinm r4,r10,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stwx r7,r4,r8
	PPC_STORE_U32(ctx.r4.u32 + ctx.r8.u32, ctx.r7.u32);
	// lwzx r3,r9,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// rlwinm r10,r3,0,0,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xC0000000;
	// or r8,r10,r28
	ctx.r8.u64 = ctx.r10.u64 | ctx.r28.u64;
	// stwx r8,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r8.u32);
	// stw r6,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r7,4(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r7,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
loc_822AF32C:
	// oris r11,r25,32768
	ctx.r11.u64 = ctx.r25.u64 | 2147483648;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_822AF334:
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,-20224(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20224);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x825a8c70
	ctx.lr = 0x822AF35C;
	sub_825A8C70(ctx, base);
	// sth r19,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r19.u16);
	// stb r20,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r20.u8);
	// li r3,18
	ctx.r3.s64 = 18;
	// stb r22,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r22.u8);
	// bl 0x822ecd98
	ctx.lr = 0x822AF370;
	sub_822ECD98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF37C"))) PPC_WEAK_FUNC(sub_822AF37C);
PPC_FUNC_IMPL(__imp__sub_822AF37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF380"))) PPC_WEAK_FUNC(sub_822AF380);
PPC_FUNC_IMPL(__imp__sub_822AF380) {
	PPC_FUNC_PROLOGUE();
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822AF388:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822af388
	if (!ctx.cr6.eq) goto loc_822AF388;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x822aef38
	sub_822AEF38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF3AC"))) PPC_WEAK_FUNC(sub_822AF3AC);
PPC_FUNC_IMPL(__imp__sub_822AF3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF3B0"))) PPC_WEAK_FUNC(sub_822AF3B0);
PPC_FUNC_IMPL(__imp__sub_822AF3B0) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822AF3B4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822af3b4
	if (!ctx.cr6.eq) goto loc_822AF3B4;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r6,6
	ctx.r6.s64 = 6;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x822aef38
	sub_822AEF38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF3DC"))) PPC_WEAK_FUNC(sub_822AF3DC);
PPC_FUNC_IMPL(__imp__sub_822AF3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF3E0"))) PPC_WEAK_FUNC(sub_822AF3E0);
PPC_FUNC_IMPL(__imp__sub_822AF3E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822AF3E8;
	__savegprlr_26(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8336(r1)
	ea = -8336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmplwi cr6,r29,8192
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 8192, ctx.xer);
	// ble cr6,0x822af434
	if (!ctx.cr6.gt) goto loc_822AF434;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,6568
	ctx.r6.s64 = ctx.r11.s64 + 6568;
	// addi r3,r10,6476
	ctx.r3.s64 = ctx.r10.s64 + 6476;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,756
	ctx.r4.s64 = 756;
	// bl 0x8229a700
	ctx.lr = 0x822AF428;
	sub_8229A700(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8336
	ctx.r1.s64 = ctx.r1.s64 + 8336;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822AF434:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822af46c
	if (ctx.cr6.eq) goto loc_822AF46C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// subf r28,r11,r7
	ctx.r28.s64 = ctx.r7.s64 - ctx.r11.s64;
loc_822AF448:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r30,r31,r11
	ctx.r30.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x822AF45C;
	sub_825AA970(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r3,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r3.u8);
	// cmplw cr6,r31,r29
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, ctx.xer);
	// blt cr6,0x822af448
	if (ctx.cr6.lt) goto loc_822AF448;
loc_822AF46C:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aef38
	ctx.lr = 0x822AF480;
	sub_822AEF38(ctx, base);
	// addi r1,r1,8336
	ctx.r1.s64 = ctx.r1.s64 + 8336;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF488"))) PPC_WEAK_FUNC(sub_822AF488);
PPC_FUNC_IMPL(__imp__sub_822AF488) {
	PPC_FUNC_PROLOGUE();
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822AF490:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822af490
	if (!ctx.cr6.eq) goto loc_822AF490;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x822af3e0
	sub_822AF3E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF4B4"))) PPC_WEAK_FUNC(sub_822AF4B4);
PPC_FUNC_IMPL(__imp__sub_822AF4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF4B8"))) PPC_WEAK_FUNC(sub_822AF4B8);
PPC_FUNC_IMPL(__imp__sub_822AF4B8) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822AF4BC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822af4bc
	if (!ctx.cr6.eq) goto loc_822AF4BC;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r6,6
	ctx.r6.s64 = 6;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x822af3e0
	sub_822AF3E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF4E4"))) PPC_WEAK_FUNC(sub_822AF4E4);
PPC_FUNC_IMPL(__imp__sub_822AF4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF4E8"))) PPC_WEAK_FUNC(sub_822AF4E8);
PPC_FUNC_IMPL(__imp__sub_822AF4E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// and r6,r7,r4
	ctx.r6.u64 = ctx.r7.u64 & ctx.r4.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x822af530
	if (cr6.eq) goto loc_822AF530;
loc_822AF510:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af510
	if (!cr0.eq) goto loc_822AF510;
	// blr 
	return;
loc_822AF530:
	// rlwinm r10,r4,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 16) & 0xFFFF0000;
loc_822AF534:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r11
	reserved.u32 = *(uint32_t*)(base + r11.u32);
	ctx.r9.u64 = __builtin_bswap32(reserved.u32);
	// or r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stwcx. r8,0,r11
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r11.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af534
	if (!cr0.eq) goto loc_822AF534;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AF554"))) PPC_WEAK_FUNC(sub_822AF554);
PPC_FUNC_IMPL(__imp__sub_822AF554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF558"))) PPC_WEAK_FUNC(sub_822AF558);
PPC_FUNC_IMPL(__imp__sub_822AF558) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
loc_822AF570:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r8,0,r5
	reserved.u32 = *(uint32_t*)(base + ctx.r5.u32);
	ctx.r8.u64 = __builtin_bswap32(reserved.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stwcx. r8,0,r5
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r5.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af570
	if (!cr0.eq) goto loc_822AF570;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AF590"))) PPC_WEAK_FUNC(sub_822AF590);
PPC_FUNC_IMPL(__imp__sub_822AF590) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822AF598;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r28,4
	ctx.r3.s64 = ctx.r28.s64 + 4;
	// bl 0x822aeb00
	ctx.lr = 0x822AF5B4;
	sub_822AEB00(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lis r10,-31924
	ctx.r10.s64 = -2092171264;
	// rlwinm r11,r26,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r10,-20096
	ctx.r31.s64 = ctx.r10.s64 + -20096;
	// li r3,18
	ctx.r3.s64 = 18;
	// add r29,r11,r31
	ctx.r29.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x822ecd80
	ctx.lr = 0x822AF5D0;
	sub_822ECD80(ctx, base);
	// lhz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822af6a4
	if (!ctx.cr6.eq) goto loc_822AF6A4;
	// addi r4,r27,4
	ctx.r4.s64 = ctx.r27.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab610
	ctx.lr = 0x822AF5E8;
	sub_822AB610(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// clrlwi r10,r11,2
	ctx.r10.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmplw cr6,r9,r30
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, ctx.xer);
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bne cr6,0x822af640
	if (!ctx.cr6.eq) goto loc_822AF640;
	// cmplw cr6,r11,r29
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x822af634
	if (ctx.cr6.eq) goto loc_822AF634;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r8,1
	ctx.r8.s64 = 1;
	// lis r7,4
	ctx.r7.s64 = 262144;
	// rlwimi r9,r8,31,0,1
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 31) & 0xC0000000) | (ctx.r9.u64 & 0xFFFFFFFF3FFFFFFF);
	// ori r6,r7,4
	ctx.r6.u64 = ctx.r7.u64 | 4;
	// stw r9,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r9.u32);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r5,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r5.u32);
	// stwx r29,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r29.u32);
	// b 0x822af684
	goto loc_822AF684;
loc_822AF634:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// b 0x822af684
	goto loc_822AF684;
loc_822AF640:
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// cmplw cr6,r8,r30
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x822af670
	if (ctx.cr6.eq) goto loc_822AF670;
loc_822AF650:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// clrlwi r10,r11,2
	ctx.r10.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r8,r30
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x822af650
	if (!ctx.cr6.eq) goto loc_822AF650;
loc_822AF670:
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzx r7,r9,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// rlwimi r7,r8,0,2,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x3FFFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFC0000000);
	// stwx r7,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u32);
loc_822AF684:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r6,r9,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r7,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stwx r10,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r10.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_822AF6A4:
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AF6AC;
	sub_822ECD98(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF6B4"))) PPC_WEAK_FUNC(sub_822AF6B4);
PPC_FUNC_IMPL(__imp__sub_822AF6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF6B8"))) PPC_WEAK_FUNC(sub_822AF6B8);
PPC_FUNC_IMPL(__imp__sub_822AF6B8) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r6,r3,r11
	ctx.r6.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_822AF6D4:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r8,0,r11
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r11.u32);
	ctx.r8.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// stwcx. r8,0,r11
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r11.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r8.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822af6d4
	if (!ctx.cr0.eq) goto loc_822AF6D4;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x822af590
	sub_822AF590(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF708"))) PPC_WEAK_FUNC(sub_822AF708);
PPC_FUNC_IMPL(__imp__sub_822AF708) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AF70C"))) PPC_WEAK_FUNC(sub_822AF70C);
PPC_FUNC_IMPL(__imp__sub_822AF70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF710"))) PPC_WEAK_FUNC(sub_822AF710);
PPC_FUNC_IMPL(__imp__sub_822AF710) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_822AF714:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822af714
	if (!ctx.cr6.eq) goto loc_822AF714;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r6,6
	ctx.r6.s64 = 6;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x822aef38
	sub_822AEF38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AF740"))) PPC_WEAK_FUNC(sub_822AF740);
PPC_FUNC_IMPL(__imp__sub_822AF740) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfd f1,32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,16128
	ctx.r4.s64 = ctx.r11.s64 + 16128;
	// bl 0x825a9560
	ctx.lr = 0x822AF764;
	sub_825A9560(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822AF76C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822af76c
	if (!ctx.cr6.eq) goto loc_822AF76C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r6,15
	ctx.r6.s64 = 15;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822AF79C;
	sub_822AEF38(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AF7AC"))) PPC_WEAK_FUNC(sub_822AF7AC);
PPC_FUNC_IMPL(__imp__sub_822AF7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF7B0"))) PPC_WEAK_FUNC(sub_822AF7B0);
PPC_FUNC_IMPL(__imp__sub_822AF7B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,14488
	ctx.r4.s64 = ctx.r11.s64 + 14488;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x822AF7D0;
	sub_825A9560(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822AF7D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822af7d8
	if (!ctx.cr6.eq) goto loc_822AF7D8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r6,15
	ctx.r6.s64 = 15;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822AF808;
	sub_822AEF38(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AF818"))) PPC_WEAK_FUNC(sub_822AF818);
PPC_FUNC_IMPL(__imp__sub_822AF818) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r10,6604
	ctx.r4.s64 = ctx.r10.s64 + 6604;
	// lfs f3,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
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
	// bl 0x825a9560
	ctx.lr = 0x822AF85C;
	sub_825A9560(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822AF864:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822af864
	if (!ctx.cr6.eq) goto loc_822AF864;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r6,15
	ctx.r6.s64 = 15;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822AF894;
	sub_822AEF38(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AF8A4"))) PPC_WEAK_FUNC(sub_822AF8A4);
PPC_FUNC_IMPL(__imp__sub_822AF8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF8A8"))) PPC_WEAK_FUNC(sub_822AF8A8);
PPC_FUNC_IMPL(__imp__sub_822AF8A8) {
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
	// li r3,18
	ctx.r3.s64 = 18;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x822AF8CC;
	sub_822ECD80(ctx, base);
	// lis r11,-31924
	r11.s64 = -2092171264;
	// li r6,32767
	ctx.r6.s64 = 32767;
	// addi r11,r11,-20096
	r11.s64 = r11.s64 + -20096;
	// lis r7,-31924
	ctx.r7.s64 = -2092171264;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
loc_822AF8E0:
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r10,r11,0,0,1
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822af928
	if (cr6.eq) goto loc_822AF928;
	// lwz r11,4(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r10,-20224(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20224);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 1);
	// and r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 & r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822af928
	if (cr6.eq) goto loc_822AF928;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// andc r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 & ~r31.u64;
	// or r5,r9,r30
	ctx.r5.u64 = ctx.r9.u64 | r30.u64;
	// stb r5,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r5.u8);
loc_822AF928:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// bne 0x822af8e0
	if (!cr0.eq) goto loc_822AF8E0;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AF93C;
	sub_822ECD98(ctx, base);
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

__attribute__((alias("__imp__sub_822AF954"))) PPC_WEAK_FUNC(sub_822AF954);
PPC_FUNC_IMPL(__imp__sub_822AF954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AF958"))) PPC_WEAK_FUNC(sub_822AF958);
PPC_FUNC_IMPL(__imp__sub_822AF958) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822AF960;
	__savegprlr_26(ctx, base);
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,1024
	ctx.r28.s64 = 1024;
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// addi r27,r10,6476
	ctx.r27.s64 = ctx.r10.s64 + 6476;
	// addi r26,r11,6620
	ctx.r26.s64 = ctx.r11.s64 + 6620;
loc_822AF980:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// cmplwi cr6,r31,92
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 92, ctx.xer);
	// beq cr6,0x822af980
	if (ctx.cr6.eq) goto loc_822AF980;
	// cmplwi cr6,r31,47
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 47, ctx.xer);
	// beq cr6,0x822af980
	if (ctx.cr6.eq) goto loc_822AF980;
	// cmplwi cr6,r31,32
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 32, ctx.xer);
	// blt cr6,0x822afa04
	if (ctx.cr6.lt) goto loc_822AFA04;
loc_822AF9A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aa970
	ctx.lr = 0x822AF9AC;
	sub_825AA970(ctx, base);
	// stb r3,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r3.u8);
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x822af9d8
	if (!ctx.cr0.eq) goto loc_822AF9D8;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1180
	ctx.r4.s64 = 1180;
	// bl 0x8229a700
	ctx.lr = 0x822AF9D8;
	sub_8229A700(ctx, base);
loc_822AF9D8:
	// cmplwi cr6,r31,47
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 47, ctx.xer);
	// beq cr6,0x822afa04
	if (ctx.cr6.eq) goto loc_822AFA04;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// cmplwi cr6,r31,92
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 92, ctx.xer);
	// bne cr6,0x822af9fc
	if (!ctx.cr6.eq) goto loc_822AF9FC;
	// li r31,47
	ctx.r31.s64 = 47;
	// b 0x822af9a4
	goto loc_822AF9A4;
loc_822AF9FC:
	// cmplwi cr6,r31,32
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 32, ctx.xer);
	// bge cr6,0x822af9a4
	if (!ctx.cr6.lt) goto loc_822AF9A4;
loc_822AFA04:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822af980
	if (!ctx.cr6.eq) goto loc_822AF980;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stb r10,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r10.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822AFA1C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822afa1c
	if (!ctx.cr6.eq) goto loc_822AFA1C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r6,7
	ctx.r6.s64 = 7;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822AFA4C;
	sub_822AEF38(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFA54"))) PPC_WEAK_FUNC(sub_822AFA54);
PPC_FUNC_IMPL(__imp__sub_822AFA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFA58"))) PPC_WEAK_FUNC(sub_822AFA58);
PPC_FUNC_IMPL(__imp__sub_822AFA58) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + ctx.r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// add r6,r11,r4
	ctx.r6.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lbz r5,4(r6)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822afaa0
	if (ctx.cr6.eq) goto loc_822AFAA0;
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
loc_822AFA90:
	// addi r11,r11,256
	ctx.r11.s64 = ctx.r11.s64 + 256;
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822afa90
	if (!ctx.cr6.eq) goto loc_822AFA90;
loc_822AFAA0:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r4
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r4.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r4
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r4.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822afaa0
	if (!ctx.cr0.eq) goto loc_822AFAA0;
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// b 0x822af590
	sub_822AF590(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFAD0"))) PPC_WEAK_FUNC(sub_822AFAD0);
PPC_FUNC_IMPL(__imp__sub_822AFAD0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AFAD4"))) PPC_WEAK_FUNC(sub_822AFAD4);
PPC_FUNC_IMPL(__imp__sub_822AFAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFAD8"))) PPC_WEAK_FUNC(sub_822AFAD8);
PPC_FUNC_IMPL(__imp__sub_822AFAD8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822afb30
	if (ctx.cr6.eq) goto loc_822AFB30;
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r7,-31924
	ctx.r7.s64 = -2092171264;
	// add r6,r31,r11
	ctx.r6.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20224(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20224);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_822AFB14:
	// mfmsr r8
	ctx.r8.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r9,0,r5
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r5.u32);
	ctx.r9.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwcx. r9,0,r5
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r5.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r8,1
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822afb14
	if (!ctx.cr0.eq) goto loc_822AFB14;
loc_822AFB30:
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822afb40
	if (ctx.cr6.eq) goto loc_822AFB40;
	// bl 0x822afa58
	ctx.lr = 0x822AFB40;
	sub_822AFA58(ctx, base);
loc_822AFB40:
	// sth r31,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r31.u16);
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

__attribute__((alias("__imp__sub_822AFB5C"))) PPC_WEAK_FUNC(sub_822AFB5C);
PPC_FUNC_IMPL(__imp__sub_822AFB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFB60"))) PPC_WEAK_FUNC(sub_822AFB60);
PPC_FUNC_IMPL(__imp__sub_822AFB60) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822afb8c
	if (ctx.cr6.eq) goto loc_822AFB8C;
	// bl 0x822afa58
	ctx.lr = 0x822AFB8C;
	sub_822AFA58(ctx, base);
loc_822AFB8C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822AFB90:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822afb90
	if (!ctx.cr6.eq) goto loc_822AFB90;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// li r6,6
	ctx.r6.s64 = 6;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822aef38
	ctx.lr = 0x822AFBC0;
	sub_822AEF38(ctx, base);
	// sth r3,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r3.u16);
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

__attribute__((alias("__imp__sub_822AFBDC"))) PPC_WEAK_FUNC(sub_822AFBDC);
PPC_FUNC_IMPL(__imp__sub_822AFBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFBE0"))) PPC_WEAK_FUNC(sub_822AFBE0);
PPC_FUNC_IMPL(__imp__sub_822AFBE0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822AFBE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd80
	ctx.lr = 0x822AFBF8;
	sub_822ECD80(ctx, base);
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// li r27,32767
	ctx.r27.s64 = 32767;
	// addi r29,r11,-20096
	ctx.r29.s64 = ctx.r11.s64 + -20096;
	// lis r30,-31924
	ctx.r30.s64 = -2092171264;
	// addi r28,r29,8
	ctx.r28.s64 = ctx.r29.s64 + 8;
loc_822AFC0C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// rlwinm r10,r11,0,0,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822afd04
	if (ctx.cr6.eq) goto loc_822AFD04;
loc_822AFC20:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r10,-20224(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20224);
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// and r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 & ctx.r31.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822afd04
	if (ctx.cr6.eq) goto loc_822AFD04;
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lis r7,4
	ctx.r7.s64 = 262144;
	// li r10,0
	ctx.r10.s64 = 0;
	// andc r6,r8,r31
	ctx.r6.u64 = ctx.r8.u64 & ~ctx.r31.u64;
	// ori r5,r7,4
	ctx.r5.u64 = ctx.r7.u64 | 4;
	// stb r6,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r6.u8);
	// lwz r11,-20224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20224);
	// stwx r10,r29,r5
	PPC_STORE_U32(ctx.r29.u32 + ctx.r5.u32, ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// add r8,r11,r4
	ctx.r8.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lbz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 4);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822afcac
	if (ctx.cr6.eq) goto loc_822AFCAC;
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
loc_822AFC9C:
	// addi r11,r11,256
	ctx.r11.s64 = ctx.r11.s64 + 256;
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822afc9c
	if (!ctx.cr6.eq) goto loc_822AFC9C;
loc_822AFCAC:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r4
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r4.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r4
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r4.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822afcac
	if (!ctx.cr0.eq) goto loc_822AFCAC;
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822afcdc
	if (!ctx.cr6.eq) goto loc_822AFCDC;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x822af590
	ctx.lr = 0x822AFCDC;
	sub_822AF590(ctx, base);
loc_822AFCDC:
	// lis r11,4
	ctx.r11.s64 = 262144;
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// lwzx r11,r29,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822afd04
	if (ctx.cr6.eq) goto loc_822AFD04;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// rlwinm r10,r11,0,0,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822afc20
	if (!ctx.cr6.eq) goto loc_822AFC20;
loc_822AFD04:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r28,r28,8
	ctx.r28.s64 = ctx.r28.s64 + 8;
	// bne 0x822afc0c
	if (!ctx.cr0.eq) goto loc_822AFC0C;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ecd98
	ctx.lr = 0x822AFD18;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFD20"))) PPC_WEAK_FUNC(sub_822AFD20);
PPC_FUNC_IMPL(__imp__sub_822AFD20) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822AFD28;
	__savegprlr_25(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8336(r1)
	ea = -8336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// rlwinm r11,r27,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// add r8,r27,r11
	ctx.r8.u64 = ctx.r27.u64 + ctx.r11.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r11,-20224(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20224);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r5,4(r6)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + 4);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822afd88
	if (ctx.cr6.eq) goto loc_822AFD88;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
loc_822AFD78:
	// addi r11,r11,256
	ctx.r11.s64 = ctx.r11.s64 + 256;
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822afd78
	if (!ctx.cr6.eq) goto loc_822AFD78;
loc_822AFD88:
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r29,8192
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 8192, ctx.xer);
	// ble cr6,0x822afda0
	if (!ctx.cr6.gt) goto loc_822AFDA0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,8336
	ctx.r1.s64 = ctx.r1.s64 + 8336;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822AFDA0:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// bne cr6,0x822afdb0
	if (!ctx.cr6.eq) goto loc_822AFDB0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822AFDB0:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822afde8
	if (ctx.cr6.eq) goto loc_822AFDE8;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// subf r28,r10,r11
	ctx.r28.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_822AFDC4:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r30,r31,r11
	ctx.r30.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x822AFDD8;
	sub_825AA970(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r3,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r3.u8);
	// cmplw cr6,r31,r29
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, ctx.xer);
	// blt cr6,0x822afdc4
	if (ctx.cr6.lt) goto loc_822AFDC4;
loc_822AFDE8:
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aef38
	ctx.lr = 0x822AFDFC;
	sub_822AEF38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822afa58
	ctx.lr = 0x822AFE08;
	sub_822AFA58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,8336
	ctx.r1.s64 = ctx.r1.s64 + 8336;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFE14"))) PPC_WEAK_FUNC(sub_822AFE14);
PPC_FUNC_IMPL(__imp__sub_822AFE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFE18"))) PPC_WEAK_FUNC(sub_822AFE18);
PPC_FUNC_IMPL(__imp__sub_822AFE18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31920
	r11.s64 = -2091909120;
	// stw r3,-19960(r11)
	PPC_STORE_U32(r11.u32 + -19960, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AFE24"))) PPC_WEAK_FUNC(sub_822AFE24);
PPC_FUNC_IMPL(__imp__sub_822AFE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFE28"))) PPC_WEAK_FUNC(sub_822AFE28);
PPC_FUNC_IMPL(__imp__sub_822AFE28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,-19960(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19960);
	// b 0x822e0128
	sub_822E0128(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFE3C"))) PPC_WEAK_FUNC(sub_822AFE3C);
PPC_FUNC_IMPL(__imp__sub_822AFE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFE40"))) PPC_WEAK_FUNC(sub_822AFE40);
PPC_FUNC_IMPL(__imp__sub_822AFE40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-19960(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19960);
	// b 0x822e0248
	sub_822E0248(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFE50"))) PPC_WEAK_FUNC(sub_822AFE50);
PPC_FUNC_IMPL(__imp__sub_822AFE50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-19960(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19960);
	// b 0x822e02b0
	sub_822E02B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFE60"))) PPC_WEAK_FUNC(sub_822AFE60);
PPC_FUNC_IMPL(__imp__sub_822AFE60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31920
	r11.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-19960(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -19960);
	// b 0x823d7af0
	sub_823D7AF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822AFE70"))) PPC_WEAK_FUNC(sub_822AFE70);
PPC_FUNC_IMPL(__imp__sub_822AFE70) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r6,128(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x822afeb4
	if (!cr6.gt) goto loc_822AFEB4;
	// lwz r5,128(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 128);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// subf r7,r4,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r4.s64;
loc_822AFE8C:
	// cmpw cr6,r8,r5
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x822afeb4
	if (!cr6.lt) goto loc_822AFEB4;
	// lwzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x822afec0
	if (!cr6.eq) goto loc_822AFEC0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x822afe8c
	if (cr6.lt) goto loc_822AFE8C;
loc_822AFEB4:
	// lwz r11,128(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 128);
	// subf r3,r11,r6
	ctx.r3.s64 = ctx.r6.s64 - r11.s64;
	// blr 
	return;
loc_822AFEC0:
	// subf r3,r9,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r9.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AFEC8"))) PPC_WEAK_FUNC(sub_822AFEC8);
PPC_FUNC_IMPL(__imp__sub_822AFEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// ori r5,r9,65535
	ctx.r5.u64 = ctx.r9.u64 | 65535;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// addi r7,r10,-19840
	ctx.r7.s64 = ctx.r10.s64 + -19840;
	// bge cr6,0x822aff34
	if (!cr6.lt) goto loc_822AFF34;
	// rlwinm r31,r11,4,0,27
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r6,r7,12
	ctx.r6.s64 = ctx.r7.s64 + 12;
	// subf r10,r3,r11
	ctx.r10.s64 = r11.s64 - ctx.r3.s64;
	// subf r8,r11,r4
	ctx.r8.s64 = ctx.r4.s64 - r11.s64;
	// add r11,r31,r6
	r11.u64 = r31.u64 + ctx.r6.u64;
loc_822AFF04:
	// add r6,r10,r5
	ctx.r6.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r9,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, ctx.r9.u32);
	// clrlwi r31,r10,16
	r31.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r30,r6,2
	r30.s64 = ctx.r6.s64 + 2;
	// sth r6,-10(r11)
	PPC_STORE_U16(r11.u32 + -10, ctx.r6.u16);
	// sth r31,-12(r11)
	PPC_STORE_U16(r11.u32 + -12, r31.u16);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// sth r31,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r31.u16);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r30,-8(r11)
	PPC_STORE_U16(r11.u32 + -8, r30.u16);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// bne 0x822aff04
	if (!cr0.eq) goto loc_822AFF04;
loc_822AFF34:
	// rlwinm r10,r3,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r3,r3,r4
	ctx.r3.s64 = ctx.r4.s64 - ctx.r3.s64;
	// add r11,r10,r7
	r11.u64 = ctx.r10.u64 + ctx.r7.u64;
	// rlwinm r8,r4,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r6,r7,4
	ctx.r6.s64 = ctx.r7.s64 + 4;
	// addi r4,r7,18
	ctx.r4.s64 = ctx.r7.s64 + 18;
	// sthx r9,r10,r7
	PPC_STORE_U16(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u16);
	// li r7,1
	ctx.r7.s64 = 1;
	// add r6,r8,r6
	ctx.r6.u64 = ctx.r8.u64 + ctx.r6.u64;
	// stw r9,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// sth r9,12(r11)
	PPC_STORE_U16(r11.u32 + 12, ctx.r9.u16);
	// sth r7,4(r11)
	PPC_STORE_U16(r11.u32 + 4, ctx.r7.u16);
	// sthx r9,r10,r4
	PPC_STORE_U16(ctx.r10.u32 + ctx.r4.u32, ctx.r9.u16);
	// sth r3,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r3.u16);
	// sth r9,-16(r6)
	PPC_STORE_U16(ctx.r6.u32 + -16, ctx.r9.u16);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AFF80"))) PPC_WEAK_FUNC(sub_822AFF80);
PPC_FUNC_IMPL(__imp__sub_822AFF80) {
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
	// li r4,24575
	ctx.r4.s64 = 24575;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afec8
	ctx.lr = 0x822AFF98;
	sub_822AFEC8(ctx, base);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// li r3,24576
	ctx.r3.s64 = 24576;
	// ori r4,r4,24574
	ctx.r4.u64 = ctx.r4.u64 | 24574;
	// bl 0x822afec8
	ctx.lr = 0x822AFFA8;
	sub_822AFEC8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AFFB8"))) PPC_WEAK_FUNC(sub_822AFFB8);
PPC_FUNC_IMPL(__imp__sub_822AFFB8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-21092
	ctx.r9.s64 = r11.s64 + -21092;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_822AFFC8:
	// sth r10,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// addi r8,r9,48
	ctx.r8.s64 = ctx.r9.s64 + 48;
	// sth r10,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822affc8
	if (cr6.lt) goto loc_822AFFC8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822AFFE4"))) PPC_WEAK_FUNC(sub_822AFFE4);
PPC_FUNC_IMPL(__imp__sub_822AFFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822AFFE8"))) PPC_WEAK_FUNC(sub_822AFFE8);
PPC_FUNC_IMPL(__imp__sub_822AFFE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31920
	r11.s64 = -2091909120;
	// rlwinm r10,r3,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,-19840
	ctx.r9.s64 = r11.s64 + -19840;
	// addis r11,r9,6
	r11.s64 = ctx.r9.s64 + 393216;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// lwzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// rlwinm r6,r7,24,8,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 24) & 0xFFFFFF;
	// addis r3,r6,-1
	ctx.r3.s64 = ctx.r6.s64 + -65536;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822B000C"))) PPC_WEAK_FUNC(sub_822B000C);
PPC_FUNC_IMPL(__imp__sub_822B000C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B0010"))) PPC_WEAK_FUNC(sub_822B0010);
PPC_FUNC_IMPL(__imp__sub_822B0010) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31920
	r11.s64 = -2091909120;
	// rlwinm r10,r3,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r11,-19840
	ctx.r9.s64 = r11.s64 + -19840;
	// addis r8,r9,6
	ctx.r8.s64 = ctx.r9.s64 + 393216;
	// lhzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// blr 
	return;
}

