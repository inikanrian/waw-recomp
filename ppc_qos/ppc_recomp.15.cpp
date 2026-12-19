#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821B6FCC"))) PPC_WEAK_FUNC(sub_821B6FCC);
PPC_FUNC_IMPL(__imp__sub_821B6FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6FD0"))) PPC_WEAK_FUNC(sub_821B6FD0);
PPC_FUNC_IMPL(__imp__sub_821B6FD0) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821a9020
	sub_821A9020(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6FD8"))) PPC_WEAK_FUNC(sub_821B6FD8);
PPC_FUNC_IMPL(__imp__sub_821B6FD8) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// bl 0x821b6528
	ctx.lr = 0x821B6FF8;
	sub_821B6528(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B7000;
	sub_821B6528(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24360
	ctx.r8.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r7,r11,31
	ctx.r7.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x821b7030
	if (ctx.cr6.eq) goto loc_821B7030;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// addi r3,r31,640
	ctx.r3.s64 = ctx.r31.s64 + 640;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b7034
	if (ctx.cr6.eq) goto loc_821B7034;
loc_821B7030:
	// addi r3,r31,580
	ctx.r3.s64 = ctx.r31.s64 + 580;
loc_821B7034:
	// bl 0x821b6528
	ctx.lr = 0x821B7038;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B704C"))) PPC_WEAK_FUNC(sub_821B704C);
PPC_FUNC_IMPL(__imp__sub_821B704C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7050"))) PPC_WEAK_FUNC(sub_821B7050);
PPC_FUNC_IMPL(__imp__sub_821B7050) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = r31.s64 + 680;
	// bl 0x821b6630
	ctx.lr = 0x821B7070;
	sub_821B6630(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B7078;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7080;
	sub_821B6630(ctx, base);
	// addi r3,r31,580
	ctx.r3.s64 = r31.s64 + 580;
	// bl 0x821b6630
	ctx.lr = 0x821B7088;
	sub_821B6630(ctx, base);
	// addi r3,r31,640
	ctx.r3.s64 = r31.s64 + 640;
	// bl 0x821b6630
	ctx.lr = 0x821B7090;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B70A4"))) PPC_WEAK_FUNC(sub_821B70A4);
PPC_FUNC_IMPL(__imp__sub_821B70A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B70A8"))) PPC_WEAK_FUNC(sub_821B70A8);
PPC_FUNC_IMPL(__imp__sub_821B70A8) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// bl 0x821b6528
	ctx.lr = 0x821B70C8;
	sub_821B6528(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B70D0;
	sub_821B6528(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24360
	ctx.r8.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r7,r11,31
	ctx.r7.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x821b710c
	if (ctx.cr6.eq) goto loc_821B710C;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b710c
	if (!ctx.cr6.eq) goto loc_821B710C;
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x821b6528
	ctx.lr = 0x821B7104;
	sub_821B6528(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = ctx.r31.s64 + 620;
	// b 0x821b7110
	goto loc_821B7110;
loc_821B710C:
	// addi r3,r31,580
	ctx.r3.s64 = ctx.r31.s64 + 580;
loc_821B7110:
	// bl 0x821b6528
	ctx.lr = 0x821B7114;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B7128"))) PPC_WEAK_FUNC(sub_821B7128);
PPC_FUNC_IMPL(__imp__sub_821B7128) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = r31.s64 + 680;
	// bl 0x821b6630
	ctx.lr = 0x821B7148;
	sub_821B6630(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B7150;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7158;
	sub_821B6630(ctx, base);
	// addi r3,r31,580
	ctx.r3.s64 = r31.s64 + 580;
	// bl 0x821b6630
	ctx.lr = 0x821B7160;
	sub_821B6630(ctx, base);
	// addi r3,r31,600
	ctx.r3.s64 = r31.s64 + 600;
	// bl 0x821b6630
	ctx.lr = 0x821B7168;
	sub_821B6630(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = r31.s64 + 620;
	// bl 0x821b6630
	ctx.lr = 0x821B7170;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B7184"))) PPC_WEAK_FUNC(sub_821B7184);
PPC_FUNC_IMPL(__imp__sub_821B7184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7188"))) PPC_WEAK_FUNC(sub_821B7188);
PPC_FUNC_IMPL(__imp__sub_821B7188) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// bl 0x821b6528
	ctx.lr = 0x821B71A8;
	sub_821B6528(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B71B0;
	sub_821B6528(ctx, base);
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// bl 0x821b6528
	ctx.lr = 0x821B71B8;
	sub_821B6528(ctx, base);
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x821b6528
	ctx.lr = 0x821B71C0;
	sub_821B6528(ctx, base);
	// addi r3,r31,580
	ctx.r3.s64 = ctx.r31.s64 + 580;
	// bl 0x821b6528
	ctx.lr = 0x821B71C8;
	sub_821B6528(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24360
	ctx.r8.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r7,r11,31
	ctx.r7.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x821b71fc
	if (ctx.cr6.eq) goto loc_821B71FC;
	// rlwinm r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b71fc
	if (ctx.cr6.eq) goto loc_821B71FC;
	// addi r3,r31,640
	ctx.r3.s64 = ctx.r31.s64 + 640;
	// bl 0x821b6528
	ctx.lr = 0x821B71FC;
	sub_821B6528(ctx, base);
loc_821B71FC:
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

__attribute__((alias("__imp__sub_821B7210"))) PPC_WEAK_FUNC(sub_821B7210);
PPC_FUNC_IMPL(__imp__sub_821B7210) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = r31.s64 + 680;
	// bl 0x821b6630
	ctx.lr = 0x821B7230;
	sub_821B6630(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B7238;
	sub_821B6630(ctx, base);
	// addi r3,r31,600
	ctx.r3.s64 = r31.s64 + 600;
	// bl 0x821b6630
	ctx.lr = 0x821B7240;
	sub_821B6630(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = r31.s64 + 620;
	// bl 0x821b6630
	ctx.lr = 0x821B7248;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7250;
	sub_821B6630(ctx, base);
	// addi r3,r31,580
	ctx.r3.s64 = r31.s64 + 580;
	// bl 0x821b6630
	ctx.lr = 0x821B7258;
	sub_821B6630(ctx, base);
	// addi r3,r31,640
	ctx.r3.s64 = r31.s64 + 640;
	// bl 0x821b6630
	ctx.lr = 0x821B7260;
	sub_821B6630(ctx, base);
	// addi r3,r31,360
	ctx.r3.s64 = r31.s64 + 360;
	// bl 0x821b6630
	ctx.lr = 0x821B7268;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B727C"))) PPC_WEAK_FUNC(sub_821B727C);
PPC_FUNC_IMPL(__imp__sub_821B727C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7280"))) PPC_WEAK_FUNC(sub_821B7280);
PPC_FUNC_IMPL(__imp__sub_821B7280) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,300
	ctx.r3.s64 = ctx.r31.s64 + 300;
	// bl 0x821b6528
	ctx.lr = 0x821B72A0;
	sub_821B6528(ctx, base);
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// bl 0x821b6528
	ctx.lr = 0x821B72A8;
	sub_821B6528(ctx, base);
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,24992(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24992);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b7308
	if (ctx.cr6.eq) goto loc_821B7308;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b7308
	if (ctx.cr6.eq) goto loc_821B7308;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// ori r9,r10,22156
	ctx.r9.u64 = ctx.r10.u64 | 22156;
	// addi r11,r11,384
	ctx.r11.s64 = ctx.r11.s64 + 384;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,2047
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2047, ctx.xer);
	// beq cr6,0x821b7308
	if (ctx.cr6.eq) goto loc_821B7308;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,24360
	ctx.r9.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821b7300
	if (ctx.cr6.eq) goto loc_821B7300;
	// addi r3,r31,660
	ctx.r3.s64 = ctx.r31.s64 + 660;
	// bl 0x821b6528
	ctx.lr = 0x821B7300;
	sub_821B6528(ctx, base);
loc_821B7300:
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x821b6528
	ctx.lr = 0x821B7308;
	sub_821B6528(ctx, base);
loc_821B7308:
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

__attribute__((alias("__imp__sub_821B731C"))) PPC_WEAK_FUNC(sub_821B731C);
PPC_FUNC_IMPL(__imp__sub_821B731C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7320"))) PPC_WEAK_FUNC(sub_821B7320);
PPC_FUNC_IMPL(__imp__sub_821B7320) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 29672);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// blt cr6,0x821b7368
	if (cr6.lt) goto loc_821B7368;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,660
	ctx.r3.s64 = r31.s64 + 660;
	// bl 0x821b6630
	ctx.lr = 0x821B7350;
	sub_821B6630(ctx, base);
	// addi r3,r31,300
	ctx.r3.s64 = r31.s64 + 300;
	// bl 0x821b6630
	ctx.lr = 0x821B7358;
	sub_821B6630(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = r31.s64 + 520;
	// bl 0x821b6630
	ctx.lr = 0x821B7360;
	sub_821B6630(ctx, base);
	// addi r3,r31,360
	ctx.r3.s64 = r31.s64 + 360;
	// bl 0x821b6630
	ctx.lr = 0x821B7368;
	sub_821B6630(ctx, base);
loc_821B7368:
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

__attribute__((alias("__imp__sub_821B737C"))) PPC_WEAK_FUNC(sub_821B737C);
PPC_FUNC_IMPL(__imp__sub_821B737C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7380"))) PPC_WEAK_FUNC(sub_821B7380);
PPC_FUNC_IMPL(__imp__sub_821B7380) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,400
	ctx.r3.s64 = ctx.r11.s64 + 400;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7390"))) PPC_WEAK_FUNC(sub_821B7390);
PPC_FUNC_IMPL(__imp__sub_821B7390) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,400
	ctx.r3.s64 = r11.s64 + 400;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B73A0"))) PPC_WEAK_FUNC(sub_821B73A0);
PPC_FUNC_IMPL(__imp__sub_821B73A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,420
	ctx.r3.s64 = ctx.r11.s64 + 420;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B73B0"))) PPC_WEAK_FUNC(sub_821B73B0);
PPC_FUNC_IMPL(__imp__sub_821B73B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,420
	ctx.r3.s64 = r11.s64 + 420;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B73C0"))) PPC_WEAK_FUNC(sub_821B73C0);
PPC_FUNC_IMPL(__imp__sub_821B73C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,380
	ctx.r3.s64 = ctx.r11.s64 + 380;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B73D0"))) PPC_WEAK_FUNC(sub_821B73D0);
PPC_FUNC_IMPL(__imp__sub_821B73D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,380
	ctx.r3.s64 = r11.s64 + 380;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B73E0"))) PPC_WEAK_FUNC(sub_821B73E0);
PPC_FUNC_IMPL(__imp__sub_821B73E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,440
	ctx.r3.s64 = ctx.r11.s64 + 440;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B73F0"))) PPC_WEAK_FUNC(sub_821B73F0);
PPC_FUNC_IMPL(__imp__sub_821B73F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,440
	ctx.r3.s64 = r11.s64 + 440;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7400"))) PPC_WEAK_FUNC(sub_821B7400);
PPC_FUNC_IMPL(__imp__sub_821B7400) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,460
	ctx.r3.s64 = ctx.r11.s64 + 460;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7410"))) PPC_WEAK_FUNC(sub_821B7410);
PPC_FUNC_IMPL(__imp__sub_821B7410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,460
	ctx.r3.s64 = r11.s64 + 460;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7420"))) PPC_WEAK_FUNC(sub_821B7420);
PPC_FUNC_IMPL(__imp__sub_821B7420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,480
	ctx.r3.s64 = ctx.r11.s64 + 480;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7430"))) PPC_WEAK_FUNC(sub_821B7430);
PPC_FUNC_IMPL(__imp__sub_821B7430) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,480
	ctx.r3.s64 = r11.s64 + 480;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7440"))) PPC_WEAK_FUNC(sub_821B7440);
PPC_FUNC_IMPL(__imp__sub_821B7440) {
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
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b75d0
	if (ctx.cr6.eq) goto loc_821B75D0;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// bl 0x821b6528
	ctx.lr = 0x821B7478;
	sub_821B6528(ctx, base);
	// lbz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 496);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7494
	if (!ctx.cr6.eq) goto loc_821B7494;
	// lbz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 236);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x821b7498
	if (ctx.cr6.eq) goto loc_821B7498;
loc_821B7494:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B7498:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b75d0
	if (!ctx.cr6.eq) goto loc_821B75D0;
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r11,136(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 136);
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// bne cr6,0x821b74e4
	if (!ctx.cr6.eq) goto loc_821B74E4;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-25896
	ctx.r11.s64 = ctx.r11.s64 + -25896;
	// ori r9,r10,39784
	ctx.r9.u64 = ctx.r10.u64 | 39784;
	// lbzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821b75d0
	if (ctx.cr6.eq) goto loc_821B75D0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r9,39784
	ctx.r8.u64 = ctx.r9.u64 | 39784;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// b 0x821b75d0
	goto loc_821B75D0;
loc_821B74E4:
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-25896
	ctx.r31.s64 = ctx.r11.s64 + -25896;
	// ori r8,r9,39784
	ctx.r8.u64 = ctx.r9.u64 | 39784;
	// lbzx r7,r31,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r8.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x821b75d0
	if (!ctx.cr6.eq) goto loc_821B75D0;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821b75d0
	if (ctx.cr6.eq) goto loc_821B75D0;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x821b757c
	if (!ctx.cr6.gt) goto loc_821B757C;
	// lwz r11,2340(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2340);
	// rlwinm r9,r11,0,19,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821b75d0
	if (!ctx.cr6.eq) goto loc_821B75D0;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r9,r11,0,16,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821b75d0
	if (!ctx.cr6.eq) goto loc_821B75D0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,8
	ctx.r4.s64 = ctx.r10.s64 + 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822223c8
	ctx.lr = 0x821B754C;
	sub_822223C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b75d0
	if (!ctx.cr6.eq) goto loc_821B75D0;
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lwz r11,-14612(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14612);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b75d0
	if (!ctx.cr6.eq) goto loc_821B75D0;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x821b75d0
	if (ctx.cr6.eq) goto loc_821B75D0;
loc_821B757C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// ori r8,r11,39772
	ctx.r8.u64 = ctx.r11.u64 | 39772;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r5,0
	ctx.r5.s64 = 0;
	// lwz r9,21272(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 21272);
	// ori r4,r7,39768
	ctx.r4.u64 = ctx.r7.u64 | 39768;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// ori r3,r6,39776
	ctx.r3.u64 = ctx.r6.u64 | 39776;
	// ori r8,r5,39780
	ctx.r8.u64 = ctx.r5.u64 | 39780;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// stwx r10,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r10.u32);
	// stwx r11,r31,r3
	PPC_STORE_U32(ctx.r31.u32 + ctx.r3.u32, ctx.r11.u32);
	// stwx r9,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r9.u32);
	// beq cr6,0x821b75d0
	if (ctx.cr6.eq) goto loc_821B75D0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
loc_821B75D0:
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

__attribute__((alias("__imp__sub_821B75E8"))) PPC_WEAK_FUNC(sub_821B75E8);
PPC_FUNC_IMPL(__imp__sub_821B75E8) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,700
	ctx.r3.s64 = r31.s64 + 700;
	// bl 0x821b6630
	ctx.lr = 0x821B7608;
	sub_821B6630(ctx, base);
	// lbz r11,496(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7624
	if (!cr6.eq) goto loc_821B7624;
	// lbz r11,236(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b7628
	if (cr6.eq) goto loc_821B7628;
loc_821B7624:
	// li r11,1
	r11.s64 = 1;
loc_821B7628:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b771c
	if (!cr6.eq) goto loc_821B771C;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r10,29672(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 29672);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b771c
	if (cr6.eq) goto loc_821B771C;
	// lis r11,-32137
	r11.s64 = -2106130432;
	// addi r31,r11,384
	r31.s64 = r11.s64 + 384;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b7664
	if (cr6.eq) goto loc_821B7664;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// beq cr6,0x821b771c
	if (cr6.eq) goto loc_821B771C;
loc_821B7664:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// ble cr6,0x821b76cc
	if (!cr6.gt) goto loc_821B76CC;
	// lis r11,1
	r11.s64 = 65536;
	// ori r10,r11,24360
	ctx.r10.u64 = r11.u64 | 24360;
	// lwzx r11,r31,r10
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	// rlwinm r9,r11,0,19,19
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821b771c
	if (!cr6.eq) goto loc_821B771C;
	// addis r11,r31,1
	r11.s64 = r31.s64 + 65536;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,22028
	ctx.r4.s64 = r11.s64 + 22028;
	// bl 0x822223c8
	ctx.lr = 0x821B769C;
	sub_822223C8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b771c
	if (!cr6.eq) goto loc_821B771C;
	// lis r11,-32153
	r11.s64 = -2107179008;
	// lwz r11,-14612(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -14612);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b771c
	if (!cr6.eq) goto loc_821B771C;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, ctx.xer);
	// beq cr6,0x821b771c
	if (cr6.eq) goto loc_821B771C;
loc_821B76CC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// ori r9,r10,39768
	ctx.r9.u64 = ctx.r10.u64 | 39768;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b770c
	if (cr6.eq) goto loc_821B770C;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,39776
	ctx.r9.u64 = ctx.r10.u64 | 39776;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x821b770c
	if (!cr6.eq) goto loc_821B770C;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r9,39772
	ctx.r8.u64 = ctx.r9.u64 | 39772;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821B770C:
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r9,39768
	ctx.r8.u64 = ctx.r9.u64 | 39768;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821B771C:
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

__attribute__((alias("__imp__sub_821B7730"))) PPC_WEAK_FUNC(sub_821B7730);
PPC_FUNC_IMPL(__imp__sub_821B7730) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// bl 0x821b6528
	ctx.lr = 0x821B7750;
	sub_821B6528(ctx, base);
	// lbz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 496);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b776c
	if (!ctx.cr6.eq) goto loc_821B776C;
	// lbz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 236);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x821b7770
	if (ctx.cr6.eq) goto loc_821B7770;
loc_821B776C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B7770:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b77c0
	if (!ctx.cr6.eq) goto loc_821B77C0;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,-25896
	ctx.r8.s64 = ctx.r11.s64 + -25896;
	// ori r7,r10,39772
	ctx.r7.u64 = ctx.r10.u64 | 39772;
	// lis r6,-31945
	ctx.r6.s64 = -2093547520;
	// lis r5,0
	ctx.r5.s64 = 0;
	// lis r4,0
	ctx.r4.s64 = 0;
	// lis r3,0
	ctx.r3.s64 = 0;
	// lwzx r10,r8,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// ori r7,r5,39768
	ctx.r7.u64 = ctx.r5.u64 | 39768;
	// lwz r9,21272(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 21272);
	// ori r6,r4,39776
	ctx.r6.u64 = ctx.r4.u64 | 39776;
	// ori r5,r3,39780
	ctx.r5.u64 = ctx.r3.u64 | 39780;
	// li r11,1
	ctx.r11.s64 = 1;
	// stwx r11,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r11.u32);
	// stwx r10,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r10.u32);
	// stwx r9,r8,r5
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, ctx.r9.u32);
loc_821B77C0:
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

__attribute__((alias("__imp__sub_821B77D4"))) PPC_WEAK_FUNC(sub_821B77D4);
PPC_FUNC_IMPL(__imp__sub_821B77D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B77D8"))) PPC_WEAK_FUNC(sub_821B77D8);
PPC_FUNC_IMPL(__imp__sub_821B77D8) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,700
	ctx.r3.s64 = r31.s64 + 700;
	// bl 0x821b6630
	ctx.lr = 0x821B77F8;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7800;
	sub_821B6630(ctx, base);
	// lbz r11,496(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b781c
	if (!cr6.eq) goto loc_821B781C;
	// lbz r11,236(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b7820
	if (cr6.eq) goto loc_821B7820;
loc_821B781C:
	// li r11,1
	r11.s64 = 1;
loc_821B7820:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7888
	if (!cr6.eq) goto loc_821B7888;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// ori r9,r10,39776
	ctx.r9.u64 = ctx.r10.u64 | 39776;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// lis r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x821b7868
	if (!cr6.eq) goto loc_821B7868;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r10,39772
	ctx.r8.u64 = ctx.r10.u64 | 39772;
	// ori r7,r9,39768
	ctx.r7.u64 = ctx.r9.u64 | 39768;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r9,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r9.u32);
	// b 0x821b7884
	goto loc_821B7884;
loc_821B7868:
	// ori r9,r10,39768
	ctx.r9.u64 = ctx.r10.u64 | 39768;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b7888
	if (cr6.eq) goto loc_821B7888;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// ori r8,r9,39768
	ctx.r8.u64 = ctx.r9.u64 | 39768;
loc_821B7884:
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821B7888:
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

__attribute__((alias("__imp__sub_821B789C"))) PPC_WEAK_FUNC(sub_821B789C);
PPC_FUNC_IMPL(__imp__sub_821B789C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B78A0"))) PPC_WEAK_FUNC(sub_821B78A0);
PPC_FUNC_IMPL(__imp__sub_821B78A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39832
	ctx.r8.u64 = ctx.r10.u64 | 39832;
	// lfs f0,148(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 148);
	f0.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// stfsx f0,r9,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B78C0"))) PPC_WEAK_FUNC(sub_821B78C0);
PPC_FUNC_IMPL(__imp__sub_821B78C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39736
	ctx.r8.u64 = ctx.r10.u64 | 39736;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r7,39736
	ctx.r6.u64 = ctx.r7.u64 | 39736;
	// lbzx r5,r9,r8
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r11,r4,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// stbx r11,r9,r6
	PPC_STORE_U8(ctx.r9.u32 + ctx.r6.u32, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B78EC"))) PPC_WEAK_FUNC(sub_821B78EC);
PPC_FUNC_IMPL(__imp__sub_821B78EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B78F0"))) PPC_WEAK_FUNC(sub_821B78F0);
PPC_FUNC_IMPL(__imp__sub_821B78F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39736
	ctx.r8.u64 = ctx.r10.u64 | 39736;
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B790C"))) PPC_WEAK_FUNC(sub_821B790C);
PPC_FUNC_IMPL(__imp__sub_821B790C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7910"))) PPC_WEAK_FUNC(sub_821B7910);
PPC_FUNC_IMPL(__imp__sub_821B7910) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// lbz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 496);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b7934
	if (!cr6.eq) goto loc_821B7934;
	// lbz r11,236(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b7938
	if (cr6.eq) goto loc_821B7938;
loc_821B7934:
	// li r11,1
	r11.s64 = 1;
loc_821B7938:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x821b7978
	if (cr6.lt) goto loc_821B7978;
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// ori r8,r9,39772
	ctx.r8.u64 = ctx.r9.u64 | 39772;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// blr 
	return;
loc_821B7978:
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r9,39772
	ctx.r8.u64 = ctx.r9.u64 | 39772;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B798C"))) PPC_WEAK_FUNC(sub_821B798C);
PPC_FUNC_IMPL(__imp__sub_821B798C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7990"))) PPC_WEAK_FUNC(sub_821B7990);
PPC_FUNC_IMPL(__imp__sub_821B7990) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// lbz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 496);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b79b4
	if (!cr6.eq) goto loc_821B79B4;
	// lbz r11,236(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b79b8
	if (cr6.eq) goto loc_821B79B8;
loc_821B79B4:
	// li r11,1
	r11.s64 = 1;
loc_821B79B8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x821b79fc
	if (cr6.eq) goto loc_821B79FC;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r9,39772
	ctx.r8.u64 = ctx.r9.u64 | 39772;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// blr 
	return;
loc_821B79FC:
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r9,39772
	ctx.r8.u64 = ctx.r9.u64 | 39772;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B7A10"))) PPC_WEAK_FUNC(sub_821B7A10);
PPC_FUNC_IMPL(__imp__sub_821B7A10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// lbz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 496);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b7a34
	if (!cr6.eq) goto loc_821B7A34;
	// lbz r11,236(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b7a38
	if (cr6.eq) goto loc_821B7A38;
loc_821B7A34:
	// li r11,1
	r11.s64 = 1;
loc_821B7A38:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39772
	ctx.r8.u64 = ctx.r10.u64 | 39772;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r7,39772
	ctx.r6.u64 = ctx.r7.u64 | 39772;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r11,r3,1
	r11.u64 = ctx.r3.u64 ^ 1;
	// stwx r11,r9,r6
	PPC_STORE_U32(ctx.r9.u32 + ctx.r6.u32, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B7A78"))) PPC_WEAK_FUNC(sub_821B7A78);
PPC_FUNC_IMPL(__imp__sub_821B7A78) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// lbz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 496);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b7a9c
	if (!cr6.eq) goto loc_821B7A9C;
	// lbz r11,236(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b7aa0
	if (cr6.eq) goto loc_821B7AA0;
loc_821B7A9C:
	// li r11,1
	r11.s64 = 1;
loc_821B7AA0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39772
	ctx.r8.u64 = ctx.r10.u64 | 39772;
	// li r11,1
	r11.s64 = 1;
	// stwx r11,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B7AC8"))) PPC_WEAK_FUNC(sub_821B7AC8);
PPC_FUNC_IMPL(__imp__sub_821B7AC8) {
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
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// bl 0x821b6528
	ctx.lr = 0x821B7AEC;
	sub_821B6528(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B7AF4;
	sub_821B6528(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,24360
	ctx.r9.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821b7b30
	if (ctx.cr6.eq) goto loc_821B7B30;
	// addi r3,r31,620
	ctx.r3.s64 = ctx.r31.s64 + 620;
	// bl 0x821b6528
	ctx.lr = 0x821B7B1C;
	sub_821B6528(ctx, base);
	// addi r3,r31,600
	ctx.r3.s64 = ctx.r31.s64 + 600;
	// bl 0x821b6528
	ctx.lr = 0x821B7B24;
	sub_821B6528(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,24360
	ctx.r10.u64 = ctx.r11.u64 | 24360;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
loc_821B7B30:
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b7b48
	if (ctx.cr6.eq) goto loc_821B7B48;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x821b6528
	ctx.lr = 0x821B7B44;
	sub_821B6528(ctx, base);
	// b 0x821b7bb8
	goto loc_821B7BB8;
loc_821B7B48:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b7ba0
	if (ctx.cr6.eq) goto loc_821B7BA0;
	// lbz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 496);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7b80
	if (!ctx.cr6.eq) goto loc_821B7B80;
	// lbz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 236);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x821b7b84
	if (ctx.cr6.eq) goto loc_821B7B84;
loc_821B7B80:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B7B84:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7bb8
	if (!ctx.cr6.eq) goto loc_821B7BB8;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// b 0x821b7bb8
	goto loc_821B7BB8;
loc_821B7BA0:
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x821b6528
	ctx.lr = 0x821B7BA8;
	sub_821B6528(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r10,39784
	ctx.r9.u64 = ctx.r10.u64 | 39784;
	// stbx r11,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u8);
loc_821B7BB8:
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

__attribute__((alias("__imp__sub_821B7BD0"))) PPC_WEAK_FUNC(sub_821B7BD0);
PPC_FUNC_IMPL(__imp__sub_821B7BD0) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = r31.s64 + 680;
	// bl 0x821b6630
	ctx.lr = 0x821B7BF0;
	sub_821B6630(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B7BF8;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7C00;
	sub_821B6630(ctx, base);
	// addi r3,r31,600
	ctx.r3.s64 = r31.s64 + 600;
	// bl 0x821b6630
	ctx.lr = 0x821B7C08;
	sub_821B6630(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = r31.s64 + 620;
	// bl 0x821b6630
	ctx.lr = 0x821B7C10;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B7C24"))) PPC_WEAK_FUNC(sub_821B7C24);
PPC_FUNC_IMPL(__imp__sub_821B7C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7C28"))) PPC_WEAK_FUNC(sub_821B7C28);
PPC_FUNC_IMPL(__imp__sub_821B7C28) {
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
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// bl 0x821b6528
	ctx.lr = 0x821B7C4C;
	sub_821B6528(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B7C54;
	sub_821B6528(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24360
	ctx.r8.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r7,r11,31
	ctx.r7.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x821b7c80
	if (ctx.cr6.eq) goto loc_821B7C80;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x821b6528
	ctx.lr = 0x821B7C7C;
	sub_821B6528(ctx, base);
	// b 0x821b7cf0
	goto loc_821B7CF0;
loc_821B7C80:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b7cd8
	if (ctx.cr6.eq) goto loc_821B7CD8;
	// lbz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 496);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7cb8
	if (!ctx.cr6.eq) goto loc_821B7CB8;
	// lbz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 236);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x821b7cbc
	if (ctx.cr6.eq) goto loc_821B7CBC;
loc_821B7CB8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B7CBC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7cf0
	if (!ctx.cr6.eq) goto loc_821B7CF0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// b 0x821b7cf0
	goto loc_821B7CF0;
loc_821B7CD8:
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x821b6528
	ctx.lr = 0x821B7CE0;
	sub_821B6528(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r10,39784
	ctx.r9.u64 = ctx.r10.u64 | 39784;
	// stbx r11,r30,r9
	PPC_STORE_U8(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u8);
loc_821B7CF0:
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

__attribute__((alias("__imp__sub_821B7D08"))) PPC_WEAK_FUNC(sub_821B7D08);
PPC_FUNC_IMPL(__imp__sub_821B7D08) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = r31.s64 + 680;
	// bl 0x821b6630
	ctx.lr = 0x821B7D28;
	sub_821B6630(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B7D30;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7D38;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B7D4C"))) PPC_WEAK_FUNC(sub_821B7D4C);
PPC_FUNC_IMPL(__imp__sub_821B7D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7D50"))) PPC_WEAK_FUNC(sub_821B7D50);
PPC_FUNC_IMPL(__imp__sub_821B7D50) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = ctx.r31.s64 + 680;
	// bl 0x821b6528
	ctx.lr = 0x821B7D70;
	sub_821B6528(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B7D78;
	sub_821B6528(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24360
	ctx.r8.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// clrlwi r7,r11,31
	ctx.r7.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x821b7de8
	if (!ctx.cr6.eq) goto loc_821B7DE8;
	// lbz r11,596(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 596);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7de8
	if (!ctx.cr6.eq) goto loc_821B7DE8;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = ctx.r11.s64 + -25896;
	// ori r8,r10,39772
	ctx.r8.u64 = ctx.r10.u64 | 39772;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b7de0
	if (ctx.cr6.eq) goto loc_821B7DE0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b6880
	ctx.lr = 0x821B7DCC;
	sub_821B6880(ctx, base);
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
loc_821B7DE0:
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// b 0x821b7df4
	goto loc_821B7DF4;
loc_821B7DE8:
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x821b6528
	ctx.lr = 0x821B7DF0;
	sub_821B6528(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = ctx.r31.s64 + 620;
loc_821B7DF4:
	// bl 0x821b6528
	ctx.lr = 0x821B7DF8;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B7E0C"))) PPC_WEAK_FUNC(sub_821B7E0C);
PPC_FUNC_IMPL(__imp__sub_821B7E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7E10"))) PPC_WEAK_FUNC(sub_821B7E10);
PPC_FUNC_IMPL(__imp__sub_821B7E10) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,680
	ctx.r3.s64 = r31.s64 + 680;
	// bl 0x821b6630
	ctx.lr = 0x821B7E30;
	sub_821B6630(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B7E38;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B7E40;
	sub_821B6630(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = r31.s64 + 620;
	// bl 0x821b6630
	ctx.lr = 0x821B7E48;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B7E5C"))) PPC_WEAK_FUNC(sub_821B7E5C);
PPC_FUNC_IMPL(__imp__sub_821B7E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B7E60"))) PPC_WEAK_FUNC(sub_821B7E60);
PPC_FUNC_IMPL(__imp__sub_821B7E60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,520
	ctx.r3.s64 = ctx.r11.s64 + 520;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7E70"))) PPC_WEAK_FUNC(sub_821B7E70);
PPC_FUNC_IMPL(__imp__sub_821B7E70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,520
	ctx.r3.s64 = r11.s64 + 520;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7E80"))) PPC_WEAK_FUNC(sub_821B7E80);
PPC_FUNC_IMPL(__imp__sub_821B7E80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,540
	ctx.r3.s64 = ctx.r11.s64 + 540;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7E90"))) PPC_WEAK_FUNC(sub_821B7E90);
PPC_FUNC_IMPL(__imp__sub_821B7E90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,540
	ctx.r3.s64 = r11.s64 + 540;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B7EA0"))) PPC_WEAK_FUNC(sub_821B7EA0);
PPC_FUNC_IMPL(__imp__sub_821B7EA0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r7,r11,13080
	ctx.r7.s64 = r11.s64 + 13080;
	// addi r9,r10,-26504
	ctx.r9.s64 = ctx.r10.s64 + -26504;
	// lbz r8,196(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 196);
	// lwz r10,276(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 276);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// extsw r11,r10
	r11.s64 = ctx.r10.s32;
	// beq cr6,0x821b7f00
	if (cr6.eq) goto loc_821B7F00;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lwz r11,13828(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13828);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-8816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// b 0x821b7f1c
	goto loc_821B7F1C;
loc_821B7F00:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 * f0.f64));
loc_821B7F1C:
	// lbz r11,176(r7)
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 176);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r8,r10,-25896
	ctx.r8.s64 = ctx.r10.s64 + -25896;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b7f84
	if (!cr6.eq) goto loc_821B7F84;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r3,r7,20
	ctx.r3.s64 = ctx.r7.s64 + 20;
	// lwz r6,13048(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 13048);
	// bl 0x821b67d8
	ctx.lr = 0x821B7F40;
	sub_821B67D8(ctx, base);
	// fmuls f13,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lfs f12,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// ori r5,r10,39836
	ctx.r5.u64 = ctx.r10.u64 | 39836;
	// ori r4,r9,39836
	ctx.r4.u64 = ctx.r9.u64 | 39836;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// lfsx f0,r8,r5
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	f0.f64 = double(temp.f32);
	// fnmsubs f7,f13,f12,f0
	ctx.f7.f64 = double(float(-(ctx.f13.f64 * ctx.f12.f64 - f0.f64)));
	// stfsx f7,r8,r4
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r4.u32, temp.u32);
	// bl 0x821b67d8
	ctx.lr = 0x821B7F6C;
	sub_821B67D8(ctx, base);
	// fmuls f11,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// lis r3,0
	ctx.r3.s64 = 0;
	// lfs f10,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// ori r11,r3,39836
	r11.u64 = ctx.r3.u64 | 39836;
	// fmadds f0,f11,f10,f7
	f0.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f7.f64));
	// stfsx f0,r8,r11
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
loc_821B7F84:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r3,r7,80
	ctx.r3.s64 = ctx.r7.s64 + 80;
	// lwz r6,13076(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 13076);
	// bl 0x821b67d8
	ctx.lr = 0x821B7F94;
	sub_821B67D8(ctx, base);
	// fmuls f13,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lfs f12,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// ori r5,r10,39832
	ctx.r5.u64 = ctx.r10.u64 | 39832;
	// ori r4,r9,39832
	ctx.r4.u64 = ctx.r9.u64 | 39832;
	// addi r3,r7,100
	ctx.r3.s64 = ctx.r7.s64 + 100;
	// lfsx f0,r8,r5
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	f0.f64 = double(temp.f32);
	// fnmsubs f7,f13,f12,f0
	ctx.f7.f64 = double(float(-(ctx.f13.f64 * ctx.f12.f64 - f0.f64)));
	// stfsx f7,r8,r4
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r4.u32, temp.u32);
	// bl 0x821b67d8
	ctx.lr = 0x821B7FC0;
	sub_821B67D8(ctx, base);
	// fmuls f11,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// lis r3,0
	ctx.r3.s64 = 0;
	// lfs f10,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// ori r11,r3,39832
	r11.u64 = ctx.r3.u64 | 39832;
	// fmadds f0,f11,f10,f7
	f0.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f7.f64));
	// stfsx f0,r8,r11
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B7FE8"))) PPC_WEAK_FUNC(sub_821B7FE8);
PPC_FUNC_IMPL(__imp__sub_821B7FE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39772
	ctx.r8.u64 = ctx.r10.u64 | 39772;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x821b8044
	if (cr6.eq) goto loc_821B8044;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// beq cr6,0x821b8028
	if (cr6.eq) goto loc_821B8028;
	// rlwinm r10,r11,0,24,21
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFCFF;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// rlwinm r10,r11,0,20,18
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// blr 
	return;
loc_821B8028:
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,8,22,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0x300) | (r11.u64 & 0xFFFFFFFFFFFFFCFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rlwinm r10,r11,0,20,18
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// blr 
	return;
loc_821B8044:
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,9,22,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0x300) | (r11.u64 & 0xFFFFFFFFFFFFFCFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rlwinm r10,r11,0,20,18
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B8064"))) PPC_WEAK_FUNC(sub_821B8064);
PPC_FUNC_IMPL(__imp__sub_821B8064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B8068"))) PPC_WEAK_FUNC(sub_821B8068);
PPC_FUNC_IMPL(__imp__sub_821B8068) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r6,r11,13080
	ctx.r6.s64 = r11.s64 + 13080;
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r10,496(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 496);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b80a8
	if (!cr6.eq) goto loc_821B80A8;
	// lbz r11,236(r6)
	r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b80ac
	if (cr6.eq) goto loc_821B80AC;
loc_821B80A8:
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
loc_821B80AC:
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r7,r11,-25896
	ctx.r7.s64 = r11.s64 + -25896;
	// beq cr6,0x821b80fc
	if (cr6.eq) goto loc_821B80FC;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b80e4
	if (cr6.eq) goto loc_821B80E4;
	// rlwimi r11,r5,8,22,23
	r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x300) | (r11.u64 & 0xFFFFFFFFFFFFFCFF);
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// ori r10,r11,4096
	ctx.r10.u64 = r11.u64 | 4096;
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// b 0x821b819c
	goto loc_821B819C;
loc_821B80E4:
	// rlwimi r11,r5,9,22,23
	r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0x300) | (r11.u64 & 0xFFFFFFFFFFFFFCFF);
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// ori r10,r11,4096
	ctx.r10.u64 = r11.u64 | 4096;
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// b 0x821b819c
	goto loc_821B819C;
loc_821B80FC:
	// lis r11,0
	r11.s64 = 0;
	// ori r10,r11,39768
	ctx.r10.u64 = r11.u64 | 39768;
	// lwzx r11,r7,r10
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821b8194
	if (cr6.eq) goto loc_821B8194;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// lis r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x821b8138
	if (!cr6.eq) goto loc_821B8138;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// ori r8,r10,39768
	ctx.r8.u64 = ctx.r10.u64 | 39768;
	// li r11,0
	r11.s64 = 0;
	// ori r4,r9,1024
	ctx.r4.u64 = ctx.r9.u64 | 1024;
	// stw r4,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r4.u32);
	// stwx r11,r7,r8
	PPC_STORE_U32(ctx.r7.u32 + ctx.r8.u32, r11.u32);
	// b 0x821b8194
	goto loc_821B8194;
loc_821B8138:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// ori r8,r10,39780
	ctx.r8.u64 = ctx.r10.u64 | 39780;
	// lwz r11,13040(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 13040);
	// lwz r9,21272(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 21272);
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// subf r3,r10,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r3,r4
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x821b8194
	if (cr6.lt) goto loc_821B8194;
	// lis r11,0
	r11.s64 = 0;
	// ori r10,r11,39776
	ctx.r10.u64 = r11.u64 | 39776;
	// lwzx r11,r7,r10
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821b8184
	if (!cr6.eq) goto loc_821B8184;
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// stwx r11,r7,r9
	PPC_STORE_U32(ctx.r7.u32 + ctx.r9.u32, r11.u32);
loc_821B8184:
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	r11.s64 = 0;
	// ori r9,r10,39768
	ctx.r9.u64 = ctx.r10.u64 | 39768;
	// stwx r11,r7,r9
	PPC_STORE_U32(ctx.r7.u32 + ctx.r9.u32, r11.u32);
loc_821B8194:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x821b7fe8
	ctx.lr = 0x821B819C;
	sub_821B7FE8(ctx, base);
loc_821B819C:
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r10,r11,384
	ctx.r10.s64 = r11.s64 + 384;
	// ori r8,r9,24360
	ctx.r8.u64 = ctx.r9.u64 | 24360;
	// lwzx r11,r10,r8
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// clrlwi r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x821b81f4
	if (cr6.eq) goto loc_821B81F4;
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821b81f4
	if (!cr6.eq) goto loc_821B81F4;
	// lis r11,1
	r11.s64 = 65536;
	// ori r9,r11,24496
	ctx.r9.u64 = r11.u64 | 24496;
	// lwzx r11,r10,r9
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r8,r11,0,8,8
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821b81f4
	if (cr6.eq) goto loc_821B81F4;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// ori r8,r9,39736
	ctx.r8.u64 = ctx.r9.u64 | 39736;
	// stbx r11,r7,r8
	PPC_STORE_U8(ctx.r7.u32 + ctx.r8.u32, r11.u8);
	// b 0x821b8200
	goto loc_821B8200;
loc_821B81F4:
	// lis r11,0
	r11.s64 = 0;
	// ori r9,r11,39736
	ctx.r9.u64 = r11.u64 | 39736;
	// lbzx r11,r7,r9
	r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
loc_821B8200:
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// lbz r7,196(r6)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r6.u32 + 196);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r11,0,21,19
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// rlwinm r5,r8,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmpw cr6,r7,r5
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x821b8224
	if (!cr6.eq) goto loc_821B8224;
	// ori r9,r11,2048
	ctx.r9.u64 = r11.u64 | 2048;
loc_821B8224:
	// lis r11,1
	r11.s64 = 65536;
	// stw r9,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r9.u32);
	// ori r9,r11,22268
	ctx.r9.u64 = r11.u64 | 22268;
	// lwzx r11,r10,r9
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b8248
	if (!cr6.eq) goto loc_821B8248;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm r10,r11,0,21,19
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
loc_821B8248:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lbz r9,176(r6)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lfs f8,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// beq cr6,0x821b8294
	if (cr6.eq) goto loc_821B8294;
	// addi r3,r6,20
	ctx.r3.s64 = ctx.r6.s64 + 20;
	// bl 0x821b67d8
	ctx.lr = 0x821B8268;
	sub_821B67D8(ctx, base);
	// fmuls f0,f1,f8
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x821b67d8
	ctx.lr = 0x821B8280;
	sub_821B67D8(ctx, base);
	// fmuls f12,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
loc_821B8294:
	// addi r3,r6,140
	ctx.r3.s64 = ctx.r6.s64 + 140;
	// bl 0x821b67d8
	ctx.lr = 0x821B829C;
	sub_821B67D8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r6,120
	ctx.r3.s64 = ctx.r6.s64 + 120;
	// lfs f7,-15152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -15152);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f0,f1,f7
	f0.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// bl 0x821b67d8
	ctx.lr = 0x821B82C0;
	sub_821B67D8(ctx, base);
	// fmuls f12,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// addi r3,r6,40
	ctx.r3.s64 = ctx.r6.s64 + 40;
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r31,r7,r8
	r31.s64 = ctx.r8.s64 - ctx.r7.s64;
	// bl 0x821b67d8
	ctx.lr = 0x821B82DC;
	sub_821B67D8(ctx, base);
	// fmuls f10,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// addi r3,r6,60
	ctx.r3.s64 = ctx.r6.s64 + 60;
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x821b67d8
	ctx.lr = 0x821B82F4;
	sub_821B67D8(ctx, base);
	// fmuls f6,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// lbz r4,176(r6)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// fctiwz f5,f6
	ctx.f5.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f5.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r8,r3,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r3.s64;
	// beq cr6,0x821b835c
	if (cr6.eq) goto loc_821B835C;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b835c
	if (!cr6.eq) goto loc_821B835C;
	// addi r3,r6,20
	ctx.r3.s64 = ctx.r6.s64 + 20;
	// bl 0x821b67d8
	ctx.lr = 0x821B832C;
	sub_821B67D8(ctx, base);
	// fmuls f0,f1,f7
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r7,r11,r31
	ctx.r7.s64 = r31.s64 - r11.s64;
	// bl 0x821b67d8
	ctx.lr = 0x821B8348;
	sub_821B67D8(ctx, base);
	// fmuls f12,f1,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r31,r6,r7
	r31.s64 = ctx.r7.s64 - ctx.r6.s64;
loc_821B835C:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822db508
	ctx.lr = 0x821B8364;
	sub_822DB508(ctx, base);
	// stb r3,24(r30)
	PPC_STORE_U8(r30.u32 + 24, ctx.r3.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822db508
	ctx.lr = 0x821B8370;
	sub_822DB508(ctx, base);
	// stb r3,26(r30)
	PPC_STORE_U8(r30.u32 + 26, ctx.r3.u8);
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

__attribute__((alias("__imp__sub_821B838C"))) PPC_WEAK_FUNC(sub_821B838C);
PPC_FUNC_IMPL(__imp__sub_821B838C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B8390"))) PPC_WEAK_FUNC(sub_821B8390);
PPC_FUNC_IMPL(__imp__sub_821B8390) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B8398;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a98
	ctx.lr = 0x821B83A0;
	__savefpr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// rlwinm r11,r11,0,20,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b87cc
	if (!ctx.cr6.eq) goto loc_821B87CC;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r29,r11,384
	ctx.r29.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,24360
	ctx.r9.u64 = ctx.r10.u64 | 24360;
	// lwzx r11,r29,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	// rlwinm r8,r11,0,19,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821b8488
	if (ctx.cr6.eq) goto loc_821B8488;
	// rlwinm r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b8488
	if (!ctx.cr6.eq) goto loc_821B8488;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,24992(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24992);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b844c
	if (ctx.cr6.eq) goto loc_821B844C;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b844c
	if (ctx.cr6.eq) goto loc_821B844C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,22156
	ctx.r10.u64 = ctx.r11.u64 | 22156;
	// lwzx r11,r29,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// beq cr6,0x821b844c
	if (ctx.cr6.eq) goto loc_821B844C;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,-3068
	ctx.r11.s64 = ctx.r11.s64 + -3068;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// fmr f27,f31
	ctx.f27.f64 = ctx.f31.f64;
	// fmr f26,f31
	ctx.f26.f64 = ctx.f31.f64;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// bl 0x821b5948
	ctx.lr = 0x821B8440;
	sub_821B5948(ctx, base);
	// fmr f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = ctx.f1.f64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// b 0x821b84f4
	goto loc_821B84F4;
loc_821B844C:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b5948
	ctx.lr = 0x821B8458;
	sub_821B5948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,1
	ctx.r4.s64 = 1;
	// fneg f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// addi r11,r11,-3068
	ctx.r11.s64 = ctx.r11.s64 + -3068;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// fmr f26,f31
	ctx.f26.f64 = ctx.f31.f64;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// bl 0x821b5948
	ctx.lr = 0x821B847C;
	sub_821B5948(ctx, base);
	// fmr f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = ctx.f1.f64;
	// fmr f29,f27
	ctx.f29.f64 = ctx.f27.f64;
	// b 0x821b84f4
	goto loc_821B84F4;
loc_821B8488:
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,-3068
	ctx.r11.s64 = ctx.r11.s64 + -3068;
	// lwz r10,-11100(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -11100);
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821b84b0
	if (ctx.cr6.eq) goto loc_821B84B0;
	// fmr f26,f31
	ctx.f26.f64 = ctx.f31.f64;
	// b 0x821b84c0
	goto loc_821B84C0;
loc_821B84B0:
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b5948
	ctx.lr = 0x821B84BC;
	sub_821B5948(ctx, base);
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = ctx.f1.f64;
loc_821B84C0:
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b5948
	ctx.lr = 0x821B84CC;
	sub_821B5948(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// fneg f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// bl 0x821b5948
	ctx.lr = 0x821B84DC;
	sub_821B5948(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// bl 0x821b5948
	ctx.lr = 0x821B84EC;
	sub_821B5948(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// fmr f25,f31
	ctx.f25.f64 = ctx.f31.f64;
loc_821B84F4:
	// li r4,5
	ctx.r4.s64 = 5;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b5948
	ctx.lr = 0x821B8500;
	sub_821B5948(ctx, base);
	// fabs f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f29.u64 & ~0x8000000000000000;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f24,f1
	ctx.f24.f64 = ctx.f1.f64;
	// lfs f30,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bgt cr6,0x821b8524
	if (ctx.cr6.gt) goto loc_821B8524;
	// fabs f0,f28
	ctx.f0.u64 = ctx.f28.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x821b8554
	if (!ctx.cr6.gt) goto loc_821B8554;
loc_821B8524:
	// fabs f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f29.u64 & ~0x8000000000000000;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fabs f13,f28
	ctx.f13.u64 = ctx.f28.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// ble cr6,0x821b8544
	if (!ctx.cr6.gt) goto loc_821B8544;
	// fdivs f13,f28,f29
	ctx.f13.f64 = double(float(ctx.f28.f64 / ctx.f29.f64));
	// b 0x821b8548
	goto loc_821B8548;
loc_821B8544:
	// fdivs f13,f29,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f29.f64 / ctx.f28.f64));
loc_821B8548:
	// fmadds f12,f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f0.f64));
	// fsqrts f11,f12
	ctx.f11.f64 = double(float(sqrt(ctx.f12.f64)));
	// fmuls f30,f11,f30
	ctx.f30.f64 = double(float(ctx.f11.f64 * ctx.f30.f64));
loc_821B8554:
	// fmuls f0,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f29.f64));
	// lbz r11,26(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 26);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822db508
	ctx.lr = 0x821B8574;
	sub_822DB508(ctx, base);
	// stb r3,26(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26, ctx.r3.u8);
	// fmuls f12,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f30.f64 * ctx.f28.f64));
	// lbz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822db508
	ctx.lr = 0x821B8598;
	sub_822DB508(ctx, base);
	// stb r3,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r3.u8);
	// fmuls f10,f30,f26
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f30.f64 * ctx.f26.f64));
	// lbz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822db508
	ctx.lr = 0x821B85BC;
	sub_822DB508(ctx, base);
	// stb r3,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r3.u8);
	// fmuls f8,f30,f27
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f30.f64 * ctx.f27.f64));
	// lbz r8,29(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 29);
	// extsb r10,r8
	ctx.r10.s64 = ctx.r8.s8;
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822db508
	ctx.lr = 0x821B85E0;
	sub_822DB508(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// stb r3,29(r31)
	PPC_STORE_U8(ctx.r31.u32 + 29, ctx.r3.u8);
	// lbz r6,25(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// extsb r5,r6
	ctx.r5.s64 = ctx.r6.s8;
	// lfs f0,-15152(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -15152);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f6,f25,f0
	ctx.f6.f64 = double(float(ctx.f25.f64 * ctx.f0.f64));
	// fctiwz f5,f6
	ctx.f5.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f5.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r3,r4,r5
	ctx.r3.s64 = ctx.r5.s64 - ctx.r4.s64;
	// bl 0x822db508
	ctx.lr = 0x821B860C;
	sub_822DB508(ctx, base);
	// stb r3,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r3.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x821B8618;
	sub_821BC468(ctx, base);
	// bl 0x82304348
	ctx.lr = 0x821B861C;
	sub_82304348(ctx, base);
	// lbz r3,3(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// lis r11,0
	ctx.r11.s64 = 0;
	// subfic r10,r3,0
	ctx.xer.ca = ctx.r3.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r3.s64;
	// ori r9,r11,39736
	ctx.r9.u64 = ctx.r11.u64 | 39736;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// rlwinm r10,r8,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// lbzx r5,r30,r9
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r9.u32);
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f4,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// lbz r3,196(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 196);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// rlwinm r10,r4,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// cmpw cr6,r3,r10
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// fmuls f0,f2,f26
	ctx.f0.f64 = double(float(ctx.f2.f64 * ctx.f26.f64));
	// bne cr6,0x821b867c
	if (!ctx.cr6.eq) goto loc_821B867C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// ori r9,r10,2048
	ctx.r9.u64 = ctx.r10.u64 | 2048;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
loc_821B867C:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,22268
	ctx.r9.u64 = ctx.r10.u64 | 22268;
	// lwzx r10,r29,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b869c
	if (!ctx.cr6.eq) goto loc_821B869C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r9,r10,0,21,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
loc_821B869C:
	// lbz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b86e4
	if (!ctx.cr6.eq) goto loc_821B86E4;
	// lbz r10,536(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b86d0
	if (!ctx.cr6.eq) goto loc_821B86D0;
	// lbz r10,537(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 537);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b86d0
	if (!ctx.cr6.eq) goto loc_821B86D0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// b 0x821b86e4
	goto loc_821B86E4;
loc_821B86D0:
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r9,2
	ctx.r8.u64 = ctx.r9.u64 | 2;
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stb r10,537(r11)
	PPC_STORE_U8(ctx.r11.u32 + 537, ctx.r10.u8);
loc_821B86E4:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,13044(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13044);
	// lfs f13,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f24,f13
	ctx.cr6.compare(ctx.f24.f64, ctx.f13.f64);
	// blt cr6,0x821b8704
	if (ctx.cr6.lt) goto loc_821B8704;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_821B8704:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// stfs f0,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r8,r11,-26504
	ctx.r8.s64 = ctx.r11.s64 + -26504;
	// stfs f27,132(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// ori r3,r9,39832
	ctx.r3.u64 = ctx.r9.u64 | 39832;
	// stfs f28,140(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// stfs f29,144(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r5,0
	ctx.r5.s64 = 0;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// lwz r11,276(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 276);
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// ori r10,r7,39820
	ctx.r10.u64 = ctx.r7.u64 | 39820;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// ori r8,r6,39836
	ctx.r8.u64 = ctx.r6.u64 | 39836;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// ori r7,r5,39824
	ctx.r7.u64 = ctx.r5.u64 | 39824;
	// frsp f9,f13
	ctx.f9.f64 = double(float(ctx.f13.f64));
	// lfs f10,-8816(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8816);
	ctx.f10.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfsx f0,r30,r3
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r30,r10
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfsx f12,r30,r8
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// stw r6,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r6.u32);
	// lfsx f11,r30,r7
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmuls f8,f9,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82180180
	ctx.lr = 0x821B879C;
	sub_82180180(ctx, base);
	// stw r3,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r3.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82127df0
	ctx.lr = 0x821B87AC;
	sub_82127DF0(ctx, base);
	// lis r5,0
	ctx.r5.s64 = 0;
	// lis r4,0
	ctx.r4.s64 = 0;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// ori r3,r5,39832
	ctx.r3.u64 = ctx.r5.u64 | 39832;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// ori r11,r4,39836
	ctx.r11.u64 = ctx.r4.u64 | 39836;
	// stfsx f0,r30,r3
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r3.u32, temp.u32);
	// stfsx f13,r30,r11
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
loc_821B87CC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x821B87D8;
	__restfpr_24(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B87DC"))) PPC_WEAK_FUNC(sub_821B87DC);
PPC_FUNC_IMPL(__imp__sub_821B87DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B87E0"))) PPC_WEAK_FUNC(sub_821B87E0);
PPC_FUNC_IMPL(__imp__sub_821B87E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r11,r9,39760
	r11.u64 = ctx.r9.u64 | 39760;
	// lwz r10,-25916(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25916);
	// lbz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821b887c
	if (cr6.eq) goto loc_821B887C;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r10,39748
	ctx.r8.u64 = ctx.r10.u64 | 39748;
	// ori r7,r9,39744
	ctx.r7.u64 = ctx.r9.u64 | 39744;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r31,0
	r31.s64 = 0;
	// lwzx r9,r3,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r8.u32);
	// ori r8,r10,39756
	ctx.r8.u64 = ctx.r10.u64 | 39756;
	// lwzx r10,r3,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r7.u32);
	// ori r7,r31,39752
	ctx.r7.u64 = r31.u64 | 39752;
	// lfs f0,8824(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	f0.f64 = double(temp.f32);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,0(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lwzx r9,r3,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r8.u32);
	// lwzx r10,r3,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r7.u32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f9,-16(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f6,0(r5)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// b 0x821b88cc
	goto loc_821B88CC;
loc_821B887C:
	// lwzx r10,r3,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + r11.u32);
	// addi r10,r10,9936
	ctx.r10.s64 = ctx.r10.s64 + 9936;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfs f12,0(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lwzx r10,r3,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + r11.u32);
	// addi r6,r10,9938
	ctx.r6.s64 = ctx.r10.s64 + 9938;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r4,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f11,-16(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// stfs f9,0(r5)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
loc_821B88CC:
	// lwzx r9,r3,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + r11.u32);
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// xori r11,r9,1
	r11.u64 = ctx.r9.u64 ^ 1;
	// addi r7,r11,9936
	ctx.r7.s64 = r11.s64 + 9936;
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r6,r3
	PPC_STORE_U32(ctx.r6.u32 + ctx.r3.u32, ctx.r10.u32);
	// lwz r11,0(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// addi r5,r11,9938
	ctx.r5.s64 = r11.s64 + 9938;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r4,r3
	PPC_STORE_U32(ctx.r4.u32 + ctx.r3.u32, ctx.r10.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B8904"))) PPC_WEAK_FUNC(sub_821B8904);
PPC_FUNC_IMPL(__imp__sub_821B8904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B8908"))) PPC_WEAK_FUNC(sub_821B8908);
PPC_FUNC_IMPL(__imp__sub_821B8908) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821B8910;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa8
	ctx.lr = 0x821B8918;
	__savefpr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r29,r11,-25896
	ctx.r29.s64 = ctx.r11.s64 + -25896;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b87e0
	ctx.lr = 0x821B8938;
	sub_821B87E0(ctx, base);
	// lis r30,-32130
	ctx.r30.s64 = -2105671680;
	// lwz r11,13072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 13072);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b8bd8
	if (ctx.cr6.eq) goto loc_821B8BD8;
	// clrldi r10,r11,32
	ctx.r10.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lfs f29,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f30.f64 = double(temp.f32);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fmuls f0,f30,f30
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f30.f64));
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lwz r10,-25960(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -25960);
	// ori r5,r7,39816
	ctx.r5.u64 = ctx.r7.u64 | 39816;
	// lwz r9,-26600(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + -26600);
	// lfs f28,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// lfs f11,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f12,f29,f29,f0
	ctx.f12.f64 = double(float(ctx.f29.f64 * ctx.f29.f64 + ctx.f0.f64));
	// lfs f10,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfsx f0,r29,r5
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsqrts f9,f12
	ctx.f9.f64 = double(float(sqrt(ctx.f12.f64)));
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fdivs f1,f9,f7
	ctx.f1.f64 = double(float(ctx.f9.f64 / ctx.f7.f64));
	// fmadds f6,f11,f1,f10
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f1.f64 + ctx.f10.f64));
	// fcmpu cr6,f1,f28
	ctx.cr6.compare(ctx.f1.f64, ctx.f28.f64);
	// fmuls f31,f6,f0
	ctx.f31.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// beq cr6,0x821b89ec
	if (ctx.cr6.eq) goto loc_821B89EC;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lwz r10,-25984(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25984);
	// lbz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821b89ec
	if (ctx.cr6.eq) goto loc_821B89EC;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-15148
	ctx.r4.s64 = ctx.r11.s64 + -15148;
	// bl 0x8229a258
	ctx.lr = 0x821B89E8;
	sub_8229A258(ctx, base);
	// lwz r11,13072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 13072);
loc_821B89EC:
	// lwz r10,44(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwinm r10,r10,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b8bd8
	if (!ctx.cr6.eq) goto loc_821B8BD8;
	// fmuls f0,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f29.f64));
	// fmuls f31,f31,f30
	ctx.f31.f64 = double(float(ctx.f31.f64 * ctx.f30.f64));
	// fcmpu cr6,f0,f28
	ctx.cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// bne cr6,0x821b8a14
	if (!ctx.cr6.eq) goto loc_821B8A14;
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// beq cr6,0x821b8bcc
	if (ctx.cr6.eq) goto loc_821B8BCC;
loc_821B8A14:
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r31,r10,13080
	ctx.r31.s64 = ctx.r10.s64 + 13080;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfs f30,8824(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// lbz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 176);
	// lfs f29,-8816(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8816);
	ctx.f29.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8a80
	if (ctx.cr6.eq) goto loc_821B8A80;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-25920(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25920);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fadds f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B8A50;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lbz r10,26(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 26);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822db508
	ctx.lr = 0x821B8A70;
	sub_822DB508(ctx, base);
	// stb r3,26(r28)
	PPC_STORE_U8(ctx.r28.u32 + 26, ctx.r3.u8);
	// lwz r11,13072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 13072);
	// lbz r10,176(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 176);
	// b 0x821b8af0
	goto loc_821B8AF0;
loc_821B8A80:
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r7,r8,39824
	ctx.r7.u64 = ctx.r8.u64 | 39824;
	// lwz r9,-26592(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -26592);
	// lfsx f13,r29,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f28
	ctx.cr6.compare(ctx.f13.f64, ctx.f28.f64);
	// lfs f12,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// beq cr6,0x821b8ad4
	if (ctx.cr6.eq) goto loc_821B8AD4;
	// clrldi r9,r11,32
	ctx.r9.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f29.f64));
	// fsubs f7,f0,f8
	ctx.f7.f64 = double(float(ctx.f0.f64 - ctx.f8.f64));
	// fneg f6,f8
	ctx.f6.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// fsel f5,f7,f8,f0
	ctx.f5.f64 = ctx.f7.f64 >= 0.0 ? ctx.f8.f64 : ctx.f0.f64;
	// fsubs f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fsel f0,f4,f6,f5
	ctx.f0.f64 = ctx.f4.f64 >= 0.0 ? ctx.f6.f64 : ctx.f5.f64;
loc_821B8AD4:
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r7,r9,39836
	ctx.r7.u64 = ctx.r9.u64 | 39836;
	// ori r6,r8,39836
	ctx.r6.u64 = ctx.r8.u64 | 39836;
	// lfsx f13,r29,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfsx f0,r29,r6
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + ctx.r6.u32, temp.u32);
loc_821B8AF0:
	// lbz r9,276(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 276);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821b8b10
	if (!ctx.cr6.eq) goto loc_821B8B10;
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lwz r9,-25908(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -25908);
	// lbz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821b8b90
	if (ctx.cr6.eq) goto loc_821B8B90;
loc_821B8B10:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8b90
	if (!ctx.cr6.eq) goto loc_821B8B90;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r9,39820
	ctx.r8.u64 = ctx.r9.u64 | 39820;
	// lwz r10,-26588(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26588);
	// lfsx f13,r29,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f28
	ctx.cr6.compare(ctx.f13.f64, ctx.f28.f64);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// beq cr6,0x821b8b70
	if (ctx.cr6.eq) goto loc_821B8B70;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f29.f64));
	// fsubs f7,f0,f8
	ctx.f7.f64 = double(float(ctx.f0.f64 - ctx.f8.f64));
	// fneg f6,f8
	ctx.f6.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// fsel f5,f7,f8,f0
	ctx.f5.f64 = ctx.f7.f64 >= 0.0 ? ctx.f8.f64 : ctx.f0.f64;
	// fsubs f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fsel f0,f4,f6,f5
	ctx.f0.f64 = ctx.f4.f64 >= 0.0 ? ctx.f6.f64 : ctx.f5.f64;
loc_821B8B70:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,39832
	ctx.r9.u64 = ctx.r11.u64 | 39832;
	// ori r8,r10,39832
	ctx.r8.u64 = ctx.r10.u64 | 39832;
	// lfsx f13,r29,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfsx f0,r29,r8
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + ctx.r8.u32, temp.u32);
	// b 0x821b8bcc
	goto loc_821B8BCC;
loc_821B8B90:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-25972(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25972);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fadds f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B8BA8;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lbz r10,24(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 24);
	// extsb r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f11.u64);
	// lwz r8,92(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// subf r3,r8,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r8.s64;
	// bl 0x822db508
	ctx.lr = 0x821B8BC8;
	sub_822DB508(ctx, base);
	// stb r3,24(r28)
	PPC_STORE_U8(ctx.r28.u32 + 24, ctx.r3.u8);
loc_821B8BCC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stfs f28,52(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r28.u32 + 52, temp.u32);
	// stb r11,56(r28)
	PPC_STORE_U8(ctx.r28.u32 + 56, ctx.r11.u8);
loc_821B8BD8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af4
	ctx.lr = 0x821B8BE4;
	__restfpr_28(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B8BE8"))) PPC_WEAK_FUNC(sub_821B8BE8);
PPC_FUNC_IMPL(__imp__sub_821B8BE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// addi r9,r11,384
	ctx.r9.s64 = r11.s64 + 384;
	// ori r8,r10,18540
	ctx.r8.u64 = ctx.r10.u64 | 18540;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// lbz r10,296(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 296);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8c24
	if (!cr6.eq) goto loc_821B8C24;
	// lbz r10,297(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 297);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8c30
	if (cr6.eq) goto loc_821B8C30;
loc_821B8C24:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8C30:
	// lbz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 316);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,297(r11)
	PPC_STORE_U8(r11.u32 + 297, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8c50
	if (!cr6.eq) goto loc_821B8C50;
	// lbz r10,317(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 317);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8c5c
	if (cr6.eq) goto loc_821B8C5C;
loc_821B8C50:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,8192
	ctx.r9.u64 = ctx.r10.u64 | 8192;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8C5C:
	// lbz r10,336(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 336);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,317(r11)
	PPC_STORE_U8(r11.u32 + 317, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8c7c
	if (!cr6.eq) goto loc_821B8C7C;
	// lbz r10,337(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 337);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8c88
	if (cr6.eq) goto loc_821B8C88;
loc_821B8C7C:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,16384
	ctx.r9.u64 = ctx.r10.u64 | 16384;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8C88:
	// lbz r10,356(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 356);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,337(r11)
	PPC_STORE_U8(r11.u32 + 337, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8ca8
	if (!cr6.eq) goto loc_821B8CA8;
	// lbz r10,357(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 357);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8cb4
	if (cr6.eq) goto loc_821B8CB4;
loc_821B8CA8:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 | 32768;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8CB4:
	// lbz r10,376(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 376);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,357(r11)
	PPC_STORE_U8(r11.u32 + 357, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8cd4
	if (!cr6.eq) goto loc_821B8CD4;
	// lbz r10,377(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 377);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8ce0
	if (cr6.eq) goto loc_821B8CE0;
loc_821B8CD4:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 4;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8CE0:
	// lbz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 396);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,377(r11)
	PPC_STORE_U8(r11.u32 + 377, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8d00
	if (!cr6.eq) goto loc_821B8D00;
	// lbz r10,397(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 397);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8d0c
	if (cr6.eq) goto loc_821B8D0C;
loc_821B8D00:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 8;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8D0C:
	// lbz r10,416(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 416);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,397(r11)
	PPC_STORE_U8(r11.u32 + 397, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8d2c
	if (!cr6.eq) goto loc_821B8D2C;
	// lbz r10,417(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 417);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8d38
	if (cr6.eq) goto loc_821B8D38;
loc_821B8D2C:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 16;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8D38:
	// lbz r10,436(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 436);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,417(r11)
	PPC_STORE_U8(r11.u32 + 417, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8d58
	if (!cr6.eq) goto loc_821B8D58;
	// lbz r10,437(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 437);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8d64
	if (cr6.eq) goto loc_821B8D64;
loc_821B8D58:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8D64:
	// lbz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 456);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,437(r11)
	PPC_STORE_U8(r11.u32 + 437, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8d84
	if (!cr6.eq) goto loc_821B8D84;
	// lbz r10,457(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 457);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8d90
	if (cr6.eq) goto loc_821B8D90;
loc_821B8D84:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,64
	ctx.r9.u64 = ctx.r10.u64 | 64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8D90:
	// lbz r10,476(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 476);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,457(r11)
	PPC_STORE_U8(r11.u32 + 457, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8db0
	if (!cr6.eq) goto loc_821B8DB0;
	// lbz r10,477(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 477);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8dbc
	if (cr6.eq) goto loc_821B8DBC;
loc_821B8DB0:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,128
	ctx.r9.u64 = ctx.r10.u64 | 128;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8DBC:
	// lbz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 496);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,477(r11)
	PPC_STORE_U8(r11.u32 + 477, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8ddc
	if (!cr6.eq) goto loc_821B8DDC;
	// lbz r10,497(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 497);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8de8
	if (cr6.eq) goto loc_821B8DE8;
loc_821B8DDC:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,256
	ctx.r9.u64 = ctx.r10.u64 | 256;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8DE8:
	// lbz r10,516(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 516);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,497(r11)
	PPC_STORE_U8(r11.u32 + 497, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8e08
	if (!cr6.eq) goto loc_821B8E08;
	// lbz r10,517(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 517);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8e14
	if (cr6.eq) goto loc_821B8E14;
loc_821B8E08:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,512
	ctx.r9.u64 = ctx.r10.u64 | 512;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8E14:
	// lbz r10,216(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 216);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,517(r11)
	PPC_STORE_U8(r11.u32 + 517, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8e34
	if (!cr6.eq) goto loc_821B8E34;
	// lbz r10,217(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 217);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8e40
	if (cr6.eq) goto loc_821B8E40;
loc_821B8E34:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,1024
	ctx.r9.u64 = ctx.r10.u64 | 1024;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8E40:
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 556);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,217(r11)
	PPC_STORE_U8(r11.u32 + 217, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8e60
	if (!cr6.eq) goto loc_821B8E60;
	// lbz r10,557(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 557);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8e6c
	if (cr6.eq) goto loc_821B8E6C;
loc_821B8E60:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 262144;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8E6C:
	// lbz r10,596(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 596);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,557(r11)
	PPC_STORE_U8(r11.u32 + 557, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8e8c
	if (!cr6.eq) goto loc_821B8E8C;
	// lbz r10,597(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 597);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8e98
	if (cr6.eq) goto loc_821B8E98;
loc_821B8E8C:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,8
	ctx.r9.u64 = ctx.r10.u64 | 524288;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8E98:
	// lbz r10,616(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 616);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,597(r11)
	PPC_STORE_U8(r11.u32 + 597, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8eb8
	if (!cr6.eq) goto loc_821B8EB8;
	// lbz r10,617(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 617);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8ec4
	if (cr6.eq) goto loc_821B8EC4;
loc_821B8EB8:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,16
	ctx.r9.u64 = ctx.r10.u64 | 1048576;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8EC4:
	// lbz r10,636(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 636);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,617(r11)
	PPC_STORE_U8(r11.u32 + 617, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8ee4
	if (!cr6.eq) goto loc_821B8EE4;
	// lbz r10,637(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 637);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8ef0
	if (cr6.eq) goto loc_821B8EF0;
loc_821B8EE4:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 2097152;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8EF0:
	// lbz r10,656(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 656);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,637(r11)
	PPC_STORE_U8(r11.u32 + 637, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8f10
	if (!cr6.eq) goto loc_821B8F10;
	// lbz r10,657(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 657);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8f1c
	if (cr6.eq) goto loc_821B8F1C;
loc_821B8F10:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,64
	ctx.r9.u64 = ctx.r10.u64 | 4194304;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8F1C:
	// lbz r10,676(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 676);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,657(r11)
	PPC_STORE_U8(r11.u32 + 657, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8f3c
	if (!cr6.eq) goto loc_821B8F3C;
	// lbz r10,677(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 677);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8f48
	if (cr6.eq) goto loc_821B8F48;
loc_821B8F3C:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,128
	ctx.r9.u64 = ctx.r10.u64 | 8388608;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8F48:
	// lbz r10,576(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 576);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,677(r11)
	PPC_STORE_U8(r11.u32 + 677, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8f68
	if (!cr6.eq) goto loc_821B8F68;
	// lbz r10,577(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 577);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8f74
	if (cr6.eq) goto loc_821B8F74;
loc_821B8F68:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,2048
	ctx.r9.u64 = ctx.r10.u64 | 134217728;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8F74:
	// lbz r10,696(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 696);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,577(r11)
	PPC_STORE_U8(r11.u32 + 577, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8f94
	if (!cr6.eq) goto loc_821B8F94;
	// lbz r10,697(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 697);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8fa0
	if (cr6.eq) goto loc_821B8FA0;
loc_821B8F94:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,256
	ctx.r9.u64 = ctx.r10.u64 | 16777216;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8FA0:
	// lbz r10,716(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 716);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,697(r11)
	PPC_STORE_U8(r11.u32 + 697, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8fc0
	if (!cr6.eq) goto loc_821B8FC0;
	// lbz r10,717(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 717);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8fcc
	if (cr6.eq) goto loc_821B8FCC;
loc_821B8FC0:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,512
	ctx.r9.u64 = ctx.r10.u64 | 33554432;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8FCC:
	// lbz r10,736(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 736);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,717(r11)
	PPC_STORE_U8(r11.u32 + 717, ctx.r9.u8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b8fec
	if (!cr6.eq) goto loc_821B8FEC;
	// lbz r10,737(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 737);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b8ff8
	if (cr6.eq) goto loc_821B8FF8;
loc_821B8FEC:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// oris r9,r10,1024
	ctx.r9.u64 = ctx.r10.u64 | 67108864;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B8FF8:
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-25896
	ctx.r10.s64 = ctx.r10.s64 + -25896;
	// stb r9,737(r11)
	PPC_STORE_U8(r11.u32 + 737, ctx.r9.u8);
	// lwz r9,36(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x821b9038
	if (cr6.eq) goto loc_821B9038;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x821b9038
	if (cr6.eq) goto loc_821B9038;
	// lwz r10,220(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 220);
	// rlwinm r9,r10,0,14,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rlwinm r10,r10,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_821B9038:
	// lbz r10,256(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 256);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b9050
	if (!cr6.eq) goto loc_821B9050;
	// lbz r10,257(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 257);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b905c
	if (cr6.eq) goto loc_821B905C;
loc_821B9050:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// ori r9,r10,1024
	ctx.r9.u64 = ctx.r10.u64 | 1024;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
loc_821B905C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,257(r11)
	PPC_STORE_U8(r11.u32 + 257, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B9068"))) PPC_WEAK_FUNC(sub_821B9068);
PPC_FUNC_IMPL(__imp__sub_821B9068) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r10,43692
	ctx.r6.u64 = ctx.r10.u64 | 43692;
	// ori r9,r9,43696
	ctx.r9.u64 = ctx.r9.u64 | 43696;
	// ori r8,r8,43700
	ctx.r8.u64 = ctx.r8.u64 | 43700;
	// ori r7,r7,43704
	ctx.r7.u64 = ctx.r7.u64 | 43704;
	// li r10,1
	ctx.r10.s64 = 1;
	// stwx r10,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r10.u32);
	// stwx r3,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r3.u32);
	// stwx r4,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r4.u32);
	// stwx r5,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B90B4"))) PPC_WEAK_FUNC(sub_821B90B4);
PPC_FUNC_IMPL(__imp__sub_821B90B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B90B8"))) PPC_WEAK_FUNC(sub_821B90B8);
PPC_FUNC_IMPL(__imp__sub_821B90B8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	ctx.lr = 0x821B90C0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// ori r9,r10,39788
	ctx.r9.u64 = ctx.r10.u64 | 39788;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r8,39792
	ctx.r6.u64 = ctx.r8.u64 | 39792;
	// ori r4,r7,35572
	ctx.r4.u64 = ctx.r7.u64 | 35572;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r5,0
	ctx.r5.s64 = 0;
	// ori r8,r7,39832
	ctx.r8.u64 = ctx.r7.u64 | 39832;
	// ori r9,r5,39796
	ctx.r9.u64 = ctx.r5.u64 | 39796;
	// lis r5,0
	ctx.r5.s64 = 0;
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lwzx r10,r11,r6
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// stb r10,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r10.u8);
	// lis r31,0
	r31.s64 = 0;
	// lwzx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// lis r4,0
	ctx.r4.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// ori r10,r5,39840
	ctx.r10.u64 = ctx.r5.u64 | 39840;
	// lfs f0,15184(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 15184);
	f0.f64 = double(temp.f32);
	// ori r9,r6,39836
	ctx.r9.u64 = ctx.r6.u64 | 39836;
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// ori r8,r4,39800
	ctx.r8.u64 = ctx.r4.u64 | 39800;
	// lis r4,0
	ctx.r4.s64 = 0;
	// lis r30,0
	r30.s64 = 0;
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfsx f13,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f9,f11
	ctx.f9.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// lfsx f12,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// fctiwz f8,f10
	ctx.f8.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f9.u64);
	// lwz r7,-44(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -44);
	// stfd f8,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f8.u64);
	// lwz r5,-44(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -44);
	// clrlwi r6,r7,16
	ctx.r6.u64 = ctx.r7.u32 & 0xFFFF;
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// fadds f7,f12,f13
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r4,39796
	ctx.r9.u64 = ctx.r4.u64 | 39796;
	// ori r8,r10,39800
	ctx.r8.u64 = ctx.r10.u64 | 39800;
	// clrlwi r5,r5,16
	ctx.r5.u64 = ctx.r5.u32 & 0xFFFF;
	// lis r7,0
	ctx.r7.s64 = 0;
	// stw r5,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r5.u32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r4,r7,39804
	ctx.r4.u64 = ctx.r7.u64 | 39804;
	// ori r10,r6,39808
	ctx.r10.u64 = ctx.r6.u64 | 39808;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// ori r7,r7,39812
	ctx.r7.u64 = ctx.r7.u64 | 39812;
	// ori r6,r6,39828
	ctx.r6.u64 = ctx.r6.u64 | 39828;
	// fctiwz f5,f6
	ctx.f5.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f5,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f5.u64);
	// lwz r29,-44(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -44);
	// clrlwi r29,r29,16
	r29.u64 = r29.u32 & 0xFFFF;
	// stw r29,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r29.u32);
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lfsx f0,r11,r8
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lfsx f0,r11,r4
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfsx f0,r11,r10
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfsx f0,r11,r7
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	f0.f64 = double(temp.f32);
	// ori r7,r31,43692
	ctx.r7.u64 = r31.u64 | 43692;
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// lwzx r10,r11,r6
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// or r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// ori r6,r30,39828
	ctx.r6.u64 = r30.u64 | 39828;
	// lwzx r9,r11,r7
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r10.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821b9258
	if (cr6.eq) goto loc_821B9258;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r10,43696
	ctx.r8.u64 = ctx.r10.u64 | 43696;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r7,r9,43700
	ctx.r7.u64 = ctx.r9.u64 | 43700;
	// lis r5,0
	ctx.r5.s64 = 0;
	// ori r4,r6,43704
	ctx.r4.u64 = ctx.r6.u64 | 43704;
	// lwzx r10,r11,r8
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// ori r8,r5,43692
	ctx.r8.u64 = ctx.r5.u64 | 43692;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// stb r10,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r10.u8);
	// lwzx r10,r11,r4
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// stb r10,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r10.u8);
	// stwx r9,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r9.u32);
loc_821B9258:
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,384
	ctx.r9.s64 = r11.s64 + 384;
	// ori r8,r10,10960
	ctx.r8.u64 = ctx.r10.u64 | 10960;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// ori r5,r7,10964
	ctx.r5.u64 = ctx.r7.u64 | 10964;
	// ori r4,r6,10964
	ctx.r4.u64 = ctx.r6.u64 | 10964;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, r11.u8);
	// li r11,0
	r11.s64 = 0;
	// lwzx r10,r9,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// stb r10,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r10.u8);
	// stwx r11,r9,r4
	PPC_STORE_U32(ctx.r9.u32 + ctx.r4.u32, r11.u32);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B9294"))) PPC_WEAK_FUNC(sub_821B9294);
PPC_FUNC_IMPL(__imp__sub_821B9294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B9298"))) PPC_WEAK_FUNC(sub_821B9298);
PPC_FUNC_IMPL(__imp__sub_821B9298) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89fc
	ctx.lr = 0x821B92A0;
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,384
	r31.s64 = r11.s64 + 384;
	// ori r9,r10,24228
	ctx.r9.u64 = ctx.r10.u64 | 24228;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwzx r11,r31,r9
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821b92ec
	if (!cr6.eq) goto loc_821B92EC;
	// li r4,-9
	ctx.r4.s64 = -9;
	// bl 0x821bbea8
	ctx.lr = 0x821B92D8;
	sub_821BBEA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_821B92EC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x821b7fe8
	ctx.lr = 0x821B92F4;
	sub_821B7FE8(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x821b5948
	ctx.lr = 0x821B9300;
	sub_821B5948(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x821b5948
	ctx.lr = 0x821B9310;
	sub_821B5948(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fadds f31,f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f31.f64 + ctx.f1.f64));
	// bl 0x821b5948
	ctx.lr = 0x821B9320;
	sub_821B5948(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x821b5948
	ctx.lr = 0x821B9330;
	sub_821B5948(ctx, base);
	// fadds f0,f30,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 + ctx.f1.f64));
	// fmuls f13,f31,f31
	ctx.f13.f64 = double(float(f31.f64 * f31.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f10,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f13,f0,f0,f13
	ctx.f13.f64 = double(float(f0.f64 * f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// ble cr6,0x821b935c
	if (!cr6.gt) goto loc_821B935C;
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// fdivs f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 / ctx.f13.f64));
	// fmuls f31,f12,f31
	f31.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
loc_821B935C:
	// lis r11,1
	r11.s64 = 65536;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// ori r9,r11,21988
	ctx.r9.u64 = r11.u64 | 21988;
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lfs f11,-8816(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f11.f64 = double(temp.f32);
	// ori r5,r7,11500
	ctx.r5.u64 = ctx.r7.u64 | 11500;
	// lwzx r10,r31,r9
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	// ori r4,r6,11504
	ctx.r4.u64 = ctx.r6.u64 | 11504;
	// lwz r11,-4400(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -4400);
	// lis r3,2
	ctx.r3.s64 = 131072;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// ori r9,r3,11468
	ctx.r9.u64 = ctx.r3.u64 | 11468;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfsx f13,r31,r5
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// frsp f9,f12
	ctx.f9.f64 = double(float(ctx.f12.f64));
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfsx f12,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,2
	ctx.r8.s64 = 131072;
	// fdivs f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// lfsx f12,r31,r9
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// ori r7,r8,11468
	ctx.r7.u64 = ctx.r8.u64 | 11468;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// ori r4,r6,11472
	ctx.r4.u64 = ctx.r6.u64 | 11472;
	// fmuls f6,f9,f11
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f13,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f11,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// fmadds f0,f5,f0,f12
	f0.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f12.f64));
	// stfsx f0,r31,r7
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, temp.u32);
	// lfs f4,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f7,f4
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// fmuls f2,f3,f6
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// fnmsubs f12,f2,f31,f11
	ctx.f12.f64 = double(float(-(ctx.f2.f64 * f31.f64 - ctx.f11.f64)));
	// bge cr6,0x821b9404
	if (!cr6.lt) goto loc_821B9404;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x821b9410
	goto loc_821B9410;
loc_821B9404:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x821b9410
	if (!cr6.gt) goto loc_821B9410;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
loc_821B9410:
	// lis r11,2
	r11.s64 = 131072;
	// fcmpu cr6,f12,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// ori r10,r11,11468
	ctx.r10.u64 = r11.u64 | 11468;
	// stfsx f0,r31,r10
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r10.u32, temp.u32);
	// blt cr6,0x821b9438
	if (cr6.lt) goto loc_821B9438;
	// fcmpu cr6,f12,f10
	cr6.compare(ctx.f12.f64, ctx.f10.f64);
	// ble cr6,0x821b9434
	if (!cr6.gt) goto loc_821B9434;
	// fmr f13,f10
	ctx.f13.f64 = ctx.f10.f64;
	// b 0x821b9438
	goto loc_821B9438;
loc_821B9434:
	// fmr f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f12.f64;
loc_821B9438:
	// lis r11,2
	r11.s64 = 131072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// ori r9,r11,11472
	ctx.r9.u64 = r11.u64 | 11472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f31,-8528(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8528);
	f31.f64 = double(temp.f32);
	// stfsx f13,r31,r9
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, temp.u32);
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// lfs f30,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	f30.f64 = double(temp.f32);
	// fadds f1,f0,f30
	ctx.f1.f64 = double(float(f0.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B9460;
	sub_825A88A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r7,2
	ctx.r7.s64 = 131072;
	// ori r6,r7,11472
	ctx.r6.u64 = ctx.r7.u64 | 11472;
	// fctiwz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r5,r11,-128
	ctx.r5.s64 = r11.s64 + -128;
	// stb r5,26(r30)
	PPC_STORE_U8(r30.u32 + 26, ctx.r5.u8);
	// lfsx f0,r31,r6
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r6.u32);
	f0.f64 = double(temp.f32);
	// fmuls f11,f0,f31
	ctx.f11.f64 = double(float(f0.f64 * f31.f64));
	// fadds f1,f11,f30
	ctx.f1.f64 = double(float(ctx.f11.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B9490;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r3,-32130
	ctx.r3.s64 = -2105671680;
	// mulli r9,r29,3368
	ctx.r9.s64 = r29.s64 * 3368;
	// addi r10,r3,17240
	ctx.r10.s64 = ctx.r3.s64 + 17240;
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r8,r11,-128
	ctx.r8.s64 = r11.s64 + -128;
	// stb r8,24(r30)
	PPC_STORE_U8(r30.u32 + 24, ctx.r8.u8);
	// addi r7,r10,3364
	ctx.r7.s64 = ctx.r10.s64 + 3364;
	// lwzx r11,r9,r7
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x821b94d0
	if (!cr6.eq) goto loc_821B94D0;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// oris r10,r11,1
	ctx.r10.u64 = r11.u64 | 65536;
	// b 0x821b94e0
	goto loc_821B94E0;
loc_821B94D0:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x821b94e4
	if (!cr6.eq) goto loc_821B94E4;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// oris r10,r11,2
	ctx.r10.u64 = r11.u64 | 131072;
loc_821B94E0:
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
loc_821B94E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B94F8"))) PPC_WEAK_FUNC(sub_821B94F8);
PPC_FUNC_IMPL(__imp__sub_821B94F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B9500;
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// ori r7,r10,39832
	ctx.r7.u64 = ctx.r10.u64 | 39832;
	// ori r6,r9,39836
	ctx.r6.u64 = ctx.r9.u64 | 39836;
	// ori r5,r8,39840
	ctx.r5.u64 = ctx.r8.u64 | 39840;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfsx f31,r30,r7
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	ctx.f31.f64 = double(temp.f32);
	// lfsx f30,r30,r6
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r6.u32);
	ctx.f30.f64 = double(temp.f32);
	// lfsx f29,r30,r5
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r5.u32);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x821b7ea0
	ctx.lr = 0x821B9544;
	sub_821B7EA0(ctx, base);
	// li r5,60
	ctx.r5.s64 = 60;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x821B9554;
	sub_825A8B10(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bbe70
	ctx.lr = 0x821B9560;
	sub_821BBE70(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821b9584
	if (ctx.cr6.eq) goto loc_821B9584;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b9298
	ctx.lr = 0x821B9578;
	sub_821B9298(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b9668
	if (!ctx.cr6.eq) goto loc_821B9668;
loc_821B9584:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8be8
	ctx.lr = 0x821B958C;
	sub_821B8BE8(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// addi r29,r11,384
	ctx.r29.s64 = ctx.r11.s64 + 384;
	// ori r8,r9,11356
	ctx.r8.u64 = ctx.r9.u64 | 11356;
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,21256(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 21256);
	// rlwinm r11,r7,5,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1;
	// stbx r11,r29,r8
	PPC_STORE_U8(ctx.r29.u32 + ctx.r8.u32, ctx.r11.u8);
	// lbz r6,12(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x821b95ec
	if (!ctx.cr6.eq) goto loc_821B95EC;
	// bl 0x821b8068
	ctx.lr = 0x821B95C0;
	sub_821B8068(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8908
	ctx.lr = 0x821B95C8;
	sub_821B8908(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x821B95D0;
	sub_821BC468(ctx, base);
	// bl 0x82303bd8
	ctx.lr = 0x821B95D4;
	sub_82303BD8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b95f0
	if (ctx.cr6.eq) goto loc_821B95F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b8390
	ctx.lr = 0x821B95E8;
	sub_821B8390(ctx, base);
	// b 0x821b95f0
	goto loc_821B95F0;
loc_821B95EC:
	// bl 0x821b7fe8
	ctx.lr = 0x821B95F0;
	sub_821B7FE8(ctx, base);
loc_821B95F0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// ori r9,r11,39832
	ctx.r9.u64 = ctx.r11.u64 | 39832;
	// lfs f0,-9140(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9140);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r30,r9
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f31
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f31.f64));
	// fcmpu cr6,f12,f0
	ctx.cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x821b9618
	if (!ctx.cr6.gt) goto loc_821B9618;
	// fadds f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// b 0x821b9628
	goto loc_821B9628;
loc_821B9618:
	// fsubs f13,f31,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f31.f64 - ctx.f13.f64));
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x821b9634
	if (!ctx.cr6.gt) goto loc_821B9634;
	// fsubs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
loc_821B9628:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,39832
	ctx.r10.u64 = ctx.r11.u64 | 39832;
	// stfsx f0,r30,r10
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, temp.u32);
loc_821B9634:
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821b9668
	if (!ctx.cr6.eq) goto loc_821B9668;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,39832
	ctx.r8.u64 = ctx.r11.u64 | 39832;
	// ori r7,r10,39836
	ctx.r7.u64 = ctx.r10.u64 | 39836;
	// ori r6,r9,39840
	ctx.r6.u64 = ctx.r9.u64 | 39840;
	// stfsx f31,r30,r8
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r8.u32, temp.u32);
	// stfsx f30,r30,r7
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, temp.u32);
	// stfsx f29,r30,r6
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r6.u32, temp.u32);
loc_821B9668:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b90b8
	ctx.lr = 0x821B9670;
	sub_821B90B8(ctx, base);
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

__attribute__((alias("__imp__sub_821B9684"))) PPC_WEAK_FUNC(sub_821B9684);
PPC_FUNC_IMPL(__imp__sub_821B9684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B9688"))) PPC_WEAK_FUNC(sub_821B9688);
PPC_FUNC_IMPL(__imp__sub_821B9688) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821B9690;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd80
	ctx.lr = 0x821B969C;
	sub_822ECD80(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,29672
	ctx.r31.s64 = ctx.r11.s64 + 29672;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x821b96f0
	if (ctx.cr6.eq) goto loc_821B96F0;
loc_821B96B4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r3,11
	ctx.r3.s64 = 11;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x821B96C4;
	sub_822ECD98(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r10,r31,20
	ctx.r10.s64 = ctx.r31.s64 + 20;
	// rlwinm r11,r11,10,15,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1FC00;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822c1d08
	ctx.lr = 0x821B96D8;
	sub_822C1D08(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd80
	ctx.lr = 0x821B96E0;
	sub_822ECD80(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x821b96b4
	if (!ctx.cr6.eq) goto loc_821B96B4;
loc_821B96F0:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r29,r11,-25896
	ctx.r29.s64 = ctx.r11.s64 + -25896;
	// ori r8,r10,43688
	ctx.r8.u64 = ctx.r10.u64 | 43688;
	// ori r7,r9,43684
	ctx.r7.u64 = ctx.r9.u64 | 43684;
	// lwzx r11,r29,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	// lwzx r28,r29,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	// subf r31,r11,r28
	ctx.r31.s64 = ctx.r28.s64 - ctx.r11.s64;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// ble cr6,0x821b9730
	if (!ctx.cr6.gt) goto loc_821B9730;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-15136
	ctx.r4.s64 = ctx.r11.s64 + -15136;
	// li r31,32
	ctx.r31.s64 = 32;
	// bl 0x8229a258
	ctx.lr = 0x821B9730;
	sub_8229A258(ctx, base);
loc_821B9730:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd98
	ctx.lr = 0x821B9738;
	sub_822ECD98(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x821b9780
	if (!ctx.cr6.gt) goto loc_821B9780;
	// subf r11,r31,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r31.s64;
	// lis r27,-32127
	ctx.r27.s64 = -2105475072;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
loc_821B974C:
	// lwz r11,-25988(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -25988);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b9774
	if (!ctx.cr6.eq) goto loc_821B9774;
	// clrlwi r11,r30,26
	ctx.r11.u64 = ctx.r30.u32 & 0x3F;
	// addis r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 65536;
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// addi r10,r10,-25692
	ctx.r10.s64 = ctx.r10.s64 + -25692;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822c1d18
	ctx.lr = 0x821B9774;
	sub_822C1D18(ctx, base);
loc_821B9774:
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x821b974c
	if (!ctx.cr0.eq) goto loc_821B974C;
loc_821B9780:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd80
	ctx.lr = 0x821B9788;
	sub_822ECD80(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r3,11
	ctx.r3.s64 = 11;
	// ori r10,r11,43688
	ctx.r10.u64 = ctx.r11.u64 | 43688;
	// stwx r28,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r28.u32);
	// bl 0x822ecd98
	ctx.lr = 0x821B979C;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B97A4"))) PPC_WEAK_FUNC(sub_821B97A4);
PPC_FUNC_IMPL(__imp__sub_821B97A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B97A8"))) PPC_WEAK_FUNC(sub_821B97A8);
PPC_FUNC_IMPL(__imp__sub_821B97A8) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821b98d8
	if (!ctx.cr6.eq) goto loc_821B98D8;
	// bl 0x822ce8c0
	ctx.lr = 0x821B97C8;
	sub_822CE8C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b98d8
	if (!ctx.cr6.eq) goto loc_821B98D8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b982c
	if (ctx.cr6.eq) goto loc_821B982C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16764);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821b9800
	if (!ctx.cr6.eq) goto loc_821B9800;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x821b9830
	goto loc_821B9830;
loc_821B9800:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b982c
	if (!ctx.cr6.eq) goto loc_821B982C;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-25988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25988);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b982c
	if (!ctx.cr6.eq) goto loc_821B982C;
	// bl 0x824580b0
	ctx.lr = 0x821B9820;
	sub_824580B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x821b9830
	if (!ctx.cr6.eq) goto loc_821B9830;
loc_821B982C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B9830:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b98d8
	if (ctx.cr6.eq) goto loc_821B98D8;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lwz r10,13068(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 13068);
	// lwz r11,21272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21272);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r10,13072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13072, ctx.r10.u32);
	// cmplwi cr6,r10,200
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 200, ctx.xer);
	// ble cr6,0x821b9868
	if (!ctx.cr6.gt) goto loc_821B9868;
	// li r10,200
	ctx.r10.s64 = 200;
	// stw r10,13072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13072, ctx.r10.u32);
loc_821B9868:
	// stw r11,13068(r9)
	PPC_STORE_U32(ctx.r9.u32 + 13068, ctx.r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821b94f8
	ctx.lr = 0x821B9874;
	sub_821B94F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x825a8c70
	ctx.lr = 0x821B9884;
	sub_825A8C70(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd80
	ctx.lr = 0x821B988C;
	sub_822ECD80(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = ctx.r11.s64 + -25896;
	// ori r8,r10,43684
	ctx.r8.u64 = ctx.r10.u64 | 43684;
	// addis r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 65536;
	// lis r7,0
	ctx.r7.s64 = 0;
	// addi r10,r11,-25692
	ctx.r10.s64 = ctx.r11.s64 + -25692;
	// ori r6,r7,43684
	ctx.r6.u64 = ctx.r7.u64 | 43684;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,60
	ctx.r5.s64 = 60;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r3,r11,26
	ctx.r3.u64 = ctx.r11.u32 & 0x3F;
	// stwx r11,r9,r6
	PPC_STORE_U32(ctx.r9.u32 + ctx.r6.u32, ctx.r11.u32);
	// mulli r11,r3,60
	ctx.r11.s64 = ctx.r3.s64 * 60;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x825a8c70
	ctx.lr = 0x821B98D0;
	sub_825A8C70(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd98
	ctx.lr = 0x821B98D8;
	sub_822ECD98(ctx, base);
loc_821B98D8:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B98E8"))) PPC_WEAK_FUNC(sub_821B98E8);
PPC_FUNC_IMPL(__imp__sub_821B98E8) {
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
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14280
	ctx.r3.s64 = r11.s64 + -14280;
	// bl 0x822991e8
	ctx.lr = 0x821B9900;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14288
	ctx.r3.s64 = ctx.r10.s64 + -14288;
	// bl 0x822991e8
	ctx.lr = 0x821B990C;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14296
	ctx.r3.s64 = ctx.r9.s64 + -14296;
	// bl 0x822991e8
	ctx.lr = 0x821B9918;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14308
	ctx.r3.s64 = ctx.r8.s64 + -14308;
	// bl 0x822991e8
	ctx.lr = 0x821B9924;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14320
	ctx.r3.s64 = ctx.r7.s64 + -14320;
	// bl 0x822991e8
	ctx.lr = 0x821B9930;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14328
	ctx.r3.s64 = ctx.r6.s64 + -14328;
	// bl 0x822991e8
	ctx.lr = 0x821B993C;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-14336
	ctx.r3.s64 = ctx.r5.s64 + -14336;
	// bl 0x822991e8
	ctx.lr = 0x821B9948;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-14344
	ctx.r3.s64 = ctx.r4.s64 + -14344;
	// bl 0x822991e8
	ctx.lr = 0x821B9954;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14352
	ctx.r3.s64 = ctx.r3.s64 + -14352;
	// bl 0x822991e8
	ctx.lr = 0x821B9960;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14364
	ctx.r3.s64 = r11.s64 + -14364;
	// bl 0x822991e8
	ctx.lr = 0x821B996C;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14376
	ctx.r3.s64 = ctx.r10.s64 + -14376;
	// bl 0x822991e8
	ctx.lr = 0x821B9978;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14384
	ctx.r3.s64 = ctx.r9.s64 + -14384;
	// bl 0x822991e8
	ctx.lr = 0x821B9984;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14392
	ctx.r3.s64 = ctx.r8.s64 + -14392;
	// bl 0x822991e8
	ctx.lr = 0x821B9990;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14400
	ctx.r3.s64 = ctx.r7.s64 + -14400;
	// bl 0x822991e8
	ctx.lr = 0x821B999C;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14408
	ctx.r3.s64 = ctx.r6.s64 + -14408;
	// bl 0x822991e8
	ctx.lr = 0x821B99A8;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-14420
	ctx.r3.s64 = ctx.r5.s64 + -14420;
	// bl 0x822991e8
	ctx.lr = 0x821B99B4;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-14432
	ctx.r3.s64 = ctx.r4.s64 + -14432;
	// bl 0x822991e8
	ctx.lr = 0x821B99C0;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14440
	ctx.r3.s64 = ctx.r3.s64 + -14440;
	// bl 0x822991e8
	ctx.lr = 0x821B99CC;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14448
	ctx.r3.s64 = r11.s64 + -14448;
	// bl 0x822991e8
	ctx.lr = 0x821B99D8;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14460
	ctx.r3.s64 = ctx.r10.s64 + -14460;
	// bl 0x822991e8
	ctx.lr = 0x821B99E4;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14472
	ctx.r3.s64 = ctx.r9.s64 + -14472;
	// bl 0x822991e8
	ctx.lr = 0x821B99F0;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14484
	ctx.r3.s64 = ctx.r8.s64 + -14484;
	// bl 0x822991e8
	ctx.lr = 0x821B99FC;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14496
	ctx.r3.s64 = ctx.r7.s64 + -14496;
	// bl 0x822991e8
	ctx.lr = 0x821B9A08;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14504
	ctx.r3.s64 = ctx.r6.s64 + -14504;
	// bl 0x822991e8
	ctx.lr = 0x821B9A14;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-14512
	ctx.r3.s64 = ctx.r5.s64 + -14512;
	// bl 0x822991e8
	ctx.lr = 0x821B9A20;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-14520
	ctx.r3.s64 = ctx.r4.s64 + -14520;
	// bl 0x822991e8
	ctx.lr = 0x821B9A2C;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14528
	ctx.r3.s64 = ctx.r3.s64 + -14528;
	// bl 0x822991e8
	ctx.lr = 0x821B9A38;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-30348
	ctx.r3.s64 = r11.s64 + -30348;
	// bl 0x822991e8
	ctx.lr = 0x821B9A44;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14536
	ctx.r3.s64 = ctx.r10.s64 + -14536;
	// bl 0x822991e8
	ctx.lr = 0x821B9A50;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14548
	ctx.r3.s64 = ctx.r9.s64 + -14548;
	// bl 0x822991e8
	ctx.lr = 0x821B9A5C;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14560
	ctx.r3.s64 = ctx.r8.s64 + -14560;
	// bl 0x822991e8
	ctx.lr = 0x821B9A68;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-30376
	ctx.r3.s64 = ctx.r7.s64 + -30376;
	// bl 0x822991e8
	ctx.lr = 0x821B9A74;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14572
	ctx.r3.s64 = ctx.r6.s64 + -14572;
	// bl 0x822991e8
	ctx.lr = 0x821B9A80;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-30396
	ctx.r3.s64 = ctx.r5.s64 + -30396;
	// bl 0x822991e8
	ctx.lr = 0x821B9A8C;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-14592
	ctx.r3.s64 = ctx.r4.s64 + -14592;
	// bl 0x822991e8
	ctx.lr = 0x821B9A98;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14604
	ctx.r3.s64 = ctx.r3.s64 + -14604;
	// bl 0x822991e8
	ctx.lr = 0x821B9AA4;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14616
	ctx.r3.s64 = r11.s64 + -14616;
	// bl 0x822991e8
	ctx.lr = 0x821B9AB0;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14636
	ctx.r3.s64 = ctx.r10.s64 + -14636;
	// bl 0x822991e8
	ctx.lr = 0x821B9ABC;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14656
	ctx.r3.s64 = ctx.r9.s64 + -14656;
	// bl 0x822991e8
	ctx.lr = 0x821B9AC8;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14672
	ctx.r3.s64 = ctx.r8.s64 + -14672;
	// bl 0x822991e8
	ctx.lr = 0x821B9AD4;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14688
	ctx.r3.s64 = ctx.r7.s64 + -14688;
	// bl 0x822991e8
	ctx.lr = 0x821B9AE0;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-30364
	ctx.r3.s64 = ctx.r6.s64 + -30364;
	// bl 0x822991e8
	ctx.lr = 0x821B9AEC;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-14704
	ctx.r3.s64 = ctx.r5.s64 + -14704;
	// bl 0x822991e8
	ctx.lr = 0x821B9AF8;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-30580
	ctx.r3.s64 = ctx.r4.s64 + -30580;
	// bl 0x822991e8
	ctx.lr = 0x821B9B04;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14712
	ctx.r3.s64 = ctx.r3.s64 + -14712;
	// bl 0x822991e8
	ctx.lr = 0x821B9B10;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14720
	ctx.r3.s64 = r11.s64 + -14720;
	// bl 0x822991e8
	ctx.lr = 0x821B9B1C;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14728
	ctx.r3.s64 = ctx.r10.s64 + -14728;
	// bl 0x822991e8
	ctx.lr = 0x821B9B28;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14744
	ctx.r3.s64 = ctx.r9.s64 + -14744;
	// bl 0x822991e8
	ctx.lr = 0x821B9B34;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14760
	ctx.r3.s64 = ctx.r8.s64 + -14760;
	// bl 0x822991e8
	ctx.lr = 0x821B9B40;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14772
	ctx.r3.s64 = ctx.r7.s64 + -14772;
	// bl 0x822991e8
	ctx.lr = 0x821B9B4C;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14784
	ctx.r3.s64 = ctx.r6.s64 + -14784;
	// bl 0x822991e8
	ctx.lr = 0x821B9B58;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-30132
	ctx.r3.s64 = ctx.r5.s64 + -30132;
	// bl 0x822991e8
	ctx.lr = 0x821B9B64;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-14792
	ctx.r3.s64 = ctx.r4.s64 + -14792;
	// bl 0x822991e8
	ctx.lr = 0x821B9B70;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-30124
	ctx.r3.s64 = ctx.r3.s64 + -30124;
	// bl 0x822991e8
	ctx.lr = 0x821B9B7C;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14800
	ctx.r3.s64 = r11.s64 + -14800;
	// bl 0x822991e8
	ctx.lr = 0x821B9B88;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14808
	ctx.r3.s64 = ctx.r10.s64 + -14808;
	// bl 0x822991e8
	ctx.lr = 0x821B9B94;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14816
	ctx.r3.s64 = ctx.r9.s64 + -14816;
	// bl 0x822991e8
	ctx.lr = 0x821B9BA0;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-30076
	ctx.r3.s64 = ctx.r8.s64 + -30076;
	// bl 0x822991e8
	ctx.lr = 0x821B9BAC;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14824
	ctx.r3.s64 = ctx.r7.s64 + -14824;
	// bl 0x822991e8
	ctx.lr = 0x821B9BB8;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14832
	ctx.r3.s64 = ctx.r6.s64 + -14832;
	// bl 0x822991e8
	ctx.lr = 0x821B9BC4;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-14840
	ctx.r3.s64 = ctx.r5.s64 + -14840;
	// bl 0x822991e8
	ctx.lr = 0x821B9BD0;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-30624
	ctx.r3.s64 = ctx.r4.s64 + -30624;
	// bl 0x822991e8
	ctx.lr = 0x821B9BDC;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14852
	ctx.r3.s64 = ctx.r3.s64 + -14852;
	// bl 0x822991e8
	ctx.lr = 0x821B9BE8;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14864
	ctx.r3.s64 = r11.s64 + -14864;
	// bl 0x822991e8
	ctx.lr = 0x821B9BF4;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14876
	ctx.r3.s64 = ctx.r10.s64 + -14876;
	// bl 0x822991e8
	ctx.lr = 0x821B9C00;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14888
	ctx.r3.s64 = ctx.r9.s64 + -14888;
	// bl 0x822991e8
	ctx.lr = 0x821B9C0C;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-14900
	ctx.r3.s64 = ctx.r8.s64 + -14900;
	// bl 0x822991e8
	ctx.lr = 0x821B9C18;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-14908
	ctx.r3.s64 = ctx.r7.s64 + -14908;
	// bl 0x822991e8
	ctx.lr = 0x821B9C24;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14916
	ctx.r3.s64 = ctx.r6.s64 + -14916;
	// bl 0x822991e8
	ctx.lr = 0x821B9C30;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-30464
	ctx.r3.s64 = ctx.r5.s64 + -30464;
	// bl 0x822991e8
	ctx.lr = 0x821B9C3C;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-14924
	ctx.r3.s64 = ctx.r4.s64 + -14924;
	// bl 0x822991e8
	ctx.lr = 0x821B9C48;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14932
	ctx.r3.s64 = ctx.r3.s64 + -14932;
	// bl 0x822991e8
	ctx.lr = 0x821B9C54;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-14940
	ctx.r3.s64 = r11.s64 + -14940;
	// bl 0x822991e8
	ctx.lr = 0x821B9C60;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-14952
	ctx.r3.s64 = ctx.r10.s64 + -14952;
	// bl 0x822991e8
	ctx.lr = 0x821B9C6C;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-14964
	ctx.r3.s64 = ctx.r9.s64 + -14964;
	// bl 0x822991e8
	ctx.lr = 0x821B9C78;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-30916
	ctx.r3.s64 = ctx.r8.s64 + -30916;
	// bl 0x822991e8
	ctx.lr = 0x821B9C84;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-30928
	ctx.r3.s64 = ctx.r7.s64 + -30928;
	// bl 0x822991e8
	ctx.lr = 0x821B9C90;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14980
	ctx.r3.s64 = ctx.r6.s64 + -14980;
	// bl 0x822991e8
	ctx.lr = 0x821B9C9C;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-14992
	ctx.r3.s64 = ctx.r5.s64 + -14992;
	// bl 0x822991e8
	ctx.lr = 0x821B9CA8;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-15000
	ctx.r3.s64 = ctx.r4.s64 + -15000;
	// bl 0x822991e8
	ctx.lr = 0x821B9CB4;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-15012
	ctx.r3.s64 = ctx.r3.s64 + -15012;
	// bl 0x822991e8
	ctx.lr = 0x821B9CC0;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-30432
	ctx.r3.s64 = r11.s64 + -30432;
	// bl 0x822991e8
	ctx.lr = 0x821B9CCC;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-15024
	ctx.r3.s64 = ctx.r10.s64 + -15024;
	// bl 0x822991e8
	ctx.lr = 0x821B9CD8;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-30444
	ctx.r3.s64 = ctx.r9.s64 + -30444;
	// bl 0x822991e8
	ctx.lr = 0x821B9CE4;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-15036
	ctx.r3.s64 = ctx.r8.s64 + -15036;
	// bl 0x822991e8
	ctx.lr = 0x821B9CF0;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-15052
	ctx.r3.s64 = ctx.r7.s64 + -15052;
	// bl 0x822991e8
	ctx.lr = 0x821B9CFC;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-15068
	ctx.r3.s64 = ctx.r6.s64 + -15068;
	// bl 0x822991e8
	ctx.lr = 0x821B9D08;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-15080
	ctx.r3.s64 = ctx.r5.s64 + -15080;
	// bl 0x822991e8
	ctx.lr = 0x821B9D14;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-15092
	ctx.r3.s64 = ctx.r4.s64 + -15092;
	// bl 0x822991e8
	ctx.lr = 0x821B9D20;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-15112
	ctx.r3.s64 = ctx.r3.s64 + -15112;
	// bl 0x822991e8
	ctx.lr = 0x821B9D2C;
	sub_822991E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B9D3C"))) PPC_WEAK_FUNC(sub_821B9D3C);
PPC_FUNC_IMPL(__imp__sub_821B9D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B9D40"))) PPC_WEAK_FUNC(sub_821B9D40);
PPC_FUNC_IMPL(__imp__sub_821B9D40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// li r5,740
	ctx.r5.s64 = 740;
	// addi r3,r11,13080
	ctx.r3.s64 = r11.s64 + 13080;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825a8b10
	sub_825A8B10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B9D54"))) PPC_WEAK_FUNC(sub_821B9D54);
PPC_FUNC_IMPL(__imp__sub_821B9D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B9D58"))) PPC_WEAK_FUNC(sub_821B9D58);
PPC_FUNC_IMPL(__imp__sub_821B9D58) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,13080
	ctx.r8.s64 = ctx.r9.s64 + 13080;
	// lwz r10,-25908(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25908);
	// stb r11,276(r8)
	PPC_STORE_U8(ctx.r8.u32 + 276, r11.u8);
	// lbz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39832
	ctx.r8.u64 = ctx.r10.u64 | 39832;
	// lfs f0,148(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 148);
	f0.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// stfsx f0,r9,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B9D9C"))) PPC_WEAK_FUNC(sub_821B9D9C);
PPC_FUNC_IMPL(__imp__sub_821B9D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B9DA0"))) PPC_WEAK_FUNC(sub_821B9DA0);
PPC_FUNC_IMPL(__imp__sub_821B9DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15892
	ctx.r5.s64 = ctx.r11.s64 + 15892;
	// addi r3,r9,-14280
	ctx.r3.s64 = ctx.r9.s64 + -14280;
	// addi r4,r10,30880
	ctx.r4.s64 = ctx.r10.s64 + 30880;
	// bl 0x82299178
	ctx.lr = 0x821B9DC8;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15872
	ctx.r5.s64 = ctx.r8.s64 + 15872;
	// addi r3,r6,-14288
	ctx.r3.s64 = ctx.r6.s64 + -14288;
	// addi r4,r7,26832
	ctx.r4.s64 = ctx.r7.s64 + 26832;
	// bl 0x82299178
	ctx.lr = 0x821B9DE4;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15852
	ctx.r5.s64 = ctx.r5.s64 + 15852;
	// addi r3,r3,-14296
	ctx.r3.s64 = ctx.r3.s64 + -14296;
	// addi r4,r4,27016
	ctx.r4.s64 = ctx.r4.s64 + 27016;
	// bl 0x82299178
	ctx.lr = 0x821B9E00;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15832
	ctx.r5.s64 = ctx.r11.s64 + 15832;
	// addi r3,r9,-14308
	ctx.r3.s64 = ctx.r9.s64 + -14308;
	// addi r4,r10,27080
	ctx.r4.s64 = ctx.r10.s64 + 27080;
	// bl 0x82299178
	ctx.lr = 0x821B9E1C;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15812
	ctx.r5.s64 = ctx.r8.s64 + 15812;
	// addi r3,r6,-14320
	ctx.r3.s64 = ctx.r6.s64 + -14320;
	// addi r4,r7,27096
	ctx.r4.s64 = ctx.r7.s64 + 27096;
	// bl 0x82299178
	ctx.lr = 0x821B9E38;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15792
	ctx.r5.s64 = ctx.r5.s64 + 15792;
	// addi r3,r3,-14328
	ctx.r3.s64 = ctx.r3.s64 + -14328;
	// addi r4,r4,27112
	ctx.r4.s64 = ctx.r4.s64 + 27112;
	// bl 0x82299178
	ctx.lr = 0x821B9E54;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15772
	ctx.r5.s64 = ctx.r11.s64 + 15772;
	// addi r3,r9,-14336
	ctx.r3.s64 = ctx.r9.s64 + -14336;
	// addi r4,r10,27128
	ctx.r4.s64 = ctx.r10.s64 + 27128;
	// bl 0x82299178
	ctx.lr = 0x821B9E70;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15752
	ctx.r5.s64 = ctx.r8.s64 + 15752;
	// addi r3,r6,-14344
	ctx.r3.s64 = ctx.r6.s64 + -14344;
	// addi r4,r7,27144
	ctx.r4.s64 = ctx.r7.s64 + 27144;
	// bl 0x82299178
	ctx.lr = 0x821B9E8C;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15732
	ctx.r5.s64 = ctx.r5.s64 + 15732;
	// addi r3,r3,-14352
	ctx.r3.s64 = ctx.r3.s64 + -14352;
	// addi r4,r4,27160
	ctx.r4.s64 = ctx.r4.s64 + 27160;
	// bl 0x82299178
	ctx.lr = 0x821B9EA8;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15712
	ctx.r5.s64 = ctx.r11.s64 + 15712;
	// addi r3,r9,-14364
	ctx.r3.s64 = ctx.r9.s64 + -14364;
	// addi r4,r10,27176
	ctx.r4.s64 = ctx.r10.s64 + 27176;
	// bl 0x82299178
	ctx.lr = 0x821B9EC4;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15692
	ctx.r5.s64 = ctx.r8.s64 + 15692;
	// addi r3,r6,-14376
	ctx.r3.s64 = ctx.r6.s64 + -14376;
	// addi r4,r7,27192
	ctx.r4.s64 = ctx.r7.s64 + 27192;
	// bl 0x82299178
	ctx.lr = 0x821B9EE0;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// addi r5,r5,15672
	ctx.r5.s64 = ctx.r5.s64 + 15672;
	// addi r4,r4,27208
	ctx.r4.s64 = ctx.r4.s64 + 27208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-14384
	ctx.r3.s64 = ctx.r3.s64 + -14384;
	// bl 0x82299178
	ctx.lr = 0x821B9EFC;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15652
	ctx.r5.s64 = ctx.r11.s64 + 15652;
	// addi r3,r9,-14392
	ctx.r3.s64 = ctx.r9.s64 + -14392;
	// addi r4,r10,27224
	ctx.r4.s64 = ctx.r10.s64 + 27224;
	// bl 0x82299178
	ctx.lr = 0x821B9F18;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15632
	ctx.r5.s64 = ctx.r8.s64 + 15632;
	// addi r3,r6,-14400
	ctx.r3.s64 = ctx.r6.s64 + -14400;
	// addi r4,r7,27240
	ctx.r4.s64 = ctx.r7.s64 + 27240;
	// bl 0x82299178
	ctx.lr = 0x821B9F34;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15612
	ctx.r5.s64 = ctx.r5.s64 + 15612;
	// addi r3,r3,-14408
	ctx.r3.s64 = ctx.r3.s64 + -14408;
	// addi r4,r4,27256
	ctx.r4.s64 = ctx.r4.s64 + 27256;
	// bl 0x82299178
	ctx.lr = 0x821B9F50;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15592
	ctx.r5.s64 = ctx.r11.s64 + 15592;
	// addi r3,r9,-14420
	ctx.r3.s64 = ctx.r9.s64 + -14420;
	// addi r4,r10,27272
	ctx.r4.s64 = ctx.r10.s64 + 27272;
	// bl 0x82299178
	ctx.lr = 0x821B9F6C;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15572
	ctx.r5.s64 = ctx.r8.s64 + 15572;
	// addi r3,r6,-14432
	ctx.r3.s64 = ctx.r6.s64 + -14432;
	// addi r4,r7,27288
	ctx.r4.s64 = ctx.r7.s64 + 27288;
	// bl 0x82299178
	ctx.lr = 0x821B9F88;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15552
	ctx.r5.s64 = ctx.r5.s64 + 15552;
	// addi r3,r3,-14440
	ctx.r3.s64 = ctx.r3.s64 + -14440;
	// addi r4,r4,27560
	ctx.r4.s64 = ctx.r4.s64 + 27560;
	// bl 0x82299178
	ctx.lr = 0x821B9FA4;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15532
	ctx.r5.s64 = ctx.r11.s64 + 15532;
	// addi r3,r9,-14448
	ctx.r3.s64 = ctx.r9.s64 + -14448;
	// addi r4,r10,27576
	ctx.r4.s64 = ctx.r10.s64 + 27576;
	// bl 0x82299178
	ctx.lr = 0x821B9FC0;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15512
	ctx.r5.s64 = ctx.r8.s64 + 15512;
	// addi r3,r6,-14460
	ctx.r3.s64 = ctx.r6.s64 + -14460;
	// addi r4,r7,27304
	ctx.r4.s64 = ctx.r7.s64 + 27304;
	// bl 0x82299178
	ctx.lr = 0x821B9FDC;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15492
	ctx.r5.s64 = ctx.r5.s64 + 15492;
	// addi r3,r3,-14472
	ctx.r3.s64 = ctx.r3.s64 + -14472;
	// addi r4,r4,27320
	ctx.r4.s64 = ctx.r4.s64 + 27320;
	// bl 0x82299178
	ctx.lr = 0x821B9FF8;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15472
	ctx.r5.s64 = ctx.r11.s64 + 15472;
	// addi r3,r9,-14484
	ctx.r3.s64 = ctx.r9.s64 + -14484;
	// addi r4,r10,27336
	ctx.r4.s64 = ctx.r10.s64 + 27336;
	// bl 0x82299178
	ctx.lr = 0x821BA014;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15452
	ctx.r5.s64 = ctx.r8.s64 + 15452;
	// addi r3,r6,-14496
	ctx.r3.s64 = ctx.r6.s64 + -14496;
	// addi r4,r7,27352
	ctx.r4.s64 = ctx.r7.s64 + 27352;
	// bl 0x82299178
	ctx.lr = 0x821BA030;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15432
	ctx.r5.s64 = ctx.r5.s64 + 15432;
	// addi r3,r3,-14504
	ctx.r3.s64 = ctx.r3.s64 + -14504;
	// addi r4,r4,27368
	ctx.r4.s64 = ctx.r4.s64 + 27368;
	// bl 0x82299178
	ctx.lr = 0x821BA04C;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15412
	ctx.r5.s64 = ctx.r11.s64 + 15412;
	// addi r3,r9,-14512
	ctx.r3.s64 = ctx.r9.s64 + -14512;
	// addi r4,r10,27464
	ctx.r4.s64 = ctx.r10.s64 + 27464;
	// bl 0x82299178
	ctx.lr = 0x821BA068;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15392
	ctx.r5.s64 = ctx.r8.s64 + 15392;
	// addi r3,r6,-14520
	ctx.r3.s64 = ctx.r6.s64 + -14520;
	// addi r4,r7,27592
	ctx.r4.s64 = ctx.r7.s64 + 27592;
	// bl 0x82299178
	ctx.lr = 0x821BA084;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15372
	ctx.r5.s64 = ctx.r5.s64 + 15372;
	// addi r3,r3,-14528
	ctx.r3.s64 = ctx.r3.s64 + -14528;
	// addi r4,r4,27608
	ctx.r4.s64 = ctx.r4.s64 + 27608;
	// bl 0x82299178
	ctx.lr = 0x821BA0A0;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15352
	ctx.r5.s64 = ctx.r11.s64 + 15352;
	// addi r3,r9,-30348
	ctx.r3.s64 = ctx.r9.s64 + -30348;
	// addi r4,r10,28248
	ctx.r4.s64 = ctx.r10.s64 + 28248;
	// bl 0x82299178
	ctx.lr = 0x821BA0BC;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15332
	ctx.r5.s64 = ctx.r8.s64 + 15332;
	// addi r3,r6,-14536
	ctx.r3.s64 = ctx.r6.s64 + -14536;
	// addi r4,r7,28264
	ctx.r4.s64 = ctx.r7.s64 + 28264;
	// bl 0x82299178
	ctx.lr = 0x821BA0D8;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15312
	ctx.r5.s64 = ctx.r5.s64 + 15312;
	// addi r3,r3,-30376
	ctx.r3.s64 = ctx.r3.s64 + -30376;
	// addi r4,r4,28280
	ctx.r4.s64 = ctx.r4.s64 + 28280;
	// bl 0x82299178
	ctx.lr = 0x821BA0F4;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15292
	ctx.r5.s64 = ctx.r11.s64 + 15292;
	// addi r3,r9,-14572
	ctx.r3.s64 = ctx.r9.s64 + -14572;
	// addi r4,r10,28392
	ctx.r4.s64 = ctx.r10.s64 + 28392;
	// bl 0x82299178
	ctx.lr = 0x821BA110;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15272
	ctx.r5.s64 = ctx.r8.s64 + 15272;
	// addi r3,r6,-30396
	ctx.r3.s64 = ctx.r6.s64 + -30396;
	// addi r4,r7,28456
	ctx.r4.s64 = ctx.r7.s64 + 28456;
	// bl 0x82299178
	ctx.lr = 0x821BA12C;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15252
	ctx.r5.s64 = ctx.r5.s64 + 15252;
	// addi r3,r3,-14592
	ctx.r3.s64 = ctx.r3.s64 + -14592;
	// addi r4,r4,28520
	ctx.r4.s64 = ctx.r4.s64 + 28520;
	// bl 0x82299178
	ctx.lr = 0x821BA148;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15232
	ctx.r5.s64 = ctx.r11.s64 + 15232;
	// addi r3,r9,-14548
	ctx.r3.s64 = ctx.r9.s64 + -14548;
	// addi r4,r10,27624
	ctx.r4.s64 = ctx.r10.s64 + 27624;
	// bl 0x82299178
	ctx.lr = 0x821BA164;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// addi r5,r8,15212
	ctx.r5.s64 = ctx.r8.s64 + 15212;
	// addi r4,r7,27640
	ctx.r4.s64 = ctx.r7.s64 + 27640;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-14560
	ctx.r3.s64 = ctx.r6.s64 + -14560;
	// bl 0x82299178
	ctx.lr = 0x821BA180;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15192
	ctx.r5.s64 = ctx.r5.s64 + 15192;
	// addi r3,r3,-14604
	ctx.r3.s64 = ctx.r3.s64 + -14604;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BA19C;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15172
	ctx.r5.s64 = ctx.r11.s64 + 15172;
	// addi r3,r9,-14616
	ctx.r3.s64 = ctx.r9.s64 + -14616;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BA1B8;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15152
	ctx.r5.s64 = ctx.r8.s64 + 15152;
	// addi r3,r6,-14636
	ctx.r3.s64 = ctx.r6.s64 + -14636;
	// addi r4,r7,27624
	ctx.r4.s64 = ctx.r7.s64 + 27624;
	// bl 0x82299178
	ctx.lr = 0x821BA1D4;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15132
	ctx.r5.s64 = ctx.r5.s64 + 15132;
	// addi r3,r3,-14656
	ctx.r3.s64 = ctx.r3.s64 + -14656;
	// addi r4,r4,27640
	ctx.r4.s64 = ctx.r4.s64 + 27640;
	// bl 0x82299178
	ctx.lr = 0x821BA1F0;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15112
	ctx.r5.s64 = ctx.r11.s64 + 15112;
	// addi r3,r9,-14672
	ctx.r3.s64 = ctx.r9.s64 + -14672;
	// addi r4,r10,27656
	ctx.r4.s64 = ctx.r10.s64 + 27656;
	// bl 0x82299178
	ctx.lr = 0x821BA20C;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15092
	ctx.r5.s64 = ctx.r8.s64 + 15092;
	// addi r3,r6,-14688
	ctx.r3.s64 = ctx.r6.s64 + -14688;
	// addi r4,r7,27720
	ctx.r4.s64 = ctx.r7.s64 + 27720;
	// bl 0x82299178
	ctx.lr = 0x821BA228;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15072
	ctx.r5.s64 = ctx.r5.s64 + 15072;
	// addi r3,r3,-30364
	ctx.r3.s64 = ctx.r3.s64 + -30364;
	// addi r4,r4,27784
	ctx.r4.s64 = ctx.r4.s64 + 27784;
	// bl 0x82299178
	ctx.lr = 0x821BA244;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,15052
	ctx.r5.s64 = ctx.r11.s64 + 15052;
	// addi r3,r9,-14704
	ctx.r3.s64 = ctx.r9.s64 + -14704;
	// addi r4,r10,27848
	ctx.r4.s64 = ctx.r10.s64 + 27848;
	// bl 0x82299178
	ctx.lr = 0x821BA260;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,15032
	ctx.r5.s64 = ctx.r8.s64 + 15032;
	// addi r3,r6,-30580
	ctx.r3.s64 = ctx.r6.s64 + -30580;
	// addi r4,r7,27912
	ctx.r4.s64 = ctx.r7.s64 + 27912;
	// bl 0x82299178
	ctx.lr = 0x821BA27C;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,15012
	ctx.r5.s64 = ctx.r5.s64 + 15012;
	// addi r3,r3,-14712
	ctx.r3.s64 = ctx.r3.s64 + -14712;
	// addi r4,r4,28072
	ctx.r4.s64 = ctx.r4.s64 + 28072;
	// bl 0x82299178
	ctx.lr = 0x821BA298;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14992
	ctx.r5.s64 = ctx.r11.s64 + 14992;
	// addi r3,r9,-14720
	ctx.r3.s64 = ctx.r9.s64 + -14720;
	// addi r4,r10,28088
	ctx.r4.s64 = ctx.r10.s64 + 28088;
	// bl 0x82299178
	ctx.lr = 0x821BA2B4;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// addi r5,r8,14972
	ctx.r5.s64 = ctx.r8.s64 + 14972;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r4,r7,28104
	ctx.r4.s64 = ctx.r7.s64 + 28104;
	// addi r3,r6,-14728
	ctx.r3.s64 = ctx.r6.s64 + -14728;
	// bl 0x82299178
	ctx.lr = 0x821BA2D0;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14952
	ctx.r5.s64 = ctx.r5.s64 + 14952;
	// addi r3,r3,-14744
	ctx.r3.s64 = ctx.r3.s64 + -14744;
	// addi r4,r4,28120
	ctx.r4.s64 = ctx.r4.s64 + 28120;
	// bl 0x82299178
	ctx.lr = 0x821BA2EC;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14932
	ctx.r5.s64 = ctx.r11.s64 + 14932;
	// addi r3,r9,-14760
	ctx.r3.s64 = ctx.r9.s64 + -14760;
	// addi r4,r10,28184
	ctx.r4.s64 = ctx.r10.s64 + 28184;
	// bl 0x82299178
	ctx.lr = 0x821BA308;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14912
	ctx.r5.s64 = ctx.r8.s64 + 14912;
	// addi r3,r6,-14772
	ctx.r3.s64 = ctx.r6.s64 + -14772;
	// addi r4,r7,29632
	ctx.r4.s64 = ctx.r7.s64 + 29632;
	// bl 0x82299178
	ctx.lr = 0x821BA324;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14892
	ctx.r5.s64 = ctx.r5.s64 + 14892;
	// addi r3,r3,-14784
	ctx.r3.s64 = ctx.r3.s64 + -14784;
	// addi r4,r4,29648
	ctx.r4.s64 = ctx.r4.s64 + 29648;
	// bl 0x82299178
	ctx.lr = 0x821BA340;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14872
	ctx.r5.s64 = ctx.r11.s64 + 14872;
	// addi r3,r9,-30132
	ctx.r3.s64 = ctx.r9.s64 + -30132;
	// addi r4,r10,28632
	ctx.r4.s64 = ctx.r10.s64 + 28632;
	// bl 0x82299178
	ctx.lr = 0x821BA35C;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14852
	ctx.r5.s64 = ctx.r8.s64 + 14852;
	// addi r3,r6,-14792
	ctx.r3.s64 = ctx.r6.s64 + -14792;
	// addi r4,r7,28752
	ctx.r4.s64 = ctx.r7.s64 + 28752;
	// bl 0x82299178
	ctx.lr = 0x821BA378;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14832
	ctx.r5.s64 = ctx.r5.s64 + 14832;
	// addi r3,r3,-30124
	ctx.r3.s64 = ctx.r3.s64 + -30124;
	// addi r4,r4,28840
	ctx.r4.s64 = ctx.r4.s64 + 28840;
	// bl 0x82299178
	ctx.lr = 0x821BA394;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14812
	ctx.r5.s64 = ctx.r11.s64 + 14812;
	// addi r3,r9,-14800
	ctx.r3.s64 = ctx.r9.s64 + -14800;
	// addi r4,r10,28968
	ctx.r4.s64 = ctx.r10.s64 + 28968;
	// bl 0x82299178
	ctx.lr = 0x821BA3B0;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14792
	ctx.r5.s64 = ctx.r8.s64 + 14792;
	// addi r3,r6,-14808
	ctx.r3.s64 = ctx.r6.s64 + -14808;
	// addi r4,r7,29064
	ctx.r4.s64 = ctx.r7.s64 + 29064;
	// bl 0x82299178
	ctx.lr = 0x821BA3CC;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14772
	ctx.r5.s64 = ctx.r5.s64 + 14772;
	// addi r3,r3,-14816
	ctx.r3.s64 = ctx.r3.s64 + -14816;
	// addi r4,r4,29200
	ctx.r4.s64 = ctx.r4.s64 + 29200;
	// bl 0x82299178
	ctx.lr = 0x821BA3E8;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14752
	ctx.r5.s64 = ctx.r11.s64 + 14752;
	// addi r3,r9,-30076
	ctx.r3.s64 = ctx.r9.s64 + -30076;
	// addi r4,r10,29312
	ctx.r4.s64 = ctx.r10.s64 + 29312;
	// bl 0x82299178
	ctx.lr = 0x821BA404;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14732
	ctx.r5.s64 = ctx.r8.s64 + 14732;
	// addi r3,r6,-14824
	ctx.r3.s64 = ctx.r6.s64 + -14824;
	// addi r4,r7,29472
	ctx.r4.s64 = ctx.r7.s64 + 29472;
	// bl 0x82299178
	ctx.lr = 0x821BA420;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14712
	ctx.r5.s64 = ctx.r5.s64 + 14712;
	// addi r3,r3,-14832
	ctx.r3.s64 = ctx.r3.s64 + -14832;
	// addi r4,r4,29568
	ctx.r4.s64 = ctx.r4.s64 + 29568;
	// bl 0x82299178
	ctx.lr = 0x821BA43C;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14692
	ctx.r5.s64 = ctx.r11.s64 + 14692;
	// addi r3,r9,-14840
	ctx.r3.s64 = ctx.r9.s64 + -14840;
	// addi r4,r10,29584
	ctx.r4.s64 = ctx.r10.s64 + 29584;
	// bl 0x82299178
	ctx.lr = 0x821BA458;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14672
	ctx.r5.s64 = ctx.r8.s64 + 14672;
	// addi r3,r6,-30624
	ctx.r3.s64 = ctx.r6.s64 + -30624;
	// addi r4,r7,29600
	ctx.r4.s64 = ctx.r7.s64 + 29600;
	// bl 0x82299178
	ctx.lr = 0x821BA474;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14652
	ctx.r5.s64 = ctx.r5.s64 + 14652;
	// addi r3,r3,-14852
	ctx.r3.s64 = ctx.r3.s64 + -14852;
	// addi r4,r4,29616
	ctx.r4.s64 = ctx.r4.s64 + 29616;
	// bl 0x82299178
	ctx.lr = 0x821BA490;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14632
	ctx.r5.s64 = ctx.r11.s64 + 14632;
	// addi r3,r9,-30612
	ctx.r3.s64 = ctx.r9.s64 + -30612;
	// addi r4,r10,29632
	ctx.r4.s64 = ctx.r10.s64 + 29632;
	// bl 0x82299178
	ctx.lr = 0x821BA4AC;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14612
	ctx.r5.s64 = ctx.r8.s64 + 14612;
	// addi r3,r6,-13960
	ctx.r3.s64 = ctx.r6.s64 + -13960;
	// addi r4,r7,29648
	ctx.r4.s64 = ctx.r7.s64 + 29648;
	// bl 0x82299178
	ctx.lr = 0x821BA4C8;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14592
	ctx.r5.s64 = ctx.r5.s64 + 14592;
	// addi r3,r3,-14864
	ctx.r3.s64 = ctx.r3.s64 + -14864;
	// addi r4,r4,29664
	ctx.r4.s64 = ctx.r4.s64 + 29664;
	// bl 0x82299178
	ctx.lr = 0x821BA4E4;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14572
	ctx.r5.s64 = ctx.r11.s64 + 14572;
	// addi r3,r9,-14876
	ctx.r3.s64 = ctx.r9.s64 + -14876;
	// addi r4,r10,29680
	ctx.r4.s64 = ctx.r10.s64 + 29680;
	// bl 0x82299178
	ctx.lr = 0x821BA500;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14552
	ctx.r5.s64 = ctx.r8.s64 + 14552;
	// addi r3,r6,-14888
	ctx.r3.s64 = ctx.r6.s64 + -14888;
	// addi r4,r7,29696
	ctx.r4.s64 = ctx.r7.s64 + 29696;
	// bl 0x82299178
	ctx.lr = 0x821BA51C;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14532
	ctx.r5.s64 = ctx.r5.s64 + 14532;
	// addi r3,r3,-14900
	ctx.r3.s64 = ctx.r3.s64 + -14900;
	// addi r4,r4,29712
	ctx.r4.s64 = ctx.r4.s64 + 29712;
	// bl 0x82299178
	ctx.lr = 0x821BA538;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r5,r11,14512
	ctx.r5.s64 = ctx.r11.s64 + 14512;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r4,r10,29728
	ctx.r4.s64 = ctx.r10.s64 + 29728;
	// addi r3,r9,-14908
	ctx.r3.s64 = ctx.r9.s64 + -14908;
	// bl 0x82299178
	ctx.lr = 0x821BA554;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14492
	ctx.r5.s64 = ctx.r8.s64 + 14492;
	// addi r3,r6,-14916
	ctx.r3.s64 = ctx.r6.s64 + -14916;
	// addi r4,r7,29744
	ctx.r4.s64 = ctx.r7.s64 + 29744;
	// bl 0x82299178
	ctx.lr = 0x821BA570;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14472
	ctx.r5.s64 = ctx.r5.s64 + 14472;
	// addi r3,r3,-30464
	ctx.r3.s64 = ctx.r3.s64 + -30464;
	// addi r4,r4,29760
	ctx.r4.s64 = ctx.r4.s64 + 29760;
	// bl 0x82299178
	ctx.lr = 0x821BA58C;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14452
	ctx.r5.s64 = ctx.r11.s64 + 14452;
	// addi r3,r9,-14924
	ctx.r3.s64 = ctx.r9.s64 + -14924;
	// addi r4,r10,30184
	ctx.r4.s64 = ctx.r10.s64 + 30184;
	// bl 0x82299178
	ctx.lr = 0x821BA5A8;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14432
	ctx.r5.s64 = ctx.r8.s64 + 14432;
	// addi r3,r6,-30476
	ctx.r3.s64 = ctx.r6.s64 + -30476;
	// addi r4,r7,30512
	ctx.r4.s64 = ctx.r7.s64 + 30512;
	// bl 0x82299178
	ctx.lr = 0x821BA5C4;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14412
	ctx.r5.s64 = ctx.r5.s64 + 14412;
	// addi r3,r3,-13972
	ctx.r3.s64 = ctx.r3.s64 + -13972;
	// addi r4,r4,30680
	ctx.r4.s64 = ctx.r4.s64 + 30680;
	// bl 0x82299178
	ctx.lr = 0x821BA5E0;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14392
	ctx.r5.s64 = ctx.r11.s64 + 14392;
	// addi r3,r9,-14932
	ctx.r3.s64 = ctx.r9.s64 + -14932;
	// addi r4,r10,25872
	ctx.r4.s64 = ctx.r10.s64 + 25872;
	// bl 0x82299178
	ctx.lr = 0x821BA5FC;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14372
	ctx.r5.s64 = ctx.r8.s64 + 14372;
	// addi r3,r6,-14940
	ctx.r3.s64 = ctx.r6.s64 + -14940;
	// addi r4,r7,-25256
	ctx.r4.s64 = ctx.r7.s64 + -25256;
	// bl 0x82299178
	ctx.lr = 0x821BA618;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14352
	ctx.r5.s64 = ctx.r5.s64 + 14352;
	// addi r3,r3,-13984
	ctx.r3.s64 = ctx.r3.s64 + -13984;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BA634;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14332
	ctx.r5.s64 = ctx.r11.s64 + 14332;
	// addi r3,r9,-13996
	ctx.r3.s64 = ctx.r9.s64 + -13996;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BA650;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14312
	ctx.r5.s64 = ctx.r8.s64 + 14312;
	// addi r3,r6,-14952
	ctx.r3.s64 = ctx.r6.s64 + -14952;
	// addi r4,r7,30912
	ctx.r4.s64 = ctx.r7.s64 + 30912;
	// bl 0x82299178
	ctx.lr = 0x821BA66C;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14292
	ctx.r5.s64 = ctx.r5.s64 + 14292;
	// addi r3,r3,-14964
	ctx.r3.s64 = ctx.r3.s64 + -14964;
	// addi r4,r4,30960
	ctx.r4.s64 = ctx.r4.s64 + 30960;
	// bl 0x82299178
	ctx.lr = 0x821BA688;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14272
	ctx.r5.s64 = ctx.r11.s64 + 14272;
	// addi r3,r9,-30916
	ctx.r3.s64 = ctx.r9.s64 + -30916;
	// addi r4,r10,30992
	ctx.r4.s64 = ctx.r10.s64 + 30992;
	// bl 0x82299178
	ctx.lr = 0x821BA6A4;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14252
	ctx.r5.s64 = ctx.r8.s64 + 14252;
	// addi r3,r6,-30928
	ctx.r3.s64 = ctx.r6.s64 + -30928;
	// addi r4,r7,31120
	ctx.r4.s64 = ctx.r7.s64 + 31120;
	// bl 0x82299178
	ctx.lr = 0x821BA6C0;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14232
	ctx.r5.s64 = ctx.r5.s64 + 14232;
	// addi r3,r3,-14980
	ctx.r3.s64 = ctx.r3.s64 + -14980;
	// addi r4,r4,31248
	ctx.r4.s64 = ctx.r4.s64 + 31248;
	// bl 0x82299178
	ctx.lr = 0x821BA6DC;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14212
	ctx.r5.s64 = ctx.r11.s64 + 14212;
	// addi r3,r9,-14992
	ctx.r3.s64 = ctx.r9.s64 + -14992;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BA6F8;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32208
	ctx.r7.s64 = -2110783488;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14192
	ctx.r5.s64 = ctx.r8.s64 + 14192;
	// addi r3,r6,-15000
	ctx.r3.s64 = ctx.r6.s64 + -15000;
	// addi r4,r7,4520
	ctx.r4.s64 = ctx.r7.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BA714;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14172
	ctx.r5.s64 = ctx.r5.s64 + 14172;
	// addi r3,r3,-15012
	ctx.r3.s64 = ctx.r3.s64 + -15012;
	// addi r4,r4,31352
	ctx.r4.s64 = ctx.r4.s64 + 31352;
	// bl 0x82299178
	ctx.lr = 0x821BA730;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14152
	ctx.r5.s64 = ctx.r11.s64 + 14152;
	// addi r3,r9,-30432
	ctx.r3.s64 = ctx.r9.s64 + -30432;
	// addi r4,r10,31432
	ctx.r4.s64 = ctx.r10.s64 + 31432;
	// bl 0x82299178
	ctx.lr = 0x821BA74C;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14132
	ctx.r5.s64 = ctx.r8.s64 + 14132;
	// addi r3,r6,-15024
	ctx.r3.s64 = ctx.r6.s64 + -15024;
	// addi r4,r7,31696
	ctx.r4.s64 = ctx.r7.s64 + 31696;
	// bl 0x82299178
	ctx.lr = 0x821BA768;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,14112
	ctx.r5.s64 = ctx.r5.s64 + 14112;
	// addi r3,r3,-30444
	ctx.r3.s64 = ctx.r3.s64 + -30444;
	// addi r4,r4,31784
	ctx.r4.s64 = ctx.r4.s64 + 31784;
	// bl 0x82299178
	ctx.lr = 0x821BA784;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14092
	ctx.r5.s64 = ctx.r11.s64 + 14092;
	// addi r3,r9,-15036
	ctx.r3.s64 = ctx.r9.s64 + -15036;
	// addi r4,r10,32008
	ctx.r4.s64 = ctx.r10.s64 + 32008;
	// bl 0x82299178
	ctx.lr = 0x821BA7A0;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14072
	ctx.r5.s64 = ctx.r8.s64 + 14072;
	// addi r3,r6,-15052
	ctx.r3.s64 = ctx.r6.s64 + -15052;
	// addi r4,r7,32080
	ctx.r4.s64 = ctx.r7.s64 + 32080;
	// bl 0x82299178
	ctx.lr = 0x821BA7BC;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// addi r5,r5,14052
	ctx.r5.s64 = ctx.r5.s64 + 14052;
	// addi r4,r4,32272
	ctx.r4.s64 = ctx.r4.s64 + 32272;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-15068
	ctx.r3.s64 = ctx.r3.s64 + -15068;
	// bl 0x82299178
	ctx.lr = 0x821BA7D8;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,14032
	ctx.r5.s64 = ctx.r11.s64 + 14032;
	// addi r3,r9,-14004
	ctx.r3.s64 = ctx.r9.s64 + -14004;
	// addi r4,r10,32352
	ctx.r4.s64 = ctx.r10.s64 + 32352;
	// bl 0x82299178
	ctx.lr = 0x821BA7F4;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,14012
	ctx.r5.s64 = ctx.r8.s64 + 14012;
	// addi r3,r6,-14012
	ctx.r3.s64 = ctx.r6.s64 + -14012;
	// addi r4,r7,32368
	ctx.r4.s64 = ctx.r7.s64 + 32368;
	// bl 0x82299178
	ctx.lr = 0x821BA810;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,13992
	ctx.r5.s64 = ctx.r5.s64 + 13992;
	// addi r3,r3,-14028
	ctx.r3.s64 = ctx.r3.s64 + -14028;
	// addi r4,r4,32384
	ctx.r4.s64 = ctx.r4.s64 + 32384;
	// bl 0x82299178
	ctx.lr = 0x821BA82C;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,13972
	ctx.r5.s64 = ctx.r11.s64 + 13972;
	// addi r3,r9,-14044
	ctx.r3.s64 = ctx.r9.s64 + -14044;
	// addi r4,r10,32400
	ctx.r4.s64 = ctx.r10.s64 + 32400;
	// bl 0x82299178
	ctx.lr = 0x821BA848;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,13952
	ctx.r5.s64 = ctx.r8.s64 + 13952;
	// addi r3,r6,-15080
	ctx.r3.s64 = ctx.r6.s64 + -15080;
	// addi r4,r7,26472
	ctx.r4.s64 = ctx.r7.s64 + 26472;
	// bl 0x82299178
	ctx.lr = 0x821BA864;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,13932
	ctx.r5.s64 = ctx.r5.s64 + 13932;
	// addi r3,r3,-15092
	ctx.r3.s64 = ctx.r3.s64 + -15092;
	// addi r4,r4,26520
	ctx.r4.s64 = ctx.r4.s64 + 26520;
	// bl 0x82299178
	ctx.lr = 0x821BA880;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,13912
	ctx.r5.s64 = ctx.r11.s64 + 13912;
	// addi r3,r9,-15112
	ctx.r3.s64 = ctx.r9.s64 + -15112;
	// addi r4,r10,26568
	ctx.r4.s64 = ctx.r10.s64 + 26568;
	// bl 0x82299178
	ctx.lr = 0x821BA89C;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,13892
	ctx.r5.s64 = ctx.r8.s64 + 13892;
	// addi r3,r6,-14056
	ctx.r3.s64 = ctx.r6.s64 + -14056;
	// addi r4,r7,28584
	ctx.r4.s64 = ctx.r7.s64 + 28584;
	// bl 0x82299178
	ctx.lr = 0x821BA8B8;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,13872
	ctx.r5.s64 = ctx.r5.s64 + 13872;
	// addi r3,r3,-14068
	ctx.r3.s64 = ctx.r3.s64 + -14068;
	// addi r4,r4,28600
	ctx.r4.s64 = ctx.r4.s64 + 28600;
	// bl 0x82299178
	ctx.lr = 0x821BA8D4;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,13852
	ctx.r5.s64 = ctx.r11.s64 + 13852;
	// addi r3,r9,-14084
	ctx.r3.s64 = ctx.r9.s64 + -14084;
	// addi r4,r10,28616
	ctx.r4.s64 = ctx.r10.s64 + 28616;
	// bl 0x82299178
	ctx.lr = 0x821BA8F0;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,13832
	ctx.r5.s64 = ctx.r8.s64 + 13832;
	// addi r3,r6,-14096
	ctx.r3.s64 = ctx.r6.s64 + -14096;
	// addi r4,r7,28624
	ctx.r4.s64 = ctx.r7.s64 + 28624;
	// bl 0x82299178
	ctx.lr = 0x821BA90C;
	sub_82299178(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r5,-14124
	ctx.r8.s64 = ctx.r5.s64 + -14124;
	// addi r3,r9,-14152
	ctx.r3.s64 = ctx.r9.s64 + -14152;
	// lfs f3,2416(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2416);
	ctx.f3.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,6900(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6900);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,3340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3340);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x821BA93C;
	sub_822E41D0(ctx, base);
	// lis r7,-32130
	ctx.r7.s64 = -2105671680;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r8,r6,-14216
	ctx.r8.s64 = ctx.r6.s64 + -14216;
	// li r6,1000
	ctx.r6.s64 = 1000;
	// stw r3,13044(r7)
	PPC_STORE_U32(ctx.r7.u32 + 13044, ctx.r3.u32);
	// addi r3,r5,-14236
	ctx.r3.s64 = ctx.r5.s64 + -14236;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,300
	ctx.r4.s64 = 300;
	// bl 0x822e4188
	ctx.lr = 0x821BA968;
	sub_822E4188(ctx, base);
	// lis r4,-32130
	ctx.r4.s64 = -2105671680;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r8,r11,-14256
	ctx.r8.s64 = ctx.r11.s64 + -14256;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,13040(r4)
	PPC_STORE_U32(ctx.r4.u32 + 13040, ctx.r3.u32);
	// addi r3,r10,-14268
	ctx.r3.s64 = ctx.r10.s64 + -14268;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x821BA994;
	sub_822E4188(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// stw r3,-25988(r9)
	PPC_STORE_U32(ctx.r9.u32 + -25988, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BA9AC"))) PPC_WEAK_FUNC(sub_821BA9AC);
PPC_FUNC_IMPL(__imp__sub_821BA9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BA9B0"))) PPC_WEAK_FUNC(sub_821BA9B0);
PPC_FUNC_IMPL(__imp__sub_821BA9B0) {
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
	ctx.lr = 0x821BA9B8;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa8
	ctx.lr = 0x821BA9C0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lfs f13,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// lfs f0,14808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 14808);
	f0.f64 = double(temp.f32);
	// extsw r8,r11
	ctx.r8.s64 = r11.s32;
	// fmuls f30,f13,f0
	f30.f64 = double(float(ctx.f13.f64 * f0.f64));
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f31,f11
	f31.f64 = double(float(ctx.f11.f64));
	// beq cr6,0x821baa1c
	if (cr6.eq) goto loc_821BAA1C;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lfs f0,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f0,f30
	f30.f64 = double(float(f0.f64 * f30.f64));
	// addi r10,r11,-26504
	ctx.r10.s64 = r11.s64 + -26504;
	// fmuls f31,f13,f31
	f31.f64 = double(float(ctx.f13.f64 * f31.f64));
	// lwz r30,316(r10)
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// b 0x821baa2c
	goto loc_821BAA2C;
loc_821BAA1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x822cd250
	ctx.lr = 0x821BAA28;
	sub_822CD250(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_821BAA2C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x82564c28
	ctx.lr = 0x821BAA38;
	sub_82564C28(ctx, base);
	// addi r29,r31,24
	r29.s64 = r31.s64 + 24;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82564c58
	ctx.lr = 0x821BAA50;
	sub_82564C58(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f29
	ctx.f11.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, f31.f64);
	// bge cr6,0x821baa94
	if (!cr6.lt) goto loc_821BAA94;
	// li r11,0
	r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// bl 0x822c7bb8
	ctx.lr = 0x821BAA80;
	sub_822C7BB8(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r3.u32);
loc_821BAA84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x821BAA90;
	// b 0x825a8a4c
	return;
loc_821BAA94:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	cr6.compare(f31.f64, f30.f64);
	// ble cr6,0x821baaf8
	if (!cr6.gt) goto loc_821BAAF8;
loc_821BAAA4:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x821baaf8
	if (!cr6.gt) goto loc_821BAAF8;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,23
	ctx.r3.s64 = r11.s64 + 23;
	// bl 0x82564c58
	ctx.lr = 0x821BAAC4;
	sub_82564C58(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f29
	f0.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x821baaf8
	if (!cr6.lt) goto loc_821BAAF8;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// blt cr6,0x821baaa4
	if (cr6.lt) goto loc_821BAAA4;
loc_821BAAF8:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x82564c58
	ctx.lr = 0x821BAB10;
	sub_82564C58(ctx, base);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// fmuls f28,f12,f29
	f28.f64 = double(float(ctx.f12.f64 * f29.f64));
	// bl 0x82564c58
	ctx.lr = 0x821BAB40;
	sub_82564C58(ctx, base);
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f11,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fnmsubs f0,f9,f29,f28
	f0.f64 = double(float(-(ctx.f9.f64 * f29.f64 - f28.f64)));
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// blt cr6,0x821bab70
	if (cr6.lt) goto loc_821BAB70;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x821bab98
	if (cr6.lt) goto loc_821BAB98;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x821bab8c
	if (!cr6.lt) goto loc_821BAB8C;
loc_821BAB70:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821bab84
	if (!cr6.eq) goto loc_821BAB84;
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = f30.f64;
	// b 0x821baba0
	goto loc_821BABA0;
loc_821BAB84:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// b 0x821bab94
	goto loc_821BAB94;
loc_821BAB8C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_821BAB94:
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
loc_821BAB98:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f30.f64);
	// blt cr6,0x821baaf8
	if (cr6.lt) goto loc_821BAAF8;
loc_821BABA0:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x821baaf8
	if (!cr6.lt) goto loc_821BAAF8;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_821BABB8:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x821babb8
	if (!cr6.eq) goto loc_821BABB8;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f30.f64);
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// subf r6,r10,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rotlwi r29,r7,0
	r29.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r6,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r6.u32);
	// ble cr6,0x821baa84
	if (!cr6.gt) goto loc_821BAA84;
loc_821BABE8:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// bge cr6,0x821baa84
	if (!cr6.lt) goto loc_821BAA84;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x82564c58
	ctx.lr = 0x821BAC0C;
	sub_82564C58(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f29
	ctx.f11.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fcmpu cr6,f11,f31
	cr6.compare(ctx.f11.f64, f31.f64);
	// bge cr6,0x821baa84
	if (!cr6.lt) goto loc_821BAA84;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x821babe8
	goto loc_821BABE8;
}

__attribute__((alias("__imp__sub_821BAC3C"))) PPC_WEAK_FUNC(sub_821BAC3C);
PPC_FUNC_IMPL(__imp__sub_821BAC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BAC40"))) PPC_WEAK_FUNC(sub_821BAC40);
PPC_FUNC_IMPL(__imp__sub_821BAC40) {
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
	ctx.lr = 0x821BAC48;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// bl 0x824580b0
	ctx.lr = 0x821BAC5C;
	sub_824580B0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x821bac70
	if (!cr6.eq) goto loc_821BAC70;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_821BAC70:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_821BAC74:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bac74
	if (!cr6.eq) goto loc_821BAC74;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// li r31,0
	r31.s64 = 0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r29,r11,0
	r29.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// ble cr6,0x821bacc0
	if (!cr6.gt) goto loc_821BACC0;
loc_821BAC9C:
	// lbzx r11,r31,r30
	r11.u64 = PPC_LOAD_U8(r31.u32 + r30.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// extsb r6,r11
	ctx.r6.s64 = r11.s8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x821bc140
	ctx.lr = 0x821BACB4;
	sub_821BC140(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, ctx.xer);
	// blt cr6,0x821bac9c
	if (cr6.lt) goto loc_821BAC9C;
loc_821BACC0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823011a8
	ctx.lr = 0x821BACC8;
	sub_823011A8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821BACD4"))) PPC_WEAK_FUNC(sub_821BACD4);
PPC_FUNC_IMPL(__imp__sub_821BACD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BACD8"))) PPC_WEAK_FUNC(sub_821BACD8);
PPC_FUNC_IMPL(__imp__sub_821BACD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mulli r10,r3,3368
	ctx.r10.s64 = ctx.r3.s64 * 3368;
	// addi r11,r11,17240
	r11.s64 = r11.s64 + 17240;
	// addi r9,r11,284
	ctx.r9.s64 = r11.s64 + 284;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BACF0"))) PPC_WEAK_FUNC(sub_821BACF0);
PPC_FUNC_IMPL(__imp__sub_821BACF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mulli r10,r3,3368
	ctx.r10.s64 = ctx.r3.s64 * 3368;
	// addi r11,r11,17240
	r11.s64 = r11.s64 + 17240;
	// addi r9,r11,284
	ctx.r9.s64 = r11.s64 + 284;
	// stwx r4,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BAD08"))) PPC_WEAK_FUNC(sub_821BAD08);
PPC_FUNC_IMPL(__imp__sub_821BAD08) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, ctx.xer);
	// bne cr6,0x821bad18
	if (!cr6.eq) goto loc_821BAD18;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821BAD18:
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// add r8,r4,r11
	ctx.r8.u64 = ctx.r4.u64 + r11.u64;
	// addi r11,r9,17240
	r11.s64 = ctx.r9.s64 + 17240;
	// mulli r10,r3,3368
	ctx.r10.s64 = ctx.r3.s64 * 3368;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r11,292
	ctx.r7.s64 = r11.s64 + 292;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwzx r3,r6,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BAD40"))) PPC_WEAK_FUNC(sub_821BAD40);
PPC_FUNC_IMPL(__imp__sub_821BAD40) {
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
	ctx.lr = 0x821BAD48;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x821bae7c
	if (cr6.eq) goto loc_821BAE7C;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bae7c
	if (cr6.eq) goto loc_821BAE7C;
	// lbz r11,1(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 1);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821bae80
	if (cr6.eq) goto loc_821BAE80;
	// cmpwi cr6,r3,48
	cr6.compare<int32_t>(ctx.r3.s32, 48, ctx.xer);
	// bne cr6,0x821bae44
	if (!cr6.eq) goto loc_821BAE44;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(r11.s32, 120, ctx.xer);
	// bne cr6,0x821bae44
	if (!cr6.eq) goto loc_821BAE44;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_821BAD8C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bad8c
	if (!cr6.eq) goto loc_821BAD8C;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, ctx.xer);
	// bne cr6,0x821bae44
	if (!cr6.eq) goto loc_821BAE44;
	// lbz r11,2(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 2);
	// extsb r31,r11
	r31.s64 = r11.s8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822eb448
	ctx.lr = 0x821BADC0;
	sub_822EB448(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821badd4
	if (cr6.eq) goto loc_821BADD4;
	// addi r29,r31,-48
	r29.s64 = r31.s64 + -48;
	// b 0x821badec
	goto loc_821BADEC;
loc_821BADD4:
	// cmpwi cr6,r31,97
	cr6.compare<int32_t>(r31.s32, 97, ctx.xer);
	// blt cr6,0x821bade8
	if (cr6.lt) goto loc_821BADE8;
	// cmpwi cr6,r31,102
	cr6.compare<int32_t>(r31.s32, 102, ctx.xer);
	// addi r29,r31,-87
	r29.s64 = r31.s64 + -87;
	// ble cr6,0x821badec
	if (!cr6.gt) goto loc_821BADEC;
loc_821BADE8:
	// li r29,0
	r29.s64 = 0;
loc_821BADEC:
	// lbz r11,3(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 3);
	// extsb r31,r11
	r31.s64 = r11.s8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822eb448
	ctx.lr = 0x821BADFC;
	sub_822EB448(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bae1c
	if (cr6.eq) goto loc_821BAE1C;
	// addi r11,r31,-48
	r11.s64 = r31.s64 + -48;
	// rlwinm r10,r29,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAE1C:
	// cmpwi cr6,r31,97
	cr6.compare<int32_t>(r31.s32, 97, ctx.xer);
	// blt cr6,0x821bae30
	if (cr6.lt) goto loc_821BAE30;
	// cmpwi cr6,r31,102
	cr6.compare<int32_t>(r31.s32, 102, ctx.xer);
	// addi r11,r31,-87
	r11.s64 = r31.s64 + -87;
	// ble cr6,0x821bae34
	if (!cr6.gt) goto loc_821BAE34;
loc_821BAE30:
	// li r11,0
	r11.s64 = 0;
loc_821BAE34:
	// rlwinm r10,r29,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAE44:
	// lis r11,-32162
	r11.s64 = -2107768832;
	// addi r31,r11,29584
	r31.s64 = r11.s64 + 29584;
	// lwz r11,29584(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 29584);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bae7c
	if (cr6.eq) goto loc_821BAE7C;
loc_821BAE58:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x821BAE64;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bae88
	if (cr6.eq) goto loc_821BAE88;
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821bae58
	if (!cr6.eq) goto loc_821BAE58;
loc_821BAE7C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_821BAE80:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAE88:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821BAE94"))) PPC_WEAK_FUNC(sub_821BAE94);
PPC_FUNC_IMPL(__imp__sub_821BAE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BAE98"))) PPC_WEAK_FUNC(sub_821BAE98);
PPC_FUNC_IMPL(__imp__sub_821BAE98) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// extsb r11,r3
	r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// blt cr6,0x821baeac
	if (cr6.lt) goto loc_821BAEAC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// ble cr6,0x821baecc
	if (!cr6.gt) goto loc_821BAECC;
loc_821BAEAC:
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(r11.s32, 14, ctx.xer);
	// blt cr6,0x821baebc
	if (cr6.lt) goto loc_821BAEBC;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(r11.s32, 23, ctx.xer);
	// ble cr6,0x821baecc
	if (!cr6.gt) goto loc_821BAECC;
loc_821BAEBC:
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(r11.s32, 28, ctx.xer);
	// blt cr6,0x821baed8
	if (cr6.lt) goto loc_821BAED8;
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(r11.s32, 31, ctx.xer);
	// bgt cr6,0x821baed8
	if (cr6.gt) goto loc_821BAED8;
loc_821BAECC:
	// li r11,1
	r11.s64 = 1;
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_821BAED8:
	// li r11,0
	r11.s64 = 0;
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BAEE4"))) PPC_WEAK_FUNC(sub_821BAEE4);
PPC_FUNC_IMPL(__imp__sub_821BAEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BAEE8"))) PPC_WEAK_FUNC(sub_821BAEE8);
PPC_FUNC_IMPL(__imp__sub_821BAEE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x821BAEF0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, ctx.xer);
	// bne cr6,0x821baf14
	if (!cr6.eq) goto loc_821BAF14;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-11636
	ctx.r3.s64 = r11.s64 + -11636;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAF14:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// blt cr6,0x821bb094
	if (cr6.lt) goto loc_821BB094;
	// cmpwi cr6,r31,255
	cr6.compare<int32_t>(r31.s32, 255, ctx.xer);
	// bgt cr6,0x821bb094
	if (cr6.gt) goto loc_821BB094;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x821baf64
	if (cr6.eq) goto loc_821BAF64;
	// bl 0x822c6eb8
	ctx.lr = 0x821BAF30;
	sub_822C6EB8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x821baf64
	if (!cr6.eq) goto loc_821BAF64;
	// cmpwi cr6,r31,48
	cr6.compare<int32_t>(r31.s32, 48, ctx.xer);
	// blt cr6,0x821baf64
	if (cr6.lt) goto loc_821BAF64;
	// cmpwi cr6,r31,57
	cr6.compare<int32_t>(r31.s32, 57, ctx.xer);
	// bgt cr6,0x821baf64
	if (cr6.gt) goto loc_821BAF64;
	// addi r11,r31,-48
	r11.s64 = r31.s64 + -48;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,31440
	ctx.r8.s64 = ctx.r10.s64 + 31440;
	// lwzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAF64:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(r31.s32, 32, ctx.xer);
	// addi r30,r11,29576
	r30.s64 = r11.s64 + 29576;
	// ble cr6,0x821bafb4
	if (!cr6.gt) goto loc_821BAFB4;
	// cmpwi cr6,r31,127
	cr6.compare<int32_t>(r31.s32, 127, ctx.xer);
	// bge cr6,0x821bafb4
	if (!cr6.lt) goto loc_821BAFB4;
	// cmpwi cr6,r31,34
	cr6.compare<int32_t>(r31.s32, 34, ctx.xer);
	// beq cr6,0x821bafb4
	if (cr6.eq) goto loc_821BAFB4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825aa988
	ctx.lr = 0x821BAF8C;
	sub_825AA988(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r3,0(r30)
	PPC_STORE_U8(r30.u32 + 0, ctx.r3.u8);
	// cmpwi cr6,r31,59
	cr6.compare<int32_t>(r31.s32, 59, ctx.xer);
	// stb r10,1(r30)
	PPC_STORE_U8(r30.u32 + 1, ctx.r10.u8);
	// bne cr6,0x821bafa8
	if (!cr6.eq) goto loc_821BAFA8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x821bb000
	if (cr6.eq) goto loc_821BB000;
loc_821BAFA8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAFB4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x821bb000
	if (cr6.eq) goto loc_821BB000;
	// extsb r10,r31
	ctx.r10.s64 = r31.s8;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x821bae98
	ctx.lr = 0x821BAFC8;
	sub_821BAE98(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821baff4
	if (cr6.eq) goto loc_821BAFF4;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,29576
	ctx.r8.s64 = ctx.r9.s64 + 29576;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// stb r10,29576(r9)
	PPC_STORE_U8(ctx.r9.u32 + 29576, ctx.r10.u8);
	// stb r11,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BAFF4:
	// lis r11,-32162
	r11.s64 = -2107768832;
	// addi r11,r11,30512
	r11.s64 = r11.s64 + 30512;
	// b 0x821bb008
	goto loc_821BB008;
loc_821BB000:
	// lis r11,-32162
	r11.s64 = -2107768832;
	// addi r11,r11,29584
	r11.s64 = r11.s64 + 29584;
loc_821BB008:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bb030
	if (cr6.eq) goto loc_821BB030;
loc_821BB014:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpw cr6,r31,r10
	cr6.compare<int32_t>(r31.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x821bb058
	if (cr6.eq) goto loc_821BB058;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bb014
	if (!cr6.eq) goto loc_821BB014;
loc_821BB030:
	// srawi r11,r31,4
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0xF) != 0);
	r11.s64 = r31.s32 >> 4;
	// li r10,48
	ctx.r10.s64 = 48;
	// li r9,120
	ctx.r9.s64 = 120;
	// clrlwi r8,r31,28
	ctx.r8.u64 = r31.u32 & 0xF;
	// stb r10,0(r30)
	PPC_STORE_U8(r30.u32 + 0, ctx.r10.u8);
	// stb r9,1(r30)
	PPC_STORE_U8(r30.u32 + 1, ctx.r9.u8);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// ble cr6,0x821bb064
	if (!cr6.gt) goto loc_821BB064;
	// addi r11,r11,87
	r11.s64 = r11.s64 + 87;
	// b 0x821bb068
	goto loc_821BB068;
loc_821BB058:
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BB064:
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
loc_821BB068:
	// stb r11,2(r30)
	PPC_STORE_U8(r30.u32 + 2, r11.u8);
	// cmpwi cr6,r8,9
	cr6.compare<int32_t>(ctx.r8.s32, 9, ctx.xer);
	// addi r11,r8,87
	r11.s64 = ctx.r8.s64 + 87;
	// bgt cr6,0x821bb07c
	if (cr6.gt) goto loc_821BB07C;
	// addi r11,r8,48
	r11.s64 = ctx.r8.s64 + 48;
loc_821BB07C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,3(r30)
	PPC_STORE_U8(r30.u32 + 3, r11.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stb r10,4(r30)
	PPC_STORE_U8(r30.u32 + 4, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821BB094:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-11652
	ctx.r3.s64 = r11.s64 + -11652;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821BB0A4"))) PPC_WEAK_FUNC(sub_821BB0A4);
PPC_FUNC_IMPL(__imp__sub_821BB0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BB0A8"))) PPC_WEAK_FUNC(sub_821BB0A8);
PPC_FUNC_IMPL(__imp__sub_821BB0A8) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x821bb0fc
	if (ctx.cr6.eq) goto loc_821BB0FC;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r9,17240
	ctx.r11.s64 = ctx.r9.s64 + 17240;
	// mulli r9,r3,3368
	ctx.r9.s64 = ctx.r3.s64 * 3368;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,300
	ctx.r10.s64 = ctx.r11.s64 + 300;
	// add r11,r9,r8
	ctx.r11.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822e0358
	ctx.lr = 0x821BB0EC;
	sub_822E0358(ctx, base);
	// lis r7,-31877
	ctx.r7.s64 = -2089091072;
	// lwz r11,10136(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 10136);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,10136(r7)
	PPC_STORE_U32(ctx.r7.u32 + 10136, ctx.r11.u32);
loc_821BB0FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BB10C"))) PPC_WEAK_FUNC(sub_821BB10C);
PPC_FUNC_IMPL(__imp__sub_821BB10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BB110"))) PPC_WEAK_FUNC(sub_821BB110);
PPC_FUNC_IMPL(__imp__sub_821BB110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// add r9,r4,r11
	ctx.r9.u64 = ctx.r4.u64 + r11.u64;
	// mulli r10,r3,3368
	ctx.r10.s64 = ctx.r3.s64 * 3368;
	// addi r11,r8,17240
	r11.s64 = ctx.r8.s64 + 17240;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r11,300
	ctx.r7.s64 = r11.s64 + 300;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwzx r3,r6,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BB138"))) PPC_WEAK_FUNC(sub_821BB138);
PPC_FUNC_IMPL(__imp__sub_821BB138) {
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
	ctx.lr = 0x821BB140;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	r11.s64 = -1;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// stw r11,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, r11.u32);
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// li r29,0
	r29.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// addi r26,r11,17240
	r26.s64 = r11.s64 + 17240;
loc_821BB174:
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, ctx.xer);
	// bne cr6,0x821bb1c8
	if (!cr6.eq) goto loc_821BB1C8;
	// extsb r11,r30
	r11.s64 = r30.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// blt cr6,0x821bb190
	if (cr6.lt) goto loc_821BB190;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// ble cr6,0x821bb1b0
	if (!cr6.gt) goto loc_821BB1B0;
loc_821BB190:
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(r11.s32, 14, ctx.xer);
	// blt cr6,0x821bb1a0
	if (cr6.lt) goto loc_821BB1A0;
	// cmpwi cr6,r11,23
	cr6.compare<int32_t>(r11.s32, 23, ctx.xer);
	// ble cr6,0x821bb1b0
	if (!cr6.gt) goto loc_821BB1B0;
loc_821BB1A0:
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(r11.s32, 28, ctx.xer);
	// blt cr6,0x821bb1b8
	if (cr6.lt) goto loc_821BB1B8;
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(r11.s32, 31, ctx.xer);
	// bgt cr6,0x821bb1b8
	if (cr6.gt) goto loc_821BB1B8;
loc_821BB1B0:
	// li r11,1
	r11.s64 = 1;
	// b 0x821bb1bc
	goto loc_821BB1BC;
loc_821BB1B8:
	// li r11,0
	r11.s64 = 0;
loc_821BB1BC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bb204
	if (cr6.eq) goto loc_821BB204;
loc_821BB1C8:
	// mulli r11,r27,3368
	r11.s64 = r27.s64 * 3368;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r10,r26,300
	ctx.r10.s64 = r26.s64 + 300;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821bb204
	if (cr6.eq) goto loc_821BB204;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821BB1E8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821bb204
	if (!cr6.eq) goto loc_821BB204;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r30,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r30.u32);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// beq cr6,0x821bb214
	if (cr6.eq) goto loc_821BB214;
loc_821BB204:
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r31,3072
	cr6.compare<int32_t>(r31.s32, 3072, ctx.xer);
	// blt cr6,0x821bb174
	if (cr6.lt) goto loc_821BB174;
loc_821BB214:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_821BB220"))) PPC_WEAK_FUNC(sub_821BB220);
PPC_FUNC_IMPL(__imp__sub_821BB220) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x821bb138
	sub_821BB138(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BB228"))) PPC_WEAK_FUNC(sub_821BB228);
PPC_FUNC_IMPL(__imp__sub_821BB228) {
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
	// li r3,15
	ctx.r3.s64 = 15;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x821BB24C;
	sub_822ECD80(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821bb138
	ctx.lr = 0x821BB260;
	sub_821BB138(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x822ecd98
	ctx.lr = 0x821BB26C;
	sub_822ECD98(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgt cr6,0x821bb27c
	if (cr6.gt) goto loc_821BB27C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_821BB27C:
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

__attribute__((alias("__imp__sub_821BB294"))) PPC_WEAK_FUNC(sub_821BB294);
PPC_FUNC_IMPL(__imp__sub_821BB294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BB298"))) PPC_WEAK_FUNC(sub_821BB298);
PPC_FUNC_IMPL(__imp__sub_821BB298) {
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
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x821bb2ec
	if (ctx.cr6.eq) goto loc_821BB2EC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-11596
	ctx.r4.s64 = ctx.r11.s64 + -11596;
	// bl 0x8229a258
	ctx.lr = 0x821BB2D8;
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
loc_821BB2EC:
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x821bad40
	ctx.lr = 0x821BB2FC;
	sub_821BAD40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,-1
	ctx.cr6.compare<int32_t>(ctx.r4.s32, -1, ctx.xer);
	// bne cr6,0x821bb37c
	if (!ctx.cr6.eq) goto loc_821BB37C;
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
	// ble cr6,0x821bb350
	if (!ctx.cr6.gt) goto loc_821BB350;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-11620
	ctx.r4.s64 = ctx.r11.s64 + -11620;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x821BB33C;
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
loc_821BB350:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-11620
	ctx.r4.s64 = ctx.r11.s64 + -11620;
	// bl 0x8229a258
	ctx.lr = 0x821BB368;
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
loc_821BB37C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// bl 0x821bb0a8
	ctx.lr = 0x821BB38C;
	sub_821BB0A8(ctx, base);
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

__attribute__((alias("__imp__sub_821BB3A0"))) PPC_WEAK_FUNC(sub_821BB3A0);
PPC_FUNC_IMPL(__imp__sub_821BB3A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821BB3A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r27,r11,17240
	ctx.r27.s64 = ctx.r11.s64 + 17240;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r27,300
	ctx.r31.s64 = ctx.r27.s64 + 300;
	// lis r30,-31877
	ctx.r30.s64 = -2089091072;
	// addi r28,r11,14192
	ctx.r28.s64 = ctx.r11.s64 + 14192;
loc_821BB3C8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bb3f4
	if (ctx.cr6.eq) goto loc_821BB3F4;
	// cmpwi cr6,r29,-1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -1, ctx.xer);
	// beq cr6,0x821bb3f4
	if (ctx.cr6.eq) goto loc_821BB3F4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e0358
	ctx.lr = 0x821BB3E8;
	sub_822E0358(ctx, base);
	// lwz r11,10136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 10136);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,10136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 10136, ctx.r11.u32);
loc_821BB3F4:
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// addi r11,r27,3372
	ctx.r11.s64 = ctx.r27.s64 + 3372;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821bb3c8
	if (ctx.cr6.lt) goto loc_821BB3C8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BB410"))) PPC_WEAK_FUNC(sub_821BB410);
PPC_FUNC_IMPL(__imp__sub_821BB410) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x821BB418;
	__savegprlr_22(ctx, base);
	// stwu r1,-1200(r1)
	ea = -1200 + ctx.r1.u32;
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
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r27,2
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 2, ctx.xer);
	// bge cr6,0x821bb454
	if (!ctx.cr6.lt) goto loc_821BB454;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-11516
	ctx.r4.s64 = ctx.r11.s64 + -11516;
	// bl 0x8229a258
	ctx.lr = 0x821BB44C;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB454:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// addi r22,r10,14192
	ctx.r22.s64 = ctx.r10.s64 + 14192;
	// ble cr6,0x821bb474
	if (!ctx.cr6.gt) goto loc_821BB474;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x821bb478
	goto loc_821BB478;
loc_821BB474:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821BB478:
	// bl 0x821bad40
	ctx.lr = 0x821BB47C;
	sub_821BAD40(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x821bb4dc
	if (!ctx.cr6.eq) goto loc_821BB4DC;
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
	// ble cr6,0x821bb4c0
	if (!ctx.cr6.gt) goto loc_821BB4C0;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-11620
	ctx.r4.s64 = ctx.r11.s64 + -11620;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x821BB4B8;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB4C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r4,r11,-11620
	ctx.r4.s64 = ctx.r11.s64 + -11620;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821BB4D4;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB4DC:
	// bl 0x825aa970
	ctx.lr = 0x821BB4E0;
	sub_825AA970(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,2
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 2, ctx.xer);
	// bne cr6,0x821bb5b0
	if (!ctx.cr6.eq) goto loc_821BB5B0;
	// rlwinm r11,r26,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// add r9,r26,r11
	ctx.r9.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r11,r10,17240
	ctx.r11.s64 = ctx.r10.s64 + 17240;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r11,300
	ctx.r7.s64 = ctx.r11.s64 + 300;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r8,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x821bb568
	if (ctx.cr6.eq) goto loc_821BB568;
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x821bb54c
	if (!ctx.cr6.gt) goto loc_821BB54C;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-11532
	ctx.r4.s64 = ctx.r11.s64 + -11532;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x821BB544;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB54C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r4,r11,-11532
	ctx.r4.s64 = ctx.r11.s64 + -11532;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821BB560;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB568:
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x821bb594
	if (!ctx.cr6.gt) goto loc_821BB594;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-11552
	ctx.r4.s64 = ctx.r11.s64 + -11552;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x821BB58C;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB594:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// addi r4,r11,-11552
	ctx.r4.s64 = ctx.r11.s64 + -11552;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821BB5A8;
	sub_8229A258(ctx, base);
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821BB5B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,2
	ctx.r29.s64 = 2;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// cmpwi cr6,r27,2
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 2, ctx.xer);
	// ble cr6,0x821bb6c0
	if (!ctx.cr6.gt) goto loc_821BB6C0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r23,r27,-1
	ctx.r23.s64 = ctx.r27.s64 + -1;
	// li r28,8
	ctx.r28.s64 = 8;
	// addi r24,r11,-9792
	ctx.r24.s64 = ctx.r11.s64 + -9792;
	// addi r25,r10,-13944
	ctx.r25.s64 = ctx.r10.s64 + -13944;
loc_821BB5DC:
	// cmpwi cr6,r27,3
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 3, ctx.xer);
	// ble cr6,0x821bb624
	if (!ctx.cr6.gt) goto loc_821BB624;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpw cr6,r29,r9
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x821bb60c
	if (!ctx.cr6.lt) goto loc_821BB60C;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r3,r9,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// b 0x821bb610
	goto loc_821BB610;
loc_821BB60C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_821BB610:
	// li r4,32
	ctx.r4.s64 = 32;
	// bl 0x825aa9a0
	ctx.lr = 0x821BB618;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x821bb628
	if (!ctx.cr6.eq) goto loc_821BB628;
loc_821BB624:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821BB628:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bb648
	if (ctx.cr6.eq) goto loc_821BB648;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb8e8
	ctx.lr = 0x821BB648;
	sub_822EB8E8(ctx, base);
loc_821BB648:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpw cr6,r29,r9
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x821bb670
	if (!ctx.cr6.lt) goto loc_821BB670;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r5,r9,r28
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// b 0x821bb674
	goto loc_821BB674;
loc_821BB670:
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
loc_821BB674:
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb8e8
	ctx.lr = 0x821BB680;
	sub_822EB8E8(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821bb698
	if (ctx.cr6.eq) goto loc_821BB698;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb8e8
	ctx.lr = 0x821BB698;
	sub_822EB8E8(ctx, base);
loc_821BB698:
	// cmpw cr6,r29,r23
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r23.s32, ctx.xer);
	// beq cr6,0x821bb6b0
	if (ctx.cr6.eq) goto loc_821BB6B0;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb8e8
	ctx.lr = 0x821BB6B0;
	sub_822EB8E8(ctx, base);
loc_821BB6B0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r29,r27
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x821bb5dc
	if (ctx.cr6.lt) goto loc_821BB5DC;
loc_821BB6C0:
	// cmpwi cr6,r26,-1
	ctx.cr6.compare<int32_t>(ctx.r26.s32, -1, ctx.xer);
	// beq cr6,0x821bb6fc
	if (ctx.cr6.eq) goto loc_821BB6FC;
	// rlwinm r11,r26,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// add r9,r26,r11
	ctx.r9.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r10,r10,17240
	ctx.r10.s64 = ctx.r10.s64 + 17240;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,300
	ctx.r10.s64 = ctx.r10.s64 + 300;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822e0358
	ctx.lr = 0x821BB6EC;
	sub_822E0358(ctx, base);
	// lis r8,-31877
	ctx.r8.s64 = -2089091072;
	// lwz r11,10136(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10136);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,10136(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10136, ctx.r11.u32);
loc_821BB6FC:
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BB704"))) PPC_WEAK_FUNC(sub_821BB704);
PPC_FUNC_IMPL(__imp__sub_821BB704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BB708"))) PPC_WEAK_FUNC(sub_821BB708);
PPC_FUNC_IMPL(__imp__sub_821BB708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x821BB710;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// mulli r11,r3,3368
	r11.s64 = ctx.r3.s64 * 3368;
	// addi r10,r10,17240
	ctx.r10.s64 = ctx.r10.s64 + 17240;
	// lis r7,-32162
	ctx.r7.s64 = -2107768832;
	// addi r10,r10,292
	ctx.r10.s64 = ctx.r10.s64 + 292;
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// add r18,r11,r10
	r18.u64 = r11.u64 + ctx.r10.u64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// addi r25,r5,-4
	r25.s64 = ctx.r5.s64 + -4;
	// li r29,0
	r29.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// li r23,92
	r23.s64 = 92;
	// li r19,34
	r19.s64 = 34;
	// li r20,10
	r20.s64 = 10;
	// addi r24,r7,29584
	r24.s64 = ctx.r7.s64 + 29584;
	// addi r31,r8,29576
	r31.s64 = ctx.r8.s64 + 29576;
	// addi r22,r9,-11652
	r22.s64 = ctx.r9.s64 + -11652;
	// addi r21,r10,-11636
	r21.s64 = ctx.r10.s64 + -11636;
	// addi r26,r11,-11464
	r26.s64 = r11.s64 + -11464;
loc_821BB76C:
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r11,r18
	r28.u64 = r11.u64 + r18.u64;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bb8f4
	if (cr6.eq) goto loc_821BB8F4;
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bb8f4
	if (cr6.eq) goto loc_821BB8F4;
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, ctx.xer);
	// bne cr6,0x821bb7a4
	if (!cr6.eq) goto loc_821BB7A4;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// b 0x821bb87c
	goto loc_821BB87C;
loc_821BB7A4:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x821bb878
	if (cr6.lt) goto loc_821BB878;
	// cmpwi cr6,r30,255
	cr6.compare<int32_t>(r30.s32, 255, ctx.xer);
	// bgt cr6,0x821bb878
	if (cr6.gt) goto loc_821BB878;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(r30.s32, 32, ctx.xer);
	// ble cr6,0x821bb7f0
	if (!cr6.gt) goto loc_821BB7F0;
	// cmpwi cr6,r30,127
	cr6.compare<int32_t>(r30.s32, 127, ctx.xer);
	// bge cr6,0x821bb7f0
	if (!cr6.lt) goto loc_821BB7F0;
	// cmpwi cr6,r30,34
	cr6.compare<int32_t>(r30.s32, 34, ctx.xer);
	// beq cr6,0x821bb7f0
	if (cr6.eq) goto loc_821BB7F0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825aa988
	ctx.lr = 0x821BB7D4;
	sub_825AA988(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r3,0(r31)
	PPC_STORE_U8(r31.u32 + 0, ctx.r3.u8);
	// cmpwi cr6,r30,59
	cr6.compare<int32_t>(r30.s32, 59, ctx.xer);
	// stb r10,1(r31)
	PPC_STORE_U8(r31.u32 + 1, ctx.r10.u8);
	// beq cr6,0x821bb7f0
	if (cr6.eq) goto loc_821BB7F0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// b 0x821bb87c
	goto loc_821BB87C;
loc_821BB7F0:
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(r24.u32 + 0);
	// mr r11,r24
	r11.u64 = r24.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bb81c
	if (cr6.eq) goto loc_821BB81C;
loc_821BB800:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x821bb844
	if (cr6.eq) goto loc_821BB844;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bb800
	if (!cr6.eq) goto loc_821BB800;
loc_821BB81C:
	// srawi r11,r30,4
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0xF) != 0);
	r11.s64 = r30.s32 >> 4;
	// li r10,48
	ctx.r10.s64 = 48;
	// li r9,120
	ctx.r9.s64 = 120;
	// clrlwi r8,r30,28
	ctx.r8.u64 = r30.u32 & 0xF;
	// stb r10,0(r31)
	PPC_STORE_U8(r31.u32 + 0, ctx.r10.u8);
	// stb r9,1(r31)
	PPC_STORE_U8(r31.u32 + 1, ctx.r9.u8);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// ble cr6,0x821bb84c
	if (!cr6.gt) goto loc_821BB84C;
	// addi r11,r11,87
	r11.s64 = r11.s64 + 87;
	// b 0x821bb850
	goto loc_821BB850;
loc_821BB844:
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// b 0x821bb87c
	goto loc_821BB87C;
loc_821BB84C:
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
loc_821BB850:
	// stb r11,2(r31)
	PPC_STORE_U8(r31.u32 + 2, r11.u8);
	// cmpwi cr6,r8,9
	cr6.compare<int32_t>(ctx.r8.s32, 9, ctx.xer);
	// addi r11,r8,87
	r11.s64 = ctx.r8.s64 + 87;
	// bgt cr6,0x821bb864
	if (cr6.gt) goto loc_821BB864;
	// addi r11,r8,48
	r11.s64 = ctx.r8.s64 + 48;
loc_821BB864:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,3(r31)
	PPC_STORE_U8(r31.u32 + 3, r11.u8);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stb r10,4(r31)
	PPC_STORE_U8(r31.u32 + 4, ctx.r10.u8);
	// b 0x821bb87c
	goto loc_821BB87C;
loc_821BB878:
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
loc_821BB87C:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// subf r4,r29,r25
	ctx.r4.s64 = r25.s64 - r29.s64;
	// add r3,r29,r27
	ctx.r3.u64 = r29.u64 + r27.u64;
	// bl 0x822eb970
	ctx.lr = 0x821BB88C;
	sub_822EB970(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x821bb908
	if (cr6.lt) goto loc_821BB908;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// add r11,r3,r29
	r11.u64 = ctx.r3.u64 + r29.u64;
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821bb8e4
	if (cr6.eq) goto loc_821BB8E4;
loc_821BB8AC:
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(r11.s32, r25.s32, ctx.xer);
	// bge cr6,0x821bb8e4
	if (!cr6.lt) goto loc_821BB8E4;
	// cmpwi cr6,r9,34
	cr6.compare<int32_t>(ctx.r9.s32, 34, ctx.xer);
	// bne cr6,0x821bb8c4
	if (!cr6.eq) goto loc_821BB8C4;
	// stbx r23,r11,r27
	PPC_STORE_U8(r11.u32 + r27.u32, r23.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
loc_821BB8C4:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stbx r9,r11,r27
	PPC_STORE_U8(r11.u32 + r27.u32, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r9,r8
	ctx.r9.s64 = ctx.r8.s8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821bb8ac
	if (!cr6.eq) goto loc_821BB8AC;
loc_821BB8E4:
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// stbx r19,r11,r27
	PPC_STORE_U8(r11.u32 + r27.u32, r19.u8);
	// addi r29,r11,2
	r29.s64 = r11.s64 + 2;
	// stb r20,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, r20.u8);
loc_821BB8F4:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, ctx.xer);
	// blt cr6,0x821bb76c
	if (cr6.lt) goto loc_821BB76C;
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r29,r27
	PPC_STORE_U8(r29.u32 + r27.u32, r11.u8);
loc_821BB908:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_821BB914"))) PPC_WEAK_FUNC(sub_821BB914);
PPC_FUNC_IMPL(__imp__sub_821BB914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BB918"))) PPC_WEAK_FUNC(sub_821BB918);
PPC_FUNC_IMPL(__imp__sub_821BB918) {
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
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8288(r1)
	ea = -8288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,8192
	ctx.r5.s64 = 8192;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb708
	ctx.lr = 0x821BB940;
	sub_821BB708(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-9740
	ctx.r4.s64 = r11.s64 + -9740;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x821BB954;
	sub_823011A8(ctx, base);
	// addi r1,r1,8288
	ctx.r1.s64 = ctx.r1.s64 + 8288;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BB968"))) PPC_WEAK_FUNC(sub_821BB968);
PPC_FUNC_IMPL(__imp__sub_821BB968) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821BB970;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r6,-32162
	ctx.r6.s64 = -2107768832;
	// lis r7,-32130
	ctx.r7.s64 = -2105671680;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r6,29584
	ctx.r28.s64 = ctx.r6.s64 + 29584;
	// addi r31,r7,29576
	ctx.r31.s64 = ctx.r7.s64 + 29576;
	// addi r25,r8,-11652
	ctx.r25.s64 = ctx.r8.s64 + -11652;
	// addi r24,r9,-11636
	ctx.r24.s64 = ctx.r9.s64 + -11636;
	// addi r27,r10,17240
	ctx.r27.s64 = ctx.r10.s64 + 17240;
	// addi r26,r11,-11452
	ctx.r26.s64 = ctx.r11.s64 + -11452;
loc_821BB9A8:
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r27,300
	ctx.r10.s64 = ctx.r27.s64 + 300;
	// add r9,r30,r11
	ctx.r9.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r8,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x821bbac8
	if (ctx.cr6.eq) goto loc_821BBAC8;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bbac8
	if (ctx.cr6.eq) goto loc_821BBAC8;
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// bne cr6,0x821bb9e0
	if (!ctx.cr6.eq) goto loc_821BB9E0;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// b 0x821bbab8
	goto loc_821BBAB8;
loc_821BB9E0:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x821bbab4
	if (ctx.cr6.lt) goto loc_821BBAB4;
	// cmpwi cr6,r30,255
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 255, ctx.xer);
	// bgt cr6,0x821bbab4
	if (ctx.cr6.gt) goto loc_821BBAB4;
	// cmpwi cr6,r30,32
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 32, ctx.xer);
	// ble cr6,0x821bba2c
	if (!ctx.cr6.gt) goto loc_821BBA2C;
	// cmpwi cr6,r30,127
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 127, ctx.xer);
	// bge cr6,0x821bba2c
	if (!ctx.cr6.lt) goto loc_821BBA2C;
	// cmpwi cr6,r30,34
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 34, ctx.xer);
	// beq cr6,0x821bba2c
	if (ctx.cr6.eq) goto loc_821BBA2C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa988
	ctx.lr = 0x821BBA10;
	sub_825AA988(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r3,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r3.u8);
	// cmpwi cr6,r30,59
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 59, ctx.xer);
	// stb r10,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
	// beq cr6,0x821bba2c
	if (ctx.cr6.eq) goto loc_821BBA2C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// b 0x821bbab8
	goto loc_821BBAB8;
loc_821BBA2C:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bba58
	if (ctx.cr6.eq) goto loc_821BBA58;
loc_821BBA3C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x821bba80
	if (ctx.cr6.eq) goto loc_821BBA80;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821bba3c
	if (!ctx.cr6.eq) goto loc_821BBA3C;
loc_821BBA58:
	// srawi r11,r30,4
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 4;
	// li r10,48
	ctx.r10.s64 = 48;
	// li r9,120
	ctx.r9.s64 = 120;
	// clrlwi r8,r30,28
	ctx.r8.u64 = ctx.r30.u32 & 0xF;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// stb r9,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// ble cr6,0x821bba88
	if (!ctx.cr6.gt) goto loc_821BBA88;
	// addi r11,r11,87
	ctx.r11.s64 = ctx.r11.s64 + 87;
	// b 0x821bba8c
	goto loc_821BBA8C;
loc_821BBA80:
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x821bbab8
	goto loc_821BBAB8;
loc_821BBA88:
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
loc_821BBA8C:
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// cmpwi cr6,r8,9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 9, ctx.xer);
	// addi r11,r8,87
	ctx.r11.s64 = ctx.r8.s64 + 87;
	// bgt cr6,0x821bbaa0
	if (ctx.cr6.gt) goto loc_821BBAA0;
	// addi r11,r8,48
	ctx.r11.s64 = ctx.r8.s64 + 48;
loc_821BBAA0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r10,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// b 0x821bbab8
	goto loc_821BBAB8;
loc_821BBAB4:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
loc_821BBAB8:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x821BBAC8;
	sub_8229A258(ctx, base);
loc_821BBAC8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,256
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 256, ctx.xer);
	// blt cr6,0x821bb9a8
	if (ctx.cr6.lt) goto loc_821BB9A8;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BBADC"))) PPC_WEAK_FUNC(sub_821BBADC);
PPC_FUNC_IMPL(__imp__sub_821BBADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BBAE0"))) PPC_WEAK_FUNC(sub_821BBAE0);
PPC_FUNC_IMPL(__imp__sub_821BBAE0) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,29644
	ctx.r5.s64 = ctx.r11.s64 + 29644;
	// addi r3,r9,-11408
	ctx.r3.s64 = ctx.r9.s64 + -11408;
	// addi r4,r10,-19440
	ctx.r4.s64 = ctx.r10.s64 + -19440;
	// bl 0x82299178
	ctx.lr = 0x821BBB08;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,29624
	ctx.r5.s64 = ctx.r8.s64 + 29624;
	// addi r3,r6,-11416
	ctx.r3.s64 = ctx.r6.s64 + -11416;
	// addi r4,r7,-19816
	ctx.r4.s64 = ctx.r7.s64 + -19816;
	// bl 0x82299178
	ctx.lr = 0x821BBB24;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,29604
	ctx.r5.s64 = ctx.r5.s64 + 29604;
	// addi r3,r3,-11428
	ctx.r3.s64 = ctx.r3.s64 + -11428;
	// addi r4,r4,-19552
	ctx.r4.s64 = ctx.r4.s64 + -19552;
	// bl 0x82299178
	ctx.lr = 0x821BBB40;
	sub_82299178(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,29584
	ctx.r5.s64 = ctx.r11.s64 + 29584;
	// addi r3,r9,-11440
	ctx.r3.s64 = ctx.r9.s64 + -11440;
	// addi r4,r10,-18072
	ctx.r4.s64 = ctx.r10.s64 + -18072;
	// bl 0x82299178
	ctx.lr = 0x821BBB5C;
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

__attribute__((alias("__imp__sub_821BBB6C"))) PPC_WEAK_FUNC(sub_821BBB6C);
PPC_FUNC_IMPL(__imp__sub_821BBB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BBB70"))) PPC_WEAK_FUNC(sub_821BBB70);
PPC_FUNC_IMPL(__imp__sub_821BBB70) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821BBB78;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,1
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1, ctx.xer);
	// bge cr6,0x821bbc28
	if (!ctx.cr6.lt) goto loc_821BBC28;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// mulli r11,r28,3368
	ctx.r11.s64 = ctx.r28.s64 * 3368;
	// addi r10,r10,17240
	ctx.r10.s64 = ctx.r10.s64 + 17240;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r9,r10,288
	ctx.r9.s64 = ctx.r10.s64 + 288;
	// addi r10,r10,292
	ctx.r10.s64 = ctx.r10.s64 + 292;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lis r26,-32156
	ctx.r26.s64 = -2107375616;
	// stwx r29,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r29.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r31,r10,8
	ctx.r31.s64 = ctx.r10.s64 + 8;
	// addi r27,r11,-30132
	ctx.r27.s64 = ctx.r11.s64 + -30132;
loc_821BBBBC:
	// lwz r11,-8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821bbc14
	if (ctx.cr6.eq) goto loc_821BBC14;
	// lwz r11,25580(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 25580);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bbbfc
	if (ctx.cr6.eq) goto loc_821BBBFC;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bbbfc
	if (ctx.cr6.eq) goto loc_821BBBFC;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821bbbfc
	if (ctx.cr6.eq) goto loc_821BBBFC;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821BBBF4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bbc14
	if (ctx.cr6.eq) goto loc_821BBC14;
loc_821BBBFC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b5b98
	ctx.lr = 0x821BBC10;
	sub_821B5B98(ctx, base);
	// stw r29,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r29.u32);
loc_821BBC14:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r29,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r29.u32);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmpwi cr6,r30,256
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 256, ctx.xer);
	// blt cr6,0x821bbbbc
	if (ctx.cr6.lt) goto loc_821BBBBC;
loc_821BBC28:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BBC30"))) PPC_WEAK_FUNC(sub_821BBC30);
PPC_FUNC_IMPL(__imp__sub_821BBC30) {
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
	ctx.lr = 0x821BBC38;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x822ecd80
	ctx.lr = 0x821BBC54;
	sub_822ECD80(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stb r11,128(r31)
	PPC_STORE_U8(r31.u32 + 128, r11.u8);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r29,r31,128
	r29.s64 = r31.s64 + 128;
	// bl 0x821bb138
	ctx.lr = 0x821BBC74;
	sub_821BB138(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x821bbca8
	if (!cr6.eq) goto loc_821BBCA8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r11,16032
	ctx.r4.s64 = r11.s64 + 16032;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x821BBC94;
	sub_825A8C70(ctx, base);
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x822ecd98
	ctx.lr = 0x821BBC9C;
	sub_822ECD98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821BBCA8:
	// li r5,128
	ctx.r5.s64 = 128;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x821c03c0
	ctx.lr = 0x821BBCB8;
	sub_821C03C0(ctx, base);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, ctx.xer);
	// bne cr6,0x821bbcd0
	if (!cr6.eq) goto loc_821BBCD0;
	// li r5,128
	ctx.r5.s64 = 128;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x821c03c0
	ctx.lr = 0x821BBCD0;
	sub_821C03C0(ctx, base);
loc_821BBCD0:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x822ecd98
	ctx.lr = 0x821BBCD8;
	sub_822ECD98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821BBCE4"))) PPC_WEAK_FUNC(sub_821BBCE4);
PPC_FUNC_IMPL(__imp__sub_821BBCE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BBCE8"))) PPC_WEAK_FUNC(sub_821BBCE8);
PPC_FUNC_IMPL(__imp__sub_821BBCE8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x822ecd80
	ctx.lr = 0x821BBD0C;
	sub_822ECD80(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821bb138
	ctx.lr = 0x821BBD20;
	sub_821BB138(ctx, base);
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x822ecd98
	ctx.lr = 0x821BBD28;
	sub_822ECD98(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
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

__attribute__((alias("__imp__sub_821BBD44"))) PPC_WEAK_FUNC(sub_821BBD44);
PPC_FUNC_IMPL(__imp__sub_821BBD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BBD48"))) PPC_WEAK_FUNC(sub_821BBD48);
PPC_FUNC_IMPL(__imp__sub_821BBD48) {
	PPC_FUNC_PROLOGUE();
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x821bbc30
	sub_821BBC30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BBD50"))) PPC_WEAK_FUNC(sub_821BBD50);
PPC_FUNC_IMPL(__imp__sub_821BBD50) {
	PPC_FUNC_PROLOGUE();
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x821bbc30
	sub_821BBC30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BBD58"))) PPC_WEAK_FUNC(sub_821BBD58);
PPC_FUNC_IMPL(__imp__sub_821BBD58) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x821bad40
	ctx.lr = 0x821BBD74;
	sub_821BAD40(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x821bbd94
	if (!cr6.lt) goto loc_821BBD94;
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
loc_821BBD94:
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r11,r10,17240
	r11.s64 = ctx.r10.s64 + 17240;
	// mulli r10,r31,3368
	ctx.r10.s64 = r31.s64 * 3368;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,292
	ctx.r8.s64 = r11.s64 + 292;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwzx r3,r7,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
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

__attribute__((alias("__imp__sub_821BBDCC"))) PPC_WEAK_FUNC(sub_821BBDCC);
PPC_FUNC_IMPL(__imp__sub_821BBDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BBDD0"))) PPC_WEAK_FUNC(sub_821BBDD0);
PPC_FUNC_IMPL(__imp__sub_821BBDD0) {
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
	// bl 0x821bad40
	ctx.lr = 0x821BBDE0;
	sub_821BAD40(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x821bbdfc
	if (!cr6.lt) goto loc_821BBDFC;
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
loc_821BBDFC:
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r11,r10,17240
	r11.s64 = ctx.r10.s64 + 17240;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r11,300
	ctx.r7.s64 = r11.s64 + 300;
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BBE28"))) PPC_WEAK_FUNC(sub_821BBE28);
PPC_FUNC_IMPL(__imp__sub_821BBE28) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821BBE30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// li r30,256
	ctx.r30.s64 = 256;
	// addi r11,r11,17240
	ctx.r11.s64 = ctx.r11.s64 + 17240;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r11,300
	ctx.r31.s64 = ctx.r11.s64 + 300;
loc_821BBE48:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821bbe5c
	if (ctx.cr6.eq) goto loc_821BBE5C;
	// bl 0x822df840
	ctx.lr = 0x821BBE58;
	sub_822DF840(ctx, base);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
loc_821BBE5C:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// bne 0x821bbe48
	if (!ctx.cr0.eq) goto loc_821BBE48;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BBE70"))) PPC_WEAK_FUNC(sub_821BBE70);
PPC_FUNC_IMPL(__imp__sub_821BBE70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-25896
	ctx.r10.s64 = r11.s64 + -25896;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// and r9,r11,r4
	ctx.r9.u64 = r11.u64 & ctx.r4.u64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BBE90"))) PPC_WEAK_FUNC(sub_821BBE90);
PPC_FUNC_IMPL(__imp__sub_821BBE90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-25896
	ctx.r10.s64 = r11.s64 + -25896;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// or r11,r11,r4
	r11.u64 = r11.u64 | ctx.r4.u64;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BBEA8"))) PPC_WEAK_FUNC(sub_821BBEA8);
PPC_FUNC_IMPL(__imp__sub_821BBEA8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// and r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 & ctx.r4.u64;
	// rlwinm r9,r10,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,8(r11)
	PPC_STORE_U8(r11.u32 + 8, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BBED4"))) PPC_WEAK_FUNC(sub_821BBED4);
PPC_FUNC_IMPL(__imp__sub_821BBED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BBED8"))) PPC_WEAK_FUNC(sub_821BBED8);
PPC_FUNC_IMPL(__imp__sub_821BBED8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821bbef8
	if (cr6.eq) goto loc_821BBEF8;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
loc_821BBEF8:
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// rlwinm r10,r10,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// stb r10,8(r11)
	PPC_STORE_U8(r11.u32 + 8, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BBF10"))) PPC_WEAK_FUNC(sub_821BBF10);
PPC_FUNC_IMPL(__imp__sub_821BBF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x821BBF18;
	// stfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, f30.u64);
	// stfd f31,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// mr r23,r9
	r23.u64 = ctx.r9.u64;
	// lwz r9,20(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r22,r10
	r22.u64 = ctx.r10.u64;
	// mulli r10,r30,76
	ctx.r10.s64 = r30.s64 * 76;
	// addi r11,r11,5896
	r11.s64 = r11.s64 + 5896;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// add r28,r10,r11
	r28.u64 = ctx.r10.u64 + r11.u64;
	// beq cr6,0x821bbf9c
	if (cr6.eq) goto loc_821BBF9C;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mulli r10,r30,3368
	ctx.r10.s64 = r30.s64 * 3368;
	// addi r11,r11,17240
	r11.s64 = r11.s64 + 17240;
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// addi r8,r11,284
	ctx.r8.s64 = r11.s64 + 284;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// addi r7,r9,-26504
	ctx.r7.s64 = ctx.r9.s64 + -26504;
	// li r30,0
	r30.s64 = 0;
	// lwzx r5,r10,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lfs f30,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	f30.f64 = double(temp.f32);
	// subfic r4,r5,0
	xer.ca = ctx.r5.u32 <= 0;
	ctx.r4.s64 = 0 - ctx.r5.s64;
	// lwz r31,316(r7)
	r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + 316);
	// fmr f31,f30
	f31.f64 = f30.f64;
	// subfe r3,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r3,0,30,26
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE3;
	// b 0x821bc010
	goto loc_821BC010;
loc_821BBF9C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f13,16(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f0,14808(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 14808);
	f0.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x822cd250
	ctx.lr = 0x821BBFBC;
	sub_822CD250(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82564c28
	ctx.lr = 0x821BBFC8;
	sub_82564C28(ctx, base);
	// cmpwi cr6,r27,5
	cr6.compare<int32_t>(r27.s32, 5, ctx.xer);
	// bne cr6,0x821bbfe4
	if (!cr6.eq) goto loc_821BBFE4;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmuls f30,f0,f1
	f30.f64 = double(float(f0.f64 * ctx.f1.f64));
	// lfs f0,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f31,f0,f1
	f31.f64 = double(float(f0.f64 * ctx.f1.f64));
	// b 0x821bbfec
	goto loc_821BBFEC;
loc_821BBFE4:
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
loc_821BBFEC:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mulli r10,r30,3368
	ctx.r10.s64 = r30.s64 * 3368;
	// addi r11,r11,17240
	r11.s64 = r11.s64 + 17240;
	// li r30,3
	r30.s64 = 3;
	// addi r9,r11,284
	ctx.r9.s64 = r11.s64 + 284;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// subfic r7,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r7.s64 = 0 - ctx.r8.s64;
	// subfe r6,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r6,0,30,26
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE3;
loc_821BC010:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r29,r11,124
	r29.s64 = r11.s64 + 124;
	// bl 0x82564d48
	ctx.lr = 0x821BC01C;
	sub_82564D48(ctx, base);
	// extsw r11,r25
	r11.s64 = r25.s32;
	// extsw r10,r26
	ctx.r10.s64 = r26.s32;
	// lwz r8,324(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, r11.u64);
	// lfd f0,128(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// extsw r7,r3
	ctx.r7.s64 = ctx.r3.s32;
	// fcfid f10,f0
	ctx.f10.f64 = double(f0.s64);
	// std r7,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r7.u64);
	// lfd f12,128(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// addi r3,r6,-25664
	ctx.r3.s64 = ctx.r6.s64 + -25664;
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
	// stb r29,127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 127, r29.u8);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// fmr f4,f31
	ctx.f4.f64 = f31.f64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmr f3,f30
	ctx.f3.f64 = f30.f64;
	// frsp f1,f8
	ctx.f1.f64 = double(float(ctx.f8.f64));
	// fmadds f2,f9,f31,f7
	ctx.f2.f64 = double(float(ctx.f9.f64 * f31.f64 + ctx.f7.f64));
	// bl 0x821bd458
	ctx.lr = 0x821BC09C;
	sub_821BD458(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_821BC0AC"))) PPC_WEAK_FUNC(sub_821BC0AC);
PPC_FUNC_IMPL(__imp__sub_821BC0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC0B0"))) PPC_WEAK_FUNC(sub_821BC0B0);
PPC_FUNC_IMPL(__imp__sub_821BC0B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x821BC0B8;
	// stwu r1,-1184(r1)
	ea = -1184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821bc0e8
	if (!cr6.eq) goto loc_821BC0E8;
	// li r11,256
	r11.s64 = 256;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
loc_821BC0E8:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// subfic r5,r11,256
	xer.ca = r11.u32 <= 256;
	ctx.r5.s64 = 256 - r11.s64;
	// addi r4,r10,24
	ctx.r4.s64 = ctx.r10.s64 + 24;
	// bl 0x822eb4f8
	ctx.lr = 0x821BC100;
	sub_822EB4F8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r31,4(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// subf r11,r31,r11
	r11.s64 = r11.s64 - r31.s64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x821bbf10
	ctx.lr = 0x821BC134;
	sub_821BBF10(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821BC13C"))) PPC_WEAK_FUNC(sub_821BC13C);
PPC_FUNC_IMPL(__imp__sub_821BC13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC140"))) PPC_WEAK_FUNC(sub_821BC140);
PPC_FUNC_IMPL(__imp__sub_821BC140) {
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
	ctx.lr = 0x821BC148;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// addi r11,r31,24
	r11.s64 = r31.s64 + 24;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_821BC160:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821bc160
	if (!cr6.eq) goto loc_821BC160;
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(r30.s32, 22, ctx.xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r29,r11,0
	r29.u64 = __builtin_rotateleft32(r11.u32, 0);
	// bne cr6,0x821bc198
	if (!cr6.eq) goto loc_821BC198;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x821bac40
	ctx.lr = 0x821BC190;
	sub_821BAC40(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x821bc2d0
	goto loc_821BC2D0;
loc_821BC198:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, ctx.xer);
	// bne cr6,0x821bc1ac
	if (!cr6.eq) goto loc_821BC1AC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8229bbd8
	ctx.lr = 0x821BC1A8;
	sub_8229BBD8(ctx, base);
	// b 0x821bc2cc
	goto loc_821BC2CC;
loc_821BC1AC:
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, ctx.xer);
	// bne cr6,0x821bc1fc
	if (!cr6.eq) goto loc_821BC1FC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r11,1
	r11.s64 = 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x821bc1c8
	if (cr6.gt) goto loc_821BC1C8;
	// li r11,0
	r11.s64 = 0;
loc_821BC1C8:
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x821bc2d0
	if (cr6.eq) goto loc_821BC2D0;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// subf r10,r10,r29
	ctx.r10.s64 = r29.s64 - ctx.r10.s64;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// addi r3,r11,23
	ctx.r3.s64 = r11.s64 + 23;
	// bl 0x825a8bb0
	ctx.lr = 0x821BC1EC;
	sub_825A8BB0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x821bc2d0
	goto loc_821BC2D0;
loc_821BC1FC:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, ctx.xer);
	// bne cr6,0x821bc21c
	if (!cr6.eq) goto loc_821BC21C;
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821BC21C:
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, ctx.xer);
	// bne cr6,0x821bc230
	if (!cr6.eq) goto loc_821BC230;
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// li r30,0
	r30.s64 = 0;
	// b 0x821bc2d0
	goto loc_821BC2D0;
loc_821BC230:
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(r30.s32, 32, ctx.xer);
	// bge cr6,0x821bc244
	if (!cr6.lt) goto loc_821BC244;
loc_821BC238:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821BC244:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// mulli r10,r3,3368
	ctx.r10.s64 = ctx.r3.s64 * 3368;
	// addi r11,r11,17240
	r11.s64 = r11.s64 + 17240;
	// addi r9,r11,284
	ctx.r9.s64 = r11.s64 + 284;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821bc278
	if (cr6.eq) goto loc_821BC278;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(r11.s32, 255, ctx.xer);
	// beq cr6,0x821bc238
	if (cr6.eq) goto loc_821BC238;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stb r30,24(r11)
	PPC_STORE_U8(r11.u32 + 24, r30.u8);
	// b 0x821bc2a8
	goto loc_821BC2A8;
loc_821BC278:
	// cmpwi cr6,r29,255
	cr6.compare<int32_t>(r29.s32, 255, ctx.xer);
	// beq cr6,0x821bc238
	if (cr6.eq) goto loc_821BC238;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// subf r10,r10,r29
	ctx.r10.s64 = r29.s64 - ctx.r10.s64;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// addi r3,r11,25
	ctx.r3.s64 = r11.s64 + 25;
	// bl 0x825a8bb0
	ctx.lr = 0x821BC29C;
	sub_825A8BB0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// add r9,r11,r31
	ctx.r9.u64 = r11.u64 + r31.u64;
	// stb r30,24(r9)
	PPC_STORE_U8(ctx.r9.u32 + 24, r30.u8);
loc_821BC2A8:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r10,r29,1
	ctx.r10.s64 = r29.s64 + 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x821bc2cc
	if (!cr6.eq) goto loc_821BC2CC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,24(r11)
	PPC_STORE_U8(r11.u32 + 24, ctx.r10.u8);
loc_821BC2CC:
	// li r30,1
	r30.s64 = 1;
loc_821BC2D0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x821ba9b0
	ctx.lr = 0x821BC2DC;
	sub_821BA9B0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821BC2E8"))) PPC_WEAK_FUNC(sub_821BC2E8);
PPC_FUNC_IMPL(__imp__sub_821BC2E8) {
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
	// cmpwi cr6,r31,96
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 96, ctx.xer);
	// beq cr6,0x821bc3a4
	if (ctx.cr6.eq) goto loc_821BC3A4;
	// cmpwi cr6,r31,126
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 126, ctx.xer);
	// beq cr6,0x821bc3a4
	if (ctx.cr6.eq) goto loc_821BC3A4;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r11,-25896
	ctx.r10.s64 = ctx.r11.s64 + -25896;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821bc344
	if (ctx.cr6.eq) goto loc_821BC344;
	// cmpwi cr6,r31,8
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 8, ctx.xer);
	// bne cr6,0x821bc374
	if (!ctx.cr6.eq) goto loc_821BC374;
	// bl 0x821b2e30
	ctx.lr = 0x821BC338;
	sub_821B2E30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// b 0x821bc370
	goto loc_821BC370;
loc_821BC344:
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821bc364
	if (ctx.cr6.eq) goto loc_821BC364;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r31,1024
	ctx.r4.u64 = ctx.r31.u64 | 1024;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ce540
	ctx.lr = 0x821BC360;
	sub_822CE540(ctx, base);
	// b 0x821bc3a4
	goto loc_821BC3A4;
loc_821BC364:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
loc_821BC370:
	// bne cr6,0x821bc3a4
	if (!ctx.cr6.eq) goto loc_821BC3A4;
loc_821BC374:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r11,16952
	ctx.r5.s64 = ctx.r11.s64 + 16952;
	// addi r4,r10,5976
	ctx.r4.s64 = ctx.r10.s64 + 5976;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bc140
	ctx.lr = 0x821BC390;
	sub_821BC140(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821bc3a4
	if (ctx.cr6.eq) goto loc_821BC3A4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b2e70
	ctx.lr = 0x821BC3A4;
	sub_821B2E70(ctx, base);
loc_821BC3A4:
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

__attribute__((alias("__imp__sub_821BC3BC"))) PPC_WEAK_FUNC(sub_821BC3BC);
PPC_FUNC_IMPL(__imp__sub_821BC3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC3C0"))) PPC_WEAK_FUNC(sub_821BC3C0);
PPC_FUNC_IMPL(__imp__sub_821BC3C0) {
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
	// addi r11,r31,20
	r11.s64 = r31.s64 + 20;
	// addi r3,r11,2492
	ctx.r3.s64 = r11.s64 + 2492;
	// bl 0x8214d730
	ctx.lr = 0x821BC3E0;
	sub_8214D730(ctx, base);
	// li r11,2047
	r11.s64 = 2047;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,2276(r31)
	PPC_STORE_U32(r31.u32 + 2276, r11.u32);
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

__attribute__((alias("__imp__sub_821BC400"))) PPC_WEAK_FUNC(sub_821BC400);
PPC_FUNC_IMPL(__imp__sub_821BC400) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC40C"))) PPC_WEAK_FUNC(sub_821BC40C);
PPC_FUNC_IMPL(__imp__sub_821BC40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC410"))) PPC_WEAK_FUNC(sub_821BC410);
PPC_FUNC_IMPL(__imp__sub_821BC410) {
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
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r11,31488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31488);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bc450
	if (!ctx.cr6.eq) goto loc_821BC450;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r6,-3628(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// cmpw cr6,r5,r6
	ctx.cr6.compare<int32_t>(ctx.r5.s32, ctx.r6.s32, ctx.xer);
	// beq cr6,0x821bc450
	if (ctx.cr6.eq) goto loc_821BC450;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-11376
	ctx.r4.s64 = ctx.r11.s64 + -11376;
	// bl 0x8229a378
	ctx.lr = 0x821BC450;
	sub_8229A378(ctx, base);
loc_821BC450:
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

__attribute__((alias("__imp__sub_821BC464"))) PPC_WEAK_FUNC(sub_821BC464);
PPC_FUNC_IMPL(__imp__sub_821BC464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC468"))) PPC_WEAK_FUNC(sub_821BC468);
PPC_FUNC_IMPL(__imp__sub_821BC468) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r3,-3628(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -3628);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC474"))) PPC_WEAK_FUNC(sub_821BC474);
PPC_FUNC_IMPL(__imp__sub_821BC474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC478"))) PPC_WEAK_FUNC(sub_821BC478);
PPC_FUNC_IMPL(__imp__sub_821BC478) {
	PPC_FUNC_PROLOGUE();
	// b 0x82305ae0
	sub_82305AE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BC47C"))) PPC_WEAK_FUNC(sub_821BC47C);
PPC_FUNC_IMPL(__imp__sub_821BC47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC480"))) PPC_WEAK_FUNC(sub_821BC480);
PPC_FUNC_IMPL(__imp__sub_821BC480) {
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
	// bl 0x824580b0
	ctx.lr = 0x821BC49C;
	sub_824580B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821bc528
	if (!ctx.cr6.eq) goto loc_821BC528;
	// bl 0x822c33a8
	ctx.lr = 0x821BC4A8;
	sub_822C33A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bc528
	if (ctx.cr6.eq) goto loc_821BC528;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd80
	ctx.lr = 0x821BC4BC;
	sub_822ECD80(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,29672
	ctx.r31.s64 = ctx.r11.s64 + 29672;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r10,128
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 128, ctx.xer);
	// ble cr6,0x821bc500
	if (!ctx.cr6.gt) goto loc_821BC500;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd98
	ctx.lr = 0x821BC4E0;
	sub_822ECD98(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-11212
	ctx.r6.s64 = ctx.r11.s64 + -11212;
	// addi r3,r10,-11252
	ctx.r3.s64 = ctx.r10.s64 + -11252;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,382
	ctx.r4.s64 = 382;
	// bl 0x8229a700
	ctx.lr = 0x821BC4FC;
	sub_8229A700(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
loc_821BC500:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r31,20
	ctx.r10.s64 = ctx.r31.s64 + 20;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// rlwinm r11,r11,10,15,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1FC00;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821BC520;
	sub_822EB4F8(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ecd98
	ctx.lr = 0x821BC528;
	sub_822ECD98(ctx, base);
loc_821BC528:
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

__attribute__((alias("__imp__sub_821BC540"))) PPC_WEAK_FUNC(sub_821BC540);
PPC_FUNC_IMPL(__imp__sub_821BC540) {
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
	// bl 0x8229be60
	ctx.lr = 0x821BC550;
	sub_8229BE60(ctx, base);
	// bl 0x821aeae8
	ctx.lr = 0x821BC554;
	sub_821AEAE8(ctx, base);
	// bl 0x821c0410
	ctx.lr = 0x821BC558;
	sub_821C0410(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC568"))) PPC_WEAK_FUNC(sub_821BC568);
PPC_FUNC_IMPL(__imp__sub_821BC568) {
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = ctx.r11.s64 + -25896;
	// ori r8,r10,39736
	ctx.r8.u64 = ctx.r10.u64 | 39736;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lbzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x822e8a80
	ctx.lr = 0x821BC598;
	sub_822E8A80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC5A8"))) PPC_WEAK_FUNC(sub_821BC5A8);
PPC_FUNC_IMPL(__imp__sub_821BC5A8) {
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
	// bl 0x822e8d50
	ctx.lr = 0x821BC5C4;
	sub_822E8D50(ctx, base);
	// lbz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x821bc5d8
	if (ctx.cr6.lt) goto loc_821BC5D8;
	// cmpwi cr6,r31,1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1, ctx.xer);
	// ble cr6,0x821bc5f4
	if (!ctx.cr6.gt) goto loc_821BC5F4;
loc_821BC5D8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-11184
	ctx.r6.s64 = ctx.r11.s64 + -11184;
	// addi r3,r10,-11252
	ctx.r3.s64 = ctx.r10.s64 + -11252;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,487
	ctx.r4.s64 = 487;
	// bl 0x8229a700
	ctx.lr = 0x821BC5F4;
	sub_8229A700(ctx, base);
loc_821BC5F4:
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r8,r10,-25896
	ctx.r8.s64 = ctx.r10.s64 + -25896;
	// ori r7,r9,39736
	ctx.r7.u64 = ctx.r9.u64 | 39736;
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt cr6,0x821bc614
	if (ctx.cr6.gt) goto loc_821BC614;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821BC614:
	// stbx r11,r8,r7
	PPC_STORE_U8(ctx.r8.u32 + ctx.r7.u32, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_821BC62C"))) PPC_WEAK_FUNC(sub_821BC62C);
PPC_FUNC_IMPL(__imp__sub_821BC62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC630"))) PPC_WEAK_FUNC(sub_821BC630);
PPC_FUNC_IMPL(__imp__sub_821BC630) {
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
	// bl 0x82304048
	ctx.lr = 0x821BC644;
	sub_82304048(ctx, base);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lis r4,4096
	ctx.r4.s64 = 268435456;
	// ori r4,r4,4096
	ctx.r4.u64 = ctx.r4.u64 | 4096;
	// lwz r3,-3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3628);
	// bl 0x82303c58
	ctx.lr = 0x821BC658;
	sub_82303C58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bc66c
	if (ctx.cr6.eq) goto loc_821BC66C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821bc6b0
	goto loc_821BC6B0;
loc_821BC66C:
	// lis r4,4096
	ctx.r4.s64 = 268435456;
	// lwz r3,-3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3628);
	// ori r4,r4,8192
	ctx.r4.u64 = ctx.r4.u64 | 8192;
	// bl 0x82303c58
	ctx.lr = 0x821BC67C;
	sub_82303C58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bc690
	if (ctx.cr6.eq) goto loc_821BC690;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x821bc6b0
	goto loc_821BC6B0;
loc_821BC690:
	// lis r4,4096
	ctx.r4.s64 = 268435456;
	// lwz r3,-3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3628);
	// ori r4,r4,16
	ctx.r4.u64 = ctx.r4.u64 | 16;
	// bl 0x82303c58
	ctx.lr = 0x821BC6A0;
	sub_82303C58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bc6bc
	if (ctx.cr6.eq) goto loc_821BC6BC;
	// li r4,14
	ctx.r4.s64 = 14;
loc_821BC6B0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce540
	ctx.lr = 0x821BC6BC;
	sub_822CE540(ctx, base);
loc_821BC6BC:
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

__attribute__((alias("__imp__sub_821BC6D0"))) PPC_WEAK_FUNC(sub_821BC6D0);
PPC_FUNC_IMPL(__imp__sub_821BC6D0) {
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
	// bl 0x822ce620
	ctx.lr = 0x821BC6E4;
	sub_822CE620(ctx, base);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// bne cr6,0x821bc70c
	if (!ctx.cr6.eq) goto loc_821BC70C;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,14
	ctx.r4.s64 = 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce540
	ctx.lr = 0x821BC6FC;
	sub_822CE540(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,16720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16720);
	// bl 0x822e49a8
	ctx.lr = 0x821BC70C;
	sub_822E49A8(ctx, base);
loc_821BC70C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC71C"))) PPC_WEAK_FUNC(sub_821BC71C);
PPC_FUNC_IMPL(__imp__sub_821BC71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC720"))) PPC_WEAK_FUNC(sub_821BC720);
PPC_FUNC_IMPL(__imp__sub_821BC720) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b4190
	ctx.lr = 0x821BC73C;
	sub_821B4190(ctx, base);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r10,-25896
	ctx.r8.s64 = ctx.r10.s64 + -25896;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r7,-32127
	ctx.r7.s64 = -2105475072;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r9,r7,-26504
	ctx.r9.s64 = ctx.r7.s64 + -26504;
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// addi r4,r6,-11120
	ctx.r4.s64 = ctx.r6.s64 + -11120;
	// stb r10,8(r8)
	PPC_STORE_U8(ctx.r8.u32 + 8, ctx.r10.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r9,4
	ctx.r3.s64 = ctx.r9.s64 + 4;
	// bl 0x822eb4f8
	ctx.lr = 0x821BC770;
	sub_822EB4F8(ctx, base);
	// lis r4,-32130
	ctx.r4.s64 = -2105671680;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r3,-11160
	ctx.r5.s64 = ctx.r3.s64 + -11160;
	// stw r11,29672(r4)
	PPC_STORE_U32(ctx.r4.u32 + 29672, ctx.r11.u32);
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825aa9e0
	ctx.lr = 0x821BC794;
	sub_825AA9E0(ctx, base);
	// lis r11,-31742
	ctx.r11.s64 = -2080243712;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r6,r10,-14800
	ctx.r6.s64 = ctx.r10.s64 + -14800;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,4260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4260);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82566580
	ctx.lr = 0x821BC7B4;
	sub_82566580(ctx, base);
	// lis r9,-32228
	ctx.r9.s64 = -2112094208;
	// addi r3,r9,-14640
	ctx.r3.s64 = ctx.r9.s64 + -14640;
	// bl 0x825666c8
	ctx.lr = 0x821BC7C0;
	sub_825666C8(ctx, base);
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,16720(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16720);
	// bl 0x822e49a8
	ctx.lr = 0x821BC7D0;
	sub_822E49A8(ctx, base);
	// bl 0x822cff08
	ctx.lr = 0x821BC7D4;
	sub_822CFF08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82308828
	ctx.lr = 0x821BC7DC;
	sub_82308828(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r7,-11136
	ctx.r4.s64 = ctx.r7.s64 + -11136;
	// bl 0x822eb6c0
	ctx.lr = 0x821BC7EC;
	sub_822EB6C0(ctx, base);
	// lis r6,-32162
	ctx.r6.s64 = -2107768832;
	// cntlzw r5,r3
	ctx.r5.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// rlwinm r10,r5,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// lwz r11,31488(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 31488);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stb r10,-25968(r4)
	PPC_STORE_U8(ctx.r4.u32 + -25968, ctx.r10.u8);
	// beq cr6,0x821bc824
	if (ctx.cr6.eq) goto loc_821BC824;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r5,r10,-11152
	ctx.r5.s64 = ctx.r10.s64 + -11152;
	// lwz r4,-3628(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// bl 0x82299bb8
	ctx.lr = 0x821BC824;
	sub_82299BB8(ctx, base);
loc_821BC824:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823e5648
	ctx.lr = 0x821BC834;
	sub_823E5648(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC848"))) PPC_WEAK_FUNC(sub_821BC848);
PPC_FUNC_IMPL(__imp__sub_821BC848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// ori r9,r10,43712
	ctx.r9.u64 = ctx.r10.u64 | 43712;
	// addi r11,r11,-25896
	r11.s64 = r11.s64 + -25896;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r7,r8,43712
	ctx.r7.u64 = ctx.r8.u64 | 43712;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// addic. r10,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r10.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stwx r10,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r10.u32);
	// bne 0x821bc880
	if (!cr0.eq) goto loc_821BC880;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r9,43712
	ctx.r8.u64 = ctx.r9.u64 | 43712;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821BC880:
	// addis r10,r11,1
	ctx.r10.s64 = r11.s64 + 65536;
	// lis r9,8
	ctx.r9.s64 = 524288;
	// lis r8,0
	ctx.r8.s64 = 0;
	// addi r7,r10,-21801
	ctx.r7.s64 = ctx.r10.s64 + -21801;
	// ori r6,r8,43716
	ctx.r6.u64 = ctx.r8.u64 | 43716;
	// ori r5,r9,43720
	ctx.r5.u64 = ctx.r9.u64 | 43720;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r10,r7,0,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// stwx r4,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r4.u32);
	// stwx r10,r11,r5
	PPC_STORE_U32(r11.u32 + ctx.r5.u32, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC8AC"))) PPC_WEAK_FUNC(sub_821BC8AC);
PPC_FUNC_IMPL(__imp__sub_821BC8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC8B0"))) PPC_WEAK_FUNC(sub_821BC8B0);
PPC_FUNC_IMPL(__imp__sub_821BC8B0) {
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
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821bc8e0
	if (!ctx.cr6.gt) goto loc_821BC8E0;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821bc8e8
	goto loc_821BC8E8;
loc_821BC8E0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
loc_821BC8E8:
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,45
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 45, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r8,r10,-26504
	ctx.r8.s64 = ctx.r10.s64 + -26504;
	// lbz r7,320(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 320);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x821bc938
	if (!ctx.cr6.eq) goto loc_821BC938;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lwz r10,29672(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29672);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821bc938
	if (ctx.cr6.eq) goto loc_821BC938;
	// cmpwi cr6,r11,43
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 43, ctx.xer);
	// beq cr6,0x821bc938
	if (ctx.cr6.eq) goto loc_821BC938;
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x821bc930
	if (!ctx.cr6.gt) goto loc_821BC930;
	// b 0x821bc480
	sub_821BC480(ctx, base);
	return;
loc_821BC930:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x821bc480
	sub_821BC480(ctx, base);
	return;
loc_821BC938:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-11108
	ctx.r4.s64 = ctx.r11.s64 + -11108;
	// b 0x8229a258
	sub_8229A258(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BC948"))) PPC_WEAK_FUNC(sub_821BC948);
PPC_FUNC_IMPL(__imp__sub_821BC948) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC94C"))) PPC_WEAK_FUNC(sub_821BC94C);
PPC_FUNC_IMPL(__imp__sub_821BC94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC950"))) PPC_WEAK_FUNC(sub_821BC950);
PPC_FUNC_IMPL(__imp__sub_821BC950) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-1120(r1)
	ea = -1120 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821bc9cc
	if (!ctx.cr6.eq) goto loc_821BC9CC;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = ctx.r11.s64 + -26504;
	// lbz r9,320(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 320);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821bc9cc
	if (!ctx.cr6.eq) goto loc_821BC9CC;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r10,28536
	ctx.r11.s64 = ctx.r10.s64 + 28536;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r11,28536(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28536);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,1
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// ble cr6,0x821bc9dc
	if (!ctx.cr6.gt) goto loc_821BC9DC;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82298bb8
	ctx.lr = 0x821BC9B0;
	sub_82298BB8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc480
	ctx.lr = 0x821BC9BC;
	sub_821BC480(ctx, base);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821BC9CC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-11084
	ctx.r4.s64 = ctx.r11.s64 + -11084;
	// bl 0x8229a258
	ctx.lr = 0x821BC9DC;
	sub_8229A258(ctx, base);
loc_821BC9DC:
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BC9EC"))) PPC_WEAK_FUNC(sub_821BC9EC);
PPC_FUNC_IMPL(__imp__sub_821BC9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BC9F0"))) PPC_WEAK_FUNC(sub_821BC9F0);
PPC_FUNC_IMPL(__imp__sub_821BC9F0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bca24
	if (ctx.cr6.eq) goto loc_821BCA24;
	// bl 0x822c43d8
	ctx.lr = 0x821BCA14;
	sub_822C43D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821BCA24:
	// bl 0x823e2e38
	ctx.lr = 0x821BCA28;
	sub_823E2E38(ctx, base);
	// bl 0x823e6268
	ctx.lr = 0x821BCA2C;
	sub_823E6268(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCA3C"))) PPC_WEAK_FUNC(sub_821BCA3C);
PPC_FUNC_IMPL(__imp__sub_821BCA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BCA40"))) PPC_WEAK_FUNC(sub_821BCA40);
PPC_FUNC_IMPL(__imp__sub_821BCA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// lbz r8,1(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// subfic r7,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r7.s64 = 0 - ctx.r8.s64;
	// subfe r6,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r6,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x2;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// stw r11,29672(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29672, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCA68"))) PPC_WEAK_FUNC(sub_821BCA68);
PPC_FUNC_IMPL(__imp__sub_821BCA68) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821BCA70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// addi r29,r11,-26504
	ctx.r29.s64 = ctx.r11.s64 + -26504;
	// addi r28,r10,29672
	ctx.r28.s64 = ctx.r10.s64 + 29672;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,284(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// stw r11,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// bl 0x8229eeb0
	ctx.lr = 0x821BCA98;
	sub_8229EEB0(ctx, base);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lwz r11,284(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r8,r9,20
	ctx.r8.u64 = ctx.r9.u64 | 20;
	// stw r11,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r11.u32);
	// stwx r31,r28,r8
	PPC_STORE_U32(ctx.r28.u32 + ctx.r8.u32, ctx.r31.u32);
	// bl 0x821bfb00
	ctx.lr = 0x821BCAB4;
	sub_821BFB00(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BCABC"))) PPC_WEAK_FUNC(sub_821BCABC);
PPC_FUNC_IMPL(__imp__sub_821BCABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BCAC0"))) PPC_WEAK_FUNC(sub_821BCAC0);
PPC_FUNC_IMPL(__imp__sub_821BCAC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = r11.s64 + -26504;
	// stw r3,276(r10)
	PPC_STORE_U32(ctx.r10.u32 + 276, ctx.r3.u32);
	// stw r4,280(r10)
	PPC_STORE_U32(ctx.r10.u32 + 280, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCAD4"))) PPC_WEAK_FUNC(sub_821BCAD4);
PPC_FUNC_IMPL(__imp__sub_821BCAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BCAD8"))) PPC_WEAK_FUNC(sub_821BCAD8);
PPC_FUNC_IMPL(__imp__sub_821BCAD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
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
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCAF0"))) PPC_WEAK_FUNC(sub_821BCAF0);
PPC_FUNC_IMPL(__imp__sub_821BCAF0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-25896
	ctx.r10.s64 = r11.s64 + -25896;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r9,r11,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// li r11,1
	r11.s64 = 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x821bcb10
	if (cr6.gt) goto loc_821BCB10;
	// li r11,0
	r11.s64 = 0;
loc_821BCB10:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCB18"))) PPC_WEAK_FUNC(sub_821BCB18);
PPC_FUNC_IMPL(__imp__sub_821BCB18) {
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
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r10,-26504
	ctx.r31.s64 = ctx.r10.s64 + -26504;
	// addi r3,r31,324
	ctx.r3.s64 = ctx.r31.s64 + 324;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// bl 0x8256ff70
	ctx.lr = 0x821BCB40;
	sub_8256FF70(ctx, base);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,336(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// addi r3,r9,6056
	ctx.r3.s64 = ctx.r9.s64 + 6056;
	// lwz r6,332(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821c1488
	ctx.lr = 0x821BCB5C;
	sub_821C1488(ctx, base);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,336(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// addi r3,r8,5976
	ctx.r3.s64 = ctx.r8.s64 + 5976;
	// lwz r6,332(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821c1418
	ctx.lr = 0x821BCB78;
	sub_821C1418(ctx, base);
	// lis r4,-32118
	ctx.r4.s64 = -2104885248;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,336(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// addi r3,r4,5896
	ctx.r3.s64 = ctx.r4.s64 + 5896;
	// lwz r6,332(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821c1418
	ctx.lr = 0x821BCB94;
	sub_821C1418(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lfs f13,-9096(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// stfs f13,6136(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 6136, temp.u32);
	// addi r10,r11,6136
	ctx.r10.s64 = ctx.r11.s64 + 6136;
	// lfs f0,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,2952(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2952);
	ctx.f10.f64 = double(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfs f9,13032(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 13032);
	ctx.f9.f64 = double(temp.f32);
	// li r4,3
	ctx.r4.s64 = 3;
	// lfs f12,4092(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4092);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r9,31404
	ctx.r3.s64 = ctx.r9.s64 + 31404;
	// lfs f11,4200(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4200);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f0,16(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// stfs f0,20(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f0,24(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// stfs f0,28(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// stfs f0,32(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 32, temp.u32);
	// stfs f10,36(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// stfs f9,40(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 40, temp.u32);
	// stfs f12,44(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 44, temp.u32);
	// stfs f11,48(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 48, temp.u32);
	// stfs f0,52(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 52, temp.u32);
	// stfs f0,56(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 56, temp.u32);
	// stfs f12,60(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 60, temp.u32);
	// stfs f11,64(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 64, temp.u32);
	// stfs f0,68(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 68, temp.u32);
	// bl 0x82565398
	ctx.lr = 0x821BCC24;
	sub_82565398(ctx, base);
	// stw r3,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r3.u32);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r8,-11036
	ctx.r3.s64 = ctx.r8.s64 + -11036;
	// bl 0x82565398
	ctx.lr = 0x821BCC38;
	sub_82565398(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r7,-11056
	ctx.r3.s64 = ctx.r7.s64 + -11056;
	// bl 0x82564c18
	ctx.lr = 0x821BCC4C;
	sub_82564C18(ctx, base);
	// lis r5,-32162
	ctx.r5.s64 = -2107768832;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lis r6,-32130
	ctx.r6.s64 = -2105671680;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// addi r4,r6,16952
	ctx.r4.s64 = ctx.r6.s64 + 16952;
	// addi r11,r11,-40
	ctx.r11.s64 = ctx.r11.s64 + -40;
	// lfs f0,29396(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 29396);
	ctx.f0.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,16(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 16, temp.u32);
	// stw r3,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r3.u32);
	// stw r10,20(r4)
	PPC_STORE_U32(ctx.r4.u32 + 20, ctx.r10.u32);
	// stw r11,29392(r9)
	PPC_STORE_U32(ctx.r9.u32 + 29392, ctx.r11.u32);
	// stw r11,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r11.u32);
	// bl 0x822a0988
	ctx.lr = 0x821BCC84;
	sub_822A0988(ctx, base);
	// bl 0x821aff88
	ctx.lr = 0x821BCC88;
	sub_821AFF88(ctx, base);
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

__attribute__((alias("__imp__sub_821BCC9C"))) PPC_WEAK_FUNC(sub_821BCC9C);
PPC_FUNC_IMPL(__imp__sub_821BCC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BCCA0"))) PPC_WEAK_FUNC(sub_821BCCA0);
PPC_FUNC_IMPL(__imp__sub_821BCCA0) {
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lbz r10,-25896(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -25896);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bcce4
	if (ctx.cr6.eq) goto loc_821BCCE4;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = ctx.r11.s64 + -26504;
	// lwz r11,268(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bccd8
	if (!ctx.cr6.eq) goto loc_821BCCD8;
	// bl 0x821c0468
	ctx.lr = 0x821BCCD4;
	sub_821C0468(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x821BCCD8;
	sub_823011A8(ctx, base);
loc_821BCCD8:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8229e850
	ctx.lr = 0x821BCCE4;
	sub_8229E850(ctx, base);
loc_821BCCE4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCCF4"))) PPC_WEAK_FUNC(sub_821BCCF4);
PPC_FUNC_IMPL(__imp__sub_821BCCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BCCF8"))) PPC_WEAK_FUNC(sub_821BCCF8);
PPC_FUNC_IMPL(__imp__sub_821BCCF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = r11.s64 + -26504;
	// lwz r3,284(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 284);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BCD08"))) PPC_WEAK_FUNC(sub_821BCD08);
PPC_FUNC_IMPL(__imp__sub_821BCD08) {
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
	// bl 0x8229be60
	ctx.lr = 0x821BCD18;
	sub_8229BE60(ctx, base);
	// bl 0x8256f7b8
	ctx.lr = 0x821BCD1C;
	sub_8256F7B8(ctx, base);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r10,-31861
	ctx.r10.s64 = -2088042496;
	// li r4,984
	ctx.r4.s64 = 984;
	// addi r9,r10,48
	ctx.r9.s64 = ctx.r10.s64 + 48;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lwz r11,31492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31492);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// ori r11,r8,4
	ctx.r11.u64 = ctx.r8.u64 | 4;
	// stb r11,905(r9)
	PPC_STORE_U8(ctx.r9.u32 + 905, ctx.r11.u8);
	// bl 0x825ce62c
	ctx.lr = 0x821BCD44;
	__imp__XamLoaderSetLaunchData(ctx, base);
	// bl 0x822a1290
	ctx.lr = 0x821BCD48;
	sub_822A1290(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r7,-10992
	ctx.r3.s64 = ctx.r7.s64 + -10992;
	// bl 0x82423d78
	ctx.lr = 0x821BCD58;
	sub_82423D78(ctx, base);
}

__attribute__((alias("__imp__sub_821BCD58"))) PPC_WEAK_FUNC(sub_821BCD58);
PPC_FUNC_IMPL(__imp__sub_821BCD58) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10892
	ctx.r4.s64 = ctx.r11.s64 + -10892;
	// bl 0x8229a2d8
	ctx.lr = 0x821BCD7C;
	sub_8229A2D8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r30,r10,14192
	ctx.r30.s64 = ctx.r10.s64 + 14192;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x821bcdb4
	if (!ctx.cr6.gt) goto loc_821BCDB4;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x821bcdb8
	goto loc_821BCDB8;
loc_821BCDB4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_821BCDB8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-10900
	ctx.r4.s64 = ctx.r11.s64 + -10900;
	// bl 0x822eb6c0
	ctx.lr = 0x821BCDC4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821bcde0
	if (ctx.cr6.eq) goto loc_821BCDE0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10976
	ctx.r4.s64 = ctx.r11.s64 + -10976;
	// bl 0x8229a2d8
	ctx.lr = 0x821BCDDC;
	sub_8229A2D8(ctx, base);
	// b 0x821bce58
	goto loc_821BCE58;
loc_821BCDE0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,4
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// bge cr6,0x821bce00
	if (!ctx.cr6.lt) goto loc_821BCE00;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821bce28
	goto loc_821BCE28;
loc_821BCE00:
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// ble cr6,0x821bce18
	if (!ctx.cr6.gt) goto loc_821BCE18;
	// addi r11,r31,68
	ctx.r11.s64 = ctx.r31.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,12(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// b 0x821bce1c
	goto loc_821BCE1C;
loc_821BCE18:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_821BCE1C:
	// bl 0x825a9460
	ctx.lr = 0x821BCE20;
	sub_825A9460(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_821BCE28:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// ble cr6,0x821bce4c
	if (!ctx.cr6.gt) goto loc_821BCE4C;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x821bce50
	goto loc_821BCE50;
loc_821BCE4C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_821BCE50:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823011a8
	ctx.lr = 0x821BCE58;
	sub_823011A8(ctx, base);
loc_821BCE58:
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

__attribute__((alias("__imp__sub_821BCE70"))) PPC_WEAK_FUNC(sub_821BCE70);
PPC_FUNC_IMPL(__imp__sub_821BCE70) {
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-26504
	ctx.r9.s64 = ctx.r11.s64 + -26504;
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f13,16784(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16784);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,276(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 276);
	// lwz r3,-26608(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -26608);
	// extsw r5,r11
	ctx.r5.s64 = ctx.r11.s32;
	// lfs f12,32008(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 32008);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// lfs f8,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fdivs f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 / ctx.f13.f64));
	// fmadds f31,f7,f12,f8
	ctx.f31.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x821bced8
	if (!ctx.cr6.gt) goto loc_821BCED8;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_821BCED8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e49b8
	ctx.lr = 0x821BCEE0;
	sub_822E49B8(ctx, base);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10868
	ctx.r4.s64 = ctx.r11.s64 + -10868;
	// bl 0x8229a258
	ctx.lr = 0x821BCEFC;
	sub_8229A258(ctx, base);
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

__attribute__((alias("__imp__sub_821BCF10"))) PPC_WEAK_FUNC(sub_821BCF10);
PPC_FUNC_IMPL(__imp__sub_821BCF10) {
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-26504
	ctx.r9.s64 = ctx.r11.s64 + -26504;
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f13,16784(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16784);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,276(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 276);
	// lwz r3,-26608(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -26608);
	// extsw r5,r11
	ctx.r5.s64 = ctx.r11.s32;
	// lfs f12,32008(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 32008);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// lfs f8,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fdivs f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 / ctx.f13.f64));
	// fnmsubs f31,f7,f12,f8
	ctx.f31.f64 = double(float(-(ctx.f7.f64 * ctx.f12.f64 - ctx.f8.f64)));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x821bcf78
	if (!ctx.cr6.lt) goto loc_821BCF78;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_821BCF78:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e49b8
	ctx.lr = 0x821BCF80;
	sub_822E49B8(ctx, base);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10868
	ctx.r4.s64 = ctx.r11.s64 + -10868;
	// bl 0x8229a258
	ctx.lr = 0x821BCF9C;
	sub_8229A258(ctx, base);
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

__attribute__((alias("__imp__sub_821BCFB0"))) PPC_WEAK_FUNC(sub_821BCFB0);
PPC_FUNC_IMPL(__imp__sub_821BCFB0) {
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
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lwz r11,29672(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 29672);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821bd01c
	if (!ctx.cr6.eq) goto loc_821BD01C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,29672(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29672, ctx.r11.u32);
	// bl 0x821b54c8
	ctx.lr = 0x821BCFDC;
	sub_821B54C8(ctx, base);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,16772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16772);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bd01c
	if (ctx.cr6.eq) goto loc_821BD01C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-18508
	ctx.r3.s64 = ctx.r11.s64 + -18508;
	// bl 0x822eba78
	ctx.lr = 0x821BD000;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x821BD00C;
	sub_82298750(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r3,16772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16772);
	// addi r4,r10,14192
	ctx.r4.s64 = ctx.r10.s64 + 14192;
	// bl 0x822e49d0
	ctx.lr = 0x821BD01C;
	sub_822E49D0(ctx, base);
loc_821BD01C:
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

__attribute__((alias("__imp__sub_821BD030"))) PPC_WEAK_FUNC(sub_821BD030);
PPC_FUNC_IMPL(__imp__sub_821BD030) {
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
	// bl 0x8231c6f0
	ctx.lr = 0x821BD040;
	sub_8231C6F0(ctx, base);
	// bl 0x823229a8
	ctx.lr = 0x821BD044;
	sub_823229A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BD054"))) PPC_WEAK_FUNC(sub_821BD054);
PPC_FUNC_IMPL(__imp__sub_821BD054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD058"))) PPC_WEAK_FUNC(sub_821BD058);
PPC_FUNC_IMPL(__imp__sub_821BD058) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8218ea38
	sub_8218EA38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BD060"))) PPC_WEAK_FUNC(sub_821BD060);
PPC_FUNC_IMPL(__imp__sub_821BD060) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,16764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bd0ac
	if (!ctx.cr6.eq) goto loc_821BD0AC;
	// bl 0x82566bb8
	ctx.lr = 0x821BD08C;
	sub_82566BB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd188
	if (!ctx.cr6.eq) goto loc_821BD188;
	// bl 0x82566be8
	ctx.lr = 0x821BD09C;
	sub_82566BE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd188
	if (!ctx.cr6.eq) goto loc_821BD188;
	// lwz r11,16764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16764);
loc_821BD0AC:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bd0cc
	if (!ctx.cr6.eq) goto loc_821BD0CC;
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r11,-29836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29836);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bd188
	if (!ctx.cr6.eq) goto loc_821BD188;
loc_821BD0CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce620
	ctx.lr = 0x821BD0D4;
	sub_822CE620(ctx, base);
	// lwz r11,16764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16764);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// ble cr6,0x821bd0ec
	if (!ctx.cr6.gt) goto loc_821BD0EC;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821bd188
	if (ctx.cr6.eq) goto loc_821BD188;
loc_821BD0EC:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r4,r9,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// bl 0x822e49b0
	ctx.lr = 0x821BD100;
	sub_822E49B0(ctx, base);
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// addi r7,r8,-25896
	ctx.r7.s64 = ctx.r8.s64 + -25896;
	// lwz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm r6,r11,0,27,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x821bd13c
	if (ctx.cr6.eq) goto loc_821BD13C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r30,r11,-10848
	ctx.r30.s64 = ctx.r11.s64 + -10848;
	// bl 0x822ce630
	ctx.lr = 0x821BD128;
	sub_822CE630(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821BD130;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821bd140
	if (ctx.cr6.eq) goto loc_821BD140;
loc_821BD13C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821BD140:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,16764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16764);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// beq cr6,0x821bd174
	if (ctx.cr6.eq) goto loc_821BD174;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bd188
	if (!ctx.cr6.eq) goto loc_821BD188;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x821BD168;
	sub_822CF7C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822d0710
	ctx.lr = 0x821BD170;
	sub_822D0710(ctx, base);
	// b 0x821bd188
	goto loc_821BD188;
loc_821BD174:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821bd188
	if (ctx.cr6.eq) goto loc_821BD188;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x821BD188;
	sub_822CF7C0(ctx, base);
loc_821BD188:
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

__attribute__((alias("__imp__sub_821BD1A0"))) PPC_WEAK_FUNC(sub_821BD1A0);
PPC_FUNC_IMPL(__imp__sub_821BD1A0) {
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
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r11,-29836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29836);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x821bd2a8
	if (ctx.cr6.eq) goto loc_821BD2A8;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lwz r11,-24496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24496);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bd2a8
	if (ctx.cr6.eq) goto loc_821BD2A8;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x821bd2a8
	if (ctx.cr6.eq) goto loc_821BD2A8;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x821bd2a8
	if (ctx.cr6.eq) goto loc_821BD2A8;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,58184
	ctx.r9.u64 = ctx.r10.u64 | 58184;
	// lbzx r8,r31,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821bd2a8
	if (ctx.cr6.eq) goto loc_821BD2A8;
	// bl 0x823cea98
	ctx.lr = 0x821BD228;
	sub_823CEA98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,58185
	ctx.r10.u64 = ctx.r11.u64 | 58185;
	// lbzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// bl 0x823ceac8
	ctx.lr = 0x821BD260;
	sub_823CEAC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r11,2340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2340);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// bl 0x82227b10
	ctx.lr = 0x821BD284;
	sub_82227B10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x821bad08
	ctx.lr = 0x821BD294;
	sub_821BAD08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821bd2a8
	if (!ctx.cr6.eq) goto loc_821BD2A8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-10836
	ctx.r4.s64 = ctx.r11.s64 + -10836;
	// bl 0x822d0868
	ctx.lr = 0x821BD2A8;
	sub_822D0868(ctx, base);
loc_821BD2A8:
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

__attribute__((alias("__imp__sub_821BD2BC"))) PPC_WEAK_FUNC(sub_821BD2BC);
PPC_FUNC_IMPL(__imp__sub_821BD2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD2C0"))) PPC_WEAK_FUNC(sub_821BD2C0);
PPC_FUNC_IMPL(__imp__sub_821BD2C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,196(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lfs f5,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// bl 0x82572438
	ctx.lr = 0x821BD2E4;
	sub_82572438(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BD2F4"))) PPC_WEAK_FUNC(sub_821BD2F4);
PPC_FUNC_IMPL(__imp__sub_821BD2F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD2F8"))) PPC_WEAK_FUNC(sub_821BD2F8);
PPC_FUNC_IMPL(__imp__sub_821BD2F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821BD300;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,180(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stfs f2,188(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stfs f3,212(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// stfs f4,220(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// addi r7,r1,220
	ctx.r7.s64 = ctx.r1.s64 + 220;
	// addi r6,r1,212
	ctx.r6.s64 = ctx.r1.s64 + 212;
	// addi r5,r1,188
	ctx.r5.s64 = ctx.r1.s64 + 188;
	// addi r4,r1,180
	ctx.r4.s64 = ctx.r1.s64 + 180;
	// bl 0x821c1710
	ctx.lr = 0x821BD33C;
	sub_821C1710(ctx, base);
	// lwz r10,236(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// lwz r9,228(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lfs f4,220(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f4.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f3,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f3.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f2,188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f1.f64 = double(temp.f32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// lfs f5,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// bl 0x82572438
	ctx.lr = 0x821BD374;
	sub_82572438(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821BD37C"))) PPC_WEAK_FUNC(sub_821BD37C);
PPC_FUNC_IMPL(__imp__sub_821BD37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD380"))) PPC_WEAK_FUNC(sub_821BD380);
PPC_FUNC_IMPL(__imp__sub_821BD380) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821BD388;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,196(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stfs f2,204(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stfs f4,236(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// stfs f5,244(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addi r7,r1,244
	ctx.r7.s64 = ctx.r1.s64 + 244;
	// lwz r9,228(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// addi r6,r1,236
	ctx.r6.s64 = ctx.r1.s64 + 236;
	// fmr f31,f3
	f31.f64 = ctx.f3.f64;
	// addi r5,r1,204
	ctx.r5.s64 = ctx.r1.s64 + 204;
	// addi r4,r1,196
	ctx.r4.s64 = ctx.r1.s64 + 196;
	// bl 0x821c1710
	ctx.lr = 0x821BD3CC;
	sub_821C1710(ctx, base);
	// lwz r11,260(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r10,252(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f4,244(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f4.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f3,236(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f2.f64 = double(temp.f32);
	// fmr f5,f31
	ctx.f5.f64 = f31.f64;
	// lfs f1,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f1.f64 = double(temp.f32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82572438
	ctx.lr = 0x821BD400;
	sub_82572438(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821BD40C"))) PPC_WEAK_FUNC(sub_821BD40C);
PPC_FUNC_IMPL(__imp__sub_821BD40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD410"))) PPC_WEAK_FUNC(sub_821BD410);
PPC_FUNC_IMPL(__imp__sub_821BD410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	// lbz r9,231(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 231);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lwz r8,220(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// lwz r7,212(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lfs f5,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// stb r9,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r9.u8);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// bl 0x82571188
	ctx.lr = 0x821BD444;
	sub_82571188(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BD454"))) PPC_WEAK_FUNC(sub_821BD454);
PPC_FUNC_IMPL(__imp__sub_821BD454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD458"))) PPC_WEAK_FUNC(sub_821BD458);
PPC_FUNC_IMPL(__imp__sub_821BD458) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821BD460;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,196(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stfs f2,204(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stfs f3,228(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// stfs f4,236(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// addi r7,r1,236
	ctx.r7.s64 = ctx.r1.s64 + 236;
	// addi r6,r1,228
	ctx.r6.s64 = ctx.r1.s64 + 228;
	// addi r5,r1,204
	ctx.r5.s64 = ctx.r1.s64 + 204;
	// addi r4,r1,196
	ctx.r4.s64 = ctx.r1.s64 + 196;
	// bl 0x821c1710
	ctx.lr = 0x821BD49C;
	sub_821C1710(ctx, base);
	// lbz r10,271(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 271);
	// lwz r9,260(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lwz r8,252(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r7,244(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f4,236(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f3.f64 = double(temp.f32);
	// stb r10,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r10.u8);
	// lfs f5,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lfs f2,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f2.f64 = double(temp.f32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// lfs f1,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f1.f64 = double(temp.f32);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// bl 0x82571188
	ctx.lr = 0x821BD4E4;
	sub_82571188(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821BD4EC"))) PPC_WEAK_FUNC(sub_821BD4EC);
PPC_FUNC_IMPL(__imp__sub_821BD4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD4F0"))) PPC_WEAK_FUNC(sub_821BD4F0);
PPC_FUNC_IMPL(__imp__sub_821BD4F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82564c18
	sub_82564C18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BD4F4"))) PPC_WEAK_FUNC(sub_821BD4F4);
PPC_FUNC_IMPL(__imp__sub_821BD4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD4F8"))) PPC_WEAK_FUNC(sub_821BD4F8);
PPC_FUNC_IMPL(__imp__sub_821BD4F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// stb r3,-25900(r11)
	PPC_STORE_U8(r11.u32 + -25900, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BD504"))) PPC_WEAK_FUNC(sub_821BD504);
PPC_FUNC_IMPL(__imp__sub_821BD504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD508"))) PPC_WEAK_FUNC(sub_821BD508);
PPC_FUNC_IMPL(__imp__sub_821BD508) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lbz r3,-25900(r11)
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + -25900);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BD514"))) PPC_WEAK_FUNC(sub_821BD514);
PPC_FUNC_IMPL(__imp__sub_821BD514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD518"))) PPC_WEAK_FUNC(sub_821BD518);
PPC_FUNC_IMPL(__imp__sub_821BD518) {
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
	// bl 0x823e61d8
	ctx.lr = 0x821BD528;
	sub_823E61D8(ctx, base);
	// bl 0x823e0f08
	ctx.lr = 0x821BD52C;
	sub_823E0F08(ctx, base);
	// bl 0x823e5950
	ctx.lr = 0x821BD530;
	sub_823E5950(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BD540"))) PPC_WEAK_FUNC(sub_821BD540);
PPC_FUNC_IMPL(__imp__sub_821BD540) {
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
	// bl 0x82570820
	ctx.lr = 0x821BD554;
	sub_82570820(ctx, base);
	// bl 0x8229be60
	ctx.lr = 0x821BD558;
	sub_8229BE60(ctx, base);
	// bl 0x821aeae8
	ctx.lr = 0x821BD55C;
	sub_821AEAE8(ctx, base);
	// bl 0x821c0410
	ctx.lr = 0x821BD560;
	sub_821C0410(ctx, base);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r10,-26504
	ctx.r31.s64 = ctx.r10.s64 + -26504;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// bl 0x821bf6c0
	ctx.lr = 0x821BD574;
	sub_821BF6C0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8256f8b0
	ctx.lr = 0x821BD57C;
	sub_8256F8B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// stw r10,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r10.u32);
	// stw r9,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x821BD598;
	sub_823011A8(ctx, base);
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

__attribute__((alias("__imp__sub_821BD5AC"))) PPC_WEAK_FUNC(sub_821BD5AC);
PPC_FUNC_IMPL(__imp__sub_821BD5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD5B0"))) PPC_WEAK_FUNC(sub_821BD5B0);
PPC_FUNC_IMPL(__imp__sub_821BD5B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821BD5B8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82196048
	ctx.lr = 0x821BD5C0;
	sub_82196048(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823e24d0
	ctx.lr = 0x821BD5C8;
	sub_823E24D0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8218ea38
	ctx.lr = 0x821BD5D0;
	sub_8218EA38(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r31,r11,-25896
	ctx.r31.s64 = ctx.r11.s64 + -25896;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r30,r11,-29960
	ctx.r30.s64 = ctx.r11.s64 + -29960;
loc_821BD5E0:
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821bd5f0
	if (ctx.cr6.eq) goto loc_821BD5F0;
	// bl 0x822afa58
	ctx.lr = 0x821BD5F0;
	sub_822AFA58(ctx, base);
loc_821BD5F0:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// addi r11,r11,-25864
	ctx.r11.s64 = ctx.r11.s64 + -25864;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821bd5e0
	if (ctx.cr6.lt) goto loc_821BD5E0;
	// lis r5,9
	ctx.r5.s64 = 589824;
	// lbz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r29,1(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// ori r5,r5,21944
	ctx.r5.u64 = ctx.r5.u64 | 21944;
	// lbz r28,2(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r27,3(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// lwz r26,4(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r25,8(r31)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// bl 0x825a8b10
	ctx.lr = 0x821BD630;
	sub_825A8B10(ctx, base);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r29,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r29.u8);
	// stb r28,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r28.u8);
	// stw r26,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r26.u32);
	// stb r27,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r27.u8);
	// stb r25,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r25.u8);
	// bl 0x8229ccf8
	ctx.lr = 0x821BD650;
	sub_8229CCF8(ctx, base);
	// lis r30,-32130
	ctx.r30.s64 = -2105671680;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// addi r3,r30,29672
	ctx.r3.s64 = ctx.r30.s64 + 29672;
	// ori r5,r5,9252
	ctx.r5.u64 = ctx.r5.u64 | 9252;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,29672(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 29672);
	// bl 0x825a8b10
	ctx.lr = 0x821BD66C;
	sub_825A8B10(ctx, base);
	// stw r31,29672(r30)
	PPC_STORE_U32(ctx.r30.u32 + 29672, ctx.r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BD678"))) PPC_WEAK_FUNC(sub_821BD678);
PPC_FUNC_IMPL(__imp__sub_821BD678) {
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
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,384
	ctx.r10.s64 = ctx.r11.s64 + 384;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addis r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 65536;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
	// bl 0x821479d0
	ctx.lr = 0x821BD6A4;
	sub_821479D0(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lbz r8,-25896(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + -25896);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821bd700
	if (ctx.cr6.eq) goto loc_821BD700;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821af7b8
	ctx.lr = 0x821BD6BC;
	sub_821AF7B8(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,29672(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29672, ctx.r11.u32);
	// bl 0x823ddcf8
	ctx.lr = 0x821BD6D0;
	sub_823DDCF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82180198
	ctx.lr = 0x821BD6D8;
	sub_82180198(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,-32161
	ctx.r8.s64 = -2107703296;
	// addi r3,r8,-27388
	ctx.r3.s64 = ctx.r8.s64 + -27388;
	// stb r11,-25900(r9)
	PPC_STORE_U8(ctx.r9.u32 + -25900, ctx.r11.u8);
	// bl 0x8224af28
	ctx.lr = 0x821BD6F0;
	sub_8224AF28(ctx, base);
	// bl 0x821b54c8
	ctx.lr = 0x821BD6F4;
	sub_821B54C8(ctx, base);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r3,-3628(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -3628);
	// bl 0x823086c8
	ctx.lr = 0x821BD700;
	sub_823086C8(ctx, base);
loc_821BD700:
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

__attribute__((alias("__imp__sub_821BD714"))) PPC_WEAK_FUNC(sub_821BD714);
PPC_FUNC_IMPL(__imp__sub_821BD714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD718"))) PPC_WEAK_FUNC(sub_821BD718);
PPC_FUNC_IMPL(__imp__sub_821BD718) {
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
	// bl 0x823e06a8
	ctx.lr = 0x821BD730;
	sub_823E06A8(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r31,29672(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r31,1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1, ctx.xer);
	// bne cr6,0x821bd74c
	if (!ctx.cr6.eq) goto loc_821BD74C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821af7b8
	ctx.lr = 0x821BD748;
	sub_821AF7B8(ctx, base);
	// b 0x821bd75c
	goto loc_821BD75C;
loc_821BD74C:
	// cmpwi cr6,r31,2
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2, ctx.xer);
	// bne cr6,0x821bd75c
	if (!ctx.cr6.eq) goto loc_821BD75C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcfb0
	ctx.lr = 0x821BD75C;
	sub_821BCFB0(ctx, base);
loc_821BD75C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-10804
	ctx.r3.s64 = ctx.r11.s64 + -10804;
	// bl 0x822e4c10
	ctx.lr = 0x821BD76C;
	sub_822E4C10(ctx, base);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r30,-3628(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3628);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82304d68
	ctx.lr = 0x821BD780;
	sub_82304D68(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823086c8
	ctx.lr = 0x821BD788;
	sub_823086C8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x821bd7bc
	if (ctx.cr6.eq) goto loc_821BD7BC;
	// cmpwi cr6,r31,1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1, ctx.xer);
	// beq cr6,0x821bd7bc
	if (ctx.cr6.eq) goto loc_821BD7BC;
	// cmpwi cr6,r31,2
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2, ctx.xer);
	// beq cr6,0x821bd7bc
	if (ctx.cr6.eq) goto loc_821BD7BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-10824
	ctx.r6.s64 = ctx.r11.s64 + -10824;
	// addi r3,r10,-11252
	ctx.r3.s64 = ctx.r10.s64 + -11252;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,829
	ctx.r4.s64 = 829;
	// bl 0x8229a700
	ctx.lr = 0x821BD7BC;
	sub_8229A700(ctx, base);
loc_821BD7BC:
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

__attribute__((alias("__imp__sub_821BD7D4"))) PPC_WEAK_FUNC(sub_821BD7D4);
PPC_FUNC_IMPL(__imp__sub_821BD7D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD7D8"))) PPC_WEAK_FUNC(sub_821BD7D8);
PPC_FUNC_IMPL(__imp__sub_821BD7D8) {
	PPC_FUNC_PROLOGUE();
	// b 0x821bd718
	sub_821BD718(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BD7DC"))) PPC_WEAK_FUNC(sub_821BD7DC);
PPC_FUNC_IMPL(__imp__sub_821BD7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD7E0"))) PPC_WEAK_FUNC(sub_821BD7E0);
PPC_FUNC_IMPL(__imp__sub_821BD7E0) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,16748(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16748, ctx.r11.u32);
	// addi r4,r8,14192
	ctx.r4.s64 = ctx.r8.s64 + 14192;
	// lwz r3,16772(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16772);
	// bl 0x822e49d0
	ctx.lr = 0x821BD814;
	sub_822E49D0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bd678
	ctx.lr = 0x821BD81C;
	sub_821BD678(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822cf3e8
	ctx.lr = 0x821BD824;
	sub_822CF3E8(ctx, base);
	// lis r7,-32130
	ctx.r7.s64 = -2105671680;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,29672(r7)
	PPC_STORE_U32(ctx.r7.u32 + 29672, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_821BD844"))) PPC_WEAK_FUNC(sub_821BD844);
PPC_FUNC_IMPL(__imp__sub_821BD844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BD848"))) PPC_WEAK_FUNC(sub_821BD848);
PPC_FUNC_IMPL(__imp__sub_821BD848) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821BD850;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r27,r11,-25896
	ctx.r27.s64 = ctx.r11.s64 + -25896;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lbz r11,-25896(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -25896);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bdaac
	if (ctx.cr6.eq) goto loc_821BDAAC;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r31,r11,-26504
	ctx.r31.s64 = ctx.r11.s64 + -26504;
	// addi r7,r31,272
	ctx.r7.s64 = ctx.r31.s64 + 272;
loc_821BD880:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r7.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// stwcx. r8,0,r7
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r7.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r8.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x821bd880
	if (!ctx.cr0.eq) goto loc_821BD880;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821bd8b0
	if (ctx.cr6.eq) goto loc_821BD8B0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x821BD8B0;
	sub_822CF7C0(ctx, base);
loc_821BD8B0:
	// lis r28,-32130
	ctx.r28.s64 = -2105671680;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,29672(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 29672);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bd938
	if (!ctx.cr6.eq) goto loc_821BD938;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bd938
	if (!ctx.cr6.eq) goto loc_821BD938;
	// lwz r11,16780(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16780);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd938
	if (!ctx.cr6.eq) goto loc_821BD938;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823e24d0
	ctx.lr = 0x821BD8EC;
	sub_823E24D0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8218ea38
	ctx.lr = 0x821BD8F4;
	sub_8218EA38(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce620
	ctx.lr = 0x821BD8FC;
	sub_822CE620(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x821bd910
	if (ctx.cr6.eq) goto loc_821BD910;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x821BD910;
	sub_822CF7C0(ctx, base);
loc_821BD910:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,23344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23344);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bd938
	if (ctx.cr6.eq) goto loc_821BD938;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821bd938
	if (!ctx.cr6.eq) goto loc_821BD938;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-10768
	ctx.r3.s64 = ctx.r11.s64 + -10768;
	// bl 0x823d1d18
	ctx.lr = 0x821BD938;
	sub_823D1D18(ctx, base);
loc_821BD938:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-3628(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// bl 0x82307150
	ctx.lr = 0x821BD948;
	sub_82307150(ctx, base);
	// bl 0x82306600
	ctx.lr = 0x821BD94C;
	sub_82306600(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bd9c4
	if (ctx.cr6.eq) goto loc_821BD9C4;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bd9c4
	if (!ctx.cr6.eq) goto loc_821BD9C4;
	// lwz r11,16780(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16780);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821bd9c4
	if (ctx.cr6.eq) goto loc_821BD9C4;
	// bl 0x82566bb8
	ctx.lr = 0x821BD980;
	sub_82566BB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd9c4
	if (!ctx.cr6.eq) goto loc_821BD9C4;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bbe70
	ctx.lr = 0x821BD998;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bd9c4
	if (!ctx.cr6.eq) goto loc_821BD9C4;
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r11,-29836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29836);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bd9c4
	if (!ctx.cr6.eq) goto loc_821BD9C4;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822cf7c0
	ctx.lr = 0x821BD9C4;
	sub_822CF7C0(ctx, base);
loc_821BD9C4:
	// lis r30,-32127
	ctx.r30.s64 = -2105475072;
	// lwz r11,-26612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -26612);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821bda5c
	if (ctx.cr6.eq) goto loc_821BDA5C;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x821bda5c
	if (ctx.cr6.eq) goto loc_821BDA5C;
	// lwz r10,29672(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 29672);
	// cmpwi cr6,r10,4
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x821bda00
	if (ctx.cr6.eq) goto loc_821BDA00;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lwz r10,-26596(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -26596);
	// lbz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821bda14
	if (ctx.cr6.eq) goto loc_821BDA14;
loc_821BDA00:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10792
	ctx.r4.s64 = ctx.r11.s64 + -10792;
	// bl 0x822995f8
	ctx.lr = 0x821BDA10;
	sub_822995F8(ctx, base);
	// lwz r11,-26612(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -26612);
loc_821BDA14:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f13,16784(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 16784);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f11,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x821bda5c
	if (!ctx.cr6.eq) goto loc_821BDA5C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_821BDA5C:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,284(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r9,276(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// rlwinm r8,r11,0,27,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// stw r29,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r29.u32);
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// beq cr6,0x821bda88
	if (ctx.cr6.eq) goto loc_821BDA88;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b64b0
	ctx.lr = 0x821BDA88;
	sub_821B64B0(ctx, base);
loc_821BDA88:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821af368
	ctx.lr = 0x821BDA90;
	sub_821AF368(ctx, base);
	// bl 0x821b97a8
	ctx.lr = 0x821BDA94;
	sub_821B97A8(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3456);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bdaac
	if (ctx.cr6.eq) goto loc_821BDAAC;
	// bl 0x821bf390
	ctx.lr = 0x821BDAAC;
	sub_821BF390(ctx, base);
loc_821BDAAC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BDAB4"))) PPC_WEAK_FUNC(sub_821BDAB4);
PPC_FUNC_IMPL(__imp__sub_821BDAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BDAB8"))) PPC_WEAK_FUNC(sub_821BDAB8);
PPC_FUNC_IMPL(__imp__sub_821BDAB8) {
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
	// bl 0x82570820
	ctx.lr = 0x821BDACC;
	sub_82570820(ctx, base);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r10,-26504
	ctx.r31.s64 = ctx.r10.s64 + -26504;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// bl 0x821bf6c0
	ctx.lr = 0x821BDAE0;
	sub_821BF6C0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8256f8b0
	ctx.lr = 0x821BDAE8;
	sub_8256F8B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// stw r10,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r10.u32);
	// stw r9,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r9.u32);
	// bl 0x823011a8
	ctx.lr = 0x821BDB04;
	sub_823011A8(ctx, base);
	// bl 0x822a0988
	ctx.lr = 0x821BDB08;
	sub_822A0988(ctx, base);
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

__attribute__((alias("__imp__sub_821BDB1C"))) PPC_WEAK_FUNC(sub_821BDB1C);
PPC_FUNC_IMPL(__imp__sub_821BDB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BDB20"))) PPC_WEAK_FUNC(sub_821BDB20);
PPC_FUNC_IMPL(__imp__sub_821BDB20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821BDB28;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa4
	ctx.lr = 0x821BDB30;
	__savefpr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,-26504
	ctx.r31.s64 = ctx.r11.s64 + -26504;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f31,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lwz r10,292(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// lwz r9,284(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lfs f30,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// lwz r11,300(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// subf r30,r10,r9
	ctx.r30.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x821bdb94
	if (!ctx.cr6.lt) goto loc_821BDB94;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r10,r30
	ctx.r10.s64 = ctx.r30.s32;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f0,f10,f9
	ctx.f0.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// b 0x821bdbd8
	goto loc_821BDBD8;
loc_821BDB94:
	// lwz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// lwz r10,296(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r30,r9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x821bdbf0
	if (!ctx.cr6.gt) goto loc_821BDBF0;
	// subf r10,r30,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r30.s64;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f0,f9,f10
	ctx.f0.f64 = double(float(ctx.f9.f64 / ctx.f10.f64));
loc_821BDBD8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x821bdbe8
	if (!ctx.cr6.lt) goto loc_821BDBE8;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
	// b 0x821bdbf4
	goto loc_821BDBF4;
loc_821BDBE8:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x821bdbf4
	if (!ctx.cr6.gt) goto loc_821BDBF4;
loc_821BDBF0:
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f30.f64;
loc_821BDBF4:
	// lwz r7,332(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r6,336(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r29,0
	ctx.r29.s64 = 0;
	// stfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// sth r29,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r29.u16);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// std r7,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// lfd f12,112(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r6,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r6.u64);
	// lfd f11,112(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// lfs f13,-9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// fcfid f4,f12
	ctx.f4.f64 = double(ctx.f12.s64);
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lfs f0,-10756(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -10756);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// stfs f30,140(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmr f8,f30
	ctx.f8.f64 = ctx.f30.f64;
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// frsp f29,f4
	ctx.f29.f64 = double(float(ctx.f4.f64));
	// fmuls f3,f9,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f28,f3,f0
	ctx.f28.f64 = double(float(ctx.f3.f64 * ctx.f0.f64));
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fsubs f27,f9,f28
	ctx.f27.f64 = double(float(ctx.f9.f64 - ctx.f28.f64));
	// fmr f4,f28
	ctx.f4.f64 = ctx.f28.f64;
	// bl 0x82570c08
	ctx.lr = 0x821BDC84;
	sub_82570C08(ctx, base);
	// lwz r11,312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// fmr f8,f30
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f30.f64;
	// sth r29,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r29.u16);
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f4,f27
	ctx.f4.f64 = ctx.f27.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82570c08
	ctx.lr = 0x821BDCBC;
	sub_82570C08(ctx, base);
	// lwz r11,296(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x821bdcd0
	if (!ctx.cr6.gt) goto loc_821BDCD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcfb0
	ctx.lr = 0x821BDCD0;
	sub_821BCFB0(ctx, base);
loc_821BDCD0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af0
	ctx.lr = 0x821BDCDC;
	__restfpr_27(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BDCE0"))) PPC_WEAK_FUNC(sub_821BDCE0);
PPC_FUNC_IMPL(__imp__sub_821BDCE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821BDCE8;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r30,r11,28536
	ctx.r30.s64 = ctx.r11.s64 + 28536;
	// addi r10,r30,36
	ctx.r10.s64 = ctx.r30.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r8,5
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 5, ctx.xer);
	// beq cr6,0x821bdd34
	if (ctx.cr6.eq) goto loc_821BDD34;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-10728
	ctx.r4.s64 = ctx.r11.s64 + -10728;
	// bl 0x8229a258
	ctx.lr = 0x821BDD24;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_821BDD34:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-10744
	ctx.r4.s64 = ctx.r11.s64 + -10744;
	// bl 0x8229a2d8
	ctx.lr = 0x821BDD40;
	sub_8229A2D8(ctx, base);
	// lis r29,-32130
	ctx.r29.s64 = -2105671680;
	// lwz r11,29672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29672);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821bdd5c
	if (!ctx.cr6.eq) goto loc_821BDD5C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcfb0
	ctx.lr = 0x821BDD58;
	sub_821BCFB0(ctx, base);
	// b 0x821bdd64
	goto loc_821BDD64;
loc_821BDD5C:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bdf34
	if (!ctx.cr6.eq) goto loc_821BDF34;
loc_821BDD64:
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r31,r10,-26504
	ctx.r31.s64 = ctx.r10.s64 + -26504;
	// stw r11,29672(r29)
	PPC_STORE_U32(ctx.r29.u32 + 29672, ctx.r11.u32);
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821bdd8c
	if (ctx.cr6.eq) goto loc_821BDD8C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x821BDD8C;
	sub_822CF7C0(ctx, base);
loc_821BDD8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823e24d0
	ctx.lr = 0x821BDD94;
	sub_823E24D0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823e5648
	ctx.lr = 0x821BDDA4;
	sub_823E5648(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8218ea38
	ctx.lr = 0x821BDDAC;
	sub_8218EA38(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r10,r30,36
	ctx.r10.s64 = ctx.r30.s64 + 36;
	// addi r28,r11,14192
	ctx.r28.s64 = ctx.r11.s64 + 14192;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// ble cr6,0x821bdddc
	if (!ctx.cr6.gt) goto loc_821BDDDC;
	// addi r9,r30,68
	ctx.r9.s64 = ctx.r30.s64 + 68;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r29,4(r8)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x821bdde0
	goto loc_821BDDE0;
loc_821BDDDC:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_821BDDE0:
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// ble cr6,0x821bddf8
	if (!ctx.cr6.gt) goto loc_821BDDF8;
	// addi r10,r30,68
	ctx.r10.s64 = ctx.r30.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x821bddfc
	goto loc_821BDDFC;
loc_821BDDF8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_821BDDFC:
	// bl 0x825a9e08
	ctx.lr = 0x821BDE00;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f31,-9124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fadds f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821BDE20;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r9,r30,36
	ctx.r9.s64 = ctx.r30.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r10.u32);
	// ble cr6,0x821bde5c
	if (!ctx.cr6.gt) goto loc_821BDE5C;
	// addi r10,r30,68
	ctx.r10.s64 = ctx.r30.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,12(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// b 0x821bde60
	goto loc_821BDE60;
loc_821BDE5C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_821BDE60:
	// bl 0x825a9e08
	ctx.lr = 0x821BDE64;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fadds f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821BDE74;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r10,r30,36
	ctx.r10.s64 = ctx.r30.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,4
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r10.u32);
	// ble cr6,0x821bdeb0
	if (!ctx.cr6.gt) goto loc_821BDEB0;
	// addi r10,r30,68
	ctx.r10.s64 = ctx.r30.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,16(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// b 0x821bdeb4
	goto loc_821BDEB4;
loc_821BDEB0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_821BDEB4:
	// bl 0x825a9e08
	ctx.lr = 0x821BDEB8;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fadds f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821BDEC8;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r10,296(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,-10748
	ctx.r3.s64 = ctx.r11.s64 + -10748;
	// lwz r9,300(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r11.u32);
	// stw r10,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r10.u32);
	// bl 0x822eba78
	ctx.lr = 0x821BDF00;
	sub_822EBA78(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82565398
	ctx.lr = 0x821BDF08;
	sub_82565398(ctx, base);
	// stw r3,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r3.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r10,-10752
	ctx.r3.s64 = ctx.r10.s64 + -10752;
	// bl 0x822eba78
	ctx.lr = 0x821BDF1C;
	sub_822EBA78(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82565398
	ctx.lr = 0x821BDF24;
	sub_82565398(ctx, base);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// stw r3,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r3.u32);
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
loc_821BDF34:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BDF44"))) PPC_WEAK_FUNC(sub_821BDF44);
PPC_FUNC_IMPL(__imp__sub_821BDF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BDF48"))) PPC_WEAK_FUNC(sub_821BDF48);
PPC_FUNC_IMPL(__imp__sub_821BDF48) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r31,29672(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r31,1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1, ctx.xer);
	// bne cr6,0x821bdf70
	if (!ctx.cr6.eq) goto loc_821BDF70;
	// bl 0x821af7b8
	ctx.lr = 0x821BDF6C;
	sub_821AF7B8(ctx, base);
	// b 0x821bdf74
	goto loc_821BDF74;
loc_821BDF70:
	// bl 0x821bcfb0
	ctx.lr = 0x821BDF74;
	sub_821BCFB0(ctx, base);
loc_821BDF74:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823e24d0
	ctx.lr = 0x821BDF7C;
	sub_823E24D0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8218ea38
	ctx.lr = 0x821BDF84;
	sub_8218EA38(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// beq cr6,0x821bdf98
	if (ctx.cr6.eq) goto loc_821BDF98;
	// li r4,0
	ctx.r4.s64 = 0;
loc_821BDF98:
	// bl 0x822cf7c0
	ctx.lr = 0x821BDF9C;
	sub_822CF7C0(ctx, base);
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

__attribute__((alias("__imp__sub_821BDFB0"))) PPC_WEAK_FUNC(sub_821BDFB0);
PPC_FUNC_IMPL(__imp__sub_821BDFB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x821BDFB8;
	__savegprlr_17(ctx, base);
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x825a8aa4
	ctx.lr = 0x821BDFC0;
	__savefpr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-8552
	ctx.r4.s64 = ctx.r11.s64 + -8552;
	// bl 0x8229a258
	ctx.lr = 0x821BDFD4;
	sub_8229A258(ctx, base);
	// bl 0x82308978
	ctx.lr = 0x821BDFD8;
	sub_82308978(ctx, base);
	// bl 0x825a94f0
	ctx.lr = 0x821BDFDC;
	sub_825A94F0(ctx, base);
	// bl 0x821afe78
	ctx.lr = 0x821BDFE0;
	sub_821AFE78(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,29672(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29672, ctx.r11.u32);
	// bl 0x821b54c8
	ctx.lr = 0x821BDFF0;
	sub_821B54C8(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,-26504
	ctx.r8.s64 = ctx.r9.s64 + -26504;
	// stw r11,284(r8)
	PPC_STORE_U32(ctx.r8.u32 + 284, ctx.r11.u32);
	// bl 0x821b9da0
	ctx.lr = 0x821BE004;
	sub_821B9DA0(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r5,-8564
	ctx.r3.s64 = ctx.r5.s64 + -8564;
	// addi r6,r7,-8596
	ctx.r6.s64 = ctx.r7.s64 + -8596;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821BE020;
	sub_822E4140(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r8,r11,-8636
	ctx.r8.s64 = ctx.r11.s64 + -8636;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,-25924(r4)
	PPC_STORE_U32(ctx.r4.u32 + -25924, ctx.r3.u32);
	// addi r3,r10,-8648
	ctx.r3.s64 = ctx.r10.s64 + -8648;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,-2
	ctx.r5.s64 = -2;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x821BE04C;
	sub_822E4188(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r8,32767
	ctx.r8.s64 = 2147418112;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// ori r31,r8,65535
	ctx.r31.u64 = ctx.r8.u64 | 65535;
	// stw r3,-25904(r9)
	PPC_STORE_U32(ctx.r9.u32 + -25904, ctx.r3.u32);
	// addi r8,r7,-8676
	ctx.r8.s64 = ctx.r7.s64 + -8676;
	// addi r3,r6,-8688
	ctx.r3.s64 = ctx.r6.s64 + -8688;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x821BE080;
	sub_822E4188(ctx, base);
	// lis r5,-32127
	ctx.r5.s64 = -2105475072;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r6,r4,-8736
	ctx.r6.s64 = ctx.r4.s64 + -8736;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-26612(r5)
	PPC_STORE_U32(ctx.r5.u32 + -26612, ctx.r3.u32);
	// addi r3,r11,-8752
	ctx.r3.s64 = ctx.r11.s64 + -8752;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821BE0A4;
	sub_822E4140(ctx, base);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// stw r3,-26596(r10)
	PPC_STORE_U32(ctx.r10.u32 + -26596, ctx.r3.u32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lfs f30,29460(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 29460);
	ctx.f30.f64 = double(temp.f32);
	// addi r8,r5,-8804
	ctx.r8.s64 = ctx.r5.s64 + -8804;
	// lfs f31,3260(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3260);
	ctx.f31.f64 = double(temp.f32);
	// addi r3,r4,-8816
	ctx.r3.s64 = ctx.r4.s64 + -8816;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,4572(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4572);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE0E4;
	sub_822E41D0(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r8,r9,-8856
	ctx.r8.s64 = ctx.r9.s64 + -8856;
	// stw r3,13048(r11)
	PPC_STORE_U32(ctx.r11.u32 + 13048, ctx.r3.u32);
	// addi r3,r7,-8872
	ctx.r3.s64 = ctx.r7.s64 + -8872;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,-8752(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x821BE114;
	sub_822E41D0(ctx, base);
	// lis r6,-32130
	ctx.r6.s64 = -2105671680;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r8,r4,-8928
	ctx.r8.s64 = ctx.r4.s64 + -8928;
	// stw r3,13076(r6)
	PPC_STORE_U32(ctx.r6.u32 + 13076, ctx.r3.u32);
	// addi r3,r11,-8944
	ctx.r3.s64 = ctx.r11.s64 + -8944;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,6896(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 6896);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x821BE144;
	sub_822E41D0(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,13820(r10)
	PPC_STORE_U32(ctx.r10.u32 + 13820, ctx.r3.u32);
	// addi r8,r8,-9008
	ctx.r8.s64 = ctx.r8.s64 + -9008;
	// lfs f28,-8748(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8748);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r6,-8964
	ctx.r3.s64 = ctx.r6.s64 + -8964;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE178;
	sub_822E41D0(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// stw r3,13060(r5)
	PPC_STORE_U32(ctx.r5.u32 + 13060, ctx.r3.u32);
	// addi r8,r10,-9064
	ctx.r8.s64 = ctx.r10.s64 + -9064;
	// lfs f29,-3068(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// addi r3,r9,-9084
	ctx.r3.s64 = ctx.r9.s64 + -9084;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-8444(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8444);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE1B0;
	sub_822E41D0(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// stw r3,13828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13828, ctx.r3.u32);
	// addi r8,r5,-9104
	ctx.r8.s64 = ctx.r5.s64 + -9104;
	// lfs f31,4824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4824);
	ctx.f31.f64 = double(temp.f32);
	// addi r3,r4,-9116
	ctx.r3.s64 = ctx.r4.s64 + -9116;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f2,-9204(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9204);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE1E8;
	sub_822E41D0(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r8,r10,-9136
	ctx.r8.s64 = ctx.r10.s64 + -9136;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-26600(r11)
	PPC_STORE_U32(ctx.r11.u32 + -26600, ctx.r3.u32);
	// addi r3,r9,-9152
	ctx.r3.s64 = ctx.r9.s64 + -9152;
	// bl 0x822e41d0
	ctx.lr = 0x821BE214;
	sub_822E41D0(ctx, base);
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r7,-9192
	ctx.r6.s64 = ctx.r7.s64 + -9192;
	// stw r3,-25960(r8)
	PPC_STORE_U32(ctx.r8.u32 + -25960, ctx.r3.u32);
	// addi r3,r5,-9164
	ctx.r3.s64 = ctx.r5.s64 + -9164;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE238;
	sub_822E4140(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-9248
	ctx.r6.s64 = ctx.r11.s64 + -9248;
	// stw r3,-25908(r4)
	PPC_STORE_U32(ctx.r4.u32 + -25908, ctx.r3.u32);
	// addi r3,r10,-9268
	ctx.r3.s64 = ctx.r10.s64 + -9268;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821BE25C;
	sub_822E4140(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r8,-9296
	ctx.r6.s64 = ctx.r8.s64 + -9296;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,-25984(r9)
	PPC_STORE_U32(ctx.r9.u32 + -25984, ctx.r3.u32);
	// addi r3,r7,-9312
	ctx.r3.s64 = ctx.r7.s64 + -9312;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE280;
	sub_822E4140(ctx, base);
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r3,-25928(r6)
	PPC_STORE_U32(ctx.r6.u32 + -25928, ctx.r3.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f31,2416(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// addi r8,r10,-9332
	ctx.r8.s64 = ctx.r10.s64 + -9332;
	// lfs f30,-9168(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// addi r3,r9,-9340
	ctx.r3.s64 = ctx.r9.s64 + -9340;
	// lfs f27,-9316(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9316);
	ctx.f27.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE2C4;
	sub_822E41D0(ctx, base);
	// lis r7,-32127
	ctx.r7.s64 = -2105475072;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r6,-9352
	ctx.r8.s64 = ctx.r6.s64 + -9352;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// stw r3,-26588(r7)
	PPC_STORE_U32(ctx.r7.u32 + -26588, ctx.r3.u32);
	// addi r3,r5,-9360
	ctx.r3.s64 = ctx.r5.s64 + -9360;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x821BE2F0;
	sub_822E41D0(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r10,-9396
	ctx.r8.s64 = ctx.r10.s64 + -9396;
	// stw r3,-26592(r4)
	PPC_STORE_U32(ctx.r4.u32 + -26592, ctx.r3.u32);
	// addi r3,r9,-9408
	ctx.r3.s64 = ctx.r9.s64 + -9408;
	// lfs f27,-8480(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8480);
	ctx.f27.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE324;
	sub_822E41D0(ctx, base);
	// lis r7,-32127
	ctx.r7.s64 = -2105475072;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r6,-9444
	ctx.r8.s64 = ctx.r6.s64 + -9444;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// stw r3,-25972(r7)
	PPC_STORE_U32(ctx.r7.u32 + -25972, ctx.r3.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r3,r5,-9452
	ctx.r3.s64 = ctx.r5.s64 + -9452;
	// bl 0x822e41d0
	ctx.lr = 0x821BE350;
	sub_822E41D0(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-9484
	ctx.r6.s64 = ctx.r11.s64 + -9484;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,-25920(r4)
	PPC_STORE_U32(ctx.r4.u32 + -25920, ctx.r3.u32);
	// addi r3,r10,-9496
	ctx.r3.s64 = ctx.r10.s64 + -9496;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821BE374;
	sub_822E4140(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r30,r11,-9524
	ctx.r30.s64 = ctx.r11.s64 + -9524;
	// addi r29,r10,-9544
	ctx.r29.s64 = ctx.r10.s64 + -9544;
	// stw r3,-25916(r9)
	PPC_STORE_U32(ctx.r9.u32 + -25916, ctx.r3.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE3A0;
	sub_822E4140(ctx, base);
	// lis r24,-32153
	ctx.r24.s64 = -2107179008;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r28,r11,-9564
	ctx.r28.s64 = ctx.r11.s64 + -9564;
	// addi r27,r10,-9580
	ctx.r27.s64 = ctx.r10.s64 + -9580;
	// stw r3,-11076(r24)
	PPC_STORE_U32(ctx.r24.u32 + -11076, ctx.r3.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE3CC;
	sub_822E4140(ctx, base);
	// lis r23,-32153
	ctx.r23.s64 = -2107179008;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r26,r11,-9696
	ctx.r26.s64 = ctx.r11.s64 + -9696;
	// addi r25,r10,-9720
	ctx.r25.s64 = ctx.r10.s64 + -9720;
	// stw r3,-4328(r23)
	PPC_STORE_U32(ctx.r23.u32 + -4328, ctx.r3.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r7,16385
	ctx.r7.s64 = 16385;
	// li r6,50
	ctx.r6.s64 = 50;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x821BE400;
	sub_822E4188(ctx, base);
	// lis r22,-32127
	ctx.r22.s64 = -2105475072;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r21,r8,-9764
	ctx.r21.s64 = ctx.r8.s64 + -9764;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r3,-25980(r22)
	PPC_STORE_U32(ctx.r22.u32 + -25980, ctx.r3.u32);
	// addi r3,r7,-9780
	ctx.r3.s64 = ctx.r7.s64 + -9780;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// li r7,16385
	ctx.r7.s64 = 16385;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x821BE430;
	sub_822E4188(ctx, base);
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// addi r3,r5,-9800
	ctx.r3.s64 = ctx.r5.s64 + -9800;
	// stw r11,-25956(r6)
	PPC_STORE_U32(ctx.r6.u32 + -25956, ctx.r11.u32);
	// li r7,16385
	ctx.r7.s64 = 16385;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x821BE45C;
	sub_822E4188(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// li r7,16385
	ctx.r7.s64 = 16385;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,-25912(r4)
	PPC_STORE_U32(ctx.r4.u32 + -25912, ctx.r3.u32);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,-9820
	ctx.r3.s64 = ctx.r3.s64 + -9820;
	// bl 0x822e4188
	ctx.lr = 0x821BE484;
	sub_822E4188(ctx, base);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// li r19,0
	ctx.r19.s64 = 0;
	// addi r21,r11,-26584
	ctx.r21.s64 = ctx.r11.s64 + -26584;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r3,-25964(r10)
	PPC_STORE_U32(ctx.r10.u32 + -25964, ctx.r3.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r20,r21
	ctx.r20.u64 = ctx.r21.u64;
	// addi r18,r11,-9872
	ctx.r18.s64 = ctx.r11.s64 + -9872;
	// addi r17,r10,-9876
	ctx.r17.s64 = ctx.r10.s64 + -9876;
loc_821BE4AC:
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822eb970
	ctx.lr = 0x821BE4C0;
	sub_822EB970(ctx, base);
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// li r7,16385
	ctx.r7.s64 = 16385;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822e4188
	ctx.lr = 0x821BE4DC;
	sub_822E4188(ctx, base);
	// stw r3,0(r20)
	PPC_STORE_U32(ctx.r20.u32 + 0, ctx.r3.u32);
	// addi r20,r20,4
	ctx.r20.s64 = ctx.r20.s64 + 4;
	// addi r11,r21,76
	ctx.r11.s64 = ctx.r21.s64 + 76;
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// cmpw cr6,r20,r11
	ctx.cr6.compare<int32_t>(ctx.r20.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821be4ac
	if (ctx.cr6.lt) goto loc_821BE4AC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-9900
	ctx.r6.s64 = ctx.r11.s64 + -9900;
	// addi r3,r10,-9920
	ctx.r3.s64 = ctx.r10.s64 + -9920;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821BE510;
	sub_822E4140(ctx, base);
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// addi r31,r8,14192
	ctx.r31.s64 = ctx.r8.s64 + 14192;
	// stw r3,29668(r9)
	PPC_STORE_U32(ctx.r9.u32 + 29668, ctx.r3.u32);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lfs f30,6900(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 6900);
	ctx.f30.f64 = double(temp.f32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r5,-9944
	ctx.r3.s64 = ctx.r5.s64 + -9944;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lfs f27,3340(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 3340);
	ctx.f27.f64 = double(temp.f32);
	// li r7,2049
	ctx.r7.s64 = 2049;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821BE550;
	sub_822E41D0(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r3,-9972
	ctx.r3.s64 = ctx.r3.s64 + -9972;
	// stw r11,-25936(r4)
	PPC_STORE_U32(ctx.r4.u32 + -25936, ctx.r11.u32);
	// li r7,2049
	ctx.r7.s64 = 2049;
	// bl 0x822e41d0
	ctx.lr = 0x821BE57C;
	sub_822E41D0(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r6,r10,-10004
	ctx.r6.s64 = ctx.r10.s64 + -10004;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// stw r3,29664(r11)
	PPC_STORE_U32(ctx.r11.u32 + 29664, ctx.r3.u32);
	// addi r3,r9,-10020
	ctx.r3.s64 = ctx.r9.s64 + -10020;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE5A0;
	sub_822E4140(ctx, base);
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,-10088
	ctx.r6.s64 = ctx.r7.s64 + -10088;
	// stw r3,-25932(r8)
	PPC_STORE_U32(ctx.r8.u32 + -25932, ctx.r3.u32);
	// addi r3,r5,-10040
	ctx.r3.s64 = ctx.r5.s64 + -10040;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// bl 0x822e4140
	ctx.lr = 0x821BE5C4;
	sub_822E4140(ctx, base);
	// lis r4,-32156
	ctx.r4.s64 = -2107375616;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-10108
	ctx.r6.s64 = ctx.r11.s64 + -10108;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// stw r3,-1164(r4)
	PPC_STORE_U32(ctx.r4.u32 + -1164, ctx.r3.u32);
	// addi r3,r10,-10128
	ctx.r3.s64 = ctx.r10.s64 + -10128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE5E8;
	sub_822E4140(ctx, base);
	// lis r9,-32156
	ctx.r9.s64 = -2107375616;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r8,2592
	ctx.r6.s64 = ctx.r8.s64 + 2592;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// stw r3,-1172(r9)
	PPC_STORE_U32(ctx.r9.u32 + -1172, ctx.r3.u32);
	// addi r3,r7,-10152
	ctx.r3.s64 = ctx.r7.s64 + -10152;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE60C;
	sub_822E4140(ctx, base);
	// lis r6,-32156
	ctx.r6.s64 = -2107375616;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// stw r3,-1224(r6)
	PPC_STORE_U32(ctx.r6.u32 + -1224, ctx.r3.u32);
	// addi r6,r5,-10172
	ctx.r6.s64 = ctx.r5.s64 + -10172;
	// addi r3,r4,-10192
	ctx.r3.s64 = ctx.r4.s64 + -10192;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE630;
	sub_822E4140(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r3,-24464(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24464, ctx.r3.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r6,r10,-10220
	ctx.r6.s64 = ctx.r10.s64 + -10220;
	// addi r3,r9,-10244
	ctx.r3.s64 = ctx.r9.s64 + -10244;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821BE654;
	sub_822E4140(ctx, base);
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r5,2049
	ctx.r5.s64 = 2049;
	// addi r6,r7,-10276
	ctx.r6.s64 = ctx.r7.s64 + -10276;
	// stw r3,-4372(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4372, ctx.r3.u32);
	// addi r3,r4,-10256
	ctx.r3.s64 = ctx.r4.s64 + -10256;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE678;
	sub_822E4140(ctx, base);
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,24376(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24376, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE698;
	sub_822E4140(ctx, base);
	// stw r3,-11076(r24)
	PPC_STORE_U32(ctx.r24.u32 + -11076, ctx.r3.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE6B0;
	sub_822E4140(ctx, base);
	// stw r3,-4328(r23)
	PPC_STORE_U32(ctx.r23.u32 + -4328, ctx.r3.u32);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r7,16385
	ctx.r7.s64 = 16385;
	// li r6,50
	ctx.r6.s64 = 50;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x821BE6D0;
	sub_822E4188(ctx, base);
	// stw r3,-25980(r22)
	PPC_STORE_U32(ctx.r22.u32 + -25980, ctx.r3.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r9,-10292
	ctx.r3.s64 = ctx.r9.s64 + -10292;
	// addi r30,r8,-10312
	ctx.r30.s64 = ctx.r8.s64 + -10312;
	// bl 0x822c7000
	ctx.lr = 0x821BE6E8;
	sub_822C7000(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r7,-10320
	ctx.r3.s64 = ctx.r7.s64 + -10320;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x822e4300
	ctx.lr = 0x821BE700;
	sub_822E4300(ctx, base);
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r3,-26604(r6)
	PPC_STORE_U32(ctx.r6.u32 + -26604, ctx.r3.u32);
	// addi r6,r5,-10340
	ctx.r6.s64 = ctx.r5.s64 + -10340;
	// addi r3,r11,-10348
	ctx.r3.s64 = ctx.r11.s64 + -10348;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x821BE724;
	sub_822E4300(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r6,r9,-10372
	ctx.r6.s64 = ctx.r9.s64 + -10372;
	// stw r3,16772(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16772, ctx.r3.u32);
	// addi r3,r8,-10384
	ctx.r3.s64 = ctx.r8.s64 + -10384;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x821BE748;
	sub_822E4300(ctx, base);
	// lis r7,-32127
	ctx.r7.s64 = -2105475072;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r6,-10396
	ctx.r6.s64 = ctx.r6.s64 + -10396;
	// stw r3,-26508(r7)
	PPC_STORE_U32(ctx.r7.u32 + -26508, ctx.r3.u32);
	// addi r3,r5,19776
	ctx.r3.s64 = ctx.r5.s64 + 19776;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821BE76C;
	sub_822E4140(ctx, base);
	// bl 0x822c7c78
	ctx.lr = 0x821BE770;
	sub_822C7C78(ctx, base);
	// lis r4,-32118
	ctx.r4.s64 = -2104885248;
	// lis r11,-32228
	ctx.r11.s64 = -2112094208;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r5,r4,-3652
	ctx.r5.s64 = ctx.r4.s64 + -3652;
	// addi r3,r10,-10400
	ctx.r3.s64 = ctx.r10.s64 + -10400;
	// addi r4,r11,-14000
	ctx.r4.s64 = ctx.r11.s64 + -14000;
	// bl 0x82299178
	ctx.lr = 0x821BE78C;
	sub_82299178(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32208
	ctx.r7.s64 = -2110783488;
	// addi r31,r9,-10412
	ctx.r31.s64 = ctx.r9.s64 + -10412;
	// addi r5,r8,-3672
	ctx.r5.s64 = ctx.r8.s64 + -3672;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r7,4520
	ctx.r4.s64 = ctx.r7.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BE7AC;
	sub_82299178(ctx, base);
	// lis r6,-32118
	ctx.r6.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// addi r5,r6,-3692
	ctx.r5.s64 = ctx.r6.s64 + -3692;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,-13840
	ctx.r4.s64 = ctx.r4.s64 + -13840;
	// bl 0x822988c0
	ctx.lr = 0x821BE7C4;
	sub_822988C0(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// addi r31,r3,-18592
	ctx.r31.s64 = ctx.r3.s64 + -18592;
	// addi r5,r11,-3712
	ctx.r5.s64 = ctx.r11.s64 + -3712;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BE7E4;
	sub_82299178(ctx, base);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32228
	ctx.r8.s64 = -2112094208;
	// addi r5,r9,-3732
	ctx.r5.s64 = ctx.r9.s64 + -3732;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,-10280
	ctx.r4.s64 = ctx.r8.s64 + -10280;
	// bl 0x822988c0
	ctx.lr = 0x821BE7FC;
	sub_822988C0(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lis r6,-32228
	ctx.r6.s64 = -2112094208;
	// addi r3,r4,-10420
	ctx.r3.s64 = ctx.r4.s64 + -10420;
	// addi r5,r7,-3752
	ctx.r5.s64 = ctx.r7.s64 + -3752;
	// addi r4,r6,-8992
	ctx.r4.s64 = ctx.r6.s64 + -8992;
	// bl 0x82299178
	ctx.lr = 0x821BE818;
	sub_82299178(ctx, base);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r31,r3,31392
	ctx.r31.s64 = ctx.r3.s64 + 31392;
	// addi r5,r11,-3772
	ctx.r5.s64 = ctx.r11.s64 + -3772;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,-2344
	ctx.r4.s64 = ctx.r10.s64 + -2344;
	// bl 0x82299178
	ctx.lr = 0x821BE838;
	sub_82299178(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r5,r9,-10424
	ctx.r5.s64 = ctx.r9.s64 + -10424;
	// addi r4,r8,-10432
	ctx.r4.s64 = ctx.r8.s64 + -10432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82299250
	ctx.lr = 0x821BE850;
	sub_82299250(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lis r6,-32228
	ctx.r6.s64 = -2112094208;
	// addi r3,r4,-10440
	ctx.r3.s64 = ctx.r4.s64 + -10440;
	// addi r5,r7,-3792
	ctx.r5.s64 = ctx.r7.s64 + -3792;
	// addi r4,r6,-12192
	ctx.r4.s64 = ctx.r6.s64 + -12192;
	// bl 0x82299178
	ctx.lr = 0x821BE86C;
	sub_82299178(ctx, base);
	// lis r3,-32118
	ctx.r3.s64 = -2104885248;
	// lis r11,-32228
	ctx.r11.s64 = -2112094208;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r5,r3,-3812
	ctx.r5.s64 = ctx.r3.s64 + -3812;
	// addi r3,r10,5280
	ctx.r3.s64 = ctx.r10.s64 + 5280;
	// addi r4,r11,-11872
	ctx.r4.s64 = ctx.r11.s64 + -11872;
	// bl 0x82299178
	ctx.lr = 0x821BE888;
	sub_82299178(ctx, base);
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r5,r9,-3832
	ctx.r5.s64 = ctx.r9.s64 + -3832;
	// addi r3,r7,-10444
	ctx.r3.s64 = ctx.r7.s64 + -10444;
	// addi r4,r8,4520
	ctx.r4.s64 = ctx.r8.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BE8A4;
	sub_82299178(ctx, base);
	// lis r6,-32118
	ctx.r6.s64 = -2104885248;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r6,-3852
	ctx.r5.s64 = ctx.r6.s64 + -3852;
	// addi r3,r3,-10456
	ctx.r3.s64 = ctx.r3.s64 + -10456;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x821BE8C0;
	sub_82299178(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-3872
	ctx.r5.s64 = ctx.r11.s64 + -3872;
	// addi r3,r9,-10476
	ctx.r3.s64 = ctx.r9.s64 + -10476;
	// addi r4,r10,-13048
	ctx.r4.s64 = ctx.r10.s64 + -13048;
	// bl 0x82299178
	ctx.lr = 0x821BE8DC;
	sub_82299178(ctx, base);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,-3892
	ctx.r5.s64 = ctx.r8.s64 + -3892;
	// addi r3,r6,-10492
	ctx.r3.s64 = ctx.r6.s64 + -10492;
	// addi r4,r7,-12968
	ctx.r4.s64 = ctx.r7.s64 + -12968;
	// bl 0x82299178
	ctx.lr = 0x821BE8F8;
	sub_82299178(ctx, base);
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,-3912
	ctx.r5.s64 = ctx.r5.s64 + -3912;
	// addi r3,r3,-10508
	ctx.r3.s64 = ctx.r3.s64 + -10508;
	// addi r4,r4,-12688
	ctx.r4.s64 = ctx.r4.s64 + -12688;
	// bl 0x82299178
	ctx.lr = 0x821BE914;
	sub_82299178(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-3932
	ctx.r5.s64 = ctx.r11.s64 + -3932;
	// addi r3,r9,-10524
	ctx.r3.s64 = ctx.r9.s64 + -10524;
	// addi r4,r10,-12528
	ctx.r4.s64 = ctx.r10.s64 + -12528;
	// bl 0x82299178
	ctx.lr = 0x821BE930;
	sub_82299178(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// addi r3,r7,-10544
	ctx.r3.s64 = ctx.r7.s64 + -10544;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// addi r8,r8,-10572
	ctx.r8.s64 = ctx.r8.s64 + -10572;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x821BE954;
	sub_822E41D0(ctx, base);
	// lis r6,-32127
	ctx.r6.s64 = -2105475072;
	// stw r3,-26608(r6)
	PPC_STORE_U32(ctx.r6.u32 + -26608, ctx.r3.u32);
	// bl 0x823011a8
	ctx.lr = 0x821BE960;
	sub_823011A8(ctx, base);
	// bl 0x821befc0
	ctx.lr = 0x821BE964;
	sub_821BEFC0(ctx, base);
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,-3952
	ctx.r5.s64 = ctx.r5.s64 + -3952;
	// addi r3,r3,-10596
	ctx.r3.s64 = ctx.r3.s64 + -10596;
	// addi r4,r4,-12200
	ctx.r4.s64 = ctx.r4.s64 + -12200;
	// bl 0x82299178
	ctx.lr = 0x821BE980;
	sub_82299178(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-11028
	ctx.r4.s64 = ctx.r11.s64 + -11028;
	// bl 0x8229a258
	ctx.lr = 0x821BE990;
	sub_8229A258(ctx, base);
	// li r10,2080
	ctx.r10.s64 = 2080;
	// li r9,2047
	ctx.r9.s64 = 2047;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r7,10
	ctx.r7.s64 = 10;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// li r6,46
	ctx.r6.s64 = 46;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// bl 0x8256f9d0
	ctx.lr = 0x821BE9C0;
	sub_8256F9D0(ctx, base);
	// lis r5,-31945
	ctx.r5.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,16764(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16764);
	// bl 0x822e49b0
	ctx.lr = 0x821BE9D0;
	sub_822E49B0(ctx, base);
	// bl 0x821bfef0
	ctx.lr = 0x821BE9D4;
	sub_821BFEF0(ctx, base);
	// bl 0x821bf3f0
	ctx.lr = 0x821BE9D8;
	sub_821BF3F0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82299a10
	ctx.lr = 0x821BE9E0;
	sub_82299A10(ctx, base);
	// lis r4,-32127
	ctx.r4.s64 = -2105475072;
	// lis r3,0
	ctx.r3.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r8,r3,39736
	ctx.r8.u64 = ctx.r3.u64 | 39736;
	// addi r9,r4,-25896
	ctx.r9.s64 = ctx.r4.s64 + -25896;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,-25896(r4)
	PPC_STORE_U8(ctx.r4.u32 + -25896, ctx.r11.u8);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// stbx r10,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r4,r7,-10640
	ctx.r4.s64 = ctx.r7.s64 + -10640;
	// bl 0x8229a258
	ctx.lr = 0x821BEA10;
	sub_8229A258(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x825a8af0
	ctx.lr = 0x821BEA1C;
	__restfpr_27(ctx, base);
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BEA20"))) PPC_WEAK_FUNC(sub_821BEA20);
PPC_FUNC_IMPL(__imp__sub_821BEA20) {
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
	// bl 0x8229be60
	ctx.lr = 0x821BEA34;
	sub_8229BE60(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-8368
	ctx.r4.s64 = ctx.r11.s64 + -8368;
	// bl 0x8229a258
	ctx.lr = 0x821BEA44;
	sub_8229A258(ctx, base);
	// lis r31,-32118
	ctx.r31.s64 = -2104885248;
	// lwz r11,-3632(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3632);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821bea74
	if (ctx.cr6.eq) goto loc_821BEA74;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-8388
	ctx.r3.s64 = ctx.r11.s64 + -8388;
	// bl 0x825aaaf8
	ctx.lr = 0x821BEA60;
	sub_825AAAF8(ctx, base);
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
loc_821BEA74:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3632, ctx.r11.u32);
	// bl 0x82305d78
	ctx.lr = 0x821BEA80;
	sub_82305D78(ctx, base);
	// bl 0x821b5358
	ctx.lr = 0x821BEA84;
	sub_821B5358(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bd678
	ctx.lr = 0x821BEA8C;
	sub_821BD678(ctx, base);
	// bl 0x8229be60
	ctx.lr = 0x821BEA90;
	sub_8229BE60(ctx, base);
	// bl 0x821aeae8
	ctx.lr = 0x821BEA94;
	sub_821AEAE8(ctx, base);
	// bl 0x821c0410
	ctx.lr = 0x821BEA98;
	sub_821C0410(ctx, base);
	// bl 0x823e2e38
	ctx.lr = 0x821BEA9C;
	sub_823E2E38(ctx, base);
	// bl 0x821bdab8
	ctx.lr = 0x821BEAA0;
	sub_821BDAB8(ctx, base);
	// bl 0x821b98e8
	ctx.lr = 0x821BEAA4;
	sub_821B98E8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-10400
	ctx.r3.s64 = ctx.r11.s64 + -10400;
	// bl 0x822991e8
	ctx.lr = 0x821BEAB0;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-10412
	ctx.r3.s64 = ctx.r10.s64 + -10412;
	// bl 0x822991e8
	ctx.lr = 0x821BEABC;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-18592
	ctx.r3.s64 = ctx.r9.s64 + -18592;
	// bl 0x822991e8
	ctx.lr = 0x821BEAC8;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-8396
	ctx.r3.s64 = ctx.r8.s64 + -8396;
	// bl 0x822991e8
	ctx.lr = 0x821BEAD4;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-8404
	ctx.r3.s64 = ctx.r7.s64 + -8404;
	// bl 0x822991e8
	ctx.lr = 0x821BEAE0;
	sub_822991E8(ctx, base);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r3,r6,31392
	ctx.r3.s64 = ctx.r6.s64 + 31392;
	// bl 0x822991e8
	ctx.lr = 0x821BEAEC;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-10420
	ctx.r3.s64 = ctx.r5.s64 + -10420;
	// bl 0x822991e8
	ctx.lr = 0x821BEAF8;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-8416
	ctx.r3.s64 = ctx.r4.s64 + -8416;
	// bl 0x822991e8
	ctx.lr = 0x821BEB04;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-8424
	ctx.r3.s64 = ctx.r3.s64 + -8424;
	// bl 0x822991e8
	ctx.lr = 0x821BEB10;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-8440
	ctx.r3.s64 = ctx.r11.s64 + -8440;
	// bl 0x822991e8
	ctx.lr = 0x821BEB1C;
	sub_822991E8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,-8460
	ctx.r3.s64 = ctx.r10.s64 + -8460;
	// bl 0x822991e8
	ctx.lr = 0x821BEB28;
	sub_822991E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-8476
	ctx.r3.s64 = ctx.r9.s64 + -8476;
	// bl 0x822991e8
	ctx.lr = 0x821BEB34;
	sub_822991E8(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-10444
	ctx.r3.s64 = ctx.r8.s64 + -10444;
	// bl 0x822991e8
	ctx.lr = 0x821BEB40;
	sub_822991E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,-10456
	ctx.r3.s64 = ctx.r7.s64 + -10456;
	// bl 0x822991e8
	ctx.lr = 0x821BEB4C;
	sub_822991E8(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,-10476
	ctx.r3.s64 = ctx.r6.s64 + -10476;
	// bl 0x822991e8
	ctx.lr = 0x821BEB58;
	sub_822991E8(ctx, base);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,-10492
	ctx.r3.s64 = ctx.r5.s64 + -10492;
	// bl 0x822991e8
	ctx.lr = 0x821BEB64;
	sub_822991E8(ctx, base);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-10508
	ctx.r3.s64 = ctx.r4.s64 + -10508;
	// bl 0x822991e8
	ctx.lr = 0x821BEB70;
	sub_822991E8(ctx, base);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,-10524
	ctx.r3.s64 = ctx.r3.s64 + -10524;
	// bl 0x822991e8
	ctx.lr = 0x821BEB7C;
	sub_822991E8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-8488
	ctx.r3.s64 = ctx.r11.s64 + -8488;
	// bl 0x822991e8
	ctx.lr = 0x821BEB88;
	sub_822991E8(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r3,r8,-26504
	ctx.r3.s64 = ctx.r8.s64 + -26504;
	// li r5,516
	ctx.r5.s64 = 516;
	// stb r11,-25896(r9)
	PPC_STORE_U8(ctx.r9.u32 + -25896, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,-3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + -3632, ctx.r10.u32);
	// bl 0x825a8b10
	ctx.lr = 0x821BEBB0;
	sub_825A8B10(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r4,r7,-8516
	ctx.r4.s64 = ctx.r7.s64 + -8516;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x8229a258
	ctx.lr = 0x821BEBC0;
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
}

__attribute__((alias("__imp__sub_821BEBD4"))) PPC_WEAK_FUNC(sub_821BEBD4);
PPC_FUNC_IMPL(__imp__sub_821BEBD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BEBD8"))) PPC_WEAK_FUNC(sub_821BEBD8);
PPC_FUNC_IMPL(__imp__sub_821BEBD8) {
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
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lwz r11,-3624(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3624);
	// lwz r10,31488(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31488);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,-3624(r9)
	PPC_STORE_U32(ctx.r9.u32 + -3624, ctx.r11.u32);
	// bne cr6,0x821bec14
	if (!ctx.cr6.eq) goto loc_821BEC14;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// cmpw cr6,r11,r3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x821bec1c
	if (!ctx.cr6.eq) goto loc_821BEC1C;
loc_821BEC14:
	// bl 0x821bc410
	ctx.lr = 0x821BEC18;
	sub_821BC410(ctx, base);
	// bl 0x822ce7a0
	ctx.lr = 0x821BEC1C;
	sub_822CE7A0(ctx, base);
loc_821BEC1C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BEC2C"))) PPC_WEAK_FUNC(sub_821BEC2C);
PPC_FUNC_IMPL(__imp__sub_821BEC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BEC30"))) PPC_WEAK_FUNC(sub_821BEC30);
PPC_FUNC_IMPL(__imp__sub_821BEC30) {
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
	// lis r9,-32118
	ctx.r9.s64 = -2104885248;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lwz r11,-3624(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3624);
	// lwz r10,31488(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31488);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,-3624(r9)
	PPC_STORE_U32(ctx.r9.u32 + -3624, ctx.r11.u32);
	// bne cr6,0x821bec74
	if (!ctx.cr6.eq) goto loc_821BEC74;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// cmpw cr6,r11,r3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x821bec74
	if (!ctx.cr6.eq) goto loc_821BEC74;
	// bl 0x821bc410
	ctx.lr = 0x821BEC70;
	sub_821BC410(ctx, base);
	// bl 0x822d05f8
	ctx.lr = 0x821BEC74;
	sub_822D05F8(ctx, base);
loc_821BEC74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BEC84"))) PPC_WEAK_FUNC(sub_821BEC84);
PPC_FUNC_IMPL(__imp__sub_821BEC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BEC88"))) PPC_WEAK_FUNC(sub_821BEC88);
PPC_FUNC_IMPL(__imp__sub_821BEC88) {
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
	// bl 0x821bc468
	ctx.lr = 0x821BEC9C;
	sub_821BC468(ctx, base);
	// bl 0x82306610
	ctx.lr = 0x821BECA0;
	sub_82306610(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BECB0"))) PPC_WEAK_FUNC(sub_821BECB0);
PPC_FUNC_IMPL(__imp__sub_821BECB0) {
	PPC_FUNC_PROLOGUE();
	// b 0x823065d8
	sub_823065D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BECB4"))) PPC_WEAK_FUNC(sub_821BECB4);
PPC_FUNC_IMPL(__imp__sub_821BECB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BECB8"))) PPC_WEAK_FUNC(sub_821BECB8);
PPC_FUNC_IMPL(__imp__sub_821BECB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lwz r3,31492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31492);
	// b 0x823071a8
	sub_823071A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BECC4"))) PPC_WEAK_FUNC(sub_821BECC4);
PPC_FUNC_IMPL(__imp__sub_821BECC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BECC8"))) PPC_WEAK_FUNC(sub_821BECC8);
PPC_FUNC_IMPL(__imp__sub_821BECC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821BECD0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3624(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3624);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821bed0c
	if (!ctx.cr6.eq) goto loc_821BED0C;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,23736(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23736);
	// bl 0x822e49b0
	ctx.lr = 0x821BECF4;
	sub_822E49B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822d32f8
	ctx.lr = 0x821BED04;
	sub_822D32F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821BED0C:
	// lis r28,-32162
	ctx.r28.s64 = -2107768832;
	// lis r27,-31886
	ctx.r27.s64 = -2089680896;
	// lwz r3,31492(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31492);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// ble cr6,0x821bed44
	if (!ctx.cr6.gt) goto loc_821BED44;
	// lwz r11,23736(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 23736);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821bed44
	if (!ctx.cr6.eq) goto loc_821BED44;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r3,-3628(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3628, ctx.r3.u32);
	// bl 0x823071a8
	ctx.lr = 0x821BED3C;
	sub_823071A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821BED44:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,-1
	ctx.r29.s64 = -1;
	// li r31,0
	ctx.r31.s64 = 0;
loc_821BED50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82423f18
	ctx.lr = 0x821BED58;
	sub_82423F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x821bed68
	if (!ctx.cr6.gt) goto loc_821BED68;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_821BED68:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 4, ctx.xer);
	// blt cr6,0x821bed50
	if (ctx.cr6.lt) goto loc_821BED50;
	// cmplwi cr6,r30,1
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 1, ctx.xer);
	// blt cr6,0x821bedc8
	if (ctx.cr6.lt) goto loc_821BEDC8;
	// beq cr6,0x821bedac
	if (ctx.cr6.eq) goto loc_821BEDAC;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,23736(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 23736);
	// bl 0x822e49b0
	ctx.lr = 0x821BED8C;
	sub_822E49B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,31492(r28)
	PPC_STORE_U32(ctx.r28.u32 + 31492, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822d32f8
	ctx.lr = 0x821BEDA4;
	sub_822D32F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821BEDAC:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r29,31492(r28)
	PPC_STORE_U32(ctx.r28.u32 + 31492, ctx.r29.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r29,-3628(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3628, ctx.r29.u32);
	// bl 0x823071a8
	ctx.lr = 0x821BEDC0;
	sub_823071A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821BEDC8:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,-3628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// stw r11,31492(r28)
	PPC_STORE_U32(ctx.r28.u32 + 31492, ctx.r11.u32);
	// bl 0x821bc468
	ctx.lr = 0x821BEDDC;
	sub_821BC468(ctx, base);
	// bl 0x823071a8
	ctx.lr = 0x821BEDE0;
	sub_823071A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BEDE8"))) PPC_WEAK_FUNC(sub_821BEDE8);
PPC_FUNC_IMPL(__imp__sub_821BEDE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// li r11,1
	r11.s64 = 1;
	// stw r11,31488(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31488, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BEDF8"))) PPC_WEAK_FUNC(sub_821BEDF8);
PPC_FUNC_IMPL(__imp__sub_821BEDF8) {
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
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// addi r11,r11,28536
	ctx.r11.s64 = ctx.r11.s64 + 28536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,36
	ctx.r8.s64 = ctx.r11.s64 + 36;
	// stw r10,31488(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31488, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,2
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 2, ctx.xer);
	// bne cr6,0x821bee58
	if (!ctx.cr6.eq) goto loc_821BEE58;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x821BEE48;
	sub_825A9460(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// addi r31,r11,-3628
	ctx.r31.s64 = ctx.r11.s64 + -3628;
	// stw r3,-3628(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3628, ctx.r3.u32);
	// b 0x821bee84
	goto loc_821BEE84;
loc_821BEE58:
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lwz r4,31492(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31492);
	// cmpwi cr6,r4,-1
	ctx.cr6.compare<int32_t>(ctx.r4.s32, -1, ctx.xer);
	// beq cr6,0x821beed8
	if (ctx.cr6.eq) goto loc_821BEED8;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r31,r11,-3628
	ctx.r31.s64 = ctx.r11.s64 + -3628;
	// addi r3,r10,-8340
	ctx.r3.s64 = ctx.r10.s64 + -8340;
	// stw r4,-3628(r11)
	PPC_STORE_U32(ctx.r11.u32 + -3628, ctx.r4.u32);
	// bl 0x822e4c10
	ctx.lr = 0x821BEE80;
	sub_822E4C10(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_821BEE84:
	// bl 0x82304a70
	ctx.lr = 0x821BEE88;
	sub_82304A70(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x823049b8
	ctx.lr = 0x821BEE90;
	sub_823049B8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce7a0
	ctx.lr = 0x821BEE98;
	sub_822CE7A0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_821BEE9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x821beec4
	if (!ctx.cr6.eq) goto loc_821BEEC4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcad8
	ctx.lr = 0x821BEEB0;
	sub_821BCAD8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821beecc
	if (!ctx.cr6.eq) goto loc_821BEECC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823086c8
	ctx.lr = 0x821BEEC0;
	sub_823086C8(ctx, base);
	// b 0x821beecc
	goto loc_821BEECC;
loc_821BEEC4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823086f8
	ctx.lr = 0x821BEECC;
	sub_823086F8(ctx, base);
loc_821BEECC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// blt cr6,0x821bee9c
	if (ctx.cr6.lt) goto loc_821BEE9C;
loc_821BEED8:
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

__attribute__((alias("__imp__sub_821BEEF0"))) PPC_WEAK_FUNC(sub_821BEEF0);
PPC_FUNC_IMPL(__imp__sub_821BEEF0) {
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
	// beq cr6,0x821bef28
	if (ctx.cr6.eq) goto loc_821BEF28;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lwz r3,31492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31492);
	// b 0x821bef38
	goto loc_821BEF38;
loc_821BEF28:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x821BEF38;
	sub_825A9460(ctx, base);
loc_821BEF38:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82304d68
	ctx.lr = 0x821BEF40;
	sub_82304D68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BEF50"))) PPC_WEAK_FUNC(sub_821BEF50);
PPC_FUNC_IMPL(__imp__sub_821BEF50) {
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
	// beq cr6,0x821bef98
	if (ctx.cr6.eq) goto loc_821BEF98;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lwz r3,31492(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31492);
	// bl 0x82304a70
	ctx.lr = 0x821BEF88;
	sub_82304A70(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821BEF98:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x821BEFA8;
	sub_825A9460(ctx, base);
	// bl 0x82304a70
	ctx.lr = 0x821BEFAC;
	sub_82304A70(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BEFBC"))) PPC_WEAK_FUNC(sub_821BEFBC);
PPC_FUNC_IMPL(__imp__sub_821BEFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BEFC0"))) PPC_WEAK_FUNC(sub_821BEFC0);
PPC_FUNC_IMPL(__imp__sub_821BEFC0) {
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
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-3480
	ctx.r5.s64 = ctx.r11.s64 + -3480;
	// addi r3,r9,-8176
	ctx.r3.s64 = ctx.r9.s64 + -8176;
	// addi r4,r10,-4984
	ctx.r4.s64 = ctx.r10.s64 + -4984;
	// bl 0x82299178
	ctx.lr = 0x821BEFE8;
	sub_82299178(ctx, base);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,-3500
	ctx.r5.s64 = ctx.r8.s64 + -3500;
	// addi r3,r6,-8188
	ctx.r3.s64 = ctx.r6.s64 + -8188;
	// addi r4,r7,-4944
	ctx.r4.s64 = ctx.r7.s64 + -4944;
	// bl 0x82299178
	ctx.lr = 0x821BF004;
	sub_82299178(ctx, base);
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,-3520
	ctx.r5.s64 = ctx.r5.s64 + -3520;
	// addi r3,r3,-8208
	ctx.r3.s64 = ctx.r3.s64 + -8208;
	// addi r4,r4,-4936
	ctx.r4.s64 = ctx.r4.s64 + -4936;
	// bl 0x82299178
	ctx.lr = 0x821BF020;
	sub_82299178(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-3540
	ctx.r5.s64 = ctx.r11.s64 + -3540;
	// addi r3,r9,-8232
	ctx.r3.s64 = ctx.r9.s64 + -8232;
	// addi r4,r10,-4920
	ctx.r4.s64 = ctx.r10.s64 + -4920;
	// bl 0x82299178
	ctx.lr = 0x821BF03C;
	sub_82299178(ctx, base);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,-3560
	ctx.r5.s64 = ctx.r8.s64 + -3560;
	// addi r3,r6,-8252
	ctx.r3.s64 = ctx.r6.s64 + -8252;
	// addi r4,r7,-4368
	ctx.r4.s64 = ctx.r7.s64 + -4368;
	// bl 0x82299178
	ctx.lr = 0x821BF058;
	sub_82299178(ctx, base);
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lis r4,-32228
	ctx.r4.s64 = -2112094208;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,-3580
	ctx.r5.s64 = ctx.r5.s64 + -3580;
	// addi r3,r3,-8276
	ctx.r3.s64 = ctx.r3.s64 + -8276;
	// addi r4,r4,-4272
	ctx.r4.s64 = ctx.r4.s64 + -4272;
	// bl 0x82299178
	ctx.lr = 0x821BF074;
	sub_82299178(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r10,-32228
	ctx.r10.s64 = -2112094208;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-3600
	ctx.r5.s64 = ctx.r11.s64 + -3600;
	// addi r3,r9,-8292
	ctx.r3.s64 = ctx.r9.s64 + -8292;
	// addi r4,r10,-4616
	ctx.r4.s64 = ctx.r10.s64 + -4616;
	// bl 0x82299178
	ctx.lr = 0x821BF090;
	sub_82299178(ctx, base);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32228
	ctx.r7.s64 = -2112094208;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,-3620
	ctx.r5.s64 = ctx.r8.s64 + -3620;
	// addi r3,r6,-8312
	ctx.r3.s64 = ctx.r6.s64 + -8312;
	// addi r4,r7,-4632
	ctx.r4.s64 = ctx.r7.s64 + -4632;
	// bl 0x82299178
	ctx.lr = 0x821BF0AC;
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

__attribute__((alias("__imp__sub_821BF0BC"))) PPC_WEAK_FUNC(sub_821BF0BC);
PPC_FUNC_IMPL(__imp__sub_821BF0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BF0C0"))) PPC_WEAK_FUNC(sub_821BF0C0);
PPC_FUNC_IMPL(__imp__sub_821BF0C0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-8144
	ctx.r4.s64 = ctx.r11.s64 + -8144;
	// bl 0x8229a258
	ctx.lr = 0x821BF0DC;
	sub_8229A258(ctx, base);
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

__attribute__((alias("__imp__sub_821BF0F0"))) PPC_WEAK_FUNC(sub_821BF0F0);
PPC_FUNC_IMPL(__imp__sub_821BF0F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821BF0F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-8040
	ctx.r4.s64 = ctx.r11.s64 + -8040;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x8229a258
	ctx.lr = 0x821BF11C;
	sub_8229A258(ctx, base);
	// cmplwi cr6,r30,35
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 35, ctx.xer);
	// beq cr6,0x821bf150
	if (ctx.cr6.eq) goto loc_821BF150;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82564d48
	ctx.lr = 0x821BF12C;
	sub_82564D48(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-8112
	ctx.r4.s64 = ctx.r11.s64 + -8112;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x8229a378
	ctx.lr = 0x821BF144;
	sub_8229A378(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_821BF150:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r4,88(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82575170
	ctx.lr = 0x821BF164;
	sub_82575170(ctx, base);
	// stb r3,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r3.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BF174"))) PPC_WEAK_FUNC(sub_821BF174);
PPC_FUNC_IMPL(__imp__sub_821BF174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BF178"))) PPC_WEAK_FUNC(sub_821BF178);
PPC_FUNC_IMPL(__imp__sub_821BF178) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821bf1c4
	if (!ctx.cr6.eq) goto loc_821BF1C4;
	// bl 0x82564d48
	ctx.lr = 0x821BF1A0;
	sub_82564D48(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-7880
	ctx.r4.s64 = ctx.r11.s64 + -7880;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x8229a470
	ctx.lr = 0x821BF1B4;
	sub_8229A470(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r4,r10,-7920
	ctx.r4.s64 = ctx.r10.s64 + -7920;
	// bl 0x8229a470
	ctx.lr = 0x821BF1C4;
	sub_8229A470(ctx, base);
loc_821BF1C4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821bf290
	if (!ctx.cr6.eq) goto loc_821BF290;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82575118
	ctx.lr = 0x821BF1E8;
	sub_82575118(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821adfe0
	ctx.lr = 0x821BF1FC;
	sub_821ADFE0(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r30.u8);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stfs f0,140(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// sth r9,124(r1)
	PPC_STORE_U16(ctx.r1.u32 + 124, ctx.r9.u16);
	// sth r8,122(r1)
	PPC_STORE_U16(ctx.r1.u32 + 122, ctx.r8.u16);
	// stw r7,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r7.u32);
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// bl 0x82547eb0
	ctx.lr = 0x821BF248;
	sub_82547EB0(ctx, base);
	// bl 0x82548508
	ctx.lr = 0x821BF24C;
	sub_82548508(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x821bf26c
	if (!ctx.cr6.eq) goto loc_821BF26C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r4,r11,-7952
	ctx.r4.s64 = ctx.r11.s64 + -7952;
	// bl 0x8229a378
	ctx.lr = 0x821BF268;
	sub_8229A378(ctx, base);
	// b 0x821bf27c
	goto loc_821BF27C;
loc_821BF26C:
	// cmpwi cr6,r31,2
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2, ctx.xer);
	// beq cr6,0x821bf290
	if (ctx.cr6.eq) goto loc_821BF290;
	// cmpwi cr6,r31,4
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 4, ctx.xer);
	// beq cr6,0x821bf290
	if (ctx.cr6.eq) goto loc_821BF290;
loc_821BF27C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-8012
	ctx.r4.s64 = ctx.r11.s64 + -8012;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x8229a258
	ctx.lr = 0x821BF290;
	sub_8229A258(ctx, base);
loc_821BF290:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_821BF2A8"))) PPC_WEAK_FUNC(sub_821BF2A8);
PPC_FUNC_IMPL(__imp__sub_821BF2A8) {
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
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca40
	ctx.lr = 0x821BF2C4;
	sub_822ECA40(ctx, base);
	// lis r31,-32118
	r31.s64 = -2104885248;
	// lwz r11,-3452(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -3452);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf2fc
	if (cr6.eq) goto loc_821BF2FC;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bf2fc
	if (cr6.eq) goto loc_821BF2FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825493c8
	ctx.lr = 0x821BF2F4;
	sub_825493C8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-3452(r31)
	PPC_STORE_U32(r31.u32 + -3452, r11.u32);
loc_821BF2FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca78
	ctx.lr = 0x821BF304;
	sub_822ECA78(ctx, base);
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

__attribute__((alias("__imp__sub_821BF318"))) PPC_WEAK_FUNC(sub_821BF318);
PPC_FUNC_IMPL(__imp__sub_821BF318) {
	PPC_FUNC_PROLOGUE();
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x82423cc8
	sub_82423CC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821BF328"))) PPC_WEAK_FUNC(sub_821BF328);
PPC_FUNC_IMPL(__imp__sub_821BF328) {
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
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca40
	ctx.lr = 0x821BF340;
	sub_822ECA40(ctx, base);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821bf374
	if (cr6.eq) goto loc_821BF374;
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,-3452(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3452);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf374
	if (cr6.eq) goto loc_821BF374;
	// bl 0x82548508
	ctx.lr = 0x821BF368;
	sub_82548508(ctx, base);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// addi r3,r11,-3448
	ctx.r3.s64 = r11.s64 + -3448;
	// bl 0x8254a4c0
	ctx.lr = 0x821BF374;
	sub_8254A4C0(ctx, base);
loc_821BF374:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca78
	ctx.lr = 0x821BF37C;
	sub_822ECA78(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821BF38C"))) PPC_WEAK_FUNC(sub_821BF38C);
PPC_FUNC_IMPL(__imp__sub_821BF38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821BF390"))) PPC_WEAK_FUNC(sub_821BF390);
PPC_FUNC_IMPL(__imp__sub_821BF390) {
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
	// bl 0x82305dd0
	ctx.lr = 0x821BF3A0;
	sub_82305DD0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf3dc
	if (cr6.eq) goto loc_821BF3DC;
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca40
	ctx.lr = 0x821BF3B8;
	sub_822ECA40(ctx, base);
	// lis r11,-32118
	r11.s64 = -2104885248;
	// lwz r11,-3452(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3452);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821bf3d4
	if (cr6.eq) goto loc_821BF3D4;
	// bl 0x82548508
	ctx.lr = 0x821BF3CC;
	sub_82548508(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8254a1c8
	ctx.lr = 0x821BF3D4;
	sub_8254A1C8(ctx, base);
loc_821BF3D4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca78
	ctx.lr = 0x821BF3DC;
	sub_822ECA78(ctx, base);
loc_821BF3DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

