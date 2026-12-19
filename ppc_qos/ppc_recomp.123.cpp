#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825C6A00"))) PPC_WEAK_FUNC(sub_825C6A00);
PPC_FUNC_IMPL(__imp__sub_825C6A00) {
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
	// addi r31,r9,8252
	r31.s64 = ctx.r9.s64 + 8252;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13408
	r30.s64 = ctx.r10.s64 + -13408;
	// stw r11,-13408(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13408, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6A40;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,20
	ctx.r6.s64 = 20;
	// bl 0x82376420
	ctx.lr = 0x825C6A54;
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

__attribute__((alias("__imp__sub_825C6A6C"))) PPC_WEAK_FUNC(sub_825C6A6C);
PPC_FUNC_IMPL(__imp__sub_825C6A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6A70"))) PPC_WEAK_FUNC(sub_825C6A70);
PPC_FUNC_IMPL(__imp__sub_825C6A70) {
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
	// addi r31,r9,8276
	r31.s64 = ctx.r9.s64 + 8276;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13428
	r30.s64 = ctx.r10.s64 + -13428;
	// stw r11,-13428(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13428, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6AB0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,20
	ctx.r6.s64 = 20;
	// bl 0x82376420
	ctx.lr = 0x825C6AC4;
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

__attribute__((alias("__imp__sub_825C6ADC"))) PPC_WEAK_FUNC(sub_825C6ADC);
PPC_FUNC_IMPL(__imp__sub_825C6ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6AE0"))) PPC_WEAK_FUNC(sub_825C6AE0);
PPC_FUNC_IMPL(__imp__sub_825C6AE0) {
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
	// addi r31,r9,8300
	r31.s64 = ctx.r9.s64 + 8300;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13340
	r30.s64 = ctx.r10.s64 + -13340;
	// stw r11,-13340(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13340, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6B20;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C6B34;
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

__attribute__((alias("__imp__sub_825C6B4C"))) PPC_WEAK_FUNC(sub_825C6B4C);
PPC_FUNC_IMPL(__imp__sub_825C6B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6B50"))) PPC_WEAK_FUNC(sub_825C6B50);
PPC_FUNC_IMPL(__imp__sub_825C6B50) {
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
	// addi r31,r9,8320
	r31.s64 = ctx.r9.s64 + 8320;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13372
	r30.s64 = ctx.r10.s64 + -13372;
	// stw r11,-13372(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13372, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6B90;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C6BA4;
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

__attribute__((alias("__imp__sub_825C6BBC"))) PPC_WEAK_FUNC(sub_825C6BBC);
PPC_FUNC_IMPL(__imp__sub_825C6BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6BC0"))) PPC_WEAK_FUNC(sub_825C6BC0);
PPC_FUNC_IMPL(__imp__sub_825C6BC0) {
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
	// addi r31,r9,8340
	r31.s64 = ctx.r9.s64 + 8340;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13300
	r30.s64 = ctx.r10.s64 + -13300;
	// stw r11,-13300(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13300, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6C00;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,21
	ctx.r6.s64 = 21;
	// bl 0x82376420
	ctx.lr = 0x825C6C14;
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

__attribute__((alias("__imp__sub_825C6C2C"))) PPC_WEAK_FUNC(sub_825C6C2C);
PPC_FUNC_IMPL(__imp__sub_825C6C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6C30"))) PPC_WEAK_FUNC(sub_825C6C30);
PPC_FUNC_IMPL(__imp__sub_825C6C30) {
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
	// addi r31,r9,8364
	r31.s64 = ctx.r9.s64 + 8364;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13360
	r30.s64 = ctx.r10.s64 + -13360;
	// stw r11,-13360(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13360, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6C70;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C6C84;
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

__attribute__((alias("__imp__sub_825C6C9C"))) PPC_WEAK_FUNC(sub_825C6C9C);
PPC_FUNC_IMPL(__imp__sub_825C6C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6CA0"))) PPC_WEAK_FUNC(sub_825C6CA0);
PPC_FUNC_IMPL(__imp__sub_825C6CA0) {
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
	// addi r31,r9,8380
	r31.s64 = ctx.r9.s64 + 8380;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13420
	r30.s64 = ctx.r10.s64 + -13420;
	// stw r11,-13420(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13420, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6CE0;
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
	ctx.lr = 0x825C6CF4;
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

__attribute__((alias("__imp__sub_825C6D0C"))) PPC_WEAK_FUNC(sub_825C6D0C);
PPC_FUNC_IMPL(__imp__sub_825C6D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6D10"))) PPC_WEAK_FUNC(sub_825C6D10);
PPC_FUNC_IMPL(__imp__sub_825C6D10) {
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
	// addi r31,r9,8396
	r31.s64 = ctx.r9.s64 + 8396;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13464
	r30.s64 = ctx.r10.s64 + -13464;
	// stw r11,-13464(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13464, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6D50;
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
	ctx.lr = 0x825C6D64;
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

__attribute__((alias("__imp__sub_825C6D7C"))) PPC_WEAK_FUNC(sub_825C6D7C);
PPC_FUNC_IMPL(__imp__sub_825C6D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6D80"))) PPC_WEAK_FUNC(sub_825C6D80);
PPC_FUNC_IMPL(__imp__sub_825C6D80) {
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
	// addi r31,r9,8412
	r31.s64 = ctx.r9.s64 + 8412;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13312
	r30.s64 = ctx.r10.s64 + -13312;
	// stw r11,-13312(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13312, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6DC0;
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
	ctx.lr = 0x825C6DD4;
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

__attribute__((alias("__imp__sub_825C6DEC"))) PPC_WEAK_FUNC(sub_825C6DEC);
PPC_FUNC_IMPL(__imp__sub_825C6DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6DF0"))) PPC_WEAK_FUNC(sub_825C6DF0);
PPC_FUNC_IMPL(__imp__sub_825C6DF0) {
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
	// addi r31,r9,8432
	r31.s64 = ctx.r9.s64 + 8432;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13436
	r30.s64 = ctx.r10.s64 + -13436;
	// stw r11,-13436(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13436, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6E30;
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
	ctx.lr = 0x825C6E44;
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

__attribute__((alias("__imp__sub_825C6E5C"))) PPC_WEAK_FUNC(sub_825C6E5C);
PPC_FUNC_IMPL(__imp__sub_825C6E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6E60"))) PPC_WEAK_FUNC(sub_825C6E60);
PPC_FUNC_IMPL(__imp__sub_825C6E60) {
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
	// addi r31,r9,8452
	r31.s64 = ctx.r9.s64 + 8452;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13352
	r30.s64 = ctx.r10.s64 + -13352;
	// stw r11,-13352(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13352, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6EA0;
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
	ctx.lr = 0x825C6EB4;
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

__attribute__((alias("__imp__sub_825C6ECC"))) PPC_WEAK_FUNC(sub_825C6ECC);
PPC_FUNC_IMPL(__imp__sub_825C6ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6ED0"))) PPC_WEAK_FUNC(sub_825C6ED0);
PPC_FUNC_IMPL(__imp__sub_825C6ED0) {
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
	// addi r31,r9,8468
	r31.s64 = ctx.r9.s64 + 8468;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13440
	r30.s64 = ctx.r10.s64 + -13440;
	// stw r11,-13440(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13440, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6F10;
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
	ctx.lr = 0x825C6F24;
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

__attribute__((alias("__imp__sub_825C6F3C"))) PPC_WEAK_FUNC(sub_825C6F3C);
PPC_FUNC_IMPL(__imp__sub_825C6F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6F40"))) PPC_WEAK_FUNC(sub_825C6F40);
PPC_FUNC_IMPL(__imp__sub_825C6F40) {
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
	// addi r31,r9,8484
	r31.s64 = ctx.r9.s64 + 8484;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13412
	r30.s64 = ctx.r10.s64 + -13412;
	// stw r11,-13412(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13412, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6F80;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C6F94;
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

__attribute__((alias("__imp__sub_825C6FAC"))) PPC_WEAK_FUNC(sub_825C6FAC);
PPC_FUNC_IMPL(__imp__sub_825C6FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C6FB0"))) PPC_WEAK_FUNC(sub_825C6FB0);
PPC_FUNC_IMPL(__imp__sub_825C6FB0) {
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
	// addi r31,r9,8504
	r31.s64 = ctx.r9.s64 + 8504;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13324
	r30.s64 = ctx.r10.s64 + -13324;
	// stw r11,-13324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13324, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C6FF0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C7004;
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

__attribute__((alias("__imp__sub_825C701C"))) PPC_WEAK_FUNC(sub_825C701C);
PPC_FUNC_IMPL(__imp__sub_825C701C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7020"))) PPC_WEAK_FUNC(sub_825C7020);
PPC_FUNC_IMPL(__imp__sub_825C7020) {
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
	// addi r31,r9,8520
	r31.s64 = ctx.r9.s64 + 8520;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13384
	r30.s64 = ctx.r10.s64 + -13384;
	// stw r11,-13384(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13384, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7060;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C7074;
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

__attribute__((alias("__imp__sub_825C708C"))) PPC_WEAK_FUNC(sub_825C708C);
PPC_FUNC_IMPL(__imp__sub_825C708C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7090"))) PPC_WEAK_FUNC(sub_825C7090);
PPC_FUNC_IMPL(__imp__sub_825C7090) {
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
	// addi r31,r9,8536
	r31.s64 = ctx.r9.s64 + 8536;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13296
	r30.s64 = ctx.r10.s64 + -13296;
	// stw r11,-13296(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13296, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C70D0;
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
	ctx.lr = 0x825C70E4;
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

__attribute__((alias("__imp__sub_825C70FC"))) PPC_WEAK_FUNC(sub_825C70FC);
PPC_FUNC_IMPL(__imp__sub_825C70FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7100"))) PPC_WEAK_FUNC(sub_825C7100);
PPC_FUNC_IMPL(__imp__sub_825C7100) {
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
	// addi r31,r9,8556
	r31.s64 = ctx.r9.s64 + 8556;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13304
	r30.s64 = ctx.r10.s64 + -13304;
	// stw r11,-13304(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13304, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7140;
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
	ctx.lr = 0x825C7154;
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

__attribute__((alias("__imp__sub_825C716C"))) PPC_WEAK_FUNC(sub_825C716C);
PPC_FUNC_IMPL(__imp__sub_825C716C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7170"))) PPC_WEAK_FUNC(sub_825C7170);
PPC_FUNC_IMPL(__imp__sub_825C7170) {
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
	// addi r31,r9,8576
	r31.s64 = ctx.r9.s64 + 8576;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13432
	r30.s64 = ctx.r10.s64 + -13432;
	// stw r11,-13432(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13432, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C71B0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C71C4;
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

__attribute__((alias("__imp__sub_825C71DC"))) PPC_WEAK_FUNC(sub_825C71DC);
PPC_FUNC_IMPL(__imp__sub_825C71DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C71E0"))) PPC_WEAK_FUNC(sub_825C71E0);
PPC_FUNC_IMPL(__imp__sub_825C71E0) {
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
	// addi r31,r9,8592
	r31.s64 = ctx.r9.s64 + 8592;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13416
	r30.s64 = ctx.r10.s64 + -13416;
	// stw r11,-13416(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13416, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7220;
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
	ctx.lr = 0x825C7234;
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

__attribute__((alias("__imp__sub_825C724C"))) PPC_WEAK_FUNC(sub_825C724C);
PPC_FUNC_IMPL(__imp__sub_825C724C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7250"))) PPC_WEAK_FUNC(sub_825C7250);
PPC_FUNC_IMPL(__imp__sub_825C7250) {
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
	// addi r31,r9,8608
	r31.s64 = ctx.r9.s64 + 8608;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13316
	r30.s64 = ctx.r10.s64 + -13316;
	// stw r11,-13316(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13316, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7290;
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
	ctx.lr = 0x825C72A4;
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

__attribute__((alias("__imp__sub_825C72BC"))) PPC_WEAK_FUNC(sub_825C72BC);
PPC_FUNC_IMPL(__imp__sub_825C72BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C72C0"))) PPC_WEAK_FUNC(sub_825C72C0);
PPC_FUNC_IMPL(__imp__sub_825C72C0) {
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
	// addi r31,r9,8624
	r31.s64 = ctx.r9.s64 + 8624;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13332
	r30.s64 = ctx.r10.s64 + -13332;
	// stw r11,-13332(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13332, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7300;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C7314;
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

__attribute__((alias("__imp__sub_825C732C"))) PPC_WEAK_FUNC(sub_825C732C);
PPC_FUNC_IMPL(__imp__sub_825C732C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7330"))) PPC_WEAK_FUNC(sub_825C7330);
PPC_FUNC_IMPL(__imp__sub_825C7330) {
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
	// addi r31,r9,8644
	r31.s64 = ctx.r9.s64 + 8644;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13444
	r30.s64 = ctx.r10.s64 + -13444;
	// stw r11,-13444(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13444, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7370;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C7384;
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

__attribute__((alias("__imp__sub_825C739C"))) PPC_WEAK_FUNC(sub_825C739C);
PPC_FUNC_IMPL(__imp__sub_825C739C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C73A0"))) PPC_WEAK_FUNC(sub_825C73A0);
PPC_FUNC_IMPL(__imp__sub_825C73A0) {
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
	// addi r31,r9,8664
	r31.s64 = ctx.r9.s64 + 8664;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13392
	r30.s64 = ctx.r10.s64 + -13392;
	// stw r11,-13392(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13392, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C73E0;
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
	ctx.lr = 0x825C73F4;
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

__attribute__((alias("__imp__sub_825C740C"))) PPC_WEAK_FUNC(sub_825C740C);
PPC_FUNC_IMPL(__imp__sub_825C740C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7410"))) PPC_WEAK_FUNC(sub_825C7410);
PPC_FUNC_IMPL(__imp__sub_825C7410) {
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
	// addi r31,r9,8684
	r31.s64 = ctx.r9.s64 + 8684;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13468
	r30.s64 = ctx.r10.s64 + -13468;
	// stw r11,-13468(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13468, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7450;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C7464;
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

__attribute__((alias("__imp__sub_825C747C"))) PPC_WEAK_FUNC(sub_825C747C);
PPC_FUNC_IMPL(__imp__sub_825C747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7480"))) PPC_WEAK_FUNC(sub_825C7480);
PPC_FUNC_IMPL(__imp__sub_825C7480) {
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
	// addi r31,r9,8700
	r31.s64 = ctx.r9.s64 + 8700;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13456
	r30.s64 = ctx.r10.s64 + -13456;
	// stw r11,-13456(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13456, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C74C0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C74D4;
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

__attribute__((alias("__imp__sub_825C74EC"))) PPC_WEAK_FUNC(sub_825C74EC);
PPC_FUNC_IMPL(__imp__sub_825C74EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C74F0"))) PPC_WEAK_FUNC(sub_825C74F0);
PPC_FUNC_IMPL(__imp__sub_825C74F0) {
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
	// addi r31,r9,8720
	r31.s64 = ctx.r9.s64 + 8720;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13396
	r30.s64 = ctx.r10.s64 + -13396;
	// stw r11,-13396(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13396, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7530;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C7544;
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

__attribute__((alias("__imp__sub_825C755C"))) PPC_WEAK_FUNC(sub_825C755C);
PPC_FUNC_IMPL(__imp__sub_825C755C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7560"))) PPC_WEAK_FUNC(sub_825C7560);
PPC_FUNC_IMPL(__imp__sub_825C7560) {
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
	// addi r31,r9,8972
	r31.s64 = ctx.r9.s64 + 8972;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13208
	r30.s64 = ctx.r10.s64 + -13208;
	// stw r11,-13208(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13208, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C75A0;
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
	ctx.lr = 0x825C75B4;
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

__attribute__((alias("__imp__sub_825C75CC"))) PPC_WEAK_FUNC(sub_825C75CC);
PPC_FUNC_IMPL(__imp__sub_825C75CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C75D0"))) PPC_WEAK_FUNC(sub_825C75D0);
PPC_FUNC_IMPL(__imp__sub_825C75D0) {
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
	// addi r31,r9,9144
	r31.s64 = ctx.r9.s64 + 9144;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13140
	r30.s64 = ctx.r10.s64 + -13140;
	// stw r11,-13140(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13140, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7610;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C7624;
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

__attribute__((alias("__imp__sub_825C763C"))) PPC_WEAK_FUNC(sub_825C763C);
PPC_FUNC_IMPL(__imp__sub_825C763C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7640"))) PPC_WEAK_FUNC(sub_825C7640);
PPC_FUNC_IMPL(__imp__sub_825C7640) {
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
	// addi r31,r9,9156
	r31.s64 = ctx.r9.s64 + 9156;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13136
	r30.s64 = ctx.r10.s64 + -13136;
	// stw r11,-13136(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13136, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7680;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C7694;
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

__attribute__((alias("__imp__sub_825C76AC"))) PPC_WEAK_FUNC(sub_825C76AC);
PPC_FUNC_IMPL(__imp__sub_825C76AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C76B0"))) PPC_WEAK_FUNC(sub_825C76B0);
PPC_FUNC_IMPL(__imp__sub_825C76B0) {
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
	// addi r31,r9,9168
	r31.s64 = ctx.r9.s64 + 9168;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-13132
	r30.s64 = ctx.r10.s64 + -13132;
	// stw r11,-13132(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13132, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C76F0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C7704;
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

__attribute__((alias("__imp__sub_825C771C"))) PPC_WEAK_FUNC(sub_825C771C);
PPC_FUNC_IMPL(__imp__sub_825C771C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7720"))) PPC_WEAK_FUNC(sub_825C7720);
PPC_FUNC_IMPL(__imp__sub_825C7720) {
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
	// addi r31,r9,10672
	r31.s64 = ctx.r9.s64 + 10672;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12804
	r30.s64 = ctx.r10.s64 + -12804;
	// stw r11,-12804(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12804, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7760;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C7774;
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

__attribute__((alias("__imp__sub_825C778C"))) PPC_WEAK_FUNC(sub_825C778C);
PPC_FUNC_IMPL(__imp__sub_825C778C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7790"))) PPC_WEAK_FUNC(sub_825C7790);
PPC_FUNC_IMPL(__imp__sub_825C7790) {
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
	// addi r31,r9,11360
	r31.s64 = ctx.r9.s64 + 11360;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12184
	r30.s64 = ctx.r10.s64 + -12184;
	// stw r11,-12184(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12184, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C77D0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C77E4;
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

__attribute__((alias("__imp__sub_825C77FC"))) PPC_WEAK_FUNC(sub_825C77FC);
PPC_FUNC_IMPL(__imp__sub_825C77FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7800"))) PPC_WEAK_FUNC(sub_825C7800);
PPC_FUNC_IMPL(__imp__sub_825C7800) {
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
	// lis r11,-31843
	r11.s64 = -2086862848;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r31,r11,-12712
	r31.s64 = r11.s64 + -12712;
	// addi r4,r10,-14520
	ctx.r4.s64 = ctx.r10.s64 + -14520;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82353d38
	ctx.lr = 0x825C7828;
	sub_82353D38(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// addi r4,r9,-30348
	ctx.r4.s64 = ctx.r9.s64 + -30348;
	// bl 0x82353d38
	ctx.lr = 0x825C7838;
	sub_82353D38(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// addi r4,r8,-14908
	ctx.r4.s64 = ctx.r8.s64 + -14908;
	// bl 0x82353d38
	ctx.lr = 0x825C7848;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// addi r4,r7,11448
	ctx.r4.s64 = ctx.r7.s64 + 11448;
	// bl 0x82353d38
	ctx.lr = 0x825C7858;
	sub_82353D38(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// addi r4,r6,11440
	ctx.r4.s64 = ctx.r6.s64 + 11440;
	// bl 0x82353d38
	ctx.lr = 0x825C7868;
	sub_82353D38(ctx, base);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// addi r4,r5,11436
	ctx.r4.s64 = ctx.r5.s64 + 11436;
	// bl 0x82353d38
	ctx.lr = 0x825C7878;
	sub_82353D38(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// addi r4,r4,11428
	ctx.r4.s64 = ctx.r4.s64 + 11428;
	// bl 0x82353d38
	ctx.lr = 0x825C7888;
	sub_82353D38(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// addi r4,r11,11416
	ctx.r4.s64 = r11.s64 + 11416;
	// bl 0x82353d38
	ctx.lr = 0x825C7898;
	sub_82353D38(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// addi r4,r10,11412
	ctx.r4.s64 = ctx.r10.s64 + 11412;
	// bl 0x82353d38
	ctx.lr = 0x825C78A8;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// addi r4,r9,11408
	ctx.r4.s64 = ctx.r9.s64 + 11408;
	// bl 0x82353d38
	ctx.lr = 0x825C78B8;
	sub_82353D38(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// addi r4,r8,11404
	ctx.r4.s64 = ctx.r8.s64 + 11404;
	// bl 0x82353d38
	ctx.lr = 0x825C78C8;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,132
	ctx.r3.s64 = r31.s64 + 132;
	// addi r4,r7,11400
	ctx.r4.s64 = ctx.r7.s64 + 11400;
	// bl 0x82353d38
	ctx.lr = 0x825C78D8;
	sub_82353D38(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r6,11396
	ctx.r4.s64 = ctx.r6.s64 + 11396;
	// bl 0x82353d38
	ctx.lr = 0x825C78E8;
	sub_82353D38(ctx, base);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r3,r31,156
	ctx.r3.s64 = r31.s64 + 156;
	// addi r4,r5,11392
	ctx.r4.s64 = ctx.r5.s64 + 11392;
	// bl 0x82353d38
	ctx.lr = 0x825C78F8;
	sub_82353D38(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r3,r31,168
	ctx.r3.s64 = r31.s64 + 168;
	// addi r4,r4,11384
	ctx.r4.s64 = ctx.r4.s64 + 11384;
	// bl 0x82353d38
	ctx.lr = 0x825C7908;
	sub_82353D38(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r31,180
	ctx.r3.s64 = r31.s64 + 180;
	// addi r4,r11,11376
	ctx.r4.s64 = r11.s64 + 11376;
	// bl 0x82353d38
	ctx.lr = 0x825C7918;
	sub_82353D38(ctx, base);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// addi r4,r10,-26476
	ctx.r4.s64 = ctx.r10.s64 + -26476;
	// bl 0x82353d38
	ctx.lr = 0x825C7928;
	sub_82353D38(ctx, base);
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

__attribute__((alias("__imp__sub_825C793C"))) PPC_WEAK_FUNC(sub_825C793C);
PPC_FUNC_IMPL(__imp__sub_825C793C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7940"))) PPC_WEAK_FUNC(sub_825C7940);
PPC_FUNC_IMPL(__imp__sub_825C7940) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-5864
	ctx.r4.s64 = r11.s64 + -5864;
	// addi r3,r10,-12232
	ctx.r3.s64 = ctx.r10.s64 + -12232;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7954"))) PPC_WEAK_FUNC(sub_825C7954);
PPC_FUNC_IMPL(__imp__sub_825C7954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7958"))) PPC_WEAK_FUNC(sub_825C7958);
PPC_FUNC_IMPL(__imp__sub_825C7958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11460
	ctx.r4.s64 = r11.s64 + 11460;
	// addi r3,r10,-12244
	ctx.r3.s64 = ctx.r10.s64 + -12244;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C796C"))) PPC_WEAK_FUNC(sub_825C796C);
PPC_FUNC_IMPL(__imp__sub_825C796C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7970"))) PPC_WEAK_FUNC(sub_825C7970);
PPC_FUNC_IMPL(__imp__sub_825C7970) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11472
	ctx.r4.s64 = r11.s64 + 11472;
	// addi r3,r10,-12180
	ctx.r3.s64 = ctx.r10.s64 + -12180;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7984"))) PPC_WEAK_FUNC(sub_825C7984);
PPC_FUNC_IMPL(__imp__sub_825C7984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7988"))) PPC_WEAK_FUNC(sub_825C7988);
PPC_FUNC_IMPL(__imp__sub_825C7988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11484
	ctx.r4.s64 = r11.s64 + 11484;
	// addi r3,r10,-12268
	ctx.r3.s64 = ctx.r10.s64 + -12268;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C799C"))) PPC_WEAK_FUNC(sub_825C799C);
PPC_FUNC_IMPL(__imp__sub_825C799C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C79A0"))) PPC_WEAK_FUNC(sub_825C79A0);
PPC_FUNC_IMPL(__imp__sub_825C79A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11496
	ctx.r4.s64 = r11.s64 + 11496;
	// addi r3,r10,-12484
	ctx.r3.s64 = ctx.r10.s64 + -12484;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C79B4"))) PPC_WEAK_FUNC(sub_825C79B4);
PPC_FUNC_IMPL(__imp__sub_825C79B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C79B8"))) PPC_WEAK_FUNC(sub_825C79B8);
PPC_FUNC_IMPL(__imp__sub_825C79B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11508
	ctx.r4.s64 = r11.s64 + 11508;
	// addi r3,r10,-12724
	ctx.r3.s64 = ctx.r10.s64 + -12724;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C79CC"))) PPC_WEAK_FUNC(sub_825C79CC);
PPC_FUNC_IMPL(__imp__sub_825C79CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C79D0"))) PPC_WEAK_FUNC(sub_825C79D0);
PPC_FUNC_IMPL(__imp__sub_825C79D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11516
	ctx.r4.s64 = r11.s64 + 11516;
	// addi r3,r10,-12096
	ctx.r3.s64 = ctx.r10.s64 + -12096;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C79E4"))) PPC_WEAK_FUNC(sub_825C79E4);
PPC_FUNC_IMPL(__imp__sub_825C79E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C79E8"))) PPC_WEAK_FUNC(sub_825C79E8);
PPC_FUNC_IMPL(__imp__sub_825C79E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,4408
	ctx.r4.s64 = r11.s64 + 4408;
	// addi r3,r10,-12280
	ctx.r3.s64 = ctx.r10.s64 + -12280;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C79FC"))) PPC_WEAK_FUNC(sub_825C79FC);
PPC_FUNC_IMPL(__imp__sub_825C79FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A00"))) PPC_WEAK_FUNC(sub_825C7A00);
PPC_FUNC_IMPL(__imp__sub_825C7A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,4400
	ctx.r4.s64 = r11.s64 + 4400;
	// addi r3,r10,-12120
	ctx.r3.s64 = ctx.r10.s64 + -12120;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7A14"))) PPC_WEAK_FUNC(sub_825C7A14);
PPC_FUNC_IMPL(__imp__sub_825C7A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A18"))) PPC_WEAK_FUNC(sub_825C7A18);
PPC_FUNC_IMPL(__imp__sub_825C7A18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11524
	ctx.r4.s64 = r11.s64 + 11524;
	// addi r3,r10,-12220
	ctx.r3.s64 = ctx.r10.s64 + -12220;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7A2C"))) PPC_WEAK_FUNC(sub_825C7A2C);
PPC_FUNC_IMPL(__imp__sub_825C7A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A30"))) PPC_WEAK_FUNC(sub_825C7A30);
PPC_FUNC_IMPL(__imp__sub_825C7A30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,11532
	ctx.r4.s64 = r11.s64 + 11532;
	// addi r3,r10,-12736
	ctx.r3.s64 = ctx.r10.s64 + -12736;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7A44"))) PPC_WEAK_FUNC(sub_825C7A44);
PPC_FUNC_IMPL(__imp__sub_825C7A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A48"))) PPC_WEAK_FUNC(sub_825C7A48);
PPC_FUNC_IMPL(__imp__sub_825C7A48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-15308
	ctx.r4.s64 = r11.s64 + -15308;
	// addi r3,r10,-12208
	ctx.r3.s64 = ctx.r10.s64 + -12208;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7A5C"))) PPC_WEAK_FUNC(sub_825C7A5C);
PPC_FUNC_IMPL(__imp__sub_825C7A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A60"))) PPC_WEAK_FUNC(sub_825C7A60);
PPC_FUNC_IMPL(__imp__sub_825C7A60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-30432
	ctx.r4.s64 = r11.s64 + -30432;
	// addi r3,r10,-12168
	ctx.r3.s64 = ctx.r10.s64 + -12168;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7A74"))) PPC_WEAK_FUNC(sub_825C7A74);
PPC_FUNC_IMPL(__imp__sub_825C7A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A78"))) PPC_WEAK_FUNC(sub_825C7A78);
PPC_FUNC_IMPL(__imp__sub_825C7A78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-30624
	ctx.r4.s64 = r11.s64 + -30624;
	// addi r3,r10,-12196
	ctx.r3.s64 = ctx.r10.s64 + -12196;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7A8C"))) PPC_WEAK_FUNC(sub_825C7A8C);
PPC_FUNC_IMPL(__imp__sub_825C7A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7A90"))) PPC_WEAK_FUNC(sub_825C7A90);
PPC_FUNC_IMPL(__imp__sub_825C7A90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-30464
	ctx.r4.s64 = r11.s64 + -30464;
	// addi r3,r10,-12496
	ctx.r3.s64 = ctx.r10.s64 + -12496;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7AA4"))) PPC_WEAK_FUNC(sub_825C7AA4);
PPC_FUNC_IMPL(__imp__sub_825C7AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7AA8"))) PPC_WEAK_FUNC(sub_825C7AA8);
PPC_FUNC_IMPL(__imp__sub_825C7AA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-30132
	ctx.r4.s64 = r11.s64 + -30132;
	// addi r3,r10,-12144
	ctx.r3.s64 = ctx.r10.s64 + -12144;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7ABC"))) PPC_WEAK_FUNC(sub_825C7ABC);
PPC_FUNC_IMPL(__imp__sub_825C7ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7AC0"))) PPC_WEAK_FUNC(sub_825C7AC0);
PPC_FUNC_IMPL(__imp__sub_825C7AC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-14520
	ctx.r4.s64 = r11.s64 + -14520;
	// addi r3,r10,-12132
	ctx.r3.s64 = ctx.r10.s64 + -12132;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7AD4"))) PPC_WEAK_FUNC(sub_825C7AD4);
PPC_FUNC_IMPL(__imp__sub_825C7AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7AD8"))) PPC_WEAK_FUNC(sub_825C7AD8);
PPC_FUNC_IMPL(__imp__sub_825C7AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-30580
	ctx.r4.s64 = r11.s64 + -30580;
	// addi r3,r10,-12508
	ctx.r3.s64 = ctx.r10.s64 + -12508;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7AEC"))) PPC_WEAK_FUNC(sub_825C7AEC);
PPC_FUNC_IMPL(__imp__sub_825C7AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7AF0"))) PPC_WEAK_FUNC(sub_825C7AF0);
PPC_FUNC_IMPL(__imp__sub_825C7AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-14720
	ctx.r4.s64 = r11.s64 + -14720;
	// addi r3,r10,-12108
	ctx.r3.s64 = ctx.r10.s64 + -12108;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7B04"))) PPC_WEAK_FUNC(sub_825C7B04);
PPC_FUNC_IMPL(__imp__sub_825C7B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7B08"))) PPC_WEAK_FUNC(sub_825C7B08);
PPC_FUNC_IMPL(__imp__sub_825C7B08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-14504
	ctx.r4.s64 = r11.s64 + -14504;
	// addi r3,r10,-12256
	ctx.r3.s64 = ctx.r10.s64 + -12256;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7B1C"))) PPC_WEAK_FUNC(sub_825C7B1C);
PPC_FUNC_IMPL(__imp__sub_825C7B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7B20"))) PPC_WEAK_FUNC(sub_825C7B20);
PPC_FUNC_IMPL(__imp__sub_825C7B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,-30348
	ctx.r4.s64 = r11.s64 + -30348;
	// addi r3,r10,-12156
	ctx.r3.s64 = ctx.r10.s64 + -12156;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C7B34"))) PPC_WEAK_FUNC(sub_825C7B34);
PPC_FUNC_IMPL(__imp__sub_825C7B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7B38"))) PPC_WEAK_FUNC(sub_825C7B38);
PPC_FUNC_IMPL(__imp__sub_825C7B38) {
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
	// lis r11,-31843
	r11.s64 = -2086862848;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r31,r11,-12472
	r31.s64 = r11.s64 + -12472;
	// addi r4,r10,-12168
	ctx.r4.s64 = ctx.r10.s64 + -12168;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82353780
	ctx.lr = 0x825C7B64;
	sub_82353780(ctx, base);
	// lis r11,256
	r11.s64 = 16777216;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	r11.s64 = 1;
	// stb r10,16(r31)
	PPC_STORE_U8(r31.u32 + 16, ctx.r10.u8);
	// stb r9,17(r31)
	PPC_STORE_U8(r31.u32 + 17, ctx.r9.u8);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// addi r4,r9,-12196
	ctx.r4.s64 = ctx.r9.s64 + -12196;
	// bl 0x82353780
	ctx.lr = 0x825C7B94;
	sub_82353780(ctx, base);
	// li r11,32
	r11.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,3
	r11.s64 = 3;
	// stb r10,40(r31)
	PPC_STORE_U8(r31.u32 + 40, ctx.r10.u8);
	// stb r9,41(r31)
	PPC_STORE_U8(r31.u32 + 41, ctx.r9.u8);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// addi r30,r8,-12496
	r30.s64 = ctx.r8.s64 + -12496;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82353780
	ctx.lr = 0x825C7BC8;
	sub_82353780(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,2
	r11.s64 = 2;
	// stb r10,64(r31)
	PPC_STORE_U8(r31.u32 + 64, ctx.r10.u8);
	// stb r9,65(r31)
	PPC_STORE_U8(r31.u32 + 65, ctx.r9.u8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// bl 0x82353780
	ctx.lr = 0x825C7BF4;
	sub_82353780(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,2
	r11.s64 = 2;
	// stb r10,88(r31)
	PPC_STORE_U8(r31.u32 + 88, ctx.r10.u8);
	// stb r9,89(r31)
	PPC_STORE_U8(r31.u32 + 89, ctx.r9.u8);
	// lis r7,-31843
	ctx.r7.s64 = -2086862848;
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// addi r4,r7,-12144
	ctx.r4.s64 = ctx.r7.s64 + -12144;
	// bl 0x82353780
	ctx.lr = 0x825C7C24;
	sub_82353780(ctx, base);
	// lis r11,8
	r11.s64 = 524288;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,18
	r11.s64 = 18;
	// stb r10,112(r31)
	PPC_STORE_U8(r31.u32 + 112, ctx.r10.u8);
	// stb r9,113(r31)
	PPC_STORE_U8(r31.u32 + 113, ctx.r9.u8);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// addi r4,r6,-12132
	ctx.r4.s64 = ctx.r6.s64 + -12132;
	// bl 0x82353780
	ctx.lr = 0x825C7C54;
	sub_82353780(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,19
	r11.s64 = 19;
	// stb r10,136(r31)
	PPC_STORE_U8(r31.u32 + 136, ctx.r10.u8);
	// stb r9,137(r31)
	PPC_STORE_U8(r31.u32 + 137, ctx.r9.u8);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// stw r11,140(r31)
	PPC_STORE_U32(r31.u32 + 140, r11.u32);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r5,-12508
	ctx.r4.s64 = ctx.r5.s64 + -12508;
	// bl 0x82353780
	ctx.lr = 0x825C7C84;
	sub_82353780(ctx, base);
	// li r11,16384
	r11.s64 = 16384;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,156(r31)
	PPC_STORE_U32(r31.u32 + 156, r11.u32);
	// li r11,6
	r11.s64 = 6;
	// stb r10,160(r31)
	PPC_STORE_U8(r31.u32 + 160, ctx.r10.u8);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// stb r9,161(r31)
	PPC_STORE_U8(r31.u32 + 161, ctx.r9.u8);
	// addi r3,r31,168
	ctx.r3.s64 = r31.s64 + 168;
	// stw r11,164(r31)
	PPC_STORE_U32(r31.u32 + 164, r11.u32);
	// addi r4,r4,-12108
	ctx.r4.s64 = ctx.r4.s64 + -12108;
	// bl 0x82353780
	ctx.lr = 0x825C7CB4;
	sub_82353780(ctx, base);
	// lis r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,32768
	r11.u64 = r11.u64 | 32768;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,184(r31)
	PPC_STORE_U8(r31.u32 + 184, ctx.r10.u8);
	// stw r11,180(r31)
	PPC_STORE_U32(r31.u32 + 180, r11.u32);
	// li r11,5
	r11.s64 = 5;
	// stb r9,185(r31)
	PPC_STORE_U8(r31.u32 + 185, ctx.r9.u8);
	// stw r11,188(r31)
	PPC_STORE_U32(r31.u32 + 188, r11.u32);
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

__attribute__((alias("__imp__sub_825C7CF0"))) PPC_WEAK_FUNC(sub_825C7CF0);
PPC_FUNC_IMPL(__imp__sub_825C7CF0) {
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
	// addi r31,r9,6784
	r31.s64 = ctx.r9.s64 + 6784;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11920
	r30.s64 = ctx.r10.s64 + -11920;
	// stw r11,-11920(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11920, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7D30;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C7D44;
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

__attribute__((alias("__imp__sub_825C7D5C"))) PPC_WEAK_FUNC(sub_825C7D5C);
PPC_FUNC_IMPL(__imp__sub_825C7D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7D60"))) PPC_WEAK_FUNC(sub_825C7D60);
PPC_FUNC_IMPL(__imp__sub_825C7D60) {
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
	// addi r31,r9,11660
	r31.s64 = ctx.r9.s64 + 11660;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12060
	r30.s64 = ctx.r10.s64 + -12060;
	// stw r11,-12060(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12060, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7DA0;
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
	ctx.lr = 0x825C7DB4;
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

__attribute__((alias("__imp__sub_825C7DCC"))) PPC_WEAK_FUNC(sub_825C7DCC);
PPC_FUNC_IMPL(__imp__sub_825C7DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7DD0"))) PPC_WEAK_FUNC(sub_825C7DD0);
PPC_FUNC_IMPL(__imp__sub_825C7DD0) {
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
	// addi r31,r9,11672
	r31.s64 = ctx.r9.s64 + 11672;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12036
	r30.s64 = ctx.r10.s64 + -12036;
	// stw r11,-12036(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12036, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7E10;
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
	ctx.lr = 0x825C7E24;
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

__attribute__((alias("__imp__sub_825C7E3C"))) PPC_WEAK_FUNC(sub_825C7E3C);
PPC_FUNC_IMPL(__imp__sub_825C7E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7E40"))) PPC_WEAK_FUNC(sub_825C7E40);
PPC_FUNC_IMPL(__imp__sub_825C7E40) {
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
	// addi r31,r9,11684
	r31.s64 = ctx.r9.s64 + 11684;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12008
	r30.s64 = ctx.r10.s64 + -12008;
	// stw r11,-12008(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12008, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7E80;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C7E94;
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

__attribute__((alias("__imp__sub_825C7EAC"))) PPC_WEAK_FUNC(sub_825C7EAC);
PPC_FUNC_IMPL(__imp__sub_825C7EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7EB0"))) PPC_WEAK_FUNC(sub_825C7EB0);
PPC_FUNC_IMPL(__imp__sub_825C7EB0) {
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
	// addi r31,r9,11704
	r31.s64 = ctx.r9.s64 + 11704;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11928
	r30.s64 = ctx.r10.s64 + -11928;
	// stw r11,-11928(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11928, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7EF0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C7F04;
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

__attribute__((alias("__imp__sub_825C7F1C"))) PPC_WEAK_FUNC(sub_825C7F1C);
PPC_FUNC_IMPL(__imp__sub_825C7F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7F20"))) PPC_WEAK_FUNC(sub_825C7F20);
PPC_FUNC_IMPL(__imp__sub_825C7F20) {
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
	// addi r31,r9,11720
	r31.s64 = ctx.r9.s64 + 11720;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12044
	r30.s64 = ctx.r10.s64 + -12044;
	// stw r11,-12044(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12044, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7F60;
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
	ctx.lr = 0x825C7F74;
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

__attribute__((alias("__imp__sub_825C7F8C"))) PPC_WEAK_FUNC(sub_825C7F8C);
PPC_FUNC_IMPL(__imp__sub_825C7F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C7F90"))) PPC_WEAK_FUNC(sub_825C7F90);
PPC_FUNC_IMPL(__imp__sub_825C7F90) {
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
	// addi r31,r9,11740
	r31.s64 = ctx.r9.s64 + 11740;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11936
	r30.s64 = ctx.r10.s64 + -11936;
	// stw r11,-11936(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11936, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C7FD0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C7FE4;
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

__attribute__((alias("__imp__sub_825C7FFC"))) PPC_WEAK_FUNC(sub_825C7FFC);
PPC_FUNC_IMPL(__imp__sub_825C7FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8000"))) PPC_WEAK_FUNC(sub_825C8000);
PPC_FUNC_IMPL(__imp__sub_825C8000) {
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
	// addi r31,r9,11052
	r31.s64 = ctx.r9.s64 + 11052;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11952
	r30.s64 = ctx.r10.s64 + -11952;
	// stw r11,-11952(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11952, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8040;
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
	ctx.lr = 0x825C8054;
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

__attribute__((alias("__imp__sub_825C806C"))) PPC_WEAK_FUNC(sub_825C806C);
PPC_FUNC_IMPL(__imp__sub_825C806C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8070"))) PPC_WEAK_FUNC(sub_825C8070);
PPC_FUNC_IMPL(__imp__sub_825C8070) {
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
	// addi r31,r9,11756
	r31.s64 = ctx.r9.s64 + 11756;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12000
	r30.s64 = ctx.r10.s64 + -12000;
	// stw r11,-12000(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12000, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C80B0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C80C4;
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

__attribute__((alias("__imp__sub_825C80DC"))) PPC_WEAK_FUNC(sub_825C80DC);
PPC_FUNC_IMPL(__imp__sub_825C80DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C80E0"))) PPC_WEAK_FUNC(sub_825C80E0);
PPC_FUNC_IMPL(__imp__sub_825C80E0) {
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
	// addi r31,r9,11772
	r31.s64 = ctx.r9.s64 + 11772;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11992
	r30.s64 = ctx.r10.s64 + -11992;
	// stw r11,-11992(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11992, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8120;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C8134;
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

__attribute__((alias("__imp__sub_825C814C"))) PPC_WEAK_FUNC(sub_825C814C);
PPC_FUNC_IMPL(__imp__sub_825C814C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8150"))) PPC_WEAK_FUNC(sub_825C8150);
PPC_FUNC_IMPL(__imp__sub_825C8150) {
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
	// addi r31,r9,11788
	r31.s64 = ctx.r9.s64 + 11788;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11956
	r30.s64 = ctx.r10.s64 + -11956;
	// stw r11,-11956(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11956, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8190;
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
	ctx.lr = 0x825C81A4;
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

__attribute__((alias("__imp__sub_825C81BC"))) PPC_WEAK_FUNC(sub_825C81BC);
PPC_FUNC_IMPL(__imp__sub_825C81BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C81C0"))) PPC_WEAK_FUNC(sub_825C81C0);
PPC_FUNC_IMPL(__imp__sub_825C81C0) {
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
	// addi r31,r9,11804
	r31.s64 = ctx.r9.s64 + 11804;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11968
	r30.s64 = ctx.r10.s64 + -11968;
	// stw r11,-11968(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11968, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8200;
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
	ctx.lr = 0x825C8214;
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

__attribute__((alias("__imp__sub_825C822C"))) PPC_WEAK_FUNC(sub_825C822C);
PPC_FUNC_IMPL(__imp__sub_825C822C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8230"))) PPC_WEAK_FUNC(sub_825C8230);
PPC_FUNC_IMPL(__imp__sub_825C8230) {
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
	// addi r31,r9,11820
	r31.s64 = ctx.r9.s64 + 11820;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12064
	r30.s64 = ctx.r10.s64 + -12064;
	// stw r11,-12064(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12064, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8270;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,22
	ctx.r6.s64 = 22;
	// bl 0x82376420
	ctx.lr = 0x825C8284;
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

__attribute__((alias("__imp__sub_825C829C"))) PPC_WEAK_FUNC(sub_825C829C);
PPC_FUNC_IMPL(__imp__sub_825C829C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C82A0"))) PPC_WEAK_FUNC(sub_825C82A0);
PPC_FUNC_IMPL(__imp__sub_825C82A0) {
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
	// addi r31,r9,11844
	r31.s64 = ctx.r9.s64 + 11844;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11972
	r30.s64 = ctx.r10.s64 + -11972;
	// stw r11,-11972(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11972, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C82E0;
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
	ctx.lr = 0x825C82F4;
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

__attribute__((alias("__imp__sub_825C830C"))) PPC_WEAK_FUNC(sub_825C830C);
PPC_FUNC_IMPL(__imp__sub_825C830C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8310"))) PPC_WEAK_FUNC(sub_825C8310);
PPC_FUNC_IMPL(__imp__sub_825C8310) {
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
	// addi r31,r9,11864
	r31.s64 = ctx.r9.s64 + 11864;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11924
	r30.s64 = ctx.r10.s64 + -11924;
	// stw r11,-11924(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11924, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8350;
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
	ctx.lr = 0x825C8364;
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

__attribute__((alias("__imp__sub_825C837C"))) PPC_WEAK_FUNC(sub_825C837C);
PPC_FUNC_IMPL(__imp__sub_825C837C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8380"))) PPC_WEAK_FUNC(sub_825C8380);
PPC_FUNC_IMPL(__imp__sub_825C8380) {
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
	// addi r31,r9,11876
	r31.s64 = ctx.r9.s64 + 11876;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12028
	r30.s64 = ctx.r10.s64 + -12028;
	// stw r11,-12028(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12028, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C83C0;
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
	ctx.lr = 0x825C83D4;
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

__attribute__((alias("__imp__sub_825C83EC"))) PPC_WEAK_FUNC(sub_825C83EC);
PPC_FUNC_IMPL(__imp__sub_825C83EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C83F0"))) PPC_WEAK_FUNC(sub_825C83F0);
PPC_FUNC_IMPL(__imp__sub_825C83F0) {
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
	// addi r31,r9,11892
	r31.s64 = ctx.r9.s64 + 11892;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12052
	r30.s64 = ctx.r10.s64 + -12052;
	// stw r11,-12052(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12052, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8430;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C8444;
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

__attribute__((alias("__imp__sub_825C845C"))) PPC_WEAK_FUNC(sub_825C845C);
PPC_FUNC_IMPL(__imp__sub_825C845C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8460"))) PPC_WEAK_FUNC(sub_825C8460);
PPC_FUNC_IMPL(__imp__sub_825C8460) {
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
	// addi r31,r9,11908
	r31.s64 = ctx.r9.s64 + 11908;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12012
	r30.s64 = ctx.r10.s64 + -12012;
	// stw r11,-12012(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12012, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C84A0;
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
	ctx.lr = 0x825C84B4;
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

__attribute__((alias("__imp__sub_825C84CC"))) PPC_WEAK_FUNC(sub_825C84CC);
PPC_FUNC_IMPL(__imp__sub_825C84CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C84D0"))) PPC_WEAK_FUNC(sub_825C84D0);
PPC_FUNC_IMPL(__imp__sub_825C84D0) {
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
	// addi r31,r9,11064
	r31.s64 = ctx.r9.s64 + 11064;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11996
	r30.s64 = ctx.r10.s64 + -11996;
	// stw r11,-11996(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11996, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8510;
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
	ctx.lr = 0x825C8524;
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

__attribute__((alias("__imp__sub_825C853C"))) PPC_WEAK_FUNC(sub_825C853C);
PPC_FUNC_IMPL(__imp__sub_825C853C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8540"))) PPC_WEAK_FUNC(sub_825C8540);
PPC_FUNC_IMPL(__imp__sub_825C8540) {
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
	// addi r31,r9,11920
	r31.s64 = ctx.r9.s64 + 11920;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11940
	r30.s64 = ctx.r10.s64 + -11940;
	// stw r11,-11940(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11940, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8580;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C8594;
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

__attribute__((alias("__imp__sub_825C85AC"))) PPC_WEAK_FUNC(sub_825C85AC);
PPC_FUNC_IMPL(__imp__sub_825C85AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C85B0"))) PPC_WEAK_FUNC(sub_825C85B0);
PPC_FUNC_IMPL(__imp__sub_825C85B0) {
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
	// addi r31,r9,11936
	r31.s64 = ctx.r9.s64 + 11936;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11916
	r30.s64 = ctx.r10.s64 + -11916;
	// stw r11,-11916(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11916, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C85F0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C8604;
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

__attribute__((alias("__imp__sub_825C861C"))) PPC_WEAK_FUNC(sub_825C861C);
PPC_FUNC_IMPL(__imp__sub_825C861C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8620"))) PPC_WEAK_FUNC(sub_825C8620);
PPC_FUNC_IMPL(__imp__sub_825C8620) {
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
	// addi r31,r9,11952
	r31.s64 = ctx.r9.s64 + 11952;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11988
	r30.s64 = ctx.r10.s64 + -11988;
	// stw r11,-11988(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11988, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8660;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C8674;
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

__attribute__((alias("__imp__sub_825C868C"))) PPC_WEAK_FUNC(sub_825C868C);
PPC_FUNC_IMPL(__imp__sub_825C868C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8690"))) PPC_WEAK_FUNC(sub_825C8690);
PPC_FUNC_IMPL(__imp__sub_825C8690) {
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
	// addi r31,r9,11968
	r31.s64 = ctx.r9.s64 + 11968;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11960
	r30.s64 = ctx.r10.s64 + -11960;
	// stw r11,-11960(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11960, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C86D0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C86E4;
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

__attribute__((alias("__imp__sub_825C86FC"))) PPC_WEAK_FUNC(sub_825C86FC);
PPC_FUNC_IMPL(__imp__sub_825C86FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8700"))) PPC_WEAK_FUNC(sub_825C8700);
PPC_FUNC_IMPL(__imp__sub_825C8700) {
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
	// addi r31,r9,11984
	r31.s64 = ctx.r9.s64 + 11984;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12020
	r30.s64 = ctx.r10.s64 + -12020;
	// stw r11,-12020(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12020, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8740;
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
	ctx.lr = 0x825C8754;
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

__attribute__((alias("__imp__sub_825C876C"))) PPC_WEAK_FUNC(sub_825C876C);
PPC_FUNC_IMPL(__imp__sub_825C876C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8770"))) PPC_WEAK_FUNC(sub_825C8770);
PPC_FUNC_IMPL(__imp__sub_825C8770) {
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
	// addi r31,r9,12004
	r31.s64 = ctx.r9.s64 + 12004;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11932
	r30.s64 = ctx.r10.s64 + -11932;
	// stw r11,-11932(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11932, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C87B0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C87C4;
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

__attribute__((alias("__imp__sub_825C87DC"))) PPC_WEAK_FUNC(sub_825C87DC);
PPC_FUNC_IMPL(__imp__sub_825C87DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C87E0"))) PPC_WEAK_FUNC(sub_825C87E0);
PPC_FUNC_IMPL(__imp__sub_825C87E0) {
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
	// addi r31,r9,12020
	r31.s64 = ctx.r9.s64 + 12020;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11976
	r30.s64 = ctx.r10.s64 + -11976;
	// stw r11,-11976(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11976, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8820;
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
	ctx.lr = 0x825C8834;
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

__attribute__((alias("__imp__sub_825C884C"))) PPC_WEAK_FUNC(sub_825C884C);
PPC_FUNC_IMPL(__imp__sub_825C884C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8850"))) PPC_WEAK_FUNC(sub_825C8850);
PPC_FUNC_IMPL(__imp__sub_825C8850) {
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
	// addi r31,r9,12036
	r31.s64 = ctx.r9.s64 + 12036;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11980
	r30.s64 = ctx.r10.s64 + -11980;
	// stw r11,-11980(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11980, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8890;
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
	ctx.lr = 0x825C88A4;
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

__attribute__((alias("__imp__sub_825C88BC"))) PPC_WEAK_FUNC(sub_825C88BC);
PPC_FUNC_IMPL(__imp__sub_825C88BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C88C0"))) PPC_WEAK_FUNC(sub_825C88C0);
PPC_FUNC_IMPL(__imp__sub_825C88C0) {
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
	// addi r31,r9,12056
	r31.s64 = ctx.r9.s64 + 12056;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11944
	r30.s64 = ctx.r10.s64 + -11944;
	// stw r11,-11944(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11944, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8900;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C8914;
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

__attribute__((alias("__imp__sub_825C892C"))) PPC_WEAK_FUNC(sub_825C892C);
PPC_FUNC_IMPL(__imp__sub_825C892C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8930"))) PPC_WEAK_FUNC(sub_825C8930);
PPC_FUNC_IMPL(__imp__sub_825C8930) {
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
	// addi r31,r9,12072
	r31.s64 = ctx.r9.s64 + 12072;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12040
	r30.s64 = ctx.r10.s64 + -12040;
	// stw r11,-12040(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12040, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8970;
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
	ctx.lr = 0x825C8984;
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

__attribute__((alias("__imp__sub_825C899C"))) PPC_WEAK_FUNC(sub_825C899C);
PPC_FUNC_IMPL(__imp__sub_825C899C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C89A0"))) PPC_WEAK_FUNC(sub_825C89A0);
PPC_FUNC_IMPL(__imp__sub_825C89A0) {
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
	// addi r31,r9,12088
	r31.s64 = ctx.r9.s64 + 12088;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12032
	r30.s64 = ctx.r10.s64 + -12032;
	// stw r11,-12032(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12032, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C89E0;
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
	ctx.lr = 0x825C89F4;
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

__attribute__((alias("__imp__sub_825C8A0C"))) PPC_WEAK_FUNC(sub_825C8A0C);
PPC_FUNC_IMPL(__imp__sub_825C8A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8A10"))) PPC_WEAK_FUNC(sub_825C8A10);
PPC_FUNC_IMPL(__imp__sub_825C8A10) {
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
	// addi r31,r9,12104
	r31.s64 = ctx.r9.s64 + 12104;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12068
	r30.s64 = ctx.r10.s64 + -12068;
	// stw r11,-12068(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12068, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8A50;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C8A64;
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

__attribute__((alias("__imp__sub_825C8A7C"))) PPC_WEAK_FUNC(sub_825C8A7C);
PPC_FUNC_IMPL(__imp__sub_825C8A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8A80"))) PPC_WEAK_FUNC(sub_825C8A80);
PPC_FUNC_IMPL(__imp__sub_825C8A80) {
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
	// addi r31,r9,12120
	r31.s64 = ctx.r9.s64 + 12120;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12056
	r30.s64 = ctx.r10.s64 + -12056;
	// stw r11,-12056(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12056, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8AC0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,20
	ctx.r6.s64 = 20;
	// bl 0x82376420
	ctx.lr = 0x825C8AD4;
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

__attribute__((alias("__imp__sub_825C8AEC"))) PPC_WEAK_FUNC(sub_825C8AEC);
PPC_FUNC_IMPL(__imp__sub_825C8AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8AF0"))) PPC_WEAK_FUNC(sub_825C8AF0);
PPC_FUNC_IMPL(__imp__sub_825C8AF0) {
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
	// addi r31,r9,12144
	r31.s64 = ctx.r9.s64 + 12144;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11984
	r30.s64 = ctx.r10.s64 + -11984;
	// stw r11,-11984(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11984, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8B30;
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
	ctx.lr = 0x825C8B44;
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

__attribute__((alias("__imp__sub_825C8B5C"))) PPC_WEAK_FUNC(sub_825C8B5C);
PPC_FUNC_IMPL(__imp__sub_825C8B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8B60"))) PPC_WEAK_FUNC(sub_825C8B60);
PPC_FUNC_IMPL(__imp__sub_825C8B60) {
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
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-17204
	r31.s64 = ctx.r9.s64 + -17204;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12024
	r30.s64 = ctx.r10.s64 + -12024;
	// stw r11,-12024(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12024, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8BA0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C8BB4;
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

__attribute__((alias("__imp__sub_825C8BCC"))) PPC_WEAK_FUNC(sub_825C8BCC);
PPC_FUNC_IMPL(__imp__sub_825C8BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8BD0"))) PPC_WEAK_FUNC(sub_825C8BD0);
PPC_FUNC_IMPL(__imp__sub_825C8BD0) {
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
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,4032
	r31.s64 = ctx.r9.s64 + 4032;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12004
	r30.s64 = ctx.r10.s64 + -12004;
	// stw r11,-12004(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12004, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8C10;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C8C24;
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

__attribute__((alias("__imp__sub_825C8C3C"))) PPC_WEAK_FUNC(sub_825C8C3C);
PPC_FUNC_IMPL(__imp__sub_825C8C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8C40"))) PPC_WEAK_FUNC(sub_825C8C40);
PPC_FUNC_IMPL(__imp__sub_825C8C40) {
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
	// addi r31,r9,12160
	r31.s64 = ctx.r9.s64 + 12160;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12048
	r30.s64 = ctx.r10.s64 + -12048;
	// stw r11,-12048(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12048, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8C80;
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
	ctx.lr = 0x825C8C94;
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

__attribute__((alias("__imp__sub_825C8CAC"))) PPC_WEAK_FUNC(sub_825C8CAC);
PPC_FUNC_IMPL(__imp__sub_825C8CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8CB0"))) PPC_WEAK_FUNC(sub_825C8CB0);
PPC_FUNC_IMPL(__imp__sub_825C8CB0) {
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
	// addi r31,r9,12172
	r31.s64 = ctx.r9.s64 + 12172;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11964
	r30.s64 = ctx.r10.s64 + -11964;
	// stw r11,-11964(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11964, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8CF0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C8D04;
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

__attribute__((alias("__imp__sub_825C8D1C"))) PPC_WEAK_FUNC(sub_825C8D1C);
PPC_FUNC_IMPL(__imp__sub_825C8D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8D20"))) PPC_WEAK_FUNC(sub_825C8D20);
PPC_FUNC_IMPL(__imp__sub_825C8D20) {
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
	// addi r31,r9,11344
	r31.s64 = ctx.r9.s64 + 11344;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-12016
	r30.s64 = ctx.r10.s64 + -12016;
	// stw r11,-12016(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12016, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8D60;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C8D74;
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

__attribute__((alias("__imp__sub_825C8D8C"))) PPC_WEAK_FUNC(sub_825C8D8C);
PPC_FUNC_IMPL(__imp__sub_825C8D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8D90"))) PPC_WEAK_FUNC(sub_825C8D90);
PPC_FUNC_IMPL(__imp__sub_825C8D90) {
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
	// addi r31,r9,12180
	r31.s64 = ctx.r9.s64 + 12180;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11948
	r30.s64 = ctx.r10.s64 + -11948;
	// stw r11,-11948(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11948, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8DD0;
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
	ctx.lr = 0x825C8DE4;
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

__attribute__((alias("__imp__sub_825C8DFC"))) PPC_WEAK_FUNC(sub_825C8DFC);
PPC_FUNC_IMPL(__imp__sub_825C8DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8E00"))) PPC_WEAK_FUNC(sub_825C8E00);
PPC_FUNC_IMPL(__imp__sub_825C8E00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-16368(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16368);
	// stw r11,-11824(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11824, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825C8E14"))) PPC_WEAK_FUNC(sub_825C8E14);
PPC_FUNC_IMPL(__imp__sub_825C8E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8E18"))) PPC_WEAK_FUNC(sub_825C8E18);
PPC_FUNC_IMPL(__imp__sub_825C8E18) {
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
	// addi r31,r9,6784
	r31.s64 = ctx.r9.s64 + 6784;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11760
	r30.s64 = ctx.r10.s64 + -11760;
	// stw r11,-11760(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11760, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8E58;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C8E6C;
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

__attribute__((alias("__imp__sub_825C8E84"))) PPC_WEAK_FUNC(sub_825C8E84);
PPC_FUNC_IMPL(__imp__sub_825C8E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8E88"))) PPC_WEAK_FUNC(sub_825C8E88);
PPC_FUNC_IMPL(__imp__sub_825C8E88) {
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
	// addi r31,r9,17940
	r31.s64 = ctx.r9.s64 + 17940;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11780
	r30.s64 = ctx.r10.s64 + -11780;
	// stw r11,-11780(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11780, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8EC8;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C8EDC;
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

__attribute__((alias("__imp__sub_825C8EF4"))) PPC_WEAK_FUNC(sub_825C8EF4);
PPC_FUNC_IMPL(__imp__sub_825C8EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8EF8"))) PPC_WEAK_FUNC(sub_825C8EF8);
PPC_FUNC_IMPL(__imp__sub_825C8EF8) {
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
	// addi r31,r9,17948
	r31.s64 = ctx.r9.s64 + 17948;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11812
	r30.s64 = ctx.r10.s64 + -11812;
	// stw r11,-11812(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11812, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8F38;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C8F4C;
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

__attribute__((alias("__imp__sub_825C8F64"))) PPC_WEAK_FUNC(sub_825C8F64);
PPC_FUNC_IMPL(__imp__sub_825C8F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8F68"))) PPC_WEAK_FUNC(sub_825C8F68);
PPC_FUNC_IMPL(__imp__sub_825C8F68) {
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
	// addi r31,r9,11064
	r31.s64 = ctx.r9.s64 + 11064;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11784
	r30.s64 = ctx.r10.s64 + -11784;
	// stw r11,-11784(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11784, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C8FA8;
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
	ctx.lr = 0x825C8FBC;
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

__attribute__((alias("__imp__sub_825C8FD4"))) PPC_WEAK_FUNC(sub_825C8FD4);
PPC_FUNC_IMPL(__imp__sub_825C8FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C8FD8"))) PPC_WEAK_FUNC(sub_825C8FD8);
PPC_FUNC_IMPL(__imp__sub_825C8FD8) {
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
	// addi r31,r9,11920
	r31.s64 = ctx.r9.s64 + 11920;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11768
	r30.s64 = ctx.r10.s64 + -11768;
	// stw r11,-11768(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11768, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9018;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C902C;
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

__attribute__((alias("__imp__sub_825C9044"))) PPC_WEAK_FUNC(sub_825C9044);
PPC_FUNC_IMPL(__imp__sub_825C9044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9048"))) PPC_WEAK_FUNC(sub_825C9048);
PPC_FUNC_IMPL(__imp__sub_825C9048) {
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
	// addi r31,r9,17956
	r31.s64 = ctx.r9.s64 + 17956;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11800
	r30.s64 = ctx.r10.s64 + -11800;
	// stw r11,-11800(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11800, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9088;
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
	ctx.lr = 0x825C909C;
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

__attribute__((alias("__imp__sub_825C90B4"))) PPC_WEAK_FUNC(sub_825C90B4);
PPC_FUNC_IMPL(__imp__sub_825C90B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C90B8"))) PPC_WEAK_FUNC(sub_825C90B8);
PPC_FUNC_IMPL(__imp__sub_825C90B8) {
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
	// addi r31,r9,17972
	r31.s64 = ctx.r9.s64 + 17972;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11788
	r30.s64 = ctx.r10.s64 + -11788;
	// stw r11,-11788(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11788, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C90F8;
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
	ctx.lr = 0x825C910C;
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

__attribute__((alias("__imp__sub_825C9124"))) PPC_WEAK_FUNC(sub_825C9124);
PPC_FUNC_IMPL(__imp__sub_825C9124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9128"))) PPC_WEAK_FUNC(sub_825C9128);
PPC_FUNC_IMPL(__imp__sub_825C9128) {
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
	// addi r31,r9,12160
	r31.s64 = ctx.r9.s64 + 12160;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11816
	r30.s64 = ctx.r10.s64 + -11816;
	// stw r11,-11816(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11816, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9168;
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
	ctx.lr = 0x825C917C;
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

__attribute__((alias("__imp__sub_825C9194"))) PPC_WEAK_FUNC(sub_825C9194);
PPC_FUNC_IMPL(__imp__sub_825C9194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9198"))) PPC_WEAK_FUNC(sub_825C9198);
PPC_FUNC_IMPL(__imp__sub_825C9198) {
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
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-30716
	r31.s64 = ctx.r9.s64 + -30716;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11776
	r30.s64 = ctx.r10.s64 + -11776;
	// stw r11,-11776(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11776, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C91D8;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C91EC;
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

__attribute__((alias("__imp__sub_825C9204"))) PPC_WEAK_FUNC(sub_825C9204);
PPC_FUNC_IMPL(__imp__sub_825C9204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9208"))) PPC_WEAK_FUNC(sub_825C9208);
PPC_FUNC_IMPL(__imp__sub_825C9208) {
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
	// addi r31,r9,17988
	r31.s64 = ctx.r9.s64 + 17988;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11804
	r30.s64 = ctx.r10.s64 + -11804;
	// stw r11,-11804(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11804, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9248;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C925C;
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

__attribute__((alias("__imp__sub_825C9274"))) PPC_WEAK_FUNC(sub_825C9274);
PPC_FUNC_IMPL(__imp__sub_825C9274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9278"))) PPC_WEAK_FUNC(sub_825C9278);
PPC_FUNC_IMPL(__imp__sub_825C9278) {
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
	// addi r31,r9,11892
	r31.s64 = ctx.r9.s64 + 11892;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11820
	r30.s64 = ctx.r10.s64 + -11820;
	// stw r11,-11820(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11820, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C92B8;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C92CC;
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

__attribute__((alias("__imp__sub_825C92E4"))) PPC_WEAK_FUNC(sub_825C92E4);
PPC_FUNC_IMPL(__imp__sub_825C92E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C92E8"))) PPC_WEAK_FUNC(sub_825C92E8);
PPC_FUNC_IMPL(__imp__sub_825C92E8) {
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
	// addi r31,r9,18000
	r31.s64 = ctx.r9.s64 + 18000;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11808
	r30.s64 = ctx.r10.s64 + -11808;
	// stw r11,-11808(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11808, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9328;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C933C;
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

__attribute__((alias("__imp__sub_825C9354"))) PPC_WEAK_FUNC(sub_825C9354);
PPC_FUNC_IMPL(__imp__sub_825C9354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9358"))) PPC_WEAK_FUNC(sub_825C9358);
PPC_FUNC_IMPL(__imp__sub_825C9358) {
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
	// addi r31,r9,18020
	r31.s64 = ctx.r9.s64 + 18020;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11756
	r30.s64 = ctx.r10.s64 + -11756;
	// stw r11,-11756(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11756, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9398;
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
	ctx.lr = 0x825C93AC;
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

__attribute__((alias("__imp__sub_825C93C4"))) PPC_WEAK_FUNC(sub_825C93C4);
PPC_FUNC_IMPL(__imp__sub_825C93C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C93C8"))) PPC_WEAK_FUNC(sub_825C93C8);
PPC_FUNC_IMPL(__imp__sub_825C93C8) {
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
	// addi r31,r9,18040
	r31.s64 = ctx.r9.s64 + 18040;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11792
	r30.s64 = ctx.r10.s64 + -11792;
	// stw r11,-11792(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11792, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9408;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C941C;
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

__attribute__((alias("__imp__sub_825C9434"))) PPC_WEAK_FUNC(sub_825C9434);
PPC_FUNC_IMPL(__imp__sub_825C9434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9438"))) PPC_WEAK_FUNC(sub_825C9438);
PPC_FUNC_IMPL(__imp__sub_825C9438) {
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
	// addi r31,r9,18060
	r31.s64 = ctx.r9.s64 + 18060;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11772
	r30.s64 = ctx.r10.s64 + -11772;
	// stw r11,-11772(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11772, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9478;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,20
	ctx.r6.s64 = 20;
	// bl 0x82376420
	ctx.lr = 0x825C948C;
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

__attribute__((alias("__imp__sub_825C94A4"))) PPC_WEAK_FUNC(sub_825C94A4);
PPC_FUNC_IMPL(__imp__sub_825C94A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C94A8"))) PPC_WEAK_FUNC(sub_825C94A8);
PPC_FUNC_IMPL(__imp__sub_825C94A8) {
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
	// addi r31,r9,18084
	r31.s64 = ctx.r9.s64 + 18084;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11796
	r30.s64 = ctx.r10.s64 + -11796;
	// stw r11,-11796(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11796, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C94E8;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C94FC;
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

__attribute__((alias("__imp__sub_825C9514"))) PPC_WEAK_FUNC(sub_825C9514);
PPC_FUNC_IMPL(__imp__sub_825C9514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9518"))) PPC_WEAK_FUNC(sub_825C9518);
PPC_FUNC_IMPL(__imp__sub_825C9518) {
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
	// addi r31,r9,18104
	r31.s64 = ctx.r9.s64 + 18104;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11764
	r30.s64 = ctx.r10.s64 + -11764;
	// stw r11,-11764(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11764, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9558;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C956C;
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

__attribute__((alias("__imp__sub_825C9584"))) PPC_WEAK_FUNC(sub_825C9584);
PPC_FUNC_IMPL(__imp__sub_825C9584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9588"))) PPC_WEAK_FUNC(sub_825C9588);
PPC_FUNC_IMPL(__imp__sub_825C9588) {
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
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,7284
	r31.s64 = ctx.r9.s64 + 7284;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11392
	r30.s64 = ctx.r10.s64 + -11392;
	// stw r11,-11392(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11392, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C95C8;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C95DC;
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

__attribute__((alias("__imp__sub_825C95F4"))) PPC_WEAK_FUNC(sub_825C95F4);
PPC_FUNC_IMPL(__imp__sub_825C95F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C95F8"))) PPC_WEAK_FUNC(sub_825C95F8);
PPC_FUNC_IMPL(__imp__sub_825C95F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// addi r4,r11,7284
	ctx.r4.s64 = r11.s64 + 7284;
	// addi r3,r10,-10552
	ctx.r3.s64 = ctx.r10.s64 + -10552;
	// b 0x82353d38
	sub_82353D38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825C960C"))) PPC_WEAK_FUNC(sub_825C960C);
PPC_FUNC_IMPL(__imp__sub_825C960C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9610"))) PPC_WEAK_FUNC(sub_825C9610);
PPC_FUNC_IMPL(__imp__sub_825C9610) {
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
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-11816
	r31.s64 = ctx.r9.s64 + -11816;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-11144
	r30.s64 = ctx.r10.s64 + -11144;
	// stw r11,-11144(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11144, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9650;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82376420
	ctx.lr = 0x825C9664;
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

__attribute__((alias("__imp__sub_825C967C"))) PPC_WEAK_FUNC(sub_825C967C);
PPC_FUNC_IMPL(__imp__sub_825C967C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825C9680"))) PPC_WEAK_FUNC(sub_825C9680);
PPC_FUNC_IMPL(__imp__sub_825C9680) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825C9688;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,18816
	r28.s64 = ctx.r8.s64 + 18816;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11296
	r31.s64 = ctx.r10.s64 + -11296;
	// stw r11,-11296(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11296, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C96BC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C96D0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,18808
	r28.s64 = ctx.r7.s64 + 18808;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C96EC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C9700;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,18800
	r28.s64 = ctx.r6.s64 + 18800;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C971C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825C9730;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,18788
	r28.s64 = ctx.r5.s64 + 18788;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C974C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C9760;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,18772
	r28.s64 = ctx.r3.s64 + 18772;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C977C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C9790;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,18764
	r28.s64 = ctx.r10.s64 + 18764;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C97AC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C97C0;
	sub_82376420(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r9,18756
	r28.s64 = ctx.r9.s64 + 18756;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C97DC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C97F0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r8,18748
	r28.s64 = ctx.r8.s64 + 18748;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C980C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C9820;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,18736
	r28.s64 = ctx.r7.s64 + 18736;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C983C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825C9850;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,7704
	r28.s64 = ctx.r6.s64 + 7704;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C986C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C9880;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,18724
	r28.s64 = ctx.r5.s64 + 18724;
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C989C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825C98B0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,18712
	r28.s64 = ctx.r3.s64 + 18712;
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C98CC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,44
	ctx.r3.s64 = r31.s64 + 44;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C98E0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,18696
	r28.s64 = ctx.r10.s64 + 18696;
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C98FC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C9910;
	sub_82376420(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r9,5932
	r28.s64 = ctx.r9.s64 + 5932;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r11,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C992C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,52
	ctx.r3.s64 = r31.s64 + 52;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C9940;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r8,18672
	r28.s64 = ctx.r8.s64 + 18672;
	// stw r11,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C995C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// li r6,20
	ctx.r6.s64 = 20;
	// bl 0x82376420
	ctx.lr = 0x825C9970;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,18652
	r28.s64 = ctx.r7.s64 + 18652;
	// stw r11,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C998C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825C99A0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,18632
	r28.s64 = ctx.r6.s64 + 18632;
	// stw r11,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C99BC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,64
	ctx.r3.s64 = r31.s64 + 64;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C99D0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,18608
	r28.s64 = ctx.r5.s64 + 18608;
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C99EC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,68
	ctx.r3.s64 = r31.s64 + 68;
	// li r6,21
	ctx.r6.s64 = 21;
	// bl 0x82376420
	ctx.lr = 0x825C9A00;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,18596
	r28.s64 = ctx.r3.s64 + 18596;
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9A1C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825C9A30;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,18580
	r28.s64 = ctx.r10.s64 + 18580;
	// stw r11,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9A4C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,76
	ctx.r3.s64 = r31.s64 + 76;
	// li r6,15
	ctx.r6.s64 = 15;
	// bl 0x82376420
	ctx.lr = 0x825C9A60;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r9,18560
	r28.s64 = ctx.r9.s64 + 18560;
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9A7C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// li r6,18
	ctx.r6.s64 = 18;
	// bl 0x82376420
	ctx.lr = 0x825C9A90;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r8,18544
	r28.s64 = ctx.r8.s64 + 18544;
	// stw r11,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9AAC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C9AC0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,18528
	r28.s64 = ctx.r7.s64 + 18528;
	// stw r11,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9ADC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// li r6,12
	ctx.r6.s64 = 12;
	// bl 0x82376420
	ctx.lr = 0x825C9AF0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,18508
	r28.s64 = ctx.r6.s64 + 18508;
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9B0C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825C9B20;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,18484
	r28.s64 = ctx.r5.s64 + 18484;
	// stw r11,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9B3C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// li r6,20
	ctx.r6.s64 = 20;
	// bl 0x82376420
	ctx.lr = 0x825C9B50;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,18464
	r28.s64 = ctx.r3.s64 + 18464;
	// stw r11,100(r31)
	PPC_STORE_U32(r31.u32 + 100, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9B6C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// li r6,19
	ctx.r6.s64 = 19;
	// bl 0x82376420
	ctx.lr = 0x825C9B80;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,18432
	r28.s64 = ctx.r10.s64 + 18432;
	// stw r11,104(r31)
	PPC_STORE_U32(r31.u32 + 104, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9B9C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,104
	ctx.r3.s64 = r31.s64 + 104;
	// li r6,29
	ctx.r6.s64 = 29;
	// bl 0x82376420
	ctx.lr = 0x825C9BB0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r9,18396
	r28.s64 = ctx.r9.s64 + 18396;
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9BCC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// li r6,32
	ctx.r6.s64 = 32;
	// bl 0x82376420
	ctx.lr = 0x825C9BE0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r8,18364
	r28.s64 = ctx.r8.s64 + 18364;
	// stw r11,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9BFC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// li r6,29
	ctx.r6.s64 = 29;
	// bl 0x82376420
	ctx.lr = 0x825C9C10;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,18336
	r28.s64 = ctx.r7.s64 + 18336;
	// stw r11,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9C2C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,116
	ctx.r3.s64 = r31.s64 + 116;
	// li r6,24
	ctx.r6.s64 = 24;
	// bl 0x82376420
	ctx.lr = 0x825C9C40;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,18312
	r28.s64 = ctx.r6.s64 + 18312;
	// stw r11,120(r31)
	PPC_STORE_U32(r31.u32 + 120, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9C5C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// li r6,22
	ctx.r6.s64 = 22;
	// bl 0x82376420
	ctx.lr = 0x825C9C70;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,18296
	r28.s64 = ctx.r5.s64 + 18296;
	// stw r11,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9C8C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,124
	ctx.r3.s64 = r31.s64 + 124;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825C9CA0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,18272
	r28.s64 = ctx.r3.s64 + 18272;
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9CBC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// li r6,23
	ctx.r6.s64 = 23;
	// bl 0x82376420
	ctx.lr = 0x825C9CD0;
	sub_82376420(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r11,18256
	r30.s64 = r11.s64 + 18256;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9CEC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,132
	ctx.r3.s64 = r31.s64 + 132;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825C9D00;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825C9D08"))) PPC_WEAK_FUNC(sub_825C9D08);
PPC_FUNC_IMPL(__imp__sub_825C9D08) {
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
	ctx.lr = 0x825C9D10;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,18824
	r29.s64 = ctx.r9.s64 + 18824;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-10676
	r31.s64 = ctx.r10.s64 + -10676;
	// stw r11,-10676(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10676, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9D40;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C9D54;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,5152
	r30.s64 = ctx.r8.s64 + 5152;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9D74;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C9D88;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825C9D90"))) PPC_WEAK_FUNC(sub_825C9D90);
PPC_FUNC_IMPL(__imp__sub_825C9D90) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825C9D98;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,18848
	r28.s64 = ctx.r8.s64 + 18848;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10668
	r31.s64 = ctx.r10.s64 + -10668;
	// stw r11,-10668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10668, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9DCC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825C9DE0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,18840
	r28.s64 = ctx.r7.s64 + 18840;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9DFC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C9E10;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,18832
	r30.s64 = ctx.r6.s64 + 18832;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9E2C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825C9E40;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825C9E48"))) PPC_WEAK_FUNC(sub_825C9E48);
PPC_FUNC_IMPL(__imp__sub_825C9E48) {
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
	ctx.lr = 0x825C9E50;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,18864
	r29.s64 = ctx.r9.s64 + 18864;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11400
	r31.s64 = ctx.r10.s64 + -11400;
	// stw r11,-11400(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11400, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9E80;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C9E94;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,18856
	r30.s64 = ctx.r8.s64 + 18856;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9EB4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C9EC8;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825C9ED0"))) PPC_WEAK_FUNC(sub_825C9ED0);
PPC_FUNC_IMPL(__imp__sub_825C9ED0) {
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
	ctx.lr = 0x825C9ED8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,18888
	r29.s64 = ctx.r9.s64 + 18888;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-10568
	r31.s64 = ctx.r10.s64 + -10568;
	// stw r11,-10568(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10568, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825C9F08;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825C9F1C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,18876
	r30.s64 = ctx.r8.s64 + 18876;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825C9F3C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825C9F50;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825C9F58"))) PPC_WEAK_FUNC(sub_825C9F58);
PPC_FUNC_IMPL(__imp__sub_825C9F58) {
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
	// lis r11,-31843
	r11.s64 = -2086862848;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,-11104
	r31.s64 = r11.s64 + -11104;
	// addi r4,r10,19084
	ctx.r4.s64 = ctx.r10.s64 + 19084;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82353d38
	ctx.lr = 0x825C9F80;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// addi r4,r9,19072
	ctx.r4.s64 = ctx.r9.s64 + 19072;
	// bl 0x82353d38
	ctx.lr = 0x825C9F90;
	sub_82353D38(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// addi r4,r8,19060
	ctx.r4.s64 = ctx.r8.s64 + 19060;
	// bl 0x82353d38
	ctx.lr = 0x825C9FA0;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// addi r4,r7,19048
	ctx.r4.s64 = ctx.r7.s64 + 19048;
	// bl 0x82353d38
	ctx.lr = 0x825C9FB0;
	sub_82353D38(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// addi r4,r6,19036
	ctx.r4.s64 = ctx.r6.s64 + 19036;
	// bl 0x82353d38
	ctx.lr = 0x825C9FC0;
	sub_82353D38(ctx, base);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// addi r4,r5,19028
	ctx.r4.s64 = ctx.r5.s64 + 19028;
	// bl 0x82353d38
	ctx.lr = 0x825C9FD0;
	sub_82353D38(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// addi r4,r4,19012
	ctx.r4.s64 = ctx.r4.s64 + 19012;
	// bl 0x82353d38
	ctx.lr = 0x825C9FE0;
	sub_82353D38(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// addi r4,r11,19000
	ctx.r4.s64 = r11.s64 + 19000;
	// bl 0x82353d38
	ctx.lr = 0x825C9FF0;
	sub_82353D38(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// addi r4,r10,18988
	ctx.r4.s64 = ctx.r10.s64 + 18988;
	// bl 0x82353d38
	ctx.lr = 0x825CA000;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// addi r4,r9,18980
	ctx.r4.s64 = ctx.r9.s64 + 18980;
	// bl 0x82353d38
	ctx.lr = 0x825CA010;
	sub_82353D38(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// addi r4,r8,18964
	ctx.r4.s64 = ctx.r8.s64 + 18964;
	// bl 0x82353d38
	ctx.lr = 0x825CA020;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,132
	ctx.r3.s64 = r31.s64 + 132;
	// addi r4,r7,18952
	ctx.r4.s64 = ctx.r7.s64 + 18952;
	// bl 0x82353d38
	ctx.lr = 0x825CA030;
	sub_82353D38(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r6,18764
	ctx.r4.s64 = ctx.r6.s64 + 18764;
	// bl 0x82353d38
	ctx.lr = 0x825CA040;
	sub_82353D38(ctx, base);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r3,r31,156
	ctx.r3.s64 = r31.s64 + 156;
	// addi r4,r5,5896
	ctx.r4.s64 = ctx.r5.s64 + 5896;
	// bl 0x82353d38
	ctx.lr = 0x825CA050;
	sub_82353D38(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r3,r31,168
	ctx.r3.s64 = r31.s64 + 168;
	// addi r4,r4,18936
	ctx.r4.s64 = ctx.r4.s64 + 18936;
	// bl 0x82353d38
	ctx.lr = 0x825CA060;
	sub_82353D38(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r31,180
	ctx.r3.s64 = r31.s64 + 180;
	// addi r4,r11,18920
	ctx.r4.s64 = r11.s64 + 18920;
	// bl 0x82353d38
	ctx.lr = 0x825CA070;
	sub_82353D38(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// addi r4,r10,18912
	ctx.r4.s64 = ctx.r10.s64 + 18912;
	// bl 0x82353d38
	ctx.lr = 0x825CA080;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,204
	ctx.r3.s64 = r31.s64 + 204;
	// addi r4,r9,18896
	ctx.r4.s64 = ctx.r9.s64 + 18896;
	// bl 0x82353d38
	ctx.lr = 0x825CA090;
	sub_82353D38(ctx, base);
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

__attribute__((alias("__imp__sub_825CA0A4"))) PPC_WEAK_FUNC(sub_825CA0A4);
PPC_FUNC_IMPL(__imp__sub_825CA0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CA0A8"))) PPC_WEAK_FUNC(sub_825CA0A8);
PPC_FUNC_IMPL(__imp__sub_825CA0A8) {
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
	// lis r11,-31843
	r11.s64 = -2086862848;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,-11600
	r31.s64 = r11.s64 + -11600;
	// addi r4,r10,6688
	ctx.r4.s64 = ctx.r10.s64 + 6688;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82353d38
	ctx.lr = 0x825CA0D0;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// addi r4,r9,19028
	ctx.r4.s64 = ctx.r9.s64 + 19028;
	// bl 0x82353d38
	ctx.lr = 0x825CA0E0;
	sub_82353D38(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// addi r4,r8,18952
	ctx.r4.s64 = ctx.r8.s64 + 18952;
	// bl 0x82353d38
	ctx.lr = 0x825CA0F0;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// addi r4,r7,18764
	ctx.r4.s64 = ctx.r7.s64 + 18764;
	// bl 0x82353d38
	ctx.lr = 0x825CA100;
	sub_82353D38(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// addi r4,r6,18980
	ctx.r4.s64 = ctx.r6.s64 + 18980;
	// bl 0x82353d38
	ctx.lr = 0x825CA110;
	sub_82353D38(ctx, base);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// addi r4,r5,19000
	ctx.r4.s64 = ctx.r5.s64 + 19000;
	// bl 0x82353d38
	ctx.lr = 0x825CA120;
	sub_82353D38(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// addi r4,r4,19012
	ctx.r4.s64 = ctx.r4.s64 + 19012;
	// bl 0x82353d38
	ctx.lr = 0x825CA130;
	sub_82353D38(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// addi r4,r11,5896
	ctx.r4.s64 = r11.s64 + 5896;
	// bl 0x82353d38
	ctx.lr = 0x825CA140;
	sub_82353D38(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// addi r4,r10,19096
	ctx.r4.s64 = ctx.r10.s64 + 19096;
	// bl 0x82353d38
	ctx.lr = 0x825CA150;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// addi r4,r9,18912
	ctx.r4.s64 = ctx.r9.s64 + 18912;
	// bl 0x82353d38
	ctx.lr = 0x825CA160;
	sub_82353D38(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// addi r4,r8,18896
	ctx.r4.s64 = ctx.r8.s64 + 18896;
	// bl 0x82353d38
	ctx.lr = 0x825CA170;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,132
	ctx.r3.s64 = r31.s64 + 132;
	// addi r4,r7,18988
	ctx.r4.s64 = ctx.r7.s64 + 18988;
	// bl 0x82353d38
	ctx.lr = 0x825CA180;
	sub_82353D38(ctx, base);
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

__attribute__((alias("__imp__sub_825CA194"))) PPC_WEAK_FUNC(sub_825CA194);
PPC_FUNC_IMPL(__imp__sub_825CA194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CA198"))) PPC_WEAK_FUNC(sub_825CA198);
PPC_FUNC_IMPL(__imp__sub_825CA198) {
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
	ctx.lr = 0x825CA1A0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19116
	r29.s64 = ctx.r9.s64 + 19116;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11316
	r31.s64 = ctx.r10.s64 + -11316;
	// stw r11,-11316(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11316, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA1D0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CA1E4;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19108
	r30.s64 = ctx.r8.s64 + 19108;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA204;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CA218;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CA220"))) PPC_WEAK_FUNC(sub_825CA220);
PPC_FUNC_IMPL(__imp__sub_825CA220) {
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
	ctx.lr = 0x825CA228;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19136
	r29.s64 = ctx.r9.s64 + 19136;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-10576
	r31.s64 = ctx.r10.s64 + -10576;
	// stw r11,-10576(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10576, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA258;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CA26C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19124
	r30.s64 = ctx.r8.s64 + 19124;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA28C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825CA2A0;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CA2A8"))) PPC_WEAK_FUNC(sub_825CA2A8);
PPC_FUNC_IMPL(__imp__sub_825CA2A8) {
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
	ctx.lr = 0x825CA2B0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19152
	r29.s64 = ctx.r9.s64 + 19152;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11416
	r31.s64 = ctx.r10.s64 + -11416;
	// stw r11,-11416(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11416, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA2E0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CA2F4;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19144
	r30.s64 = ctx.r8.s64 + 19144;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA314;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CA328;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CA330"))) PPC_WEAK_FUNC(sub_825CA330);
PPC_FUNC_IMPL(__imp__sub_825CA330) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CA338;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19172
	r28.s64 = ctx.r8.s64 + 19172;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11640
	r31.s64 = ctx.r10.s64 + -11640;
	// stw r11,-11640(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11640, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA36C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CA380;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19164
	r28.s64 = ctx.r7.s64 + 19164;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA39C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CA3B0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19160
	r30.s64 = ctx.r6.s64 + 19160;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA3CC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825CA3E0;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CA3E8"))) PPC_WEAK_FUNC(sub_825CA3E8);
PPC_FUNC_IMPL(__imp__sub_825CA3E8) {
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
	ctx.lr = 0x825CA3F0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19188
	r29.s64 = ctx.r9.s64 + 19188;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11688
	r31.s64 = ctx.r10.s64 + -11688;
	// stw r11,-11688(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11688, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA420;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CA434;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19180
	r30.s64 = ctx.r8.s64 + 19180;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA454;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CA468;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CA470"))) PPC_WEAK_FUNC(sub_825CA470);
PPC_FUNC_IMPL(__imp__sub_825CA470) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CA478;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19272
	r28.s64 = ctx.r8.s64 + 19272;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10644
	r31.s64 = ctx.r10.s64 + -10644;
	// stw r11,-10644(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10644, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA4AC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CA4C0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19264
	r28.s64 = ctx.r7.s64 + 19264;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA4DC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CA4F0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19252
	r28.s64 = ctx.r6.s64 + 19252;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA50C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CA520;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19240
	r28.s64 = ctx.r5.s64 + 19240;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA53C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CA550;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,19232
	r28.s64 = ctx.r3.s64 + 19232;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA56C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CA580;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,19220
	r28.s64 = ctx.r10.s64 + 19220;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA59C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CA5B0;
	sub_82376420(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r9,19208
	r28.s64 = ctx.r9.s64 + 19208;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA5CC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825CA5E0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r8,19196
	r30.s64 = ctx.r8.s64 + 19196;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA5FC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CA610;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CA618"))) PPC_WEAK_FUNC(sub_825CA618);
PPC_FUNC_IMPL(__imp__sub_825CA618) {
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
	// lis r11,-31843
	r11.s64 = -2086862848;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,-10792
	r31.s64 = r11.s64 + -10792;
	// addi r4,r10,19340
	ctx.r4.s64 = ctx.r10.s64 + 19340;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82353d38
	ctx.lr = 0x825CA640;
	sub_82353D38(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// addi r4,r9,19332
	ctx.r4.s64 = ctx.r9.s64 + 19332;
	// bl 0x82353d38
	ctx.lr = 0x825CA650;
	sub_82353D38(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// addi r4,r8,19324
	ctx.r4.s64 = ctx.r8.s64 + 19324;
	// bl 0x82353d38
	ctx.lr = 0x825CA660;
	sub_82353D38(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// addi r4,r7,19308
	ctx.r4.s64 = ctx.r7.s64 + 19308;
	// bl 0x82353d38
	ctx.lr = 0x825CA670;
	sub_82353D38(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// addi r4,r6,-20264
	ctx.r4.s64 = ctx.r6.s64 + -20264;
	// bl 0x82353d38
	ctx.lr = 0x825CA680;
	sub_82353D38(ctx, base);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// addi r4,r5,19300
	ctx.r4.s64 = ctx.r5.s64 + 19300;
	// bl 0x82353d38
	ctx.lr = 0x825CA690;
	sub_82353D38(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// addi r4,r4,19288
	ctx.r4.s64 = ctx.r4.s64 + 19288;
	// bl 0x82353d38
	ctx.lr = 0x825CA6A0;
	sub_82353D38(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// addi r4,r11,19280
	ctx.r4.s64 = r11.s64 + 19280;
	// bl 0x82353d38
	ctx.lr = 0x825CA6B0;
	sub_82353D38(ctx, base);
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

__attribute__((alias("__imp__sub_825CA6C4"))) PPC_WEAK_FUNC(sub_825CA6C4);
PPC_FUNC_IMPL(__imp__sub_825CA6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CA6C8"))) PPC_WEAK_FUNC(sub_825CA6C8);
PPC_FUNC_IMPL(__imp__sub_825CA6C8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CA6D0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19360
	r28.s64 = ctx.r8.s64 + 19360;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10844
	r31.s64 = ctx.r10.s64 + -10844;
	// stw r11,-10844(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10844, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA704;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CA718;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19348
	r28.s64 = ctx.r7.s64 + 19348;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA734;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825CA748;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,18808
	r28.s64 = ctx.r6.s64 + 18808;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA764;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CA778;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r5,18800
	r30.s64 = ctx.r5.s64 + 18800;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA794;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CA7A8;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CA7B0"))) PPC_WEAK_FUNC(sub_825CA7B0);
PPC_FUNC_IMPL(__imp__sub_825CA7B0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CA7B8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19084
	r28.s64 = ctx.r8.s64 + 19084;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11672
	r31.s64 = ctx.r10.s64 + -11672;
	// stw r11,-11672(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11672, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA7EC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825CA800;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19072
	r28.s64 = ctx.r7.s64 + 19072;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA81C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825CA830;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19060
	r28.s64 = ctx.r6.s64 + 19060;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA84C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CA860;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19048
	r28.s64 = ctx.r5.s64 + 19048;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA87C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CA890;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,19036
	r30.s64 = ctx.r3.s64 + 19036;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA8AC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CA8C0;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CA8C8"))) PPC_WEAK_FUNC(sub_825CA8C8);
PPC_FUNC_IMPL(__imp__sub_825CA8C8) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CA8D0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19384
	r28.s64 = ctx.r8.s64 + 19384;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11140
	r31.s64 = ctx.r10.s64 + -11140;
	// stw r11,-11140(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11140, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA904;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CA918;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19376
	r28.s64 = ctx.r7.s64 + 19376;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA934;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CA948;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19368
	r30.s64 = ctx.r6.s64 + 19368;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA964;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CA978;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CA980"))) PPC_WEAK_FUNC(sub_825CA980);
PPC_FUNC_IMPL(__imp__sub_825CA980) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CA988;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19408
	r28.s64 = ctx.r8.s64 + 19408;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11388
	r31.s64 = ctx.r10.s64 + -11388;
	// stw r11,-11388(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11388, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CA9BC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CA9D0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19400
	r28.s64 = ctx.r7.s64 + 19400;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CA9EC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CAA00;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19392
	r30.s64 = ctx.r6.s64 + 19392;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAA1C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CAA30;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CAA38"))) PPC_WEAK_FUNC(sub_825CAA38);
PPC_FUNC_IMPL(__imp__sub_825CAA38) {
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
	ctx.lr = 0x825CAA40;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19428
	r29.s64 = ctx.r9.s64 + 19428;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11680
	r31.s64 = ctx.r10.s64 + -11680;
	// stw r11,-11680(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11680, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CAA70;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CAA84;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19420
	r30.s64 = ctx.r8.s64 + 19420;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAAA4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CAAB8;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CAAC0"))) PPC_WEAK_FUNC(sub_825CAAC0);
PPC_FUNC_IMPL(__imp__sub_825CAAC0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CAAC8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19408
	r28.s64 = ctx.r8.s64 + 19408;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11376
	r31.s64 = ctx.r10.s64 + -11376;
	// stw r11,-11376(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11376, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CAAFC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CAB10;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19400
	r28.s64 = ctx.r7.s64 + 19400;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAB2C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CAB40;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19392
	r30.s64 = ctx.r6.s64 + 19392;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAB5C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CAB70;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CAB78"))) PPC_WEAK_FUNC(sub_825CAB78);
PPC_FUNC_IMPL(__imp__sub_825CAB78) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CAB80;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,19456
	r28.s64 = ctx.r8.s64 + 19456;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11652
	r31.s64 = ctx.r10.s64 + -11652;
	// stw r11,-11652(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11652, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CABB4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CABC8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19448
	r28.s64 = ctx.r7.s64 + 19448;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CABE4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CABF8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19440
	r30.s64 = ctx.r6.s64 + 19440;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAC14;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CAC28;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CAC30"))) PPC_WEAK_FUNC(sub_825CAC30);
PPC_FUNC_IMPL(__imp__sub_825CAC30) {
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
	ctx.lr = 0x825CAC38;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19480
	r29.s64 = ctx.r9.s64 + 19480;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-10612
	r31.s64 = ctx.r10.s64 + -10612;
	// stw r11,-10612(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10612, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CAC68;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CAC7C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19468
	r30.s64 = ctx.r8.s64 + 19468;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAC9C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CACB0;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CACB8"))) PPC_WEAK_FUNC(sub_825CACB8);
PPC_FUNC_IMPL(__imp__sub_825CACB8) {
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
	ctx.lr = 0x825CACC0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,19480
	r29.s64 = ctx.r9.s64 + 19480;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11152
	r31.s64 = ctx.r10.s64 + -11152;
	// stw r11,-11152(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11152, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CACF0;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CAD04;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19468
	r30.s64 = ctx.r8.s64 + 19468;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAD24;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CAD38;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CAD40"))) PPC_WEAK_FUNC(sub_825CAD40);
PPC_FUNC_IMPL(__imp__sub_825CAD40) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x825CAD48;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32251
	r29.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,152
	ctx.r9.s64 = 9961472;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,16380
	r28.s64 = ctx.r8.s64 + 16380;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11128
	r31.s64 = ctx.r10.s64 + -11128;
	// stw r11,-11128(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11128, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CAD7C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825CAD90;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19500
	r28.s64 = ctx.r7.s64 + 19500;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CADAC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x82376420
	ctx.lr = 0x825CADC0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19492
	r30.s64 = ctx.r6.s64 + 19492;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CADDC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CADF0;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

