#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8229DA50"))) PPC_WEAK_FUNC(sub_8229DA50);
PPC_FUNC_IMPL(__imp__sub_8229DA50) {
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
	// bl 0x8229d7d0
	ctx.lr = 0x8229DA64;
	sub_8229D7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229dacc
	if (ctx.cr6.eq) goto loc_8229DACC;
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
	// ble cr6,0x8229daa0
	if (!ctx.cr6.gt) goto loc_8229DAA0;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r31,4(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8229daa8
	goto loc_8229DAA8;
loc_8229DAA0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
loc_8229DAA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e3278
	ctx.lr = 0x8229DAB0;
	sub_822E3278(ctx, base);
	// bl 0x822e21a0
	ctx.lr = 0x8229DAB4;
	sub_822E21A0(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r4,r11,-5992
	ctx.r4.s64 = ctx.r11.s64 + -5992;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229DACC;
	sub_8229A258(ctx, base);
loc_8229DACC:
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

__attribute__((alias("__imp__sub_8229DAE0"))) PPC_WEAK_FUNC(sub_8229DAE0);
PPC_FUNC_IMPL(__imp__sub_8229DAE0) {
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
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4208(r1)
	ea = -4208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bge cr6,0x8229db2c
	if (!ctx.cr6.lt) goto loc_8229DB2C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5944
	ctx.r4.s64 = ctx.r11.s64 + -5944;
	// bl 0x8229a258
	ctx.lr = 0x8229DB28;
	sub_8229A258(ctx, base);
	// b 0x8229dbf0
	goto loc_8229DBF0;
loc_8229DB2C:
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// addi r30,r9,14192
	ctx.r30.s64 = ctx.r9.s64 + 14192;
	// ble cr6,0x8229db4c
	if (!ctx.cr6.gt) goto loc_8229DB4C;
	// addi r11,r31,68
	ctx.r11.s64 = ctx.r31.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8229db50
	goto loc_8229DB50;
loc_8229DB4C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8229DB50:
	// bl 0x822e1648
	ctx.lr = 0x8229DB54;
	sub_822E1648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8229dbb0
	if (!ctx.cr6.eq) goto loc_8229DBB0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229db98
	if (!ctx.cr6.gt) goto loc_8229DB98;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5972
	ctx.r4.s64 = ctx.r11.s64 + -5972;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x8229DB94;
	sub_8229A258(ctx, base);
	// b 0x8229dbf0
	goto loc_8229DBF0;
loc_8229DB98:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-5972
	ctx.r4.s64 = ctx.r11.s64 + -5972;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229DBAC;
	sub_8229A258(ctx, base);
	// b 0x8229dbf0
	goto loc_8229DBF0;
loc_8229DBB0:
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8229d370
	ctx.lr = 0x8229DBBC;
	sub_8229D370(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229dbe4
	if (!ctx.cr6.gt) goto loc_8229DBE4;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x8229dbe8
	goto loc_8229DBE8;
loc_8229DBE4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8229DBE8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822e55f8
	ctx.lr = 0x8229DBF0;
	sub_822E55F8(ctx, base);
loc_8229DBF0:
	// addi r1,r1,4208
	ctx.r1.s64 = ctx.r1.s64 + 4208;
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

__attribute__((alias("__imp__sub_8229DC08"))) PPC_WEAK_FUNC(sub_8229DC08);
PPC_FUNC_IMPL(__imp__sub_8229DC08) {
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
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x8229dc80
	if (ctx.cr6.eq) goto loc_8229DC80;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8229dc64
	if (!ctx.cr6.gt) goto loc_8229DC64;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5860
	ctx.r4.s64 = ctx.r11.s64 + -5860;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8229a258
	ctx.lr = 0x8229DC60;
	sub_8229A258(ctx, base);
	// b 0x8229dd04
	goto loc_8229DD04;
loc_8229DC64:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5860
	ctx.r4.s64 = ctx.r11.s64 + -5860;
	// bl 0x8229a258
	ctx.lr = 0x8229DC7C;
	sub_8229A258(ctx, base);
	// b 0x8229dd04
	goto loc_8229DD04;
loc_8229DC80:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r31,4(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x8229DC94;
	sub_825A9460(ctx, base);
	// cntlzw r9,r3
	ctx.r9.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r30,r8,1
	ctx.r30.u64 = ctx.r8.u64 ^ 1;
	// bl 0x822e3278
	ctx.lr = 0x8229DCA8;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229dcec
	if (ctx.cr6.eq) goto loc_8229DCEC;
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229dccc
	if (!ctx.cr6.eq) goto loc_8229DCCC;
	// lhz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// rlwinm r9,r10,0,17,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8229dcec
	if (!ctx.cr6.eq) goto loc_8229DCEC;
loc_8229DCCC:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229dd04
	if (ctx.cr6.eq) goto loc_8229DD04;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5896
	ctx.r4.s64 = ctx.r11.s64 + -5896;
	// bl 0x8229a258
	ctx.lr = 0x8229DCE8;
	sub_8229A258(ctx, base);
	// b 0x8229dd04
	goto loc_8229DD04;
loc_8229DCEC:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// addi r6,r11,-5912
	ctx.r6.s64 = ctx.r11.s64 + -5912;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e4140
	ctx.lr = 0x8229DD04;
	sub_822E4140(ctx, base);
loc_8229DD04:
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

__attribute__((alias("__imp__sub_8229DD1C"))) PPC_WEAK_FUNC(sub_8229DD1C);
PPC_FUNC_IMPL(__imp__sub_8229DD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229DD20"))) PPC_WEAK_FUNC(sub_8229DD20);
PPC_FUNC_IMPL(__imp__sub_8229DD20) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8229DD28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// beq cr6,0x8229dd98
	if (ctx.cr6.eq) goto loc_8229DD98;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8229dd78
	if (!ctx.cr6.gt) goto loc_8229DD78;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5744
	ctx.r4.s64 = ctx.r11.s64 + -5744;
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x8229a258
	ctx.lr = 0x8229DD70;
	sub_8229A258(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8229DD78:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5744
	ctx.r4.s64 = ctx.r11.s64 + -5744;
	// bl 0x8229a258
	ctx.lr = 0x8229DD90;
	sub_8229A258(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8229DD98:
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r28,4(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x8229DDAC;
	sub_825A9460(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r8,r31,36
	ctx.r8.s64 = ctx.r31.s64 + 36;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r29,r10,14192
	ctx.r29.s64 = ctx.r10.s64 + 14192;
	// lwzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,3
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 3, ctx.xer);
	// ble cr6,0x8229dde0
	if (!ctx.cr6.gt) goto loc_8229DDE0;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,12(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// b 0x8229dde4
	goto loc_8229DDE4;
loc_8229DDE0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8229DDE4:
	// bl 0x825a9460
	ctx.lr = 0x8229DDE8;
	sub_825A9460(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,4
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// ble cr6,0x8229de14
	if (!ctx.cr6.gt) goto loc_8229DE14;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,16(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// b 0x8229de18
	goto loc_8229DE18;
loc_8229DE14:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8229DE18:
	// bl 0x825a9460
	ctx.lr = 0x8229DE1C;
	sub_825A9460(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpw cr6,r30,r31
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, ctx.xer);
	// ble cr6,0x8229de4c
	if (!ctx.cr6.gt) goto loc_8229DE4C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r4,r11,-5796
	ctx.r4.s64 = ctx.r11.s64 + -5796;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229DE44;
	sub_8229A258(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8229DE4C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e3278
	ctx.lr = 0x8229DE54;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229dea4
	if (ctx.cr6.eq) goto loc_8229DEA4;
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229de78
	if (!ctx.cr6.eq) goto loc_8229DE78;
	// lhz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// rlwinm r9,r10,0,17,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8229dea4
	if (!ctx.cr6.eq) goto loc_8229DEA4;
loc_8229DE78:
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// beq cr6,0x8229dec4
	if (ctx.cr6.eq) goto loc_8229DEC4;
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// beq cr6,0x8229dec4
	if (ctx.cr6.eq) goto loc_8229DEC4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5832
	ctx.r4.s64 = ctx.r11.s64 + -5832;
	// bl 0x8229a258
	ctx.lr = 0x8229DE9C;
	sub_8229A258(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8229DEA4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// addi r8,r11,-5912
	ctx.r8.s64 = ctx.r11.s64 + -5912;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e4188
	ctx.lr = 0x8229DEC4;
	sub_822E4188(ctx, base);
loc_8229DEC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229DECC"))) PPC_WEAK_FUNC(sub_8229DECC);
PPC_FUNC_IMPL(__imp__sub_8229DECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229DED0"))) PPC_WEAK_FUNC(sub_8229DED0);
PPC_FUNC_IMPL(__imp__sub_8229DED0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8229DED8;
	__savegprlr_29(ctx, base);
	// stfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f29.u64);
	// stfd f30,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// beq cr6,0x8229df6c
	if (ctx.cr6.eq) goto loc_8229DF6C;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8229df40
	if (!ctx.cr6.gt) goto loc_8229DF40;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5744
	ctx.r4.s64 = ctx.r11.s64 + -5744;
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x8229a258
	ctx.lr = 0x8229DF2C;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8229DF40:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5744
	ctx.r4.s64 = ctx.r11.s64 + -5744;
	// bl 0x8229a258
	ctx.lr = 0x8229DF58;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8229DF6C:
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r29,4(r9)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x825a9e08
	ctx.lr = 0x8229DF80;
	sub_825A9E08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r8,r31,36
	ctx.r8.s64 = ctx.r31.s64 + 36;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// frsp f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f1.f64));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r10,14192
	ctx.r30.s64 = ctx.r10.s64 + 14192;
	// lwzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,3
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 3, ctx.xer);
	// ble cr6,0x8229dfb4
	if (!ctx.cr6.gt) goto loc_8229DFB4;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,12(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// b 0x8229dfb8
	goto loc_8229DFB8;
loc_8229DFB4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8229DFB8:
	// bl 0x825a9e08
	ctx.lr = 0x8229DFBC;
	sub_825A9E08(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,4
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// ble cr6,0x8229dfe8
	if (!ctx.cr6.gt) goto loc_8229DFE8;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,16(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// b 0x8229dfec
	goto loc_8229DFEC;
loc_8229DFE8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8229DFEC:
	// bl 0x825a9e08
	ctx.lr = 0x8229DFF0;
	sub_825A9E08(ctx, base);
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64));
	// fcmpu cr6,f30,f31
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// ble cr6,0x8229e03c
	if (!ctx.cr6.gt) goto loc_8229E03C;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r11,-5704
	ctx.r4.s64 = ctx.r11.s64 + -5704;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229E028;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8229E03C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e3278
	ctx.lr = 0x8229E044;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229e098
	if (ctx.cr6.eq) goto loc_8229E098;
	// lbz r11,10(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10);
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x8229e068
	if (!ctx.cr6.eq) goto loc_8229E068;
	// lhz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// rlwinm r9,r10,0,17,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8229e098
	if (!ctx.cr6.eq) goto loc_8229E098;
loc_8229E068:
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x8229e0b8
	if (ctx.cr6.eq) goto loc_8229E0B8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5832
	ctx.r4.s64 = ctx.r11.s64 + -5832;
	// bl 0x8229a258
	ctx.lr = 0x8229E084;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8229E098:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r11,-5912
	ctx.r8.s64 = ctx.r11.s64 + -5912;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8229E0B8;
	sub_822E41D0(ctx, base);
loc_8229E0B8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f29,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E0CC"))) PPC_WEAK_FUNC(sub_8229E0CC);
PPC_FUNC_IMPL(__imp__sub_8229E0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229E0D0"))) PPC_WEAK_FUNC(sub_8229E0D0);
PPC_FUNC_IMPL(__imp__sub_8229E0D0) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r8,3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// bge cr6,0x8229e124
	if (!ctx.cr6.lt) goto loc_8229E124;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5652
	ctx.r4.s64 = ctx.r11.s64 + -5652;
	// bl 0x8229a258
	ctx.lr = 0x8229E110;
	sub_8229A258(ctx, base);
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
loc_8229E124:
	// bl 0x8229dae0
	ctx.lr = 0x8229E128;
	sub_8229DAE0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e150
	if (!ctx.cr6.gt) goto loc_8229E150;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x8229e158
	goto loc_8229E158;
loc_8229E150:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_8229E158:
	// bl 0x822e3278
	ctx.lr = 0x8229E15C;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229e16c
	if (ctx.cr6.eq) goto loc_8229E16C;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822e4e60
	ctx.lr = 0x8229E16C;
	sub_822E4E60(ctx, base);
loc_8229E16C:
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

__attribute__((alias("__imp__sub_8229E180"))) PPC_WEAK_FUNC(sub_8229E180);
PPC_FUNC_IMPL(__imp__sub_8229E180) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r8,3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// bge cr6,0x8229e1d4
	if (!ctx.cr6.lt) goto loc_8229E1D4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5620
	ctx.r4.s64 = ctx.r11.s64 + -5620;
	// bl 0x8229a258
	ctx.lr = 0x8229E1C0;
	sub_8229A258(ctx, base);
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
loc_8229E1D4:
	// bl 0x8229dae0
	ctx.lr = 0x8229E1D8;
	sub_8229DAE0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e200
	if (!ctx.cr6.gt) goto loc_8229E200;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x8229e208
	goto loc_8229E208;
loc_8229E200:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_8229E208:
	// bl 0x822e3278
	ctx.lr = 0x8229E20C;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229e21c
	if (ctx.cr6.eq) goto loc_8229E21C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4e60
	ctx.lr = 0x8229E21C;
	sub_822E4E60(ctx, base);
loc_8229E21C:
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

__attribute__((alias("__imp__sub_8229E230"))) PPC_WEAK_FUNC(sub_8229E230);
PPC_FUNC_IMPL(__imp__sub_8229E230) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x8229e284
	if (ctx.cr6.eq) goto loc_8229E284;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5560
	ctx.r4.s64 = ctx.r11.s64 + -5560;
	// bl 0x8229a258
	ctx.lr = 0x8229E270;
	sub_8229A258(ctx, base);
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
loc_8229E284:
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// bl 0x822e3278
	ctx.lr = 0x8229E294;
	sub_822E3278(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bne cr6,0x8229e310
	if (!ctx.cr6.eq) goto loc_8229E310;
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// ble cr6,0x8229e2e4
	if (!ctx.cr6.gt) goto loc_8229E2E4;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5588
	ctx.r4.s64 = ctx.r11.s64 + -5588;
	// lwz r5,8(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// bl 0x8229a258
	ctx.lr = 0x8229E2D0;
	sub_8229A258(ctx, base);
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
loc_8229E2E4:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5588
	ctx.r4.s64 = ctx.r11.s64 + -5588;
	// bl 0x8229a258
	ctx.lr = 0x8229E2FC;
	sub_8229A258(ctx, base);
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
loc_8229E310:
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e328
	if (!ctx.cr6.gt) goto loc_8229E328;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r31,4(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x8229e330
	goto loc_8229E330;
loc_8229E328:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
loc_8229E330:
	// bl 0x822e21a0
	ctx.lr = 0x8229E334;
	sub_822E21A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e55f8
	ctx.lr = 0x8229E340;
	sub_822E55F8(ctx, base);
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

__attribute__((alias("__imp__sub_8229E354"))) PPC_WEAK_FUNC(sub_8229E354);
PPC_FUNC_IMPL(__imp__sub_8229E354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229E358"))) PPC_WEAK_FUNC(sub_8229E358);
PPC_FUNC_IMPL(__imp__sub_8229E358) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x8229e3a0
	if (!ctx.cr6.lt) goto loc_8229E3A0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5512
	ctx.r4.s64 = ctx.r11.s64 + -5512;
	// bl 0x8229a258
	ctx.lr = 0x8229E39C;
	sub_8229A258(ctx, base);
	// b 0x8229e460
	goto loc_8229E460;
loc_8229E3A0:
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// addi r30,r9,14192
	ctx.r30.s64 = ctx.r9.s64 + 14192;
	// ble cr6,0x8229e3c0
	if (!ctx.cr6.gt) goto loc_8229E3C0;
	// addi r11,r31,68
	ctx.r11.s64 = ctx.r31.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8229e3c4
	goto loc_8229E3C4;
loc_8229E3C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8229E3C4:
	// bl 0x822e1648
	ctx.lr = 0x8229E3C8;
	sub_822E1648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bne cr6,0x8229e424
	if (!ctx.cr6.eq) goto loc_8229E424;
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e40c
	if (!ctx.cr6.gt) goto loc_8229E40C;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,-5972
	ctx.r4.s64 = ctx.r11.s64 + -5972;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x8229E408;
	sub_8229A258(ctx, base);
	// b 0x8229e460
	goto loc_8229E460;
loc_8229E40C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-5972
	ctx.r4.s64 = ctx.r11.s64 + -5972;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229E420;
	sub_8229A258(ctx, base);
	// b 0x8229e460
	goto loc_8229E460;
loc_8229E424:
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e43c
	if (!ctx.cr6.gt) goto loc_8229E43C;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r31,4(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x8229e440
	goto loc_8229E440;
loc_8229E43C:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8229E440:
	// bl 0x82308918
	ctx.lr = 0x8229E444;
	sub_82308918(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x8229E454;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e55f8
	ctx.lr = 0x8229E460;
	sub_822E55F8(ctx, base);
loc_8229E460:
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

__attribute__((alias("__imp__sub_8229E478"))) PPC_WEAK_FUNC(sub_8229E478);
PPC_FUNC_IMPL(__imp__sub_8229E478) {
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
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// beq cr6,0x8229e4c4
	if (ctx.cr6.eq) goto loc_8229E4C4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-5488
	ctx.r4.s64 = ctx.r11.s64 + -5488;
	// bl 0x8229a258
	ctx.lr = 0x8229E4B4;
	sub_8229A258(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8229E4C4:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x822e3278
	ctx.lr = 0x8229E4D4;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8229e4e4
	if (ctx.cr6.eq) goto loc_8229E4E4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4e70
	ctx.lr = 0x8229E4E4;
	sub_822E4E70(ctx, base);
loc_8229E4E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229E4F4"))) PPC_WEAK_FUNC(sub_8229E4F4);
PPC_FUNC_IMPL(__imp__sub_8229E4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229E4F8"))) PPC_WEAK_FUNC(sub_8229E4F8);
PPC_FUNC_IMPL(__imp__sub_8229E4F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8229E500;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31877
	ctx.r11.s64 = -2089091072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r31,10152(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10152);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8229e574
	if (ctx.cr6.eq) goto loc_8229E574;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r30,r10,-5448
	ctx.r30.s64 = ctx.r10.s64 + -5448;
	// addi r29,r11,-5460
	ctx.r29.s64 = ctx.r11.s64 + -5460;
loc_8229E528:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x8229E534;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8229e568
	if (ctx.cr6.eq) goto loc_8229E568;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8229e568
	if (ctx.cr6.eq) goto loc_8229E568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e2240
	ctx.lr = 0x8229E554;
	sub_822E2240(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823011a8
	ctx.lr = 0x8229E568;
	sub_823011A8(ctx, base);
loc_8229E568:
	// lwz r31,68(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8229e528
	if (!ctx.cr6.eq) goto loc_8229E528;
loc_8229E574:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E57C"))) PPC_WEAK_FUNC(sub_8229E57C);
PPC_FUNC_IMPL(__imp__sub_8229E57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229E580"))) PPC_WEAK_FUNC(sub_8229E580);
PPC_FUNC_IMPL(__imp__sub_8229E580) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8229E588;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31877
	ctx.r11.s64 = -2089091072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r31,10152(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10152);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8229e600
	if (ctx.cr6.eq) goto loc_8229E600;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r30,r10,-5432
	ctx.r30.s64 = ctx.r10.s64 + -5432;
	// addi r29,r11,-5460
	ctx.r29.s64 = ctx.r11.s64 + -5460;
loc_8229E5B0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x8229E5BC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8229e5f4
	if (ctx.cr6.eq) goto loc_8229E5F4;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,17,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x7FC0;
	// rlwinm r10,r10,0,24,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFC0FF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e5f4
	if (!ctx.cr6.eq) goto loc_8229E5F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e21f0
	ctx.lr = 0x8229E5E0;
	sub_822E21F0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823011a8
	ctx.lr = 0x8229E5F4;
	sub_823011A8(ctx, base);
loc_8229E5F4:
	// lwz r31,68(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8229e5b0
	if (!ctx.cr6.eq) goto loc_8229E5B0;
loc_8229E600:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E608"))) PPC_WEAK_FUNC(sub_8229E608);
PPC_FUNC_IMPL(__imp__sub_8229E608) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8229E610;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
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
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e644
	if (!ctx.cr6.gt) goto loc_8229E644;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r22,4(r10)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8229e648
	goto loc_8229E648;
loc_8229E644:
	// li r22,0
	ctx.r22.s64 = 0;
loc_8229E648:
	// lis r11,-31877
	ctx.r11.s64 = -2089091072;
	// lwz r30,10152(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10152);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8229e7b0
	if (ctx.cr6.eq) goto loc_8229E7B0;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r5,-5392
	ctx.r29.s64 = ctx.r5.s64 + -5392;
	// addi r28,r4,-17740
	ctx.r28.s64 = ctx.r4.s64 + -17740;
	// addi r27,r6,-17732
	ctx.r27.s64 = ctx.r6.s64 + -17732;
	// addi r26,r7,-10656
	ctx.r26.s64 = ctx.r7.s64 + -10656;
	// addi r25,r8,-5396
	ctx.r25.s64 = ctx.r8.s64 + -5396;
	// addi r24,r9,-17724
	ctx.r24.s64 = ctx.r9.s64 + -17724;
	// addi r31,r10,-9792
	ctx.r31.s64 = ctx.r10.s64 + -9792;
	// addi r23,r11,-17768
	ctx.r23.s64 = ctx.r11.s64 + -17768;
loc_8229E698:
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8229e6bc
	if (ctx.cr6.eq) goto loc_8229E6BC;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822e09a0
	ctx.lr = 0x8229E6B0;
	sub_822E09A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229e7a4
	if (ctx.cr6.eq) goto loc_8229E7A4;
loc_8229E6BC:
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e6d8
	if (!ctx.cr6.eq) goto loc_8229E6D8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8229E6D8:
	// bl 0x8229a258
	ctx.lr = 0x8229E6DC;
	sub_8229A258(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229E6E8;
	sub_8229A258(ctx, base);
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e704
	if (!ctx.cr6.eq) goto loc_8229E704;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8229E704:
	// bl 0x8229a258
	ctx.lr = 0x8229E708;
	sub_8229A258(ctx, base);
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e724
	if (!ctx.cr6.eq) goto loc_8229E724;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8229E724:
	// bl 0x8229a258
	ctx.lr = 0x8229E728;
	sub_8229A258(ctx, base);
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e744
	if (!ctx.cr6.eq) goto loc_8229E744;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8229E744:
	// bl 0x8229a258
	ctx.lr = 0x8229E748;
	sub_8229A258(ctx, base);
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e764
	if (!ctx.cr6.eq) goto loc_8229E764;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8229E764:
	// bl 0x8229a258
	ctx.lr = 0x8229E768;
	sub_8229A258(ctx, base);
	// lhz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229e784
	if (!ctx.cr6.eq) goto loc_8229E784;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_8229E784:
	// bl 0x8229a258
	ctx.lr = 0x8229E788;
	sub_8229A258(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e21a0
	ctx.lr = 0x8229E790;
	sub_822E21A0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229E7A4;
	sub_8229A258(ctx, base);
loc_8229E7A4:
	// lwz r30,68(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8229e698
	if (!ctx.cr6.eq) goto loc_8229E698;
loc_8229E7B0:
	// lis r11,-31877
	ctx.r11.s64 = -2089091072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r10,-5416
	ctx.r4.s64 = ctx.r10.s64 + -5416;
	// lwz r5,10140(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10140);
	// bl 0x8229a258
	ctx.lr = 0x8229E7C8;
	sub_8229A258(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E7D0"))) PPC_WEAK_FUNC(sub_8229E7D0);
PPC_FUNC_IMPL(__imp__sub_8229E7D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8229E7D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31877
	ctx.r11.s64 = -2089091072;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r31,10152(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10152);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8229e834
	if (ctx.cr6.eq) goto loc_8229E834;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r11,-5392
	ctx.r29.s64 = ctx.r11.s64 + -5392;
loc_8229E7F8:
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8229e828
	if (ctx.cr6.eq) goto loc_8229E828;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bl 0x822e21a0
	ctx.lr = 0x8229E814;
	sub_822E21A0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229E828;
	sub_8229A258(ctx, base);
loc_8229E828:
	// lwz r31,68(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8229e7f8
	if (!ctx.cr6.eq) goto loc_8229E7F8;
loc_8229E834:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-5380
	ctx.r4.s64 = ctx.r11.s64 + -5380;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x8229E848;
	sub_8229A258(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E850"))) PPC_WEAK_FUNC(sub_8229E850);
PPC_FUNC_IMPL(__imp__sub_8229E850) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8229E858;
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
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmpwi cr6,r27,6
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 6, ctx.xer);
	// bne cr6,0x8229e890
	if (!ctx.cr6.eq) goto loc_8229E890;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16760(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16760);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229e9b4
	if (ctx.cr6.eq) goto loc_8229E9B4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229e9b4
	if (ctx.cr6.eq) goto loc_8229E9B4;
loc_8229E890:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-5176
	ctx.r4.s64 = ctx.r11.s64 + -5176;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x8229a198
	ctx.lr = 0x8229E8A8;
	sub_8229A198(ctx, base);
	// lis r10,-31877
	ctx.r10.s64 = -2089091072;
	// lwz r31,10152(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 10152);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8229e970
	if (ctx.cr6.eq) goto loc_8229E970;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r29,r11,-5196
	ctx.r29.s64 = ctx.r11.s64 + -5196;
	// addi r28,r10,-5228
	ctx.r28.s64 = ctx.r10.s64 + -5228;
loc_8229E8C8:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8229e8ec
	if (ctx.cr6.eq) goto loc_8229E8EC;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822e09a0
	ctx.lr = 0x8229E8E0;
	sub_822E09A0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229e960
	if (ctx.cr6.eq) goto loc_8229E960;
loc_8229E8EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e2df0
	ctx.lr = 0x8229E8F4;
	sub_822E2DF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229e934
	if (ctx.cr6.eq) goto loc_8229E934;
	// bl 0x822e2240
	ctx.lr = 0x8229E908;
	sub_822E2240(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e21a0
	ctx.lr = 0x8229E914;
	sub_822E21A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,8192
	ctx.r4.s64 = 8192;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// bl 0x822eb970
	ctx.lr = 0x8229E930;
	sub_822EB970(ctx, base);
	// b 0x8229e950
	goto loc_8229E950;
loc_8229E934:
	// bl 0x822e21a0
	ctx.lr = 0x8229E938;
	sub_822E21A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,8192
	ctx.r4.s64 = 8192;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x8229E950;
	sub_822EB970(ctx, base);
loc_8229E950:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8229a198
	ctx.lr = 0x8229E960;
	sub_8229A198(ctx, base);
loc_8229E960:
	// lwz r31,68(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8229e8c8
	if (!ctx.cr6.eq) goto loc_8229E8C8;
loc_8229E970:
	// lis r11,-31877
	ctx.r11.s64 = -2089091072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r10,-5264
	ctx.r5.s64 = ctx.r10.s64 + -5264;
	// li r4,8192
	ctx.r4.s64 = 8192;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r7,10140(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 10140);
	// bl 0x822eb970
	ctx.lr = 0x8229E990;
	sub_822EB970(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8229a198
	ctx.lr = 0x8229E9A0;
	sub_8229A198(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,-5352
	ctx.r4.s64 = ctx.r9.s64 + -5352;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8229a198
	ctx.lr = 0x8229E9B4;
	sub_8229A198(ctx, base);
loc_8229E9B4:
	// addi r1,r1,8336
	ctx.r1.s64 = ctx.r1.s64 + 8336;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E9BC"))) PPC_WEAK_FUNC(sub_8229E9BC);
PPC_FUNC_IMPL(__imp__sub_8229E9BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229E9C0"))) PPC_WEAK_FUNC(sub_8229E9C0);
PPC_FUNC_IMPL(__imp__sub_8229E9C0) {
	PPC_FUNC_PROLOGUE();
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
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8229e9f0
	if (!ctx.cr6.gt) goto loc_8229E9F0;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8229e9f4
	goto loc_8229E9F4;
loc_8229E9F0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8229E9F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8229e850
	sub_8229E850(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229E9FC"))) PPC_WEAK_FUNC(sub_8229E9FC);
PPC_FUNC_IMPL(__imp__sub_8229E9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229EA00"))) PPC_WEAK_FUNC(sub_8229EA00);
PPC_FUNC_IMPL(__imp__sub_8229EA00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8229EA08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31939
	ctx.r11.s64 = -2093154304;
	// lis r10,-31877
	ctx.r10.s64 = -2089091072;
	// addi r30,r11,28424
	ctx.r30.s64 = ctx.r11.s64 + 28424;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r31,10152(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 10152);
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8229ea64
	if (ctx.cr6.eq) goto loc_8229EA64;
loc_8229EA30:
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// and r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 & ctx.r29.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8229ea58
	if (ctx.cr6.eq) goto loc_8229EA58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e21a0
	ctx.lr = 0x8229EA48;
	sub_822E21A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822ec090
	ctx.lr = 0x8229EA58;
	sub_822EC090(ctx, base);
loc_8229EA58:
	// lwz r31,68(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8229ea30
	if (!ctx.cr6.eq) goto loc_8229EA30;
loc_8229EA64:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229EA70"))) PPC_WEAK_FUNC(sub_8229EA70);
PPC_FUNC_IMPL(__imp__sub_8229EA70) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8229EA78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31939
	ctx.r11.s64 = -2093154304;
	// lis r10,-31877
	ctx.r10.s64 = -2089091072;
	// addi r30,r11,29448
	ctx.r30.s64 = ctx.r11.s64 + 29448;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r31,10152(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 10152);
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8229ead4
	if (ctx.cr6.eq) goto loc_8229EAD4;
loc_8229EAA0:
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// and r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 & ctx.r29.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8229eac8
	if (ctx.cr6.eq) goto loc_8229EAC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e21a0
	ctx.lr = 0x8229EAB8;
	sub_822E21A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822ec2e0
	ctx.lr = 0x8229EAC8;
	sub_822EC2E0(ctx, base);
loc_8229EAC8:
	// lwz r31,68(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8229eaa0
	if (!ctx.cr6.eq) goto loc_8229EAA0;
loc_8229EAD4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229EAE0"))) PPC_WEAK_FUNC(sub_8229EAE0);
PPC_FUNC_IMPL(__imp__sub_8229EAE0) {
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
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-27636
	ctx.r5.s64 = ctx.r11.s64 + -27636;
	// addi r3,r9,27380
	ctx.r3.s64 = ctx.r9.s64 + 27380;
	// addi r4,r10,-9656
	ctx.r4.s64 = ctx.r10.s64 + -9656;
	// bl 0x82299178
	ctx.lr = 0x8229EB08;
	sub_82299178(ctx, base);
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r5,r8,-27656
	ctx.r5.s64 = ctx.r8.s64 + -27656;
	// addi r3,r6,-4980
	ctx.r3.s64 = ctx.r6.s64 + -4980;
	// addi r4,r7,-9648
	ctx.r4.s64 = ctx.r7.s64 + -9648;
	// bl 0x82299178
	ctx.lr = 0x8229EB24;
	sub_82299178(ctx, base);
	// lis r5,-31938
	ctx.r5.s64 = -2093088768;
	// lis r4,-32214
	ctx.r4.s64 = -2111176704;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// addi r5,r5,-27676
	ctx.r5.s64 = ctx.r5.s64 + -27676;
	// addi r3,r3,10140
	ctx.r3.s64 = ctx.r3.s64 + 10140;
	// addi r4,r4,-9504
	ctx.r4.s64 = ctx.r4.s64 + -9504;
	// bl 0x82299178
	ctx.lr = 0x8229EB40;
	sub_82299178(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r5,r11,-27696
	ctx.r5.s64 = ctx.r11.s64 + -27696;
	// addi r3,r9,-4988
	ctx.r3.s64 = ctx.r9.s64 + -4988;
	// addi r4,r10,-7984
	ctx.r4.s64 = ctx.r10.s64 + -7984;
	// bl 0x82299178
	ctx.lr = 0x8229EB5C;
	sub_82299178(ctx, base);
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r5,r8,-27716
	ctx.r5.s64 = ctx.r8.s64 + -27716;
	// addi r3,r6,-8760
	ctx.r3.s64 = ctx.r6.s64 + -8760;
	// addi r4,r7,-7808
	ctx.r4.s64 = ctx.r7.s64 + -7808;
	// bl 0x82299178
	ctx.lr = 0x8229EB78;
	sub_82299178(ctx, base);
	// lis r5,-31938
	ctx.r5.s64 = -2093088768;
	// lis r4,-32214
	ctx.r4.s64 = -2111176704;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r5,r5,-27736
	ctx.r5.s64 = ctx.r5.s64 + -27736;
	// addi r3,r3,-5000
	ctx.r3.s64 = ctx.r3.s64 + -5000;
	// addi r4,r4,-7632
	ctx.r4.s64 = ctx.r4.s64 + -7632;
	// bl 0x82299178
	ctx.lr = 0x8229EB94;
	sub_82299178(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r5,r11,-27756
	ctx.r5.s64 = ctx.r11.s64 + -27756;
	// addi r3,r9,-5016
	ctx.r3.s64 = ctx.r9.s64 + -5016;
	// addi r4,r10,-7336
	ctx.r4.s64 = ctx.r10.s64 + -7336;
	// bl 0x82299178
	ctx.lr = 0x8229EBB0;
	sub_82299178(ctx, base);
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,-27776
	ctx.r5.s64 = ctx.r8.s64 + -27776;
	// addi r3,r6,29132
	ctx.r3.s64 = ctx.r6.s64 + 29132;
	// addi r4,r7,-7048
	ctx.r4.s64 = ctx.r7.s64 + -7048;
	// bl 0x82299178
	ctx.lr = 0x8229EBCC;
	sub_82299178(ctx, base);
	// lis r5,-31938
	ctx.r5.s64 = -2093088768;
	// lis r4,-32214
	ctx.r4.s64 = -2111176704;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r5,r5,-27796
	ctx.r5.s64 = ctx.r5.s64 + -27796;
	// addi r3,r3,-5028
	ctx.r3.s64 = ctx.r3.s64 + -5028;
	// addi r4,r4,-6648
	ctx.r4.s64 = ctx.r4.s64 + -6648;
	// bl 0x82299178
	ctx.lr = 0x8229EBE8;
	sub_82299178(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r5,r11,-27816
	ctx.r5.s64 = ctx.r11.s64 + -27816;
	// addi r3,r9,-5040
	ctx.r3.s64 = ctx.r9.s64 + -5040;
	// addi r4,r10,-5696
	ctx.r4.s64 = ctx.r10.s64 + -5696;
	// bl 0x82299178
	ctx.lr = 0x8229EC04;
	sub_82299178(ctx, base);
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r5,r8,-27836
	ctx.r5.s64 = ctx.r8.s64 + -27836;
	// addi r3,r6,-5052
	ctx.r3.s64 = ctx.r6.s64 + -5052;
	// addi r4,r7,-9208
	ctx.r4.s64 = ctx.r7.s64 + -9208;
	// bl 0x82299178
	ctx.lr = 0x8229EC20;
	sub_82299178(ctx, base);
	// lis r5,-31938
	ctx.r5.s64 = -2093088768;
	// lis r4,-32214
	ctx.r4.s64 = -2111176704;
	// addi r5,r5,-27856
	ctx.r5.s64 = ctx.r5.s64 + -27856;
	// addi r4,r4,-8928
	ctx.r4.s64 = ctx.r4.s64 + -8928;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-5064
	ctx.r3.s64 = ctx.r3.s64 + -5064;
	// bl 0x82299178
	ctx.lr = 0x8229EC3C;
	sub_82299178(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r5,r11,-27876
	ctx.r5.s64 = ctx.r11.s64 + -27876;
	// addi r3,r9,-5076
	ctx.r3.s64 = ctx.r9.s64 + -5076;
	// addi r4,r10,-8496
	ctx.r4.s64 = ctx.r10.s64 + -8496;
	// bl 0x82299178
	ctx.lr = 0x8229EC58;
	sub_82299178(ctx, base);
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r5,r8,-27896
	ctx.r5.s64 = ctx.r8.s64 + -27896;
	// addi r3,r6,-5092
	ctx.r3.s64 = ctx.r6.s64 + -5092;
	// addi r4,r7,-6192
	ctx.r4.s64 = ctx.r7.s64 + -6192;
	// bl 0x82299178
	ctx.lr = 0x8229EC74;
	sub_82299178(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229EC84"))) PPC_WEAK_FUNC(sub_8229EC84);
PPC_FUNC_IMPL(__imp__sub_8229EC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229EC88"))) PPC_WEAK_FUNC(sub_8229EC88);
PPC_FUNC_IMPL(__imp__sub_8229EC88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8229EC90;
	__savegprlr_26(ctx, base);
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x8229ECB4;
	sub_822EB4F8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ea5b8
	ctx.lr = 0x8229ECBC;
	sub_822EA5B8(ctx, base);
	// addi r3,r1,188
	ctx.r3.s64 = ctx.r1.s64 + 188;
	// bl 0x822eafd8
	ctx.lr = 0x8229ECC4;
	sub_822EAFD8(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x8229ECC8;
	sub_825A9460(ctx, base);
	// stw r3,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r3.u32);
	// addi r3,r1,188
	ctx.r3.s64 = ctx.r1.s64 + 188;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822eafd8
	ctx.lr = 0x8229ECD8;
	sub_822EAFD8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r27,r11,-4840
	ctx.r27.s64 = ctx.r11.s64 + -4840;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229ed80
	if (ctx.cr6.eq) goto loc_8229ED80;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r31,r28,68
	ctx.r31.s64 = ctx.r28.s64 + 68;
	// addi r26,r10,-4912
	ctx.r26.s64 = ctx.r10.s64 + -4912;
loc_8229ECFC:
	// cmpwi cr6,r11,125
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 125, ctx.xer);
	// beq cr6,0x8229ed80
	if (ctx.cr6.eq) goto loc_8229ED80;
	// bl 0x825a9e08
	ctx.lr = 0x8229ED08;
	sub_825A9E08(ctx, base);
	// addi r3,r1,188
	ctx.r3.s64 = ctx.r1.s64 + 188;
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// bl 0x822eafd8
	ctx.lr = 0x8229ED14;
	sub_822EAFD8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229ed80
	if (ctx.cr6.eq) goto loc_8229ED80;
	// cmpwi cr6,r11,125
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 125, ctx.xer);
	// beq cr6,0x8229ed80
	if (ctx.cr6.eq) goto loc_8229ED80;
	// bl 0x825a9e08
	ctx.lr = 0x8229ED30;
	sub_825A9E08(ctx, base);
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64));
	// cmpwi cr6,r30,32
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 32, ctx.xer);
	// blt cr6,0x8229ed58
	if (ctx.cr6.lt) goto loc_8229ED58;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,57
	ctx.r4.s64 = 57;
	// bl 0x8229a700
	ctx.lr = 0x8229ED58;
	sub_8229A700(ctx, base);
loc_8229ED58:
	// stfs f30,-4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// addi r3,r1,188
	ctx.r3.s64 = ctx.r1.s64 + 188;
	// stfs f31,0(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bl 0x822eafd8
	ctx.lr = 0x8229ED70;
	sub_822EAFD8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229ecfc
	if (!ctx.cr6.eq) goto loc_8229ECFC;
loc_8229ED80:
	// bl 0x822ea6a8
	ctx.lr = 0x8229ED84;
	sub_822EA6A8(ctx, base);
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8229edac
	if (ctx.cr6.eq) goto loc_8229EDAC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r6,r11,-4972
	ctx.r6.s64 = ctx.r11.s64 + -4972;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,67
	ctx.r4.s64 = 67;
	// bl 0x8229a700
	ctx.lr = 0x8229EDAC;
	sub_8229A700(ctx, base);
loc_8229EDAC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229EDBC"))) PPC_WEAK_FUNC(sub_8229EDBC);
PPC_FUNC_IMPL(__imp__sub_8229EDBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229EDC0"))) PPC_WEAK_FUNC(sub_8229EDC0);
PPC_FUNC_IMPL(__imp__sub_8229EDC0) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8304(r1)
	ea = -8304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// li r5,328
	ctx.r5.s64 = 328;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822e0d58
	ctx.lr = 0x8229EDF8;
	sub_822E0D58(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r11,-4792
	ctx.r5.s64 = ctx.r11.s64 + -4792;
	// addi r4,r10,-4800
	ctx.r4.s64 = ctx.r10.s64 + -4800;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// bl 0x82299fa8
	ctx.lr = 0x8229EE14;
	sub_82299FA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ec88
	ctx.lr = 0x8229EE24;
	sub_8229EC88(ctx, base);
	// stfs f31,324(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 324, temp.u32);
	// addi r1,r1,8304
	ctx.r1.s64 = ctx.r1.s64 + 8304;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229EE44"))) PPC_WEAK_FUNC(sub_8229EE44);
PPC_FUNC_IMPL(__imp__sub_8229EE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229EE48"))) PPC_WEAK_FUNC(sub_8229EE48);
PPC_FUNC_IMPL(__imp__sub_8229EE48) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r31,64
	ctx.r4.s64 = r31.s64 + 64;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 320);
	// bl 0x822db430
	ctx.lr = 0x8229EE68;
	sub_822DB430(ctx, base);
	// lfs f0,324(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 324);
	f0.f64 = double(temp.f32);
	// fmuls f1,f0,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f1.f64));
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

__attribute__((alias("__imp__sub_8229EE84"))) PPC_WEAK_FUNC(sub_8229EE84);
PPC_FUNC_IMPL(__imp__sub_8229EE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229EE88"))) PPC_WEAK_FUNC(sub_8229EE88);
PPC_FUNC_IMPL(__imp__sub_8229EE88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,10
	ctx.r10.s64 = 10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8229EE98:
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8229ee98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8229EE98;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// stw r5,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229EEB0"))) PPC_WEAK_FUNC(sub_8229EEB0);
PPC_FUNC_IMPL(__imp__sub_8229EEB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229EEC4"))) PPC_WEAK_FUNC(sub_8229EEC4);
PPC_FUNC_IMPL(__imp__sub_8229EEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229EEC8"))) PPC_WEAK_FUNC(sub_8229EEC8);
PPC_FUNC_IMPL(__imp__sub_8229EEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// subf r9,r10,r11
	ctx.r9.s64 = r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// bge cr6,0x8229eee8
	if (!cr6.lt) goto loc_8229EEE8;
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
loc_8229EEE8:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
loc_8229EEF8:
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// clrlwi r9,r11,29
	ctx.r9.u64 = r11.u32 & 0x7;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8229ef2c
	if (!cr6.eq) goto loc_8229EF2C;
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r6,r11,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r6,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r6.u32);
	// stbx r7,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r7.u8);
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, r11.u32);
loc_8229EF2C:
	// clrlwi r11,r4,31
	r11.u64 = ctx.r4.u32 & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8229ef54
	if (cr6.eq) goto loc_8229EF54;
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// slw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// lbzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + ctx.r10.u32);
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stbx r9,r11,r10
	PPC_STORE_U8(r11.u32 + ctx.r10.u32, ctx.r9.u8);
loc_8229EF54:
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// srawi r4,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r4.s64 = ctx.r4.s32 >> 1;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// bne cr6,0x8229eef8
	if (!cr6.eq) goto loc_8229EEF8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229EF70"))) PPC_WEAK_FUNC(sub_8229EF70);
PPC_FUNC_IMPL(__imp__sub_8229EF70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_8229EF84:
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// clrlwi r8,r9,29
	ctx.r8.u64 = ctx.r9.u32 & 0x7;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8229efb4
	if (!cr6.eq) goto loc_8229EFB4;
	// lwz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// lwz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8229eff0
	if (!cr6.lt) goto loc_8229EFF0;
	// rlwinm r7,r9,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 1;
	// stw r7,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r7.u32);
	// stw r6,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r6.u32);
loc_8229EFB4:
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// srawi r6,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r6.s64 = ctx.r9.s32 >> 3;
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// lbzx r9,r6,r7
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// stw r5,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r5.u32);
	// srw r8,r9,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// slw r6,r7,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// or r3,r6,r3
	ctx.r3.u64 = ctx.r6.u64 | ctx.r3.u64;
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x8229ef84
	if (cr6.lt) goto loc_8229EF84;
	// blr 
	return;
loc_8229EFF0:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229F000"))) PPC_WEAK_FUNC(sub_8229F000);
PPC_FUNC_IMPL(__imp__sub_8229F000) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8229f028
	if (!cr6.lt) goto loc_8229F028;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stbx r4,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r4.u8);
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// blr 
	return;
loc_8229F028:
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229F034"))) PPC_WEAK_FUNC(sub_8229F034);
PPC_FUNC_IMPL(__imp__sub_8229F034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229F038"))) PPC_WEAK_FUNC(sub_8229F038);
PPC_FUNC_IMPL(__imp__sub_8229F038) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,20(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8229f05c
	if (cr6.gt) goto loc_8229F05C;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stwx r4,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r4.u32);
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// blr 
	return;
loc_8229F05C:
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229F068"))) PPC_WEAK_FUNC(sub_8229F068);
PPC_FUNC_IMPL(__imp__sub_8229F068) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8229f090
	if (!cr6.lt) goto loc_8229F090;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// lbzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r8.u32);
	// blr 
	return;
loc_8229F090:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229F0A0"))) PPC_WEAK_FUNC(sub_8229F0A0);
PPC_FUNC_IMPL(__imp__sub_8229F0A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bgt cr6,0x8229f0c8
	if (cr6.gt) goto loc_8229F0C8;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwzx r3,r8,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// stw r9,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r9.u32);
	// blr 
	return;
loc_8229F0C8:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229F0D8"))) PPC_WEAK_FUNC(sub_8229F0D8);
PPC_FUNC_IMPL(__imp__sub_8229F0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8229F0E0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r30,4(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// lwzx r11,r30,r31
	r11.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f110
	if (!cr6.eq) goto loc_8229F110;
loc_8229F100:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229F108;
	sub_8229EEC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
loc_8229F110:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F118;
	sub_8229EEC8(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// li r5,1
	ctx.r5.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f1bc
	if (!cr6.eq) goto loc_8229F1BC;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfsx f0,r30,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + r31.u32);
	f0.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r29,84(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lfs f13,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x8229f100
	if (cr6.eq) goto loc_8229F100;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F150;
	sub_8229EEC8(ctx, base);
	// extsw r11,r29
	r11.s64 = r29.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// bne cr6,0x8229f19c
	if (!cr6.eq) goto loc_8229F19C;
	// addic. r29,r29,4096
	xer.ca = r29.u32 > 4294963199;
	r29.s64 = r29.s64 + 4096;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// blt 0x8229f19c
	if (cr0.lt) goto loc_8229F19C;
	// cmpwi cr6,r29,8192
	cr6.compare<int32_t>(r29.s32, 8192, ctx.xer);
	// bge cr6,0x8229f19c
	if (!cr6.lt) goto loc_8229F19C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229F188;
	sub_8229EEC8(ctx, base);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F194;
	sub_8229EEC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
loc_8229F19C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F1A8;
	sub_8229EEC8(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// lwzx r4,r30,r31
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// bl 0x8229eec8
	ctx.lr = 0x8229F1B4;
	sub_8229EEC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
loc_8229F1BC:
	// lwzx r11,r30,r31
	r11.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8229f100
	if (cr6.eq) goto loc_8229F100;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F1D0;
	sub_8229EEC8(ctx, base);
	// lwz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// lwzx r4,r30,r31
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// bl 0x8229eec8
	ctx.lr = 0x8229F1DC;
	sub_8229EEC8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8229F1E4"))) PPC_WEAK_FUNC(sub_8229F1E4);
PPC_FUNC_IMPL(__imp__sub_8229F1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229F1E8"))) PPC_WEAK_FUNC(sub_8229F1E8);
PPC_FUNC_IMPL(__imp__sub_8229F1E8) {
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
	ctx.lr = 0x8229F1F0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x8229f224
	if (!cr6.gt) goto loc_8229F224;
	// mr r11,r27
	r11.u64 = r27.u64;
loc_8229F208:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8229f224
	if (cr6.eq) goto loc_8229F224;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// cmpw cr6,r31,r5
	cr6.compare<int32_t>(r31.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x8229f208
	if (cr6.lt) goto loc_8229F208;
loc_8229F224:
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F230;
	sub_8229EEC8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble cr6,0x8229f304
	if (!cr6.gt) goto loc_8229F304;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// li r28,0
	r28.s64 = 0;
	// mr r25,r31
	r25.u64 = r31.u64;
	// addi r26,r11,-21560
	r26.s64 = r11.s64 + -21560;
loc_8229F248:
	// li r31,0
	r31.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r26,16
	r11.s64 = r26.s64 + 16;
loc_8229F254:
	// lwz r10,-12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -12);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// lwzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f26c
	if (cr6.eq) goto loc_8229F26C;
	// addi r31,r9,-2
	r31.s64 = ctx.r9.s64 + -2;
loc_8229F26C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// lwzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f284
	if (cr6.eq) goto loc_8229F284;
	// addi r31,r9,-1
	r31.s64 = ctx.r9.s64 + -1;
loc_8229F284:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// lwzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f29c
	if (cr6.eq) goto loc_8229F29C;
	// mr r31,r9
	r31.u64 = ctx.r9.u64;
loc_8229F29C:
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// lwzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f2b4
	if (cr6.eq) goto loc_8229F2B4;
	// addi r31,r9,1
	r31.s64 = ctx.r9.s64 + 1;
loc_8229F2B4:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// addi r10,r9,-2
	ctx.r10.s64 = ctx.r9.s64 + -2;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, ctx.xer);
	// blt cr6,0x8229f254
	if (cr6.lt) goto loc_8229F254;
	// li r5,5
	ctx.r5.s64 = 5;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F2D4;
	sub_8229EEC8(ctx, base);
	// mr r30,r26
	r30.u64 = r26.u64;
	// add r29,r28,r27
	r29.u64 = r28.u64 + r27.u64;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_8229F2E0:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8229f0d8
	ctx.lr = 0x8229F2EC;
	sub_8229F0D8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// bne 0x8229f2e0
	if (!cr0.eq) goto loc_8229F2E0;
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, ctx.xer);
	// addi r28,r28,128
	r28.s64 = r28.s64 + 128;
	// bne 0x8229f248
	if (!cr0.eq) goto loc_8229F248;
loc_8229F304:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8229F30C"))) PPC_WEAK_FUNC(sub_8229F30C);
PPC_FUNC_IMPL(__imp__sub_8229F30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8229F310"))) PPC_WEAK_FUNC(sub_8229F310);
PPC_FUNC_IMPL(__imp__sub_8229F310) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8229F318;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// bl 0x8229ef70
	ctx.lr = 0x8229F330;
	sub_8229EF70(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq cr6,0x8229f478
	if (cr6.eq) goto loc_8229F478;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r24,0
	r24.s64 = 0;
	// lis r11,-32161
	r11.s64 = -2107703296;
	// mr r22,r21
	r22.u64 = r21.u64;
	// mr r26,r24
	r26.u64 = r24.u64;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// addi r23,r11,-21560
	r23.s64 = r11.s64 + -21560;
loc_8229F358:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8229ef70
	ctx.lr = 0x8229F364;
	sub_8229EF70(ctx, base);
	// addi r27,r3,1
	r27.s64 = ctx.r3.s64 + 1;
	// addi r29,r23,8
	r29.s64 = r23.s64 + 8;
	// mr r25,r27
	r25.u64 = r27.u64;
loc_8229F370:
	// lwz r11,-4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -4);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r31,r11,r26
	r31.u64 = r11.u64 + r26.u64;
	// bl 0x8229ef70
	ctx.lr = 0x8229F384;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8229f394
	if (!cr6.eq) goto loc_8229F394;
	// stwx r24,r31,r30
	PPC_STORE_U32(r31.u32 + r30.u32, r24.u32);
	// b 0x8229f428
	goto loc_8229F428;
loc_8229F394:
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f404
	if (!cr6.eq) goto loc_8229F404;
	// bl 0x8229ef70
	ctx.lr = 0x8229F3AC;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8229f3bc
	if (!cr6.eq) goto loc_8229F3BC;
	// stfsx f0,r31,r30
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + r30.u32, temp.u32);
	// b 0x8229f428
	goto loc_8229F428;
loc_8229F3BC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8229ef70
	ctx.lr = 0x8229F3C8;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bne cr6,0x8229f3fc
	if (!cr6.eq) goto loc_8229F3FC;
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x8229ef70
	ctx.lr = 0x8229F3DC;
	sub_8229EF70(ctx, base);
	// addi r11,r3,-4096
	r11.s64 = ctx.r3.s64 + -4096;
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// stfsx f11,r31,r30
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + r30.u32, temp.u32);
	// b 0x8229f428
	goto loc_8229F428;
loc_8229F3FC:
	// li r4,32
	ctx.r4.s64 = 32;
	// b 0x8229f420
	goto loc_8229F420;
loc_8229F404:
	// bl 0x8229ef70
	ctx.lr = 0x8229F408;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8229f418
	if (!cr6.eq) goto loc_8229F418;
	// stwx r24,r31,r30
	PPC_STORE_U32(r31.u32 + r30.u32, r24.u32);
	// b 0x8229f428
	goto loc_8229F428;
loc_8229F418:
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_8229F420:
	// bl 0x8229ef70
	ctx.lr = 0x8229F424;
	sub_8229EF70(ctx, base);
	// stwx r3,r31,r30
	PPC_STORE_U32(r31.u32 + r30.u32, ctx.r3.u32);
loc_8229F428:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, ctx.xer);
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// bne 0x8229f370
	if (!cr0.eq) goto loc_8229F370;
	// cmplwi cr6,r27,32
	cr6.compare<uint32_t>(r27.u32, 32, ctx.xer);
	// bge cr6,0x8229f46c
	if (!cr6.lt) goto loc_8229F46C;
	// rlwinm r11,r27,1,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r23,4
	ctx.r9.s64 = r23.s64 + 4;
	// add r10,r27,r11
	ctx.r10.u64 = r27.u64 + r11.u64;
	// subfic r11,r27,32
	xer.ca = r27.u32 <= 32;
	r11.s64 = 32 - r27.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_8229F454:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + r26.u64;
	// stwx r24,r9,r30
	PPC_STORE_U32(ctx.r9.u32 + r30.u32, r24.u32);
	// bne 0x8229f454
	if (!cr0.eq) goto loc_8229F454;
loc_8229F46C:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, ctx.xer);
	// addi r26,r26,128
	r26.s64 = r26.s64 + 128;
	// bne 0x8229f358
	if (!cr0.eq) goto loc_8229F358;
loc_8229F478:
	// rlwinm r11,r21,7,0,24
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 7) & 0xFFFFFF80;
	// subf r10,r21,r20
	ctx.r10.s64 = r20.s64 - r21.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r5,r10,7,0,24
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8229F490;
	sub_825A8B10(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_8229F498"))) PPC_WEAK_FUNC(sub_8229F498);
PPC_FUNC_IMPL(__imp__sub_8229F498) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8229F4A0;
	__savegprlr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f4c8
	if (!ctx.cr6.eq) goto loc_8229F4C8;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r18,r11,-11
	ctx.r18.s64 = ctx.r11.s64 + -11;
	// b 0x8229f4d4
	goto loc_8229F4D4;
loc_8229F4C8:
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r18,r11,-19
	ctx.r18.s64 = ctx.r11.s64 + -19;
loc_8229F4D4:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r22,1
	ctx.r22.s64 = 1;
	// lwz r11,-25904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25904);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229f518
	if (ctx.cr6.eq) goto loc_8229F518;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x8229f500
	if (!ctx.cr6.lt) goto loc_8229F500;
	// cmpwi cr6,r11,-2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -2, ctx.xer);
	// bne cr6,0x8229f518
	if (!ctx.cr6.eq) goto loc_8229F518;
loc_8229F500:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,3260
	ctx.r4.s64 = ctx.r11.s64 + 3260;
	// mr r19,r22
	ctx.r19.u64 = ctx.r22.u64;
	// bl 0x8229a258
	ctx.lr = 0x8229F514;
	sub_8229A258(ctx, base);
	// b 0x8229f51c
	goto loc_8229F51C;
loc_8229F518:
	// mr r19,r20
	ctx.r19.u64 = ctx.r20.u64;
loc_8229F51C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 + 280;
	// li r23,246
	ctx.r23.s64 = 246;
	// addi r26,r11,8
	ctx.r26.s64 = ctx.r11.s64 + 8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r25,r10,3232
	ctx.r25.s64 = ctx.r10.s64 + 3232;
	// addi r24,r11,3240
	ctx.r24.s64 = ctx.r11.s64 + 3240;
loc_8229F53C:
	// lwz r27,-4(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r11,r27,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r21.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f560
	if (!ctx.cr6.eq) goto loc_8229F560;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229F55C;
	sub_8229EEC8(ctx, base);
	// b 0x8229f6b4
	goto loc_8229F6B4;
loc_8229F560:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F568;
	sub_8229EEC8(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f620
	if (!ctx.cr6.eq) goto loc_8229F620;
	// lfsx f0,r27,r21
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r21.u32);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fcmpu cr6,f10,f0
	ctx.cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// bne cr6,0x8229f5dc
	if (!ctx.cr6.eq) goto loc_8229F5DC;
	// addic. r30,r29,4096
	ctx.xer.ca = ctx.r29.u32 > 4294963199;
	ctx.r30.s64 = ctx.r29.s64 + 4096;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt 0x8229f5dc
	if (ctx.cr0.lt) goto loc_8229F5DC;
	// cmpwi cr6,r30,8192
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8192, ctx.xer);
	// bge cr6,0x8229f5dc
	if (!ctx.cr6.lt) goto loc_8229F5DC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F5C0;
	sub_8229EEC8(ctx, base);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F5CC;
	sub_8229EEC8(ctx, base);
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x8229f6b4
	if (ctx.cr6.eq) goto loc_8229F6B4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// b 0x8229f6a4
	goto loc_8229F6A4;
loc_8229F5DC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F5EC;
	sub_8229EEC8(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// lwzx r4,r27,r21
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r21.u32);
	// bl 0x8229eec8
	ctx.lr = 0x8229F5F8;
	sub_8229EEC8(ctx, base);
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x8229f6b4
	if (ctx.cr6.eq) goto loc_8229F6B4;
	// lfsx f1,r27,r21
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r21.u32);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r5,-8(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + -8);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x8229a258
	ctx.lr = 0x8229F61C;
	sub_8229A258(ctx, base);
	// b 0x8229f6b4
	goto loc_8229F6B4;
loc_8229F620:
	// lwzx r30,r27,r21
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r21.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bgt cr6,0x8229f634
	if (ctx.cr6.gt) goto loc_8229F634;
	// neg r28,r11
	ctx.r28.s64 = -ctx.r11.s64;
loc_8229F634:
	// clrlwi r29,r28,29
	ctx.r29.u64 = ctx.r28.u32 & 0x7;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8229f658
	if (ctx.cr6.eq) goto loc_8229F658;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F650;
	sub_8229EEC8(ctx, base);
	// subf r28,r29,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r29.s64;
	// sraw r30,r30,r29
	temp.u32 = ctx.r29.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r30.s32 < 0) & (((ctx.r30.s32 >> temp.u32) << temp.u32) != ctx.r30.s32);
	ctx.r30.s64 = ctx.r30.s32 >> temp.u32;
loc_8229F658:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8229f698
	if (ctx.cr6.eq) goto loc_8229F698;
loc_8229F660:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8229f688
	if (!ctx.cr6.lt) goto loc_8229F688;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r8.u32);
	// b 0x8229f68c
	goto loc_8229F68C;
loc_8229F688:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F68C:
	// srawi r30,r30,8
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r30.s64 = ctx.r30.s32 >> 8;
	// addic. r28,r28,-8
	ctx.xer.ca = ctx.r28.u32 > 7;
	ctx.r28.s64 = ctx.r28.s64 + -8;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne 0x8229f660
	if (!ctx.cr0.eq) goto loc_8229F660;
loc_8229F698:
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x8229f6b4
	if (ctx.cr6.eq) goto loc_8229F6B4;
	// lwzx r6,r27,r21
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r21.u32);
loc_8229F6A4:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r5,-8(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + -8);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x8229F6B4;
	sub_8229A258(ctx, base);
loc_8229F6B4:
	// addic. r23,r23,-1
	ctx.xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// bne 0x8229f53c
	if (!ctx.cr0.eq) goto loc_8229F53C;
	// addi r30,r21,368
	ctx.r30.s64 = ctx.r21.s64 + 368;
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// li r9,4
	ctx.r9.s64 = 4;
loc_8229F6D4:
	// lwz r8,-4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f6e4
	if (ctx.cr6.eq) goto loc_8229F6E4;
	// or r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 | ctx.r29.u64;
loc_8229F6E4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f6f8
	if (ctx.cr6.eq) goto loc_8229F6F8;
	// or r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 | ctx.r29.u64;
loc_8229F6F8:
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f70c
	if (ctx.cr6.eq) goto loc_8229F70C;
	// or r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 | ctx.r29.u64;
loc_8229F70C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8229f720
	if (ctx.cr6.eq) goto loc_8229F720;
	// or r29,r10,r29
	ctx.r29.u64 = ctx.r10.u64 | ctx.r29.u64;
loc_8229F720:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x8229f6d4
	if (!ctx.cr0.eq) goto loc_8229F6D4;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8229f87c
	if (ctx.cr6.eq) goto loc_8229F87C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F748;
	sub_8229EEC8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8229f76c
	if (ctx.cr6.gt) goto loc_8229F76C;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r29,r9,r11
	PPC_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r29.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229f770
	goto loc_8229F770;
loc_8229F76C:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F770:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,4
	ctx.r7.s64 = 4;
loc_8229F77C:
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229f7b4
	if (ctx.cr6.eq) goto loc_8229F7B4;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229f7b0
	if (ctx.cr6.gt) goto loc_8229F7B0;
	// lwz r6,-4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + -4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229f7b4
	goto loc_8229F7B4;
loc_8229F7B0:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F7B4:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229f7f0
	if (ctx.cr6.eq) goto loc_8229F7F0;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229f7ec
	if (ctx.cr6.gt) goto loc_8229F7EC;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229f7f0
	goto loc_8229F7F0;
loc_8229F7EC:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F7F0:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229f82c
	if (ctx.cr6.eq) goto loc_8229F82C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229f828
	if (ctx.cr6.gt) goto loc_8229F828;
	// lwz r6,4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229f82c
	goto loc_8229F82C;
loc_8229F828:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F82C:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229f868
	if (ctx.cr6.eq) goto loc_8229F868;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229f864
	if (ctx.cr6.gt) goto loc_8229F864;
	// lwz r6,8(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229f868
	goto loc_8229F868;
loc_8229F864:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F868:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// bne 0x8229f77c
	if (!ctx.cr0.eq) goto loc_8229F77C;
	// b 0x8229f884
	goto loc_8229F884;
loc_8229F87C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229F884;
	sub_8229EEC8(ctx, base);
loc_8229F884:
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r11,r21,388
	ctx.r11.s64 = ctx.r21.s64 + 388;
	// li r7,4
	ctx.r7.s64 = 4;
loc_8229F890:
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r20,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r20.u32);
	// li r8,4
	ctx.r8.s64 = 4;
loc_8229F89C:
	// lwz r6,-4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8229f8b4
	if (ctx.cr6.eq) goto loc_8229F8B4;
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// or r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 | ctx.r6.u64;
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
loc_8229F8B4:
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8229f8d0
	if (ctx.cr6.eq) goto loc_8229F8D0;
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// or r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 | ctx.r6.u64;
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
loc_8229F8D0:
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8229f8ec
	if (ctx.cr6.eq) goto loc_8229F8EC;
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// or r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 | ctx.r6.u64;
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
loc_8229F8EC:
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8229f908
	if (ctx.cr6.eq) goto loc_8229F908;
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// or r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 | ctx.r6.u64;
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
loc_8229F908:
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x8229f89c
	if (!ctx.cr0.eq) goto loc_8229F89C;
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x8229f890
	if (!ctx.cr0.eq) goto loc_8229F890;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f968
	if (!ctx.cr6.eq) goto loc_8229F968;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f968
	if (!ctx.cr6.eq) goto loc_8229F968;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f968
	if (!ctx.cr6.eq) goto loc_8229F968;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229f968
	if (!ctx.cr6.eq) goto loc_8229F968;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F964;
	sub_8229EEC8(ctx, base);
	// b 0x8229fb10
	goto loc_8229FB10;
loc_8229F968:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229eec8
	ctx.lr = 0x8229F978;
	sub_8229EEC8(ctx, base);
	// li r30,97
	ctx.r30.s64 = 97;
	// addi r28,r1,96
	ctx.r28.s64 = ctx.r1.s64 + 96;
loc_8229F980:
	// lwz r29,0(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8229faf8
	if (ctx.cr6.eq) goto loc_8229FAF8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229F99C;
	sub_8229EEC8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8229f9c0
	if (ctx.cr6.gt) goto loc_8229F9C0;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r29,r9,r11
	PPC_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r29.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229f9c4
	goto loc_8229F9C4;
loc_8229F9C0:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229F9C4:
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
loc_8229F9CC:
	// and r11,r29,r7
	ctx.r11.u64 = ctx.r29.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fa10
	if (ctx.cr6.eq) goto loc_8229FA10;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x8229fa0c
	if (ctx.cr6.gt) goto loc_8229FA0C;
	// add r11,r30,r8
	ctx.r11.u64 = ctx.r30.u64 + ctx.r8.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r21
	ctx.r5.u64 = ctx.r11.u64 + ctx.r21.u64;
	// lwz r4,-4(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + -4);
	// sthx r4,r6,r10
	PPC_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r4.u16);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// b 0x8229fa10
	goto loc_8229FA10;
loc_8229FA0C:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FA10:
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// and r11,r29,r9
	ctx.r11.u64 = ctx.r29.u64 & ctx.r9.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fa54
	if (ctx.cr6.eq) goto loc_8229FA54;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r7
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x8229fa50
	if (ctx.cr6.gt) goto loc_8229FA50;
	// add r7,r30,r8
	ctx.r7.u64 = ctx.r30.u64 + ctx.r8.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r21
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r21.u32);
	// sthx r4,r6,r11
	PPC_STORE_U16(ctx.r6.u32 + ctx.r11.u32, ctx.r4.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fa54
	goto loc_8229FA54;
loc_8229FA50:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FA54:
	// rotlwi r7,r9,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r29,r7
	ctx.r11.u64 = ctx.r29.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fa9c
	if (ctx.cr6.eq) goto loc_8229FA9C;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x8229fa98
	if (ctx.cr6.gt) goto loc_8229FA98;
	// add r11,r30,r8
	ctx.r11.u64 = ctx.r30.u64 + ctx.r8.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r21
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r21.u32);
	// sthx r3,r6,r10
	PPC_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r3.u16);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// b 0x8229fa9c
	goto loc_8229FA9C;
loc_8229FA98:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FA9C:
	// rotlwi r7,r7,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// and r11,r29,r7
	ctx.r11.u64 = ctx.r29.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fae4
	if (ctx.cr6.eq) goto loc_8229FAE4;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r9,r10,2
	ctx.r9.s64 = ctx.r10.s64 + 2;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x8229fae0
	if (ctx.cr6.gt) goto loc_8229FAE0;
	// add r11,r30,r8
	ctx.r11.u64 = ctx.r30.u64 + ctx.r8.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r5,r11,2
	ctx.r5.s64 = ctx.r11.s64 + 2;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r21
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r21.u32);
	// sthx r3,r6,r10
	PPC_STORE_U16(ctx.r6.u32 + ctx.r10.u32, ctx.r3.u16);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// b 0x8229fae4
	goto loc_8229FAE4;
loc_8229FAE0:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FAE4:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// rotlwi r7,r7,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// cmpwi cr6,r8,16
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 16, ctx.xer);
	// blt cr6,0x8229f9cc
	if (ctx.cr6.lt) goto loc_8229F9CC;
	// b 0x8229fb00
	goto loc_8229FB00;
loc_8229FAF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229FB00;
	sub_8229EEC8(ctx, base);
loc_8229FB00:
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r30,161
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 161, ctx.xer);
	// blt cr6,0x8229f980
	if (ctx.cr6.lt) goto loc_8229F980;
loc_8229FB10:
	// addi r30,r21,900
	ctx.r30.s64 = ctx.r21.s64 + 900;
	// li r27,4
	ctx.r27.s64 = 4;
loc_8229FB18:
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8229FB28:
	// lwz r9,-4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -4);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229fb38
	if (ctx.cr6.eq) goto loc_8229FB38;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FB38:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229fb4c
	if (ctx.cr6.eq) goto loc_8229FB4C;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FB4C:
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229fb60
	if (ctx.cr6.eq) goto loc_8229FB60;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FB60:
	// lwz r9,8(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229fb74
	if (ctx.cr6.eq) goto loc_8229FB74;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FB74:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bne 0x8229fb28
	if (!ctx.cr0.eq) goto loc_8229FB28;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8229fcd0
	if (ctx.cr6.eq) goto loc_8229FCD0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229FB9C;
	sub_8229EEC8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8229fbc0
	if (ctx.cr6.gt) goto loc_8229FBC0;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r29,r9,r11
	PPC_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r29.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fbc4
	goto loc_8229FBC4;
loc_8229FBC0:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FBC4:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,4
	ctx.r7.s64 = 4;
loc_8229FBD0:
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fc08
	if (ctx.cr6.eq) goto loc_8229FC08;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fc04
	if (ctx.cr6.gt) goto loc_8229FC04;
	// lwz r6,-4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + -4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fc08
	goto loc_8229FC08;
loc_8229FC04:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FC08:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fc44
	if (ctx.cr6.eq) goto loc_8229FC44;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fc40
	if (ctx.cr6.gt) goto loc_8229FC40;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fc44
	goto loc_8229FC44;
loc_8229FC40:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FC44:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fc80
	if (ctx.cr6.eq) goto loc_8229FC80;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fc7c
	if (ctx.cr6.gt) goto loc_8229FC7C;
	// lwz r6,4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fc80
	goto loc_8229FC80;
loc_8229FC7C:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FC80:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fcbc
	if (ctx.cr6.eq) goto loc_8229FCBC;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fcb8
	if (ctx.cr6.gt) goto loc_8229FCB8;
	// lwz r6,8(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fcbc
	goto loc_8229FCBC;
loc_8229FCB8:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FCBC:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// bne 0x8229fbd0
	if (!ctx.cr0.eq) goto loc_8229FBD0;
	// b 0x8229fcd8
	goto loc_8229FCD8;
loc_8229FCD0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229FCD8;
	sub_8229EEC8(ctx, base);
loc_8229FCD8:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bne 0x8229fb18
	if (!ctx.cr0.eq) goto loc_8229FB18;
	// addi r30,r21,1412
	ctx.r30.s64 = ctx.r21.s64 + 1412;
	// li r27,4
	ctx.r27.s64 = 4;
loc_8229FCEC:
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// li r10,4
	ctx.r10.s64 = 4;
loc_8229FCFC:
	// lwz r9,-4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -4);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8229fd0c
	if (ctx.cr6.eq) goto loc_8229FD0C;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FD0C:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8229fd20
	if (ctx.cr6.eq) goto loc_8229FD20;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FD20:
	// lwz r9,4(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8229fd34
	if (ctx.cr6.eq) goto loc_8229FD34;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FD34:
	// lwz r9,8(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8229fd48
	if (ctx.cr6.eq) goto loc_8229FD48;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
loc_8229FD48:
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bne 0x8229fcfc
	if (!ctx.cr0.eq) goto loc_8229FCFC;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8229fea4
	if (ctx.cr6.eq) goto loc_8229FEA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8229eec8
	ctx.lr = 0x8229FD70;
	sub_8229EEC8(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8229fd94
	if (ctx.cr6.gt) goto loc_8229FD94;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r29,r9,r11
	PPC_STORE_U16(ctx.r9.u32 + ctx.r11.u32, ctx.r29.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fd98
	goto loc_8229FD98;
loc_8229FD94:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FD98:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,4
	ctx.r7.s64 = 4;
loc_8229FDA4:
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fddc
	if (ctx.cr6.eq) goto loc_8229FDDC;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fdd8
	if (ctx.cr6.gt) goto loc_8229FDD8;
	// lwz r6,-4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + -4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fddc
	goto loc_8229FDDC;
loc_8229FDD8:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FDDC:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fe18
	if (ctx.cr6.eq) goto loc_8229FE18;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fe14
	if (ctx.cr6.gt) goto loc_8229FE14;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fe18
	goto loc_8229FE18;
loc_8229FE14:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FE18:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fe54
	if (ctx.cr6.eq) goto loc_8229FE54;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fe50
	if (ctx.cr6.gt) goto loc_8229FE50;
	// lwz r6,4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fe54
	goto loc_8229FE54;
loc_8229FE50:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FE54:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r29
	ctx.r11.u64 = ctx.r9.u64 & ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8229fe90
	if (ctx.cr6.eq) goto loc_8229FE90;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x8229fe8c
	if (ctx.cr6.gt) goto loc_8229FE8C;
	// lwz r6,8(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// sthx r6,r5,r11
	PPC_STORE_U16(ctx.r5.u32 + ctx.r11.u32, ctx.r6.u16);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// b 0x8229fe90
	goto loc_8229FE90;
loc_8229FE8C:
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
loc_8229FE90:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// bne 0x8229fda4
	if (!ctx.cr0.eq) goto loc_8229FDA4;
	// b 0x8229feac
	goto loc_8229FEAC;
loc_8229FEA4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8229eec8
	ctx.lr = 0x8229FEAC;
	sub_8229EEC8(ctx, base);
loc_8229FEAC:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bne 0x8229fcec
	if (!ctx.cr0.eq) goto loc_8229FCEC;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r21,2760
	ctx.r4.s64 = ctx.r21.s64 + 2760;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229f1e8
	ctx.lr = 0x8229FEC8;
	sub_8229F1E8(ctx, base);
	// cmpwi cr6,r19,0
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 0, ctx.xer);
	// beq cr6,0x8229ff08
	if (ctx.cr6.eq) goto loc_8229FF08;
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bne cr6,0x8229feec
	if (!ctx.cr6.eq) goto loc_8229FEEC;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// b 0x8229fef4
	goto loc_8229FEF4;
loc_8229FEEC:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,-19
	ctx.r11.s64 = ctx.r11.s64 + -19;
loc_8229FEF4:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// subf r5,r18,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r18.s64;
	// addi r4,r10,3248
	ctx.r4.s64 = ctx.r10.s64 + 3248;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x8229FF08;
	sub_8229A258(ctx, base);
loc_8229FF08:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8229FF10"))) PPC_WEAK_FUNC(sub_8229FF10);
PPC_FUNC_IMPL(__imp__sub_8229FF10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8229FF18;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// lis r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,35528
	ctx.r5.u64 = ctx.r5.u64 | 35528;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8229FF38;
	sub_825A8B10(ctx, base);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8229ff54
	if (!ctx.cr6.eq) goto loc_8229FF54;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r18,r11,-11
	ctx.r18.s64 = ctx.r11.s64 + -11;
	// b 0x8229ff60
	goto loc_8229FF60;
loc_8229FF54:
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r18,r11,-19
	ctx.r18.s64 = ctx.r11.s64 + -19;
loc_8229FF60:
	// lis r19,-32127
	ctx.r19.s64 = -2105475072;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r23,1
	ctx.r23.s64 = 1;
	// lwz r11,-25904(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -25904);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8229ffa4
	if (ctx.cr6.eq) goto loc_8229FFA4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bge cr6,0x8229ff8c
	if (!ctx.cr6.lt) goto loc_8229FF8C;
	// cmpwi cr6,r11,-2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -2, ctx.xer);
	// bne cr6,0x8229ffa4
	if (!ctx.cr6.eq) goto loc_8229FFA4;
loc_8229FF8C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r4,r11,3332
	ctx.r4.s64 = ctx.r11.s64 + 3332;
	// mr r21,r23
	ctx.r21.u64 = ctx.r23.u64;
	// bl 0x8229a258
	ctx.lr = 0x8229FFA0;
	sub_8229A258(ctx, base);
	// b 0x8229ffa8
	goto loc_8229FFA8;
loc_8229FFA4:
	// mr r21,r20
	ctx.r21.u64 = ctx.r20.u64;
loc_8229FFA8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r11,r11,280
	ctx.r11.s64 = ctx.r11.s64 + 280;
	// li r24,246
	ctx.r24.s64 = 246;
	// addi r27,r11,8
	ctx.r27.s64 = ctx.r11.s64 + 8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r26,r10,3232
	ctx.r26.s64 = ctx.r10.s64 + 3232;
	// addi r25,r11,3240
	ctx.r25.s64 = ctx.r11.s64 + 3240;
loc_8229FFC8:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r29,-4(r27)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + -4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x8229FFD8;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8229ffe8
	if (!ctx.cr6.eq) goto loc_8229FFE8;
	// stwx r20,r29,r22
	PPC_STORE_U32(ctx.r29.u32 + ctx.r22.u32, ctx.r20.u32);
	// b 0x822a0134
	goto loc_822A0134;
loc_8229FFE8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a0068
	if (!ctx.cr6.eq) goto loc_822A0068;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A0000;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x822a0034
	if (!ctx.cr6.eq) goto loc_822A0034;
	// li r4,13
	ctx.r4.s64 = 13;
	// bl 0x8229ef70
	ctx.lr = 0x822A0014;
	sub_8229EF70(ctx, base);
	// addi r6,r3,-4096
	ctx.r6.s64 = ctx.r3.s64 + -4096;
	// extsw r11,r6
	ctx.r11.s64 = ctx.r6.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfsx f12,r29,r22
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + ctx.r22.u32, temp.u32);
	// b 0x822a011c
	goto loc_822A011C;
loc_822A0034:
	// li r4,32
	ctx.r4.s64 = 32;
	// bl 0x8229ef70
	ctx.lr = 0x822A003C;
	sub_8229EF70(ctx, base);
	// stwx r3,r29,r22
	PPC_STORE_U32(ctx.r29.u32 + ctx.r22.u32, ctx.r3.u32);
	// cmpwi cr6,r21,0
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// beq cr6,0x822a0134
	if (ctx.cr6.eq) goto loc_822A0134;
	// lfsx f1,r29,r22
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r22.u32);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// li r3,16
	ctx.r3.s64 = 16;
	// lwz r5,-8(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + -8);
	// bl 0x8229a258
	ctx.lr = 0x822A0064;
	sub_8229A258(ctx, base);
	// b 0x822a0134
	goto loc_822A0134;
loc_822A0068:
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r28,r9,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x822a0084
	if (ctx.cr6.eq) goto loc_822A0084;
	// neg r30,r11
	ctx.r30.s64 = -ctx.r11.s64;
loc_822A0084:
	// clrlwi r4,r30,29
	ctx.r4.u64 = ctx.r30.u32 & 0x7;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822a00a0
	if (ctx.cr6.eq) goto loc_822A00A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A0098;
	sub_8229EF70(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x822a00a4
	goto loc_822A00A4;
loc_822A00A0:
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
loc_822A00A4:
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmpw cr6,r4,r30
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x822a00f0
	if (!ctx.cr6.lt) goto loc_822A00F0;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
loc_822A00B4:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x822a00d4
	if (!ctx.cr6.lt) goto loc_822A00D4;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// lbzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// stw r7,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r7.u32);
	// b 0x822a00dc
	goto loc_822A00DC;
loc_822A00D4:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A00DC:
	// slw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// or r6,r11,r6
	ctx.r6.u64 = ctx.r11.u64 | ctx.r6.u64;
	// cmpw cr6,r10,r30
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x822a00b4
	if (ctx.cr6.lt) goto loc_822A00B4;
loc_822A00F0:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x822a0118
	if (ctx.cr6.eq) goto loc_822A0118;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// slw r10,r23,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r11.u8 & 0x3F));
	// and r9,r10,r6
	ctx.r9.u64 = ctx.r10.u64 & ctx.r6.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822a0118
	if (ctx.cr6.eq) goto loc_822A0118;
	// slw r11,r23,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r30.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// orc r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 | ~ctx.r11.u64;
loc_822A0118:
	// stwx r6,r29,r22
	PPC_STORE_U32(ctx.r29.u32 + ctx.r22.u32, ctx.r6.u32);
loc_822A011C:
	// cmpwi cr6,r21,0
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// beq cr6,0x822a0134
	if (ctx.cr6.eq) goto loc_822A0134;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r5,-8(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + -8);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822A0134;
	sub_8229A258(ctx, base);
loc_822A0134:
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r27,r27,12
	ctx.r27.s64 = ctx.r27.s64 + 12;
	// bne 0x8229ffc8
	if (!ctx.cr0.eq) goto loc_8229FFC8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A014C;
	sub_8229EF70(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r28,r11,3328
	ctx.r28.s64 = ctx.r11.s64 + 3328;
	// beq cr6,0x822a02e0
	if (ctx.cr6.eq) goto loc_822A02E0;
	// lwz r11,-25904(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -25904);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a0188
	if (ctx.cr6.eq) goto loc_822A0188;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822a0188
	if (!ctx.cr6.eq) goto loc_822A0188;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r11,3316
	ctx.r5.s64 = ctx.r11.s64 + 3316;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822A0188;
	sub_8229A258(ctx, base);
loc_822A0188:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x822a01b0
	if (ctx.cr6.gt) goto loc_822A01B0;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// b 0x822a01b8
	goto loc_822A01B8;
loc_822A01B0:
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A01B8:
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r8,r22,368
	ctx.r8.s64 = ctx.r22.s64 + 368;
	// li r6,4
	ctx.r6.s64 = 4;
loc_822A01C4:
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0204
	if (ctx.cr6.eq) goto loc_822A0204;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// bgt cr6,0x822a01f8
	if (ctx.cr6.gt) goto loc_822A01F8;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	// b 0x822a0200
	goto loc_822A0200;
loc_822A01F8:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0200:
	// stw r11,-4(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4, ctx.r11.u32);
loc_822A0204:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0248
	if (ctx.cr6.eq) goto loc_822A0248;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// bgt cr6,0x822a023c
	if (ctx.cr6.gt) goto loc_822A023C;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	// b 0x822a0244
	goto loc_822A0244;
loc_822A023C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0244:
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
loc_822A0248:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a028c
	if (ctx.cr6.eq) goto loc_822A028C;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// bgt cr6,0x822a0280
	if (ctx.cr6.gt) goto loc_822A0280;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	// b 0x822a0288
	goto loc_822A0288;
loc_822A0280:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0288:
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
loc_822A028C:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a02d0
	if (ctx.cr6.eq) goto loc_822A02D0;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, ctx.xer);
	// bgt cr6,0x822a02c4
	if (ctx.cr6.gt) goto loc_822A02C4;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	// b 0x822a02cc
	goto loc_822A02CC;
loc_822A02C4:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A02CC:
	// stw r11,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r11.u32);
loc_822A02D0:
	// addic. r6,r6,-1
	ctx.xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// bne 0x822a01c4
	if (!ctx.cr0.eq) goto loc_822A01C4;
loc_822A02E0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A02EC;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822a04c8
	if (ctx.cr6.eq) goto loc_822A04C8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r30,97
	ctx.r30.s64 = 97;
	// addi r29,r11,3308
	ctx.r29.s64 = ctx.r11.s64 + 3308;
loc_822A0300:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A030C;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822a04bc
	if (ctx.cr6.eq) goto loc_822A04BC;
	// lwz r11,-25904(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -25904);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a033c
	if (ctx.cr6.eq) goto loc_822A033C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822a033c
	if (!ctx.cr6.eq) goto loc_822A033C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822A033C;
	sub_8229A258(ctx, base);
loc_822A033C:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x822a0364
	if (ctx.cr6.gt) goto loc_822A0364;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// b 0x822a036c
	goto loc_822A036C;
loc_822A0364:
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A036C:
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
loc_822A0374:
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a03c0
	if (ctx.cr6.eq) goto loc_822A03C0;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a03a8
	if (ctx.cr6.gt) goto loc_822A03A8;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a03b0
	goto loc_822A03B0;
loc_822A03A8:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A03B0:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r22
	ctx.r6.u64 = ctx.r10.u64 + ctx.r22.u64;
	// stw r11,-4(r6)
	PPC_STORE_U32(ctx.r6.u32 + -4, ctx.r11.u32);
loc_822A03C0:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a040c
	if (ctx.cr6.eq) goto loc_822A040C;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a03f8
	if (ctx.cr6.gt) goto loc_822A03F8;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a0400
	goto loc_822A0400;
loc_822A03F8:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0400:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A040C:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a045c
	if (ctx.cr6.eq) goto loc_822A045C;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a0444
	if (ctx.cr6.gt) goto loc_822A0444;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a044c
	goto loc_822A044C;
loc_822A0444:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A044C:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A045C:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a04ac
	if (ctx.cr6.eq) goto loc_822A04AC;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a0494
	if (ctx.cr6.gt) goto loc_822A0494;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a049c
	goto loc_822A049C;
loc_822A0494:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A049C:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A04AC:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// cmpwi cr6,r8,16
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 16, ctx.xer);
	// blt cr6,0x822a0374
	if (ctx.cr6.lt) goto loc_822A0374;
loc_822A04BC:
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpwi cr6,r30,161
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 161, ctx.xer);
	// blt cr6,0x822a0300
	if (ctx.cr6.lt) goto loc_822A0300;
loc_822A04C8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r30,225
	ctx.r30.s64 = 225;
	// addi r29,r11,3296
	ctx.r29.s64 = ctx.r11.s64 + 3296;
loc_822A04D4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A04E0;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822a0690
	if (ctx.cr6.eq) goto loc_822A0690;
	// lwz r11,-25904(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -25904);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a0510
	if (ctx.cr6.eq) goto loc_822A0510;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822a0510
	if (!ctx.cr6.eq) goto loc_822A0510;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822A0510;
	sub_8229A258(ctx, base);
loc_822A0510:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x822a0538
	if (ctx.cr6.gt) goto loc_822A0538;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// b 0x822a0540
	goto loc_822A0540;
loc_822A0538:
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0540:
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
loc_822A0548:
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0594
	if (ctx.cr6.eq) goto loc_822A0594;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a057c
	if (ctx.cr6.gt) goto loc_822A057C;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a0584
	goto loc_822A0584;
loc_822A057C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0584:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r22
	ctx.r6.u64 = ctx.r10.u64 + ctx.r22.u64;
	// stw r11,-4(r6)
	PPC_STORE_U32(ctx.r6.u32 + -4, ctx.r11.u32);
loc_822A0594:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a05e0
	if (ctx.cr6.eq) goto loc_822A05E0;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a05cc
	if (ctx.cr6.gt) goto loc_822A05CC;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a05d4
	goto loc_822A05D4;
loc_822A05CC:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A05D4:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A05E0:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0630
	if (ctx.cr6.eq) goto loc_822A0630;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a0618
	if (ctx.cr6.gt) goto loc_822A0618;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a0620
	goto loc_822A0620;
loc_822A0618:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0620:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A0630:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0680
	if (ctx.cr6.eq) goto loc_822A0680;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a0668
	if (ctx.cr6.gt) goto loc_822A0668;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a0670
	goto loc_822A0670;
loc_822A0668:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0670:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A0680:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// cmpwi cr6,r8,16
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 16, ctx.xer);
	// blt cr6,0x822a0548
	if (ctx.cr6.lt) goto loc_822A0548;
loc_822A0690:
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpwi cr6,r30,289
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 289, ctx.xer);
	// blt cr6,0x822a04d4
	if (ctx.cr6.lt) goto loc_822A04D4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r30,353
	ctx.r30.s64 = 353;
	// addi r29,r11,3280
	ctx.r29.s64 = ctx.r11.s64 + 3280;
loc_822A06A8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ef70
	ctx.lr = 0x822A06B4;
	sub_8229EF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822a0864
	if (ctx.cr6.eq) goto loc_822A0864;
	// lwz r11,-25904(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -25904);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a06e4
	if (ctx.cr6.eq) goto loc_822A06E4;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822a06e4
	if (!ctx.cr6.eq) goto loc_822A06E4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822A06E4;
	sub_8229A258(ctx, base);
loc_822A06E4:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x822a070c
	if (ctx.cr6.gt) goto loc_822A070C;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// b 0x822a0714
	goto loc_822A0714;
loc_822A070C:
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0714:
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
loc_822A071C:
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0768
	if (ctx.cr6.eq) goto loc_822A0768;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a0750
	if (ctx.cr6.gt) goto loc_822A0750;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a0758
	goto loc_822A0758;
loc_822A0750:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0758:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r22
	ctx.r6.u64 = ctx.r10.u64 + ctx.r22.u64;
	// stw r11,-4(r6)
	PPC_STORE_U32(ctx.r6.u32 + -4, ctx.r11.u32);
loc_822A0768:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a07b4
	if (ctx.cr6.eq) goto loc_822A07B4;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a07a0
	if (ctx.cr6.gt) goto loc_822A07A0;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a07a8
	goto loc_822A07A8;
loc_822A07A0:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A07A8:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A07B4:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0804
	if (ctx.cr6.eq) goto loc_822A0804;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a07ec
	if (ctx.cr6.gt) goto loc_822A07EC;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a07f4
	goto loc_822A07F4;
loc_822A07EC:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A07F4:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A0804:
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// and r11,r9,r7
	ctx.r11.u64 = ctx.r9.u64 & ctx.r7.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0854
	if (ctx.cr6.eq) goto loc_822A0854;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bgt cr6,0x822a083c
	if (ctx.cr6.gt) goto loc_822A083C;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lhzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// b 0x822a0844
	goto loc_822A0844;
loc_822A083C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
loc_822A0844:
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r6,r22
	PPC_STORE_U32(ctx.r6.u32 + ctx.r22.u32, ctx.r11.u32);
loc_822A0854:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// cmpwi cr6,r8,16
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 16, ctx.xer);
	// blt cr6,0x822a071c
	if (ctx.cr6.lt) goto loc_822A071C;
loc_822A0864:
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// cmpwi cr6,r30,417
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 417, ctx.xer);
	// blt cr6,0x822a06a8
	if (ctx.cr6.lt) goto loc_822A06A8;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r22,2760
	ctx.r4.s64 = ctx.r22.s64 + 2760;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229f310
	ctx.lr = 0x822A0880;
	sub_8229F310(ctx, base);
	// cmpwi cr6,r21,0
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// beq cr6,0x822a08c0
	if (ctx.cr6.eq) goto loc_822A08C0;
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bne cr6,0x822a08a4
	if (!ctx.cr6.eq) goto loc_822A08A4;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// b 0x822a08ac
	goto loc_822A08AC;
loc_822A08A4:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,-19
	ctx.r11.s64 = ctx.r11.s64 + -19;
loc_822A08AC:
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// subf r5,r18,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r18.s64;
	// addi r4,r10,3248
	ctx.r4.s64 = ctx.r10.s64 + 3248;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8229a258
	ctx.lr = 0x822A08C0;
	sub_8229A258(ctx, base);
loc_822A08C0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A08C8"))) PPC_WEAK_FUNC(sub_822A08C8);
PPC_FUNC_IMPL(__imp__sub_822A08C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A08D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwz r11,16728(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16728);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a0964
	if (ctx.cr6.eq) goto loc_822A0964;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822ecd80
	ctx.lr = 0x822A08FC;
	sub_822ECD80(ctx, base);
	// rlwinm r30,r28,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x82308918
	ctx.lr = 0x822A0904;
	sub_82308918(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// add r10,r3,r31
	ctx.r10.u64 = ctx.r3.u64 + ctx.r31.u64;
	// addi r31,r11,-27596
	ctx.r31.s64 = ctx.r11.s64 + -27596;
	// addi r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 4;
	// stwx r10,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r10.u32);
	// lwzx r9,r30,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r29.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822a0948
	if (!ctx.cr6.eq) goto loc_822A0948;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = ctx.r11.s64 + -26504;
	// lwz r11,260(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 260);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a0948
	if (ctx.cr6.eq) goto loc_822A0948;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82565398
	ctx.lr = 0x822A0944;
	sub_82565398(ctx, base);
	// stwx r3,r30,r29
	PPC_STORE_U32(ctx.r30.u32 + ctx.r29.u32, ctx.r3.u32);
loc_822A0948:
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a095c
	if (ctx.cr6.lt) goto loc_822A095C;
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
loc_822A095C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822ecd98
	ctx.lr = 0x822A0964;
	sub_822ECD98(ctx, base);
loc_822A0964:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A096C"))) PPC_WEAK_FUNC(sub_822A096C);
PPC_FUNC_IMPL(__imp__sub_822A096C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0970"))) PPC_WEAK_FUNC(sub_822A0970);
PPC_FUNC_IMPL(__imp__sub_822A0970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r10,r11,-27596
	ctx.r10.s64 = r11.s64 + -27596;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r11,56(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0988"))) PPC_WEAK_FUNC(sub_822A0988);
PPC_FUNC_IMPL(__imp__sub_822A0988) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r5,56
	ctx.r5.s64 = 56;
	// addi r31,r11,-27596
	r31.s64 = r11.s64 + -27596;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x822A09B0;
	sub_825A8B10(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r11.u32);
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

__attribute__((alias("__imp__sub_822A09CC"))) PPC_WEAK_FUNC(sub_822A09CC);
PPC_FUNC_IMPL(__imp__sub_822A09CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A09D0"))) PPC_WEAK_FUNC(sub_822A09D0);
PPC_FUNC_IMPL(__imp__sub_822A09D0) {
	PPC_FUNC_PROLOGUE();
	// b 0x824240d8
	sub_824240D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A09D4"))) PPC_WEAK_FUNC(sub_822A09D4);
PPC_FUNC_IMPL(__imp__sub_822A09D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A09D8"))) PPC_WEAK_FUNC(sub_822A09D8);
PPC_FUNC_IMPL(__imp__sub_822A09D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A09EC"))) PPC_WEAK_FUNC(sub_822A09EC);
PPC_FUNC_IMPL(__imp__sub_822A09EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A09F0"))) PPC_WEAK_FUNC(sub_822A09F0);
PPC_FUNC_IMPL(__imp__sub_822A09F0) {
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
	// bl 0x82423c80
	ctx.lr = 0x822A0A00;
	sub_82423C80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r8,32
	ctx.r8.s64 = 32;
	// addi r6,r11,-27440
	ctx.r6.s64 = r11.s64 + -27440;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stwx r7,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r3,-44(r6)
	PPC_STORE_U32(ctx.r6.u32 + -44, ctx.r3.u32);
	// li r4,-2
	ctx.r4.s64 = -2;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x82424748
	ctx.lr = 0x822A0A34;
	sub_82424748(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823011a8
	ctx.lr = 0x822A0A3C;
	sub_823011A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0A4C"))) PPC_WEAK_FUNC(sub_822A0A4C);
PPC_FUNC_IMPL(__imp__sub_822A0A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0A50"))) PPC_WEAK_FUNC(sub_822A0A50);
PPC_FUNC_IMPL(__imp__sub_822A0A50) {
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
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x822A0A7C;
	sub_823011A8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x822A0A88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_822A0AA0"))) PPC_WEAK_FUNC(sub_822A0AA0);
PPC_FUNC_IMPL(__imp__sub_822A0AA0) {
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
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,5
	ctx.r9.s64 = 5;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x822A0ACC;
	sub_823011A8(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x822A0AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_822A0AF0"))) PPC_WEAK_FUNC(sub_822A0AF0);
PPC_FUNC_IMPL(__imp__sub_822A0AF0) {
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
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,8
	ctx.r9.s64 = 8;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x822A0B1C;
	sub_823011A8(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x822A0B28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_822A0B40"))) PPC_WEAK_FUNC(sub_822A0B40);
PPC_FUNC_IMPL(__imp__sub_822A0B40) {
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
	// lis r31,-31938
	r31.s64 = -2093088768;
	// addi r30,r31,-27532
	r30.s64 = r31.s64 + -27532;
	// lwz r3,132(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// bl 0x82424658
	ctx.lr = 0x822A0B64;
	sub_82424658(ctx, base);
	// lwz r3,152(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 152);
	// bl 0x82424658
	ctx.lr = 0x822A0B6C;
	sub_82424658(ctx, base);
	// lwz r3,-27532(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -27532);
	// bl 0x82424618
	ctx.lr = 0x822A0B74;
	sub_82424618(ctx, base);
	// lwz r3,144(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 144);
	// bl 0x82424658
	ctx.lr = 0x822A0B7C;
	sub_82424658(ctx, base);
	// lwz r3,156(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 156);
	// bl 0x82424618
	ctx.lr = 0x822A0B84;
	sub_82424618(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,28(r30)
	PPC_STORE_U32(r30.u32 + 28, r11.u32);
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

__attribute__((alias("__imp__sub_822A0BA4"))) PPC_WEAK_FUNC(sub_822A0BA4);
PPC_FUNC_IMPL(__imp__sub_822A0BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0BA8"))) PPC_WEAK_FUNC(sub_822A0BA8);
PPC_FUNC_IMPL(__imp__sub_822A0BA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-27508
	ctx.r7.s64 = r11.s64 + -27508;
loc_822A0BB4:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// stwcx. r8,0,r7
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822a0bb4
	if (!cr0.eq) goto loc_822A0BB4;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0BD4"))) PPC_WEAK_FUNC(sub_822A0BD4);
PPC_FUNC_IMPL(__imp__sub_822A0BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0BD8"))) PPC_WEAK_FUNC(sub_822A0BD8);
PPC_FUNC_IMPL(__imp__sub_822A0BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27384(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27384);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0BE4"))) PPC_WEAK_FUNC(sub_822A0BE4);
PPC_FUNC_IMPL(__imp__sub_822A0BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0BE8"))) PPC_WEAK_FUNC(sub_822A0BE8);
PPC_FUNC_IMPL(__imp__sub_822A0BE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A0BF0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31938
	r30.s64 = -2093088768;
	// li r31,-1
	r31.s64 = -1;
	// addi r29,r30,-27396
	r29.s64 = r30.s64 + -27396;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,-92(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -92);
	// bl 0x82424730
	ctx.lr = 0x822A0C0C;
	sub_82424730(ctx, base);
	// lwz r3,-124(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -124);
	// bl 0x82424658
	ctx.lr = 0x822A0C14;
	sub_82424658(ctx, base);
	// lwz r3,-116(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + -116);
	// bl 0x82424618
	ctx.lr = 0x822A0C1C;
	sub_82424618(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,-27396(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -27396);
	// bl 0x82424730
	ctx.lr = 0x822A0C28;
	sub_82424730(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822A0C30"))) PPC_WEAK_FUNC(sub_822A0C30);
PPC_FUNC_IMPL(__imp__sub_822A0C30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,-27384(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27384);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0C40"))) PPC_WEAK_FUNC(sub_822A0C40);
PPC_FUNC_IMPL(__imp__sub_822A0C40) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,-27516
	r30.s64 = r11.s64 + -27516;
	// lwz r3,132(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// bl 0x82424658
	ctx.lr = 0x822A0C68;
	sub_82424658(ctx, base);
	// stw r31,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r31.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// bl 0x82424618
	ctx.lr = 0x822A0C74;
	sub_82424618(ctx, base);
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

__attribute__((alias("__imp__sub_822A0C8C"))) PPC_WEAK_FUNC(sub_822A0C8C);
PPC_FUNC_IMPL(__imp__sub_822A0C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0C90"))) PPC_WEAK_FUNC(sub_822A0C90);
PPC_FUNC_IMPL(__imp__sub_822A0C90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r10,r11,-27516
	ctx.r10.s64 = r11.s64 + -27516;
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0CA0"))) PPC_WEAK_FUNC(sub_822A0CA0);
PPC_FUNC_IMPL(__imp__sub_822A0CA0) {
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
	// lis r31,-31938
	r31.s64 = -2093088768;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-27400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -27400);
	// bl 0x82424730
	ctx.lr = 0x822A0CC0;
	sub_82424730(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a0ce0
	if (!cr6.eq) goto loc_822A0CE0;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x822ecd80
	ctx.lr = 0x822A0CD0;
	sub_822ECD80(ctx, base);
	// lwz r3,-27400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -27400);
	// bl 0x82424658
	ctx.lr = 0x822A0CD8;
	sub_82424658(ctx, base);
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x822ecd98
	ctx.lr = 0x822A0CE0;
	sub_822ECD98(ctx, base);
loc_822A0CE0:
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

__attribute__((alias("__imp__sub_822A0CF4"))) PPC_WEAK_FUNC(sub_822A0CF4);
PPC_FUNC_IMPL(__imp__sub_822A0CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0CF8"))) PPC_WEAK_FUNC(sub_822A0CF8);
PPC_FUNC_IMPL(__imp__sub_822A0CF8) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-27380(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27380);
	// bl 0x82424730
	ctx.lr = 0x822A0D14;
	sub_82424730(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0D2C"))) PPC_WEAK_FUNC(sub_822A0D2C);
PPC_FUNC_IMPL(__imp__sub_822A0D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0D30"))) PPC_WEAK_FUNC(sub_822A0D30);
PPC_FUNC_IMPL(__imp__sub_822A0D30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27400(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27400);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0D3C"))) PPC_WEAK_FUNC(sub_822A0D3C);
PPC_FUNC_IMPL(__imp__sub_822A0D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0D40"))) PPC_WEAK_FUNC(sub_822A0D40);
PPC_FUNC_IMPL(__imp__sub_822A0D40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27380(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27380);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0D4C"))) PPC_WEAK_FUNC(sub_822A0D4C);
PPC_FUNC_IMPL(__imp__sub_822A0D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0D50"))) PPC_WEAK_FUNC(sub_822A0D50);
PPC_FUNC_IMPL(__imp__sub_822A0D50) {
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
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x822ecd80
	ctx.lr = 0x822A0D70;
	sub_822ECD80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r31,r11,-27380
	r31.s64 = r11.s64 + -27380;
	// lwz r3,-20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -20);
	// bl 0x82424730
	ctx.lr = 0x822A0D84;
	sub_82424730(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r30,r11,27,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x822a0d9c
	if (cr6.eq) goto loc_822A0D9C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82424658
	ctx.lr = 0x822A0D9C;
	sub_82424658(ctx, base);
loc_822A0D9C:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x822ecd98
	ctx.lr = 0x822A0DA4;
	sub_822ECD98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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

__attribute__((alias("__imp__sub_822A0DC0"))) PPC_WEAK_FUNC(sub_822A0DC0);
PPC_FUNC_IMPL(__imp__sub_822A0DC0) {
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
	// bl 0x82423c80
	ctx.lr = 0x822A0DD0;
	sub_82423C80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r10,r11,-27484
	ctx.r10.s64 = r11.s64 + -27484;
	// lwz r11,20(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// subf r9,r3,r11
	ctx.r9.s64 = r11.s64 - ctx.r3.s64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0DF8"))) PPC_WEAK_FUNC(sub_822A0DF8);
PPC_FUNC_IMPL(__imp__sub_822A0DF8) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822a0e1c
	if (!cr6.eq) goto loc_822A0E1C;
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x822a0e78
	goto loc_822A0E78;
loc_822A0E1C:
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,16784(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16784);
	f0.f64 = double(temp.f32);
	// fdivs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 / f0.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r31,84(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82308918
	ctx.lr = 0x822A0E4C;
	sub_82308918(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// add r10,r3,r31
	ctx.r10.u64 = ctx.r3.u64 + r31.u64;
	// lwz r9,-27504(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -27504);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822a0e78
	if (cr6.eq) goto loc_822A0E78;
	// lwz r9,-27504(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -27504);
	// subf. r8,r9,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bge 0x822a0e78
	if (!cr0.lt) goto loc_822A0E78;
	// lwz r9,-27504(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + -27504);
	// subf. r8,r10,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble 0x822a0e7c
	if (!cr0.gt) goto loc_822A0E7C;
loc_822A0E78:
	// stw r10,-27504(r11)
	PPC_STORE_U32(r11.u32 + -27504, ctx.r10.u32);
loc_822A0E7C:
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

__attribute__((alias("__imp__sub_822A0E90"))) PPC_WEAK_FUNC(sub_822A0E90);
PPC_FUNC_IMPL(__imp__sub_822A0E90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister reserved{};
	PPCCRRegister cr0{};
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r30,r11,-27504
	r30.s64 = r11.s64 + -27504;
	// lwz r31,-27504(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + -27504);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x822a0f18
	if (cr6.eq) goto loc_822A0F18;
	// bl 0x82308918
	ctx.lr = 0x822A0EBC;
	sub_82308918(ctx, base);
	// subf. r11,r31,r3
	r11.s64 = ctx.r3.s64 - r31.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x822a0f20
	if (cr0.lt) goto loc_822A0F20;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// lfs f0,16220(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16220);
	f0.f64 = double(temp.f32);
	// lfs f13,16784(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 16784);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r6,r7,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r7.s64;
loc_822A0EE8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r30
	reserved.u32 = *(uint32_t*)(base + r30.u32);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, r31.s32, ctx.xer);
	// bne cr6,0x822a0f10
	if (!cr6.eq) goto loc_822A0F10;
	// stwcx. r6,0,r30
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r30.u32), reserved.s32, __builtin_bswap32(ctx.r6.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x822a0ee8
	if (!cr0.eq) goto loc_822A0EE8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822a0f24
	goto loc_822A0F24;
loc_822A0F10:
	// stwcx. r10,0,r30
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + r30.u32), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
loc_822A0F18:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822a0f24
	goto loc_822A0F24;
loc_822A0F20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822A0F24:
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

__attribute__((alias("__imp__sub_822A0F3C"))) PPC_WEAK_FUNC(sub_822A0F3C);
PPC_FUNC_IMPL(__imp__sub_822A0F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0F40"))) PPC_WEAK_FUNC(sub_822A0F40);
PPC_FUNC_IMPL(__imp__sub_822A0F40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27532);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0F4C"))) PPC_WEAK_FUNC(sub_822A0F4C);
PPC_FUNC_IMPL(__imp__sub_822A0F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0F50"))) PPC_WEAK_FUNC(sub_822A0F50);
PPC_FUNC_IMPL(__imp__sub_822A0F50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27532);
	// b 0x82424658
	sub_82424658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0F5C"))) PPC_WEAK_FUNC(sub_822A0F5C);
PPC_FUNC_IMPL(__imp__sub_822A0F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0F60"))) PPC_WEAK_FUNC(sub_822A0F60);
PPC_FUNC_IMPL(__imp__sub_822A0F60) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-27532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27532);
	// bl 0x82424730
	ctx.lr = 0x822A0F7C;
	sub_82424730(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0F94"))) PPC_WEAK_FUNC(sub_822A0F94);
PPC_FUNC_IMPL(__imp__sub_822A0F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0F98"))) PPC_WEAK_FUNC(sub_822A0F98);
PPC_FUNC_IMPL(__imp__sub_822A0F98) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-27388(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27388);
	// bl 0x82424730
	ctx.lr = 0x822A0FB4;
	sub_82424730(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A0FCC"))) PPC_WEAK_FUNC(sub_822A0FCC);
PPC_FUNC_IMPL(__imp__sub_822A0FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0FD0"))) PPC_WEAK_FUNC(sub_822A0FD0);
PPC_FUNC_IMPL(__imp__sub_822A0FD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27388(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27388);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0FDC"))) PPC_WEAK_FUNC(sub_822A0FDC);
PPC_FUNC_IMPL(__imp__sub_822A0FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0FE0"))) PPC_WEAK_FUNC(sub_822A0FE0);
PPC_FUNC_IMPL(__imp__sub_822A0FE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27376);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0FEC"))) PPC_WEAK_FUNC(sub_822A0FEC);
PPC_FUNC_IMPL(__imp__sub_822A0FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A0FF0"))) PPC_WEAK_FUNC(sub_822A0FF0);
PPC_FUNC_IMPL(__imp__sub_822A0FF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27376);
	// b 0x82424658
	sub_82424658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A0FFC"))) PPC_WEAK_FUNC(sub_822A0FFC);
PPC_FUNC_IMPL(__imp__sub_822A0FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1000"))) PPC_WEAK_FUNC(sub_822A1000);
PPC_FUNC_IMPL(__imp__sub_822A1000) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,-27376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27376);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1010"))) PPC_WEAK_FUNC(sub_822A1010);
PPC_FUNC_IMPL(__imp__sub_822A1010) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-27520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27520);
	// bl 0x82424730
	ctx.lr = 0x822A102C;
	sub_82424730(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1048"))) PPC_WEAK_FUNC(sub_822A1048);
PPC_FUNC_IMPL(__imp__sub_822A1048) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,-27520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27520);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1058"))) PPC_WEAK_FUNC(sub_822A1058);
PPC_FUNC_IMPL(__imp__sub_822A1058) {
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
	// lis r31,-31938
	r31.s64 = -2093088768;
	// addi r11,r31,-27396
	r11.s64 = r31.s64 + -27396;
	// lwz r3,-92(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -92);
	// bl 0x82424658
	ctx.lr = 0x822A1078;
	sub_82424658(ctx, base);
	// lwz r3,-27396(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -27396);
	// bl 0x82424618
	ctx.lr = 0x822A1080;
	sub_82424618(ctx, base);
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

__attribute__((alias("__imp__sub_822A1094"))) PPC_WEAK_FUNC(sub_822A1094);
PPC_FUNC_IMPL(__imp__sub_822A1094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1098"))) PPC_WEAK_FUNC(sub_822A1098);
PPC_FUNC_IMPL(__imp__sub_822A1098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27488(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27488);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A10A4"))) PPC_WEAK_FUNC(sub_822A10A4);
PPC_FUNC_IMPL(__imp__sub_822A10A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A10A8"))) PPC_WEAK_FUNC(sub_822A10A8);
PPC_FUNC_IMPL(__imp__sub_822A10A8) {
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
	// bl 0x82423c80
	ctx.lr = 0x822A10B8;
	sub_82423C80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r10,r11,-27484
	ctx.r10.s64 = r11.s64 + -27484;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r9,r3,r11
	ctx.r9.s64 = r11.s64 - ctx.r3.s64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A10E0"))) PPC_WEAK_FUNC(sub_822A10E0);
PPC_FUNC_IMPL(__imp__sub_822A10E0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A1100;
	sub_82424690(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// stw r3,-27524(r11)
	PPC_STORE_U32(r11.u32 + -27524, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1118"))) PPC_WEAK_FUNC(sub_822A1118);
PPC_FUNC_IMPL(__imp__sub_822A1118) {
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
	// lis r31,-32161
	r31.s64 = -2107703296;
	// lwz r3,-21168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -21168);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x822a1140
	if (!cr6.eq) goto loc_822A1140;
	// bl 0x8242f988
	ctx.lr = 0x822A113C;
	sub_8242F988(ctx, base);
	// stw r3,-21168(r31)
	PPC_STORE_U32(r31.u32 + -21168, ctx.r3.u32);
loc_822A1140:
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

__attribute__((alias("__imp__sub_822A1154"))) PPC_WEAK_FUNC(sub_822A1154);
PPC_FUNC_IMPL(__imp__sub_822A1154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1158"))) PPC_WEAK_FUNC(sub_822A1158);
PPC_FUNC_IMPL(__imp__sub_822A1158) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r9,r10,-27524
	ctx.r9.s64 = ctx.r10.s64 + -27524;
	// lwz r3,-27524(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -27524);
	// stw r11,132(r9)
	PPC_STORE_U32(ctx.r9.u32 + 132, r11.u32);
	// b 0x82424658
	sub_82424658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1170"))) PPC_WEAK_FUNC(sub_822A1170);
PPC_FUNC_IMPL(__imp__sub_822A1170) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-27524
	ctx.r9.s64 = ctx.r10.s64 + -27524;
	// lwz r3,-27524(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -27524);
	// stw r11,132(r9)
	PPC_STORE_U32(ctx.r9.u32 + 132, r11.u32);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1188"))) PPC_WEAK_FUNC(sub_822A1188);
PPC_FUNC_IMPL(__imp__sub_822A1188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,-27524(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27524);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1198"))) PPC_WEAK_FUNC(sub_822A1198);
PPC_FUNC_IMPL(__imp__sub_822A1198) {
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
	// bl 0x8242e710
	ctx.lr = 0x822A11AC;
	sub_8242E710(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8242e738
	ctx.lr = 0x822A11B4;
	sub_8242E738(ctx, base);
	// cmpld cr6,r31,r3
	cr6.compare<uint64_t>(r31.u64, ctx.r3.u64, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x822a11c4
	if (cr6.eq) goto loc_822A11C4;
	// li r11,0
	r11.s64 = 0;
loc_822A11C4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_822A11DC"))) PPC_WEAK_FUNC(sub_822A11DC);
PPC_FUNC_IMPL(__imp__sub_822A11DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A11E0"))) PPC_WEAK_FUNC(sub_822A11E0);
PPC_FUNC_IMPL(__imp__sub_822A11E0) {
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
	// bl 0x82423c80
	ctx.lr = 0x822A11F0;
	sub_82423C80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r10,r11,-27484
	ctx.r10.s64 = r11.s64 + -27484;
	// lwz r11,24(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// subf r9,r3,r11
	ctx.r9.s64 = r11.s64 - ctx.r3.s64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1218"))) PPC_WEAK_FUNC(sub_822A1218);
PPC_FUNC_IMPL(__imp__sub_822A1218) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r10,r11,-27516
	ctx.r10.s64 = r11.s64 + -27516;
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A122C"))) PPC_WEAK_FUNC(sub_822A122C);
PPC_FUNC_IMPL(__imp__sub_822A122C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1230"))) PPC_WEAK_FUNC(sub_822A1230);
PPC_FUNC_IMPL(__imp__sub_822A1230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r11,48
	r11.s64 = 48;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1240"))) PPC_WEAK_FUNC(sub_822A1240);
PPC_FUNC_IMPL(__imp__sub_822A1240) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r11,1400
	r11.s64 = 1400;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1250"))) PPC_WEAK_FUNC(sub_822A1250);
PPC_FUNC_IMPL(__imp__sub_822A1250) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r11,1392
	r11.s64 = 1392;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1260"))) PPC_WEAK_FUNC(sub_822A1260);
PPC_FUNC_IMPL(__imp__sub_822A1260) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,-27492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27492);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1270"))) PPC_WEAK_FUNC(sub_822A1270);
PPC_FUNC_IMPL(__imp__sub_822A1270) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27492);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A127C"))) PPC_WEAK_FUNC(sub_822A127C);
PPC_FUNC_IMPL(__imp__sub_822A127C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1280"))) PPC_WEAK_FUNC(sub_822A1280);
PPC_FUNC_IMPL(__imp__sub_822A1280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27492);
	// b 0x82424658
	sub_82424658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A128C"))) PPC_WEAK_FUNC(sub_822A128C);
PPC_FUNC_IMPL(__imp__sub_822A128C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1290"))) PPC_WEAK_FUNC(sub_822A1290);
PPC_FUNC_IMPL(__imp__sub_822A1290) {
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
	ctx.lr = 0x822A1298;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82423c80
	ctx.lr = 0x822A12A0;
	sub_82423C80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// addi r30,r11,-27484
	r30.s64 = r11.s64 + -27484;
loc_822A12B4:
	// cmplwi cr6,r29,9
	cr6.compare<uint32_t>(r29.u32, 9, ctx.xer);
	// beq cr6,0x822a12e4
	if (cr6.eq) goto loc_822A12E4;
	// addi r11,r30,44
	r11.s64 = r30.s64 + 44;
	// lwzx r3,r31,r11
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a12e4
	if (cr6.eq) goto loc_822A12E4;
	// lwzx r11,r31,r30
	r11.u64 = PPC_LOAD_U32(r31.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822a12e4
	if (cr6.eq) goto loc_822A12E4;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, ctx.xer);
	// beq cr6,0x822a12e4
	if (cr6.eq) goto loc_822A12E4;
	// bl 0x82424850
	ctx.lr = 0x822A12E4;
	sub_82424850(ctx, base);
loc_822A12E4:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r31,40
	cr6.compare<uint32_t>(r31.u32, 40, ctx.xer);
	// blt cr6,0x822a12b4
	if (cr6.lt) goto loc_822A12B4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_822A12FC"))) PPC_WEAK_FUNC(sub_822A12FC);
PPC_FUNC_IMPL(__imp__sub_822A12FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1300"))) PPC_WEAK_FUNC(sub_822A1300);
PPC_FUNC_IMPL(__imp__sub_822A1300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27520);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A130C"))) PPC_WEAK_FUNC(sub_822A130C);
PPC_FUNC_IMPL(__imp__sub_822A130C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1310"))) PPC_WEAK_FUNC(sub_822A1310);
PPC_FUNC_IMPL(__imp__sub_822A1310) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// addi r31,r11,-27484
	r31.s64 = r11.s64 + -27484;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r8,r31,32
	ctx.r8.s64 = r31.s64 + 32;
	// addi r5,r10,2800
	ctx.r5.s64 = ctx.r10.s64 + 2800;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424738
	ctx.lr = 0x822A1348;
	sub_82424738(ctx, base);
	// stw r3,76(r31)
	PPC_STORE_U32(r31.u32 + 76, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a1368
	if (!cr6.eq) goto loc_822A1368;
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
loc_822A1368:
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x824248a8
	ctx.lr = 0x822A1370;
	sub_824248A8(ctx, base);
	// lwz r3,76(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// bl 0x82424790
	ctx.lr = 0x822A1378;
	sub_82424790(ctx, base);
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

__attribute__((alias("__imp__sub_822A1390"))) PPC_WEAK_FUNC(sub_822A1390);
PPC_FUNC_IMPL(__imp__sub_822A1390) {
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
	// bl 0x8242e710
	ctx.lr = 0x822A13A4;
	sub_8242E710(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8242e738
	ctx.lr = 0x822A13AC;
	sub_8242E738(ctx, base);
	// cmpld cr6,r31,r3
	cr6.compare<uint64_t>(r31.u64, ctx.r3.u64, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x822a13bc
	if (cr6.eq) goto loc_822A13BC;
	// li r11,0
	r11.s64 = 0;
loc_822A13BC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822a13e0
	if (cr6.eq) goto loc_822A13E0;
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
loc_822A13E0:
	// bl 0x82423c80
	ctx.lr = 0x822A13E4;
	sub_82423C80(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r8,r11,-27484
	ctx.r8.s64 = r11.s64 + -27484;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r7,9
	ctx.r7.s64 = 9;
	// li r3,9
	ctx.r3.s64 = 9;
	// stwx r7,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u32);
	// stw r11,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, r11.u32);
	// bl 0x823011a8
	ctx.lr = 0x822A140C;
	sub_823011A8(ctx, base);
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

__attribute__((alias("__imp__sub_822A1424"))) PPC_WEAK_FUNC(sub_822A1424);
PPC_FUNC_IMPL(__imp__sub_822A1424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1428"))) PPC_WEAK_FUNC(sub_822A1428);
PPC_FUNC_IMPL(__imp__sub_822A1428) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A1448;
	sub_82424690(ctx, base);
	// lis r11,-31938
	r11.s64 = -2093088768;
	// stw r3,-27528(r11)
	PPC_STORE_U32(r11.u32 + -27528, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1460"))) PPC_WEAK_FUNC(sub_822A1460);
PPC_FUNC_IMPL(__imp__sub_822A1460) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27528);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A146C"))) PPC_WEAK_FUNC(sub_822A146C);
PPC_FUNC_IMPL(__imp__sub_822A146C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1470"))) PPC_WEAK_FUNC(sub_822A1470);
PPC_FUNC_IMPL(__imp__sub_822A1470) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,-27528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27528);
	// b 0x82424730
	sub_82424730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1480"))) PPC_WEAK_FUNC(sub_822A1480);
PPC_FUNC_IMPL(__imp__sub_822A1480) {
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
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x822A14AC;
	sub_823011A8(ctx, base);
	// li r3,6
	ctx.r3.s64 = 6;
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x822A14B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_822A14D0"))) PPC_WEAK_FUNC(sub_822A14D0);
PPC_FUNC_IMPL(__imp__sub_822A14D0) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A14FC;
	sub_82424690(ctx, base);
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r31,r10,-27484
	r31.s64 = ctx.r10.s64 + -27484;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,-12(r31)
	PPC_STORE_U32(r31.u32 + -12, r11.u32);
	// bl 0x82424690
	ctx.lr = 0x822A1520;
	sub_82424690(ctx, base);
	// stw r3,-16(r31)
	PPC_STORE_U32(r31.u32 + -16, ctx.r3.u32);
	// lis r11,-32214
	r11.s64 = -2111176704;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r8,r31,24
	ctx.r8.s64 = r31.s64 + 24;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,5248
	ctx.r5.s64 = r11.s64 + 5248;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424738
	ctx.lr = 0x822A1544;
	sub_82424738(ctx, base);
	// stw r3,68(r31)
	PPC_STORE_U32(r31.u32 + 68, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a1564
	if (cr6.eq) goto loc_822A1564;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x824248a8
	ctx.lr = 0x822A1558;
	sub_824248A8(ctx, base);
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// bl 0x82424790
	ctx.lr = 0x822A1560;
	sub_82424790(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_822A1564:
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

__attribute__((alias("__imp__sub_822A157C"))) PPC_WEAK_FUNC(sub_822A157C);
PPC_FUNC_IMPL(__imp__sub_822A157C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1580"))) PPC_WEAK_FUNC(sub_822A1580);
PPC_FUNC_IMPL(__imp__sub_822A1580) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-27496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27496);
	// bl 0x82424730
	ctx.lr = 0x822A159C;
	sub_82424730(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A15B4"))) PPC_WEAK_FUNC(sub_822A15B4);
PPC_FUNC_IMPL(__imp__sub_822A15B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A15B8"))) PPC_WEAK_FUNC(sub_822A15B8);
PPC_FUNC_IMPL(__imp__sub_822A15B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27496);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A15C4"))) PPC_WEAK_FUNC(sub_822A15C4);
PPC_FUNC_IMPL(__imp__sub_822A15C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A15C8"))) PPC_WEAK_FUNC(sub_822A15C8);
PPC_FUNC_IMPL(__imp__sub_822A15C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27496);
	// b 0x82424658
	sub_82424658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A15D4"))) PPC_WEAK_FUNC(sub_822A15D4);
PPC_FUNC_IMPL(__imp__sub_822A15D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A15D8"))) PPC_WEAK_FUNC(sub_822A15D8);
PPC_FUNC_IMPL(__imp__sub_822A15D8) {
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
	// lis r11,-31938
	r11.s64 = -2093088768;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-27500(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27500);
	// bl 0x82424730
	ctx.lr = 0x822A15F4;
	sub_82424730(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A160C"))) PPC_WEAK_FUNC(sub_822A160C);
PPC_FUNC_IMPL(__imp__sub_822A160C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1610"))) PPC_WEAK_FUNC(sub_822A1610);
PPC_FUNC_IMPL(__imp__sub_822A1610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27500(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27500);
	// b 0x82424618
	sub_82424618(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A161C"))) PPC_WEAK_FUNC(sub_822A161C);
PPC_FUNC_IMPL(__imp__sub_822A161C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1620"))) PPC_WEAK_FUNC(sub_822A1620);
PPC_FUNC_IMPL(__imp__sub_822A1620) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// lwz r3,-27500(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -27500);
	// b 0x82424658
	sub_82424658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A162C"))) PPC_WEAK_FUNC(sub_822A162C);
PPC_FUNC_IMPL(__imp__sub_822A162C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1630"))) PPC_WEAK_FUNC(sub_822A1630);
PPC_FUNC_IMPL(__imp__sub_822A1630) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A165C;
	sub_82424690(ctx, base);
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r31,r10,-27484
	r31.s64 = ctx.r10.s64 + -27484;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r11.u32);
	// bl 0x82424690
	ctx.lr = 0x822A1680;
	sub_82424690(ctx, base);
	// stw r3,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A1698;
	sub_82424690(ctx, base);
	// stw r3,-36(r31)
	PPC_STORE_U32(r31.u32 + -36, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A16B0;
	sub_82424690(ctx, base);
	// stw r3,-4(r31)
	PPC_STORE_U32(r31.u32 + -4, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A16C8;
	sub_82424690(ctx, base);
	// stw r3,-28(r31)
	PPC_STORE_U32(r31.u32 + -28, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A16E0;
	sub_82424690(ctx, base);
	// stw r3,-32(r31)
	PPC_STORE_U32(r31.u32 + -32, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A16F8;
	sub_82424690(ctx, base);
	// stw r3,-8(r31)
	PPC_STORE_U32(r31.u32 + -8, ctx.r3.u32);
	// lis r11,-32214
	r11.s64 = -2111176704;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r8,r31,4
	ctx.r8.s64 = r31.s64 + 4;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,2640
	ctx.r5.s64 = r11.s64 + 2640;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424738
	ctx.lr = 0x822A171C;
	sub_82424738(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a173c
	if (cr6.eq) goto loc_822A173C;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x824248a8
	ctx.lr = 0x822A1730;
	sub_824248A8(ctx, base);
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x82424790
	ctx.lr = 0x822A1738;
	sub_82424790(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_822A173C:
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

__attribute__((alias("__imp__sub_822A1754"))) PPC_WEAK_FUNC(sub_822A1754);
PPC_FUNC_IMPL(__imp__sub_822A1754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1758"))) PPC_WEAK_FUNC(sub_822A1758);
PPC_FUNC_IMPL(__imp__sub_822A1758) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A1784;
	sub_82424690(ctx, base);
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r31,r10,-27532
	r31.s64 = ctx.r10.s64 + -27532;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// bl 0x82424690
	ctx.lr = 0x822A17A8;
	sub_82424690(ctx, base);
	// stw r3,152(r31)
	PPC_STORE_U32(r31.u32 + 152, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A17C0;
	sub_82424690(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A17D8;
	sub_82424690(ctx, base);
	// stw r3,144(r31)
	PPC_STORE_U32(r31.u32 + 144, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424690
	ctx.lr = 0x822A17F0;
	sub_82424690(ctx, base);
	// stw r3,156(r31)
	PPC_STORE_U32(r31.u32 + 156, ctx.r3.u32);
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r8,r11,20
	ctx.r8.s64 = r11.s64 + 20;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r10,2720
	ctx.r5.s64 = ctx.r10.s64 + 2720;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82424738
	ctx.lr = 0x822A1818;
	sub_82424738(ctx, base);
	// stw r3,112(r31)
	PPC_STORE_U32(r31.u32 + 112, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a1838
	if (cr6.eq) goto loc_822A1838;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824248a8
	ctx.lr = 0x822A182C;
	sub_824248A8(ctx, base);
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// bl 0x82424790
	ctx.lr = 0x822A1834;
	sub_82424790(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_822A1838:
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

__attribute__((alias("__imp__sub_822A1850"))) PPC_WEAK_FUNC(sub_822A1850);
PPC_FUNC_IMPL(__imp__sub_822A1850) {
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
	// bl 0x8242e748
	ctx.lr = 0x822A1868;
	sub_8242E748(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a1878
	if (cr6.eq) goto loc_822A1878;
	// lwz r30,60(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// b 0x822a187c
	goto loc_822A187C;
loc_822A1878:
	// li r30,-1
	r30.s64 = -1;
loc_822A187C:
	// lis r31,-32161
	r31.s64 = -2107703296;
	// lwz r3,-21168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -21168);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x822a1894
	if (!cr6.eq) goto loc_822A1894;
	// bl 0x8242f988
	ctx.lr = 0x822A1890;
	sub_8242F988(ctx, base);
	// stw r3,-21168(r31)
	PPC_STORE_U32(r31.u32 + -21168, ctx.r3.u32);
loc_822A1894:
	// subf r11,r30,r3
	r11.s64 = ctx.r3.s64 - r30.s64;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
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

__attribute__((alias("__imp__sub_822A18B8"))) PPC_WEAK_FUNC(sub_822A18B8);
PPC_FUNC_IMPL(__imp__sub_822A18B8) {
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
	// lis r31,-32161
	r31.s64 = -2107703296;
	// lwz r3,-21168(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -21168);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x822a18e4
	if (!cr6.eq) goto loc_822A18E4;
	// bl 0x8242f988
	ctx.lr = 0x822A18E0;
	sub_8242F988(ctx, base);
	// stw r3,-21168(r31)
	PPC_STORE_U32(r31.u32 + -21168, ctx.r3.u32);
loc_822A18E4:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x822a18f8
	if (!cr6.eq) goto loc_822A18F8;
	// bl 0x8242f988
	ctx.lr = 0x822A18F4;
	sub_8242F988(ctx, base);
	// stw r3,-21168(r31)
	PPC_STORE_U32(r31.u32 + -21168, ctx.r3.u32);
loc_822A18F8:
	// bl 0x8242e798
	ctx.lr = 0x822A18FC;
	sub_8242E798(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8242e768
	ctx.lr = 0x822A1908;
	sub_8242E768(ctx, base);
	// add r11,r31,r3
	r11.u64 = r31.u64 + ctx.r3.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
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

__attribute__((alias("__imp__sub_822A192C"))) PPC_WEAK_FUNC(sub_822A192C);
PPC_FUNC_IMPL(__imp__sub_822A192C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1930"))) PPC_WEAK_FUNC(sub_822A1930);
PPC_FUNC_IMPL(__imp__sub_822A1930) {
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
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,3412
	ctx.r6.s64 = ctx.r11.s64 + 3412;
	// addi r3,r10,3368
	ctx.r3.s64 = ctx.r10.s64 + 3368;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,25
	ctx.r4.s64 = 25;
	// bl 0x8229a700
	ctx.lr = 0x822A1958;
	sub_8229A700(ctx, base);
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

__attribute__((alias("__imp__sub_822A196C"))) PPC_WEAK_FUNC(sub_822A196C);
PPC_FUNC_IMPL(__imp__sub_822A196C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1970"))) PPC_WEAK_FUNC(sub_822A1970);
PPC_FUNC_IMPL(__imp__sub_822A1970) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,3444
	ctx.r6.s64 = ctx.r11.s64 + 3444;
	// addi r3,r10,3368
	ctx.r3.s64 = ctx.r10.s64 + 3368;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,32
	ctx.r4.s64 = 32;
	// b 0x8229a700
	sub_8229A700(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A198C"))) PPC_WEAK_FUNC(sub_822A198C);
PPC_FUNC_IMPL(__imp__sub_822A198C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1990"))) PPC_WEAK_FUNC(sub_822A1990);
PPC_FUNC_IMPL(__imp__sub_822A1990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,3480
	ctx.r4.s64 = ctx.r11.s64 + 3480;
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x8229a470
	sub_8229A470(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A19A4"))) PPC_WEAK_FUNC(sub_822A19A4);
PPC_FUNC_IMPL(__imp__sub_822A19A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A19A8"))) PPC_WEAK_FUNC(sub_822A19A8);
PPC_FUNC_IMPL(__imp__sub_822A19A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,3496
	ctx.r4.s64 = ctx.r11.s64 + 3496;
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x8229a378
	sub_8229A378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A19BC"))) PPC_WEAK_FUNC(sub_822A19BC);
PPC_FUNC_IMPL(__imp__sub_822A19BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A19C0"))) PPC_WEAK_FUNC(sub_822A19C0);
PPC_FUNC_IMPL(__imp__sub_822A19C0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x8229a258
	sub_8229A258(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A19CC"))) PPC_WEAK_FUNC(sub_822A19CC);
PPC_FUNC_IMPL(__imp__sub_822A19CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A19D0"))) PPC_WEAK_FUNC(sub_822A19D0);
PPC_FUNC_IMPL(__imp__sub_822A19D0) {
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
	// li r3,37
	ctx.r3.s64 = 37;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x822A19F4;
	sub_822ECD80(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-27372(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27372);
	// bl 0x822e0128
	ctx.lr = 0x822A1A08;
	sub_822E0128(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x822ecd98
	ctx.lr = 0x822A1A14;
	sub_822ECD98(ctx, base);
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

__attribute__((alias("__imp__sub_822A1A30"))) PPC_WEAK_FUNC(sub_822A1A30);
PPC_FUNC_IMPL(__imp__sub_822A1A30) {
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
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,3512
	ctx.r6.s64 = ctx.r11.s64 + 3512;
	// addi r3,r10,3368
	ctx.r3.s64 = ctx.r10.s64 + 3368;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,94
	ctx.r4.s64 = 94;
	// bl 0x8229a700
	ctx.lr = 0x822A1A58;
	sub_8229A700(ctx, base);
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

__attribute__((alias("__imp__sub_822A1A6C"))) PPC_WEAK_FUNC(sub_822A1A6C);
PPC_FUNC_IMPL(__imp__sub_822A1A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1A70"))) PPC_WEAK_FUNC(sub_822A1A70);
PPC_FUNC_IMPL(__imp__sub_822A1A70) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r7,11
	ctx.r7.s64 = 11;
	// addi r4,r11,3548
	ctx.r4.s64 = ctx.r11.s64 + 3548;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e0070
	ctx.lr = 0x822A1A98;
	sub_822E0070(ctx, base);
	// lis r10,-32214
	ctx.r10.s64 = -2111176704;
	// lis r9,-32214
	ctx.r9.s64 = -2111176704;
	// lis r8,-32214
	ctx.r8.s64 = -2111176704;
	// lis r7,-32214
	ctx.r7.s64 = -2111176704;
	// lis r6,-32214
	ctx.r6.s64 = -2111176704;
	// lis r5,-32214
	ctx.r5.s64 = -2111176704;
	// lis r4,-32214
	ctx.r4.s64 = -2111176704;
	// lis r11,-32208
	ctx.r11.s64 = -2110783488;
	// lis r31,-31938
	ctx.r31.s64 = -2093088768;
	// addi r10,r10,6448
	ctx.r10.s64 = ctx.r10.s64 + 6448;
	// addi r9,r9,6512
	ctx.r9.s64 = ctx.r9.s64 + 6512;
	// addi r8,r8,6568
	ctx.r8.s64 = ctx.r8.s64 + 6568;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r7,r7,6544
	ctx.r7.s64 = ctx.r7.s64 + 6544;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r6,r6,6592
	ctx.r6.s64 = ctx.r6.s64 + 6592;
	// stw r3,-27372(r31)
	PPC_STORE_U32(ctx.r31.u32 + -27372, ctx.r3.u32);
	// addi r5,r5,6608
	ctx.r5.s64 = ctx.r5.s64 + 6608;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// addi r4,r4,6704
	ctx.r4.s64 = ctx.r4.s64 + 6704;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// addi r11,r11,4520
	ctx.r11.s64 = ctx.r11.s64 + 4520;
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r5,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r4,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r4.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bl 0x8242d808
	ctx.lr = 0x822A1B08;
	sub_8242D808(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1B1C"))) PPC_WEAK_FUNC(sub_822A1B1C);
PPC_FUNC_IMPL(__imp__sub_822A1B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1B20"))) PPC_WEAK_FUNC(sub_822A1B20);
PPC_FUNC_IMPL(__imp__sub_822A1B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// addi r10,r11,-27360
	ctx.r10.s64 = r11.s64 + -27360;
	// stw r3,520(r10)
	PPC_STORE_U32(ctx.r10.u32 + 520, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A1B30"))) PPC_WEAK_FUNC(sub_822A1B30);
PPC_FUNC_IMPL(__imp__sub_822A1B30) {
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
	// bl 0x822ea8e8
	ctx.lr = 0x822A1B4C;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1B54;
	sub_822EA6A8(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r10,-9740
	ctx.r4.s64 = ctx.r10.s64 + -9740;
	// lwz r11,-27360(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27360);
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1B70;
	sub_822AC428(ctx, base);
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

__attribute__((alias("__imp__sub_822A1B88"))) PPC_WEAK_FUNC(sub_822A1B88);
PPC_FUNC_IMPL(__imp__sub_822A1B88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822A1B90;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r27,r11,-27360
	ctx.r27.s64 = ctx.r11.s64 + -27360;
	// addi r3,r27,4
	ctx.r3.s64 = ctx.r27.s64 + 4;
	// bl 0x822eb040
	ctx.lr = 0x822A1BA8;
	sub_822EB040(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1c90
	if (ctx.cr6.eq) goto loc_822A1C90;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r26,r9,-21156
	ctx.r26.s64 = ctx.r9.s64 + -21156;
	// addi r25,r10,-9740
	ctx.r25.s64 = ctx.r10.s64 + -9740;
	// addi r24,r11,3628
	ctx.r24.s64 = ctx.r11.s64 + 3628;
loc_822A1BD0:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// li r30,0
	ctx.r30.s64 = 0;
loc_822A1BD8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x822A1BE4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822a1bfc
	if (ctx.cr6.eq) goto loc_822A1BFC;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r30,5
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 5, ctx.xer);
	// blt cr6,0x822a1bd8
	if (ctx.cr6.lt) goto loc_822A1BD8;
loc_822A1BFC:
	// cmplwi cr6,r30,4
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 4, ctx.xer);
	// bgt cr6,0x822a1c58
	if (ctx.cr6.gt) goto loc_822A1C58;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,7196
	ctx.r12.s64 = ctx.r12.s64 + 7196;
	// rlwinm r0,r30,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r30.u32) {
	case 0:
		goto loc_822A1C30;
	case 1:
		goto loc_822A1C38;
	case 2:
		goto loc_822A1C40;
	case 3:
		goto loc_822A1C48;
	case 4:
		goto loc_822A1C50;
	default:
		return;
	}
	// lwz r17,7216(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7216);
	// lwz r17,7224(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7224);
	// lwz r17,7232(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7232);
	// lwz r17,7240(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7240);
	// lwz r17,7248(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7248);
loc_822A1C30:
	// ori r28,r28,1
	ctx.r28.u64 = ctx.r28.u64 | 1;
	// b 0x822a1c78
	goto loc_822A1C78;
loc_822A1C38:
	// ori r28,r28,2
	ctx.r28.u64 = ctx.r28.u64 | 2;
	// b 0x822a1c78
	goto loc_822A1C78;
loc_822A1C40:
	// ori r28,r28,8
	ctx.r28.u64 = ctx.r28.u64 | 8;
	// b 0x822a1c78
	goto loc_822A1C78;
loc_822A1C48:
	// ori r28,r28,16
	ctx.r28.u64 = ctx.r28.u64 | 16;
	// b 0x822a1c78
	goto loc_822A1C78;
loc_822A1C50:
	// ori r28,r28,40
	ctx.r28.u64 = ctx.r28.u64 | 40;
	// b 0x822a1c78
	goto loc_822A1C78;
loc_822A1C58:
	// bl 0x822ea8e8
	ctx.lr = 0x822A1C5C;
	sub_822EA8E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1C64;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// subf r3,r11,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1C78;
	sub_822AC428(ctx, base);
loc_822A1C78:
	// addi r3,r27,4
	ctx.r3.s64 = ctx.r27.s64 + 4;
	// bl 0x822eb040
	ctx.lr = 0x822A1C80;
	sub_822EB040(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a1bd0
	if (!ctx.cr6.eq) goto loc_822A1BD0;
loc_822A1C90:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1C9C"))) PPC_WEAK_FUNC(sub_822A1C9C);
PPC_FUNC_IMPL(__imp__sub_822A1C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A1CA0"))) PPC_WEAK_FUNC(sub_822A1CA0);
PPC_FUNC_IMPL(__imp__sub_822A1CA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A1CA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A1CC0;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a1cf8
	if (!ctx.cr6.eq) goto loc_822A1CF8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b2728
	ctx.lr = 0x822A1CD4;
	sub_822B2728(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x822b08c0
	ctx.lr = 0x822A1CF0;
	sub_822B08C0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A1CF8:
	// bl 0x822b09c0
	ctx.lr = 0x822A1CFC;
	sub_822B09C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1D10"))) PPC_WEAK_FUNC(sub_822A1D10);
PPC_FUNC_IMPL(__imp__sub_822A1D10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r10,r11,-26832
	ctx.r10.s64 = ctx.r11.s64 + -26832;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a1d38
	if (!ctx.cr6.eq) goto loc_822A1D38;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// addi r4,r11,3652
	ctx.r4.s64 = ctx.r11.s64 + 3652;
	// b 0x822ac428
	sub_822AC428(ctx, base);
	return;
loc_822A1D38:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// b 0x822a1ca0
	sub_822A1CA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A1D40"))) PPC_WEAK_FUNC(sub_822A1D40);
PPC_FUNC_IMPL(__imp__sub_822A1D40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822A1D48;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r5,279(r1)
	PPC_STORE_U8(ctx.r1.u32 + 279, ctx.r5.u8);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// stb r6,287(r1)
	PPC_STORE_U8(ctx.r1.u32 + 287, ctx.r6.u8);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// addi r31,r11,-27360
	ctx.r31.s64 = ctx.r11.s64 + -27360;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// mr r15,r7
	ctx.r15.u64 = ctx.r7.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x822eafd8
	ctx.lr = 0x822A1D88;
	sub_822EAFD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a2134
	if (ctx.cr6.eq) goto loc_822A2134;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r29,r11,-9740
	ctx.r29.s64 = ctx.r11.s64 + -9740;
	// addi r23,r10,3920
	ctx.r23.s64 = ctx.r10.s64 + 3920;
	// addi r20,r9,3880
	ctx.r20.s64 = ctx.r9.s64 + 3880;
	// addi r19,r8,3852
	ctx.r19.s64 = ctx.r8.s64 + 3852;
	// addi r18,r7,3796
	ctx.r18.s64 = ctx.r7.s64 + 3796;
	// addi r25,r6,3784
	ctx.r25.s64 = ctx.r6.s64 + 3784;
	// addi r17,r5,3748
	ctx.r17.s64 = ctx.r5.s64 + 3748;
	// addi r16,r4,3728
	ctx.r16.s64 = ctx.r4.s64 + 3728;
loc_822A1DD8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aa2c0
	ctx.lr = 0x822A1DE0;
	sub_822AA2C0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1f64
	if (ctx.cr6.eq) goto loc_822A1F64;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1e04
	if (ctx.cr6.eq) goto loc_822A1E04;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b2880
	ctx.lr = 0x822A1E04;
	sub_822B2880(ctx, base);
loc_822A1E04:
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822af488
	ctx.lr = 0x822A1E14;
	sub_822AF488(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A1E24;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a1e4c
	if (ctx.cr6.eq) goto loc_822A1E4C;
	// bl 0x822ea8e8
	ctx.lr = 0x822A1E30;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1E38;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1E4C;
	sub_822AC428(ctx, base);
loc_822A1E4C:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822A1E58;
	sub_822B26F0(ctx, base);
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a1e8c
	if (!ctx.cr6.eq) goto loc_822A1E8C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A1E74;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a1e8c
	if (!ctx.cr6.eq) goto loc_822A1E8C;
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x822a1e90
	if (ctx.cr6.eq) goto loc_822A1E90;
loc_822A1E8C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822A1E90:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x822eb040
	ctx.lr = 0x822A1EA0;
	sub_822EB040(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a211c
	if (ctx.cr6.eq) goto loc_822A211C;
	// bl 0x822aa2c0
	ctx.lr = 0x822A1EB4;
	sub_822AA2C0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1ee0
	if (ctx.cr6.eq) goto loc_822A1EE0;
	// bl 0x822ea8e8
	ctx.lr = 0x822A1EC4;
	sub_822EA8E8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1ECC;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r28
	ctx.r3.s64 = ctx.r28.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1EE0;
	sub_822AC428(ctx, base);
loc_822A1EE0:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,58
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 58, ctx.xer);
	// bne cr6,0x822a1ef8
	if (!ctx.cr6.eq) goto loc_822A1EF8;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1f18
	if (ctx.cr6.eq) goto loc_822A1F18;
loc_822A1EF8:
	// bl 0x822ea8e8
	ctx.lr = 0x822A1EFC;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1F04;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1F18;
	sub_822AC428(ctx, base);
loc_822A1F18:
	// bl 0x822a1b88
	ctx.lr = 0x822A1F1C;
	sub_822A1B88(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822eafd8
	ctx.lr = 0x822A1F28;
	sub_822EAFD8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,123
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 123, ctx.xer);
	// bne cr6,0x822a1f44
	if (!ctx.cr6.eq) goto loc_822A1F44;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1f64
	if (ctx.cr6.eq) goto loc_822A1F64;
loc_822A1F44:
	// bl 0x822ea8e8
	ctx.lr = 0x822A1F48;
	sub_822EA8E8(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1F50;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r14
	ctx.r3.s64 = ctx.r14.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1F64;
	sub_822AC428(ctx, base);
loc_822A1F64:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,123
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 123, ctx.xer);
	// bne cr6,0x822a20f4
	if (!ctx.cr6.eq) goto loc_822A20F4;
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1fa0
	if (ctx.cr6.eq) goto loc_822A1FA0;
	// bl 0x822ea8e8
	ctx.lr = 0x822A1F84;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1F8C;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1FA0;
	sub_822AC428(ctx, base);
loc_822A1FA0:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822eb040
	ctx.lr = 0x822A1FA8;
	sub_822EB040(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a1fd4
	if (ctx.cr6.eq) goto loc_822A1FD4;
	// bl 0x822ea8e8
	ctx.lr = 0x822A1FB8;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1FC0;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1FD4;
	sub_822AC428(ctx, base);
loc_822A1FD4:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// bne cr6,0x822a1ffc
	if (!ctx.cr6.eq) goto loc_822A1FFC;
	// bl 0x822ea8e8
	ctx.lr = 0x822A1FE0;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A1FE8;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A1FFC;
	sub_822AC428(ctx, base);
loc_822A1FFC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b0ca0
	ctx.lr = 0x822A2004;
	sub_822B0CA0(ctx, base);
	// rlwinm r11,r28,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x20;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// clrlwi r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	// beq cr6,0x822a20b4
	if (ctx.cr6.eq) goto loc_822A20B4;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a2030
	if (!ctx.cr6.eq) goto loc_822A2030;
	// rlwinm r11,r28,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x8;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a2034
	if (ctx.cr6.eq) goto loc_822A2034;
loc_822A2030:
	// li r7,1
	ctx.r7.s64 = 1;
loc_822A2034:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// clrlwi r6,r28,31
	ctx.r6.u64 = ctx.r28.u32 & 0x1;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// rlwinm r5,r10,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a1d40
	ctx.lr = 0x822A2050;
	sub_822A1D40(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a207c
	if (ctx.cr6.eq) goto loc_822A207C;
	// bl 0x822ea8e8
	ctx.lr = 0x822A2060;
	sub_822EA8E8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A2068;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r27
	ctx.r3.s64 = ctx.r27.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A207C;
	sub_822AC428(ctx, base);
loc_822A207C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0508
	ctx.lr = 0x822A2084;
	sub_822B0508(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a20dc
	if (ctx.cr6.eq) goto loc_822A20DC;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r30,r1,80
	ctx.r30.s64 = ctx.r1.s64 + 80;
	// bl 0x822b2648
	ctx.lr = 0x822A20A0;
	sub_822B2648(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b08c0
	ctx.lr = 0x822A20A8;
	sub_822B08C0(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x822a211c
	goto loc_822A211C;
loc_822A20B4:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a2030
	if (!ctx.cr6.eq) goto loc_822A2030;
	// rlwinm r11,r28,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a20d4
	if (ctx.cr6.eq) goto loc_822A20D4;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a2030
	if (ctx.cr6.eq) goto loc_822A2030;
loc_822A20D4:
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x822a2034
	goto loc_822A2034;
loc_822A20DC:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b2880
	ctx.lr = 0x822A20E8;
	sub_822B2880(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x822a211c
	goto loc_822A211C;
loc_822A20F4:
	// cmpwi cr6,r11,125
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 125, ctx.xer);
	// beq cr6,0x822a213c
	if (ctx.cr6.eq) goto loc_822A213C;
	// bl 0x822ea8e8
	ctx.lr = 0x822A2100;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A2108;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A211C;
	sub_822AC428(ctx, base);
loc_822A211C:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822eafd8
	ctx.lr = 0x822A2124;
	sub_822EAFD8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a1dd8
	if (!ctx.cr6.eq) goto loc_822A1DD8;
loc_822A2134:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x822a2174
	goto loc_822A2174;
loc_822A213C:
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a2150
	if (ctx.cr6.eq) goto loc_822A2150;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822a1b30
	ctx.lr = 0x822A2150;
	sub_822A1B30(ctx, base);
loc_822A2150:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x822eb040
	ctx.lr = 0x822A2158;
	sub_822EB040(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a2170
	if (ctx.cr6.eq) goto loc_822A2170;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,3700
	ctx.r3.s64 = ctx.r11.s64 + 3700;
	// bl 0x822a1b30
	ctx.lr = 0x822A2170;
	sub_822A1B30(ctx, base);
loc_822A2170:
	// li r31,0
	ctx.r31.s64 = 0;
loc_822A2174:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a218c
	if (ctx.cr6.eq) goto loc_822A218C;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b2880
	ctx.lr = 0x822A218C;
	sub_822B2880(ctx, base);
loc_822A218C:
	// lbz r10,279(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 279);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a21ec
	if (ctx.cr6.eq) goto loc_822A21EC;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b0508
	ctx.lr = 0x822A21A0;
	sub_822B0508(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a21ec
	if (!ctx.cr6.eq) goto loc_822A21EC;
	// lbz r10,287(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 287);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a21c0
	if (ctx.cr6.eq) goto loc_822A21C0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,3688
	ctx.r3.s64 = ctx.r11.s64 + 3688;
	// b 0x822a21c8
	goto loc_822A21C8;
loc_822A21C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-5420
	ctx.r3.s64 = ctx.r11.s64 + -5420;
loc_822A21C8:
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822af380
	ctx.lr = 0x822A21D4;
	sub_822AF380(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822A21E4;
	sub_822B26F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A21EC;
	sub_822AFA58(ctx, base);
loc_822A21EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A21F8"))) PPC_WEAK_FUNC(sub_822A21F8);
PPC_FUNC_IMPL(__imp__sub_822A21F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A2200;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	r30.s64 = 0;
	// bl 0x822b0b10
	ctx.lr = 0x822A220C;
	sub_822B0B10(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x822a2274
	if (cr6.eq) goto loc_822A2274;
	// lis r29,1
	r29.s64 = 65536;
loc_822A221C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A2224;
	sub_822B0BF8(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, ctx.xer);
	// bge cr6,0x822a2254
	if (!cr6.lt) goto loc_822A2254;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b0dd0
	ctx.lr = 0x822A2234;
	sub_822B0DD0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822a2250
	if (!cr6.eq) goto loc_822A2250;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A2244;
	sub_822B0D28(ctx, base);
	// bl 0x822a21f8
	ctx.lr = 0x822A2248;
	sub_822A21F8(ctx, base);
	// add r30,r3,r30
	r30.u64 = ctx.r3.u64 + r30.u64;
	// b 0x822a2254
	goto loc_822A2254;
loc_822A2250:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_822A2254:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b0b28
	ctx.lr = 0x822A225C;
	sub_822B0B28(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x822a221c
	if (!cr6.eq) goto loc_822A221C;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r3,r30,1
	ctx.r3.s64 = r30.s64 + 1;
	// bne cr6,0x822a2278
	if (!cr6.eq) goto loc_822A2278;
loc_822A2274:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_822A2278:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822A2280"))) PPC_WEAK_FUNC(sub_822A2280);
PPC_FUNC_IMPL(__imp__sub_822A2280) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A2288;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A22A4;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a2330
	if (ctx.cr6.eq) goto loc_822A2330;
	// bl 0x822b09c0
	ctx.lr = 0x822A22B0;
	sub_822B09C0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a22fc
	if (!ctx.cr6.eq) goto loc_822A22FC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A22C8;
	sub_822AEA28(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A22D4;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r9,r11,4012
	ctx.r9.s64 = ctx.r11.s64 + 4012;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r6,r10,3964
	ctx.r6.s64 = ctx.r10.s64 + 3964;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,400
	ctx.r4.s64 = 400;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// bl 0x8229a700
	ctx.lr = 0x822A22FC;
	sub_8229A700(ctx, base);
loc_822A22FC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// sth r28,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r28.u16);
	// beq cr6,0x822a2328
	if (ctx.cr6.eq) goto loc_822A2328;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_822A2314:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a2314
	if (!ctx.cr6.eq) goto loc_822A2314;
loc_822A2328:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
loc_822A2330:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A2338"))) PPC_WEAK_FUNC(sub_822A2338);
PPC_FUNC_IMPL(__imp__sub_822A2338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,-26832
	r11.s64 = r11.s64 + -26832;
	// lwz r3,1040(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 1040);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,524
	r11.s64 = r11.s64 + 524;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_822A235C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// bne 0x822a235c
	if (!cr0.eq) goto loc_822A235C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A2378"))) PPC_WEAK_FUNC(sub_822A2378);
PPC_FUNC_IMPL(__imp__sub_822A2378) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31938
	r11.s64 = -2093088768;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-26832
	r11.s64 = r11.s64 + -26832;
	// addi r9,r11,524
	ctx.r9.s64 = r11.s64 + 524;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A2390"))) PPC_WEAK_FUNC(sub_822A2390);
PPC_FUNC_IMPL(__imp__sub_822A2390) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x822A2398;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// mr r22,r10
	ctx.r22.u64 = ctx.r10.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b0b10
	ctx.lr = 0x822A23C4;
	sub_822B0B10(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lis r18,1
	ctx.r18.s64 = 65536;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a23fc
	if (ctx.cr6.eq) goto loc_822A23FC;
loc_822A23D4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A23DC;
	sub_822B0BF8(ctx, base);
	// cmplw cr6,r3,r18
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r18.u32, ctx.xer);
	// bge cr6,0x822a23e8
	if (!ctx.cr6.lt) goto loc_822A23E8;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_822A23E8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0b28
	ctx.lr = 0x822A23F0;
	sub_822B0B28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x822a23d4
	if (!ctx.cr6.eq) goto loc_822A23D4;
loc_822A23FC:
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lhz r8,294(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 294);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r25,r11,-19832
	ctx.r25.s64 = ctx.r11.s64 + -19832;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,56(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 56);
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r11,56(r25)
	PPC_STORE_U32(ctx.r25.u32 + 56, ctx.r11.u32);
	// bl 0x822f1148
	ctx.lr = 0x822A2458;
	sub_822F1148(ctx, base);
	// li r20,0
	ctx.r20.s64 = 0;
	// add r27,r30,r31
	ctx.r27.u64 = ctx.r30.u64 + ctx.r31.u64;
loc_822A2460:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x822b0b10
	ctx.lr = 0x822A2468;
	sub_822B0B10(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x822a2570
	if (ctx.cr6.eq) goto loc_822A2570;
loc_822A2474:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A247C;
	sub_822B0BF8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r30,r18
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r18.u32, ctx.xer);
	// bge cr6,0x822a255c
	if (!ctx.cr6.lt) goto loc_822A255C;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b0dd0
	ctx.lr = 0x822A2490;
	sub_822B0DD0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822a250c
	if (!ctx.cr6.eq) goto loc_822A250C;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A24A0;
	sub_822B0D28(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b0728
	ctx.lr = 0x822A24AC;
	sub_822B0728(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a24c0
	if (ctx.cr6.eq) goto loc_822A24C0;
	// bl 0x822b09c0
	ctx.lr = 0x822A24B8;
	sub_822B09C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x822a24c4
	goto loc_822A24C4;
loc_822A24C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822A24C4:
	// rlwinm r10,r11,28,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r10,r20
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r20.u32, ctx.xer);
	// bne cr6,0x822a255c
	if (!ctx.cr6.eq) goto loc_822A255C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A24DC;
	sub_822AEA28(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// sth r29,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r29.u16);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// bl 0x822a2390
	ctx.lr = 0x822A2504;
	sub_822A2390(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x822a2540
	goto loc_822A2540;
loc_822A250C:
	// cmplwi cr6,r20,0
	ctx.cr6.compare<uint32_t>(ctx.r20.u32, 0, ctx.xer);
	// bne cr6,0x822a255c
	if (!ctx.cr6.eq) goto loc_822A255C;
	// lwz r11,56(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 56);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r11,56(r25)
	PPC_STORE_U32(ctx.r25.u32 + 56, ctx.r11.u32);
	// bl 0x822aea28
	ctx.lr = 0x822A2530;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822f1090
	ctx.lr = 0x822A2540;
	sub_822F1090(ctx, base);
loc_822A2540:
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// clrlwi r6,r30,16
	ctx.r6.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822a2280
	ctx.lr = 0x822A2558;
	sub_822A2280(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_822A255C:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822b0b28
	ctx.lr = 0x822A2564;
	sub_822B0B28(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// bne cr6,0x822a2474
	if (!ctx.cr6.eq) goto loc_822A2474;
loc_822A2570:
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// cmplwi cr6,r20,1
	ctx.cr6.compare<uint32_t>(ctx.r20.u32, 1, ctx.xer);
	// ble cr6,0x822a2460
	if (!ctx.cr6.gt) goto loc_822A2460;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A2588"))) PPC_WEAK_FUNC(sub_822A2588);
PPC_FUNC_IMPL(__imp__sub_822A2588) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x822A2590;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// bl 0x822b0b10
	ctx.lr = 0x822A259C;
	sub_822B0B10(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a2664
	if (ctx.cr6.eq) goto loc_822A2664;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r27,r8,4012
	ctx.r27.s64 = ctx.r8.s64 + 4012;
	// addi r26,r9,8480
	ctx.r26.s64 = ctx.r9.s64 + 8480;
	// addi r25,r10,-9740
	ctx.r25.s64 = ctx.r10.s64 + -9740;
	// addi r29,r11,4056
	ctx.r29.s64 = ctx.r11.s64 + 4056;
loc_822A25C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A25D0;
	sub_822B0BF8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b09c0
	ctx.lr = 0x822A25DC;
	sub_822B09C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a2650
	if (ctx.cr6.eq) goto loc_822A2650;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A25F4;
	sub_822AEA28(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A2600;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// bl 0x822eba78
	ctx.lr = 0x822A2610;
	sub_822EBA78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822aa288
	ctx.lr = 0x822A261C;
	sub_822AA288(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822a2638
	if (ctx.cr6.eq) goto loc_822A2638;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822ac570
	ctx.lr = 0x822A2634;
	sub_822AC570(ctx, base);
	// b 0x822a2650
	goto loc_822A2650;
loc_822A2638:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,537
	ctx.r4.s64 = 537;
	// bl 0x8229a700
	ctx.lr = 0x822A2650;
	sub_8229A700(ctx, base);
loc_822A2650:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0b28
	ctx.lr = 0x822A2658;
	sub_822B0B28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x822a25c8
	if (!ctx.cr6.eq) goto loc_822A25C8;
loc_822A2664:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A266C"))) PPC_WEAK_FUNC(sub_822A266C);
PPC_FUNC_IMPL(__imp__sub_822A266C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A2670"))) PPC_WEAK_FUNC(sub_822A2670);
PPC_FUNC_IMPL(__imp__sub_822A2670) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A2678;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x822af958
	ctx.lr = 0x822A2688;
	sub_822AF958(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r30,r11,-26832
	ctx.r30.s64 = ctx.r11.s64 + -26832;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,-26832(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26832);
	// bl 0x822b0790
	ctx.lr = 0x822A26A0;
	sub_822B0790(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822a2718
	if (!ctx.cr6.eq) goto loc_822A2718;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b2728
	ctx.lr = 0x822A26B8;
	sub_822B2728(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822b0c18
	ctx.lr = 0x822A26C0;
	sub_822B0C18(ctx, base);
	// addi r10,r30,1036
	ctx.r10.s64 = ctx.r30.s64 + 1036;
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// rlwinm r7,r31,7,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0xFFFFFF80;
	// addi r11,r11,-27360
	ctx.r11.s64 = ctx.r11.s64 + -27360;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r5,r11,8
	ctx.r5.s64 = ctx.r11.s64 + 8;
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// add r4,r7,r11
	ctx.r4.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stwx r11,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u32);
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r29,r10,r5
	PPC_STORE_U16(ctx.r10.u32 + ctx.r5.u32, ctx.r29.u16);
loc_822A26F0:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_822A26F4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822b26f0
	ctx.lr = 0x822A26FC;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822A2700;
	sub_822B0CA0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A270C;
	sub_822AFA58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822A2718:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A2720;
	sub_822B0D28(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,-27360
	ctx.r8.s64 = ctx.r11.s64 + -27360;
	// addi r9,r30,1036
	ctx.r9.s64 = ctx.r30.s64 + 1036;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r11,r31,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 8) & 0xFFFFFF00;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// stw r7,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r7.u32);
	// lwzx r6,r10,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r6,1
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 1, ctx.xer);
	// blt cr6,0x822a26f4
	if (ctx.cr6.lt) goto loc_822A26F4;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
loc_822A2758:
	// lhz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r7,r29
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x822a26f0
	if (ctx.cr6.eq) goto loc_822A26F0;
	// lwzx r7,r10,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// cmplw cr6,r11,r7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// ble cr6,0x822a2758
	if (!ctx.cr6.gt) goto loc_822A2758;
	// b 0x822a26f4
	goto loc_822A26F4;
}

__attribute__((alias("__imp__sub_822A277C"))) PPC_WEAK_FUNC(sub_822A277C);
PPC_FUNC_IMPL(__imp__sub_822A277C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A2780"))) PPC_WEAK_FUNC(sub_822A2780);
PPC_FUNC_IMPL(__imp__sub_822A2780) {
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
	// bl 0x822aa2c0
	ctx.lr = 0x822A27A0;
	sub_822AA2C0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a27c0
	if (!ctx.cr6.eq) goto loc_822A27C0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,4104
	ctx.r4.s64 = ctx.r11.s64 + 4104;
	// bl 0x822ac428
	ctx.lr = 0x822A27BC;
	sub_822AC428(ctx, base);
	// b 0x822a27dc
	goto loc_822A27DC;
loc_822A27C0:
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r31,r11,-26832
	ctx.r31.s64 = ctx.r11.s64 + -26832;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,1044
	ctx.r4.s64 = ctx.r31.s64 + 1044;
	// bl 0x822a2670
	ctx.lr = 0x822A27D8;
	sub_822A2670(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
loc_822A27DC:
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

__attribute__((alias("__imp__sub_822A27F4"))) PPC_WEAK_FUNC(sub_822A27F4);
PPC_FUNC_IMPL(__imp__sub_822A27F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A27F8"))) PPC_WEAK_FUNC(sub_822A27F8);
PPC_FUNC_IMPL(__imp__sub_822A27F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A2800;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,4124
	ctx.r4.s64 = ctx.r11.s64 + 4124;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x822A2820;
	sub_825A9560(ctx, base);
	// lis r11,-31924
	ctx.r11.s64 = -2092171264;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r31,r11,-20160
	ctx.r31.s64 = ctx.r11.s64 + -20160;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r25,12(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x822abf00
	ctx.lr = 0x822A2840;
	sub_822ABF00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x822a2854
	if (!ctx.cr6.eq) goto loc_822A2854;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A2854:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lwz r26,8(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r3,r10,3944
	ctx.r3.s64 = ctx.r10.s64 + 3944;
	// bl 0x822ea5b8
	ctx.lr = 0x822A286C;
	sub_822EA5B8(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r29,r11,-27360
	ctx.r29.s64 = ctx.r11.s64 + -27360;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r30,-27360(r11)
	PPC_STORE_U32(ctx.r11.u32 + -27360, ctx.r30.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// bl 0x822a1d40
	ctx.lr = 0x822A2894;
	sub_822A1D40(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822a28c8
	if (!ctx.cr6.eq) goto loc_822A28C8;
	// bl 0x822ea8e8
	ctx.lr = 0x822A28A4;
	sub_822EA8E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822ea6a8
	ctx.lr = 0x822A28AC;
	sub_822EA6A8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r5,r10,3784
	ctx.r5.s64 = ctx.r10.s64 + 3784;
	// addi r4,r9,-9740
	ctx.r4.s64 = ctx.r9.s64 + -9740;
	// subf r3,r11,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r11.s64;
	// bl 0x822ac428
	ctx.lr = 0x822A28C8;
	sub_822AC428(ctx, base);
loc_822A28C8:
	// bl 0x822ea6a8
	ctx.lr = 0x822A28CC;
	sub_822EA6A8(ctx, base);
	// stw r26,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r26.u32);
	// stw r25,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r25.u32);
	// bl 0x822dfe28
	ctx.lr = 0x822A28D8;
	sub_822DFE28(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0508
	ctx.lr = 0x822A28E0;
	sub_822B0508(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r3,r10,1
	ctx.r3.u64 = ctx.r10.u64 ^ 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A28F4"))) PPC_WEAK_FUNC(sub_822A28F4);
PPC_FUNC_IMPL(__imp__sub_822A28F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A28F8"))) PPC_WEAK_FUNC(sub_822A28F8);
PPC_FUNC_IMPL(__imp__sub_822A28F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x822A2900;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// rlwinm r11,r5,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0xFFFFFF80;
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// add r26,r11,r27
	ctx.r26.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r11,r10,-27360
	ctx.r11.s64 = ctx.r10.s64 + -27360;
	// rlwinm r9,r26,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// lhzx r31,r9,r8
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A2930;
	sub_822B0BF8(ctx, base);
	// clrlwi r30,r3,16
	ctx.r30.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A293C;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A2948;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a2adc
	if (!ctx.cr6.eq) goto loc_822A2ADC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A295C;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a2984
	if (!ctx.cr6.eq) goto loc_822A2984;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-26832
	ctx.r11.s64 = ctx.r11.s64 + -26832;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// stwx r9,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822A2984:
	// bl 0x822b0d28
	ctx.lr = 0x822A2988;
	sub_822B0D28(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822b03f8
	ctx.lr = 0x822A2990;
	sub_822B03F8(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r31,r11,-26832
	ctx.r31.s64 = ctx.r11.s64 + -26832;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r25,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r25.u32);
	// bl 0x822aea28
	ctx.lr = 0x822A29A8;
	sub_822AEA28(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x822a27f8
	ctx.lr = 0x822A29B4;
	sub_822A27F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a29f0
	if (!ctx.cr6.eq) goto loc_822A29F0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A29C8;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,4144
	ctx.r3.s64 = ctx.r11.s64 + 4144;
	// bl 0x822eba78
	ctx.lr = 0x822A29D8;
	sub_822EBA78(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r10,4012
	ctx.r3.s64 = ctx.r10.s64 + 4012;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,707
	ctx.r4.s64 = 707;
	// bl 0x8229a700
	ctx.lr = 0x822A29F0;
	sub_8229A700(ctx, base);
loc_822A29F0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a21f8
	ctx.lr = 0x822A29F8;
	sub_822A21F8(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A2A04;
	sub_822AEA28(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// bl 0x822f12d8
	ctx.lr = 0x822A2A10;
	sub_822F12D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r24,r11,11076
	ctx.r24.s64 = ctx.r11.s64 + 11076;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822af380
	ctx.lr = 0x822A2A2C;
	sub_822AF380(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a2280
	ctx.lr = 0x822A2A48;
	sub_822A2280(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A2A50;
	sub_822AFA58(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// sth r9,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r9.u16);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822a2390
	ctx.lr = 0x822A2A7C;
	sub_822A2390(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822a2588
	ctx.lr = 0x822A2A88;
	sub_822A2588(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b2880
	ctx.lr = 0x822A2A94;
	sub_822B2880(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822b54f8
	ctx.lr = 0x822A2A9C;
	sub_822B54F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// bl 0x822b26f0
	ctx.lr = 0x822A2AC0;
	sub_822B26F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b08c0
	ctx.lr = 0x822A2AC8;
	sub_822B08C0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822f3cf0
	ctx.lr = 0x822A2AD0;
	sub_822F3CF0(ctx, base);
	// rlwinm r7,r26,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r31,12
	ctx.r6.s64 = ctx.r31.s64 + 12;
	// stwx r25,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r25.u32);
loc_822A2ADC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A2AE4"))) PPC_WEAK_FUNC(sub_822A2AE4);
PPC_FUNC_IMPL(__imp__sub_822A2AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A2AE8"))) PPC_WEAK_FUNC(sub_822A2AE8);
PPC_FUNC_IMPL(__imp__sub_822A2AE8) {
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
	// bl 0x822af958
	ctx.lr = 0x822A2B00;
	sub_822AF958(ctx, base);
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-26832(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26832);
	// bl 0x822b0790
	ctx.lr = 0x822A2B14;
	sub_822B0790(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A2B20;
	sub_822AFA58(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a2b34
	if (!ctx.cr6.eq) goto loc_822A2B34;
loc_822A2B2C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x822a2b60
	goto loc_822A2B60;
loc_822A2B34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0bf8
	ctx.lr = 0x822A2B3C;
	sub_822B0BF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0d28
	ctx.lr = 0x822A2B44;
	sub_822B0D28(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822b0790
	ctx.lr = 0x822A2B4C;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a2b2c
	if (ctx.cr6.eq) goto loc_822A2B2C;
	// bl 0x822b2d90
	ctx.lr = 0x822A2B58;
	sub_822B2D90(ctx, base);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_822A2B60:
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

__attribute__((alias("__imp__sub_822A2B78"))) PPC_WEAK_FUNC(sub_822A2B78);
PPC_FUNC_IMPL(__imp__sub_822A2B78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A2B80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x822af488
	ctx.lr = 0x822A2BA0;
	sub_822AF488(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a2670
	ctx.lr = 0x822A2BB4;
	sub_822A2670(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A2BC0;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822a2c00
	if (!ctx.cr6.eq) goto loc_822A2C00;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2728
	ctx.lr = 0x822A2BD4;
	sub_822B2728(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x822b08c0
	ctx.lr = 0x822A2BF0;
	sub_822B08C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A2BF8;
	sub_822AFA58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A2C00:
	// bl 0x822b09c0
	ctx.lr = 0x822A2C04;
	sub_822B09C0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A2C18;
	sub_822AFA58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A2C20"))) PPC_WEAK_FUNC(sub_822A2C20);
PPC_FUNC_IMPL(__imp__sub_822A2C20) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x822b0638
	sub_822B0638(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A2C2C"))) PPC_WEAK_FUNC(sub_822A2C2C);
PPC_FUNC_IMPL(__imp__sub_822A2C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A2C30"))) PPC_WEAK_FUNC(sub_822A2C30);
PPC_FUNC_IMPL(__imp__sub_822A2C30) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x822b0698
	sub_822B0698(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A2C3C"))) PPC_WEAK_FUNC(sub_822A2C3C);
PPC_FUNC_IMPL(__imp__sub_822A2C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A2C40"))) PPC_WEAK_FUNC(sub_822A2C40);
PPC_FUNC_IMPL(__imp__sub_822A2C40) {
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
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A2C60;
	sub_822AFE40(ctx, base);
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r8,r10,-25776
	ctx.r8.s64 = ctx.r10.s64 + -25776;
	// ori r7,r9,36
	ctx.r7.u64 = ctx.r9.u64 | 36;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// bne cr6,0x822a2ca0
	if (!ctx.cr6.eq) goto loc_822A2CA0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a2cc0
	if (!ctx.cr6.eq) goto loc_822A2CC0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A2C9C;
	sub_822AFA58(ctx, base);
	// b 0x822a2cc0
	goto loc_822A2CC0;
loc_822A2CA0:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a2cb0
	if (ctx.cr6.eq) goto loc_822A2CB0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822af558
	ctx.lr = 0x822A2CB0;
	sub_822AF558(ctx, base);
loc_822A2CB0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aa408
	ctx.lr = 0x822A2CB8;
	sub_822AA408(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// sth r3,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r3.u16);
loc_822A2CC0:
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

__attribute__((alias("__imp__sub_822A2CD8"))) PPC_WEAK_FUNC(sub_822A2CD8);
PPC_FUNC_IMPL(__imp__sub_822A2CD8) {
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
	// addi r9,r11,-25776
	ctx.r9.s64 = ctx.r11.s64 + -25776;
	// ori r8,r10,36
	ctx.r8.u64 = ctx.r10.u64 | 36;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r11,-21624
	ctx.r10.s64 = ctx.r11.s64 + -21624;
	// lbz r9,28(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// bne cr6,0x822a2d2c
	if (!ctx.cr6.eq) goto loc_822A2D2C;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822a2d48
	if (!ctx.cr6.eq) goto loc_822A2D48;
	// bl 0x822afa58
	ctx.lr = 0x822A2D28;
	sub_822AFA58(ctx, base);
	// b 0x822a2d48
	goto loc_822A2D48;
loc_822A2D2C:
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a2d3c
	if (ctx.cr6.eq) goto loc_822A2D3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822af558
	ctx.lr = 0x822A2D3C;
	sub_822AF558(ctx, base);
loc_822A2D3C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822af4e8
	ctx.lr = 0x822A2D48;
	sub_822AF4E8(ctx, base);
loc_822A2D48:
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

__attribute__((alias("__imp__sub_822A2D60"))) PPC_WEAK_FUNC(sub_822A2D60);
PPC_FUNC_IMPL(__imp__sub_822A2D60) {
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
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x822a2e24
	if (ctx.cr6.lt) goto loc_822A2E24;
	// bne cr6,0x822a2da8
	if (!ctx.cr6.eq) goto loc_822A2DA8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822a4b10
	ctx.lr = 0x822A2D98;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A2DA4;
	sub_822AB980(ctx, base);
	// b 0x822a2ed8
	goto loc_822A2ED8;
loc_822A2DA8:
	// cmpwi cr6,r31,256
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 256, ctx.xer);
	// bge cr6,0x822a2de4
	if (!ctx.cr6.lt) goto loc_822A2DE4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822a4b10
	ctx.lr = 0x822A2DC0;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A2DCC;
	sub_822AB980(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A2DD4;
	sub_822AFE28(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
	// b 0x822a2ed8
	goto loc_822A2ED8;
loc_822A2DE4:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822a2ea8
	if (!ctx.cr6.lt) goto loc_822A2EA8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822a4b10
	ctx.lr = 0x822A2E00;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A2E0C;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A2E14;
	sub_822AFE40(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// b 0x822a2ed8
	goto loc_822A2ED8;
loc_822A2E24:
	// cmpwi cr6,r31,-256
	ctx.cr6.compare<int32_t>(ctx.r31.s32, -256, ctx.xer);
	// ble cr6,0x822a2e64
	if (!ctx.cr6.gt) goto loc_822A2E64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822a4b10
	ctx.lr = 0x822A2E3C;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A2E48;
	sub_822AB980(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A2E50;
	sub_822AFE28(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// neg r10,r31
	ctx.r10.s64 = -ctx.r31.s64;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stb r10,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r10.u8);
	// b 0x822a2ed8
	goto loc_822A2ED8;
loc_822A2E64:
	// lis r11,-1
	ctx.r11.s64 = -65536;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x822a2ea8
	if (!ctx.cr6.gt) goto loc_822A2EA8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x822a4b10
	ctx.lr = 0x822A2E80;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A2E8C;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A2E94;
	sub_822AFE40(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// neg r10,r31
	ctx.r10.s64 = -ctx.r31.s64;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// sth r10,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r10.u16);
	// b 0x822a2ed8
	goto loc_822A2ED8;
loc_822A2EA8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x822a4b10
	ctx.lr = 0x822A2EB8;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A2EC4;
	sub_822AB980(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A2ECC;
	sub_822AFE40(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
loc_822A2ED8:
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

__attribute__((alias("__imp__sub_822A2EF0"))) PPC_WEAK_FUNC(sub_822A2EF0);
PPC_FUNC_IMPL(__imp__sub_822A2EF0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a2f8c
	if (!ctx.cr6.eq) goto loc_822A2F8C;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822a2f4c
	if (!ctx.cr6.gt) goto loc_822A2F4C;
	// addi r11,r31,24
	ctx.r11.s64 = ctx.r31.s64 + 24;
loc_822A2F2C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r30
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x822a2f8c
	if (ctx.cr6.eq) goto loc_822A2F8C;
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822a2f2c
	if (ctx.cr6.lt) goto loc_822A2F2C;
loc_822A2F4C:
	// cmpwi cr6,r9,64
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 64, ctx.xer);
	// blt cr6,0x822a2f70
	if (ctx.cr6.lt) goto loc_822A2F70;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,4240
	ctx.r6.s64 = ctx.r11.s64 + 4240;
	// addi r3,r10,4168
	ctx.r3.s64 = ctx.r10.s64 + 4168;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,878
	ctx.r4.s64 = 878;
	// bl 0x8229a700
	ctx.lr = 0x822A2F70;
	sub_8229A700(ctx, base);
loc_822A2F70:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r30.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
loc_822A2F8C:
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

__attribute__((alias("__imp__sub_822A2FA4"))) PPC_WEAK_FUNC(sub_822A2FA4);
PPC_FUNC_IMPL(__imp__sub_822A2FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A2FA8"))) PPC_WEAK_FUNC(sub_822A2FA8);
PPC_FUNC_IMPL(__imp__sub_822A2FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A2FB0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822a3070
	if (cr6.eq) goto loc_822A3070;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// lwz r29,8(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// ble cr6,0x822a2ff0
	if (!cr6.gt) goto loc_822A2FF0;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// addi r9,r4,-1
	ctx.r9.s64 = ctx.r4.s64 + -1;
loc_822A2FD0:
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// bge cr6,0x822a2fe4
	if (!cr6.lt) goto loc_822A2FE4;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_822A2FE4:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x822a2fd0
	if (!cr0.eq) goto loc_822A2FD0;
loc_822A2FF0:
	// stw r29,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r29.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x822a3070
	if (!cr6.gt) goto loc_822A3070;
	// li r30,1
	r30.s64 = 1;
loc_822A3004:
	// srawi r7,r6,3
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r6.s32 >> 3;
	// clrlwi r11,r6,29
	r11.u64 = ctx.r6.u32 & 0x7;
	// add r31,r7,r5
	r31.u64 = ctx.r7.u64 + ctx.r5.u64;
	// slw r8,r30,r11
	ctx.r8.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 << (r11.u8 & 0x3F));
	// lbz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// and r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 & ctx.r8.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822a3064
	if (!cr6.eq) goto loc_822A3064;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x822a3058
	if (!cr6.gt) goto loc_822A3058;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_822A3030:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lbz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 16);
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822a3064
	if (cr6.eq) goto loc_822A3064;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r9,r4
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822a3030
	if (cr6.lt) goto loc_822A3030;
loc_822A3058:
	// lbz r11,16(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 16);
	// or r10,r11,r8
	ctx.r10.u64 = r11.u64 | ctx.r8.u64;
	// stb r10,16(r31)
	PPC_STORE_U8(r31.u32 + 16, ctx.r10.u8);
loc_822A3064:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpw cr6,r6,r29
	cr6.compare<int32_t>(ctx.r6.s32, r29.s32, ctx.xer);
	// blt cr6,0x822a3004
	if (cr6.lt) goto loc_822A3004;
loc_822A3070:
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822A3074"))) PPC_WEAK_FUNC(sub_822A3074);
PPC_FUNC_IMPL(__imp__sub_822A3074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3078"))) PPC_WEAK_FUNC(sub_822A3078);
PPC_FUNC_IMPL(__imp__sub_822A3078) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A3080;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822a31a8
	if (cr6.eq) goto loc_822A31A8;
	// lwz r11,0(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822a31a8
	if (!cr6.eq) goto loc_822A31A8;
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x822a30bc
	if (!cr6.gt) goto loc_822A30BC;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_822A30A8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r28,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r28.u32);
	// bne 0x822a30a8
	if (!cr0.eq) goto loc_822A30A8;
loc_822A30BC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r28
	r29.u64 = r28.u64;
	// lwz r11,12(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x822a31a8
	if (!cr6.gt) goto loc_822A31A8;
	// li r30,24
	r30.s64 = 24;
loc_822A30D4:
	// lwz r31,12(r5)
	r31.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r11,r28
	r11.u64 = r28.u64;
	// lwzx r6,r30,r10
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + ctx.r10.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// ble cr6,0x822a3118
	if (!cr6.gt) goto loc_822A3118;
	// addi r10,r5,24
	ctx.r10.s64 = ctx.r5.s64 + 24;
loc_822A30EC:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x822a3110
	if (cr6.eq) goto loc_822A3110;
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822a30ec
	if (cr6.lt) goto loc_822A30EC;
	// b 0x822a3118
	goto loc_822A3118;
loc_822A3110:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x822a3190
	if (!cr6.lt) goto loc_822A3190;
loc_822A3118:
	// li r7,1
	ctx.r7.s64 = 1;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// ble cr6,0x822a3178
	if (!cr6.gt) goto loc_822A3178;
	// addi r8,r3,4
	ctx.r8.s64 = ctx.r3.s64 + 4;
loc_822A3128:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r28
	r11.u64 = r28.u64;
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x822a3190
	if (!cr6.gt) goto loc_822A3190;
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
loc_822A3140:
	// lwz r27,0(r10)
	r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r27,r6
	cr6.compare<uint32_t>(r27.u32, ctx.r6.u32, ctx.xer);
	// beq cr6,0x822a3160
	if (cr6.eq) goto loc_822A3160;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822a3140
	if (cr6.lt) goto loc_822A3140;
	// b 0x822a3190
	goto loc_822A3190;
loc_822A3160:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt cr6,0x822a3190
	if (cr6.lt) goto loc_822A3190;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpw cr6,r7,r4
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822a3128
	if (cr6.lt) goto loc_822A3128;
loc_822A3178:
	// addi r11,r31,6
	r11.s64 = r31.s64 + 6;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r6,r10,r5
	PPC_STORE_U32(ctx.r10.u32 + ctx.r5.u32, ctx.r6.u32);
	// lwz r11,12(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r9.u32);
loc_822A3190:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r11,12(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x822a30d4
	if (cr6.lt) goto loc_822A30D4;
loc_822A31A8:
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_822A31AC"))) PPC_WEAK_FUNC(sub_822A31AC);
PPC_FUNC_IMPL(__imp__sub_822A31AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A31B0"))) PPC_WEAK_FUNC(sub_822A31B0);
PPC_FUNC_IMPL(__imp__sub_822A31B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x822A31B8;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822a32dc
	if (ctx.cr6.eq) goto loc_822A32DC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a32dc
	if (!ctx.cr6.eq) goto loc_822A32DC;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x822a32dc
	if (!ctx.cr6.gt) goto loc_822A32DC;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// addi r23,r10,4168
	ctx.r23.s64 = ctx.r10.s64 + 4168;
	// addi r22,r11,4240
	ctx.r22.s64 = ctx.r11.s64 + 4240;
loc_822A31F4:
	// lwz r29,0(r24)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// stw r11,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// lwz r10,12(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822a32d0
	if (!ctx.cr6.gt) goto loc_822A32D0;
	// addi r28,r29,24
	ctx.r28.s64 = ctx.r29.s64 + 24;
	// subf r26,r29,r25
	ctx.r26.s64 = ctx.r25.s64 - ctx.r29.s64;
loc_822A3218:
	// lwz r9,12(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwzx r27,r26,r28
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r28.u32);
	// cmpw cr6,r30,r9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x822a3260
	if (!ctx.cr6.lt) goto loc_822A3260;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_822A3230:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r27
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x822a3254
	if (ctx.cr6.eq) goto loc_822A3254;
	// lwz r8,12(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822a3230
	if (ctx.cr6.lt) goto loc_822A3230;
	// b 0x822a3260
	goto loc_822A3260;
loc_822A3254:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x822a328c
	if (!ctx.cr6.lt) goto loc_822A328C;
loc_822A3260:
	// mr r31,r9
	ctx.r31.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,64
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 64, ctx.xer);
	// blt cr6,0x822a3280
	if (ctx.cr6.lt) goto loc_822A3280;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,878
	ctx.r4.s64 = 878;
	// bl 0x8229a700
	ctx.lr = 0x822A3280;
	sub_8229A700(ctx, base);
loc_822A3280:
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_822A328C:
	// cmpw cr6,r31,r30
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// ble cr6,0x822a32b8
	if (!ctx.cr6.gt) goto loc_822A32B8;
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// subf r10,r30,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r30.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
loc_822A32A4:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// bne 0x822a32a4
	if (!ctx.cr0.eq) goto loc_822A32A4;
loc_822A32B8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r27,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r27.u32);
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a3218
	if (ctx.cr6.lt) goto loc_822A3218;
loc_822A32D0:
	// addic. r21,r21,-1
	ctx.xer.ca = ctx.r21.u32 > 0;
	ctx.r21.s64 = ctx.r21.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// bne 0x822a31f4
	if (!ctx.cr0.eq) goto loc_822A31F4;
loc_822A32DC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A32E4"))) PPC_WEAK_FUNC(sub_822A32E4);
PPC_FUNC_IMPL(__imp__sub_822A32E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A32E8"))) PPC_WEAK_FUNC(sub_822A32E8);
PPC_FUNC_IMPL(__imp__sub_822A32E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822A32F0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r27,r31,24
	ctx.r27.s64 = ctx.r31.s64 + 24;
	// subf r25,r31,r26
	ctx.r25.s64 = ctx.r26.s64 - ctx.r31.s64;
	// li r24,1
	ctx.r24.s64 = 1;
	// addi r23,r10,4168
	ctx.r23.s64 = ctx.r10.s64 + 4168;
	// addi r22,r11,4240
	ctx.r22.s64 = ctx.r11.s64 + 4240;
loc_822A331C:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a3334
	if (ctx.cr6.lt) goto loc_822A3334;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822a342c
	if (!ctx.cr6.lt) goto loc_822A342C;
loc_822A3334:
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// lwzx r28,r25,r27
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r27.u32);
	// cmpw cr6,r29,r9
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x822a337c
	if (!ctx.cr6.lt) goto loc_822A337C;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_822A334C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r28
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x822a3370
	if (ctx.cr6.eq) goto loc_822A3370;
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x822a334c
	if (ctx.cr6.lt) goto loc_822A334C;
	// b 0x822a337c
	goto loc_822A337C;
loc_822A3370:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x822a33a8
	if (!ctx.cr6.lt) goto loc_822A33A8;
loc_822A337C:
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,64
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 64, ctx.xer);
	// blt cr6,0x822a339c
	if (ctx.cr6.lt) goto loc_822A339C;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,878
	ctx.r4.s64 = 878;
	// bl 0x8229a700
	ctx.lr = 0x822A339C;
	sub_8229A700(ctx, base);
loc_822A339C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822A33A8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a33bc
	if (ctx.cr6.lt) goto loc_822A33BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_822A33BC:
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// ble cr6,0x822a33e8
	if (!ctx.cr6.gt) goto loc_822A33E8;
	// addi r11,r30,6
	ctx.r11.s64 = ctx.r30.s64 + 6;
	// subf r10,r29,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r29.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_822A33D4:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// bne 0x822a33d4
	if (!ctx.cr0.eq) goto loc_822A33D4;
loc_822A33E8:
	// stw r28,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r28.u32);
	// srawi r11,r29,3
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 3;
	// clrlwi r10,r29,29
	ctx.r10.u64 = ctx.r29.u32 & 0x7;
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// slw r10,r24,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r10.u8 & 0x3F));
	// lbz r8,16(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 16);
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x822a3420
	if (ctx.cr6.eq) goto loc_822A3420;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,16
	ctx.r9.s64 = ctx.r11.s64 + 16;
	// lbz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// or r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stb r8,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r8.u8);
loc_822A3420:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// b 0x822a331c
	goto loc_822A331C;
loc_822A342C:
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3444"))) PPC_WEAK_FUNC(sub_822A3444);
PPC_FUNC_IMPL(__imp__sub_822A3444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3448"))) PPC_WEAK_FUNC(sub_822A3448);
PPC_FUNC_IMPL(__imp__sub_822A3448) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A3450;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// bgt cr6,0x822a3630
	if (ctx.cr6.gt) goto loc_822A3630;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,13436
	ctx.r12.s64 = ctx.r12.s64 + 13436;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822A3498;
	case 1:
		goto loc_822A3630;
	case 2:
		goto loc_822A3520;
	case 3:
		goto loc_822A3574;
	case 4:
		goto loc_822A35C8;
	case 5:
		goto loc_822A34DC;
	case 6:
		goto loc_822A34C4;
	default:
		return;
	}
	// lwz r17,13464(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13464);
	// lwz r17,13872(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13872);
	// lwz r17,13600(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13600);
	// lwz r17,13684(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13684);
	// lwz r17,13768(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13768);
	// lwz r17,13532(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13532);
	// lwz r17,13508(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13508);
loc_822A3498:
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a4b10
	ctx.lr = 0x822A34AC;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A34B8;
	sub_822AB980(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A34C4:
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x822a2d60
	ctx.lr = 0x822A34D0;
	sub_822A2D60(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A34DC:
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f31,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x822a4b10
	ctx.lr = 0x822A34F4;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A3500;
	sub_822AB980(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe50
	ctx.lr = 0x822A3508;
	sub_822AFE50(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r3,-21624(r11)
	PPC_STORE_U32(ctx.r11.u32 + -21624, ctx.r3.u32);
	// stfs f31,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A3520:
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822a4b10
	ctx.lr = 0x822A3538;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A3544;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A354C;
	sub_822AFE40(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-21624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21624, ctx.r11.u32);
	// sth r30,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// bl 0x822a2cd8
	ctx.lr = 0x822A3568;
	sub_822A2CD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A3574:
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822a4b10
	ctx.lr = 0x822A358C;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A3598;
	sub_822AB980(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822afe40
	ctx.lr = 0x822A35A0;
	sub_822AFE40(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-21624(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21624, ctx.r11.u32);
	// sth r30,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// bl 0x822a2cd8
	ctx.lr = 0x822A35BC;
	sub_822A2CD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A35C8:
	// lwz r31,8(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r28,0(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x822a4b10
	ctx.lr = 0x822A35E0;
	sub_822A4B10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A35EC;
	sub_822AB980(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe50
	ctx.lr = 0x822A35F4;
	sub_822AFE50(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// stb r11,-1(r3)
	PPC_STORE_U8(ctx.r3.u32 + -1, ctx.r11.u8);
	// li r31,3
	ctx.r31.s64 = 3;
	// lis r29,-31936
	ctx.r29.s64 = -2092957696;
loc_822A3608:
	// li r3,4
	ctx.r3.s64 = 4;
	// lfs f31,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822afe50
	ctx.lr = 0x822A3614;
	sub_822AFE50(ctx, base);
	// stw r3,-21624(r29)
	PPC_STORE_U32(ctx.r29.u32 + -21624, ctx.r3.u32);
	// stfs f31,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x822a3608
	if (!ctx.cr0.eq) goto loc_822A3608;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0600
	ctx.lr = 0x822A3630;
	sub_822B0600(ctx, base);
loc_822A3630:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A363C"))) PPC_WEAK_FUNC(sub_822A363C);
PPC_FUNC_IMPL(__imp__sub_822A363C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3640"))) PPC_WEAK_FUNC(sub_822A3640);
PPC_FUNC_IMPL(__imp__sub_822A3640) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31938
	ctx.r8.s64 = -2093088768;
	// lwz r11,-25776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -25776);
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// blt cr6,0x822a3660
	if (ctx.cr6.lt) goto loc_822A3660;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r4,r11,4272
	ctx.r4.s64 = ctx.r11.s64 + 4272;
	// b 0x822ac428
	sub_822AC428(ctx, base);
	return;
loc_822A3660:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r6,-31936
	ctx.r6.s64 = -2092957696;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r9,r6,-21624
	ctx.r9.s64 = ctx.r6.s64 + -21624;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,88
	ctx.r9.s64 = ctx.r9.s64 + 88;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stwx r7,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r7.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r11,-25776(r8)
	PPC_STORE_U32(ctx.r8.u32 + -25776, ctx.r11.u32);
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A36A0"))) PPC_WEAK_FUNC(sub_822A36A0);
PPC_FUNC_IMPL(__imp__sub_822A36A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A36A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a36f8
	if (ctx.cr6.eq) goto loc_822A36F8;
loc_822A36C0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822a7980
	ctx.lr = 0x822A36D4;
	sub_822A7980(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a36e8
	if (ctx.cr6.eq) goto loc_822A36E8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3448
	ctx.lr = 0x822A36E8;
	sub_822A3448(ctx, base);
loc_822A36E8:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a36c0
	if (!ctx.cr6.eq) goto loc_822A36C0;
loc_822A36F8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3704"))) PPC_WEAK_FUNC(sub_822A3704);
PPC_FUNC_IMPL(__imp__sub_822A3704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3708"))) PPC_WEAK_FUNC(sub_822A3708);
PPC_FUNC_IMPL(__imp__sub_822A3708) {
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
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lbz r9,6(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a3754
	if (ctx.cr6.eq) goto loc_822A3754;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a3754
	if (ctx.cr6.eq) goto loc_822A3754;
loc_822A3738:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822ab980
	ctx.lr = 0x822A3748;
	sub_822AB980(ctx, base);
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a3738
	if (!ctx.cr6.eq) goto loc_822A3738;
loc_822A3754:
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

__attribute__((alias("__imp__sub_822A3768"))) PPC_WEAK_FUNC(sub_822A3768);
PPC_FUNC_IMPL(__imp__sub_822A3768) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A3770;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x822af558
	ctx.lr = 0x822A3784;
	sub_822AF558(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a37a0
	if (!ctx.cr6.eq) goto loc_822A37A0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A37A0;
	sub_822AFA58(ctx, base);
loc_822A37A0:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r8,r10,-25776
	ctx.r8.s64 = ctx.r10.s64 + -25776;
	// sth r30,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// stb r28,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r28.u8);
	// lwz r3,12(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x822b26f0
	ctx.lr = 0x822A37D8;
	sub_822B26F0(ctx, base);
	// bl 0x822b0c18
	ctx.lr = 0x822A37DC;
	sub_822B0C18(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A37E4"))) PPC_WEAK_FUNC(sub_822A37E4);
PPC_FUNC_IMPL(__imp__sub_822A37E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A37E8"))) PPC_WEAK_FUNC(sub_822A37E8);
PPC_FUNC_IMPL(__imp__sub_822A37E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822A37F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r27,r11,-25776
	ctx.r27.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwzx r11,r27,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x822a386c
	if (!ctx.cr6.eq) goto loc_822A386C;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r30,r11,-21624
	ctx.r30.s64 = ctx.r11.s64 + -21624;
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a3838
	if (!ctx.cr6.eq) goto loc_822A3838;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822afa58
	ctx.lr = 0x822A3834;
	sub_822AFA58(ctx, base);
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
loc_822A3838:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r10,21
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 21, ctx.xer);
	// bne cr6,0x822a3abc
	if (!ctx.cr6.eq) goto loc_822A3ABC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a3858
	if (!ctx.cr6.eq) goto loc_822A3858;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x822afa58
	ctx.lr = 0x822A3858;
	sub_822AFA58(ctx, base);
loc_822A3858:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A386C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,20
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 20, ctx.xer);
	// beq cr6,0x822a39d4
	if (ctx.cr6.eq) goto loc_822A39D4;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x822aea28
	ctx.lr = 0x822A3884;
	sub_822AEA28(ctx, base);
	// bl 0x822af958
	ctx.lr = 0x822A3888;
	sub_822AF958(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,-21624
	ctx.r30.s64 = ctx.r11.s64 + -21624;
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a38a8
	if (!ctx.cr6.eq) goto loc_822A38A8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822afa58
	ctx.lr = 0x822A38A8;
	sub_822AFA58(ctx, base);
loc_822A38A8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// bl 0x822b0790
	ctx.lr = 0x822A38B4;
	sub_822B0790(ctx, base);
	// bl 0x822b2d90
	ctx.lr = 0x822A38B8;
	sub_822B2D90(ctx, base);
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// xori r29,r9,1
	ctx.r29.u64 = ctx.r9.u64 ^ 1;
	// bl 0x822a3768
	ctx.lr = 0x822A38E0;
	sub_822A3768(ctx, base);
	// clrlwi r8,r29,24
	ctx.r8.u64 = ctx.r29.u32 & 0xFF;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822a3924
	if (ctx.cr6.eq) goto loc_822A3924;
	// bl 0x822b0790
	ctx.lr = 0x822A38F4;
	sub_822B0790(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822a390c
	if (ctx.cr6.eq) goto loc_822A390C;
	// bl 0x822b0dd0
	ctx.lr = 0x822A3904;
	sub_822B0DD0(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x822a392c
	if (ctx.cr6.eq) goto loc_822A392C;
loc_822A390C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,4372
	ctx.r4.s64 = ctx.r11.s64 + 4372;
	// bl 0x822ac428
	ctx.lr = 0x822A391C;
	sub_822AC428(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A3924:
	// bl 0x822b26f0
	ctx.lr = 0x822A3928;
	sub_822B26F0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_822A392C:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x822a2cd8
	ctx.lr = 0x822A3938;
	sub_822A2CD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b0c18
	ctx.lr = 0x822A3940;
	sub_822B0C18(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A394C;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a3a08
	if (ctx.cr6.eq) goto loc_822A3A08;
	// bl 0x822b2d90
	ctx.lr = 0x822A3958;
	sub_822B2D90(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// lwz r11,-21152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21152);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a3970
	if (ctx.cr6.eq) goto loc_822A3970;
	// bl 0x824249f0
	ctx.lr = 0x822A3970;
	sub_824249F0(ctx, base);
loc_822A3970:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x822a390c
	if (ctx.cr6.eq) goto loc_822A390C;
	// lwz r29,96(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822a3a08
	if (ctx.cr6.eq) goto loc_822A3A08;
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x822a39a8
	if (!ctx.cr6.eq) goto loc_822A39A8;
loc_822A3990:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A3998;
	sub_822AFE40(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A39A8:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,36
	ctx.r10.u64 = ctx.r11.u64 | 36;
	// lwzx r11,r27,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a3990
	if (!ctx.cr6.eq) goto loc_822A3990;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,4304
	ctx.r4.s64 = ctx.r11.s64 + 4304;
	// bl 0x822ac428
	ctx.lr = 0x822A39CC;
	sub_822AC428(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822A39D4:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r30,r11,-21624
	ctx.r30.s64 = ctx.r11.s64 + -21624;
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x822b26f0
	ctx.lr = 0x822A39EC;
	sub_822B26F0(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a2cd8
	ctx.lr = 0x822A39FC;
	sub_822A2CD8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b0c18
	ctx.lr = 0x822A3A04;
	sub_822B0C18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822A3A08:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822afe40
	ctx.lr = 0x822A3A10;
	sub_822AFE40(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// bl 0x822b26f0
	ctx.lr = 0x822A3A28;
	sub_822B26F0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822b2d90
	ctx.lr = 0x822A3A30;
	sub_822B2D90(ctx, base);
	// std r3,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// bne cr6,0x822a3a54
	if (!ctx.cr6.eq) goto loc_822A3A54;
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_822A3A54:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// bl 0x822b2728
	ctx.lr = 0x822A3A64;
	sub_822B2728(ctx, base);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lwzx r11,r27,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r9.u32);
	// subfic r8,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r11.s64;
	// subfe r7,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r7.u64 = ~ctx.r8.u64 + ctx.r8.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r11,r7,29
	ctx.r11.u64 = ctx.r7.u32 & 0x7;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r6,r11,7
	ctx.r6.s64 = ctx.r11.s64 + 7;
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// bl 0x822b0990
	ctx.lr = 0x822A3A98;
	sub_822B0990(ctx, base);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x822b08c0
	ctx.lr = 0x822A3AB0;
	sub_822B08C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ab980
	ctx.lr = 0x822A3ABC;
	sub_822AB980(ctx, base);
loc_822A3ABC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3AC4"))) PPC_WEAK_FUNC(sub_822A3AC4);
PPC_FUNC_IMPL(__imp__sub_822A3AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3AC8"))) PPC_WEAK_FUNC(sub_822A3AC8);
PPC_FUNC_IMPL(__imp__sub_822A3AC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A3AD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r31,r11,-25776
	ctx.r31.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,48
	ctx.r9.u64 = ctx.r10.u64 | 48;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822a3b1c
	if (!ctx.cr6.gt) goto loc_822A3B1C;
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// addi r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 + 52;
loc_822A3B00:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r29
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, ctx.xer);
	// beq cr6,0x822a3b78
	if (ctx.cr6.eq) goto loc_822A3B78;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a3b00
	if (ctx.cr6.lt) goto loc_822A3B00;
loc_822A3B1C:
	// cmpwi cr6,r11,1024
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1024, ctx.xer);
	// bne cr6,0x822a3b4c
	if (!ctx.cr6.eq) goto loc_822A3B4C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,4392
	ctx.r6.s64 = ctx.r11.s64 + 4392;
	// addi r3,r10,4168
	ctx.r3.s64 = ctx.r10.s64 + 4168;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1839
	ctx.r4.s64 = 1839;
	// bl 0x8229a700
	ctx.lr = 0x822A3B40;
	sub_8229A700(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r8,r9,48
	ctx.r8.u64 = ctx.r9.u64 | 48;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_822A3B4C:
	// addis r10,r31,2
	ctx.r10.s64 = ctx.r31.s64 + 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,52
	ctx.r7.s64 = ctx.r10.s64 + 52;
	// ori r6,r9,48
	ctx.r6.u64 = ctx.r9.u64 | 48;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// ori r4,r5,48
	ctx.r4.u64 = ctx.r5.u64 | 48;
	// stwx r29,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r29.u32);
	// lwzx r11,r31,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r11.u32);
loc_822A3B78:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3B84"))) PPC_WEAK_FUNC(sub_822A3B84);
PPC_FUNC_IMPL(__imp__sub_822A3B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3B88"))) PPC_WEAK_FUNC(sub_822A3B88);
PPC_FUNC_IMPL(__imp__sub_822A3B88) {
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
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(r11.s32, 26, ctx.xer);
	// beq cr6,0x822a3bbc
	if (cr6.eq) goto loc_822A3BBC;
loc_822A3BA4:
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
loc_822A3BBC:
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,18
	cr6.compare<int32_t>(ctx.r10.s32, 18, ctx.xer);
	// bne cr6,0x822a3ba4
	if (!cr6.eq) goto loc_822A3BA4;
	// lwz r31,4(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, ctx.xer);
	// bne cr6,0x822a3ba4
	if (!cr6.eq) goto loc_822A3BA4;
	// lis r11,-31936
	r11.s64 = -2092957696;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,-21624
	ctx.r10.s64 = r11.s64 + -21624;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x822b0790
	ctx.lr = 0x822A3BF0;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x822a3c00
	if (!cr6.eq) goto loc_822A3C00;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
loc_822A3C00:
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

__attribute__((alias("__imp__sub_822A3C14"))) PPC_WEAK_FUNC(sub_822A3C14);
PPC_FUNC_IMPL(__imp__sub_822A3C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3C18"))) PPC_WEAK_FUNC(sub_822A3C18);
PPC_FUNC_IMPL(__imp__sub_822A3C18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A3C20;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r31,r11,-25776
	ctx.r31.s64 = ctx.r11.s64 + -25776;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a3c58
	if (ctx.cr6.eq) goto loc_822A3C58;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A3C58:
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lbz r9,7(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822a3c80
	if (!ctx.cr6.eq) goto loc_822A3C80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A3C74;
	sub_822AFE28(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x822a3c84
	goto loc_822A3C84;
loc_822A3C80:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822A3C84:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r10,36
	ctx.r9.u64 = ctx.r10.u64 | 36;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3CA0"))) PPC_WEAK_FUNC(sub_822A3CA0);
PPC_FUNC_IMPL(__imp__sub_822A3CA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A3CA8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A3CC0;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a3d80
	if (ctx.cr6.eq) goto loc_822A3D80;
	// bl 0x822b2d90
	ctx.lr = 0x822A3CCC;
	sub_822B2D90(ctx, base);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x822a3d80
	if (!ctx.cr6.gt) goto loc_822A3D80;
loc_822A3CE0:
	// addi r4,r31,2
	ctx.r4.s64 = ctx.r31.s64 + 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b0790
	ctx.lr = 0x822A3CEC;
	sub_822B0790(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x822b09c0
	ctx.lr = 0x822A3CF4;
	sub_822B09C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b0dd0
	ctx.lr = 0x822A3D00;
	sub_822B0DD0(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// bne cr6,0x822a3d14
	if (!ctx.cr6.eq) goto loc_822A3D14;
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x822a3d58
	if (ctx.cr6.eq) goto loc_822A3D58;
loc_822A3D14:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a3d70
	if (ctx.cr6.eq) goto loc_822A3D70;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a3d38
	if (!ctx.cr6.eq) goto loc_822A3D38;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x822a3d70
	if (ctx.cr6.eq) goto loc_822A3D70;
loc_822A3D38:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpw cr6,r31,r27
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r27.s32, ctx.xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// blt cr6,0x822a3ce0
	if (ctx.cr6.lt) goto loc_822A3CE0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A3D58:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r11,4304
	ctx.r4.s64 = ctx.r11.s64 + 4304;
	// bl 0x822ac570
	ctx.lr = 0x822A3D68;
	sub_822AC570(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A3D70:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r11,4372
	ctx.r4.s64 = ctx.r11.s64 + 4372;
	// bl 0x822ac570
	ctx.lr = 0x822A3D80;
	sub_822AC570(ctx, base);
loc_822A3D80:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3D88"))) PPC_WEAK_FUNC(sub_822A3D88);
PPC_FUNC_IMPL(__imp__sub_822A3D88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A3D90;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822A3DA8;
	sub_822B26F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b2d90
	ctx.lr = 0x822A3DB0;
	sub_822B2D90(ctx, base);
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// std r3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// beq cr6,0x822a3e48
	if (ctx.cr6.eq) goto loc_822A3E48;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822a3e20
	if (ctx.cr6.eq) goto loc_822A3E20;
	// bl 0x822ac278
	ctx.lr = 0x822A3DD4;
	sub_822AC278(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-31924
	ctx.r9.s64 = -2092171264;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,-20160(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20160);
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r31,4(r7)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// bl 0x822aea28
	ctx.lr = 0x822A3DFC;
	sub_822AEA28(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r6,4456
	ctx.r4.s64 = ctx.r6.s64 + 4456;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x822ac428
	ctx.lr = 0x822A3E14;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A3E20:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A3E28;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,4424
	ctx.r4.s64 = ctx.r11.s64 + 4424;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ac428
	ctx.lr = 0x822A3E3C;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A3E48:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b0990
	ctx.lr = 0x822A3E60;
	sub_822B0990(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A3E6C"))) PPC_WEAK_FUNC(sub_822A3E6C);
PPC_FUNC_IMPL(__imp__sub_822A3E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3E70"))) PPC_WEAK_FUNC(sub_822A3E70);
PPC_FUNC_IMPL(__imp__sub_822A3E70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
loc_822A3E90:
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r8,5
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 5, ctx.xer);
	// bne cr6,0x822a3ea8
	if (!ctx.cr6.eq) goto loc_822A3EA8;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// b 0x822a3ecc
	goto loc_822A3ECC;
loc_822A3EA8:
	// cmpwi cr6,r8,6
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 6, ctx.xer);
	// bne cr6,0x822a3f08
	if (!ctx.cr6.eq) goto loc_822A3F08;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
loc_822A3ECC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// cmpwi cr6,r10,3
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 3, ctx.xer);
	// blt cr6,0x822a3e90
	if (ctx.cr6.lt) goto loc_822A3E90;
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x822b05a8
	ctx.lr = 0x822A3EF0;
	sub_822B05A8(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822A3F08:
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r9,-21040
	ctx.r5.s64 = ctx.r9.s64 + -21040;
	// add r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,4520
	ctx.r4.s64 = ctx.r11.s64 + 4520;
	// lwzx r5,r6,r5
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x822ac428
	ctx.lr = 0x822A3F38;
	sub_822AC428(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A3F4C"))) PPC_WEAK_FUNC(sub_822A3F4C);
PPC_FUNC_IMPL(__imp__sub_822A3F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A3F50"))) PPC_WEAK_FUNC(sub_822A3F50);
PPC_FUNC_IMPL(__imp__sub_822A3F50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822A3F58;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a3fa4
	if (ctx.cr6.eq) goto loc_822A3FA4;
	// cmpwi cr6,r11,49
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 49, ctx.xer);
	// beq cr6,0x822a3f88
	if (ctx.cr6.eq) goto loc_822A3F88;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822a3fb0
	goto loc_822A3FB0;
loc_822A3F88:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r5,12(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822a3f50
	ctx.lr = 0x822A3FA0;
	sub_822A3F50(ctx, base);
	// b 0x822a3fb0
	goto loc_822A3FB0;
loc_822A3FA4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822a5f98
	ctx.lr = 0x822A3FB0;
	sub_822A5F98(ctx, base);
loc_822A3FB0:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a4058
	if (ctx.cr6.eq) goto loc_822A4058;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a3ff4
	if (ctx.cr6.eq) goto loc_822A3FF4;
	// cmpwi cr6,r11,49
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 49, ctx.xer);
	// beq cr6,0x822a3fd8
	if (ctx.cr6.eq) goto loc_822A3FD8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822a4000
	goto loc_822A4000;
loc_822A3FD8:
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a3f50
	ctx.lr = 0x822A3FF0;
	sub_822A3F50(ctx, base);
	// b 0x822a4000
	goto loc_822A4000;
loc_822A3FF4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822a5f98
	ctx.lr = 0x822A4000;
	sub_822A5F98(ctx, base);
loc_822A4000:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a4058
	if (ctx.cr6.eq) goto loc_822A4058;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822b0638
	ctx.lr = 0x822A4018;
	sub_822B0638(ctx, base);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x822b0638
	ctx.lr = 0x822A4024;
	sub_822B0638(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b5c98
	ctx.lr = 0x822A4034;
	sub_822B5C98(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lwz r5,12(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822a4064
	if (ctx.cr6.eq) goto loc_822A4064;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-9740
	ctx.r4.s64 = ctx.r11.s64 + -9740;
	// bl 0x822ac428
	ctx.lr = 0x822A4058;
	sub_822AC428(ctx, base);
loc_822A4058:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822A4064:
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r29.u32);
	// std r11,0(r28)
	PPC_STORE_U64(ctx.r28.u32 + 0, ctx.r11.u64);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A407C"))) PPC_WEAK_FUNC(sub_822A407C);
PPC_FUNC_IMPL(__imp__sub_822A407C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A4080"))) PPC_WEAK_FUNC(sub_822A4080);
PPC_FUNC_IMPL(__imp__sub_822A4080) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822afe28
	ctx.lr = 0x822A4094;
	sub_822AFE28(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r11,-21624
	ctx.r10.s64 = ctx.r11.s64 + -21624;
	// lwz r11,48(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a40c4
	if (ctx.cr6.eq) goto loc_822A40C4;
loc_822A40A8:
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
	// bne cr6,0x822a40a8
	if (!ctx.cr6.eq) goto loc_822A40A8;
loc_822A40C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A40D4"))) PPC_WEAK_FUNC(sub_822A40D4);
PPC_FUNC_IMPL(__imp__sub_822A40D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A40D8"))) PPC_WEAK_FUNC(sub_822A40D8);
PPC_FUNC_IMPL(__imp__sub_822A40D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822A40E0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// li r27,3
	ctx.r27.s64 = 3;
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a411c
	if (!ctx.cr6.eq) goto loc_822A411C;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A4118;
	sub_822DFD38(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_822A411C:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A412C;
	sub_825A8C70(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r26,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r26.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A4140;
	sub_822A8B68(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bgt cr6,0x822a4164
	if (ctx.cr6.gt) goto loc_822A4164;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a4164
	if (!ctx.cr6.eq) goto loc_822A4164;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r24,1
	ctx.r24.s64 = 1;
loc_822A4164:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a417c
	if (!ctx.cr6.eq) goto loc_822A417C;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A4178;
	sub_822DFD38(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_822A417C:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A418C;
	sub_825A8C70(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r26,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r26.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A41A0;
	sub_822A8B68(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r27
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// bgt cr6,0x822a41cc
	if (ctx.cr6.gt) goto loc_822A41CC;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a41cc
	if (!ctx.cr6.eq) goto loc_822A41CC;
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_822A41CC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a41dc
	if (!ctx.cr6.eq) goto loc_822A41DC;
	// stw r27,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r27.u32);
loc_822A41DC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3078
	ctx.lr = 0x822A41EC;
	sub_822A3078(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a31b0
	ctx.lr = 0x822A41F4;
	sub_822A31B0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A41FC"))) PPC_WEAK_FUNC(sub_822A41FC);
PPC_FUNC_IMPL(__imp__sub_822A41FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A4200"))) PPC_WEAK_FUNC(sub_822A4200);
PPC_FUNC_IMPL(__imp__sub_822A4200) {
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
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a4288
	if (!ctx.cr6.eq) goto loc_822A4288;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a4288
	if (ctx.cr6.eq) goto loc_822A4288;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,1024
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1024, ctx.xer);
	// blt cr6,0x822a426c
	if (ctx.cr6.lt) goto loc_822A426C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,4212
	ctx.r6.s64 = ctx.r11.s64 + 4212;
	// addi r3,r10,4168
	ctx.r3.s64 = ctx.r10.s64 + 4168;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,870
	ctx.r4.s64 = 870;
	// bl 0x8229a700
	ctx.lr = 0x822A4264;
	sub_8229A700(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
loc_822A426C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r30.u32);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_822A4288:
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

__attribute__((alias("__imp__sub_822A42A0"))) PPC_WEAK_FUNC(sub_822A42A0);
PPC_FUNC_IMPL(__imp__sub_822A42A0) {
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
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a4328
	if (!ctx.cr6.eq) goto loc_822A4328;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a4328
	if (ctx.cr6.eq) goto loc_822A4328;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,1024
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1024, ctx.xer);
	// blt cr6,0x822a430c
	if (ctx.cr6.lt) goto loc_822A430C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,4212
	ctx.r6.s64 = ctx.r11.s64 + 4212;
	// addi r3,r10,4168
	ctx.r3.s64 = ctx.r10.s64 + 4168;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,870
	ctx.r4.s64 = 870;
	// bl 0x8229a700
	ctx.lr = 0x822A4304;
	sub_8229A700(ctx, base);
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
loc_822A430C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r30.u32);
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
loc_822A4328:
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

__attribute__((alias("__imp__sub_822A4340"))) PPC_WEAK_FUNC(sub_822A4340);
PPC_FUNC_IMPL(__imp__sub_822A4340) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x822A4348;
	__savegprlr_20(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a4398
	if (ctx.cr6.eq) goto loc_822A4398;
	// cmpwi cr6,r11,49
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 49, ctx.xer);
	// beq cr6,0x822a437c
	if (ctx.cr6.eq) goto loc_822A437C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x822a43a4
	goto loc_822A43A4;
loc_822A437C:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r5,12(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r4,8(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822a3f50
	ctx.lr = 0x822A4394;
	sub_822A3F50(ctx, base);
	// b 0x822a43a4
	goto loc_822A43A4;
loc_822A4398:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822a5f98
	ctx.lr = 0x822A43A4;
	sub_822A5F98(ctx, base);
loc_822A43A4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a43e8
	if (ctx.cr6.eq) goto loc_822A43E8;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a43c4
	if (ctx.cr6.eq) goto loc_822A43C4;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x822a43dc
	if (!ctx.cr6.eq) goto loc_822A43DC;
loc_822A43C4:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822b2ed0
	ctx.lr = 0x822A43CC;
	sub_822B2ED0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a43dc
	if (ctx.cr6.eq) goto loc_822A43DC;
	// li r28,1
	ctx.r28.s64 = 1;
loc_822A43DC:
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x822b0698
	ctx.lr = 0x822A43E8;
	sub_822B0698(ctx, base);
loc_822A43E8:
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// li r3,4096
	ctx.r3.s64 = 4096;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lwz r25,64(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r23,76(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r26,60(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r24,72(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x822dfd38
	ctx.lr = 0x822A4410;
	sub_822DFD38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r29,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r29.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// beq cr6,0x822a4444
	if (ctx.cr6.eq) goto loc_822A4444;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// bl 0x822dfd38
	ctx.lr = 0x822A4434;
	sub_822DFD38(ctx, base);
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// b 0x822a4448
	goto loc_822A4448;
loc_822A4444:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_822A4448:
	// stw r27,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r27.u32);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a4464
	if (!ctx.cr6.eq) goto loc_822A4464;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A4460;
	sub_822DFD38(ctx, base);
	// stw r3,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r3.u32);
loc_822A4464:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A4474;
	sub_825A8C70(ctx, base);
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// lwz r4,0(r22)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A4488;
	sub_822A8B68(ctx, base);
	// lwz r3,0(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// bl 0x822a42a0
	ctx.lr = 0x822A4490;
	sub_822A42A0(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822a44c0
	if (!ctx.cr6.gt) goto loc_822A44C0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_822A44A0:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822a3078
	ctx.lr = 0x822A44AC;
	sub_822A3078(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a44a0
	if (ctx.cr6.lt) goto loc_822A44A0;
loc_822A44C0:
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a44d8
	if (ctx.cr6.eq) goto loc_822A44D8;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822a3078
	ctx.lr = 0x822A44D8;
	sub_822A3078(ctx, base);
loc_822A44D8:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822a31b0
	ctx.lr = 0x822A44E8;
	sub_822A31B0(ctx, base);
	// stw r26,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r26.u32);
	// stw r25,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r25.u32);
	// stw r24,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r24.u32);
	// stw r23,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r23.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A4500"))) PPC_WEAK_FUNC(sub_822A4500);
PPC_FUNC_IMPL(__imp__sub_822A4500) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x822A4508;
	__savegprlr_18(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r19,r6
	ctx.r19.u64 = ctx.r6.u64;
	// mr r20,r8
	ctx.r20.u64 = ctx.r8.u64;
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// bl 0x822a8b68
	ctx.lr = 0x822A452C;
	sub_822A8B68(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,65
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 65, ctx.xer);
	// bne cr6,0x822a45d0
	if (!ctx.cr6.eq) goto loc_822A45D0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// beq cr6,0x822a457c
	if (ctx.cr6.eq) goto loc_822A457C;
	// cmpwi cr6,r10,49
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 49, ctx.xer);
	// beq cr6,0x822a4560
	if (ctx.cr6.eq) goto loc_822A4560;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x822a4588
	goto loc_822A4588;
loc_822A4560:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a3f50
	ctx.lr = 0x822A4578;
	sub_822A3F50(ctx, base);
	// b 0x822a4588
	goto loc_822A4588;
loc_822A457C:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822a5f98
	ctx.lr = 0x822A4588;
	sub_822A5F98(ctx, base);
loc_822A4588:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a45d4
	if (ctx.cr6.eq) goto loc_822A45D4;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822a45a8
	if (ctx.cr6.eq) goto loc_822A45A8;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x822a45c0
	if (!ctx.cr6.eq) goto loc_822A45C0;
loc_822A45A8:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822b2ed0
	ctx.lr = 0x822A45B0;
	sub_822B2ED0(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a45c0
	if (ctx.cr6.eq) goto loc_822A45C0;
	// li r28,1
	ctx.r28.s64 = 1;
loc_822A45C0:
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,92(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x822b0698
	ctx.lr = 0x822A45CC;
	sub_822B0698(ctx, base);
	// b 0x822a45d4
	goto loc_822A45D4;
loc_822A45D0:
	// li r28,1
	ctx.r28.s64 = 1;
loc_822A45D4:
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// li r3,4096
	ctx.r3.s64 = 4096;
	// addi r31,r11,-21624
	ctx.r31.s64 = ctx.r11.s64 + -21624;
	// lwz r24,64(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r22,76(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r25,60(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r23,72(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x822dfd38
	ctx.lr = 0x822A45FC;
	sub_822DFD38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r29,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r29.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// beq cr6,0x822a4630
	if (ctx.cr6.eq) goto loc_822A4630;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// bl 0x822dfd38
	ctx.lr = 0x822A4620;
	sub_822DFD38(ctx, base);
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// b 0x822a4634
	goto loc_822A4634;
loc_822A4630:
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
loc_822A4634:
	// stw r26,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r26.u32);
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a4650
	if (!ctx.cr6.eq) goto loc_822A4650;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A464C;
	sub_822DFD38(ctx, base);
	// stw r3,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r3.u32);
loc_822A4650:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A4660;
	sub_825A8C70(ctx, base);
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// lwz r10,0(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a4680
	if (!ctx.cr6.eq) goto loc_822A4680;
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A467C;
	sub_822DFD38(ctx, base);
	// stw r3,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r3.u32);
loc_822A4680:
	// li r5,280
	ctx.r5.s64 = 280;
	// lwz r3,0(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A4690;
	sub_825A8C70(ctx, base);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// lwz r4,0(r20)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A46A4;
	sub_822A8B68(ctx, base);
	// lwz r3,0(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// bl 0x822a42a0
	ctx.lr = 0x822A46AC;
	sub_822A42A0(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822a46dc
	if (!ctx.cr6.gt) goto loc_822A46DC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_822A46BC:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822a3078
	ctx.lr = 0x822A46C8;
	sub_822A3078(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a46bc
	if (ctx.cr6.lt) goto loc_822A46BC;
loc_822A46DC:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lwz r4,0(r21)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A46E8;
	sub_822A8B68(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x822a3078
	ctx.lr = 0x822A46F8;
	sub_822A3078(ctx, base);
	// bl 0x822a31b0
	ctx.lr = 0x822A46FC;
	sub_822A31B0(ctx, base);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822a4714
	if (ctx.cr6.eq) goto loc_822A4714;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822a3078
	ctx.lr = 0x822A4714;
	sub_822A3078(ctx, base);
loc_822A4714:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822a31b0
	ctx.lr = 0x822A4724;
	sub_822A31B0(ctx, base);
	// stw r25,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r25.u32);
	// stw r24,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r24.u32);
	// stw r23,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r23.u32);
	// stw r22,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r22.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a20
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A473C"))) PPC_WEAK_FUNC(sub_822A473C);
PPC_FUNC_IMPL(__imp__sub_822A473C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A4740"))) PPC_WEAK_FUNC(sub_822A4740);
PPC_FUNC_IMPL(__imp__sub_822A4740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x822a4758
	if (!cr6.gt) goto loc_822A4758;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_822A4758:
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.s64 = r11.s64 - ctx.r10.s64;
	// subfe r10,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822A4768"))) PPC_WEAK_FUNC(sub_822A4768);
PPC_FUNC_IMPL(__imp__sub_822A4768) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x822A4770;
	__savegprlr_17(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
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
	// addi r30,r11,-21624
	ctx.r30.s64 = ctx.r11.s64 + -21624;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r25,3
	ctx.r25.s64 = 3;
	// lwz r17,64(r30)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// lwz r18,60(r30)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// bl 0x822dfd38
	ctx.lr = 0x822A47A0;
	sub_822DFD38(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r23,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r23.u32);
	// li r3,4096
	ctx.r3.s64 = 4096;
	// stw r11,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r11.u32);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
	// bl 0x822dfd38
	ctx.lr = 0x822A47C4;
	sub_822DFD38(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// addi r21,r10,4168
	ctx.r21.s64 = ctx.r10.s64 + 4168;
	// lwz r29,4(r9)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// addi r20,r11,4212
	ctx.r20.s64 = ctx.r11.s64 + 4212;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822a48c0
	if (ctx.cr6.eq) goto loc_822A48C0;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
loc_822A47EC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,61
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 61, ctx.xer);
	// beq cr6,0x822a4878
	if (ctx.cr6.eq) goto loc_822A4878;
	// cmpwi cr6,r11,62
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 62, ctx.xer);
	// beq cr6,0x822a4878
	if (ctx.cr6.eq) goto loc_822A4878;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a48b4
	if (ctx.cr6.eq) goto loc_822A48B4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x822a8b68
	ctx.lr = 0x822A4818;
	sub_822A8B68(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a48b4
	if (ctx.cr6.eq) goto loc_822A48B4;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x822a4864
	if (!ctx.cr6.eq) goto loc_822A4864;
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// cmpwi cr6,r28,1024
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1024, ctx.xer);
	// blt cr6,0x822a4850
	if (ctx.cr6.lt) goto loc_822A4850;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,870
	ctx.r4.s64 = 870;
	// bl 0x8229a700
	ctx.lr = 0x822A4850;
	sub_8229A700(ctx, base);
loc_822A4850:
	// stw r31,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r31.u32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// b 0x822a48b4
	goto loc_822A48B4;
loc_822A4864:
	// cmpw cr6,r11,r25
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r25.s32, ctx.xer);
	// bgt cr6,0x822a4870
	if (ctx.cr6.gt) goto loc_822A4870;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_822A4870:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// b 0x822a48b4
	goto loc_822A48B4;
loc_822A4878:
	// li r3,280
	ctx.r3.s64 = 280;
	// bl 0x822dfd38
	ctx.lr = 0x822A4880;
	sub_822DFD38(ctx, base);
	// li r5,280
	ctx.r5.s64 = 280;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822A4890;
	sub_825A8C70(ctx, base);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,61
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 61, ctx.xer);
	// bne cr6,0x822a48ac
	if (!ctx.cr6.eq) goto loc_822A48AC;
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// b 0x822a48b4
	goto loc_822A48B4;
loc_822A48AC:
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// li r24,1
	ctx.r24.s64 = 1;
loc_822A48B4:
	// lwz r29,4(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822a47ec
	if (!ctx.cr6.eq) goto loc_822A47EC;
loc_822A48C0:
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a4930
	if (ctx.cr6.eq) goto loc_822A4930;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a4904
	if (ctx.cr6.eq) goto loc_822A4904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822a4200
	ctx.lr = 0x822A48DC;
	sub_822A4200(ctx, base);
	// cmpwi cr6,r28,1024
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1024, ctx.xer);
	// blt cr6,0x822a48f8
	if (ctx.cr6.lt) goto loc_822A48F8;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,870
	ctx.r4.s64 = 870;
	// bl 0x8229a700
	ctx.lr = 0x822A48F8;
	sub_8229A700(ctx, base);
loc_822A48F8:
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stwx r31,r11,r19
	PPC_STORE_U32(ctx.r11.u32 + ctx.r19.u32, ctx.r31.u32);
loc_822A4904:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822a4914
	if (!ctx.cr6.eq) goto loc_822A4914;
	// stw r25,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r25.u32);
loc_822A4914:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822a3078
	ctx.lr = 0x822A4924;
	sub_822A3078(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x822a31b0
	ctx.lr = 0x822A4930;
	sub_822A31B0(ctx, base);
loc_822A4930:
	// stw r17,64(r30)
	PPC_STORE_U32(ctx.r30.u32 + 64, ctx.r17.u32);
	// stw r18,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r18.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A4940"))) PPC_WEAK_FUNC(sub_822A4940);
PPC_FUNC_IMPL(__imp__sub_822A4940) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822A4948;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a49ec
	if (ctx.cr6.eq) goto loc_822A49EC;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// clrlwi r27,r4,24
	ctx.r27.u64 = ctx.r4.u32 & 0xFF;
	// addi r28,r11,-19832
	ctx.r28.s64 = ctx.r11.s64 + -19832;
loc_822A4970:
	// lwz r31,4(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x822a49cc
	if (ctx.cr6.eq) goto loc_822A49CC;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a49b8
	if (ctx.cr6.eq) goto loc_822A49B8;
	// lbz r10,7(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 7);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a499c
	if (ctx.cr6.eq) goto loc_822A499C;
loc_822A4994:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822a49bc
	goto loc_822A49BC;
loc_822A499C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r8,45
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 45, ctx.xer);
	// bne cr6,0x822a4994
	if (!ctx.cr6.eq) goto loc_822A4994;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a499c
	if (!ctx.cr6.eq) goto loc_822A499C;
loc_822A49B8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822A49BC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a49d0
	if (!ctx.cr6.eq) goto loc_822A49D0;
loc_822A49CC:
	// li r4,0
	ctx.r4.s64 = 0;
loc_822A49D0:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r3,0(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822a9ad8
	ctx.lr = 0x822A49E0;
	sub_822A9AD8(ctx, base);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822a4970
	if (!ctx.cr6.eq) goto loc_822A4970;
loc_822A49EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A49F4"))) PPC_WEAK_FUNC(sub_822A49F4);
PPC_FUNC_IMPL(__imp__sub_822A49F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822A49F8"))) PPC_WEAK_FUNC(sub_822A49F8);
PPC_FUNC_IMPL(__imp__sub_822A49F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822A4A00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,68
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 68, ctx.xer);
	// beq cr6,0x822a4aa0
	if (ctx.cr6.eq) goto loc_822A4AA0;
	// cmpwi cr6,r11,69
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 69, ctx.xer);
	// beq cr6,0x822a4a5c
	if (ctx.cr6.eq) goto loc_822A4A5C;
	// cmpwi cr6,r11,70
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 70, ctx.xer);
	// bne cr6,0x822a4b08
	if (!ctx.cr6.eq) goto loc_822A4B08;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21624
	ctx.r11.s64 = ctx.r11.s64 + -21624;
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a4a4c
	if (!ctx.cr6.eq) goto loc_822A4A4C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r4,r11,4580
	ctx.r4.s64 = ctx.r11.s64 + 4580;
	// bl 0x822ac428
	ctx.lr = 0x822A4A44;
	sub_822AC428(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A4A4C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,29(r11)
	PPC_STORE_U8(ctx.r11.u32 + 29, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A4A5C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21624
	ctx.r11.s64 = ctx.r11.s64 + -21624;
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a4a88
	if (ctx.cr6.eq) goto loc_822A4A88;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r4,r11,4560
	ctx.r4.s64 = ctx.r11.s64 + 4560;
	// bl 0x822ac428
	ctx.lr = 0x822A4A80;
	sub_822AC428(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A4A88:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,29(r11)
	PPC_STORE_U8(ctx.r11.u32 + 29, ctx.r10.u8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822A4AA0:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-21624
	ctx.r11.s64 = ctx.r11.s64 + -21624;
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822a4ac8
	if (ctx.cr6.eq) goto loc_822A4AC8;
	// lis r9,-31898
	ctx.r9.s64 = -2090467328;
	// addi r8,r9,-19832
	ctx.r8.s64 = ctx.r9.s64 + -19832;
	// lbz r7,7(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 7);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822a4b08
	if (ctx.cr6.eq) goto loc_822A4B08;
loc_822A4AC8:
	// subfic r10,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lwz r30,16(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// clrlwi r10,r9,29
	ctx.r10.u64 = ctx.r9.u32 & 0x7;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r29,r10,7
	ctx.r29.s64 = ctx.r10.s64 + 7;
	// bl 0x822b26f0
	ctx.lr = 0x822A4AF4;
	sub_822B26F0(ctx, base);
	// bl 0x822b0c18
	ctx.lr = 0x822A4AF8;
	sub_822B0C18(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x822a3d88
	ctx.lr = 0x822A4B08;
	sub_822A3D88(ctx, base);
loc_822A4B08:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A4B10"))) PPC_WEAK_FUNC(sub_822A4B10);
PPC_FUNC_IMPL(__imp__sub_822A4B10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822A4B18;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31938
	ctx.r11.s64 = -2093088768;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r31,r11,-25776
	ctx.r31.s64 = ctx.r11.s64 + -25776;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,-25776(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25776);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// addi r30,r10,-21624
	ctx.r30.s64 = ctx.r10.s64 + -21624;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a4b70
	if (ctx.cr6.eq) goto loc_822A4B70;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// ble cr6,0x822a4b70
	if (!ctx.cr6.gt) goto loc_822A4B70;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// addi r28,r30,88
	ctx.r28.s64 = ctx.r30.s64 + 88;
loc_822A4B5C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a3448
	ctx.lr = 0x822A4B64;
	sub_822A3448(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// bne 0x822a4b5c
	if (!ctx.cr0.eq) goto loc_822A4B5C;
loc_822A4B70:
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822a4b90
	if (ctx.cr6.eq) goto loc_822A4B90;
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// beq cr6,0x822a4b90
	if (ctx.cr6.eq) goto loc_822A4B90;
	// cmpwi cr6,r26,3
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 3, ctx.xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x822a4b94
	if (!ctx.cr6.eq) goto loc_822A4B94;
loc_822A4B90:
	// li r10,1
	ctx.r10.s64 = 1;
loc_822A4B94:
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lwz r9,20(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// ori r7,r8,33
	ctx.r7.u64 = ctx.r8.u64 | 33;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// stbx r10,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r10.u8);
	// bge cr6,0x822a4bb8
	if (!ctx.cr6.lt) goto loc_822A4BB8;
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
loc_822A4BB8:
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x822a4bd0
	if (ctx.cr6.eq) goto loc_822A4BD0;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822a4bd0
	if (!ctx.cr6.lt) goto loc_822A4BD0;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
loc_822A4BD0:
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,-19832
	ctx.r9.s64 = ctx.r11.s64 + -19832;
	// ori r8,r10,40
	ctx.r8.u64 = ctx.r10.u64 | 40;
	// lwz r10,56(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// rlwinm r7,r10,5,0,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + ctx.r25.u64;
	// stw r10,56(r9)
	PPC_STORE_U32(ctx.r9.u32 + 56, ctx.r10.u32);
	// beq cr6,0x822a5098
	if (ctx.cr6.eq) goto loc_822A5098;
	// addi r10,r25,-32
	ctx.r10.s64 = ctx.r25.s64 + -32;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r10,62
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 62, ctx.xer);
	// bgt cr6,0x822a5098
	if (ctx.cr6.gt) goto loc_822A5098;
	// lis r12,-32214
	ctx.r12.s64 = -2111176704;
	// addi r12,r12,19496
	ctx.r12.s64 = ctx.r12.s64 + 19496;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_822A4D24;
	case 1:
		goto loc_822A5098;
	case 2:
		goto loc_822A5098;
	case 3:
		goto loc_822A4D8C;
	case 4:
		goto loc_822A5098;
	case 5:
		goto loc_822A5098;
	case 6:
		goto loc_822A5098;
	case 7:
		goto loc_822A5098;
	case 8:
		goto loc_822A5098;
	case 9:
		goto loc_822A5098;
	case 10:
		goto loc_822A4DE0;
	case 11:
		goto loc_822A5098;
	case 12:
		goto loc_822A5098;
	case 13:
		goto loc_822A5098;
	case 14:
		goto loc_822A4E2C;
	case 15:
		goto loc_822A5098;
	case 16:
		goto loc_822A5098;
	case 17:
		goto loc_822A4E78;
	case 18:
		goto loc_822A5098;
	case 19:
		goto loc_822A5098;
	case 20:
		goto loc_822A5098;
	case 21:
		goto loc_822A5098;
	case 22:
		goto loc_822A5098;
	case 23:
		goto loc_822A5098;
	case 24:
		goto loc_822A5098;
	case 25:
		goto loc_822A4E94;
	case 26:
		goto loc_822A5098;
	case 27:
		goto loc_822A5098;
	case 28:
		goto loc_822A5098;
	case 29:
		goto loc_822A5098;
	case 30:
		goto loc_822A5098;
	case 31:
		goto loc_822A5098;
	case 32:
		goto loc_822A5098;
	case 33:
		goto loc_822A5098;
	case 34:
		goto loc_822A5098;
	case 35:
		goto loc_822A5098;
	case 36:
		goto loc_822A5098;
	case 37:
		goto loc_822A5098;
	case 38:
		goto loc_822A5098;
	case 39:
		goto loc_822A5098;
	case 40:
		goto loc_822A5098;
	case 41:
		goto loc_822A5098;
	case 42:
		goto loc_822A5098;
	case 43:
		goto loc_822A5098;
	case 44:
		goto loc_822A5098;
	case 45:
		goto loc_822A5098;
	case 46:
		goto loc_822A5098;
	case 47:
		goto loc_822A5098;
	case 48:
		goto loc_822A4F60;
	case 49:
		goto loc_822A5098;
	case 50:
		goto loc_822A4F7C;
	case 51:
		goto loc_822A5098;
	case 52:
		goto loc_822A5098;
	case 53:
		goto loc_822A5098;
	case 54:
		goto loc_822A4FF8;
	case 55:
		goto loc_822A5098;
	case 56:
		goto loc_822A5098;
	case 57:
		goto loc_822A5024;
	case 58:
		goto loc_822A5098;
	case 59:
		goto loc_822A5098;
	case 60:
		goto loc_822A5098;
	case 61:
		goto loc_822A5098;
	case 62:
		goto loc_822A506C;
	default:
		return;
	}
	// lwz r17,19748(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19748);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,19852(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19852);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,19936(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19936);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20012(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20012);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20088(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20088);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20116(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20116);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20320(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20320);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20348(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20348);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20472(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20472);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20516(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20516);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20632(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20632);
	// lwz r17,20588(r10)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20588);
loc_822A4D24:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,30
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 30, ctx.xer);
	// bne cr6,0x822a4d50
	if (!ctx.cr6.eq) goto loc_822A4D50;
	// bl 0x822abba0
	ctx.lr = 0x822A4D34;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,31
	ctx.r10.s64 = 31;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4D50:
	// addi r29,r10,-24
	ctx.r29.s64 = ctx.r10.s64 + -24;
	// cmplwi cr6,r29,5
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 5, ctx.xer);
	// bgt cr6,0x822a5098
	if (ctx.cr6.gt) goto loc_822A5098;
	// bl 0x822abba0
	ctx.lr = 0x822A4D60;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,31
	ctx.r10.s64 = 31;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// bl 0x822afe28
	ctx.lr = 0x822A4D7C;
	sub_822AFE28(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stb r29,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4D8C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,55
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 55, ctx.xer);
	// bne cr6,0x822a4db8
	if (!ctx.cr6.eq) goto loc_822A4DB8;
	// bl 0x822abba0
	ctx.lr = 0x822A4D9C;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,34
	ctx.r10.s64 = 34;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4DB8:
	// cmplwi cr6,r10,54
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 54, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// bl 0x822abba0
	ctx.lr = 0x822A4DC4;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,33
	ctx.r10.s64 = 33;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4DE0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,38
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 38, ctx.xer);
	// bne cr6,0x822a4dfc
	if (!ctx.cr6.eq) goto loc_822A4DFC;
	// li r10,41
	ctx.r10.s64 = 41;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4DFC:
	// cmplwi cr6,r10,13
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 13, ctx.xer);
	// bne cr6,0x822a4e14
	if (!ctx.cr6.eq) goto loc_822A4E14;
	// li r10,39
	ctx.r10.s64 = 39;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4E14:
	// cmplwi cr6,r10,14
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 14, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// li r10,40
	ctx.r10.s64 = 40;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4E2C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,38
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 38, ctx.xer);
	// bne cr6,0x822a4e48
	if (!ctx.cr6.eq) goto loc_822A4E48;
	// li r10,45
	ctx.r10.s64 = 45;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4E48:
	// cmplwi cr6,r10,13
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 13, ctx.xer);
	// bne cr6,0x822a4e60
	if (!ctx.cr6.eq) goto loc_822A4E60;
	// li r10,43
	ctx.r10.s64 = 43;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4E60:
	// cmplwi cr6,r10,14
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 14, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// li r10,44
	ctx.r10.s64 = 44;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4E78:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,22
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 22, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// li r10,48
	ctx.r10.s64 = 48;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4E94:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,55
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 55, ctx.xer);
	// bne cr6,0x822a4ec0
	if (!ctx.cr6.eq) goto loc_822A4EC0;
	// bl 0x822abba0
	ctx.lr = 0x822A4EA4;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,61
	ctx.r10.s64 = 61;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4EC0:
	// cmplwi cr6,r10,54
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 54, ctx.xer);
	// bne cr6,0x822a4ee8
	if (!ctx.cr6.eq) goto loc_822A4EE8;
	// bl 0x822abba0
	ctx.lr = 0x822A4ECC;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,60
	ctx.r10.s64 = 60;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4EE8:
	// cmplwi cr6,r10,45
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 45, ctx.xer);
	// bne cr6,0x822a4f10
	if (!ctx.cr6.eq) goto loc_822A4F10;
	// bl 0x822abba0
	ctx.lr = 0x822A4EF4;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,59
	ctx.r10.s64 = 59;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4F10:
	// cmplwi cr6,r10,43
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 43, ctx.xer);
	// bne cr6,0x822a4f38
	if (!ctx.cr6.eq) goto loc_822A4F38;
	// bl 0x822abba0
	ctx.lr = 0x822A4F1C;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,56
	ctx.r10.s64 = 56;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4F38:
	// cmplwi cr6,r10,44
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 44, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// bl 0x822abba0
	ctx.lr = 0x822A4F44;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,58
	ctx.r10.s64 = 58;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4F60:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,78
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 78, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// li r10,79
	ctx.r10.s64 = 79;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4F7C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,15
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 15, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// bl 0x822abba0
	ctx.lr = 0x822A4F8C;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,80
	ctx.r10.s64 = 80;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,78
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 78, ctx.xer);
	// bne cr6,0x822a50b8
	if (!ctx.cr6.eq) goto loc_822A50B8;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,40
	ctx.r10.u64 = ctx.r11.u64 | 40;
	// lwzx r3,r31,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// bl 0x822afe60
	ctx.lr = 0x822A4FC0;
	sub_822AFE60(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r9,40
	ctx.r8.u64 = ctx.r9.u64 | 40;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lis r7,2
	ctx.r7.s64 = 131072;
	// li r6,79
	ctx.r6.s64 = 79;
	// ori r5,r7,40
	ctx.r5.u64 = ctx.r7.u64 | 40;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stb r6,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r6.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A4FF8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,15
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 15, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// bl 0x822abba0
	ctx.lr = 0x822A5008;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,84
	ctx.r10.s64 = 84;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A5024:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,30
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 30, ctx.xer);
	// bne cr6,0x822a5040
	if (!ctx.cr6.eq) goto loc_822A5040;
	// li r10,90
	ctx.r10.s64 = 90;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A5040:
	// addi r29,r10,-24
	ctx.r29.s64 = ctx.r10.s64 + -24;
	// cmplwi cr6,r29,5
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 5, ctx.xer);
	// bgt cr6,0x822a5098
	if (ctx.cr6.gt) goto loc_822A5098;
	// li r10,90
	ctx.r10.s64 = 90;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// bl 0x822afe28
	ctx.lr = 0x822A505C;
	sub_822AFE28(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stb r29,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A506C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,92
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 92, ctx.xer);
	// bne cr6,0x822a5098
	if (!ctx.cr6.eq) goto loc_822A5098;
	// bl 0x822abba0
	ctx.lr = 0x822A507C;
	sub_822ABBA0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,95
	ctx.r10.s64 = 95;
	// ori r9,r11,40
	ctx.r9.u64 = ctx.r11.u64 | 40;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_822A5098:
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822afe28
	ctx.lr = 0x822A50A4;
	sub_822AFE28(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// ori r10,r11,40
	ctx.r10.u64 = ctx.r11.u64 | 40;
	// stwx r3,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r3.u32);
	// stb r25,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r25.u8);
loc_822A50B8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822A50C0"))) PPC_WEAK_FUNC(sub_822A50C0);
PPC_FUNC_IMPL(__imp__sub_822A50C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822A50C8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822a5178
	if (ctx.cr6.eq) goto loc_822A5178;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r11,-21624
	ctx.r29.s64 = ctx.r11.s64 + -21624;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822a5160
	if (!ctx.cr6.gt) goto loc_822A5160;
	// lbz r30,28(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 28);
	// addi r28,r31,24
	ctx.r28.s64 = ctx.r31.s64 + 24;
loc_822A5104:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r27,r11
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x822a5140
	if (!ctx.cr6.eq) goto loc_822A5140;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x822a4b10
	ctx.lr = 0x822A5128;
	sub_822A4B10(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lbz r30,28(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 28);
	// stb r11,28(r29)
	PPC_STORE_U8(ctx.r29.u32 + 28, ctx.r11.u8);
	// bl 0x822a2c40
	ctx.lr = 0x822A513C;
	sub_822A2C40(ctx, base);
	// stb r30,28(r29)
	PPC_STORE_U8(ctx.r29.u32 + 28, ctx.r30.u8);
loc_822A5140:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r26
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, ctx.xer);
	// beq cr6,0x822a5194
	if (ctx.cr6.eq) goto loc_822A5194;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r27,r11
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822a5104
	if (ctx.cr6.lt) goto loc_822A5104;
loc_822A5160:
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822a5208
	if (ctx.cr6.eq) goto loc_822A5208;
	// lbz r10,80(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 80);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822a5208
	if (!ctx.cr6.eq) goto loc_822A5208;
loc_822A5178:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r4,r11,4632
	ctx.r4.s64 = ctx.r11.s64 + 4632;
	// bl 0x822ac428
	ctx.lr = 0x822A5188;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822A5194:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822a51a8
	if (!ctx.cr6.eq) goto loc_822A51A8;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822afa58
	ctx.lr = 0x822A51A8;
	sub_822AFA58(ctx, base);
loc_822A51A8:
	// srawi r11,r27,3
	ctx.xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r27.s32 >> 3;
	// clrlwi r9,r27,29
	ctx.r9.u64 = ctx.r27.u32 & 0x7;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r6,16(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 16);
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// and r5,r6,r11
	ctx.r5.u64 = ctx.r6.u64 & ctx.r11.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x822a51f4
	if (!ctx.cr6.eq) goto loc_822A51F4;
	// clrlwi r9,r25,24
	ctx.r9.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822a5160
	if (ctx.cr6.eq) goto loc_822A5160;
	// lbz r8,80(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 80);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822a5160
	if (!ctx.cr6.eq) goto loc_822A5160;
	// clrlwi r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	// or r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 | ctx.r11.u64;
	// stb r8,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, ctx.r8.u8);
loc_822A51F4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822A5208:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822aea28
	ctx.lr = 0x822A5210;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,4604
	ctx.r4.s64 = ctx.r11.s64 + 4604;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822ac428
	ctx.lr = 0x822A5224;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

