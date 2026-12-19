#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825C45FC"))) PPC_WEAK_FUNC(sub_825C45FC);
PPC_FUNC_IMPL(__imp__sub_825C45FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4600"))) PPC_WEAK_FUNC(sub_825C4600);
PPC_FUNC_IMPL(__imp__sub_825C4600) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,-12552
	r31.s64 = r11.s64 + -12552;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4628;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6732
	ctx.r3.s64 = ctx.r10.s64 + -6732;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C4640;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4654"))) PPC_WEAK_FUNC(sub_825C4654);
PPC_FUNC_IMPL(__imp__sub_825C4654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4658"))) PPC_WEAK_FUNC(sub_825C4658);
PPC_FUNC_IMPL(__imp__sub_825C4658) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,-12588
	r31.s64 = r11.s64 + -12588;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4680;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7236
	ctx.r3.s64 = ctx.r10.s64 + -7236;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C4698;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C46AC"))) PPC_WEAK_FUNC(sub_825C46AC);
PPC_FUNC_IMPL(__imp__sub_825C46AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C46B0"))) PPC_WEAK_FUNC(sub_825C46B0);
PPC_FUNC_IMPL(__imp__sub_825C46B0) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,-12604
	r31.s64 = r11.s64 + -12604;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C46D8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6700
	ctx.r3.s64 = ctx.r10.s64 + -6700;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C46F0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4704"))) PPC_WEAK_FUNC(sub_825C4704);
PPC_FUNC_IMPL(__imp__sub_825C4704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4708"))) PPC_WEAK_FUNC(sub_825C4708);
PPC_FUNC_IMPL(__imp__sub_825C4708) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5420
	r31.s64 = r11.s64 + 5420;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4730;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7256
	ctx.r3.s64 = ctx.r10.s64 + -7256;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C4748;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C475C"))) PPC_WEAK_FUNC(sub_825C475C);
PPC_FUNC_IMPL(__imp__sub_825C475C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4760"))) PPC_WEAK_FUNC(sub_825C4760);
PPC_FUNC_IMPL(__imp__sub_825C4760) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5432
	r31.s64 = r11.s64 + 5432;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4788;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7232
	ctx.r3.s64 = ctx.r10.s64 + -7232;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C47A0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C47B4"))) PPC_WEAK_FUNC(sub_825C47B4);
PPC_FUNC_IMPL(__imp__sub_825C47B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C47B8"))) PPC_WEAK_FUNC(sub_825C47B8);
PPC_FUNC_IMPL(__imp__sub_825C47B8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5440
	r31.s64 = r11.s64 + 5440;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C47E0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6708
	ctx.r3.s64 = ctx.r10.s64 + -6708;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C47F8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C480C"))) PPC_WEAK_FUNC(sub_825C480C);
PPC_FUNC_IMPL(__imp__sub_825C480C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4810"))) PPC_WEAK_FUNC(sub_825C4810);
PPC_FUNC_IMPL(__imp__sub_825C4810) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5452
	r31.s64 = r11.s64 + 5452;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4838;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7208
	ctx.r3.s64 = ctx.r10.s64 + -7208;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C4850;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4864"))) PPC_WEAK_FUNC(sub_825C4864);
PPC_FUNC_IMPL(__imp__sub_825C4864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4868"))) PPC_WEAK_FUNC(sub_825C4868);
PPC_FUNC_IMPL(__imp__sub_825C4868) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5464
	r31.s64 = r11.s64 + 5464;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4890;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7332
	ctx.r3.s64 = ctx.r10.s64 + -7332;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C48A8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C48BC"))) PPC_WEAK_FUNC(sub_825C48BC);
PPC_FUNC_IMPL(__imp__sub_825C48BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C48C0"))) PPC_WEAK_FUNC(sub_825C48C0);
PPC_FUNC_IMPL(__imp__sub_825C48C0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5472
	r31.s64 = r11.s64 + 5472;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C48E8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6864
	ctx.r3.s64 = ctx.r10.s64 + -6864;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C4900;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4914"))) PPC_WEAK_FUNC(sub_825C4914);
PPC_FUNC_IMPL(__imp__sub_825C4914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4918"))) PPC_WEAK_FUNC(sub_825C4918);
PPC_FUNC_IMPL(__imp__sub_825C4918) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5480
	r31.s64 = r11.s64 + 5480;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4940;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6696
	ctx.r3.s64 = ctx.r10.s64 + -6696;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C4958;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C496C"))) PPC_WEAK_FUNC(sub_825C496C);
PPC_FUNC_IMPL(__imp__sub_825C496C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4970"))) PPC_WEAK_FUNC(sub_825C4970);
PPC_FUNC_IMPL(__imp__sub_825C4970) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5492
	r31.s64 = r11.s64 + 5492;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4998;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6848
	ctx.r3.s64 = ctx.r10.s64 + -6848;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C49B0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C49C4"))) PPC_WEAK_FUNC(sub_825C49C4);
PPC_FUNC_IMPL(__imp__sub_825C49C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C49C8"))) PPC_WEAK_FUNC(sub_825C49C8);
PPC_FUNC_IMPL(__imp__sub_825C49C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5504
	ctx.r4.s64 = r11.s64 + 5504;
	// addi r3,r10,-6688
	ctx.r3.s64 = ctx.r10.s64 + -6688;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C49DC"))) PPC_WEAK_FUNC(sub_825C49DC);
PPC_FUNC_IMPL(__imp__sub_825C49DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C49E0"))) PPC_WEAK_FUNC(sub_825C49E0);
PPC_FUNC_IMPL(__imp__sub_825C49E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5512
	ctx.r4.s64 = r11.s64 + 5512;
	// addi r3,r10,-7116
	ctx.r3.s64 = ctx.r10.s64 + -7116;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C49F4"))) PPC_WEAK_FUNC(sub_825C49F4);
PPC_FUNC_IMPL(__imp__sub_825C49F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C49F8"))) PPC_WEAK_FUNC(sub_825C49F8);
PPC_FUNC_IMPL(__imp__sub_825C49F8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5520
	r31.s64 = r11.s64 + 5520;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4A20;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6796
	ctx.r3.s64 = ctx.r10.s64 + -6796;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C4A38;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4A4C"))) PPC_WEAK_FUNC(sub_825C4A4C);
PPC_FUNC_IMPL(__imp__sub_825C4A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4A50"))) PPC_WEAK_FUNC(sub_825C4A50);
PPC_FUNC_IMPL(__imp__sub_825C4A50) {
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,10376
	r31.s64 = r11.s64 + 10376;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4A78;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7188
	ctx.r3.s64 = ctx.r10.s64 + -7188;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82376420
	ctx.lr = 0x825C4A90;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4AA4"))) PPC_WEAK_FUNC(sub_825C4AA4);
PPC_FUNC_IMPL(__imp__sub_825C4AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4AA8"))) PPC_WEAK_FUNC(sub_825C4AA8);
PPC_FUNC_IMPL(__imp__sub_825C4AA8) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,28704
	r31.s64 = r11.s64 + 28704;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4AD0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6760
	ctx.r3.s64 = ctx.r10.s64 + -6760;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82376420
	ctx.lr = 0x825C4AE8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4AFC"))) PPC_WEAK_FUNC(sub_825C4AFC);
PPC_FUNC_IMPL(__imp__sub_825C4AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4B00"))) PPC_WEAK_FUNC(sub_825C4B00);
PPC_FUNC_IMPL(__imp__sub_825C4B00) {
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
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,-9300
	r31.s64 = r11.s64 + -9300;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4B28;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7168
	ctx.r3.s64 = ctx.r10.s64 + -7168;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82376420
	ctx.lr = 0x825C4B40;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4B54"))) PPC_WEAK_FUNC(sub_825C4B54);
PPC_FUNC_IMPL(__imp__sub_825C4B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4B58"))) PPC_WEAK_FUNC(sub_825C4B58);
PPC_FUNC_IMPL(__imp__sub_825C4B58) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,28700
	r31.s64 = r11.s64 + 28700;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4B80;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7344
	ctx.r3.s64 = ctx.r10.s64 + -7344;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82376420
	ctx.lr = 0x825C4B98;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4BAC"))) PPC_WEAK_FUNC(sub_825C4BAC);
PPC_FUNC_IMPL(__imp__sub_825C4BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4BB0"))) PPC_WEAK_FUNC(sub_825C4BB0);
PPC_FUNC_IMPL(__imp__sub_825C4BB0) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,28712
	r31.s64 = r11.s64 + 28712;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4BD8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6868
	ctx.r3.s64 = ctx.r10.s64 + -6868;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82376420
	ctx.lr = 0x825C4BF0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4C04"))) PPC_WEAK_FUNC(sub_825C4C04);
PPC_FUNC_IMPL(__imp__sub_825C4C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4C08"))) PPC_WEAK_FUNC(sub_825C4C08);
PPC_FUNC_IMPL(__imp__sub_825C4C08) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,28708
	r31.s64 = r11.s64 + 28708;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4C30;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6928
	ctx.r3.s64 = ctx.r10.s64 + -6928;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82376420
	ctx.lr = 0x825C4C48;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4C5C"))) PPC_WEAK_FUNC(sub_825C4C5C);
PPC_FUNC_IMPL(__imp__sub_825C4C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4C60"))) PPC_WEAK_FUNC(sub_825C4C60);
PPC_FUNC_IMPL(__imp__sub_825C4C60) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,28720
	r31.s64 = r11.s64 + 28720;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4C88;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6816
	ctx.r3.s64 = ctx.r10.s64 + -6816;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82376420
	ctx.lr = 0x825C4CA0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4CB4"))) PPC_WEAK_FUNC(sub_825C4CB4);
PPC_FUNC_IMPL(__imp__sub_825C4CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4CB8"))) PPC_WEAK_FUNC(sub_825C4CB8);
PPC_FUNC_IMPL(__imp__sub_825C4CB8) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,28716
	r31.s64 = r11.s64 + 28716;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4CE0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6676
	ctx.r3.s64 = ctx.r10.s64 + -6676;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82376420
	ctx.lr = 0x825C4CF8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4D0C"))) PPC_WEAK_FUNC(sub_825C4D0C);
PPC_FUNC_IMPL(__imp__sub_825C4D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4D10"))) PPC_WEAK_FUNC(sub_825C4D10);
PPC_FUNC_IMPL(__imp__sub_825C4D10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,-9648
	ctx.r4.s64 = r11.s64 + -9648;
	// addi r3,r10,-7416
	ctx.r3.s64 = ctx.r10.s64 + -7416;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C4D24"))) PPC_WEAK_FUNC(sub_825C4D24);
PPC_FUNC_IMPL(__imp__sub_825C4D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4D28"))) PPC_WEAK_FUNC(sub_825C4D28);
PPC_FUNC_IMPL(__imp__sub_825C4D28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,-9656
	ctx.r4.s64 = r11.s64 + -9656;
	// addi r3,r10,-6912
	ctx.r3.s64 = ctx.r10.s64 + -6912;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C4D3C"))) PPC_WEAK_FUNC(sub_825C4D3C);
PPC_FUNC_IMPL(__imp__sub_825C4D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4D40"))) PPC_WEAK_FUNC(sub_825C4D40);
PPC_FUNC_IMPL(__imp__sub_825C4D40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,7284
	ctx.r4.s64 = r11.s64 + 7284;
	// addi r3,r10,-6956
	ctx.r3.s64 = ctx.r10.s64 + -6956;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C4D54"))) PPC_WEAK_FUNC(sub_825C4D54);
PPC_FUNC_IMPL(__imp__sub_825C4D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4D58"))) PPC_WEAK_FUNC(sub_825C4D58);
PPC_FUNC_IMPL(__imp__sub_825C4D58) {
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,7284
	r31.s64 = r11.s64 + 7284;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4D80;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7324
	ctx.r3.s64 = ctx.r10.s64 + -7324;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C4D98;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4DAC"))) PPC_WEAK_FUNC(sub_825C4DAC);
PPC_FUNC_IMPL(__imp__sub_825C4DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4DB0"))) PPC_WEAK_FUNC(sub_825C4DB0);
PPC_FUNC_IMPL(__imp__sub_825C4DB0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5528
	r31.s64 = r11.s64 + 5528;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4DD8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6856
	ctx.r3.s64 = ctx.r10.s64 + -6856;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C4DF0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4E04"))) PPC_WEAK_FUNC(sub_825C4E04);
PPC_FUNC_IMPL(__imp__sub_825C4E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4E08"))) PPC_WEAK_FUNC(sub_825C4E08);
PPC_FUNC_IMPL(__imp__sub_825C4E08) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5544
	r31.s64 = r11.s64 + 5544;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4E30;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6900
	ctx.r3.s64 = ctx.r10.s64 + -6900;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C4E48;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4E5C"))) PPC_WEAK_FUNC(sub_825C4E5C);
PPC_FUNC_IMPL(__imp__sub_825C4E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4E60"))) PPC_WEAK_FUNC(sub_825C4E60);
PPC_FUNC_IMPL(__imp__sub_825C4E60) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5552
	r31.s64 = r11.s64 + 5552;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4E88;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7392
	ctx.r3.s64 = ctx.r10.s64 + -7392;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C4EA0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4EB4"))) PPC_WEAK_FUNC(sub_825C4EB4);
PPC_FUNC_IMPL(__imp__sub_825C4EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4EB8"))) PPC_WEAK_FUNC(sub_825C4EB8);
PPC_FUNC_IMPL(__imp__sub_825C4EB8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5560
	r31.s64 = r11.s64 + 5560;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4EE0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6920
	ctx.r3.s64 = ctx.r10.s64 + -6920;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825C4EF8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4F0C"))) PPC_WEAK_FUNC(sub_825C4F0C);
PPC_FUNC_IMPL(__imp__sub_825C4F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4F10"))) PPC_WEAK_FUNC(sub_825C4F10);
PPC_FUNC_IMPL(__imp__sub_825C4F10) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5564
	r31.s64 = r11.s64 + 5564;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4F38;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7008
	ctx.r3.s64 = ctx.r10.s64 + -7008;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C4F50;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4F64"))) PPC_WEAK_FUNC(sub_825C4F64);
PPC_FUNC_IMPL(__imp__sub_825C4F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4F68"))) PPC_WEAK_FUNC(sub_825C4F68);
PPC_FUNC_IMPL(__imp__sub_825C4F68) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5576
	r31.s64 = r11.s64 + 5576;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4F90;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7260
	ctx.r3.s64 = ctx.r10.s64 + -7260;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C4FA8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C4FBC"))) PPC_WEAK_FUNC(sub_825C4FBC);
PPC_FUNC_IMPL(__imp__sub_825C4FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C4FC0"))) PPC_WEAK_FUNC(sub_825C4FC0);
PPC_FUNC_IMPL(__imp__sub_825C4FC0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5188
	r31.s64 = r11.s64 + 5188;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C4FE8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6704
	ctx.r3.s64 = ctx.r10.s64 + -6704;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C5000;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5014"))) PPC_WEAK_FUNC(sub_825C5014);
PPC_FUNC_IMPL(__imp__sub_825C5014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5018"))) PPC_WEAK_FUNC(sub_825C5018);
PPC_FUNC_IMPL(__imp__sub_825C5018) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5584
	ctx.r4.s64 = r11.s64 + 5584;
	// addi r3,r10,-6844
	ctx.r3.s64 = ctx.r10.s64 + -6844;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C502C"))) PPC_WEAK_FUNC(sub_825C502C);
PPC_FUNC_IMPL(__imp__sub_825C502C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5030"))) PPC_WEAK_FUNC(sub_825C5030);
PPC_FUNC_IMPL(__imp__sub_825C5030) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5596
	ctx.r4.s64 = r11.s64 + 5596;
	// addi r3,r10,-7320
	ctx.r3.s64 = ctx.r10.s64 + -7320;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5044"))) PPC_WEAK_FUNC(sub_825C5044);
PPC_FUNC_IMPL(__imp__sub_825C5044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5048"))) PPC_WEAK_FUNC(sub_825C5048);
PPC_FUNC_IMPL(__imp__sub_825C5048) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5612
	ctx.r4.s64 = r11.s64 + 5612;
	// addi r3,r10,-6752
	ctx.r3.s64 = ctx.r10.s64 + -6752;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C505C"))) PPC_WEAK_FUNC(sub_825C505C);
PPC_FUNC_IMPL(__imp__sub_825C505C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5060"))) PPC_WEAK_FUNC(sub_825C5060);
PPC_FUNC_IMPL(__imp__sub_825C5060) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5632
	ctx.r4.s64 = r11.s64 + 5632;
	// addi r3,r10,-7140
	ctx.r3.s64 = ctx.r10.s64 + -7140;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5074"))) PPC_WEAK_FUNC(sub_825C5074);
PPC_FUNC_IMPL(__imp__sub_825C5074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5078"))) PPC_WEAK_FUNC(sub_825C5078);
PPC_FUNC_IMPL(__imp__sub_825C5078) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5648
	ctx.r4.s64 = r11.s64 + 5648;
	// addi r3,r10,-6992
	ctx.r3.s64 = ctx.r10.s64 + -6992;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C508C"))) PPC_WEAK_FUNC(sub_825C508C);
PPC_FUNC_IMPL(__imp__sub_825C508C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5090"))) PPC_WEAK_FUNC(sub_825C5090);
PPC_FUNC_IMPL(__imp__sub_825C5090) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5664
	r31.s64 = r11.s64 + 5664;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C50B8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6916
	ctx.r3.s64 = ctx.r10.s64 + -6916;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C50D0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C50E4"))) PPC_WEAK_FUNC(sub_825C50E4);
PPC_FUNC_IMPL(__imp__sub_825C50E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C50E8"))) PPC_WEAK_FUNC(sub_825C50E8);
PPC_FUNC_IMPL(__imp__sub_825C50E8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5680
	r31.s64 = r11.s64 + 5680;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5110;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7216
	ctx.r3.s64 = ctx.r10.s64 + -7216;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C5128;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C513C"))) PPC_WEAK_FUNC(sub_825C513C);
PPC_FUNC_IMPL(__imp__sub_825C513C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5140"))) PPC_WEAK_FUNC(sub_825C5140);
PPC_FUNC_IMPL(__imp__sub_825C5140) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5692
	r31.s64 = r11.s64 + 5692;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5168;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7184
	ctx.r3.s64 = ctx.r10.s64 + -7184;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C5180;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5194"))) PPC_WEAK_FUNC(sub_825C5194);
PPC_FUNC_IMPL(__imp__sub_825C5194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5198"))) PPC_WEAK_FUNC(sub_825C5198);
PPC_FUNC_IMPL(__imp__sub_825C5198) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5700
	r31.s64 = r11.s64 + 5700;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C51C0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7072
	ctx.r3.s64 = ctx.r10.s64 + -7072;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C51D8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C51EC"))) PPC_WEAK_FUNC(sub_825C51EC);
PPC_FUNC_IMPL(__imp__sub_825C51EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C51F0"))) PPC_WEAK_FUNC(sub_825C51F0);
PPC_FUNC_IMPL(__imp__sub_825C51F0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5712
	r31.s64 = r11.s64 + 5712;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5218;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6720
	ctx.r3.s64 = ctx.r10.s64 + -6720;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C5230;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5244"))) PPC_WEAK_FUNC(sub_825C5244);
PPC_FUNC_IMPL(__imp__sub_825C5244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5248"))) PPC_WEAK_FUNC(sub_825C5248);
PPC_FUNC_IMPL(__imp__sub_825C5248) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5732
	r31.s64 = r11.s64 + 5732;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5270;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7064
	ctx.r3.s64 = ctx.r10.s64 + -7064;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825C5288;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C529C"))) PPC_WEAK_FUNC(sub_825C529C);
PPC_FUNC_IMPL(__imp__sub_825C529C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C52A0"))) PPC_WEAK_FUNC(sub_825C52A0);
PPC_FUNC_IMPL(__imp__sub_825C52A0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5736
	r31.s64 = r11.s64 + 5736;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C52C8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6932
	ctx.r3.s64 = ctx.r10.s64 + -6932;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C52E0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C52F4"))) PPC_WEAK_FUNC(sub_825C52F4);
PPC_FUNC_IMPL(__imp__sub_825C52F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C52F8"))) PPC_WEAK_FUNC(sub_825C52F8);
PPC_FUNC_IMPL(__imp__sub_825C52F8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5744
	r31.s64 = r11.s64 + 5744;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5320;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7076
	ctx.r3.s64 = ctx.r10.s64 + -7076;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C5338;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C534C"))) PPC_WEAK_FUNC(sub_825C534C);
PPC_FUNC_IMPL(__imp__sub_825C534C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5350"))) PPC_WEAK_FUNC(sub_825C5350);
PPC_FUNC_IMPL(__imp__sub_825C5350) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5752
	r31.s64 = r11.s64 + 5752;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5378;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6852
	ctx.r3.s64 = ctx.r10.s64 + -6852;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C5390;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C53A4"))) PPC_WEAK_FUNC(sub_825C53A4);
PPC_FUNC_IMPL(__imp__sub_825C53A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C53A8"))) PPC_WEAK_FUNC(sub_825C53A8);
PPC_FUNC_IMPL(__imp__sub_825C53A8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5764
	r31.s64 = r11.s64 + 5764;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C53D0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6728
	ctx.r3.s64 = ctx.r10.s64 + -6728;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C53E8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C53FC"))) PPC_WEAK_FUNC(sub_825C53FC);
PPC_FUNC_IMPL(__imp__sub_825C53FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5400"))) PPC_WEAK_FUNC(sub_825C5400);
PPC_FUNC_IMPL(__imp__sub_825C5400) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5772
	r31.s64 = r11.s64 + 5772;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5428;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6764
	ctx.r3.s64 = ctx.r10.s64 + -6764;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C5440;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5454"))) PPC_WEAK_FUNC(sub_825C5454);
PPC_FUNC_IMPL(__imp__sub_825C5454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5458"))) PPC_WEAK_FUNC(sub_825C5458);
PPC_FUNC_IMPL(__imp__sub_825C5458) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5780
	r31.s64 = r11.s64 + 5780;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5480;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7088
	ctx.r3.s64 = ctx.r10.s64 + -7088;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C5498;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C54AC"))) PPC_WEAK_FUNC(sub_825C54AC);
PPC_FUNC_IMPL(__imp__sub_825C54AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C54B0"))) PPC_WEAK_FUNC(sub_825C54B0);
PPC_FUNC_IMPL(__imp__sub_825C54B0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5788
	r31.s64 = r11.s64 + 5788;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C54D8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7292
	ctx.r3.s64 = ctx.r10.s64 + -7292;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C54F0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5504"))) PPC_WEAK_FUNC(sub_825C5504);
PPC_FUNC_IMPL(__imp__sub_825C5504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5508"))) PPC_WEAK_FUNC(sub_825C5508);
PPC_FUNC_IMPL(__imp__sub_825C5508) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5796
	r31.s64 = r11.s64 + 5796;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5530;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6896
	ctx.r3.s64 = ctx.r10.s64 + -6896;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C5548;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C555C"))) PPC_WEAK_FUNC(sub_825C555C);
PPC_FUNC_IMPL(__imp__sub_825C555C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5560"))) PPC_WEAK_FUNC(sub_825C5560);
PPC_FUNC_IMPL(__imp__sub_825C5560) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5804
	r31.s64 = r11.s64 + 5804;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5588;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7060
	ctx.r3.s64 = ctx.r10.s64 + -7060;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C55A0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C55B4"))) PPC_WEAK_FUNC(sub_825C55B4);
PPC_FUNC_IMPL(__imp__sub_825C55B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C55B8"))) PPC_WEAK_FUNC(sub_825C55B8);
PPC_FUNC_IMPL(__imp__sub_825C55B8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5816
	r31.s64 = r11.s64 + 5816;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C55E0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7264
	ctx.r3.s64 = ctx.r10.s64 + -7264;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C55F8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C560C"))) PPC_WEAK_FUNC(sub_825C560C);
PPC_FUNC_IMPL(__imp__sub_825C560C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5610"))) PPC_WEAK_FUNC(sub_825C5610);
PPC_FUNC_IMPL(__imp__sub_825C5610) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5828
	r31.s64 = r11.s64 + 5828;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5638;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7340
	ctx.r3.s64 = ctx.r10.s64 + -7340;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C5650;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5664"))) PPC_WEAK_FUNC(sub_825C5664);
PPC_FUNC_IMPL(__imp__sub_825C5664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5668"))) PPC_WEAK_FUNC(sub_825C5668);
PPC_FUNC_IMPL(__imp__sub_825C5668) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5844
	r31.s64 = r11.s64 + 5844;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5690;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7092
	ctx.r3.s64 = ctx.r10.s64 + -7092;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C56A8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C56BC"))) PPC_WEAK_FUNC(sub_825C56BC);
PPC_FUNC_IMPL(__imp__sub_825C56BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C56C0"))) PPC_WEAK_FUNC(sub_825C56C0);
PPC_FUNC_IMPL(__imp__sub_825C56C0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5852
	r31.s64 = r11.s64 + 5852;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C56E8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6712
	ctx.r3.s64 = ctx.r10.s64 + -6712;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C5700;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5714"))) PPC_WEAK_FUNC(sub_825C5714);
PPC_FUNC_IMPL(__imp__sub_825C5714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5718"))) PPC_WEAK_FUNC(sub_825C5718);
PPC_FUNC_IMPL(__imp__sub_825C5718) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,5868
	r31.s64 = r11.s64 + 5868;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5740;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6740
	ctx.r3.s64 = ctx.r10.s64 + -6740;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825C5758;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C576C"))) PPC_WEAK_FUNC(sub_825C576C);
PPC_FUNC_IMPL(__imp__sub_825C576C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5770"))) PPC_WEAK_FUNC(sub_825C5770);
PPC_FUNC_IMPL(__imp__sub_825C5770) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5888
	ctx.r4.s64 = r11.s64 + 5888;
	// addi r3,r10,-7164
	ctx.r3.s64 = ctx.r10.s64 + -7164;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5784"))) PPC_WEAK_FUNC(sub_825C5784);
PPC_FUNC_IMPL(__imp__sub_825C5784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5788"))) PPC_WEAK_FUNC(sub_825C5788);
PPC_FUNC_IMPL(__imp__sub_825C5788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5896
	ctx.r4.s64 = r11.s64 + 5896;
	// addi r3,r10,-7004
	ctx.r3.s64 = ctx.r10.s64 + -7004;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C579C"))) PPC_WEAK_FUNC(sub_825C579C);
PPC_FUNC_IMPL(__imp__sub_825C579C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C57A0"))) PPC_WEAK_FUNC(sub_825C57A0);
PPC_FUNC_IMPL(__imp__sub_825C57A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5148
	ctx.r4.s64 = r11.s64 + 5148;
	// addi r3,r10,-6832
	ctx.r3.s64 = ctx.r10.s64 + -6832;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C57B4"))) PPC_WEAK_FUNC(sub_825C57B4);
PPC_FUNC_IMPL(__imp__sub_825C57B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C57B8"))) PPC_WEAK_FUNC(sub_825C57B8);
PPC_FUNC_IMPL(__imp__sub_825C57B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5908
	ctx.r4.s64 = r11.s64 + 5908;
	// addi r3,r10,-7248
	ctx.r3.s64 = ctx.r10.s64 + -7248;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C57CC"))) PPC_WEAK_FUNC(sub_825C57CC);
PPC_FUNC_IMPL(__imp__sub_825C57CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C57D0"))) PPC_WEAK_FUNC(sub_825C57D0);
PPC_FUNC_IMPL(__imp__sub_825C57D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5920
	ctx.r4.s64 = r11.s64 + 5920;
	// addi r3,r10,-6980
	ctx.r3.s64 = ctx.r10.s64 + -6980;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C57E4"))) PPC_WEAK_FUNC(sub_825C57E4);
PPC_FUNC_IMPL(__imp__sub_825C57E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C57E8"))) PPC_WEAK_FUNC(sub_825C57E8);
PPC_FUNC_IMPL(__imp__sub_825C57E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5932
	ctx.r4.s64 = r11.s64 + 5932;
	// addi r3,r10,-7228
	ctx.r3.s64 = ctx.r10.s64 + -7228;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C57FC"))) PPC_WEAK_FUNC(sub_825C57FC);
PPC_FUNC_IMPL(__imp__sub_825C57FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5800"))) PPC_WEAK_FUNC(sub_825C5800);
PPC_FUNC_IMPL(__imp__sub_825C5800) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5944
	ctx.r4.s64 = r11.s64 + 5944;
	// addi r3,r10,-7404
	ctx.r3.s64 = ctx.r10.s64 + -7404;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5814"))) PPC_WEAK_FUNC(sub_825C5814);
PPC_FUNC_IMPL(__imp__sub_825C5814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5818"))) PPC_WEAK_FUNC(sub_825C5818);
PPC_FUNC_IMPL(__imp__sub_825C5818) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5952
	ctx.r4.s64 = r11.s64 + 5952;
	// addi r3,r10,-6968
	ctx.r3.s64 = ctx.r10.s64 + -6968;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C582C"))) PPC_WEAK_FUNC(sub_825C582C);
PPC_FUNC_IMPL(__imp__sub_825C582C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5830"))) PPC_WEAK_FUNC(sub_825C5830);
PPC_FUNC_IMPL(__imp__sub_825C5830) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5960
	ctx.r4.s64 = r11.s64 + 5960;
	// addi r3,r10,-6792
	ctx.r3.s64 = ctx.r10.s64 + -6792;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5844"))) PPC_WEAK_FUNC(sub_825C5844);
PPC_FUNC_IMPL(__imp__sub_825C5844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5848"))) PPC_WEAK_FUNC(sub_825C5848);
PPC_FUNC_IMPL(__imp__sub_825C5848) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5968
	ctx.r4.s64 = r11.s64 + 5968;
	// addi r3,r10,-6944
	ctx.r3.s64 = ctx.r10.s64 + -6944;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C585C"))) PPC_WEAK_FUNC(sub_825C585C);
PPC_FUNC_IMPL(__imp__sub_825C585C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5860"))) PPC_WEAK_FUNC(sub_825C5860);
PPC_FUNC_IMPL(__imp__sub_825C5860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5976
	ctx.r4.s64 = r11.s64 + 5976;
	// addi r3,r10,-6672
	ctx.r3.s64 = ctx.r10.s64 + -6672;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5874"))) PPC_WEAK_FUNC(sub_825C5874);
PPC_FUNC_IMPL(__imp__sub_825C5874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5878"))) PPC_WEAK_FUNC(sub_825C5878);
PPC_FUNC_IMPL(__imp__sub_825C5878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5976
	ctx.r4.s64 = r11.s64 + 5976;
	// addi r3,r10,-7204
	ctx.r3.s64 = ctx.r10.s64 + -7204;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C588C"))) PPC_WEAK_FUNC(sub_825C588C);
PPC_FUNC_IMPL(__imp__sub_825C588C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5890"))) PPC_WEAK_FUNC(sub_825C5890);
PPC_FUNC_IMPL(__imp__sub_825C5890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5980
	ctx.r4.s64 = r11.s64 + 5980;
	// addi r3,r10,-7128
	ctx.r3.s64 = ctx.r10.s64 + -7128;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C58A4"))) PPC_WEAK_FUNC(sub_825C58A4);
PPC_FUNC_IMPL(__imp__sub_825C58A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C58A8"))) PPC_WEAK_FUNC(sub_825C58A8);
PPC_FUNC_IMPL(__imp__sub_825C58A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5984
	ctx.r4.s64 = r11.s64 + 5984;
	// addi r3,r10,-7032
	ctx.r3.s64 = ctx.r10.s64 + -7032;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C58BC"))) PPC_WEAK_FUNC(sub_825C58BC);
PPC_FUNC_IMPL(__imp__sub_825C58BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C58C0"))) PPC_WEAK_FUNC(sub_825C58C0);
PPC_FUNC_IMPL(__imp__sub_825C58C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5992
	ctx.r4.s64 = r11.s64 + 5992;
	// addi r3,r10,-6892
	ctx.r3.s64 = ctx.r10.s64 + -6892;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C58D4"))) PPC_WEAK_FUNC(sub_825C58D4);
PPC_FUNC_IMPL(__imp__sub_825C58D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C58D8"))) PPC_WEAK_FUNC(sub_825C58D8);
PPC_FUNC_IMPL(__imp__sub_825C58D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6000
	ctx.r4.s64 = r11.s64 + 6000;
	// addi r3,r10,-7360
	ctx.r3.s64 = ctx.r10.s64 + -7360;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C58EC"))) PPC_WEAK_FUNC(sub_825C58EC);
PPC_FUNC_IMPL(__imp__sub_825C58EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C58F0"))) PPC_WEAK_FUNC(sub_825C58F0);
PPC_FUNC_IMPL(__imp__sub_825C58F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6004
	ctx.r4.s64 = r11.s64 + 6004;
	// addi r3,r10,-7180
	ctx.r3.s64 = ctx.r10.s64 + -7180;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5904"))) PPC_WEAK_FUNC(sub_825C5904);
PPC_FUNC_IMPL(__imp__sub_825C5904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5908"))) PPC_WEAK_FUNC(sub_825C5908);
PPC_FUNC_IMPL(__imp__sub_825C5908) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6012
	ctx.r4.s64 = r11.s64 + 6012;
	// addi r3,r10,-6812
	ctx.r3.s64 = ctx.r10.s64 + -6812;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C591C"))) PPC_WEAK_FUNC(sub_825C591C);
PPC_FUNC_IMPL(__imp__sub_825C591C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5920"))) PPC_WEAK_FUNC(sub_825C5920);
PPC_FUNC_IMPL(__imp__sub_825C5920) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6020
	ctx.r4.s64 = r11.s64 + 6020;
	// addi r3,r10,-7152
	ctx.r3.s64 = ctx.r10.s64 + -7152;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5934"))) PPC_WEAK_FUNC(sub_825C5934);
PPC_FUNC_IMPL(__imp__sub_825C5934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5938"))) PPC_WEAK_FUNC(sub_825C5938);
PPC_FUNC_IMPL(__imp__sub_825C5938) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6028
	ctx.r4.s64 = r11.s64 + 6028;
	// addi r3,r10,-7388
	ctx.r3.s64 = ctx.r10.s64 + -7388;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C594C"))) PPC_WEAK_FUNC(sub_825C594C);
PPC_FUNC_IMPL(__imp__sub_825C594C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5950"))) PPC_WEAK_FUNC(sub_825C5950);
PPC_FUNC_IMPL(__imp__sub_825C5950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6036
	ctx.r4.s64 = r11.s64 + 6036;
	// addi r3,r10,-7056
	ctx.r3.s64 = ctx.r10.s64 + -7056;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5964"))) PPC_WEAK_FUNC(sub_825C5964);
PPC_FUNC_IMPL(__imp__sub_825C5964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5968"))) PPC_WEAK_FUNC(sub_825C5968);
PPC_FUNC_IMPL(__imp__sub_825C5968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6048
	ctx.r4.s64 = r11.s64 + 6048;
	// addi r3,r10,-6880
	ctx.r3.s64 = ctx.r10.s64 + -6880;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C597C"))) PPC_WEAK_FUNC(sub_825C597C);
PPC_FUNC_IMPL(__imp__sub_825C597C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5980"))) PPC_WEAK_FUNC(sub_825C5980);
PPC_FUNC_IMPL(__imp__sub_825C5980) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6056
	ctx.r4.s64 = r11.s64 + 6056;
	// addi r3,r10,-7308
	ctx.r3.s64 = ctx.r10.s64 + -7308;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5994"))) PPC_WEAK_FUNC(sub_825C5994);
PPC_FUNC_IMPL(__imp__sub_825C5994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5998"))) PPC_WEAK_FUNC(sub_825C5998);
PPC_FUNC_IMPL(__imp__sub_825C5998) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6064
	ctx.r4.s64 = r11.s64 + 6064;
	// addi r3,r10,-7288
	ctx.r3.s64 = ctx.r10.s64 + -7288;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C59AC"))) PPC_WEAK_FUNC(sub_825C59AC);
PPC_FUNC_IMPL(__imp__sub_825C59AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C59B0"))) PPC_WEAK_FUNC(sub_825C59B0);
PPC_FUNC_IMPL(__imp__sub_825C59B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5544
	ctx.r4.s64 = r11.s64 + 5544;
	// addi r3,r10,-7276
	ctx.r3.s64 = ctx.r10.s64 + -7276;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C59C4"))) PPC_WEAK_FUNC(sub_825C59C4);
PPC_FUNC_IMPL(__imp__sub_825C59C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C59C8"))) PPC_WEAK_FUNC(sub_825C59C8);
PPC_FUNC_IMPL(__imp__sub_825C59C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5552
	ctx.r4.s64 = r11.s64 + 5552;
	// addi r3,r10,-7372
	ctx.r3.s64 = ctx.r10.s64 + -7372;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C59DC"))) PPC_WEAK_FUNC(sub_825C59DC);
PPC_FUNC_IMPL(__imp__sub_825C59DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C59E0"))) PPC_WEAK_FUNC(sub_825C59E0);
PPC_FUNC_IMPL(__imp__sub_825C59E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5560
	ctx.r4.s64 = r11.s64 + 5560;
	// addi r3,r10,-6780
	ctx.r3.s64 = ctx.r10.s64 + -6780;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C59F4"))) PPC_WEAK_FUNC(sub_825C59F4);
PPC_FUNC_IMPL(__imp__sub_825C59F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C59F8"))) PPC_WEAK_FUNC(sub_825C59F8);
PPC_FUNC_IMPL(__imp__sub_825C59F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5564
	ctx.r4.s64 = r11.s64 + 5564;
	// addi r3,r10,-7104
	ctx.r3.s64 = ctx.r10.s64 + -7104;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5A0C"))) PPC_WEAK_FUNC(sub_825C5A0C);
PPC_FUNC_IMPL(__imp__sub_825C5A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5A10"))) PPC_WEAK_FUNC(sub_825C5A10);
PPC_FUNC_IMPL(__imp__sub_825C5A10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,5576
	ctx.r4.s64 = r11.s64 + 5576;
	// addi r3,r10,-7020
	ctx.r3.s64 = ctx.r10.s64 + -7020;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5A24"))) PPC_WEAK_FUNC(sub_825C5A24);
PPC_FUNC_IMPL(__imp__sub_825C5A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5A28"))) PPC_WEAK_FUNC(sub_825C5A28);
PPC_FUNC_IMPL(__imp__sub_825C5A28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// addi r4,r11,6076
	ctx.r4.s64 = r11.s64 + 6076;
	// addi r3,r10,-7044
	ctx.r3.s64 = ctx.r10.s64 + -7044;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C5A3C"))) PPC_WEAK_FUNC(sub_825C5A3C);
PPC_FUNC_IMPL(__imp__sub_825C5A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5A40"))) PPC_WEAK_FUNC(sub_825C5A40);
PPC_FUNC_IMPL(__imp__sub_825C5A40) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6088
	r31.s64 = r11.s64 + 6088;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5A68;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6820
	ctx.r3.s64 = ctx.r10.s64 + -6820;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C5A80;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5A94"))) PPC_WEAK_FUNC(sub_825C5A94);
PPC_FUNC_IMPL(__imp__sub_825C5A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5A98"))) PPC_WEAK_FUNC(sub_825C5A98);
PPC_FUNC_IMPL(__imp__sub_825C5A98) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6096
	r31.s64 = r11.s64 + 6096;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5AC0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7080
	ctx.r3.s64 = ctx.r10.s64 + -7080;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C5AD8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5AEC"))) PPC_WEAK_FUNC(sub_825C5AEC);
PPC_FUNC_IMPL(__imp__sub_825C5AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5AF0"))) PPC_WEAK_FUNC(sub_825C5AF0);
PPC_FUNC_IMPL(__imp__sub_825C5AF0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6104
	r31.s64 = r11.s64 + 6104;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5B18;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7068
	ctx.r3.s64 = ctx.r10.s64 + -7068;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C5B30;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5B44"))) PPC_WEAK_FUNC(sub_825C5B44);
PPC_FUNC_IMPL(__imp__sub_825C5B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5B48"))) PPC_WEAK_FUNC(sub_825C5B48);
PPC_FUNC_IMPL(__imp__sub_825C5B48) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6112
	r31.s64 = r11.s64 + 6112;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5B70;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6768
	ctx.r3.s64 = ctx.r10.s64 + -6768;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C5B88;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5B9C"))) PPC_WEAK_FUNC(sub_825C5B9C);
PPC_FUNC_IMPL(__imp__sub_825C5B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5BA0"))) PPC_WEAK_FUNC(sub_825C5BA0);
PPC_FUNC_IMPL(__imp__sub_825C5BA0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6120
	r31.s64 = r11.s64 + 6120;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5BC8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6716
	ctx.r3.s64 = ctx.r10.s64 + -6716;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C5BE0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5BF4"))) PPC_WEAK_FUNC(sub_825C5BF4);
PPC_FUNC_IMPL(__imp__sub_825C5BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5BF8"))) PPC_WEAK_FUNC(sub_825C5BF8);
PPC_FUNC_IMPL(__imp__sub_825C5BF8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6132
	r31.s64 = r11.s64 + 6132;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5C20;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7084
	ctx.r3.s64 = ctx.r10.s64 + -7084;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C5C38;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5C4C"))) PPC_WEAK_FUNC(sub_825C5C4C);
PPC_FUNC_IMPL(__imp__sub_825C5C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5C50"))) PPC_WEAK_FUNC(sub_825C5C50);
PPC_FUNC_IMPL(__imp__sub_825C5C50) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6144
	r31.s64 = r11.s64 + 6144;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5C78;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6736
	ctx.r3.s64 = ctx.r10.s64 + -6736;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C5C90;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5CA4"))) PPC_WEAK_FUNC(sub_825C5CA4);
PPC_FUNC_IMPL(__imp__sub_825C5CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5CA8"))) PPC_WEAK_FUNC(sub_825C5CA8);
PPC_FUNC_IMPL(__imp__sub_825C5CA8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6160
	r31.s64 = r11.s64 + 6160;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5CD0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6756
	ctx.r3.s64 = ctx.r10.s64 + -6756;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C5CE8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5CFC"))) PPC_WEAK_FUNC(sub_825C5CFC);
PPC_FUNC_IMPL(__imp__sub_825C5CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5D00"))) PPC_WEAK_FUNC(sub_825C5D00);
PPC_FUNC_IMPL(__imp__sub_825C5D00) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6176
	r31.s64 = r11.s64 + 6176;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5D28;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7192
	ctx.r3.s64 = ctx.r10.s64 + -7192;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C5D40;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5D54"))) PPC_WEAK_FUNC(sub_825C5D54);
PPC_FUNC_IMPL(__imp__sub_825C5D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5D58"))) PPC_WEAK_FUNC(sub_825C5D58);
PPC_FUNC_IMPL(__imp__sub_825C5D58) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6192
	r31.s64 = r11.s64 + 6192;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5D80;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7296
	ctx.r3.s64 = ctx.r10.s64 + -7296;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C5D98;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5DAC"))) PPC_WEAK_FUNC(sub_825C5DAC);
PPC_FUNC_IMPL(__imp__sub_825C5DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5DB0"))) PPC_WEAK_FUNC(sub_825C5DB0);
PPC_FUNC_IMPL(__imp__sub_825C5DB0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6208
	r31.s64 = r11.s64 + 6208;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5DD8;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6860
	ctx.r3.s64 = ctx.r10.s64 + -6860;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C5DF0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5E04"))) PPC_WEAK_FUNC(sub_825C5E04);
PPC_FUNC_IMPL(__imp__sub_825C5E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5E08"))) PPC_WEAK_FUNC(sub_825C5E08);
PPC_FUNC_IMPL(__imp__sub_825C5E08) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6216
	r31.s64 = r11.s64 + 6216;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5E30;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6924
	ctx.r3.s64 = ctx.r10.s64 + -6924;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C5E48;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5E5C"))) PPC_WEAK_FUNC(sub_825C5E5C);
PPC_FUNC_IMPL(__imp__sub_825C5E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5E60"))) PPC_WEAK_FUNC(sub_825C5E60);
PPC_FUNC_IMPL(__imp__sub_825C5E60) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6228
	r31.s64 = r11.s64 + 6228;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5E88;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7328
	ctx.r3.s64 = ctx.r10.s64 + -7328;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C5EA0;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5EB4"))) PPC_WEAK_FUNC(sub_825C5EB4);
PPC_FUNC_IMPL(__imp__sub_825C5EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5EB8"))) PPC_WEAK_FUNC(sub_825C5EB8);
PPC_FUNC_IMPL(__imp__sub_825C5EB8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6236
	r31.s64 = r11.s64 + 6236;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5EE0;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-6724
	ctx.r3.s64 = ctx.r10.s64 + -6724;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C5EF8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5F0C"))) PPC_WEAK_FUNC(sub_825C5F0C);
PPC_FUNC_IMPL(__imp__sub_825C5F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5F10"))) PPC_WEAK_FUNC(sub_825C5F10);
PPC_FUNC_IMPL(__imp__sub_825C5F10) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r11,6244
	r31.s64 = r11.s64 + 6244;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C5F38;
	sub_823537A0(ctx, base);
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,-7252
	ctx.r3.s64 = ctx.r10.s64 + -7252;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C5F50;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5F64"))) PPC_WEAK_FUNC(sub_825C5F64);
PPC_FUNC_IMPL(__imp__sub_825C5F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5F68"))) PPC_WEAK_FUNC(sub_825C5F68);
PPC_FUNC_IMPL(__imp__sub_825C5F68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// lfs f0,-20380(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20380);
	f0.f64 = double(temp.f32);
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// stfs f0,-6600(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -6600, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825C5F80"))) PPC_WEAK_FUNC(sub_825C5F80);
PPC_FUNC_IMPL(__imp__sub_825C5F80) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,5176
	r31.s64 = ctx.r9.s64 + 5176;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-14144
	r30.s64 = ctx.r10.s64 + -14144;
	// stw r11,-14144(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14144, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C5FC0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C5FD4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C5FEC"))) PPC_WEAK_FUNC(sub_825C5FEC);
PPC_FUNC_IMPL(__imp__sub_825C5FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C5FF0"))) PPC_WEAK_FUNC(sub_825C5FF0);
PPC_FUNC_IMPL(__imp__sub_825C5FF0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,6368
	r31.s64 = ctx.r9.s64 + 6368;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-14132
	r30.s64 = ctx.r10.s64 + -14132;
	// stw r11,-14132(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14132, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6030;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C6044;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C605C"))) PPC_WEAK_FUNC(sub_825C605C);
PPC_FUNC_IMPL(__imp__sub_825C605C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6060"))) PPC_WEAK_FUNC(sub_825C6060);
PPC_FUNC_IMPL(__imp__sub_825C6060) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,6380
	r31.s64 = ctx.r9.s64 + 6380;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-14140
	r30.s64 = ctx.r10.s64 + -14140;
	// stw r11,-14140(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14140, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C60A0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C60B4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C60CC"))) PPC_WEAK_FUNC(sub_825C60CC);
PPC_FUNC_IMPL(__imp__sub_825C60CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C60D0"))) PPC_WEAK_FUNC(sub_825C60D0);
PPC_FUNC_IMPL(__imp__sub_825C60D0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,6392
	r31.s64 = ctx.r9.s64 + 6392;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-14152
	r30.s64 = ctx.r10.s64 + -14152;
	// stw r11,-14152(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14152, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6110;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C6124;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C613C"))) PPC_WEAK_FUNC(sub_825C613C);
PPC_FUNC_IMPL(__imp__sub_825C613C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6140"))) PPC_WEAK_FUNC(sub_825C6140);
PPC_FUNC_IMPL(__imp__sub_825C6140) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,6404
	r31.s64 = ctx.r9.s64 + 6404;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-14136
	r30.s64 = ctx.r10.s64 + -14136;
	// stw r11,-14136(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14136, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6180;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C6194;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C61AC"))) PPC_WEAK_FUNC(sub_825C61AC);
PPC_FUNC_IMPL(__imp__sub_825C61AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C61B0"))) PPC_WEAK_FUNC(sub_825C61B0);
PPC_FUNC_IMPL(__imp__sub_825C61B0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,6420
	r31.s64 = ctx.r9.s64 + 6420;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-14148
	r30.s64 = ctx.r10.s64 + -14148;
	// stw r11,-14148(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14148, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C61F0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C6204;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C621C"))) PPC_WEAK_FUNC(sub_825C621C);
PPC_FUNC_IMPL(__imp__sub_825C621C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6220"))) PPC_WEAK_FUNC(sub_825C6220);
PPC_FUNC_IMPL(__imp__sub_825C6220) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,7924
	r31.s64 = ctx.r9.s64 + 7924;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13460
	r30.s64 = ctx.r10.s64 + -13460;
	// stw r11,-13460(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13460, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6260;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C6274;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C628C"))) PPC_WEAK_FUNC(sub_825C628C);
PPC_FUNC_IMPL(__imp__sub_825C628C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6290"))) PPC_WEAK_FUNC(sub_825C6290);
PPC_FUNC_IMPL(__imp__sub_825C6290) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,7944
	r31.s64 = ctx.r9.s64 + 7944;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13308
	r30.s64 = ctx.r10.s64 + -13308;
	// stw r11,-13308(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13308, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C62D0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C62E4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C62FC"))) PPC_WEAK_FUNC(sub_825C62FC);
PPC_FUNC_IMPL(__imp__sub_825C62FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6300"))) PPC_WEAK_FUNC(sub_825C6300);
PPC_FUNC_IMPL(__imp__sub_825C6300) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,7964
	r31.s64 = ctx.r9.s64 + 7964;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13320
	r30.s64 = ctx.r10.s64 + -13320;
	// stw r11,-13320(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13320, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6340;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,15
	ctx.r6.s64 = 15;
	// bl 0x82376420
	ctx.lr = 0x825C6354;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C636C"))) PPC_WEAK_FUNC(sub_825C636C);
PPC_FUNC_IMPL(__imp__sub_825C636C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6370"))) PPC_WEAK_FUNC(sub_825C6370);
PPC_FUNC_IMPL(__imp__sub_825C6370) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,7980
	r31.s64 = ctx.r9.s64 + 7980;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13400
	r30.s64 = ctx.r10.s64 + -13400;
	// stw r11,-13400(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13400, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C63B0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,15
	ctx.r6.s64 = 15;
	// bl 0x82376420
	ctx.lr = 0x825C63C4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C63DC"))) PPC_WEAK_FUNC(sub_825C63DC);
PPC_FUNC_IMPL(__imp__sub_825C63DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C63E0"))) PPC_WEAK_FUNC(sub_825C63E0);
PPC_FUNC_IMPL(__imp__sub_825C63E0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,7996
	r31.s64 = ctx.r9.s64 + 7996;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13380
	r30.s64 = ctx.r10.s64 + -13380;
	// stw r11,-13380(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13380, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6420;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C6434;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C644C"))) PPC_WEAK_FUNC(sub_825C644C);
PPC_FUNC_IMPL(__imp__sub_825C644C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6450"))) PPC_WEAK_FUNC(sub_825C6450);
PPC_FUNC_IMPL(__imp__sub_825C6450) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8012
	r31.s64 = ctx.r9.s64 + 8012;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13448
	r30.s64 = ctx.r10.s64 + -13448;
	// stw r11,-13448(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13448, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6490;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C64A4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C64BC"))) PPC_WEAK_FUNC(sub_825C64BC);
PPC_FUNC_IMPL(__imp__sub_825C64BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C64C0"))) PPC_WEAK_FUNC(sub_825C64C0);
PPC_FUNC_IMPL(__imp__sub_825C64C0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8028
	r31.s64 = ctx.r9.s64 + 8028;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13452
	r30.s64 = ctx.r10.s64 + -13452;
	// stw r11,-13452(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13452, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6500;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C6514;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C652C"))) PPC_WEAK_FUNC(sub_825C652C);
PPC_FUNC_IMPL(__imp__sub_825C652C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6530"))) PPC_WEAK_FUNC(sub_825C6530);
PPC_FUNC_IMPL(__imp__sub_825C6530) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8040
	r31.s64 = ctx.r9.s64 + 8040;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13424
	r30.s64 = ctx.r10.s64 + -13424;
	// stw r11,-13424(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13424, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6570;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C6584;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C659C"))) PPC_WEAK_FUNC(sub_825C659C);
PPC_FUNC_IMPL(__imp__sub_825C659C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C65A0"))) PPC_WEAK_FUNC(sub_825C65A0);
PPC_FUNC_IMPL(__imp__sub_825C65A0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8052
	r31.s64 = ctx.r9.s64 + 8052;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13364
	r30.s64 = ctx.r10.s64 + -13364;
	// stw r11,-13364(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13364, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C65E0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C65F4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C660C"))) PPC_WEAK_FUNC(sub_825C660C);
PPC_FUNC_IMPL(__imp__sub_825C660C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6610"))) PPC_WEAK_FUNC(sub_825C6610);
PPC_FUNC_IMPL(__imp__sub_825C6610) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8072
	r31.s64 = ctx.r9.s64 + 8072;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13344
	r30.s64 = ctx.r10.s64 + -13344;
	// stw r11,-13344(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13344, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6650;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C6664;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C667C"))) PPC_WEAK_FUNC(sub_825C667C);
PPC_FUNC_IMPL(__imp__sub_825C667C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6680"))) PPC_WEAK_FUNC(sub_825C6680);
PPC_FUNC_IMPL(__imp__sub_825C6680) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8092
	r31.s64 = ctx.r9.s64 + 8092;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13376
	r30.s64 = ctx.r10.s64 + -13376;
	// stw r11,-13376(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13376, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C66C0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C66D4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C66EC"))) PPC_WEAK_FUNC(sub_825C66EC);
PPC_FUNC_IMPL(__imp__sub_825C66EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C66F0"))) PPC_WEAK_FUNC(sub_825C66F0);
PPC_FUNC_IMPL(__imp__sub_825C66F0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8112
	r31.s64 = ctx.r9.s64 + 8112;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13336
	r30.s64 = ctx.r10.s64 + -13336;
	// stw r11,-13336(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13336, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6730;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C6744;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C675C"))) PPC_WEAK_FUNC(sub_825C675C);
PPC_FUNC_IMPL(__imp__sub_825C675C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6760"))) PPC_WEAK_FUNC(sub_825C6760);
PPC_FUNC_IMPL(__imp__sub_825C6760) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8132
	r31.s64 = ctx.r9.s64 + 8132;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13368
	r30.s64 = ctx.r10.s64 + -13368;
	// stw r11,-13368(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13368, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C67A0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C67B4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C67CC"))) PPC_WEAK_FUNC(sub_825C67CC);
PPC_FUNC_IMPL(__imp__sub_825C67CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C67D0"))) PPC_WEAK_FUNC(sub_825C67D0);
PPC_FUNC_IMPL(__imp__sub_825C67D0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8152
	r31.s64 = ctx.r9.s64 + 8152;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13388
	r30.s64 = ctx.r10.s64 + -13388;
	// stw r11,-13388(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13388, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6810;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C6824;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C683C"))) PPC_WEAK_FUNC(sub_825C683C);
PPC_FUNC_IMPL(__imp__sub_825C683C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6840"))) PPC_WEAK_FUNC(sub_825C6840);
PPC_FUNC_IMPL(__imp__sub_825C6840) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8172
	r31.s64 = ctx.r9.s64 + 8172;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13328
	r30.s64 = ctx.r10.s64 + -13328;
	// stw r11,-13328(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13328, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6880;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825C6894;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C68AC"))) PPC_WEAK_FUNC(sub_825C68AC);
PPC_FUNC_IMPL(__imp__sub_825C68AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C68B0"))) PPC_WEAK_FUNC(sub_825C68B0);
PPC_FUNC_IMPL(__imp__sub_825C68B0) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8192
	r31.s64 = ctx.r9.s64 + 8192;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13404
	r30.s64 = ctx.r10.s64 + -13404;
	// stw r11,-13404(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13404, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C68F0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C6904;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C691C"))) PPC_WEAK_FUNC(sub_825C691C);
PPC_FUNC_IMPL(__imp__sub_825C691C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6920"))) PPC_WEAK_FUNC(sub_825C6920);
PPC_FUNC_IMPL(__imp__sub_825C6920) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8212
	r31.s64 = ctx.r9.s64 + 8212;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13348
	r30.s64 = ctx.r10.s64 + -13348;
	// stw r11,-13348(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13348, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6960;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825C6974;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C698C"))) PPC_WEAK_FUNC(sub_825C698C);
PPC_FUNC_IMPL(__imp__sub_825C698C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6990"))) PPC_WEAK_FUNC(sub_825C6990);
PPC_FUNC_IMPL(__imp__sub_825C6990) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,8232
	r31.s64 = ctx.r9.s64 + 8232;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13356
	r30.s64 = ctx.r10.s64 + -13356;
	// stw r11,-13356(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13356, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C69D0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825C69E4;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_825C69FC"))) PPC_WEAK_FUNC(sub_825C69FC);
PPC_FUNC_IMPL(__imp__sub_825C69FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

