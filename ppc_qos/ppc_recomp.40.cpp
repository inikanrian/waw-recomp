#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_822B81F4"))) PPC_WEAK_FUNC(sub_822B81F4);
PPC_FUNC_IMPL(__imp__sub_822B81F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B81F8"))) PPC_WEAK_FUNC(sub_822B81F8);
PPC_FUNC_IMPL(__imp__sub_822B81F8) {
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
	// bl 0x822b03b0
	ctx.lr = 0x822B820C;
	sub_822B03B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b8148
	ctx.lr = 0x822B8214;
	sub_822B8148(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b54f8
	ctx.lr = 0x822B821C;
	sub_822B54F8(ctx, base);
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

__attribute__((alias("__imp__sub_822B8230"))) PPC_WEAK_FUNC(sub_822B8230);
PPC_FUNC_IMPL(__imp__sub_822B8230) {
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
	// bl 0x822b6e68
	ctx.lr = 0x822B824C;
	sub_822B6E68(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822b8274
	if (!ctx.cr6.eq) goto loc_822B8274;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,7968
	ctx.r3.s64 = ctx.r11.s64 + 7968;
	// bl 0x82307258
	ctx.lr = 0x822B8270;
	sub_82307258(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_822B8274:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// bl 0x822af3b0
	ctx.lr = 0x822B829C;
	sub_822AF3B0(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822B82BC"))) PPC_WEAK_FUNC(sub_822B82BC);
PPC_FUNC_IMPL(__imp__sub_822B82BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B82C0"))) PPC_WEAK_FUNC(sub_822B82C0);
PPC_FUNC_IMPL(__imp__sub_822B82C0) {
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
	// bl 0x822b6e68
	ctx.lr = 0x822B82DC;
	sub_822B6E68(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822b8304
	if (!ctx.cr6.eq) goto loc_822B8304;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,7968
	ctx.r3.s64 = ctx.r11.s64 + 7968;
	// bl 0x82307258
	ctx.lr = 0x822B8300;
	sub_82307258(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_822B8304:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// bl 0x822af3b0
	ctx.lr = 0x822B832C;
	sub_822AF3B0(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822B834C"))) PPC_WEAK_FUNC(sub_822B834C);
PPC_FUNC_IMPL(__imp__sub_822B834C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B8350"))) PPC_WEAK_FUNC(sub_822B8350);
PPC_FUNC_IMPL(__imp__sub_822B8350) {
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
	// bl 0x822b6e68
	ctx.lr = 0x822B836C;
	sub_822B6E68(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822b8394
	if (!ctx.cr6.eq) goto loc_822B8394;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,7968
	ctx.r3.s64 = ctx.r11.s64 + 7968;
	// bl 0x82307258
	ctx.lr = 0x822B8390;
	sub_82307258(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_822B8394:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// bl 0x822af558
	ctx.lr = 0x822B83C0;
	sub_822AF558(ctx, base);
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

__attribute__((alias("__imp__sub_822B83D8"))) PPC_WEAK_FUNC(sub_822B83D8);
PPC_FUNC_IMPL(__imp__sub_822B83D8) {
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
	// bl 0x822b6e68
	ctx.lr = 0x822B83F4;
	sub_822B6E68(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822b841c
	if (!ctx.cr6.eq) goto loc_822B841C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,7968
	ctx.r3.s64 = ctx.r11.s64 + 7968;
	// bl 0x82307258
	ctx.lr = 0x822B8418;
	sub_82307258(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_822B841C:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// bl 0x822b05a8
	ctx.lr = 0x822B8440;
	sub_822B05A8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822B8460"))) PPC_WEAK_FUNC(sub_822B8460);
PPC_FUNC_IMPL(__imp__sub_822B8460) {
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
	// bl 0x822b6e68
	ctx.lr = 0x822B8474;
	sub_822B6E68(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822b849c
	if (!ctx.cr6.eq) goto loc_822B849C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,7968
	ctx.r3.s64 = ctx.r11.s64 + 7968;
	// bl 0x82307258
	ctx.lr = 0x822B8498;
	sub_82307258(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_822B849C:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822B84BC;
	sub_822B03F8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822B84D8"))) PPC_WEAK_FUNC(sub_822B84D8);
PPC_FUNC_IMPL(__imp__sub_822B84D8) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0508
	ctx.lr = 0x822B8510;
	sub_822B0508(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b2688
	ctx.lr = 0x822B8520;
	sub_822B2688(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x822b0990
	ctx.lr = 0x822B852C;
	sub_822B0990(ctx, base);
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

__attribute__((alias("__imp__sub_822B8540"))) PPC_WEAK_FUNC(sub_822B8540);
PPC_FUNC_IMPL(__imp__sub_822B8540) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b2728
	ctx.lr = 0x822B857C;
	sub_822B2728(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x822b0990
	ctx.lr = 0x822B8588;
	sub_822B0990(ctx, base);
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

__attribute__((alias("__imp__sub_822B859C"))) PPC_WEAK_FUNC(sub_822B859C);
PPC_FUNC_IMPL(__imp__sub_822B859C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B85A0"))) PPC_WEAK_FUNC(sub_822B85A0);
PPC_FUNC_IMPL(__imp__sub_822B85A0) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b85e8
	if (!ctx.cr6.eq) goto loc_822B85E8;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r30,r11,17272
	ctx.r30.s64 = ctx.r11.s64 + 17272;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822B85E0;
	sub_822EB4F8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822B85E8:
	// bl 0x822b6da8
	ctx.lr = 0x822B85EC;
	sub_822B6DA8(ctx, base);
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

__attribute__((alias("__imp__sub_822B8604"))) PPC_WEAK_FUNC(sub_822B8604);
PPC_FUNC_IMPL(__imp__sub_822B8604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B8608"))) PPC_WEAK_FUNC(sub_822B8608);
PPC_FUNC_IMPL(__imp__sub_822B8608) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r30,r11,17272
	ctx.r30.s64 = ctx.r11.s64 + 17272;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822B8638;
	sub_822EB4F8(ctx, base);
	// lis r10,-31897
	ctx.r10.s64 = -2090401792;
	// lis r9,-31898
	ctx.r9.s64 = -2090467328;
	// addi r8,r10,13016
	ctx.r8.s64 = ctx.r10.s64 + 13016;
	// addi r7,r9,-19832
	ctx.r7.s64 = ctx.r9.s64 + -19832;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r31,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r31.u32);
	// stw r11,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r11.u32);
	// bl 0x822b6da8
	ctx.lr = 0x822B8658;
	sub_822B6DA8(ctx, base);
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

__attribute__((alias("__imp__sub_822B8670"))) PPC_WEAK_FUNC(sub_822B8670);
PPC_FUNC_IMPL(__imp__sub_822B8670) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822B8678;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b4fd0
	ctx.lr = 0x822B8684;
	sub_822B4FD0(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822B8688;
	sub_823011A8(ctx, base);
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r9,r10,88
	ctx.r9.s64 = ctx.r10.s64 + 88;
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,22(r9)
	PPC_STORE_U8(ctx.r9.u32 + 22, ctx.r11.u8);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b86cc
	if (!ctx.cr6.eq) goto loc_822B86CC;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r29,r11,17272
	ctx.r29.s64 = ctx.r11.s64 + 17272;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822B86C4;
	sub_822EB4F8(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822B86CC:
	// bl 0x822b6da8
	ctx.lr = 0x822B86D0;
	sub_822B6DA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822B86D8"))) PPC_WEAK_FUNC(sub_822B86D8);
PPC_FUNC_IMPL(__imp__sub_822B86D8) {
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
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// addi r31,r10,-19832
	ctx.r31.s64 = ctx.r10.s64 + -19832;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822b8724
	if (!ctx.cr6.eq) goto loc_822B8724;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r30,r11,17272
	ctx.r30.s64 = ctx.r11.s64 + 17272;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822B871C;
	sub_822EB4F8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822B8724:
	// bl 0x822b6da8
	ctx.lr = 0x822B8728;
	sub_822B6DA8(ctx, base);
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

__attribute__((alias("__imp__sub_822B8740"))) PPC_WEAK_FUNC(sub_822B8740);
PPC_FUNC_IMPL(__imp__sub_822B8740) {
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
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r31,r10,-19832
	ctx.r31.s64 = ctx.r10.s64 + -19832;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822b8790
	if (!ctx.cr6.eq) goto loc_822B8790;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r30,r11,17272
	ctx.r30.s64 = ctx.r11.s64 + 17272;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822B8788;
	sub_822EB4F8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822B8790:
	// bl 0x822b6da8
	ctx.lr = 0x822B8794;
	sub_822B6DA8(ctx, base);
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

__attribute__((alias("__imp__sub_822B87AC"))) PPC_WEAK_FUNC(sub_822B87AC);
PPC_FUNC_IMPL(__imp__sub_822B87AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B87B0"))) PPC_WEAK_FUNC(sub_822B87B0);
PPC_FUNC_IMPL(__imp__sub_822B87B0) {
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
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r10,88
	ctx.r31.s64 = ctx.r10.s64 + 88;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r6,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r6.u32);
	// bl 0x822771e8
	ctx.lr = 0x822B87D8;
	sub_822771E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822b87fc
	if (!ctx.cr6.eq) goto loc_822B87FC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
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
loc_822B87FC:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822b882c
	if (ctx.cr6.eq) goto loc_822B882C;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822B8818;
	sub_822B0698(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_822B882C:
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

__attribute__((alias("__imp__sub_822B8844"))) PPC_WEAK_FUNC(sub_822B8844);
PPC_FUNC_IMPL(__imp__sub_822B8844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B8848"))) PPC_WEAK_FUNC(sub_822B8848);
PPC_FUNC_IMPL(__imp__sub_822B8848) {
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
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// lis r31,-31897
	ctx.r31.s64 = -2090401792;
	// addi r30,r10,88
	ctx.r30.s64 = ctx.r10.s64 + 88;
	// addi r11,r31,13016
	ctx.r11.s64 = ctx.r31.s64 + 13016;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-8
	ctx.r9.s64 = ctx.r11.s64 + -8;
	// stw r9,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r9.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82277338
	ctx.lr = 0x822B8880;
	sub_82277338(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// ld r3,13016(r31)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r31.u32 + 13016);
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822B88A4"))) PPC_WEAK_FUNC(sub_822B88A4);
PPC_FUNC_IMPL(__imp__sub_822B88A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B88A8"))) PPC_WEAK_FUNC(sub_822B88A8);
PPC_FUNC_IMPL(__imp__sub_822B88A8) {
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
	// bl 0x822b2568
	ctx.lr = 0x822B88BC;
	sub_822B2568(ctx, base);
	// bl 0x822b0010
	ctx.lr = 0x822B88C0;
	sub_822B0010(ctx, base);
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r10,88
	ctx.r31.s64 = ctx.r10.s64 + 88;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822b2d68
	ctx.lr = 0x822B88D8;
	sub_822B2D68(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822B88F8"))) PPC_WEAK_FUNC(sub_822B88F8);
PPC_FUNC_IMPL(__imp__sub_822B88F8) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x822b4808
	ctx.lr = 0x822B8910;
	sub_822B4808(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822b2568
	ctx.lr = 0x822B8918;
	sub_822B2568(ctx, base);
	// bl 0x822b0010
	ctx.lr = 0x822B891C;
	sub_822B0010(ctx, base);
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r10,88
	ctx.r31.s64 = ctx.r10.s64 + 88;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822b2d68
	ctx.lr = 0x822B8934;
	sub_822B2D68(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822B8954"))) PPC_WEAK_FUNC(sub_822B8954);
PPC_FUNC_IMPL(__imp__sub_822B8954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B8958"))) PPC_WEAK_FUNC(sub_822B8958);
PPC_FUNC_IMPL(__imp__sub_822B8958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31898
	r11.s64 = -2090467328;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-19832
	ctx.r9.s64 = r11.s64 + -19832;
	// lwz r11,20(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,20(r9)
	PPC_STORE_U32(ctx.r9.u32 + 20, r11.u32);
	// stb r10,20(r9)
	PPC_STORE_U8(ctx.r9.u32 + 20, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822B8978"))) PPC_WEAK_FUNC(sub_822B8978);
PPC_FUNC_IMPL(__imp__sub_822B8978) {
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
	// bl 0x82308918
	ctx.lr = 0x822B8988;
	sub_82308918(ctx, base);
	// lis r11,-31897
	r11.s64 = -2090401792;
	// addi r10,r11,13016
	ctx.r10.s64 = r11.s64 + 13016;
	// stw r3,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822B89A4"))) PPC_WEAK_FUNC(sub_822B89A4);
PPC_FUNC_IMPL(__imp__sub_822B89A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822B89A8"))) PPC_WEAK_FUNC(sub_822B89A8);
PPC_FUNC_IMPL(__imp__sub_822B89A8) {
	PPC_FUNC_PROLOGUE();
	PPCContext env{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822B89B0;
	__savegprlr_14(ctx, base);
	// stfd f29,-176(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.f29.u64);
	// stfd f30,-168(r1)
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// lwz r10,21236(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21236);
	// addi r9,r9,8760
	ctx.r9.s64 = ctx.r9.s64 + 8760;
	// addi r8,r8,8708
	ctx.r8.s64 = ctx.r8.s64 + 8708;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// addi r7,r7,8692
	ctx.r7.s64 = ctx.r7.s64 + 8692;
	// stw r8,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// stw r10,21236(r11)
	PPC_STORE_U32(ctx.r11.u32 + 21236, ctx.r10.u32);
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// addi r6,r6,8672
	ctx.r6.s64 = ctx.r6.s64 + 8672;
	// stw r7,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r7.u32);
	// addi r10,r10,17272
	ctx.r10.s64 = ctx.r10.s64 + 17272;
	// lis r20,-32252
	ctx.r20.s64 = -2113667072;
	// stw r6,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r30,-32252
	ctx.r30.s64 = -2113667072;
	// lis r29,-32252
	ctx.r29.s64 = -2113667072;
	// lis r28,-32252
	ctx.r28.s64 = -2113667072;
	// lis r27,-32252
	ctx.r27.s64 = -2113667072;
	// lis r26,-32252
	ctx.r26.s64 = -2113667072;
	// addi r31,r20,4520
	ctx.r31.s64 = ctx.r20.s64 + 4520;
	// addi r5,r5,8640
	ctx.r5.s64 = ctx.r5.s64 + 8640;
	// addi r4,r4,8588
	ctx.r4.s64 = ctx.r4.s64 + 8588;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// addi r3,r3,8536
	ctx.r3.s64 = ctx.r3.s64 + 8536;
	// stw r5,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r5.u32);
	// addi r10,r30,8480
	ctx.r10.s64 = ctx.r30.s64 + 8480;
	// stw r4,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r4.u32);
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// stw r3,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r3.u32);
	// addi r9,r29,8432
	ctx.r9.s64 = ctx.r29.s64 + 8432;
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// addi r8,r28,8384
	ctx.r8.s64 = ctx.r28.s64 + 8384;
	// addi r7,r27,8348
	ctx.r7.s64 = ctx.r27.s64 + 8348;
	// stw r9,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r9.u32);
	// addi r6,r26,8272
	ctx.r6.s64 = ctx.r26.s64 + 8272;
	// stw r8,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r8.u32);
	// lis r25,-32252
	ctx.r25.s64 = -2113667072;
	// stw r7,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r7.u32);
	// lis r23,-32252
	ctx.r23.s64 = -2113667072;
	// stw r6,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// lis r22,-32252
	ctx.r22.s64 = -2113667072;
	// lis r21,-32252
	ctx.r21.s64 = -2113667072;
	// lis r19,-32252
	ctx.r19.s64 = -2113667072;
	// lis r18,-31938
	ctx.r18.s64 = -2093088768;
	// lis r17,-32252
	ctx.r17.s64 = -2113667072;
	// lis r16,-32252
	ctx.r16.s64 = -2113667072;
	// addi r5,r25,8208
	ctx.r5.s64 = ctx.r25.s64 + 8208;
	// addi r4,r23,8148
	ctx.r4.s64 = ctx.r23.s64 + 8148;
	// addi r3,r22,8116
	ctx.r3.s64 = ctx.r22.s64 + 8116;
	// stw r5,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r5.u32);
	// addi r10,r21,8096
	ctx.r10.s64 = ctx.r21.s64 + 8096;
	// stw r4,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// addi r31,r11,13012
	ctx.r31.s64 = ctx.r11.s64 + 13012;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lis r24,-32252
	ctx.r24.s64 = -2113667072;
	// stw r10,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r10.u32);
	// lis r15,-32161
	ctx.r15.s64 = -2107703296;
	// addi r9,r19,8076
	ctx.r9.s64 = ctx.r19.s64 + 8076;
	// addi r8,r18,-25776
	ctx.r8.s64 = ctx.r18.s64 + -25776;
	// addi r7,r17,8032
	ctx.r7.s64 = ctx.r17.s64 + 8032;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// addi r6,r16,6920
	ctx.r6.s64 = ctx.r16.s64 + 6920;
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// stw r7,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r7.u32);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// stw r6,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r6.u32);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// addi r14,r24,8000
	ctx.r14.s64 = ctx.r24.s64 + 8000;
	// addi r20,r15,-21040
	ctx.r20.s64 = ctx.r15.s64 + -21040;
	// addi r10,r11,6948
	ctx.r10.s64 = ctx.r11.s64 + 6948;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// lfs f31,-3068(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,6896(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 6896);
	ctx.f30.f64 = double(temp.f32);
	// lwz r24,100(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r27,r11,-19832
	ctx.r27.s64 = ctx.r11.s64 + -19832;
	// lfs f29,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	ctx.f29.f64 = double(temp.f32);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// li r18,0
	ctx.r18.s64 = 0;
	// addi r28,r11,88
	ctx.r28.s64 = ctx.r11.s64 + 88;
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// li r19,1
	ctx.r19.s64 = 1;
	// addi r9,r11,21264
	ctx.r9.s64 = ctx.r11.s64 + 21264;
	// li r17,6
	ctx.r17.s64 = 6;
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
loc_822B8B40:
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lwz r10,168(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r9,21236(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21236);
	// mulli r11,r9,1344
	ctx.r11.s64 = ctx.r9.s64 * 1344;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x825abae0
	ctx.lr = 0x822B8B58;
	env = ctx;
	temp.s64 = setjmp(*reinterpret_cast<jmp_buf*>(base + ctx.r3.u32));
	if (temp.s64 != 0) ctx = env;
	ctx.r3 = temp;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822bb418
	if (!ctx.cr6.eq) goto loc_822BB418;
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r23,88(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r25,84(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r22,96(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r21,100(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_822B8B74:
	// lwz r16,92(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r15,124(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
loc_822B8B7C:
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B8B80:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// li r10,128
	ctx.r10.s64 = 128;
	// dcbt r10,r11
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lbz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stw r8,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r8.u32);
	// cmplwi cr6,r11,134
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 134, ctx.xer);
	// stw r11,-17188(r24)
	PPC_STORE_U32(ctx.r24.u32 + -17188, ctx.r11.u32);
	// bgt cr6,0x822b8b80
	if (ctx.cr6.gt) goto loc_822B8B80;
	// lis r12,-32212
	ctx.r12.s64 = -2111045632;
	// addi r12,r12,-29760
	ctx.r12.s64 = ctx.r12.s64 + -29760;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822B8DDC;
	case 1:
		goto loc_822B8E64;
	case 2:
		goto loc_822B9CA0;
	case 3:
		goto loc_822B8F2C;
	case 4:
		goto loc_822B8F44;
	case 5:
		goto loc_822B8F70;
	case 6:
		goto loc_822B8FA0;
	case 7:
		goto loc_822B8FE4;
	case 8:
		goto loc_822B902C;
	case 9:
		goto loc_822B9074;
	case 10:
		goto loc_822B90AC;
	case 11:
		goto loc_822B90FC;
	case 12:
		goto loc_822B914C;
	case 13:
		goto loc_822B9180;
	case 14:
		goto loc_822B918C;
	case 15:
		goto loc_822B9198;
	case 16:
		goto loc_822B91C4;
	case 17:
		goto loc_822B91E8;
	case 18:
		goto loc_822B9204;
	case 19:
		goto loc_822B9228;
	case 20:
		goto loc_822B9274;
	case 21:
		goto loc_822B9288;
	case 22:
		goto loc_822B92D4;
	case 23:
		goto loc_822B9330;
	case 24:
		goto loc_822B9388;
	case 25:
		goto loc_822B93A8;
	case 26:
		goto loc_822B93C8;
	case 27:
		goto loc_822B93E8;
	case 28:
		goto loc_822B9408;
	case 29:
		goto loc_822B9428;
	case 30:
		goto loc_822B9448;
	case 31:
		goto loc_822B9484;
	case 32:
		goto loc_822B94C0;
	case 33:
		goto loc_822B94DC;
	case 34:
		goto loc_822B94E8;
	case 35:
		goto loc_822B9510;
	case 36:
		goto loc_822B9648;
	case 37:
		goto loc_822B9664;
	case 38:
		goto loc_822B9680;
	case 39:
		goto loc_822B96A4;
	case 40:
		goto loc_822B96AC;
	case 41:
		goto loc_822B9700;
	case 42:
		goto loc_822B9724;
	case 43:
		goto loc_822B976C;
	case 44:
		goto loc_822B9774;
	case 45:
		goto loc_822B977C;
	case 46:
		goto loc_822B978C;
	case 47:
		goto loc_822B97D8;
	case 48:
		goto loc_822B9814;
	case 49:
		goto loc_822B9870;
	case 50:
		goto loc_822B9888;
	case 51:
		goto loc_822B98D0;
	case 52:
		goto loc_822B992C;
	case 53:
		goto loc_822B9960;
	case 54:
		goto loc_822B99A0;
	case 55:
		goto loc_822B99B8;
	case 56:
		goto loc_822B99EC;
	case 57:
		goto loc_822B9A94;
	case 58:
		goto loc_822B9AE8;
	case 59:
		goto loc_822B9A38;
	case 60:
		goto loc_822B987C;
	case 61:
		goto loc_822B9894;
	case 62:
		goto loc_822B9AFC;
	case 63:
		goto loc_822B9AFC;
	case 64:
		goto loc_822B9AFC;
	case 65:
		goto loc_822B9AFC;
	case 66:
		goto loc_822B9AFC;
	case 67:
		goto loc_822B9AFC;
	case 68:
		goto loc_822B9B04;
	case 69:
		goto loc_822B9B7C;
	case 70:
		goto loc_822B9B7C;
	case 71:
		goto loc_822B9B7C;
	case 72:
		goto loc_822B9B7C;
	case 73:
		goto loc_822B9B7C;
	case 74:
		goto loc_822B9B7C;
	case 75:
		goto loc_822B9B84;
	case 76:
		goto loc_822B9D58;
	case 77:
		goto loc_822B9EEC;
	case 78:
		goto loc_822BAF88;
	case 79:
		goto loc_822B9F2C;
	case 80:
		goto loc_822B9F3C;
	case 81:
		goto loc_822B9FE0;
	case 82:
		goto loc_822BA0A8;
	case 83:
		goto loc_822BA12C;
	case 84:
		goto loc_822BA1E0;
	case 85:
		goto loc_822BA2DC;
	case 86:
		goto loc_822BA398;
	case 87:
		goto loc_822BA46C;
	case 88:
		goto loc_822BA5E0;
	case 89:
		goto loc_822BA600;
	case 90:
		goto loc_822BA624;
	case 91:
		goto loc_822BA658;
	case 92:
		goto loc_822BA664;
	case 93:
		goto loc_822BA670;
	case 94:
		goto loc_822BA67C;
	case 95:
		goto loc_822BA6D4;
	case 96:
		goto loc_822BA72C;
	case 97:
		goto loc_822BA77C;
	case 98:
		goto loc_822BA7CC;
	case 99:
		goto loc_822BA804;
	case 100:
		goto loc_822BA9C8;
	case 101:
		goto loc_822BAA5C;
	case 102:
		goto loc_822BAAF0;
	case 103:
		goto loc_822BAB0C;
	case 104:
		goto loc_822BAB28;
	case 105:
		goto loc_822BAB44;
	case 106:
		goto loc_822BAB60;
	case 107:
		goto loc_822BAB7C;
	case 108:
		goto loc_822BAB98;
	case 109:
		goto loc_822BABB4;
	case 110:
		goto loc_822BABD0;
	case 111:
		goto loc_822BABEC;
	case 112:
		goto loc_822BAC08;
	case 113:
		goto loc_822BAC24;
	case 114:
		goto loc_822BAC40;
	case 115:
		goto loc_822BAC5C;
	case 116:
		goto loc_822BAC78;
	case 117:
		goto loc_822BAC94;
	case 118:
		goto loc_822BACB0;
	case 119:
		goto loc_822BACBC;
	case 120:
		goto loc_822BACBC;
	case 121:
		goto loc_822BADF8;
	case 122:
		goto loc_822BAEB8;
	case 123:
		goto loc_822BAF88;
	case 124:
		goto loc_822BAF9C;
	case 125:
		goto loc_822BB160;
	case 126:
		goto loc_822BB1A4;
	case 127:
		goto loc_822B8B80;
	case 128:
		goto loc_822BBCE4;
	case 129:
		goto loc_822BB1B4;
	case 130:
		goto loc_822BB258;
	case 131:
		goto loc_822BB2A8;
	case 132:
		goto loc_822BB2F4;
	case 133:
		goto loc_822BB368;
	case 134:
		goto loc_822BB368;
	default:
		return;
	}
	// lwz r17,-29220(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29220);
	// lwz r17,-29084(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29084);
	// lwz r17,-25440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25440);
	// lwz r17,-28884(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28884);
	// lwz r17,-28860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28860);
	// lwz r17,-28816(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28816);
	// lwz r17,-28768(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28768);
	// lwz r17,-28700(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28700);
	// lwz r17,-28628(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28628);
	// lwz r17,-28556(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28556);
	// lwz r17,-28500(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28500);
	// lwz r17,-28420(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28420);
	// lwz r17,-28340(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28340);
	// lwz r17,-28288(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28288);
	// lwz r17,-28276(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28276);
	// lwz r17,-28264(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28264);
	// lwz r17,-28220(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28220);
	// lwz r17,-28184(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28184);
	// lwz r17,-28156(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28156);
	// lwz r17,-28120(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28120);
	// lwz r17,-28044(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28044);
	// lwz r17,-28024(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28024);
	// lwz r17,-27948(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27948);
	// lwz r17,-27856(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27856);
	// lwz r17,-27768(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27768);
	// lwz r17,-27736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27736);
	// lwz r17,-27704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27704);
	// lwz r17,-27672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27672);
	// lwz r17,-27640(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27640);
	// lwz r17,-27608(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27608);
	// lwz r17,-27576(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27576);
	// lwz r17,-27516(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27516);
	// lwz r17,-27456(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27456);
	// lwz r17,-27428(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27428);
	// lwz r17,-27416(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27416);
	// lwz r17,-27376(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27376);
	// lwz r17,-27064(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27064);
	// lwz r17,-27036(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27036);
	// lwz r17,-27008(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -27008);
	// lwz r17,-26972(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26972);
	// lwz r17,-26964(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26964);
	// lwz r17,-26880(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26880);
	// lwz r17,-26844(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26844);
	// lwz r17,-26772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26772);
	// lwz r17,-26764(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26764);
	// lwz r17,-26756(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26756);
	// lwz r17,-26740(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26740);
	// lwz r17,-26664(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26664);
	// lwz r17,-26604(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26604);
	// lwz r17,-26512(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26512);
	// lwz r17,-26488(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26488);
	// lwz r17,-26416(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26416);
	// lwz r17,-26324(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26324);
	// lwz r17,-26272(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26272);
	// lwz r17,-26208(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26208);
	// lwz r17,-26184(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26184);
	// lwz r17,-26132(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26132);
	// lwz r17,-25964(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25964);
	// lwz r17,-25880(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25880);
	// lwz r17,-26056(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26056);
	// lwz r17,-26500(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26500);
	// lwz r17,-26476(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26476);
	// lwz r17,-25860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25860);
	// lwz r17,-25860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25860);
	// lwz r17,-25860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25860);
	// lwz r17,-25860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25860);
	// lwz r17,-25860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25860);
	// lwz r17,-25860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25860);
	// lwz r17,-25852(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25852);
	// lwz r17,-25732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25732);
	// lwz r17,-25732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25732);
	// lwz r17,-25732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25732);
	// lwz r17,-25732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25732);
	// lwz r17,-25732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25732);
	// lwz r17,-25732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25732);
	// lwz r17,-25724(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25724);
	// lwz r17,-25256(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25256);
	// lwz r17,-24852(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24852);
	// lwz r17,-20600(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20600);
	// lwz r17,-24788(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24788);
	// lwz r17,-24772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24772);
	// lwz r17,-24608(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24608);
	// lwz r17,-24408(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24408);
	// lwz r17,-24276(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24276);
	// lwz r17,-24096(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24096);
	// lwz r17,-23844(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23844);
	// lwz r17,-23656(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23656);
	// lwz r17,-23444(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23444);
	// lwz r17,-23072(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23072);
	// lwz r17,-23040(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23040);
	// lwz r17,-23004(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23004);
	// lwz r17,-22952(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22952);
	// lwz r17,-22940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22940);
	// lwz r17,-22928(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22928);
	// lwz r17,-22916(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22916);
	// lwz r17,-22828(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22828);
	// lwz r17,-22740(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22740);
	// lwz r17,-22660(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22660);
	// lwz r17,-22580(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22580);
	// lwz r17,-22524(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22524);
	// lwz r17,-22072(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22072);
	// lwz r17,-21924(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21924);
	// lwz r17,-21776(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21776);
	// lwz r17,-21748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21748);
	// lwz r17,-21720(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21720);
	// lwz r17,-21692(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21692);
	// lwz r17,-21664(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21664);
	// lwz r17,-21636(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21636);
	// lwz r17,-21608(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21608);
	// lwz r17,-21580(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21580);
	// lwz r17,-21552(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21552);
	// lwz r17,-21524(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21524);
	// lwz r17,-21496(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21496);
	// lwz r17,-21468(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21468);
	// lwz r17,-21440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21440);
	// lwz r17,-21412(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21412);
	// lwz r17,-21384(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21384);
	// lwz r17,-21356(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21356);
	// lwz r17,-21328(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21328);
	// lwz r17,-21316(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21316);
	// lwz r17,-21316(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21316);
	// lwz r17,-21000(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21000);
	// lwz r17,-20808(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20808);
	// lwz r17,-20600(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20600);
	// lwz r17,-20580(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20580);
	// lwz r17,-20128(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20128);
	// lwz r17,-20060(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20060);
	// lwz r17,-29824(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29824);
	// lwz r17,-17180(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17180);
	// lwz r17,-20044(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20044);
	// lwz r17,-19880(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19880);
	// lwz r17,-19800(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19800);
	// lwz r17,-19724(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19724);
	// lwz r17,-19608(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19608);
	// lwz r17,-19608(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19608);
loc_822B8DDC:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b01a8
	ctx.lr = 0x822B8DE4;
	sub_822B01A8(ctx, base);
	// lwz r11,8232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822b6a18
	ctx.lr = 0x822B8DF4;
	sub_822B6A18(ctx, base);
	// lwz r11,8236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x822b8e3c
	if (ctx.cr6.eq) goto loc_822B8E3C;
loc_822B8E18:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822B8E24;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// bne cr6,0x822b8e18
	if (!ctx.cr6.eq) goto loc_822B8E18;
loc_822B8E3C:
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r9,r9,-24
	ctx.r9.s64 = ctx.r9.s64 + -24;
	// stw r10,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r10.u32);
	// stw r9,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r9.u32);
	// beq cr6,0x822bad90
	if (ctx.cr6.eq) goto loc_822BAD90;
	// stw r18,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r18.u32);
	// b 0x822b8f04
	goto loc_822B8F04;
loc_822B8E64:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b01a8
	ctx.lr = 0x822B8E6C;
	sub_822B01A8(ctx, base);
	// lwz r11,8232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822b6a18
	ctx.lr = 0x822B8E7C;
	sub_822B6A18(ctx, base);
	// lwz r11,8236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// std r8,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x822b8ed8
	if (ctx.cr6.eq) goto loc_822B8ED8;
loc_822B8EB0:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822B8EBC;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// bne cr6,0x822b8eb0
	if (!ctx.cr6.eq) goto loc_822B8EB0;
	// ld r8,104(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
loc_822B8ED8:
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r9,r9,-24
	ctx.r9.s64 = ctx.r9.s64 + -24;
	// stw r10,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r10.u32);
	// stw r9,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r9.u32);
	// bne cr6,0x822b8f00
	if (!ctx.cr6.eq) goto loc_822B8F00;
	// std r8,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r8.u64);
	// b 0x822bad98
	goto loc_822BAD98;
loc_822B8F00:
	// std r8,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r8.u64);
loc_822B8F04:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b54f8
	ctx.lr = 0x822B8F0C;
	sub_822B54F8(ctx, base);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r9,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r9.u32);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// stw r29,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r29.u32);
	// stw r8,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r8.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B8F2C:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r17,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r17.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r18,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r18.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B8F44:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r17,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r17.u32);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stw r10,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r10.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B8F70:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r17,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r17.u32);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// neg r9,r11
	ctx.r9.s64 = -ctx.r11.s64;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stw r8,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r8.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B8FA0:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r17,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r17.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r9,r7,31
	ctx.r9.u64 = ctx.r7.u32 & 0x1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r5,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B8FE4:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r17,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r17.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r9,r7,31
	ctx.r9.u64 = ctx.r7.u32 & 0x1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// neg r4,r5
	ctx.r4.s64 = -ctx.r5.s64;
	// stw r4,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r4.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B902C:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r17,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r17.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// rlwinm r9,r11,0,27,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C;
	// clrlwi r8,r11,30
	ctx.r8.u64 = ctx.r11.u32 & 0x3;
	// cntlzw r7,r9
	ctx.r7.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// mullw r5,r6,r8
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// subf r11,r11,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r11.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r4,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r4.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9074:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r9,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stfs f0,0(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B90AC:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r9,r7,31
	ctx.r9.u64 = ctx.r7.u32 & 0x1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r5,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822af558
	ctx.lr = 0x822B90F8;
	sub_822AF558(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B90FC:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r9,r7,31
	ctx.r9.u64 = ctx.r7.u32 & 0x1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r5,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r5.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822af558
	ctx.lr = 0x822B9148;
	sub_822AF558(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B914C:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r9,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9180:
	// lwz r26,32(r27)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B918C:
	// lwz r26,40(r27)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9198:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r19,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r19.u32);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822B91AC;
	sub_822B0508(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0520
	ctx.lr = 0x822B91C0;
	sub_822B0520(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B91C4:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r19,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r19.u32);
	// lwz r11,32(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// bl 0x822b0520
	ctx.lr = 0x822B91E4;
	sub_822B0520(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B91E8:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r3,36(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// bl 0x822b2d90
	ctx.lr = 0x822B91F8;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9204:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r19,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r19.u32);
	// lwz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r3,40(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// bl 0x822b0520
	ctx.lr = 0x822B9224;
	sub_822B0520(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9228:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// neg r9,r11
	ctx.r9.s64 = -ctx.r11.s64;
	// rlwinm r8,r9,0,27,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1C;
	// clrlwi r7,r9,30
	ctx.r7.u64 = ctx.r9.u32 & 0x3;
	// cntlzw r6,r8
	ctx.r6.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// mullw r4,r5,r7
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// subf r11,r9,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r9.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r3,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9274:
	// lwz r25,36(r27)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9288:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// neg r9,r11
	ctx.r9.s64 = -ctx.r11.s64;
	// rlwinm r8,r9,0,27,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1C;
	// clrlwi r7,r9,30
	ctx.r7.u64 = ctx.r9.u32 & 0x3;
	// cntlzw r6,r8
	ctx.r6.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// mullw r4,r5,r7
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// subf r11,r9,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r9.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r3,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r3.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B92D4:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// xor r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// lwz r10,8236(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	// stw r10,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r10.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b2728
	ctx.lr = 0x822B9324;
	sub_822B2728(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9330:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,8236(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// lwz r8,0(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// stw r7,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r7.u32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// rotlwi r5,r6,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r6.u32, 2);
	// subf r4,r29,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r29.s64;
	// subf r3,r5,r8
	ctx.r3.s64 = ctx.r8.s64 - ctx.r5.s64;
	// stw r4,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r4.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// beq cr6,0x822b8b80
	if (ctx.cr6.eq) goto loc_822B8B80;
loc_822B936C:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b2910
	ctx.lr = 0x822B9374;
	sub_822B2910(ctx, base);
	// addi r11,r29,255
	ctx.r11.s64 = ctx.r29.s64 + 255;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822b936c
	if (!ctx.cr6.eq) goto loc_822B936C;
	// b 0x822b8b74
	goto loc_822B8B74;
loc_822B9388:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x822b2d90
	ctx.lr = 0x822B939C;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B93A8:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,-4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// bl 0x822b2d90
	ctx.lr = 0x822B93BC;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B93C8:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,-8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// bl 0x822b2d90
	ctx.lr = 0x822B93DC;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B93E8:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,-12(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	// bl 0x822b2d90
	ctx.lr = 0x822B93FC;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9408:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,-16(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16);
	// bl 0x822b2d90
	ctx.lr = 0x822B941C;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9428:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,-20(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	// bl 0x822b2d90
	ctx.lr = 0x822B943C;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9448:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r7,r8,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 2);
	// subf r6,r7,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r7.s64;
	// lwz r3,0(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x822b2d90
	ctx.lr = 0x822B946C;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// stw r5,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r5.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9484:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r7,r8,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 2);
	// subf r6,r7,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r7.s64;
	// lwz r3,0(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x822b2d90
	ctx.lr = 0x822B94A8;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
loc_822B94C0:
	// addi r4,r30,-8
	ctx.r4.s64 = ctx.r30.s64 + -8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b60b0
	ctx.lr = 0x822B94CC;
	sub_822B60B0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B94DC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x822b950c
	goto loc_822B950C;
loc_822B94E8:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r7,r8,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 2);
	// subf r6,r7,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r7.s64;
	// lwz r25,0(r6)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
loc_822B950C:
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
loc_822B9510:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b6310
	ctx.lr = 0x822B9518;
	sub_822B6310(ctx, base);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x822b95ac
	if (!ctx.cr6.eq) goto loc_822B95AC;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x822b06f8
	ctx.lr = 0x822B9538;
	sub_822B06F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9578
	if (!ctx.cr6.eq) goto loc_822B9578;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,200(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822eba78
	ctx.lr = 0x822B9554;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9574
	if (!ctx.cr6.eq) goto loc_822B9574;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9570;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9574:
	// bl 0x822b6da8
	ctx.lr = 0x822B9578;
	sub_822B6DA8(ctx, base);
loc_822B9578:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b2558
	ctx.lr = 0x822B9588;
	sub_822B2558(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// bl 0x822b0010
	ctx.lr = 0x822B9594;
	sub_822B0010(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B95AC:
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x822b95f4
	if (!ctx.cr6.eq) goto loc_822B95F4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x822b1ec0
	ctx.lr = 0x822B95C0;
	sub_822B1EC0(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822afa58
	ctx.lr = 0x822B95D4;
	sub_822AFA58(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822b0010
	ctx.lr = 0x822B95DC;
	sub_822B0010(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B95F4:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,172(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// lwzx r4,r11,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822B9604;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9624
	if (!ctx.cr6.eq) goto loc_822B9624;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9620;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9624:
	// bl 0x822b6da8
	ctx.lr = 0x822B9628;
	sub_822B6DA8(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822b0010
	ctx.lr = 0x822B9630;
	sub_822B0010(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9648:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b65f8
	ctx.lr = 0x822B9654;
	sub_822B65F8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9664:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r19,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r19.u32);
	// bl 0x822b03f8
	ctx.lr = 0x822B9674;
	sub_822B03F8(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9680:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822B9688;
	sub_822B0508(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// bl 0x822b0d48
	ctx.lr = 0x822B9694;
	sub_822B0D48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bb3a4
	if (ctx.cr6.eq) goto loc_822BB3A4;
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B96A4:
	// lwz r26,32(r27)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// b 0x822b96b0
	goto loc_822B96B0;
loc_822B96AC:
	// lwz r26,40(r27)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
loc_822B96B0:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// clrlwi r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b0790
	ctx.lr = 0x822B96F0;
	sub_822B0790(ctx, base);
	// bl 0x822b2d90
	ctx.lr = 0x822B96F4;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9700:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822B9708;
	sub_822B0508(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// bl 0x822b0d48
	ctx.lr = 0x822B9714;
	sub_822B0D48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bb378
	if (ctx.cr6.eq) goto loc_822BB378;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9724:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// clrlwi r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b6940
	ctx.lr = 0x822B9760;
	sub_822B6940(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B976C:
	// lwz r26,32(r27)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// b 0x822b9788
	goto loc_822B9788;
loc_822B9774:
	// lwz r26,40(r27)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// b 0x822b9788
	goto loc_822B9788;
loc_822B977C:
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822B9784;
	sub_822B0508(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_822B9788:
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
loc_822B978C:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b2568
	ctx.lr = 0x822B97C0;
	sub_822B2568(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// bl 0x822b0010
	ctx.lr = 0x822B97CC;
	sub_822B0010(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B97D8:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b5600
	ctx.lr = 0x822B9810;
	sub_822B5600(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9814:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// xor r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// lwz r10,8236(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	// stw r10,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r10.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b2728
	ctx.lr = 0x822B9864;
	sub_822B2728(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9870:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x822b8b80
	if (ctx.cr6.eq) goto loc_822B8B80;
loc_822B987C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x822b9a20
	goto loc_822B9A20;
loc_822B9888:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x822bb368
	if (ctx.cr6.eq) goto loc_822BB368;
loc_822B9894:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r8,r9,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// subf r7,r8,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r8.s64;
	// lwz r3,0(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// bl 0x822b08c0
	ctx.lr = 0x822B98B4;
	sub_822B08C0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// stw r6,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r6.u32);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B98D0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r8,r9,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// subf r7,r8,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r8.s64;
	// lwz r3,0(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// beq cr6,0x822b9918
	if (ctx.cr6.eq) goto loc_822B9918;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b08c0
	ctx.lr = 0x822B98FC;
	sub_822B08C0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// stw r6,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r6.u32);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9918:
	// bl 0x822b09e0
	ctx.lr = 0x822B991C;
	sub_822B09E0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// stw r6,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r6.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B992C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x822b8b80
	if (ctx.cr6.eq) goto loc_822B8B80;
loc_822B9938:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r30.u32);
	// bl 0x822b0698
	ctx.lr = 0x822B9944;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r11,-8
	ctx.r30.s64 = ctx.r11.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// bne cr6,0x822b9938
	if (!ctx.cr6.eq) goto loc_822B9938;
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9960:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x822b9978
	if (!ctx.cr6.eq) goto loc_822B9978;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9978:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9998
	if (!ctx.cr6.eq) goto loc_822B9998;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9994;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9998:
	// bl 0x822b6da8
	ctx.lr = 0x822B999C;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B99A0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// lwz r25,0(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B99B8:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// rotlwi r6,r7,2
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// subf r5,r6,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r6.s64;
	// lwz r25,0(r5)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// stw r8,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r8.u32);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B99EC:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r3,32(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
loc_822B99FC:
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b26f0
	ctx.lr = 0x822B9A20;
	sub_822B26F0(ctx, base);
loc_822B9A20:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b08c0
	ctx.lr = 0x822B9A28;
	sub_822B08C0(ctx, base);
loc_822B9A28:
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9A2C:
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9A38:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b0508
	ctx.lr = 0x822B9A6C;
	sub_822B0508(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// bl 0x822b2568
	ctx.lr = 0x822B9A7C;
	sub_822B2568(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// bl 0x822b0010
	ctx.lr = 0x822B9A88;
	sub_822B0010(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
loc_822B9A94:
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x822b9acc
	if (ctx.cr6.eq) goto loc_822B9ACC;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822b9ab0
	if (ctx.cr6.eq) goto loc_822B9AB0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// b 0x822b9a20
	goto loc_822B9A20;
loc_822B9AB0:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b2be0
	ctx.lr = 0x822B9ABC;
	sub_822B2BE0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9ACC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b2d68
	ctx.lr = 0x822B9AD8;
	sub_822B2D68(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9AE8:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r3,40(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// b 0x822b99fc
	goto loc_822B99FC;
loc_822B9AFC:
	// addi r11,r11,-62
	ctx.r11.s64 = ctx.r11.s64 + -62;
	// b 0x822b9b18
	goto loc_822B9B18;
loc_822B9B04:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// stw r9,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r9.u32);
loc_822B9B18:
	// stw r11,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// addis r10,r15,2
	ctx.r10.s64 = ctx.r15.s64 + 131072;
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r7,r10,52
	ctx.r7.s64 = ctx.r10.s64 + 52;
	// lwz r6,12(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// xor r5,r8,r9
	ctx.r5.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// srawi r4,r5,5
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1F) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 5;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// rotlwi r10,r3,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r3.u32, 2);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// lwzx r8,r10,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x822B9B78;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x822b9c30
	goto loc_822B9C30;
loc_822B9B7C:
	// addi r11,r11,-69
	ctx.r11.s64 = ctx.r11.s64 + -69;
	// b 0x822b9b98
	goto loc_822B9B98;
loc_822B9B84:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// stw r9,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r9.u32);
loc_822B9B98:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// stw r11,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// addi r11,r30,-8
	ctx.r11.s64 = ctx.r30.s64 + -8;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// clrlwi r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r4,1
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// bne cr6,0x822b9d00
	if (!ctx.cr6.eq) goto loc_822B9D00;
	// lwz r26,0(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// bl 0x822b0df0
	ctx.lr = 0x822B9BEC;
	sub_822B0DF0(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bne cr6,0x822b9cb0
	if (!ctx.cr6.eq) goto loc_822B9CB0;
	// bl 0x822b12b0
	ctx.lr = 0x822B9BFC;
	sub_822B12B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b54f8
	ctx.lr = 0x822B9C08;
	sub_822B54F8(ctx, base);
	// addis r11,r15,2
	ctx.r11.s64 = ctx.r15.s64 + 131072;
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// rlwinm r9,r29,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,52
	ctx.r8.s64 = ctx.r11.s64 + 52;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x822B9C30;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822B9C30:
	// lwz r30,16(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lwz r29,28(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r10.u32);
	// beq cr6,0x822b9c88
	if (ctx.cr6.eq) goto loc_822B9C88;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// rlwinm r10,r29,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// subf r11,r10,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r10.s64;
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
loc_822B9C64:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r30,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r30.u32);
	// bl 0x822b0698
	ctx.lr = 0x822B9C74;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r11,-8
	ctx.r30.s64 = ctx.r11.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// bne 0x822b9c64
	if (!ctx.cr0.eq) goto loc_822B9C64;
loc_822B9C88:
	// lwz r11,24(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822b9ca0
	if (ctx.cr6.eq) goto loc_822B9CA0;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r11,24(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24, ctx.r11.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822B9CA0:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r18,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r18.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822B9CB0:
	// bl 0x822b0df0
	ctx.lr = 0x822B9CB4;
	sub_822B0DF0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b54f8
	ctx.lr = 0x822B9CC0;
	sub_822B54F8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822B9CD8;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9cf8
	if (!ctx.cr6.eq) goto loc_822B9CF8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9CF4;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9CF8:
	// bl 0x822b6da8
	ctx.lr = 0x822B9CFC;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9D00:
	// lwz r29,4(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r30.u32);
	// stw r29,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r29.u32);
	// bl 0x822b0698
	ctx.lr = 0x822B9D18;
	sub_822B0698(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lwz r3,120(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822B9D30;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9d50
	if (!ctx.cr6.eq) goto loc_822B9D50;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9D4C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9D50:
	// bl 0x822b6da8
	ctx.lr = 0x822B9D54;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9D58:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x822b9db4
	if (!ctx.cr6.eq) goto loc_822B9DB4;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x822b9ec8
	if (ctx.cr6.lt) goto loc_822B9EC8;
	// fmuls f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fadds f1,f0,f29
	ctx.f1.f64 = double(float(ctx.f0.f64 + ctx.f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x822B9D7C;
	sub_825A88A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// fctiwz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,208(r1)
	PPC_STORE_U64(ctx.r1.u32 + 208, ctx.f12.u64);
	// lwz r22,212(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// stw r22,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r22.u32);
	// bne cr6,0x822b9e18
	if (!ctx.cr6.eq) goto loc_822B9E18;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x822b9e18
	if (ctx.cr6.eq) goto loc_822B9E18;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
	// stw r22,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r22.u32);
	// b 0x822b9e30
	goto loc_822B9E30;
loc_822B9DB4:
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x822b9dd4
	if (!ctx.cr6.eq) goto loc_822B9DD4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r22,r11,2,0,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r22,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r22.u32);
	// b 0x822b9e18
	goto loc_822B9E18;
loc_822B9DD4:
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r3,140(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822B9DF0;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9e10
	if (!ctx.cr6.eq) goto loc_822B9E10;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9E0C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9E10:
	// bl 0x822b6da8
	ctx.lr = 0x822B9E14;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9E18:
	// lis r11,255
	ctx.r11.s64 = 16711680;
	// ori r10,r11,65535
	ctx.r10.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r22,r10
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822b9e94
	if (!ctx.cr6.lt) goto loc_822B9E94;
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x822b9e3c
	if (ctx.cr6.eq) goto loc_822B9E3C;
loc_822B9E30:
	// bl 0x82308918
	ctx.lr = 0x822B9E34;
	sub_82308918(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
loc_822B9E3C:
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// addi r10,r30,-8
	ctx.r10.s64 = ctx.r30.s64 + -8;
	// li r9,10
	ctx.r9.s64 = 10;
	// add r8,r11,r22
	ctx.r8.u64 = ctx.r11.u64 + ctx.r22.u64;
	// stw r10,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r10.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// clrlwi r22,r8,8
	ctx.r22.u64 = ctx.r8.u32 & 0xFFFFFF;
	// stw r22,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r22.u32);
	// bl 0x822b6fe8
	ctx.lr = 0x822B9E60;
	sub_822B6FE8(ctx, base);
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// lwz r3,24(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// bl 0x822b26f0
	ctx.lr = 0x822B9E70;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822B9E74;
	sub_822B0CA0(ctx, base);
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b27c0
	ctx.lr = 0x822B9E7C;
	sub_822B27C0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822b0990
	ctx.lr = 0x822B9E84;
	sub_822B0990(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0120
	ctx.lr = 0x822B9E90;
	sub_822B0120(ctx, base);
	// b 0x822bad90
	goto loc_822BAD90;
loc_822B9E94:
	// li r11,2
	ctx.r11.s64 = 2;
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// blt cr6,0x822b9ec8
	if (ctx.cr6.lt) goto loc_822B9EC8;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9ec4
	if (!ctx.cr6.eq) goto loc_822B9EC4;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,204(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9EC0;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9EC4:
	// bl 0x822b6da8
	ctx.lr = 0x822B9EC8;
	sub_822B6DA8(ctx, base);
loc_822B9EC8:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9ee8
	if (!ctx.cr6.eq) goto loc_822B9EE8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9EE4;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9EE8:
	// bl 0x822b6da8
	ctx.lr = 0x822B9EEC;
	sub_822B6DA8(ctx, base);
loc_822B9EEC:
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x822b6fe8
	ctx.lr = 0x822B9EF8;
	sub_822B6FE8(ctx, base);
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// lwz r4,20(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// lwz r3,24(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	// bl 0x822b26f0
	ctx.lr = 0x822B9F08;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822B9F0C;
	sub_822B0CA0(ctx, base);
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b2820
	ctx.lr = 0x822B9F14;
	sub_822B2820(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822b0990
	ctx.lr = 0x822B9F1C;
	sub_822B0990(ctx, base);
	// lwz r4,20(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0120
	ctx.lr = 0x822B9F28;
	sub_822B0120(ctx, base);
	// b 0x822bad90
	goto loc_822BAD90;
loc_822B9F2C:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
loc_822B9F3C:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822b9fb8
	if (!ctx.cr6.lt) goto loc_822B9FB8;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822B9F50;
	sub_822B0508(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0520
	ctx.lr = 0x822B9F58;
	sub_822B0520(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b04a0
	ctx.lr = 0x822B9F64;
	sub_822B04A0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r8,r9
	ctx.r8.s64 = -ctx.r9.s64;
	// rlwinm r7,r8,0,27,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1C;
	// clrlwi r6,r8,30
	ctx.r6.u64 = ctx.r8.u32 & 0x3;
	// cntlzw r5,r7
	ctx.r5.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// mullw r3,r4,r6
	ctx.r3.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r6.s32);
	// subf r9,r8,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r8.s64;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822ba550
	goto loc_822BA550;
loc_822B9FB8:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822b9fd8
	if (!ctx.cr6.eq) goto loc_822B9FD8;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822B9FD4;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822B9FD8:
	// bl 0x822b6da8
	ctx.lr = 0x822B9FDC;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822B9FE0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x822ba06c
	if (!ctx.cr6.eq) goto loc_822BA06C;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822ba03c
	if (!ctx.cr6.lt) goto loc_822BA03C;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822BA000;
	sub_822B0508(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0520
	ctx.lr = 0x822BA008;
	sub_822B0520(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b04a0
	ctx.lr = 0x822BA014;
	sub_822B04A0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// stw r10,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r10.u32);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822ba550
	goto loc_822BA550;
loc_822BA03C:
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ba064
	if (!ctx.cr6.eq) goto loc_822BA064;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA060;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA064:
	// bl 0x822b6da8
	ctx.lr = 0x822BA068;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA06C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BA080;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ba0a0
	if (!ctx.cr6.eq) goto loc_822BA0A0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA09C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA0A0:
	// bl 0x822b6da8
	ctx.lr = 0x822BA0A4;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA0A8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb3d8
	if (!ctx.cr6.eq) goto loc_822BB3D8;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822bb3b0
	if (!ctx.cr6.lt) goto loc_822BB3B0;
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b04a0
	ctx.lr = 0x822BA0CC;
	sub_822B04A0(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r8,r9
	ctx.r8.s64 = -ctx.r9.s64;
	// rlwinm r7,r8,0,27,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1C;
	// clrlwi r6,r8,30
	ctx.r6.u64 = ctx.r8.u32 & 0x3;
	// cntlzw r5,r7
	ctx.r5.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// mullw r3,r4,r6
	ctx.r3.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r6.s32);
	// subf r9,r8,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r8.s64;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822ba550
	goto loc_822BA550;
loc_822BA12C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r3,9
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 9, ctx.xer);
	// bne cr6,0x822ba190
	if (!ctx.cr6.eq) goto loc_822BA190;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb600
	if (!ctx.cr6.eq) goto loc_822BB600;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822bb5d0
	if (!ctx.cr6.lt) goto loc_822BB5D0;
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b04a0
	ctx.lr = 0x822BA168;
	sub_822B04A0(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822ba550
	goto loc_822BA550;
loc_822BA190:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r30.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BA19C;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BA1BC;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ba1dc
	if (!ctx.cr6.eq) goto loc_822BA1DC;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA1D8;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA1DC:
	// bl 0x822b6da8
	ctx.lr = 0x822BA1E0;
	sub_822B6DA8(ctx, base);
loc_822BA1E0:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822ba2ac
	if (!ctx.cr6.lt) goto loc_822BA2AC;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0508
	ctx.lr = 0x822BA1F4;
	sub_822B0508(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0520
	ctx.lr = 0x822BA1FC;
	sub_822B0520(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0448
	ctx.lr = 0x822BA204;
	sub_822B0448(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r11,8244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8244);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r7,r8
	ctx.r7.s64 = -ctx.r8.s64;
	// rlwinm r6,r7,0,27,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x1C;
	// clrlwi r5,r7,30
	ctx.r5.u64 = ctx.r7.u32 & 0x3;
	// cntlzw r4,r6
	ctx.r4.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// mullw r10,r3,r5
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r5.s32);
	// subf r8,r7,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r7.s64;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r10,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r10.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r5,r6
	ctx.r5.s64 = -ctx.r6.s64;
	// rlwinm r4,r5,0,27,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x1C;
	// clrlwi r3,r5,30
	ctx.r3.u64 = ctx.r5.u32 & 0x3;
	// cntlzw r10,r4
	ctx.r10.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mullw r7,r8,r3
	ctx.r7.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r3.s32);
	// subf r6,r5,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r5.s64;
	// stw r6,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r3,r4,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// b 0x822ba518
	goto loc_822BA518;
loc_822BA2AC:
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ba2d4
	if (!ctx.cr6.eq) goto loc_822BA2D4;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA2D0;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA2D4:
	// bl 0x822b6da8
	ctx.lr = 0x822BA2D8;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA2DC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x822ba35c
	if (!ctx.cr6.eq) goto loc_822BA35C;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822ba32c
	if (!ctx.cr6.lt) goto loc_822BA32C;
	// addi r11,r30,-8
	ctx.r11.s64 = ctx.r30.s64 + -8;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// bl 0x822b0508
	ctx.lr = 0x822BA308;
	sub_822B0508(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0520
	ctx.lr = 0x822BA310;
	sub_822B0520(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0448
	ctx.lr = 0x822BA318;
	sub_822B0448(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x822ba4c0
	goto loc_822BA4C0;
loc_822BA32C:
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822ba354
	if (!ctx.cr6.eq) goto loc_822BA354;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA350;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA354:
	// bl 0x822b6da8
	ctx.lr = 0x822BA358;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA35C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BA370;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ba390
	if (!ctx.cr6.eq) goto loc_822BA390;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA38C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA390:
	// bl 0x822b6da8
	ctx.lr = 0x822BA394;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA398:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb600
	if (!ctx.cr6.eq) goto loc_822BB600;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822bb5d0
	if (!ctx.cr6.lt) goto loc_822BB5D0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b0448
	ctx.lr = 0x822BA3B8;
	sub_822B0448(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r11,8244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8244);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r7,r8
	ctx.r7.s64 = -ctx.r8.s64;
	// rlwinm r6,r7,0,27,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x1C;
	// clrlwi r5,r7,30
	ctx.r5.u64 = ctx.r7.u32 & 0x3;
	// cntlzw r4,r6
	ctx.r4.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// mullw r10,r3,r5
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r5.s32);
	// subf r8,r7,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r7.s64;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r10,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r10.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r5,r6
	ctx.r5.s64 = -ctx.r6.s64;
	// rlwinm r4,r5,0,27,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x1C;
	// clrlwi r3,r5,30
	ctx.r3.u64 = ctx.r5.u32 & 0x3;
	// cntlzw r10,r4
	ctx.r10.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mullw r7,r8,r3
	ctx.r7.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r3.s32);
	// subf r6,r5,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r5.s64;
	// stw r6,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r3,r4,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r5,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// b 0x822ba518
	goto loc_822BA518;
loc_822BA46C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r3,9
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 9, ctx.xer);
	// bne cr6,0x822ba58c
	if (!ctx.cr6.eq) goto loc_822BA58C;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb600
	if (!ctx.cr6.eq) goto loc_822BB600;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bge cr6,0x822bb5d0
	if (!ctx.cr6.lt) goto loc_822BB5D0;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b0448
	ctx.lr = 0x822BA4A4;
	sub_822B0448(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_822BA4C0:
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lwz r11,8244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8244);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// stw r29,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r29.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// neg r8,r9
	ctx.r8.s64 = -ctx.r9.s64;
	// rlwinm r7,r8,0,27,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1C;
	// clrlwi r6,r8,30
	ctx.r6.u64 = ctx.r8.u32 & 0x3;
	// cntlzw r5,r7
	ctx.r5.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// mullw r3,r4,r6
	ctx.r3.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r6.s32);
	// subf r9,r8,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r8.s64;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r6,r7,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
loc_822BA518:
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// li r8,8
	ctx.r8.s64 = 8;
	// stw r11,8244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8244, ctx.r11.u32);
	// lwz r9,-17192(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + -17192);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stw r9,-17192(r24)
	PPC_STORE_U32(ctx.r24.u32 + -17192, ctx.r9.u32);
	// lwz r11,8244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8244);
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r7,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r7.u32);
	// lwz r11,8244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8244);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
loc_822BA550:
	// dcbt r0,r11
	// lwz r11,8236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r11,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r11.u32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r9,8232(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r11.u32);
	// stw r10,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA58C:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r30.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BA598;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BA5B8;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ba5d8
	if (!ctx.cr6.eq) goto loc_822BA5D8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA5D4;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA5D8:
	// bl 0x822b6da8
	ctx.lr = 0x822BA5DC;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA5E0:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r30,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r30.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BA5F0;
	sub_822B0698(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA600:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b33c8
	ctx.lr = 0x822BA60C;
	sub_822B33C8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA624:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rotlwi r8,r9,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// subf r7,r8,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r8.s64;
	// lwz r3,0(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// bl 0x822b0a90
	ctx.lr = 0x822BA640;
	sub_822B0A90(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// stw r6,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r6.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA658:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2ed0
	ctx.lr = 0x822BA660;
	sub_822B2ED0(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA664:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b5968
	ctx.lr = 0x822BA66C;
	sub_822B5968(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA670:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2e50
	ctx.lr = 0x822BA678;
	sub_822B2E50(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA67C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2ed0
	ctx.lr = 0x822BA684;
	sub_822B2ED0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// stw r7,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r7.u32);
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x822b9a2c
	if (!ctx.cr6.eq) goto loc_822B9A2C;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA6D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2ed0
	ctx.lr = 0x822BA6DC;
	sub_822B2ED0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// stw r7,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r7.u32);
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x822b9a2c
	if (ctx.cr6.eq) goto loc_822B9A2C;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA72C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2ed0
	ctx.lr = 0x822BA734;
	sub_822B2ED0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// stw r7,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r7.u32);
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x822b9a2c
	if (!ctx.cr6.eq) goto loc_822B9A2C;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA77C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b2ed0
	ctx.lr = 0x822BA784;
	sub_822B2ED0(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// stw r7,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r7.u32);
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x822b9a2c
	if (ctx.cr6.eq) goto loc_822B9A2C;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA7CC:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// rlwinm r9,r10,0,27,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1C;
	// clrlwi r8,r10,30
	ctx.r8.u64 = ctx.r10.u32 & 0x3;
	// cntlzw r7,r9
	ctx.r7.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// mullw r5,r6,r8
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// subf r11,r10,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r10.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r4,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r4.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BA804:
	// bl 0x82308918
	ctx.lr = 0x822BA808;
	sub_82308918(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,2500
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2500, ctx.xer);
	// bge cr6,0x822ba84c
	if (!ctx.cr6.lt) goto loc_822BA84C;
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// addi r5,r11,2
	ctx.r5.s64 = ctx.r11.s64 + 2;
	// stw r5,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r5.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA84C:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822ba8ac
	if (ctx.cr6.eq) goto loc_822BA8AC;
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r4,180(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// bl 0x8229a470
	ctx.lr = 0x822BA864;
	sub_8229A470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r4,8228(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// bl 0x822ac2c8
	ctx.lr = 0x822BA874;
	sub_822AC2C8(ctx, base);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x82308918
	ctx.lr = 0x822BA8A4;
	sub_82308918(ctx, base);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BA8AC:
	// lbz r11,21(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 21);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ba990
	if (!ctx.cr6.eq) goto loc_822BA990;
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r4,156(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// bl 0x8229a378
	ctx.lr = 0x822BA8C4;
	sub_8229A378(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r4,8228(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// bl 0x822ac2c8
	ctx.lr = 0x822BA8D4;
	sub_822AC2C8(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x822BA8D8;
	sub_82308918(ctx, base);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
loc_822BA8E0:
	// bl 0x822b01a8
	ctx.lr = 0x822BA8E4;
	sub_822B01A8(ctx, base);
	// lwz r11,8232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822b6a18
	ctx.lr = 0x822BA8F4;
	sub_822B6A18(ctx, base);
	// lwz r11,8236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8236);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x822ba93c
	if (ctx.cr6.eq) goto loc_822BA93C;
loc_822BA918:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BA924;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,7
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// bne cr6,0x822ba918
	if (!ctx.cr6.eq) goto loc_822BA918;
loc_822BA93C:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-24
	ctx.r10.s64 = ctx.r10.s64 + -24;
	// stw r11,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
	// stw r10,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r10.u32);
	// beq cr6,0x822bad90
	if (ctx.cr6.eq) goto loc_822BAD90;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b54f8
	ctx.lr = 0x822BA964;
	sub_822B54F8(ctx, base);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r10,-8
	ctx.r9.s64 = ctx.r10.s64 + -8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r10.u32);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r3,8232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8232, ctx.r3.u32);
	// stw r9,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r9.u32);
	// stw r11,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r11.u32);
	// b 0x822ba8e0
	goto loc_822BA8E0;
loc_822BA990:
	// bl 0x822b4fd0
	ctx.lr = 0x822BA994;
	sub_822B4FD0(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822BA998;
	sub_823011A8(ctx, base);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stb r11,22(r28)
	PPC_STORE_U8(ctx.r28.u32 + 22, ctx.r11.u8);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822ba9c0
	if (!ctx.cr6.eq) goto loc_822BA9C0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,196(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BA9BC;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BA9C0:
	// bl 0x822b6da8
	ctx.lr = 0x822BA9C4;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BA9C8:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// bl 0x822b5838
	ctx.lr = 0x822BA9D8;
	sub_822B5838(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// bne cr6,0x822baa24
	if (!ctx.cr6.eq) goto loc_822BAA24;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r4,8240(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b2d68
	ctx.lr = 0x822BAA14;
	sub_822B2D68(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAA24:
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,164(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwzx r4,r11,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BAA34;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822baa54
	if (!ctx.cr6.eq) goto loc_822BAA54;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BAA50;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BAA54:
	// bl 0x822b6da8
	ctx.lr = 0x822BAA58;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BAA5C:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// bl 0x822b5838
	ctx.lr = 0x822BAA6C;
	sub_822B5838(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// bne cr6,0x822baab8
	if (!ctx.cr6.eq) goto loc_822BAAB8;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r4,8240(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b2d68
	ctx.lr = 0x822BAAA8;
	sub_822B2D68(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAAB8:
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,188(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// lwzx r4,r11,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BAAC8;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822baae8
	if (!ctx.cr6.eq) goto loc_822BAAE8;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BAAE4;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BAAE8:
	// bl 0x822b6da8
	ctx.lr = 0x822BAAEC;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BAAF0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3ad0
	ctx.lr = 0x822BAAFC;
	sub_822B3AD0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAB0C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3b00
	ctx.lr = 0x822BAB18;
	sub_822B3B00(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAB28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3b30
	ctx.lr = 0x822BAB34;
	sub_822B3B30(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAB44:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b59b0
	ctx.lr = 0x822BAB50;
	sub_822B59B0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAB60:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b5c58
	ctx.lr = 0x822BAB6C;
	sub_822B5C58(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAB7C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3b60
	ctx.lr = 0x822BAB88;
	sub_822B3B60(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAB98:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3c30
	ctx.lr = 0x822BABA4;
	sub_822B3C30(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BABB4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3cc0
	ctx.lr = 0x822BABC0;
	sub_822B3CC0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BABD0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3bf0
	ctx.lr = 0x822BABDC;
	sub_822B3BF0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BABEC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3d00
	ctx.lr = 0x822BABF8;
	sub_822B3D00(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAC08:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3d30
	ctx.lr = 0x822BAC14;
	sub_822B3D30(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAC24:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3d60
	ctx.lr = 0x822BAC30;
	sub_822B3D60(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAC40:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b3fd0
	ctx.lr = 0x822BAC4C;
	sub_822B3FD0(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAC5C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b4130
	ctx.lr = 0x822BAC68;
	sub_822B4130(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAC78:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b4290
	ctx.lr = 0x822BAC84;
	sub_822B4290(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAC94:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,-8
	ctx.r3.s64 = ctx.r30.s64 + -8;
	// bl 0x822b4528
	ctx.lr = 0x822BACA0;
	sub_822B4528(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BACB0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b5858
	ctx.lr = 0x822BACB8;
	sub_822B5858(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BACBC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb600
	if (!ctx.cr6.eq) goto loc_822BB600;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b0d48
	ctx.lr = 0x822BACD0;
	sub_822B0D48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bb664
	if (ctx.cr6.eq) goto loc_822BB664;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// bne cr6,0x822bb60c
	if (!ctx.cr6.eq) goto loc_822BB60C;
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// bl 0x822b6fe8
	ctx.lr = 0x822BAD14;
	sub_822B6FE8(ctx, base);
	// stw r3,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r3,104(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// ori r4,r4,24574
	ctx.r4.u64 = ctx.r4.u64 | 24574;
	// bl 0x822b26f0
	ctx.lr = 0x822BAD28;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822BAD2C;
	sub_822B0CA0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822BAD34;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822BAD38;
	sub_822B0CA0(ctx, base);
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b27c0
	ctx.lr = 0x822BAD40;
	sub_822B27C0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822b0990
	ctx.lr = 0x822BAD48;
	sub_822B0990(ctx, base);
	// stw r19,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r19.u32);
	// addi r16,r1,104
	ctx.r16.s64 = ctx.r1.s64 + 104;
	// lwz r30,8232(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0508
	ctx.lr = 0x822BAD5C;
	sub_822B0508(ctx, base);
	// lwz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822b2788
	ctx.lr = 0x822BAD6C;
	sub_822B2788(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822BAD70;
	sub_822B0CA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b27c0
	ctx.lr = 0x822BAD78;
	sub_822B27C0(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x822b0990
	ctx.lr = 0x822BAD80;
	sub_822B0990(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b00d0
	ctx.lr = 0x822BAD8C;
	sub_822B00D0(ctx, base);
	// lwz r16,92(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_822BAD90:
	// lwz r11,8244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8244);
	// stw r18,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r18.u32);
loc_822BAD98:
	// lwz r11,-17192(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -17192);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822bbce8
	if (ctx.cr6.eq) goto loc_822BBCE8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,-17192(r24)
	PPC_STORE_U32(ctx.r24.u32 + -17192, ctx.r11.u32);
	// bl 0x822b54f8
	ctx.lr = 0x822BADB4;
	sub_822B54F8(ctx, base);
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// addi r10,r31,8228
	ctx.r10.s64 = ctx.r31.s64 + 8228;
	// li r8,5
	ctx.r8.s64 = 5;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_822BADC8:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x822badc8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822BADC8;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,20(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BADF8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb600
	if (!ctx.cr6.eq) goto loc_822BB600;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0d48
	ctx.lr = 0x822BAE10;
	sub_822B0D48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bb664
	if (ctx.cr6.eq) goto loc_822BB664;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x822bb630
	if (!ctx.cr6.eq) goto loc_822BB630;
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r9,12(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lwz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r5,8240(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// bl 0x822b7690
	ctx.lr = 0x822BAE5C;
	sub_822B7690(ctx, base);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b54f8
	ctx.lr = 0x822BAE70;
	sub_822B54F8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822afa58
	ctx.lr = 0x822BAE78;
	sub_822AFA58(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x822b9a2c
	if (ctx.cr6.eq) goto loc_822B9A2C;
loc_822BAE88:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r30.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BAE94;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r30,r11,-8
	ctx.r30.s64 = ctx.r11.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// bne cr6,0x822bae88
	if (!ctx.cr6.eq) goto loc_822BAE88;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAEB8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x822bb3d8
	if (!ctx.cr6.eq) goto loc_822BB3D8;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b0d48
	ctx.lr = 0x822BAECC;
	sub_822B0D48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bb69c
	if (ctx.cr6.eq) goto loc_822BB69C;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x822bb678
	if (!ctx.cr6.eq) goto loc_822BB678;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// lwz r30,-8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	// bl 0x822b0520
	ctx.lr = 0x822BAEF4;
	sub_822B0520(ctx, base);
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// bl 0x822b0448
	ctx.lr = 0x822BAEFC;
	sub_822B0448(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r4,r4,24574
	ctx.r4.u64 = ctx.r4.u64 | 24574;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b26f0
	ctx.lr = 0x822BAF14;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822BAF18;
	sub_822B0CA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822b26f0
	ctx.lr = 0x822BAF20;
	sub_822B26F0(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822BAF24;
	sub_822B0CA0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822b2788
	ctx.lr = 0x822BAF2C;
	sub_822B2788(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b54f8
	ctx.lr = 0x822BAF34;
	sub_822B54F8(ctx, base);
	// stw r19,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r19.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r16,r1,104
	ctx.r16.s64 = ctx.r1.s64 + 104;
	// lwz r4,8232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// lwz r3,28(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x822b2788
	ctx.lr = 0x822BAF54;
	sub_822B2788(ctx, base);
	// bl 0x822b0ca0
	ctx.lr = 0x822BAF58;
	sub_822B0CA0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822b27c0
	ctx.lr = 0x822BAF60;
	sub_822B27C0(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// bl 0x822b0990
	ctx.lr = 0x822BAF68;
	sub_822B0990(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b00d0
	ctx.lr = 0x822BAF74;
	sub_822B00D0(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r16,92(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r30,r11,-16
	ctx.r30.s64 = ctx.r11.s64 + -16;
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BAF88:
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r10,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r10.u32);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BAF9C:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// rlwinm r9,r10,0,27,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1C;
	// clrlwi r8,r10,30
	ctx.r8.u64 = ctx.r10.u32 & 0x3;
	// cntlzw r7,r9
	ctx.r7.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// mullw r5,r6,r8
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// subf r11,r10,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r10.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// xor r3,r4,r11
	ctx.r3.u64 = ctx.r4.u64 ^ ctx.r11.u64;
	// srawi r10,r3,5
	ctx.xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 5;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// addi r9,r11,5
	ctx.r9.s64 = ctx.r11.s64 + 5;
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rlwinm r11,r9,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822bb0a8
	if (ctx.cr6.eq) goto loc_822BB0A8;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x822bb048
	if (ctx.cr6.eq) goto loc_822BB048;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,132(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwzx r4,r11,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BB020;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb040
	if (!ctx.cr6.eq) goto loc_822BB040;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB03C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB040:
	// bl 0x822b6da8
	ctx.lr = 0x822BB044;
	sub_822B6DA8(ctx, base);
	// b 0x822bb0b8
	goto loc_822BB0B8;
loc_822BB048:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822b06f8
	ctx.lr = 0x822BB050;
	sub_822B06F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// beq cr6,0x822bb074
	if (ctx.cr6.eq) goto loc_822BB074;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0718
	ctx.lr = 0x822BB068;
	sub_822B0718(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// b 0x822bb0b8
	goto loc_822BB0B8;
loc_822BB074:
	// lwz r3,136(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822eba78
	ctx.lr = 0x822BB080;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb0a0
	if (!ctx.cr6.eq) goto loc_822BB0A0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB09C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB0A0:
	// bl 0x822b6da8
	ctx.lr = 0x822BB0A4;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BB0A8:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// bl 0x822afa58
	ctx.lr = 0x822BB0B8;
	sub_822AFA58(ctx, base);
loc_822BB0B8:
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822b9a28
	if (ctx.cr6.eq) goto loc_822B9A28;
loc_822BB0C4:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// rlwinm r9,r10,0,27,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1C;
	// clrlwi r7,r10,30
	ctx.r7.u64 = ctx.r10.u32 & 0x3;
	// cntlzw r6,r9
	ctx.r6.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// mullw r4,r5,r7
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// subf r11,r10,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r10.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// subfic r10,r11,-4
	ctx.xer.ca = ctx.r11.u32 <= 4294967292;
	ctx.r10.s64 = -4 - ctx.r11.s64;
	// rlwinm r3,r10,0,27,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1C;
	// clrlwi r9,r10,30
	ctx.r9.u64 = ctx.r10.u32 & 0x3;
	// cntlzw r7,r3
	ctx.r7.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// mullw r5,r6,r9
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r10,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r10.s64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// cmplw cr6,r9,r21
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r21.u32, ctx.xer);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r4.u32);
	// beq cr6,0x822bb148
	if (ctx.cr6.eq) goto loc_822BB148;
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x822bb0c4
	if (!ctx.cr0.eq) goto loc_822BB0C4;
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// bne cr6,0x822b9a2c
	if (!ctx.cr6.eq) goto loc_822B9A2C;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BB148:
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r30,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r30.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BB160:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// addi r6,r11,5
	ctx.r6.s64 = ctx.r11.s64 + 5;
	// rlwinm r9,r6,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFC;
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// rotlwi r10,r5,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r5.u32, 3);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r4,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r4.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BB1A4:
	// addi r3,r30,-16
	ctx.r3.s64 = ctx.r30.s64 + -16;
	// stw r3,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r3.u32);
	// bl 0x822b32c8
	ctx.lr = 0x822BB1B0;
	sub_822B32C8(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BB1B4:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// neg r9,r10
	ctx.r9.s64 = -ctx.r10.s64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// rlwinm r8,r9,0,27,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1C;
	// clrlwi r7,r9,30
	ctx.r7.u64 = ctx.r9.u32 & 0x3;
	// cntlzw r6,r8
	ctx.r6.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// mullw r4,r5,r7
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// subf r11,r9,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r9.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// subfic r10,r11,-4
	ctx.xer.ca = ctx.r11.u32 <= 4294967292;
	ctx.r10.s64 = -4 - ctx.r11.s64;
	// rlwinm r3,r10,0,27,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1C;
	// clrlwi r9,r10,30
	ctx.r9.u64 = ctx.r10.u32 & 0x3;
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// mullw r6,r7,r9
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r10,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r10.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b0f50
	ctx.lr = 0x822BB214;
	sub_822B0F50(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x822bb294
	if (!ctx.cr6.eq) goto loc_822BB294;
	// stw r18,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r18.u32);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb250
	if (!ctx.cr6.eq) goto loc_822BB250;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB24C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB250:
	// bl 0x822b6da8
	ctx.lr = 0x822BB254;
	sub_822B6DA8(ctx, base);
	// b 0x822bb290
	goto loc_822BB290;
loc_822BB258:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r30,8
	ctx.r10.s64 = ctx.r30.s64 + 8;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r10,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r10.u32);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// clrlwi r9,r6,31
	ctx.r9.u64 = ctx.r6.u32 & 0x1;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// stw r4,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r4.u32);
loc_822BB290:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BB294:
	// stw r19,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r19.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0520
	ctx.lr = 0x822BB2A4;
	sub_822B0520(ctx, base);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BB2A8:
	// lwz r10,8228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// xor r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// srawi r6,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 5;
	// clrlwi r11,r6,31
	ctx.r11.u64 = ctx.r6.u32 & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b0790
	ctx.lr = 0x822BB2E4;
	sub_822B0790(ctx, base);
	// bl 0x822b2d90
	ctx.lr = 0x822BB2E8;
	sub_822B2D90(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// std r3,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r3.u64);
	// b 0x822b8b7c
	goto loc_822B8B7C;
loc_822BB2F4:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// mr r23,r18
	ctx.r23.u64 = ctx.r18.u64;
	// lwz r3,8232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8232);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// xor r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bl 0x822b0790
	ctx.lr = 0x822BB330;
	sub_822B0790(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// bne cr6,0x822b8b7c
	if (!ctx.cr6.eq) goto loc_822B8B7C;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb360
	if (!ctx.cr6.eq) goto loc_822BB360;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,152(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB35C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB360:
	// bl 0x822b6da8
	ctx.lr = 0x822BB364;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BB368:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822b8b80
	goto loc_822B8B80;
loc_822BB378:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// lwz r10,8240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// xor r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// stw r10,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r10.u32);
	// srawi r7,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 5;
	// clrlwi r10,r7,31
	ctx.r10.u64 = ctx.r7.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
loc_822BB3A4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b0df0
	ctx.lr = 0x822BB3AC;
	sub_822B0DF0(ctx, base);
	// b 0x822bb3e4
	goto loc_822BB3E4;
loc_822BB3B0:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb3d0
	if (!ctx.cr6.eq) goto loc_822BB3D0;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB3CC;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB3D0:
	// bl 0x822b6da8
	ctx.lr = 0x822BB3D4;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BB3D8:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_822BB3DC:
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_822BB3E0:
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
loc_822BB3E4:
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,184(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// lwzx r4,r11,r20
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BB3F4;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb414
	if (!ctx.cr6.eq) goto loc_822BB414;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB410;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB414:
	// bl 0x822b6da8
	ctx.lr = 0x822BB418;
	sub_822B6DA8(ctx, base);
loc_822BB418:
	// lwz r11,-17188(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -17188);
	// addi r11,r11,-33
	ctx.r11.s64 = ctx.r11.s64 + -33;
	// cmplwi cr6,r11,99
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 99, ctx.xer);
	// bgt cr6,0x822bb710
	if (ctx.cr6.gt) goto loc_822BB710;
	// lis r12,-32212
	ctx.r12.s64 = -2111045632;
	// addi r12,r12,-19392
	ctx.r12.s64 = ctx.r12.s64 + -19392;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822BB6AC;
	case 1:
		goto loc_822BB6AC;
	case 2:
		goto loc_822BB6AC;
	case 3:
		goto loc_822BB6AC;
	case 4:
		goto loc_822BB710;
	case 5:
		goto loc_822BB710;
	case 6:
		goto loc_822BB710;
	case 7:
		goto loc_822BB710;
	case 8:
		goto loc_822BB6C4;
	case 9:
		goto loc_822BB6C4;
	case 10:
		goto loc_822BB710;
	case 11:
		goto loc_822BB710;
	case 12:
		goto loc_822BB710;
	case 13:
		goto loc_822BB710;
	case 14:
		goto loc_822BB6C4;
	case 15:
		goto loc_822BB710;
	case 16:
		goto loc_822BB710;
	case 17:
		goto loc_822BB710;
	case 18:
		goto loc_822BB710;
	case 19:
		goto loc_822BB710;
	case 20:
		goto loc_822BB710;
	case 21:
		goto loc_822BB710;
	case 22:
		goto loc_822BB710;
	case 23:
		goto loc_822BB710;
	case 24:
		goto loc_822BB6C4;
	case 25:
		goto loc_822BB710;
	case 26:
		goto loc_822BB6C4;
	case 27:
		goto loc_822BB710;
	case 28:
		goto loc_822BB710;
	case 29:
		goto loc_822BB6D0;
	case 30:
		goto loc_822BB6D0;
	case 31:
		goto loc_822BB6D0;
	case 32:
		goto loc_822BB6D0;
	case 33:
		goto loc_822BB6D0;
	case 34:
		goto loc_822BB6D0;
	case 35:
		goto loc_822BB6D0;
	case 36:
		goto loc_822BB6F0;
	case 37:
		goto loc_822BB6F0;
	case 38:
		goto loc_822BB6F0;
	case 39:
		goto loc_822BB6F0;
	case 40:
		goto loc_822BB6F0;
	case 41:
		goto loc_822BB6F0;
	case 42:
		goto loc_822BB6F0;
	case 43:
		goto loc_822BB710;
	case 44:
		goto loc_822BB710;
	case 45:
		goto loc_822BB710;
	case 46:
		goto loc_822BB710;
	case 47:
		goto loc_822BB710;
	case 48:
		goto loc_822BB710;
	case 49:
		goto loc_822BB710;
	case 50:
		goto loc_822BB710;
	case 51:
		goto loc_822BB710;
	case 52:
		goto loc_822BB710;
	case 53:
		goto loc_822BB710;
	case 54:
		goto loc_822BB710;
	case 55:
		goto loc_822BB710;
	case 56:
		goto loc_822BB710;
	case 57:
		goto loc_822BB710;
	case 58:
		goto loc_822BB710;
	case 59:
		goto loc_822BB710;
	case 60:
		goto loc_822BB710;
	case 61:
		goto loc_822BB710;
	case 62:
		goto loc_822BB710;
	case 63:
		goto loc_822BB710;
	case 64:
		goto loc_822BB710;
	case 65:
		goto loc_822BB710;
	case 66:
		goto loc_822BB710;
	case 67:
		goto loc_822BB6C4;
	case 68:
		goto loc_822BB6C4;
	case 69:
		goto loc_822BB710;
	case 70:
		goto loc_822BB710;
	case 71:
		goto loc_822BB710;
	case 72:
		goto loc_822BB710;
	case 73:
		goto loc_822BB710;
	case 74:
		goto loc_822BB710;
	case 75:
		goto loc_822BB710;
	case 76:
		goto loc_822BB710;
	case 77:
		goto loc_822BB710;
	case 78:
		goto loc_822BB710;
	case 79:
		goto loc_822BB710;
	case 80:
		goto loc_822BB710;
	case 81:
		goto loc_822BB710;
	case 82:
		goto loc_822BB710;
	case 83:
		goto loc_822BB710;
	case 84:
		goto loc_822BB710;
	case 85:
		goto loc_822BB710;
	case 86:
		goto loc_822BB710;
	case 87:
		goto loc_822BB710;
	case 88:
		goto loc_822BB710;
	case 89:
		goto loc_822BB710;
	case 90:
		goto loc_822BB710;
	case 91:
		goto loc_822BB710;
	case 92:
		goto loc_822BB710;
	case 93:
		goto loc_822BB710;
	case 94:
		goto loc_822BB710;
	case 95:
		goto loc_822BB710;
	case 96:
		goto loc_822BB710;
	case 97:
		goto loc_822BB710;
	case 98:
		goto loc_822BB710;
	case 99:
		goto loc_822BB6AC;
	default:
		return;
	}
	// lwz r17,-18772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18772);
	// lwz r17,-18772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18772);
	// lwz r17,-18772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18772);
	// lwz r17,-18772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18772);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18736(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18736);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18704);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18748(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18748);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18672);
	// lwz r17,-18772(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18772);
loc_822BB5D0:
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822bb5f8
	if (!ctx.cr6.eq) goto loc_822BB5F8;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB5F4;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB5F8:
	// bl 0x822b6da8
	ctx.lr = 0x822BB5FC;
	sub_822B6DA8(ctx, base);
	// lwz r30,8240(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BB600:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x822bb3e0
	goto loc_822BB3E0;
loc_822BB60C:
	// lwz r9,12(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r10.u32);
	// bne cr6,0x822bb660
	if (!ctx.cr6.eq) goto loc_822BB660;
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// b 0x822bb650
	goto loc_822BB650;
loc_822BB630:
	// lwz r9,12(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r10.u32);
	// bne cr6,0x822bb660
	if (!ctx.cr6.eq) goto loc_822BB660;
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
loc_822BB650:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB65C;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB660:
	// bl 0x822b6da8
	ctx.lr = 0x822BB664;
	sub_822B6DA8(ctx, base);
loc_822BB664:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0df0
	ctx.lr = 0x822BB670;
	sub_822B0DF0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x822bb3e0
	goto loc_822BB3E0;
loc_822BB678:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bb698
	if (!ctx.cr6.eq) goto loc_822BB698;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x822BB694;
	sub_822EB4F8(ctx, base);
	// stw r24,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r24.u32);
loc_822BB698:
	// bl 0x822b6da8
	ctx.lr = 0x822BB69C;
	sub_822B6DA8(ctx, base);
loc_822BB69C:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0df0
	ctx.lr = 0x822BB6A8;
	sub_822B0DF0(ctx, base);
	// b 0x822bb3dc
	goto loc_822BB3DC;
loc_822BB6AC:
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
loc_822BB6B4:
	// bge cr6,0x822bb714
	if (!ctx.cr6.lt) goto loc_822BB714;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// stw r4,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r4.u32);
	// b 0x822bb714
	goto loc_822BB714;
loc_822BB6C4:
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// stw r4,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r4.u32);
	// b 0x822bb714
	goto loc_822BB714;
loc_822BB6D0:
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x822bb714
	if (!ctx.cr6.gt) goto loc_822BB714;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// stw r4,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r4.u32);
	// b 0x822bb714
	goto loc_822BB714;
loc_822BB6F0:
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x822bb6b4
	if (!ctx.cr6.gt) goto loc_822BB6B4;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// stw r4,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r4.u32);
	// b 0x822bb714
	goto loc_822BB714;
loc_822BB710:
	// lwz r4,16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
loc_822BB714:
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,12(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r3,8228(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// bl 0x822ac7d0
	ctx.lr = 0x822BB724;
	sub_822AC7D0(ctx, base);
	// lwz r11,-17188(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -17188);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// mr r9,r18
	ctx.r9.u64 = ctx.r18.u64;
	// addi r11,r11,-31
	ctx.r11.s64 = ctx.r11.s64 + -31;
	// stw r10,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r10.u32);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// stw r10,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r10.u32);
	// cmplwi cr6,r11,101
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 101, ctx.xer);
	// bgt cr6,0x822b8b40
	if (ctx.cr6.gt) goto loc_822B8B40;
	// lis r12,-32212
	ctx.r12.s64 = -2111045632;
	// addi r12,r12,-18592
	ctx.r12.s64 = ctx.r12.s64 + -18592;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822BBA68;
	case 1:
		goto loc_822BBA68;
	case 2:
		goto loc_822BB910;
	case 3:
		goto loc_822BB910;
	case 4:
		goto loc_822BB910;
	case 5:
		goto loc_822BBCC0;
	case 6:
		goto loc_822B8B40;
	case 7:
		goto loc_822BB958;
	case 8:
		goto loc_822B8B40;
	case 9:
		goto loc_822B8B40;
	case 10:
		goto loc_822BBA98;
	case 11:
		goto loc_822BBA98;
	case 12:
		goto loc_822B8B40;
	case 13:
		goto loc_822B8B40;
	case 14:
		goto loc_822BB8F8;
	case 15:
		goto loc_822BB8F8;
	case 16:
		goto loc_822BB970;
	case 17:
		goto loc_822B8B40;
	case 18:
		goto loc_822B8B40;
	case 19:
		goto loc_822B8B40;
	case 20:
		goto loc_822B8B40;
	case 21:
		goto loc_822B8B40;
	case 22:
		goto loc_822BBAA4;
	case 23:
		goto loc_822B8B40;
	case 24:
		goto loc_822B8B40;
	case 25:
		goto loc_822B8B40;
	case 26:
		goto loc_822BB9B4;
	case 27:
		goto loc_822B8B40;
	case 28:
		goto loc_822BB988;
	case 29:
		goto loc_822B8B40;
	case 30:
		goto loc_822B8B40;
	case 31:
		goto loc_822BB9EC;
	case 32:
		goto loc_822BB9EC;
	case 33:
		goto loc_822BB9EC;
	case 34:
		goto loc_822BB9EC;
	case 35:
		goto loc_822BB9EC;
	case 36:
		goto loc_822BB9EC;
	case 37:
		goto loc_822BB9EC;
	case 38:
		goto loc_822BB9EC;
	case 39:
		goto loc_822BB9EC;
	case 40:
		goto loc_822BB9EC;
	case 41:
		goto loc_822BB9EC;
	case 42:
		goto loc_822BB9EC;
	case 43:
		goto loc_822BB9EC;
	case 44:
		goto loc_822BB9EC;
	case 45:
		goto loc_822BBCC0;
	case 46:
		goto loc_822B8B40;
	case 47:
		goto loc_822B8B40;
	case 48:
		goto loc_822BBAE4;
	case 49:
		goto loc_822BBAE4;
	case 50:
		goto loc_822BBB0C;
	case 51:
		goto loc_822BBAE4;
	case 52:
		goto loc_822BBB0C;
	case 53:
		goto loc_822BBB48;
	case 54:
		goto loc_822BBB70;
	case 55:
		goto loc_822BBB48;
	case 56:
		goto loc_822BBB70;
	case 57:
		goto loc_822B8B40;
	case 58:
		goto loc_822BB928;
	case 59:
		goto loc_822BB94C;
	case 60:
		goto loc_822B8B40;
	case 61:
		goto loc_822B8B40;
	case 62:
		goto loc_822B8B40;
	case 63:
		goto loc_822BBBE0;
	case 64:
		goto loc_822BBBE0;
	case 65:
		goto loc_822BBBE0;
	case 66:
		goto loc_822BBBE0;
	case 67:
		goto loc_822B8B40;
	case 68:
		goto loc_822BBA04;
	case 69:
		goto loc_822B8B40;
	case 70:
		goto loc_822B8B40;
	case 71:
		goto loc_822BBCD4;
	case 72:
		goto loc_822BBCD4;
	case 73:
		goto loc_822BBCD4;
	case 74:
		goto loc_822BBCD4;
	case 75:
		goto loc_822BBCD4;
	case 76:
		goto loc_822BBCD4;
	case 77:
		goto loc_822BBCD4;
	case 78:
		goto loc_822BBCD4;
	case 79:
		goto loc_822BBCD4;
	case 80:
		goto loc_822BBCD4;
	case 81:
		goto loc_822BBCD4;
	case 82:
		goto loc_822BBCD4;
	case 83:
		goto loc_822BBCD4;
	case 84:
		goto loc_822BBCD4;
	case 85:
		goto loc_822BBCD4;
	case 86:
		goto loc_822BBCD4;
	case 87:
		goto loc_822B8B40;
	case 88:
		goto loc_822BBA38;
	case 89:
		goto loc_822BBA44;
	case 90:
		goto loc_822BBC10;
	case 91:
		goto loc_822BBA44;
	case 92:
		goto loc_822B8B40;
	case 93:
		goto loc_822BBC48;
	case 94:
		goto loc_822B8B40;
	case 95:
		goto loc_822B8B40;
	case 96:
		goto loc_822B8B40;
	case 97:
		goto loc_822B8B40;
	case 98:
		goto loc_822B8B40;
	case 99:
		goto loc_822B8B40;
	case 100:
		goto loc_822B8B40;
	case 101:
		goto loc_822BB910;
	default:
		return;
	}
	// lwz r17,-17816(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17816);
	// lwz r17,-17816(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17816);
	// lwz r17,-18160(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18160);
	// lwz r17,-18160(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18160);
	// lwz r17,-18160(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18160);
	// lwz r17,-17216(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17216);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-18088(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18088);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17768(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17768);
	// lwz r17,-17768(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17768);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-18184(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18184);
	// lwz r17,-18184(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18184);
	// lwz r17,-18064(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18064);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17756(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17756);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17996(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17996);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-18040(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18040);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17940(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17940);
	// lwz r17,-17216(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17216);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17692(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17692);
	// lwz r17,-17692(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17692);
	// lwz r17,-17652(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17652);
	// lwz r17,-17692(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17692);
	// lwz r17,-17652(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17652);
	// lwz r17,-17592(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17592);
	// lwz r17,-17552(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17552);
	// lwz r17,-17592(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17592);
	// lwz r17,-17552(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17552);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-18136(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18136);
	// lwz r17,-18100(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18100);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17440);
	// lwz r17,-17440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17440);
	// lwz r17,-17440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17440);
	// lwz r17,-17440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17440);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17916(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17916);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-17196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17196);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17864(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17864);
	// lwz r17,-17852(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17852);
	// lwz r17,-17392(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17392);
	// lwz r17,-17852(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17852);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-17336(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17336);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-29888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29888);
	// lwz r17,-18160(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -18160);
loc_822BB8F8:
	// stw r18,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b09e0
	ctx.lr = 0x822BB904;
	sub_822B09E0(ctx, base);
	// lwz r11,48(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BB910:
	// stw r18,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r18.u32);
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b09e0
	ctx.lr = 0x822BB91C;
	sub_822B09E0(ctx, base);
	// lwz r10,48(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// b 0x822bbcc0
	goto loc_822BBCC0;
loc_822BB928:
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b09e0
	ctx.lr = 0x822BB930;
	sub_822B09E0(ctx, base);
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b0c18
	ctx.lr = 0x822BB938;
	sub_822B0C18(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BB94C:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
loc_822BB958:
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b09e0
	ctx.lr = 0x822BB960;
	sub_822B09E0(ctx, base);
	// lwz r3,48(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 48);
	// bl 0x822b0c18
	ctx.lr = 0x822BB968;
	sub_822B0C18(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BB970:
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822b8b40
	if (ctx.cr6.eq) goto loc_822B8B40;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r11,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BB988:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BB99C;
	sub_822B0698(ctx, base);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r11,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BB9B4:
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822bbcd4
	if (ctx.cr6.eq) goto loc_822BBCD4;
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BB9D4;
	sub_822B0698(ctx, base);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r11,28(r28)
	PPC_STORE_U32(ctx.r28.u32 + 28, ctx.r11.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BB9EC:
	// bl 0x822b6e68
	ctx.lr = 0x822BB9F0;
	sub_822B6E68(ctx, base);
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r18,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r18.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBA04:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lhz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBA38:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
loc_822BBA44:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBA58;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// b 0x822bbcc4
	goto loc_822BBCC4;
loc_822BBA68:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBA7C;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r11,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r11.u32);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822BBA98;
	sub_822B0698(ctx, base);
loc_822BBA98:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// stw r18,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r18.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBAA4:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x822bbad8
	if (ctx.cr6.eq) goto loc_822BBAD8;
loc_822BBAB4:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBAC0;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// bne cr6,0x822bbab4
	if (!ctx.cr6.eq) goto loc_822BBAB4;
loc_822BBAD8:
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBAE4:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// rlwinm r10,r11,0,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C;
	// clrlwi r9,r11,30
	ctx.r9.u64 = ctx.r11.u32 & 0x3;
	// cntlzw r8,r10
	ctx.r8.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// mullw r6,r7,r9
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// subf r11,r11,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r11.s64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
loc_822BBB0C:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x822bbb40
	if (ctx.cr6.eq) goto loc_822BBB40;
loc_822BBB1C:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBB28;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// bne cr6,0x822bbb1c
	if (!ctx.cr6.eq) goto loc_822BBB1C;
loc_822BBB40:
	// stw r18,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r18.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBB48:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// rlwinm r10,r11,0,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C;
	// clrlwi r9,r11,30
	ctx.r9.u64 = ctx.r11.u32 & 0x3;
	// cntlzw r8,r10
	ctx.r8.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// mullw r6,r7,r9
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// subf r11,r11,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r11.s64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x822bbb74
	goto loc_822BBB74;
loc_822BBB70:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
loc_822BBB74:
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// rlwinm r10,r11,0,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C;
	// clrlwi r9,r11,30
	ctx.r9.u64 = ctx.r11.u32 & 0x3;
	// cntlzw r8,r10
	ctx.r8.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// mullw r6,r7,r9
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// subf r11,r11,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r11.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// beq cr6,0x822bbbd0
	if (ctx.cr6.eq) goto loc_822BBBD0;
loc_822BBBAC:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBBBC;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// bne 0x822bbbac
	if (!ctx.cr0.eq) goto loc_822BBBAC;
loc_822BBBD0:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// stw r18,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r18.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBBE0:
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// srawi r8,r9,5
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 5;
	// clrlwi r10,r8,31
	ctx.r10.u64 = ctx.r8.u32 & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBC10:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x822bbcc4
	if (ctx.cr6.eq) goto loc_822BBCC4;
loc_822BBC20:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBC2C;
	sub_822B0698(ctx, base);
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// bne cr6,0x822bbc20
	if (!ctx.cr6.eq) goto loc_822BBC20;
	// b 0x822bbcc4
	goto loc_822BBCC4;
loc_822BBC48:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822bbcc0
	if (ctx.cr6.eq) goto loc_822BBCC0;
	// lwz r11,8228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8228);
loc_822BBC58:
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// rlwinm r10,r11,0,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1C;
	// clrlwi r8,r11,30
	ctx.r8.u64 = ctx.r11.u32 & 0x3;
	// cntlzw r7,r10
	ctx.r7.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// mullw r5,r6,r8
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// subf r11,r11,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r11.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// subfic r10,r11,-4
	ctx.xer.ca = ctx.r11.u32 <= 4294967292;
	ctx.r10.s64 = -4 - ctx.r11.s64;
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// rlwinm r4,r10,0,27,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1C;
	// clrlwi r3,r10,30
	ctx.r3.u64 = ctx.r10.u32 & 0x3;
	// cntlzw r8,r4
	ctx.r8.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// mullw r6,r7,r3
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r3.s32);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r11,r10,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r10.s64;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r11,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r11.u32);
	// bne 0x822bbc58
	if (!ctx.cr0.eq) goto loc_822BBC58;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822bbcc0
	if (!ctx.cr6.eq) goto loc_822BBCC0;
	// stw r10,8228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8228, ctx.r10.u32);
loc_822BBCC0:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
loc_822BBCC4:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r11.u32);
	// bl 0x822b0698
	ctx.lr = 0x822BBCD4;
	sub_822B0698(ctx, base);
loc_822BBCD4:
	// lwz r11,8240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8240);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r11.u32);
	// b 0x822b8b40
	goto loc_822B8B40;
loc_822BBCE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822BBCE8:
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lwz r10,21236(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21236);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,21236(r11)
	PPC_STORE_U32(ctx.r11.u32 + 21236, ctx.r10.u32);
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// lfd f29,-176(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// lfd f30,-168(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BBD0C"))) PPC_WEAK_FUNC(sub_822BBD0C);
PPC_FUNC_IMPL(__imp__sub_822BBD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BBD10"))) PPC_WEAK_FUNC(sub_822BBD10);
PPC_FUNC_IMPL(__imp__sub_822BBD10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822BBD18;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r8,0(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// dcbt r0,r8
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r10,r26,11
	ctx.r10.s64 = ctx.r26.s64 + 11;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// addi r11,r31,800
	ctx.r11.s64 = ctx.r31.s64 + 800;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 + 24;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r8,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r8.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// lhz r8,4(r26)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r26.u32 + 4);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822bbdc0
	if (ctx.cr6.eq) goto loc_822BBDC0;
loc_822BBD64:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// rotlwi r7,r9,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r7,7
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 7, ctx.xer);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// bne cr6,0x822bbdac
	if (!ctx.cr6.eq) goto loc_822BBDAC;
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r9,r9,24
	ctx.r9.s64 = ctx.r9.s64 + 24;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// b 0x822bbdb4
	goto loc_822BBDB4;
loc_822BBDAC:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_822BBDB4:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822bbd64
	if (!ctx.cr6.eq) goto loc_822BBD64;
loc_822BBDC0:
	// lis r9,-31897
	ctx.r9.s64 = -2090401792;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// addi r28,r9,13016
	ctx.r28.s64 = ctx.r9.s64 + 13016;
	// stw r10,8224(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8224, ctx.r10.u32);
	// stw r11,8236(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8236, ctx.r11.u32);
	// lhz r29,8(r26)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r26.u32 + 8);
	// stw r29,8228(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8228, ctx.r29.u32);
	// bl 0x822b0160
	ctx.lr = 0x822BBDE0;
	sub_822B0160(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addic. r30,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r30.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r7,r8,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r29,r7,r9
	PPC_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r29.u32);
	// beq 0x822bbe30
	if (ctx.cr0.eq) goto loc_822BBE30;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_822BBE14:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b0188
	ctx.lr = 0x822BBE1C;
	sub_822B0188(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// stw r29,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r29.u32);
	// addi r27,r27,-24
	ctx.r27.s64 = ctx.r27.s64 + -24;
	// bne 0x822bbe14
	if (!ctx.cr0.eq) goto loc_822BBE14;
loc_822BBE30:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x822bbe74
	if (ctx.cr6.eq) goto loc_822BBE74;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 + 40;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_822BBE54:
	// lwz r3,-4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// bl 0x822b7130
	ctx.lr = 0x822BBE5C;
	sub_822B7130(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r29,r29,24
	ctx.r29.s64 = ctx.r29.s64 + 24;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x822bbe54
	if (!ctx.cr6.eq) goto loc_822BBE54;
loc_822BBE74:
	// lwz r3,8228(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8228);
	// bl 0x822b7130
	ctx.lr = 0x822BBE7C;
	sub_822B7130(ctx, base);
	// stw r3,8232(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8232, ctx.r3.u32);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lbz r9,10(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 10);
	// cmplw cr6,r9,r8
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822bbea4
	if (ctx.cr6.eq) goto loc_822BBEA4;
	// bl 0x82308918
	ctx.lr = 0x822BBEA0;
	sub_82308918(ctx, base);
	// stw r3,24(r28)
	PPC_STORE_U32(ctx.r28.u32 + 24, ctx.r3.u32);
loc_822BBEA4:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lhz r4,6(r26)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r26.u32 + 6);
	// bl 0x822ab700
	ctx.lr = 0x822BBEB0;
	sub_822AB700(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BBEB8"))) PPC_WEAK_FUNC(sub_822BBEB8);
PPC_FUNC_IMPL(__imp__sub_822BBEB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822BBEC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82308918
	ctx.lr = 0x822BBECC;
	sub_82308918(ctx, base);
	// lis r10,-31897
	ctx.r10.s64 = -2090401792;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r31,r10,13016
	ctx.r31.s64 = ctx.r10.s64 + 13016;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822b0520
	ctx.lr = 0x822BBEE4;
	sub_822B0520(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r9,-31896
	ctx.r9.s64 = -2090336256;
	// addi r29,r11,88
	ctx.r29.s64 = ctx.r11.s64 + 88;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r29,800
	ctx.r10.s64 = ctx.r29.s64 + 800;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,80(r9)
	PPC_STORE_U32(ctx.r9.u32 + 80, ctx.r11.u32);
	// stw r10,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r10.u32);
	// bl 0x822b0b10
	ctx.lr = 0x822BBF08;
	sub_822B0B10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822bbf70
	if (ctx.cr6.eq) goto loc_822BBF70;
loc_822BBF14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822affe8
	ctx.lr = 0x822BBF1C;
	sub_822AFFE8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b09c0
	ctx.lr = 0x822BBF28;
	sub_822B09C0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b2998
	ctx.lr = 0x822BBF3C;
	sub_822B2998(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822bbd10
	ctx.lr = 0x822BBF48;
	sub_822BBD10(ctx, base);
	// bl 0x822b89a8
	ctx.lr = 0x822BBF4C;
	sub_822B89A8(ctx, base);
	// bl 0x822b54f8
	ctx.lr = 0x822BBF50;
	sub_822B54F8(ctx, base);
	// lwz r3,812(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 812);
	// lwz r4,808(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 808);
	// bl 0x822b0698
	ctx.lr = 0x822BBF5C;
	sub_822B0698(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b0b10
	ctx.lr = 0x822BBF64;
	sub_822B0B10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822bbf14
	if (!ctx.cr6.eq) goto loc_822BBF14;
loc_822BBF70:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b54f8
	ctx.lr = 0x822BBF78;
	sub_822B54F8(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lwz r3,48(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// bl 0x822b09e0
	ctx.lr = 0x822BBF88;
	sub_822B09E0(ctx, base);
	// addi r11,r29,800
	ctx.r11.s64 = ctx.r29.s64 + 800;
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BBF98"))) PPC_WEAK_FUNC(sub_822BBF98);
PPC_FUNC_IMPL(__imp__sub_822BBF98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822BBFA0;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x822b6e68
	ctx.lr = 0x822BBFB4;
	sub_822B6E68(ctx, base);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// rlwinm r8,r30,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// subf r29,r8,r10
	ctx.r29.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r25,r30,r9
	ctx.r25.s64 = ctx.r9.s64 - ctx.r30.s64;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// bge cr6,0x822bc10c
	if (!ctx.cr6.lt) goto loc_822BC10C;
	// lis r10,-31897
	ctx.r10.s64 = -2090401792;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r30,r10,21240
	ctx.r30.s64 = ctx.r10.s64 + 21240;
	// li r8,5
	ctx.r8.s64 = 5;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_822BBFF4:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x822bbff4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822BBFF4;
	// lis r28,-31896
	ctx.r28.s64 = -2090336256;
	// stw r27,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r27.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r29,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r29.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lwz r24,80(r28)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// beq cr6,0x822bc03c
	if (ctx.cr6.eq) goto loc_822BC03C;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// addi r11,r10,24
	ctx.r11.s64 = ctx.r10.s64 + 24;
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r8,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r8.u32);
loc_822BC03C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// li r7,8
	ctx.r7.s64 = 8;
	// stw r10,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r10.u32);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r27,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r27.u32);
	// lwz r27,4(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r7,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r7.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r9,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r9.u32);
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stw r8,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r8.u32);
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// bl 0x822b89a8
	ctx.lr = 0x822BC090;
	sub_822B89A8(ctx, base);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,5
	ctx.r11.s64 = 5;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_822BC0A4:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x822bc0a4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822BC0A4;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// stw r27,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r27.u32);
	// addi r10,r25,1
	ctx.r10.s64 = ctx.r25.s64 + 1;
	// stw r24,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r24.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// lwz r3,48(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// bl 0x822b09e0
	ctx.lr = 0x822BC0E0;
	sub_822B09E0(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822bc100
	if (ctx.cr6.eq) goto loc_822BC100;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,-24
	ctx.r10.s64 = ctx.r10.s64 + -24;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
loc_822BC100:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822BC10C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822b6a18
	ctx.lr = 0x822BC114;
	sub_822B6A18(ctx, base);
	// addi r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 1;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// beq cr6,0x822bc148
	if (ctx.cr6.eq) goto loc_822BC148;
loc_822BC128:
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822BC134;
	sub_822B0698(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x822bc128
	if (!ctx.cr0.eq) goto loc_822BC128;
loc_822BC148:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r9,8148
	ctx.r5.s64 = ctx.r9.s64 + 8148;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ac7d0
	ctx.lr = 0x822BC170;
	sub_822AC7D0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC17C"))) PPC_WEAK_FUNC(sub_822BC17C);
PPC_FUNC_IMPL(__imp__sub_822BC17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC180"))) PPC_WEAK_FUNC(sub_822BC180);
PPC_FUNC_IMPL(__imp__sub_822BC180) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822BC188;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// add r29,r11,r3
	ctx.r29.u64 = ctx.r11.u64 + ctx.r3.u64;
	// dcbt r0,r29
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822bc1c8
	if (!ctx.cr6.eq) goto loc_822BC1C8;
	// bl 0x82308918
	ctx.lr = 0x822BC1BC;
	sub_82308918(ctx, base);
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// addi r10,r11,13016
	ctx.r10.s64 = ctx.r11.s64 + 13016;
	// stw r3,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r3.u32);
loc_822BC1C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822aa288
	ctx.lr = 0x822BC1D0;
	sub_822AA288(ctx, base);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// bl 0x822b0520
	ctx.lr = 0x822BC1D8;
	sub_822B0520(ctx, base);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// bl 0x822b0448
	ctx.lr = 0x822BC1E0;
	sub_822B0448(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x822bbf98
	ctx.lr = 0x822BC1EC;
	sub_822BBF98(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822BC200;
	sub_822B0698(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC230"))) PPC_WEAK_FUNC(sub_822BC230);
PPC_FUNC_IMPL(__imp__sub_822BC230) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822BC238;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r10,r11,-19832
	ctx.r10.s64 = ctx.r11.s64 + -19832;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// add r30,r11,r5
	ctx.r30.u64 = ctx.r11.u64 + ctx.r5.u64;
	// dcbt r0,r30
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822bc280
	if (!ctx.cr6.eq) goto loc_822BC280;
	// bl 0x82308918
	ctx.lr = 0x822BC274;
	sub_82308918(ctx, base);
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// addi r10,r11,13016
	ctx.r10.s64 = ctx.r11.s64 + 13016;
	// stw r3,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r3.u32);
loc_822BC280:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b4808
	ctx.lr = 0x822BC28C;
	sub_822B4808(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822b0520
	ctx.lr = 0x822BC294;
	sub_822B0520(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b0448
	ctx.lr = 0x822BC29C;
	sub_822B0448(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x822bbf98
	ctx.lr = 0x822BC2A8;
	sub_822BBF98(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822BC2BC;
	sub_822B0698(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC2EC"))) PPC_WEAK_FUNC(sub_822BC2EC);
PPC_FUNC_IMPL(__imp__sub_822BC2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC2F0"))) PPC_WEAK_FUNC(sub_822BC2F0);
PPC_FUNC_IMPL(__imp__sub_822BC2F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822BC2F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r11,-19832
	ctx.r30.s64 = ctx.r11.s64 + -19832;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// add r29,r11,r3
	ctx.r29.u64 = ctx.r11.u64 + ctx.r3.u64;
	// dcbt r0,r29
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r31,r11,88
	ctx.r31.s64 = ctx.r11.s64 + 88;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822bc338
	if (!ctx.cr6.eq) goto loc_822BC338;
	// bl 0x82308918
	ctx.lr = 0x822BC32C;
	sub_82308918(ctx, base);
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// addi r10,r11,13016
	ctx.r10.s64 = ctx.r11.s64 + 13016;
	// stw r3,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r3.u32);
loc_822BC338:
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// bl 0x822b0520
	ctx.lr = 0x822BC340;
	sub_822B0520(ctx, base);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// bl 0x822b0448
	ctx.lr = 0x822BC348;
	sub_822B0448(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x822bbf98
	ctx.lr = 0x822BC354;
	sub_822BBF98(ctx, base);
	// bl 0x822b54f8
	ctx.lr = 0x822BC358;
	sub_822B54F8(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC378"))) PPC_WEAK_FUNC(sub_822BC378);
PPC_FUNC_IMPL(__imp__sub_822BC378) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bc3f8
	if (!ctx.cr6.lt) goto loc_822BC3F8;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r9,6
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 6, ctx.xer);
	// bne cr6,0x822bc3cc
	if (!ctx.cr6.eq) goto loc_822BC3CC;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x822bc43c
	goto loc_822BC43C;
loc_822BC3CC:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r6,r9,-21040
	ctx.r6.s64 = ctx.r9.s64 + -21040;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r8,8808
	ctx.r3.s64 = ctx.r8.s64 + 8808;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BC3F4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BC3F8;
	sub_822B85A0(ctx, base);
loc_822BC3F8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BC408;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bc434
	if (!ctx.cr6.eq) goto loc_822BC434;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BC42C;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BC434:
	// bl 0x822b6da8
	ctx.lr = 0x822BC438;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_822BC43C:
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

__attribute__((alias("__imp__sub_822BC454"))) PPC_WEAK_FUNC(sub_822BC454);
PPC_FUNC_IMPL(__imp__sub_822BC454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC458"))) PPC_WEAK_FUNC(sub_822BC458);
PPC_FUNC_IMPL(__imp__sub_822BC458) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822BC460;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r29,r10,-19832
	ctx.r29.s64 = ctx.r10.s64 + -19832;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bc568
	if (!ctx.cr6.lt) goto loc_822BC568;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x822bc52c
	if (!ctx.cr6.eq) goto loc_822BC52C;
	// lwz r26,0(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// beq cr6,0x822bc520
	if (ctx.cr6.eq) goto loc_822BC520;
	// lhz r28,82(r1)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a2378
	ctx.lr = 0x822BC4C0;
	sub_822A2378(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8253f548
	ctx.lr = 0x822BC4CC;
	sub_8253F548(ctx, base);
	// cmplw cr6,r24,r3
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x822bc520
	if (ctx.cr6.eq) goto loc_822BC520;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8253f548
	ctx.lr = 0x822BC4DC;
	sub_8253F548(ctx, base);
	// bl 0x8253f548
	ctx.lr = 0x822BC4E0;
	sub_8253F548(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a2378
	ctx.lr = 0x822BC4EC;
	sub_822A2378(ctx, base);
	// bl 0x8253f548
	ctx.lr = 0x822BC4F0;
	sub_8253F548(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822a2378
	ctx.lr = 0x822BC4FC;
	sub_822A2378(ctx, base);
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x822f29d8
	ctx.lr = 0x822BC504;
	sub_822F29D8(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,8856
	ctx.r3.s64 = ctx.r10.s64 + 8856;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// bl 0x822eba78
	ctx.lr = 0x822BC51C;
	sub_822EBA78(ctx, base);
	// b 0x822bc548
	goto loc_822BC548;
loc_822BC520:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822BC52C:
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-21040
	ctx.r8.s64 = ctx.r10.s64 + -21040;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,8832
	ctx.r3.s64 = ctx.r7.s64 + 8832;
	// lwzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BC548;
	sub_822EBA78(ctx, base);
loc_822BC548:
	// stw r3,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r3.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822BC558;
	sub_822B0698(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r25,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r25.u32);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// bl 0x822b6da8
	ctx.lr = 0x822BC568;
	sub_822B6DA8(ctx, base);
loc_822BC568:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BC578;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bc5a4
	if (!ctx.cr6.eq) goto loc_822BC5A4;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BC59C;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_822BC5A4:
	// bl 0x822b6da8
	ctx.lr = 0x822BC5A8;
	sub_822B6DA8(ctx, base);
	// sth r25,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// sth r25,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r25.u16);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC5BC"))) PPC_WEAK_FUNC(sub_822BC5BC);
PPC_FUNC_IMPL(__imp__sub_822BC5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC5C0"))) PPC_WEAK_FUNC(sub_822BC5C0);
PPC_FUNC_IMPL(__imp__sub_822BC5C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822BC5C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r29,r10,-19832
	ctx.r29.s64 = ctx.r10.s64 + -19832;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r9,-31938
	ctx.r9.s64 = -2093088768;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// addi r28,r9,-26832
	ctx.r28.s64 = ctx.r9.s64 + -26832;
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bc68c
	if (!ctx.cr6.lt) goto loc_822BC68C;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x822bc64c
	if (!ctx.cr6.eq) goto loc_822BC64C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,1040(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1040);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bgt cr6,0x822bc63c
	if (ctx.cr6.gt) goto loc_822BC63C;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r28,524
	ctx.r11.s64 = ctx.r28.s64 + 524;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822bc63c
	if (ctx.cr6.eq) goto loc_822BC63C;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822BC63C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r11,r11,8960
	ctx.r11.s64 = ctx.r11.s64 + 8960;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// b 0x822bc66c
	goto loc_822BC66C;
loc_822BC64C:
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-21040
	ctx.r8.s64 = ctx.r10.s64 + -21040;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,8932
	ctx.r3.s64 = ctx.r7.s64 + 8932;
	// lwzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BC668;
	sub_822EBA78(ctx, base);
	// stw r3,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r3.u32);
loc_822BC66C:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822b0698
	ctx.lr = 0x822BC678;
	sub_822B0698(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r11,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r11.u32);
	// bl 0x822b6da8
	ctx.lr = 0x822BC68C;
	sub_822B6DA8(ctx, base);
loc_822BC68C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BC69C;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bc6c8
	if (!ctx.cr6.eq) goto loc_822BC6C8;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BC6C0;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_822BC6C8:
	// bl 0x822b6da8
	ctx.lr = 0x822BC6CC;
	sub_822B6DA8(ctx, base);
	// lwz r3,524(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 524);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC6D8"))) PPC_WEAK_FUNC(sub_822BC6D8);
PPC_FUNC_IMPL(__imp__sub_822BC6D8) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bc77c
	if (!ctx.cr6.lt) goto loc_822BC77C;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// bne cr6,0x822bc72c
	if (!ctx.cr6.eq) goto loc_822BC72C;
	// lfs f1,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// b 0x822bc7c4
	goto loc_822BC7C4;
loc_822BC72C:
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// bne cr6,0x822bc750
	if (!ctx.cr6.eq) goto loc_822BC750;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f1,f13
	ctx.f1.f64 = double(float(ctx.f13.f64));
	// b 0x822bc7c4
	goto loc_822BC7C4;
loc_822BC750:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r7,r9,-21040
	ctx.r7.s64 = ctx.r9.s64 + -21040;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r8,4520
	ctx.r3.s64 = ctx.r8.s64 + 4520;
	// lwzx r4,r5,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BC778;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BC77C;
	sub_822B85A0(ctx, base);
loc_822BC77C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BC78C;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bc7b8
	if (!ctx.cr6.eq) goto loc_822BC7B8;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BC7B0;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BC7B8:
	// bl 0x822b6da8
	ctx.lr = 0x822BC7BC;
	sub_822B6DA8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
loc_822BC7C4:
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

__attribute__((alias("__imp__sub_822BC7DC"))) PPC_WEAK_FUNC(sub_822BC7DC);
PPC_FUNC_IMPL(__imp__sub_822BC7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC7E0"))) PPC_WEAK_FUNC(sub_822BC7E0);
PPC_FUNC_IMPL(__imp__sub_822BC7E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822BC7E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bc844
	if (!ctx.cr6.lt) goto loc_822BC844;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r29,r10,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b2f88
	ctx.lr = 0x822BC820;
	sub_822B2F88(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822bc838
	if (ctx.cr6.eq) goto loc_822BC838;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822BC838:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// bl 0x822b6da8
	ctx.lr = 0x822BC844;
	sub_822B6DA8(ctx, base);
loc_822BC844:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BC854;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bc880
	if (!ctx.cr6.eq) goto loc_822BC880;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BC878;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BC880:
	// bl 0x822b6da8
	ctx.lr = 0x822BC884;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC890"))) PPC_WEAK_FUNC(sub_822BC890);
PPC_FUNC_IMPL(__imp__sub_822BC890) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822BC898;
	__savegprlr_28(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8320(r1)
	ea = -8320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bc968
	if (!ctx.cr6.lt) goto loc_822BC968;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r29,r10,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822b2f88
	ctx.lr = 0x822BC8D8;
	sub_822B2F88(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822bc95c
	if (ctx.cr6.eq) goto loc_822BC95C;
	// lwz r28,0(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822aea28
	ctx.lr = 0x822BC8F0;
	sub_822AEA28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x822BC900;
	sub_825AA970(ctx, base);
	// stb r3,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r3.u8);
	// lbz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822bc938
	if (ctx.cr6.eq) goto loc_822BC938;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// subf r30,r31,r11
	ctx.r30.s64 = ctx.r11.s64 - ctx.r31.s64;
loc_822BC918:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x822BC928;
	sub_825AA970(ctx, base);
	// stbx r3,r30,r31
	PPC_STORE_U8(ctx.r30.u32 + ctx.r31.u32, ctx.r3.u8);
	// lbz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822bc918
	if (!ctx.cr6.eq) goto loc_822BC918;
loc_822BC938:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822af3b0
	ctx.lr = 0x822BC944;
	sub_822AF3B0(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822afa58
	ctx.lr = 0x822BC950;
	sub_822AFA58(ctx, base);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r1,r1,8320
	ctx.r1.s64 = ctx.r1.s64 + 8320;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822BC95C:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// bl 0x822b6da8
	ctx.lr = 0x822BC968;
	sub_822B6DA8(ctx, base);
loc_822BC968:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BC978;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bc9a4
	if (!ctx.cr6.eq) goto loc_822BC9A4;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BC99C;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BC9A4:
	// bl 0x822b6da8
	ctx.lr = 0x822BC9A8;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8320
	ctx.r1.s64 = ctx.r1.s64 + 8320;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BC9B4"))) PPC_WEAK_FUNC(sub_822BC9B4);
PPC_FUNC_IMPL(__imp__sub_822BC9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC9B8"))) PPC_WEAK_FUNC(sub_822BC9B8);
PPC_FUNC_IMPL(__imp__sub_822BC9B8) {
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
	// bl 0x822bc7e0
	ctx.lr = 0x822BC9C8;
	sub_822BC7E0(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x822BC9CC;
	sub_822AEA28(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822BC9DC"))) PPC_WEAK_FUNC(sub_822BC9DC);
PPC_FUNC_IMPL(__imp__sub_822BC9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BC9E0"))) PPC_WEAK_FUNC(sub_822BC9E0);
PPC_FUNC_IMPL(__imp__sub_822BC9E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bca14
	if (!ctx.cr6.lt) goto loc_822BCA14;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822bca14
	if (!ctx.cr6.eq) goto loc_822BCA14;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822BCA14:
	// b 0x822bc7e0
	sub_822BC7E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BCA18"))) PPC_WEAK_FUNC(sub_822BCA18);
PPC_FUNC_IMPL(__imp__sub_822BCA18) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bca6c
	if (!ctx.cr6.lt) goto loc_822BCA6C;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b30b0
	ctx.lr = 0x822BCA50;
	sub_822B30B0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822aea28
	ctx.lr = 0x822BCA58;
	sub_822AEA28(ctx, base);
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
loc_822BCA6C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r3,1
	ctx.r4.s64 = ctx.r3.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCA7C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCA80;
	sub_822B85A0(ctx, base);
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

__attribute__((alias("__imp__sub_822BCA98"))) PPC_WEAK_FUNC(sub_822BCA98);
PPC_FUNC_IMPL(__imp__sub_822BCA98) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bcb18
	if (!ctx.cr6.lt) goto loc_822BCB18;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// bne cr6,0x822bcaec
	if (!ctx.cr6.eq) goto loc_822BCAEC;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x822bcb5c
	goto loc_822BCB5C;
loc_822BCAEC:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r6,r9,-21040
	ctx.r6.s64 = ctx.r9.s64 + -21040;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r8,8976
	ctx.r3.s64 = ctx.r8.s64 + 8976;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BCB14;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCB18;
	sub_822B85A0(ctx, base);
loc_822BCB18:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCB28;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bcb54
	if (!ctx.cr6.eq) goto loc_822BCB54;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BCB4C;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BCB54:
	// bl 0x822b6da8
	ctx.lr = 0x822BCB58;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_822BCB5C:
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

__attribute__((alias("__imp__sub_822BCB74"))) PPC_WEAK_FUNC(sub_822BCB74);
PPC_FUNC_IMPL(__imp__sub_822BCB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BCB78"))) PPC_WEAK_FUNC(sub_822BCB78);
PPC_FUNC_IMPL(__imp__sub_822BCB78) {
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
	// bl 0x822bca98
	ctx.lr = 0x822BCB88;
	sub_822BCA98(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x822BCB8C;
	sub_822AEA28(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822BCB9C"))) PPC_WEAK_FUNC(sub_822BCB9C);
PPC_FUNC_IMPL(__imp__sub_822BCB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BCBA0"))) PPC_WEAK_FUNC(sub_822BCBA0);
PPC_FUNC_IMPL(__imp__sub_822BCBA0) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bcc38
	if (!ctx.cr6.lt) goto loc_822BCC38;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r9,4
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// bne cr6,0x822bcc0c
	if (!ctx.cr6.eq) goto loc_822BCC0C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// b 0x822bcc78
	goto loc_822BCC78;
loc_822BCC0C:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lwz r6,4(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r7,r9,-21040
	ctx.r7.s64 = ctx.r9.s64 + -21040;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r8,9012
	ctx.r3.s64 = ctx.r8.s64 + 9012;
	// lwzx r4,r5,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BCC34;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCC38;
	sub_822B85A0(ctx, base);
loc_822BCC38:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCC48;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bcc74
	if (!ctx.cr6.eq) goto loc_822BCC74;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BCC6C;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BCC74:
	// bl 0x822b6da8
	ctx.lr = 0x822BCC78;
	sub_822B6DA8(ctx, base);
loc_822BCC78:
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

__attribute__((alias("__imp__sub_822BCC90"))) PPC_WEAK_FUNC(sub_822BCC90);
PPC_FUNC_IMPL(__imp__sub_822BCC90) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bcd20
	if (!ctx.cr6.lt) goto loc_822BCD20;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r9,9
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 9, ctx.xer);
	// bne cr6,0x822bccf4
	if (!ctx.cr6.eq) goto loc_822BCCF4;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r10,-19832
	ctx.r8.s64 = ctx.r10.s64 + -19832;
	// lwz r11,72(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 72);
	// subf r3,r11,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r11.s64;
	// b 0x822bcd64
	goto loc_822BCD64;
loc_822BCCF4:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r6,r9,-21040
	ctx.r6.s64 = ctx.r9.s64 + -21040;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r8,9036
	ctx.r3.s64 = ctx.r8.s64 + 9036;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BCD1C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCD20;
	sub_822B85A0(ctx, base);
loc_822BCD20:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCD30;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bcd5c
	if (!ctx.cr6.eq) goto loc_822BCD5C;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BCD54;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BCD5C:
	// bl 0x822b6da8
	ctx.lr = 0x822BCD60;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_822BCD64:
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

__attribute__((alias("__imp__sub_822BCD7C"))) PPC_WEAK_FUNC(sub_822BCD7C);
PPC_FUNC_IMPL(__imp__sub_822BCD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BCD80"))) PPC_WEAK_FUNC(sub_822BCD80);
PPC_FUNC_IMPL(__imp__sub_822BCD80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822BCD88;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r27,r10,-19832
	ctx.r27.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bce38
	if (!ctx.cr6.lt) goto loc_822BCE38;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// subf r30,r9,r11
	ctx.r30.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r29,r10,9064
	ctx.r29.s64 = ctx.r10.s64 + 9064;
	// addi r28,r11,-21040
	ctx.r28.s64 = ctx.r11.s64 + -21040;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// bne cr6,0x822bce18
	if (!ctx.cr6.eq) goto loc_822BCE18;
	// lwz r26,0(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b0df0
	ctx.lr = 0x822BCDE0;
	sub_822B0DF0(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bne cr6,0x822bcdf8
	if (!ctx.cr6.eq) goto loc_822BCDF8;
	// bl 0x822b12b0
	ctx.lr = 0x822BCDF0;
	sub_822B12B0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822BCDF8:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// bl 0x822b0df0
	ctx.lr = 0x822BCE04;
	sub_822B0DF0(ctx, base);
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r4,r11,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BCE14;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCE18;
	sub_822B85A0(ctx, base);
loc_822BCE18:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r28
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r28.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BCE34;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCE38;
	sub_822B85A0(ctx, base);
loc_822BCE38:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCE48;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bce74
	if (!ctx.cr6.eq) goto loc_822BCE74;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BCE6C;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r11.u32);
loc_822BCE74:
	// bl 0x822b6da8
	ctx.lr = 0x822BCE78;
	sub_822B6DA8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BCE90"))) PPC_WEAK_FUNC(sub_822BCE90);
PPC_FUNC_IMPL(__imp__sub_822BCE90) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31898
	ctx.r10.s64 = -2090467328;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// addi r30,r10,-19832
	ctx.r30.s64 = ctx.r10.s64 + -19832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bcf10
	if (!ctx.cr6.lt) goto loc_822BCF10;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x822bcee4
	if (!ctx.cr6.eq) goto loc_822BCEE4;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x822bcf54
	goto loc_822BCF54;
loc_822BCEE4:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r6,r9,-21040
	ctx.r6.s64 = ctx.r9.s64 + -21040;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r8,9092
	ctx.r3.s64 = ctx.r8.s64 + 9092;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BCF0C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCF10;
	sub_822B85A0(ctx, base);
loc_822BCF10:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCF20;
	sub_822EBA78(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bcf4c
	if (!ctx.cr6.eq) goto loc_822BCF4C;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,17272
	ctx.r31.s64 = ctx.r11.s64 + 17272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BCF44;
	sub_822EB4F8(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_822BCF4C:
	// bl 0x822b6da8
	ctx.lr = 0x822BCF50;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_822BCF54:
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

__attribute__((alias("__imp__sub_822BCF6C"))) PPC_WEAK_FUNC(sub_822BCF6C);
PPC_FUNC_IMPL(__imp__sub_822BCF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BCF70"))) PPC_WEAK_FUNC(sub_822BCF70);
PPC_FUNC_IMPL(__imp__sub_822BCF70) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bcfb0
	if (!ctx.cr6.lt) goto loc_822BCFB0;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822BCFB0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r3,1
	ctx.r4.s64 = ctx.r3.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BCFC0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BCFC4;
	sub_822B85A0(ctx, base);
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

__attribute__((alias("__imp__sub_822BCFD8"))) PPC_WEAK_FUNC(sub_822BCFD8);
PPC_FUNC_IMPL(__imp__sub_822BCFD8) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bd028
	if (!ctx.cr6.lt) goto loc_822BD028;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// subf r8,r10,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r7,r9,-21040
	ctx.r7.s64 = ctx.r9.s64 + -21040;
	// lwz r6,4(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r5,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822BD028:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r3,1
	ctx.r4.s64 = ctx.r3.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BD038;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BD03C;
	sub_822B85A0(ctx, base);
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

__attribute__((alias("__imp__sub_822BD050"))) PPC_WEAK_FUNC(sub_822BD050);
PPC_FUNC_IMPL(__imp__sub_822BD050) {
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
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,88
	ctx.r11.s64 = ctx.r11.s64 + 88;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822bd0c0
	if (!ctx.cr6.lt) goto loc_822BD0C0;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x822bd0a0
	if (!ctx.cr6.eq) goto loc_822BD0A0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x822b0df0
	ctx.lr = 0x822BD09C;
	sub_822B0DF0(ctx, base);
	// b 0x822bd10c
	goto loc_822BD10C;
loc_822BD0A0:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-21040
	ctx.r9.s64 = ctx.r11.s64 + -21040;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,9092
	ctx.r3.s64 = ctx.r8.s64 + 9092;
	// lwzx r4,r10,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822eba78
	ctx.lr = 0x822BD0BC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822BD0C0;
	sub_822B85A0(ctx, base);
loc_822BD0C0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r11,8780
	ctx.r3.s64 = ctx.r11.s64 + 8780;
	// bl 0x822eba78
	ctx.lr = 0x822BD0D0;
	sub_822EBA78(ctx, base);
	// lis r11,-31898
	ctx.r11.s64 = -2090467328;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bd104
	if (!ctx.cr6.eq) goto loc_822BD104;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r30,r11,17272
	ctx.r30.s64 = ctx.r11.s64 + 17272;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822BD0FC;
	sub_822EB4F8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822BD104:
	// bl 0x822b6da8
	ctx.lr = 0x822BD108;
	sub_822B6DA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_822BD10C:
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

__attribute__((alias("__imp__sub_822BD124"))) PPC_WEAK_FUNC(sub_822BD124);
PPC_FUNC_IMPL(__imp__sub_822BD124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BD128"))) PPC_WEAK_FUNC(sub_822BD128);
PPC_FUNC_IMPL(__imp__sub_822BD128) {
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
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822bd170
	if (ctx.cr6.eq) goto loc_822BD170;
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x822b0790
	ctx.lr = 0x822BD154;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822bd170
	if (ctx.cr6.eq) goto loc_822BD170;
	// bl 0x822b0d28
	ctx.lr = 0x822BD160;
	sub_822B0D28(ctx, base);
	// bl 0x822bbeb8
	ctx.lr = 0x822BD164;
	sub_822BBEB8(ctx, base);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822b29a0
	ctx.lr = 0x822BD170;
	sub_822B29A0(ctx, base);
loc_822BD170:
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

__attribute__((alias("__imp__sub_822BD184"))) PPC_WEAK_FUNC(sub_822BD184);
PPC_FUNC_IMPL(__imp__sub_822BD184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BD188"))) PPC_WEAK_FUNC(sub_822BD188);
PPC_FUNC_IMPL(__imp__sub_822BD188) {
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
	// addi r31,r11,-19832
	ctx.r31.s64 = ctx.r11.s64 + -19832;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822bd1d0
	if (ctx.cr6.eq) goto loc_822BD1D0;
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// bl 0x822b0790
	ctx.lr = 0x822BD1B4;
	sub_822B0790(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822bd1d0
	if (ctx.cr6.eq) goto loc_822BD1D0;
	// bl 0x822b0d28
	ctx.lr = 0x822BD1C0;
	sub_822B0D28(ctx, base);
	// bl 0x822bbeb8
	ctx.lr = 0x822BD1C4;
	sub_822BBEB8(ctx, base);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x822b29a0
	ctx.lr = 0x822BD1D0;
	sub_822B29A0(ctx, base);
loc_822BD1D0:
	// bl 0x822b5fc0
	ctx.lr = 0x822BD1D4;
	sub_822B5FC0(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stb r10,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_822BD1FC"))) PPC_WEAK_FUNC(sub_822BD1FC);
PPC_FUNC_IMPL(__imp__sub_822BD1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BD200"))) PPC_WEAK_FUNC(sub_822BD200);
PPC_FUNC_IMPL(__imp__sub_822BD200) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8288(r1)
	ea = -8288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,8192
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 8192, ctx.xer);
	// blt cr6,0x822bd254
	if (ctx.cr6.lt) goto loc_822BD254;
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r9,r11,18305
	ctx.r9.s64 = ctx.r11.s64 + 18305;
	// addi r4,r10,6568
	ctx.r4.s64 = ctx.r10.s64 + 6568;
	// lwz r3,11(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 11);
	// bl 0x822ac428
	ctx.lr = 0x822BD23C;
	sub_822AC428(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8288
	ctx.r1.s64 = ctx.r1.s64 + 8288;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822BD254:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822bd2e4
	if (ctx.cr6.eq) goto loc_822BD2E4;
	// li r31,9
	ctx.r31.s64 = 9;
	// li r3,13
	ctx.r3.s64 = 13;
	// li r6,10
	ctx.r6.s64 = 10;
loc_822BD26C:
	// lbz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplwi cr6,r10,92
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 92, ctx.xer);
	// beq cr6,0x822bd288
	if (ctx.cr6.eq) goto loc_822BD288;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// b 0x822bd2d8
	goto loc_822BD2D8;
loc_822BD288:
	// addic. r7,r4,-1
	ctx.xer.ca = ctx.r4.u32 > 0;
	ctx.r7.s64 = ctx.r4.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x822bd2e4
	if (ctx.cr0.eq) goto loc_822BD2E4;
	// lbz r9,1(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1);
	// addi r8,r5,1
	ctx.r8.s64 = ctx.r5.s64 + 1;
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// cmpwi cr6,r10,110
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 110, ctx.xer);
	// beq cr6,0x822bd2cc
	if (ctx.cr6.eq) goto loc_822BD2CC;
	// cmpwi cr6,r10,114
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 114, ctx.xer);
	// beq cr6,0x822bd2c4
	if (ctx.cr6.eq) goto loc_822BD2C4;
	// cmpwi cr6,r10,116
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 116, ctx.xer);
	// beq cr6,0x822bd2bc
	if (ctx.cr6.eq) goto loc_822BD2BC;
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// b 0x822bd2d0
	goto loc_822BD2D0;
loc_822BD2BC:
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// b 0x822bd2d0
	goto loc_822BD2D0;
loc_822BD2C4:
	// stb r3,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r3.u8);
	// b 0x822bd2d0
	goto loc_822BD2D0;
loc_822BD2CC:
	// stb r6,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r6.u8);
loc_822BD2D0:
	// addi r4,r7,-1
	ctx.r4.s64 = ctx.r7.s64 + -1;
	// addi r5,r8,1
	ctx.r5.s64 = ctx.r8.s64 + 1;
loc_822BD2D8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x822bd26c
	if (!ctx.cr6.eq) goto loc_822BD26C;
loc_822BD2E4:
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-31896
	ctx.r9.s64 = -2090336256;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// li r5,14
	ctx.r5.s64 = 14;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r4,18305(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 18305);
	// bl 0x822af380
	ctx.lr = 0x822BD300;
	sub_822AF380(ctx, base);
	// lis r8,-31895
	ctx.r8.s64 = -2090270720;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30828(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30828, ctx.r11.u32);
	// addi r1,r1,8288
	ctx.r1.s64 = ctx.r1.s64 + 8288;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822BD324"))) PPC_WEAK_FUNC(sub_822BD324);
PPC_FUNC_IMPL(__imp__sub_822BD324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BD328"))) PPC_WEAK_FUNC(sub_822BD328);
PPC_FUNC_IMPL(__imp__sub_822BD328) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-31896
	r11.s64 = -2090336256;
	// lis r10,-31896
	ctx.r10.s64 = -2090336256;
	// addi r4,r11,18308
	ctx.r4.s64 = r11.s64 + 18308;
	// lwz r11,18312(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 18312);
	// lwz r5,16448(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16448);
	// lwz r3,16452(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16452);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, ctx.xer);
	// bge cr6,0x822bd448
	if (!cr6.lt) goto loc_822BD448;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r11,r11,19432
	r11.s64 = r11.s64 + 19432;
loc_822BD358:
	// lbz r10,0(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822bd374
	if (cr6.eq) goto loc_822BD374;
	// addi r9,r11,-2336
	ctx.r9.s64 = r11.s64 + -2336;
	// rlwinm r8,r10,2,22,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// b 0x822bd378
	goto loc_822BD378;
loc_822BD374:
	// li r9,1
	ctx.r9.s64 = 1;
loc_822BD378:
	// addi r7,r11,-2856
	ctx.r7.s64 = r11.s64 + -2856;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// lhzx r9,r10,r7
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822bd398
	if (cr6.eq) goto loc_822BD398;
	// stw r3,16440(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16440, ctx.r3.u32);
	// stw r6,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r6.u32);
loc_822BD398:
	// addi r7,r11,-1072
	ctx.r7.s64 = r11.s64 + -1072;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// addi r31,r11,992
	r31.s64 = r11.s64 + 992;
	// lhzx r7,r10,r7
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r7,r7,r31
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + r31.u32);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x822bd418
	if (cr6.eq) goto loc_822BD418;
loc_822BD3C4:
	// addi r7,r11,-536
	ctx.r7.s64 = r11.s64 + -536;
	// lhzx r3,r10,r7
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// cmpwi cr6,r3,258
	cr6.compare<int32_t>(ctx.r3.s32, 258, ctx.xer);
	// blt cr6,0x822bd3e8
	if (cr6.lt) goto loc_822BD3E8;
	// addi r10,r11,-1312
	ctx.r10.s64 = r11.s64 + -1312;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
loc_822BD3E8:
	// addi r7,r11,-1072
	ctx.r7.s64 = r11.s64 + -1072;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// addi r31,r11,992
	r31.s64 = r11.s64 + 992;
	// lhzx r7,r10,r7
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r7,r7,r31
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + r31.u32);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x822bd3c4
	if (!cr6.eq) goto loc_822BD3C4;
loc_822BD418:
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r11,-1072
	ctx.r7.s64 = r11.s64 + -1072;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, ctx.xer);
	// lhzx r3,r10,r7
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// extsh r10,r3
	ctx.r10.s64 = ctx.r3.s16;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + r11.u32);
	// extsh r3,r8
	ctx.r3.s64 = ctx.r8.s16;
	// blt cr6,0x822bd358
	if (cr6.lt) goto loc_822BD358;
loc_822BD448:
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822BD450"))) PPC_WEAK_FUNC(sub_822BD450);
PPC_FUNC_IMPL(__imp__sub_822BD450) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32252
	r11.s64 = -2113667072;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,19432
	r11.s64 = r11.s64 + 19432;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r11,-2856
	ctx.r9.s64 = r11.s64 + -2856;
	// lhzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822bd484
	if (cr6.eq) goto loc_822BD484;
	// lis r8,-31896
	ctx.r8.s64 = -2090336256;
	// addi r6,r8,18308
	ctx.r6.s64 = ctx.r8.s64 + 18308;
	// lwz r9,16448(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16448);
	// stw r3,16440(r6)
	PPC_STORE_U32(ctx.r6.u32 + 16440, ctx.r3.u32);
	// stw r9,18308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18308, ctx.r9.u32);
loc_822BD484:
	// addi r8,r11,-1072
	ctx.r8.s64 = r11.s64 + -1072;
	// addi r9,r11,992
	ctx.r9.s64 = r11.s64 + 992;
	// addi r6,r9,2
	ctx.r6.s64 = ctx.r9.s64 + 2;
	// lhzx r5,r10,r8
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r6
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
	// extsh r6,r8
	ctx.r6.s64 = ctx.r8.s16;
	// cmpw cr6,r6,r3
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r3.s32, ctx.xer);
	// beq cr6,0x822bd500
	if (cr6.eq) goto loc_822BD500;
loc_822BD4AC:
	// addi r9,r11,-536
	ctx.r9.s64 = r11.s64 + -536;
	// lhzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// extsh r3,r8
	ctx.r3.s64 = ctx.r8.s16;
	// cmpwi cr6,r3,258
	cr6.compare<int32_t>(ctx.r3.s32, 258, ctx.xer);
	// blt cr6,0x822bd4d0
	if (cr6.lt) goto loc_822BD4D0;
	// rlwinm r10,r7,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x3FC;
	// addi r9,r11,-1312
	ctx.r9.s64 = r11.s64 + -1312;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
loc_822BD4D0:
	// addi r9,r11,-1072
	ctx.r9.s64 = r11.s64 + -1072;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	// addi r6,r11,992
	ctx.r6.s64 = r11.s64 + 992;
	// lhzx r5,r10,r9
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// add r4,r9,r8
	ctx.r4.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r6
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
	// extsh r6,r8
	ctx.r6.s64 = ctx.r8.s16;
	// cmpw cr6,r6,r3
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x822bd4ac
	if (!cr6.eq) goto loc_822BD4AC;
loc_822BD500:
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r11,-1072
	ctx.r8.s64 = r11.s64 + -1072;
	// clrlwi r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	// lhzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// extsh r10,r7
	ctx.r10.s64 = ctx.r7.s16;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + r11.u32);
	// extsh r3,r4
	ctx.r3.s64 = ctx.r4.s16;
	// cmpwi cr6,r3,257
	cr6.compare<int32_t>(ctx.r3.s32, 257, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822BD534"))) PPC_WEAK_FUNC(sub_822BD534);
PPC_FUNC_IMPL(__imp__sub_822BD534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822BD538"))) PPC_WEAK_FUNC(sub_822BD538);
PPC_FUNC_IMPL(__imp__sub_822BD538) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31896
	r11.s64 = -2090336256;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,18304
	r11.s64 = r11.s64 + 18304;
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,16448(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16448);
	// stb r9,1(r7)
	PPC_STORE_U8(ctx.r7.u32 + 1, ctx.r9.u8);
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// stw r6,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// stw r8,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r8.u32);
	// stw r9,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r9.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lis r7,-31896
	ctx.r7.s64 = -2090336256;
	// lwz r8,16(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// stw r9,18312(r7)
	PPC_STORE_U32(ctx.r7.u32 + 18312, ctx.r9.u32);
	// stw r9,16452(r11)
	PPC_STORE_U32(r11.u32 + 16452, ctx.r9.u32);
	// stw r8,16416(r11)
	PPC_STORE_U32(r11.u32 + 16416, ctx.r8.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,-30772(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30772, ctx.r10.u32);
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822BD5B0"))) PPC_WEAK_FUNC(sub_822BD5B0);
PPC_FUNC_IMPL(__imp__sub_822BD5B0) {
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
	ctx.lr = 0x822BD5B8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r3,40
	ctx.r3.s64 = 40;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x825ac528
	ctx.lr = 0x822BD5CC;
	sub_825AC528(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x822bd604
	if (!cr6.eq) goto loc_822BD604;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,21456
	r31.s64 = r11.s64 + 21456;
	// addi r30,r10,-18508
	r30.s64 = ctx.r10.s64 + -18508;
	// bl 0x825ac290
	ctx.lr = 0x822BD5EC;
	sub_825AC290(ctx, base);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x825ac068
	ctx.lr = 0x822BD5FC;
	sub_825AC068(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825abfd0
	ctx.lr = 0x822BD604;
	sub_825ABFD0(ctx, base);
loc_822BD604:
	// stw r30,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r30.u32);
	// addi r3,r30,2
	ctx.r3.s64 = r30.s64 + 2;
	// bl 0x825ac528
	ctx.lr = 0x822BD610;
	sub_825AC528(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822bd648
	if (!cr6.eq) goto loc_822BD648;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,21456
	r31.s64 = r11.s64 + 21456;
	// addi r30,r10,-18508
	r30.s64 = ctx.r10.s64 + -18508;
	// bl 0x825ac290
	ctx.lr = 0x822BD630;
	sub_825AC290(ctx, base);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x825ac068
	ctx.lr = 0x822BD640;
	sub_825AC068(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825abfd0
	ctx.lr = 0x822BD648;
	sub_825ABFD0(ctx, base);
loc_822BD648:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r5,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r5.u32);
	// bl 0x822bd538
	ctx.lr = 0x822BD658;
	sub_822BD538(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// stw r5,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r5.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822BD670"))) PPC_WEAK_FUNC(sub_822BD670);
PPC_FUNC_IMPL(__imp__sub_822BD670) {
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
	ctx.lr = 0x822BD678;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31896
	r11.s64 = -2090336256;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r31,r11,18304
	r31.s64 = r11.s64 + 18304;
	// lis r30,-31895
	r30.s64 = -2090270720;
	// lwz r3,16448(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 16448);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822bd6a8
	if (!cr6.eq) goto loc_822BD6A8;
	// li r4,16384
	ctx.r4.s64 = 16384;
	// lwz r3,-30772(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -30772);
	// bl 0x822bd5b0
	ctx.lr = 0x822BD6A4;
	sub_822BD5B0(ctx, base);
	// stw r3,16448(r31)
	PPC_STORE_U32(r31.u32 + 16448, ctx.r3.u32);
loc_822BD6A8:
	// bl 0x822bd538
	ctx.lr = 0x822BD6AC;
	sub_822BD538(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// lis r9,-31896
	ctx.r9.s64 = -2090336256;
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,18312(r9)
	PPC_STORE_U32(ctx.r9.u32 + 18312, r11.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,-30772(r30)
	PPC_STORE_U32(r30.u32 + -30772, ctx.r9.u32);
	// stw r11,16452(r31)
	PPC_STORE_U32(r31.u32 + 16452, r11.u32);
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stw r10,16416(r31)
	PPC_STORE_U32(r31.u32 + 16416, ctx.r10.u32);
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822BD6F0"))) PPC_WEAK_FUNC(sub_822BD6F0);
PPC_FUNC_IMPL(__imp__sub_822BD6F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822BD6F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r26,-31896
	ctx.r26.s64 = -2090336256;
	// addi r30,r11,-30816
	ctx.r30.s64 = ctx.r11.s64 + -30816;
	// lwz r8,-30816(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30816);
	// lwz r9,18312(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18312);
	// lwz r31,32(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r11,r8
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// ble cr6,0x822bd758
	if (!ctx.cr6.gt) goto loc_822BD758;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,21544
	ctx.r31.s64 = ctx.r11.s64 + 21544;
	// addi r30,r10,-18508
	ctx.r30.s64 = ctx.r10.s64 + -18508;
	// bl 0x825ac290
	ctx.lr = 0x822BD740;
	sub_825AC290(ctx, base);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x825ac068
	ctx.lr = 0x822BD750;
	sub_825AC068(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825abfd0
	ctx.lr = 0x822BD758;
	sub_825ABFD0(ctx, base);
loc_822BD758:
	// lwz r8,32(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822bd784
	if (!ctx.cr6.eq) goto loc_822BD784;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822BD784:
	// subf r8,r9,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addic. r28,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r28.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// ble 0x822bd7ac
	if (!ctx.cr0.gt) goto loc_822BD7AC;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
loc_822BD794:
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// addic. r8,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r7,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r7.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bne 0x822bd794
	if (!ctx.cr0.eq) goto loc_822BD794;
loc_822BD7AC:
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// bne cr6,0x822bd7cc
	if (!ctx.cr6.eq) goto loc_822BD7CC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r27,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x822bd864
	goto loc_822BD864;
loc_822BD7CC:
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r9,r28,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r28.s64;
	// addic. r4,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r4.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bgt 0x822bd838
	if (ctx.cr0.gt) goto loc_822BD838;
loc_822BD7DC:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// subf r29,r3,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r3.s64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822bd888
	if (ctx.cr6.eq) goto loc_822BD888;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x822bd804
	if (ctx.cr6.gt) goto loc_822BD804;
	// rlwinm r11,r10,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_822BD804:
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r4,r11,2
	ctx.r4.s64 = ctx.r11.s64 + 2;
	// bl 0x825ac5f0
	ctx.lr = 0x822BD814;
	sub_825AC5F0(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822bd890
	if (ctx.cr6.eq) goto loc_822BD890;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// subf r9,r28,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r28.s64;
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
	// addic. r4,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r4.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble 0x822bd7dc
	if (!ctx.cr0.gt) goto loc_822BD7DC;
loc_822BD838:
	// cmpwi cr6,r4,8192
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 8192, ctx.xer);
	// ble cr6,0x822bd844
	if (!ctx.cr6.gt) goto loc_822BD844;
	// li r4,8192
	ctx.r4.s64 = 8192;
loc_822BD844:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r3,r28,r11
	ctx.r3.u64 = ctx.r28.u64 + ctx.r11.u64;
	// bl 0x822aa538
	ctx.lr = 0x822BD850;
	sub_822AA538(ctx, base);
	// lwz r31,32(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// bne cr6,0x822bd8c8
	if (!ctx.cr6.eq) goto loc_822BD8C8;
loc_822BD864:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x822bd8bc
	if (!ctx.cr6.eq) goto loc_822BD8BC;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r3,-30772(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30772);
	// bl 0x822bd670
	ctx.lr = 0x822BD87C;
	sub_822BD670(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r31,32(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// b 0x822bd8d0
	goto loc_822BD8D0;
loc_822BD888:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_822BD890:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,21500
	ctx.r31.s64 = ctx.r11.s64 + 21500;
	// addi r30,r10,-18508
	ctx.r30.s64 = ctx.r10.s64 + -18508;
	// bl 0x825ac290
	ctx.lr = 0x822BD8A4;
	sub_825AC290(ctx, base);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x825ac068
	ctx.lr = 0x822BD8B4;
	sub_825AC068(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825abfd0
	ctx.lr = 0x822BD8BC;
	sub_825ABFD0(ctx, base);
loc_822BD8BC:
	// li r29,2
	ctx.r29.s64 = 2;
	// stw r29,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
	// b 0x822bd8d0
	goto loc_822BD8D0;
loc_822BD8C8:
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_822BD8D0:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r3,r28
	ctx.r11.u64 = ctx.r3.u64 + ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stbx r27,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r27.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r27,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,18312(r26)
	PPC_STORE_U32(ctx.r26.u32 + 18312, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822BD900"))) PPC_WEAK_FUNC(sub_822BD900);
PPC_FUNC_IMPL(__imp__sub_822BD900) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x822BD908;
	__savegprlr_17(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r9,-31896
	ctx.r9.s64 = -2090336256;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r20,1
	ctx.r20.s64 = 1;
	// lis r26,-31896
	ctx.r26.s64 = -2090336256;
	// lwz r10,-20940(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20940);
	// lis r19,-31895
	ctx.r19.s64 = -2090270720;
	// lis r21,-31895
	ctx.r21.s64 = -2090270720;
	// addi r31,r9,18304
	ctx.r31.s64 = ctx.r9.s64 + 18304;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822bd9c0
	if (ctx.cr6.eq) goto loc_822BD9C0;
	// lwz r9,16456(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16456);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r10,-20940(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20940, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822bd950
	if (!ctx.cr6.eq) goto loc_822BD950;
	// stw r20,16456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16456, ctx.r20.u32);
loc_822BD950:
	// lwz r3,-30772(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -30772);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822bd964
	if (!ctx.cr6.eq) goto loc_822BD964;
	// bl 0x825ac290
	ctx.lr = 0x822BD960;
	sub_825AC290(ctx, base);
	// stw r3,-30772(r21)
	PPC_STORE_U32(ctx.r21.u32 + -30772, ctx.r3.u32);
loc_822BD964:
	// lwz r11,-30768(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30768);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822bd980
	if (!ctx.cr6.eq) goto loc_822BD980;
	// bl 0x825ac290
	ctx.lr = 0x822BD974;
	sub_825AC290(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// lwz r3,-30772(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -30772);
	// stw r11,-30768(r19)
	PPC_STORE_U32(ctx.r19.u32 + -30768, ctx.r11.u32);
loc_822BD980:
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x822bd99c
	if (!ctx.cr6.eq) goto loc_822BD99C;
	// li r4,16384
	ctx.r4.s64 = 16384;
	// bl 0x822bd5b0
	ctx.lr = 0x822BD994;
	sub_822BD5B0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r28,16448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16448, ctx.r28.u32);
loc_822BD99C:
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r9,16(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// stw r10,18312(r26)
	PPC_STORE_U32(ctx.r26.u32 + 18312, ctx.r10.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r11,-30772(r21)
	PPC_STORE_U32(ctx.r21.u32 + -30772, ctx.r11.u32);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// stw r9,16416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16416, ctx.r9.u32);
	// stb r8,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r8.u8);
	// b 0x822bd9c8
	goto loc_822BD9C8;
loc_822BD9C0:
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// lwz r10,16452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16452);
loc_822BD9C8:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// li r17,3
	ctx.r17.s64 = 3;
	// li r18,5
	ctx.r18.s64 = 5;
	// lis r25,-31895
	ctx.r25.s64 = -2090270720;
	// addi r24,r11,19432
	ctx.r24.s64 = ctx.r11.s64 + 19432;
	// addi r23,r9,-30828
	ctx.r23.s64 = ctx.r9.s64 + -30828;
loc_822BD9E4:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// lwz r30,16456(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16456);
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
loc_822BD9F8:
	// lwz r7,16444(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16444);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_822BDA00:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r9,r24,-2856
	ctx.r9.s64 = ctx.r24.s64 + -2856;
	// addi r10,r24,-2336
	ctx.r10.s64 = ctx.r24.s64 + -2336;
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r5,r8,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lhzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822bda34
	if (ctx.cr6.eq) goto loc_822BDA34;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r7,16444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16444, ctx.r7.u32);
loc_822BDA34:
	// addi r8,r24,-1072
	ctx.r8.s64 = ctx.r24.s64 + -1072;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// addi r5,r24,992
	ctx.r5.s64 = ctx.r24.s64 + 992;
	// lhzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// add r3,r8,r10
	ctx.r3.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r3,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r5,r8,r5
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r5.u32);
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// cmpw cr6,r4,r30
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r30.s32, ctx.xer);
	// beq cr6,0x822bdab4
	if (ctx.cr6.eq) goto loc_822BDAB4;
loc_822BDA60:
	// addi r8,r24,-536
	ctx.r8.s64 = ctx.r24.s64 + -536;
	// lhzx r5,r11,r8
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r30,r5
	ctx.r30.s64 = ctx.r5.s16;
	// cmpwi cr6,r30,258
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 258, ctx.xer);
	// blt cr6,0x822bda84
	if (ctx.cr6.lt) goto loc_822BDA84;
	// addi r11,r24,-1312
	ctx.r11.s64 = ctx.r24.s64 + -1312;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
loc_822BDA84:
	// addi r8,r24,-1072
	ctx.r8.s64 = ctx.r24.s64 + -1072;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// addi r5,r24,992
	ctx.r5.s64 = ctx.r24.s64 + 992;
	// lhzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// add r3,r8,r10
	ctx.r3.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r3,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r5,r8,r5
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r5.u32);
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// cmpw cr6,r4,r30
	ctx.cr6.compare<int32_t>(ctx.r4.s32, ctx.r30.s32, ctx.xer);
	// bne cr6,0x822bda60
	if (!ctx.cr6.eq) goto loc_822BDA60;
loc_822BDAB4:
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r24,-1072
	ctx.r8.s64 = ctx.r24.s64 + -1072;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// addi r5,r24,-1072
	ctx.r5.s64 = ctx.r24.s64 + -1072;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lhzx r4,r11,r8
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r11,r24
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r24.u32);
	// extsh r30,r10
	ctx.r30.s64 = ctx.r10.s16;
	// rlwinm r9,r30,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r9,r5
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r5.u32);
	// cmplwi cr6,r8,435
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 435, ctx.xer);
	// bne cr6,0x822bda00
	if (!ctx.cr6.eq) goto loc_822BDA00;
	// stw r6,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r6.u32);
loc_822BDAF4:
	// addi r11,r24,-2856
	ctx.r11.s64 = ctx.r24.s64 + -2856;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822bdb20
	if (!ctx.cr6.eq) goto loc_822BDB20;
	// addi r11,r24,-2856
	ctx.r11.s64 = ctx.r24.s64 + -2856;
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lhzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
loc_822BDB20:
	// subf r9,r27,r29
	ctx.r9.s64 = ctx.r29.s64 - ctx.r27.s64;
	// stw r27,18312(r26)
	PPC_STORE_U32(ctx.r26.u32 + 18312, ctx.r27.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r9,-30820(r25)
	PPC_STORE_U32(ctx.r25.u32 + -30820, ctx.r9.u32);
	// lbz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r22,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r22.u8);
	// lwz r3,18312(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18312);
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
loc_822BDB40:
	// stw r10,16452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16452, ctx.r10.u32);
	// cmplwi cr6,r11,98
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 98, ctx.xer);
	// bgt cr6,0x822becf4
	if (ctx.cr6.gt) goto loc_822BECF4;
	// lis r12,-32212
	ctx.r12.s64 = -2111045632;
	// addi r12,r12,-9372
	ctx.r12.s64 = ctx.r12.s64 + -9372;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822BDD70;
	case 1:
		goto loc_822BDE24;
	case 2:
		goto loc_822BDE44;
	case 3:
		goto loc_822BDE24;
	case 4:
		goto loc_822BDE24;
	case 5:
		goto loc_822BDE24;
	case 6:
		goto loc_822BDE68;
	case 7:
		goto loc_822BDEC0;
	case 8:
		goto loc_822BDF00;
	case 9:
		goto loc_822BDF40;
	case 10:
		goto loc_822BDF68;
	case 11:
		goto loc_822BDF90;
	case 12:
		goto loc_822BDFB8;
	case 13:
		goto loc_822BDFE0;
	case 14:
		goto loc_822BE008;
	case 15:
		goto loc_822BE030;
	case 16:
		goto loc_822BE058;
	case 17:
		goto loc_822BE080;
	case 18:
		goto loc_822BE0A8;
	case 19:
		goto loc_822BE0D0;
	case 20:
		goto loc_822BE0F8;
	case 21:
		goto loc_822BE120;
	case 22:
		goto loc_822BE148;
	case 23:
		goto loc_822BE170;
	case 24:
		goto loc_822BE198;
	case 25:
		goto loc_822BE1C0;
	case 26:
		goto loc_822BE1E8;
	case 27:
		goto loc_822BE210;
	case 28:
		goto loc_822BE238;
	case 29:
		goto loc_822BE260;
	case 30:
		goto loc_822BE288;
	case 31:
		goto loc_822BE2B0;
	case 32:
		goto loc_822BE2D8;
	case 33:
		goto loc_822BE300;
	case 34:
		goto loc_822BE328;
	case 35:
		goto loc_822BE350;
	case 36:
		goto loc_822BE388;
	case 37:
		goto loc_822BE3C0;
	case 38:
		goto loc_822BE3E8;
	case 39:
		goto loc_822BE410;
	case 40:
		goto loc_822BE438;
	case 41:
		goto loc_822BE460;
	case 42:
		goto loc_822BE488;
	case 43:
		goto loc_822BE4B0;
	case 44:
		goto loc_822BE4D8;
	case 45:
		goto loc_822BE500;
	case 46:
		goto loc_822BE528;
	case 47:
		goto loc_822BE550;
	case 48:
		goto loc_822BE578;
	case 49:
		goto loc_822BE5A0;
	case 50:
		goto loc_822BE5C8;
	case 51:
		goto loc_822BE5F0;
	case 52:
		goto loc_822BE618;
	case 53:
		goto loc_822BE640;
	case 54:
		goto loc_822BE668;
	case 55:
		goto loc_822BE690;
	case 56:
		goto loc_822BE6B8;
	case 57:
		goto loc_822BE6E0;
	case 58:
		goto loc_822BE708;
	case 59:
		goto loc_822BE730;
	case 60:
		goto loc_822BE758;
	case 61:
		goto loc_822BE780;
	case 62:
		goto loc_822BE7A8;
	case 63:
		goto loc_822BE7D0;
	case 64:
		goto loc_822BE7F8;
	case 65:
		goto loc_822BE820;
	case 66:
		goto loc_822BE848;
	case 67:
		goto loc_822BE870;
	case 68:
		goto loc_822BE898;
	case 69:
		goto loc_822BE8C0;
	case 70:
		goto loc_822BE8E8;
	case 71:
		goto loc_822BE910;
	case 72:
		goto loc_822BE938;
	case 73:
		goto loc_822BE960;
	case 74:
		goto loc_822BE988;
	case 75:
		goto loc_822BE9B0;
	case 76:
		goto loc_822BE9D8;
	case 77:
		goto loc_822BEA00;
	case 78:
		goto loc_822BEA28;
	case 79:
		goto loc_822BEA50;
	case 80:
		goto loc_822BEA78;
	case 81:
		goto loc_822BEAA0;
	case 82:
		goto loc_822BEAC8;
	case 83:
		goto loc_822BEAF0;
	case 84:
		goto loc_822BEB18;
	case 85:
		goto loc_822BEB40;
	case 86:
		goto loc_822BEB68;
	case 87:
		goto loc_822BEB90;
	case 88:
		goto loc_822BEBB8;
	case 89:
		goto loc_822BEBE0;
	case 90:
		goto loc_822BEC08;
	case 91:
		goto loc_822BEC30;
	case 92:
		goto loc_822BEC70;
	case 93:
		goto loc_822BECB0;
	case 94:
		goto loc_822BDE8C;
	case 95:
		goto loc_822BDCF0;
	case 96:
		goto loc_822BECE8;
	case 97:
		goto loc_822BECE8;
	case 98:
		goto loc_822BECE8;
	default:
		return;
	}
	// lwz r17,-8848(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8848);
	// lwz r17,-8668(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8668);
	// lwz r17,-8636(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8636);
	// lwz r17,-8668(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8668);
	// lwz r17,-8668(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8668);
	// lwz r17,-8668(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8668);
	// lwz r17,-8600(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8600);
	// lwz r17,-8512(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8512);
	// lwz r17,-8448(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8448);
	// lwz r17,-8384(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8384);
	// lwz r17,-8344(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8344);
	// lwz r17,-8304(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8304);
	// lwz r17,-8264(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8264);
	// lwz r17,-8224(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8224);
	// lwz r17,-8184(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8184);
	// lwz r17,-8144(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8144);
	// lwz r17,-8104(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8104);
	// lwz r17,-8064(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8064);
	// lwz r17,-8024(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8024);
	// lwz r17,-7984(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7984);
	// lwz r17,-7944(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7944);
	// lwz r17,-7904(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7904);
	// lwz r17,-7864(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7864);
	// lwz r17,-7824(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7824);
	// lwz r17,-7784(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7784);
	// lwz r17,-7744(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7744);
	// lwz r17,-7704(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7704);
	// lwz r17,-7664(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7664);
	// lwz r17,-7624(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7624);
	// lwz r17,-7584(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7584);
	// lwz r17,-7544(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7544);
	// lwz r17,-7504(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7504);
	// lwz r17,-7464(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7464);
	// lwz r17,-7424(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7424);
	// lwz r17,-7384(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7384);
	// lwz r17,-7344(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7344);
	// lwz r17,-7288(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7288);
	// lwz r17,-7232(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7232);
	// lwz r17,-7192(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7192);
	// lwz r17,-7152(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7152);
	// lwz r17,-7112(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7112);
	// lwz r17,-7072(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7072);
	// lwz r17,-7032(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7032);
	// lwz r17,-6992(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6992);
	// lwz r17,-6952(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6952);
	// lwz r17,-6912(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6912);
	// lwz r17,-6872(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6872);
	// lwz r17,-6832(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6832);
	// lwz r17,-6792(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6792);
	// lwz r17,-6752(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6752);
	// lwz r17,-6712(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6712);
	// lwz r17,-6672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6672);
	// lwz r17,-6632(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6632);
	// lwz r17,-6592(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6592);
	// lwz r17,-6552(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6552);
	// lwz r17,-6512(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6512);
	// lwz r17,-6472(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6472);
	// lwz r17,-6432(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6432);
	// lwz r17,-6392(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6392);
	// lwz r17,-6352(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6352);
	// lwz r17,-6312(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6312);
	// lwz r17,-6272(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6272);
	// lwz r17,-6232(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6232);
	// lwz r17,-6192(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6192);
	// lwz r17,-6152(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6152);
	// lwz r17,-6112(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6112);
	// lwz r17,-6072(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6072);
	// lwz r17,-6032(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6032);
	// lwz r17,-5992(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5992);
	// lwz r17,-5952(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5952);
	// lwz r17,-5912(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5912);
	// lwz r17,-5872(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5872);
	// lwz r17,-5832(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5832);
	// lwz r17,-5792(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5792);
	// lwz r17,-5752(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5752);
	// lwz r17,-5712(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5712);
	// lwz r17,-5672(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5672);
	// lwz r17,-5632(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5632);
	// lwz r17,-5592(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5592);
	// lwz r17,-5552(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5552);
	// lwz r17,-5512(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5512);
	// lwz r17,-5472(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5472);
	// lwz r17,-5432(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5432);
	// lwz r17,-5392(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5392);
	// lwz r17,-5352(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5352);
	// lwz r17,-5312(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5312);
	// lwz r17,-5272(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5272);
	// lwz r17,-5232(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5232);
	// lwz r17,-5192(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5192);
	// lwz r17,-5152(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5152);
	// lwz r17,-5112(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5112);
	// lwz r17,-5072(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5072);
	// lwz r17,-5008(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5008);
	// lwz r17,-4944(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4944);
	// lwz r17,-8564(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8564);
	// lwz r17,-8976(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8976);
	// lwz r17,-4888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4888);
	// lwz r17,-4888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4888);
	// lwz r17,-4888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4888);
loc_822BDCF0:
	// lbz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// subf r11,r3,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r3.s64;
	// addi r30,r11,-1
	ctx.r30.s64 = ctx.r11.s64 + -1;
	// stb r9,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r9.u8);
	// lwz r8,36(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 36);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822bdd20
	if (!ctx.cr6.eq) goto loc_822BDD20;
	// lwz r11,-30772(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -30772);
	// lwz r9,16(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// stw r20,36(r28)
	PPC_STORE_U32(ctx.r28.u32 + 36, ctx.r20.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r9,16416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16416, ctx.r9.u32);
loc_822BDD20:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r9,16416(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16416);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x822bddc4
	if (!ctx.cr6.gt) goto loc_822BDDC4;
	// bl 0x822bd6f0
	ctx.lr = 0x822BDD38;
	sub_822BD6F0(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x822bddfc
	if (ctx.cr6.lt) goto loc_822BDDFC;
	// bne cr6,0x822bdd8c
	if (!ctx.cr6.eq) goto loc_822BDD8C;
	// lwz r10,16456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16456);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// lwz r3,18312(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18312);
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// stw r11,16440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16440, ctx.r11.u32);
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// srawi r8,r9,1
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 1;
	// addze r11,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,96
	ctx.r11.s64 = ctx.r11.s64 + 96;
	// b 0x822bdb40
	goto loc_822BDB40;
loc_822BDD70:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r7,16444(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16444);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// b 0x822bdaf4
	goto loc_822BDAF4;
loc_822BDD8C:
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x822bde18
	if (!ctx.cr6.lt) goto loc_822BDE18;
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// lwz r10,16416(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16416);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r29,16452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16452, ctx.r29.u32);
	// bl 0x822bd328
	ctx.lr = 0x822BDDAC;
	sub_822BD328(ctx, base);
	// lwz r11,18312(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18312);
	// lwz r7,16444(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16444);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// b 0x822bdaf4
	goto loc_822BDAF4;
loc_822BDDC4:
	// lwz r27,18312(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18312);
	// add r29,r27,r30
	ctx.r29.u64 = ctx.r27.u64 + ctx.r30.u64;
	// stw r29,16452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16452, ctx.r29.u32);
	// bl 0x822bd328
	ctx.lr = 0x822BDDD4;
	sub_822BD328(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822bd450
	ctx.lr = 0x822BDDDC;
	sub_822BD450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822bddf0
	if (!ctx.cr6.eq) goto loc_822BDDF0;
	// lwz r7,16444(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16444);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x822bdaf4
	goto loc_822BDAF4;
loc_822BDDF0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x822bd9f8
	goto loc_822BD9F8;
loc_822BDDFC:
	// lwz r27,18312(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18312);
	// add r29,r27,r30
	ctx.r29.u64 = ctx.r27.u64 + ctx.r30.u64;
	// stw r29,16452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16452, ctx.r29.u32);
	// bl 0x822bd328
	ctx.lr = 0x822BDE0C;
	sub_822BD328(ctx, base);
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x822bd9f8
	goto loc_822BD9F8;
loc_822BDE18:
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// lwz r10,16452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16452);
	// b 0x822bd9e4
	goto loc_822BD9E4;
loc_822BDE24:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// lwz r8,-30820(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// b 0x822bd9e4
	goto loc_822BD9E4;
loc_822BDE44:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// lwz r8,-30820(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r17,16456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16456, ctx.r17.u32);
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// b 0x822bd9e4
	goto loc_822BD9E4;
loc_822BDE68:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// lwz r8,-30820(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r18,16456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16456, ctx.r18.u32);
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// b 0x822bd9e4
	goto loc_822BD9E4;
loc_822BDE8C:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,-30820(r25)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r6,-30768(r19)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30768);
	// add r9,r11,r4
	ctx.r9.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// bl 0x825aca60
	ctx.lr = 0x822BDEB4;
	sub_825ACA60(ctx, base);
	// lwz r10,16452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16452);
	// lwz r28,16448(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16448);
	// b 0x822bd9e4
	goto loc_822BD9E4;
loc_822BDEC0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lwz r10,-30820(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r4,r10,-2
	ctx.r4.s64 = ctx.r10.s64 + -2;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// bl 0x822bd200
	ctx.lr = 0x822BDEE8;
	sub_822BD200(ctx, base);
	// subfic r11,r3,0
	ctx.xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r10,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r10,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// addi r3,r11,257
	ctx.r3.s64 = ctx.r11.s64 + 257;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BDF00:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// lwz r10,-30820(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r4,r10,-3
	ctx.r4.s64 = ctx.r10.s64 + -3;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// bl 0x822bd200
	ctx.lr = 0x822BDF28;
	sub_822BD200(ctx, base);
	// subfic r11,r3,0
	ctx.xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r10,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r11,r10,30
	ctx.r11.u64 = ctx.r10.u32 & 0x3;
	// addi r3,r11,257
	ctx.r3.s64 = ctx.r11.s64 + 257;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BDF40:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,261
	ctx.r3.s64 = 261;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BDF68:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,262
	ctx.r3.s64 = 262;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BDF90:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,263
	ctx.r3.s64 = 263;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BDFB8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,264
	ctx.r3.s64 = 264;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BDFE0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,265
	ctx.r3.s64 = 265;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE008:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,266
	ctx.r3.s64 = 266;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE030:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,267
	ctx.r3.s64 = 267;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE058:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,268
	ctx.r3.s64 = 268;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE080:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,269
	ctx.r3.s64 = 269;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE0A8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,270
	ctx.r3.s64 = 270;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE0D0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,271
	ctx.r3.s64 = 271;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE0F8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,272
	ctx.r3.s64 = 272;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE120:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,273
	ctx.r3.s64 = 273;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE148:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,274
	ctx.r3.s64 = 274;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE170:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,275
	ctx.r3.s64 = 275;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE198:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,276
	ctx.r3.s64 = 276;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE1C0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,277
	ctx.r3.s64 = 277;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE1E8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,278
	ctx.r3.s64 = 278;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE210:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,279
	ctx.r3.s64 = 279;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE238:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,280
	ctx.r3.s64 = 280;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE260:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,281
	ctx.r3.s64 = 281;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE288:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,282
	ctx.r3.s64 = 282;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE2B0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,283
	ctx.r3.s64 = 283;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE2D8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,284
	ctx.r3.s64 = 284;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE300:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,285
	ctx.r3.s64 = 285;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE328:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,286
	ctx.r3.s64 = 286;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE350:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r10,-9736
	ctx.r4.s64 = ctx.r10.s64 + -9736;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// bl 0x825aa7b0
	ctx.lr = 0x822BE37C;
	sub_825AA7B0(ctx, base);
	// li r3,287
	ctx.r3.s64 = 287;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE388:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r10,13184
	ctx.r4.s64 = ctx.r10.s64 + 13184;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// bl 0x825aa7b0
	ctx.lr = 0x822BE3B4;
	sub_825AA7B0(ctx, base);
	// li r3,288
	ctx.r3.s64 = 288;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE3C0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,290
	ctx.r3.s64 = 290;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE3E8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,289
	ctx.r3.s64 = 289;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE410:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,294
	ctx.r3.s64 = 294;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE438:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,291
	ctx.r3.s64 = 291;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE460:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,293
	ctx.r3.s64 = 293;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE488:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,292
	ctx.r3.s64 = 292;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE4B0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,295
	ctx.r3.s64 = 295;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE4D8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,296
	ctx.r3.s64 = 296;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE500:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,297
	ctx.r3.s64 = 297;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE528:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,298
	ctx.r3.s64 = 298;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE550:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,299
	ctx.r3.s64 = 299;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE578:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,300
	ctx.r3.s64 = 300;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE5A0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,301
	ctx.r3.s64 = 301;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE5C8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,302
	ctx.r3.s64 = 302;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE5F0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,303
	ctx.r3.s64 = 303;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE618:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,304
	ctx.r3.s64 = 304;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE640:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,305
	ctx.r3.s64 = 305;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE668:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,306
	ctx.r3.s64 = 306;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE690:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,307
	ctx.r3.s64 = 307;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE6B8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,308
	ctx.r3.s64 = 308;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE6E0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,309
	ctx.r3.s64 = 309;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE708:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,310
	ctx.r3.s64 = 310;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE730:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,311
	ctx.r3.s64 = 311;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE758:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,312
	ctx.r3.s64 = 312;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE780:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,313
	ctx.r3.s64 = 313;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE7A8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,314
	ctx.r3.s64 = 314;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE7D0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,315
	ctx.r3.s64 = 315;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE7F8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,316
	ctx.r3.s64 = 316;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE820:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,317
	ctx.r3.s64 = 317;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE848:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,318
	ctx.r3.s64 = 318;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE870:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,319
	ctx.r3.s64 = 319;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE898:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,320
	ctx.r3.s64 = 320;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE8C0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,321
	ctx.r3.s64 = 321;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE8E8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,322
	ctx.r3.s64 = 322;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE910:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,323
	ctx.r3.s64 = 323;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE938:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,325
	ctx.r3.s64 = 325;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE960:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,326
	ctx.r3.s64 = 326;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE988:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,327
	ctx.r3.s64 = 327;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE9B0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,328
	ctx.r3.s64 = 328;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BE9D8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,329
	ctx.r3.s64 = 329;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEA00:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,330
	ctx.r3.s64 = 330;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEA28:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,331
	ctx.r3.s64 = 331;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEA50:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,332
	ctx.r3.s64 = 332;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEA78:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,333
	ctx.r3.s64 = 333;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEAA0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,334
	ctx.r3.s64 = 334;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEAC8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,335
	ctx.r3.s64 = 335;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEAF0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,336
	ctx.r3.s64 = 336;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEB18:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,337
	ctx.r3.s64 = 337;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEB40:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,338
	ctx.r3.s64 = 338;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEB68:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,339
	ctx.r3.s64 = 339;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEB90:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,340
	ctx.r3.s64 = 340;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEBB8:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,341
	ctx.r3.s64 = 341;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEBE0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,342
	ctx.r3.s64 = 342;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEC08:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r3,343
	ctx.r3.s64 = 343;
	// lwz r9,-30820(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r9,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEC30:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r6,14
	ctx.r6.s64 = 14;
	// lwz r10,-30820(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// bl 0x822aef38
	ctx.lr = 0x822BEC5C;
	sub_822AEF38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,258
	ctx.r3.s64 = 258;
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BEC70:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// li r6,14
	ctx.r6.s64 = 14;
	// lwz r10,-30820(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r8,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r8.u32);
	// bl 0x822aef38
	ctx.lr = 0x822BEC9C;
	sub_822AEF38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,324
	ctx.r3.s64 = 324;
	// stw r11,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r11.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BECB0:
	// lwz r11,16428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16428);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r10,-30820(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -30820);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r4,r9,21652
	ctx.r4.s64 = ctx.r9.s64 + 21652;
	// stw r11,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r11.u32);
	// stw r10,16428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16428, ctx.r10.u32);
	// bl 0x822ac428
	ctx.lr = 0x822BECDC;
	sub_822AC428(ctx, base);
	// li r3,257
	ctx.r3.s64 = 257;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BECE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_822BECF4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,21600
	ctx.r31.s64 = ctx.r11.s64 + 21600;
	// addi r30,r10,-18508
	ctx.r30.s64 = ctx.r10.s64 + -18508;
	// bl 0x825ac290
	ctx.lr = 0x822BED08;
	sub_825AC290(ctx, base);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x825ac068
	ctx.lr = 0x822BED18;
	sub_825AC068(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825abfd0
	ctx.lr = 0x822BED20;
	sub_825ABFD0(ctx, base);
}

__attribute__((alias("__imp__sub_822BED20"))) PPC_WEAK_FUNC(sub_822BED20);
PPC_FUNC_IMPL(__imp__sub_822BED20) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x822BED28;
	__savegprlr_14(ctx, base);
	// addi r31,r1,-2272
	ctx.r31.s64 = ctx.r1.s64 + -2272;
	// stwu r1,-2272(r1)
	ea = -2272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r18,0
	ctx.r18.s64 = 0;
	// addi r9,r31,112
	ctx.r9.s64 = ctx.r31.s64 + 112;
	// lis r16,-31895
	ctx.r16.s64 = -2090270720;
	// stw r18,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r18.u32);
	// lis r19,-31895
	ctx.r19.s64 = -2090270720;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// li r10,-2
	ctx.r10.s64 = -2;
	// addi r25,r9,-2
	ctx.r25.s64 = ctx.r9.s64 + -2;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// stw r11,-30796(r16)
	PPC_STORE_U32(ctx.r16.u32 + -30796, ctx.r11.u32);
	// stw r10,-30800(r19)
	PPC_STORE_U32(ctx.r19.u32 + -30800, ctx.r10.u32);
	// lis r11,-31896
	ctx.r11.s64 = -2090336256;
	// lis r10,-31938
	ctx.r10.s64 = -2093088768;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r9,r9,21412
	ctx.r9.s64 = ctx.r9.s64 + 21412;
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
	// addi r23,r31,112
	ctx.r23.s64 = ctx.r31.s64 + 112;
	// stw r9,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r9.u32);
	// addi r22,r31,512
	ctx.r22.s64 = ctx.r31.s64 + 512;
	// li r20,200
	ctx.r20.s64 = 200;
	// addi r30,r31,512
	ctx.r30.s64 = ctx.r31.s64 + 512;
	// lis r17,-31895
	ctx.r17.s64 = -2090270720;
	// addi r26,r11,18305
	ctx.r26.s64 = ctx.r11.s64 + 18305;
	// addi r21,r10,-25776
	ctx.r21.s64 = ctx.r10.s64 + -25776;
	// addi r15,r8,21424
	ctx.r15.s64 = ctx.r8.s64 + 21424;
	// addi r24,r7,9120
	ctx.r24.s64 = ctx.r7.s64 + 9120;
loc_822BED9C:
	// rlwinm r10,r20,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r25,2
	ctx.r25.s64 = ctx.r25.s64 + 2;
	// add r11,r10,r23
	ctx.r11.u64 = ctx.r10.u64 + ctx.r23.u64;
	// addi r8,r11,-2
	ctx.r8.s64 = ctx.r11.s64 + -2;
	// sth r27,0(r25)
	PPC_STORE_U16(ctx.r25.u32 + 0, ctx.r27.u16);
	// cmplw cr6,r25,r8
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x822bee94
	if (ctx.cr6.lt) goto loc_822BEE94;
	// subf r11,r23,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r23.s64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r20,10000
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 10000, ctx.xer);
	// bge cr6,0x822c04a0
	if (!ctx.cr6.lt) goto loc_822C04A0;
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,10000
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 10000, ctx.xer);
	// ble cr6,0x822bede4
	if (!ctx.cr6.gt) goto loc_822BEDE4;
	// li r20,10000
	ctx.r20.s64 = 10000;
loc_822BEDE4:
	// rlwinm r6,r20,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 1) & 0xFFFFFFFE;
	// neg r11,r6
	ctx.r11.s64 = -ctx.r6.s64;
	// rlwinm r12,r11,0,0,27
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x825aac34
	ctx.lr = 0x822BEDF4;
	sub_825AAC34(ctx, base);
	// lwz r4,0(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// stwux r4,r1,r12
	ea = ctx.r1.u32 + ctx.r12.u32;
	PPC_STORE_U32(ea, ctx.r4.u32);
	ctx.r1.u32 = ea;
	// addi r23,r1,96
	ctx.r23.s64 = ctx.r1.s64 + 96;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// ble cr6,0x822bee2c
	if (!ctx.cr6.gt) goto loc_822BEE2C;
	// subf r9,r23,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r23.s64;
loc_822BEE18:
	// lbzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stb r4,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r4.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bgt 0x822bee18
	if (ctx.cr0.gt) goto loc_822BEE18;
loc_822BEE2C:
	// rlwinm r11,r20,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 3) & 0xFFFFFFF8;
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// rlwinm r12,r10,0,0,27
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x825aac34
	ctx.lr = 0x822BEE3C;
	sub_825AAC34(ctx, base);
	// lwz r4,0(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 0);
	// rlwinm r9,r8,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stwux r4,r1,r12
	ea = ctx.r1.u32 + ctx.r12.u32;
	PPC_STORE_U32(ea, ctx.r4.u32);
	ctx.r1.u32 = ea;
	// addi r22,r1,96
	ctx.r22.s64 = ctx.r1.s64 + 96;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// ble cr6,0x822bee74
	if (!ctx.cr6.gt) goto loc_822BEE74;
	// subf r8,r22,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r22.s64;
loc_822BEE60:
	// lbzx r5,r11,r8
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stb r5,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r5.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bgt 0x822bee60
	if (ctx.cr0.gt) goto loc_822BEE60;
loc_822BEE74:
	// add r11,r7,r23
	ctx.r11.u64 = ctx.r7.u64 + ctx.r23.u64;
	// add r10,r6,r23
	ctx.r10.u64 = ctx.r6.u64 + ctx.r23.u64;
	// addi r25,r11,-2
	ctx.r25.s64 = ctx.r11.s64 + -2;
	// add r11,r9,r22
	ctx.r11.u64 = ctx.r9.u64 + ctx.r22.u64;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// addi r30,r11,-8
	ctx.r30.s64 = ctx.r11.s64 + -8;
	// cmplw cr6,r25,r10
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822c04f0
	if (!ctx.cr6.lt) goto loc_822C04F0;
loc_822BEE94:
	// addi r11,r24,1480
	ctx.r11.s64 = ctx.r24.s64 + 1480;
	// lwz r3,-30800(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30800);
	// rlwinm r28,r27,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r28,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32);
	// extsh r29,r10
	ctx.r29.s64 = ctx.r10.s16;
	// cmpwi cr6,r29,-32768
	ctx.cr6.compare<int32_t>(ctx.r29.s32, -32768, ctx.xer);
	// beq cr6,0x822bf1d4
	if (ctx.cr6.eq) goto loc_822BF1D4;
	// cmpwi cr6,r3,-2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -2, ctx.xer);
	// bne cr6,0x822beec0
	if (!ctx.cr6.eq) goto loc_822BEEC0;
	// bl 0x822bd900
	ctx.lr = 0x822BEEBC;
	sub_822BD900(ctx, base);
	// stw r3,-30800(r19)
	PPC_STORE_U32(ctx.r19.u32 + -30800, ctx.r3.u32);
loc_822BEEC0:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x822beed8
	if (ctx.cr6.gt) goto loc_822BEED8;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,-30800(r19)
	PPC_STORE_U32(ctx.r19.u32 + -30800, ctx.r3.u32);
	// b 0x822beef0
	goto loc_822BEEF0;
loc_822BEED8:
	// cmplwi cr6,r3,344
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 344, ctx.xer);
	// bgt cr6,0x822beeec
	if (ctx.cr6.gt) goto loc_822BEEEC;
	// lbzx r11,r3,r24
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r24.u32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// b 0x822beef0
	goto loc_822BEEF0;
loc_822BEEEC:
	// li r11,119
	ctx.r11.s64 = 119;
loc_822BEEF0:
	// add. r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt 0x822bf1d4
	if (ctx.cr0.lt) goto loc_822BF1D4;
	// cmpwi cr6,r10,1347
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1347, ctx.xer);
	// bgt cr6,0x822bf1d4
	if (ctx.cr6.gt) goto loc_822BF1D4;
	// addi r9,r24,4760
	ctx.r9.s64 = ctx.r24.s64 + 4760;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// cmpw cr6,r7,r11
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x822bf1d4
	if (!ctx.cr6.eq) goto loc_822BF1D4;
	// addi r11,r24,2064
	ctx.r11.s64 = ctx.r24.s64 + 2064;
	// lhzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x822bf198
	if (!ctx.cr6.lt) goto loc_822BF198;
	// cmpwi cr6,r10,-32768
	ctx.cr6.compare<int32_t>(ctx.r10.s32, -32768, ctx.xer);
	// beq cr6,0x822bf1e8
	if (ctx.cr6.eq) goto loc_822BF1E8;
	// neg r11,r10
	ctx.r11.s64 = -ctx.r10.s64;
loc_822BEF38:
	// addi r10,r24,624
	ctx.r10.s64 = ctx.r24.s64 + 624;
	// rlwinm r28,r11,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r28,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r10.u32);
	// extsh r29,r9
	ctx.r29.s64 = ctx.r9.s16;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x822bef60
	if (!ctx.cr6.gt) goto loc_822BEF60;
	// rlwinm r10,r29,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r10,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r10.s64;
	// ld r8,8(r9)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// std r8,96(r31)
	PPC_STORE_U64(ctx.r31.u32 + 96, ctx.r8.u64);
loc_822BEF60:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,132
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 132, ctx.xer);
	// bgt cr6,0x822c0414
	if (ctx.cr6.gt) goto loc_822C0414;
	// lis r12,-32212
	ctx.r12.s64 = -2111045632;
	// addi r12,r12,-4220
	ctx.r12.s64 = ctx.r12.s64 + -4220;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822BF2E4;
	case 1:
		goto loc_822BF2F8;
	case 2:
		goto loc_822BF30C;
	case 3:
		goto loc_822BF30C;
	case 4:
		goto loc_822BF320;
	case 5:
		goto loc_822BF33C;
	case 6:
		goto loc_822BF384;
	case 7:
		goto loc_822BF3CC;
	case 8:
		goto loc_822BF404;
	case 9:
		goto loc_822BF43C;
	case 10:
		goto loc_822BF474;
	case 11:
		goto loc_822BF4AC;
	case 12:
		goto loc_822BF4E4;
	case 13:
		goto loc_822BF51C;
	case 14:
		goto loc_822BF554;
	case 15:
		goto loc_822BF58C;
	case 16:
		goto loc_822BF5C4;
	case 17:
		goto loc_822BF5FC;
	case 18:
		goto loc_822BF634;
	case 19:
		goto loc_822BF66C;
	case 20:
		goto loc_822BF6A4;
	case 21:
		goto loc_822BF6DC;
	case 22:
		goto loc_822BF714;
	case 23:
		goto loc_822BF74C;
	case 24:
		goto loc_822BF768;
	case 25:
		goto loc_822BF784;
	case 26:
		goto loc_822BF794;
	case 27:
		goto loc_822BF7A0;
	case 28:
		goto loc_822BF7A0;
	case 29:
		goto loc_822BF7B8;
	case 30:
		goto loc_822BF7F8;
	case 31:
		goto loc_822BF828;
	case 32:
		goto loc_822BF870;
	case 33:
		goto loc_822BF8A0;
	case 34:
		goto loc_822BF8BC;
	case 35:
		goto loc_822BF8D8;
	case 36:
		goto loc_822BF8F4;
	case 37:
		goto loc_822BF928;
	case 38:
		goto loc_822BF950;
	case 39:
		goto loc_822BF98C;
	case 40:
		goto loc_822BF9A8;
	case 41:
		goto loc_822BF9C4;
	case 42:
		goto loc_822BF9E0;
	case 43:
		goto loc_822BF9FC;
	case 44:
		goto loc_822BFA18;
	case 45:
		goto loc_822BFA34;
	case 46:
		goto loc_822BFA50;
	case 47:
		goto loc_822BFA60;
	case 48:
		goto loc_822BFA7C;
	case 49:
		goto loc_822BFA94;
	case 50:
		goto loc_822BFAAC;
	case 51:
		goto loc_822BFAC4;
	case 52:
		goto loc_822BFADC;
	case 53:
		goto loc_822BFAF4;
	case 54:
		goto loc_822BF8A0;
	case 55:
		goto loc_822BFB18;
	case 56:
		goto loc_822BFB30;
	case 57:
		goto loc_822BFB60;
	case 58:
		goto loc_822BFB78;
	case 59:
		goto loc_822BFB90;
	case 60:
		goto loc_822BFBA8;
	case 61:
		goto loc_822BFBC8;
	case 62:
		goto loc_822BFC04;
	case 63:
		goto loc_822BFC3C;
	case 64:
		goto loc_822BFC6C;
	case 65:
		goto loc_822BFC9C;
	case 66:
		goto loc_822BFCC0;
	case 67:
		goto loc_822BFCF0;
	case 68:
		goto loc_822BFD0C;
	case 69:
		goto loc_822BFD24;
	case 70:
		goto loc_822BFD50;
	case 71:
		goto loc_822BFD6C;
	case 72:
		goto loc_822BFD88;
	case 73:
		goto loc_822BFDB8;
	case 74:
		goto loc_822BFDE8;
	case 75:
		goto loc_822BFE18;
	case 76:
		goto loc_822BFE48;
	case 77:
		goto loc_822BFE78;
	case 78:
		goto loc_822BFEA8;
	case 79:
		goto loc_822BFED8;
	case 80:
		goto loc_822BFF08;
	case 81:
		goto loc_822BFF38;
	case 82:
		goto loc_822BFF68;
	case 83:
		goto loc_822BFF98;
	case 84:
		goto loc_822BFFC8;
	case 85:
		goto loc_822BFFE0;
	case 86:
		goto loc_822C0010;
	case 87:
		goto loc_822C0040;
	case 88:
		goto loc_822C0058;
	case 89:
		goto loc_822C0070;
	case 90:
		goto loc_822C0088;
	case 91:
		goto loc_822C00A4;
	case 92:
		goto loc_822C00C0;
	case 93:
		goto loc_822C0414;
	case 94:
		goto loc_822BF794;
	case 95:
		goto loc_822C0414;
	case 96:
		goto loc_822C0414;
	case 97:
		goto loc_822C00D0;
	case 98:
		goto loc_822C00FC;
	case 99:
		goto loc_822C0120;
	case 100:
		goto loc_822C015C;
	case 101:
		goto loc_822C0190;
	case 102:
		goto loc_822C01D0;
	case 103:
		goto loc_822C01F0;
	case 104:
		goto loc_822BF794;
	case 105:
		goto loc_822C0210;
	case 106:
		goto loc_822C0230;
	case 107:
		goto loc_822C0414;
	case 108:
		goto loc_822C024C;
	case 109:
		goto loc_822C0404;
	case 110:
		goto loc_822C025C;
	case 111:
		goto loc_822C027C;
	case 112:
		goto loc_822C0414;
	case 113:
		goto loc_822BF794;
	case 114:
		goto loc_822C02A8;
	case 115:
		goto loc_822C02E0;
	case 116:
		goto loc_822C0414;
	case 117:
		goto loc_822C0404;
	case 118:
		goto loc_822C02A8;
	case 119:
		goto loc_822C02F4;
	case 120:
		goto loc_822C02BC;
	case 121:
		goto loc_822C02F4;
	case 122:
		goto loc_822C025C;
	case 123:
		goto loc_822C027C;
	case 124:
		goto loc_822C0324;
	case 125:
		goto loc_822C0370;
	case 126:
		goto loc_822C039C;
	case 127:
		goto loc_822C03B4;
	case 128:
		goto loc_822C024C;
	case 129:
		goto loc_822C0404;
	case 130:
		goto loc_822C03CC;
	case 131:
		goto loc_822C03F4;
	case 132:
		goto loc_822C0404;
	default:
		return;
	}
	// lwz r17,-3356(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3356);
	// lwz r17,-3336(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3336);
	// lwz r17,-3316(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3316);
	// lwz r17,-3316(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3316);
	// lwz r17,-3296(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3296);
	// lwz r17,-3268(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3268);
	// lwz r17,-3196(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3196);
	// lwz r17,-3124(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3124);
	// lwz r17,-3068(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	// lwz r17,-3012(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3012);
	// lwz r17,-2956(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2956);
	// lwz r17,-2900(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2900);
	// lwz r17,-2844(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2844);
	// lwz r17,-2788(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2788);
	// lwz r17,-2732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2732);
	// lwz r17,-2676(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2676);
	// lwz r17,-2620(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2620);
	// lwz r17,-2564(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2564);
	// lwz r17,-2508(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2508);
	// lwz r17,-2452(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2452);
	// lwz r17,-2396(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2396);
	// lwz r17,-2340(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2340);
	// lwz r17,-2284(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2284);
	// lwz r17,-2228(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2228);
	// lwz r17,-2200(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2200);
	// lwz r17,-2172(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2172);
	// lwz r17,-2156(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2156);
	// lwz r17,-2144(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2144);
	// lwz r17,-2144(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2144);
	// lwz r17,-2120(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2120);
	// lwz r17,-2056(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2056);
	// lwz r17,-2008(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2008);
	// lwz r17,-1936(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1936);
	// lwz r17,-1888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1888);
	// lwz r17,-1860(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1860);
	// lwz r17,-1832(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1832);
	// lwz r17,-1804(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1804);
	// lwz r17,-1752(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1752);
	// lwz r17,-1712(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1712);
	// lwz r17,-1652(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1652);
	// lwz r17,-1624(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1624);
	// lwz r17,-1596(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1596);
	// lwz r17,-1568(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1568);
	// lwz r17,-1540(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1540);
	// lwz r17,-1512(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1512);
	// lwz r17,-1484(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1484);
	// lwz r17,-1456(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1456);
	// lwz r17,-1440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1440);
	// lwz r17,-1412(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1412);
	// lwz r17,-1388(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1388);
	// lwz r17,-1364(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1364);
	// lwz r17,-1340(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1340);
	// lwz r17,-1316(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1316);
	// lwz r17,-1292(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1292);
	// lwz r17,-1888(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1888);
	// lwz r17,-1256(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1256);
	// lwz r17,-1232(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1232);
	// lwz r17,-1184(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1184);
	// lwz r17,-1160(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1160);
	// lwz r17,-1136(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1136);
	// lwz r17,-1112(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1112);
	// lwz r17,-1080(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1080);
	// lwz r17,-1020(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -1020);
	// lwz r17,-964(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -964);
	// lwz r17,-916(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -916);
	// lwz r17,-868(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -868);
	// lwz r17,-832(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -832);
	// lwz r17,-784(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -784);
	// lwz r17,-756(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -756);
	// lwz r17,-732(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -732);
	// lwz r17,-688(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -688);
	// lwz r17,-660(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -660);
	// lwz r17,-632(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -632);
	// lwz r17,-584(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -584);
	// lwz r17,-536(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -536);
	// lwz r17,-488(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -488);
	// lwz r17,-440(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -440);
	// lwz r17,-392(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -392);
	// lwz r17,-344(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -344);
	// lwz r17,-296(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -296);
	// lwz r17,-248(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -248);
	// lwz r17,-200(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -200);
	// lwz r17,-152(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -152);
	// lwz r17,-104(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -104);
	// lwz r17,-56(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -56);
	// lwz r17,-32(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32);
	// lwz r17,16(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 16);
	// lwz r17,64(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 64);
	// lwz r17,88(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 88);
	// lwz r17,112(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 112);
	// lwz r17,136(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 136);
	// lwz r17,164(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 164);
	// lwz r17,192(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 192);
	// lwz r17,1044(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1044);
	// lwz r17,-2156(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2156);
	// lwz r17,1044(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1044);
	// lwz r17,1044(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1044);
	// lwz r17,208(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 208);
	// lwz r17,252(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 252);
	// lwz r17,288(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 288);
	// lwz r17,348(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 348);
	// lwz r17,400(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 400);
	// lwz r17,464(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 464);
	// lwz r17,496(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 496);
	// lwz r17,-2156(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2156);
	// lwz r17,528(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 528);
	// lwz r17,560(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 560);
	// lwz r17,1044(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1044);
	// lwz r17,588(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 588);
	// lwz r17,1028(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1028);
	// lwz r17,604(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 604);
	// lwz r17,636(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 636);
	// lwz r17,1044(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1044);
	// lwz r17,-2156(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -2156);
	// lwz r17,680(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 680);
	// lwz r17,736(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 736);
	// lwz r17,1044(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1044);
	// lwz r17,1028(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1028);
	// lwz r17,680(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 680);
	// lwz r17,756(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 756);
	// lwz r17,700(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 700);
	// lwz r17,756(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 756);
	// lwz r17,604(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 604);
	// lwz r17,636(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 636);
	// lwz r17,804(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 804);
	// lwz r17,880(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 880);
	// lwz r17,924(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 924);
	// lwz r17,948(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 948);
	// lwz r17,588(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 588);
	// lwz r17,1028(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1028);
	// lwz r17,972(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 972);
	// lwz r17,1012(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1012);
	// lwz r17,1028(r12)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r12.u32 + 1028);
loc_822BF198:
	// beq cr6,0x822bf1e8
	if (ctx.cr6.eq) goto loc_822BF1E8;
	// cmpwi cr6,r10,261
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 261, ctx.xer);
	// beq cr6,0x822c04e4
	if (ctx.cr6.eq) goto loc_822C04E4;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822bf1b4
	if (ctx.cr6.eq) goto loc_822BF1B4;
	// li r11,-2
	ctx.r11.s64 = -2;
	// stw r11,-30800(r19)
	PPC_STORE_U32(ctx.r19.u32 + -30800, ctx.r11.u32);
loc_822BF1B4:
	// ld r11,-30828(r17)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r17.u32 + -30828);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpwi cr6,r18,0
	ctx.cr6.compare<int32_t>(ctx.r18.s32, 0, ctx.xer);
	// std r11,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r11.u64);
	// beq cr6,0x822bf1cc
	if (ctx.cr6.eq) goto loc_822BF1CC;
	// addi r18,r18,-1
	ctx.r18.s64 = ctx.r18.s64 + -1;
loc_822BF1CC:
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// b 0x822bed9c
	goto loc_822BED9C;
loc_822BF1D4:
	// addi r11,r24,896
	ctx.r11.s64 = ctx.r24.s64 + 896;
	// lhzx r10,r28,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r11.u32);
	// extsh r11,r10
	ctx.r11.s64 = ctx.r10.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822bef38
	if (!ctx.cr6.eq) goto loc_822BEF38;
loc_822BF1E8:
	// cmpwi cr6,r18,0
	ctx.cr6.compare<int32_t>(ctx.r18.s32, 0, ctx.xer);
	// bne cr6,0x822bf22c
	if (!ctx.cr6.eq) goto loc_822BF22C;
	// lwz r11,-30796(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + -30796);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-30796(r16)
	PPC_STORE_U32(ctx.r16.u32 + -30796, ctx.r11.u32);
	// bne cr6,0x822bf214
	if (!ctx.cr6.eq) goto loc_822BF214;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// lwz r3,11(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 11);
	// bl 0x822ac428
	ctx.lr = 0x822BF210;
	sub_822AC428(ctx, base);
	// b 0x822bf244
	goto loc_822BF244;
loc_822BF214:
	// cmpwi cr6,r3,257
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 257, ctx.xer);
	// beq cr6,0x822bf244
	if (ctx.cr6.eq) goto loc_822BF244;
	// lwz r3,11(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 11);
	// lwz r4,104(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// bl 0x822ac428
	ctx.lr = 0x822BF228;
	sub_822AC428(ctx, base);
	// b 0x822bf244
	goto loc_822BF244;
loc_822BF22C:
	// cmpwi cr6,r18,3
	ctx.cr6.compare<int32_t>(ctx.r18.s32, 3, ctx.xer);
	// bne cr6,0x822bf244
	if (!ctx.cr6.eq) goto loc_822BF244;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c04f0
	if (ctx.cr6.eq) goto loc_822C04F0;
	// li r11,-2
	ctx.r11.s64 = -2;
	// stw r11,-30800(r19)
	PPC_STORE_U32(ctx.r19.u32 + -30800, ctx.r11.u32);
loc_822BF244:
	// li r18,3
	ctx.r18.s64 = 3;
loc_822BF248:
	// addi r11,r24,1480
	ctx.r11.s64 = ctx.r24.s64 + 1480;
	// rlwinm r10,r27,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// cmpwi cr6,r11,-32768
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -32768, ctx.xer);
	// beq cr6,0x822bf2ac
	if (ctx.cr6.eq) goto loc_822BF2AC;
	// addic. r11,r11,1
	ctx.xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r11.s64 = ctx.r11.s64 + 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt 0x822bf2ac
	if (ctx.cr0.lt) goto loc_822BF2AC;
	// cmpwi cr6,r11,1347
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1347, ctx.xer);
	// bgt cr6,0x822bf2ac
	if (ctx.cr6.gt) goto loc_822BF2AC;
	// addi r10,r24,4760
	ctx.r10.s64 = ctx.r24.s64 + 4760;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,1
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x822bf2ac
	if (!ctx.cr6.eq) goto loc_822BF2AC;
	// addi r10,r24,2064
	ctx.r10.s64 = ctx.r24.s64 + 2064;
	// lhzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x822bf2a8
	if (!ctx.cr6.lt) goto loc_822BF2A8;
	// cmpwi cr6,r11,-32768
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -32768, ctx.xer);
	// beq cr6,0x822bf2ac
	if (ctx.cr6.eq) goto loc_822BF2AC;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// b 0x822bef38
	goto loc_822BEF38;
loc_822BF2A8:
	// bne cr6,0x822bf2c8
	if (!ctx.cr6.eq) goto loc_822BF2C8;
loc_822BF2AC:
	// cmplw cr6,r25,r23
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, ctx.r23.u32, ctx.xer);
	// beq cr6,0x822c04f0
	if (ctx.cr6.eq) goto loc_822C04F0;
	// addi r25,r25,-2
	ctx.r25.s64 = ctx.r25.s64 + -2;
	// addi r30,r30,-8
	ctx.r30.s64 = ctx.r30.s64 + -8;
	// lhz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// extsh r27,r11
	ctx.r27.s64 = ctx.r11.s16;
	// b 0x822bf248
	goto loc_822BF248;
loc_822BF2C8:
	// cmpwi cr6,r11,261
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 261, ctx.xer);
	// beq cr6,0x822c04e4
	if (ctx.cr6.eq) goto loc_822C04E4;
	// ld r10,-30828(r17)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r17.u32 + -30828);
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// std r10,0(r30)
	PPC_STORE_U64(ctx.r30.u32 + 0, ctx.r10.u64);
	// b 0x822bed9c
	goto loc_822BED9C;
loc_822BF2E4:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,-8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// bl 0x822aca00
	ctx.lr = 0x822BF2F0;
	sub_822ACA00(ctx, base);
	// stw r3,16423(r26)
	PPC_STORE_U32(ctx.r26.u32 + 16423, ctx.r3.u32);
	// b 0x822c0414
	goto loc_822C0414;
loc_822BF2F8:
	// li r3,65
	ctx.r3.s64 = 65;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822BF304;
	sub_822ACA00(ctx, base);
	// stw r3,16423(r26)
	PPC_STORE_U32(ctx.r26.u32 + 16423, ctx.r3.u32);
	// b 0x822c0414
	goto loc_822C0414;
loc_822BF30C:
	// li r3,83
	ctx.r3.s64 = 83;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822BF318;
	sub_822ACA00(ctx, base);
	// stw r3,16423(r26)
	PPC_STORE_U32(ctx.r26.u32 + 16423, ctx.r3.u32);
	// b 0x822c0414
	goto loc_822C0414;
loc_822BF320:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF328;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF338;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF33C:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF344;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF350;
	sub_823011A8(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF35C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x822acae8
	ctx.lr = 0x822BF378;
	sub_822ACAE8(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF384:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF38C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF398;
	sub_823011A8(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF3A4;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// mr r7,r14
	ctx.r7.u64 = ctx.r14.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x822acae8
	ctx.lr = 0x822BF3C0;
	sub_822ACAE8(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF3CC:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF3D4;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,102
	ctx.r3.s64 = 102;
	// bl 0x823011a8
	ctx.lr = 0x822BF3E0;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF3F8;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF404:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF40C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x823011a8
	ctx.lr = 0x822BF418;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF430;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF43C:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF444;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x823011a8
	ctx.lr = 0x822BF450;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF468;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF474:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF47C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,105
	ctx.r3.s64 = 105;
	// bl 0x823011a8
	ctx.lr = 0x822BF488;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF4A0;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF4AC:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF4B4;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,106
	ctx.r3.s64 = 106;
	// bl 0x823011a8
	ctx.lr = 0x822BF4C0;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF4D8;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF4E4:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF4EC;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,107
	ctx.r3.s64 = 107;
	// bl 0x823011a8
	ctx.lr = 0x822BF4F8;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF510;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF51C:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF524;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x823011a8
	ctx.lr = 0x822BF530;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF548;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF554:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF55C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,109
	ctx.r3.s64 = 109;
	// bl 0x823011a8
	ctx.lr = 0x822BF568;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF580;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF58C:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF594;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,110
	ctx.r3.s64 = 110;
	// bl 0x823011a8
	ctx.lr = 0x822BF5A0;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF5B8;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF5C4:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF5CC;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x823011a8
	ctx.lr = 0x822BF5D8;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF5F0;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF5FC:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF604;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x823011a8
	ctx.lr = 0x822BF610;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF628;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF634:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF63C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,113
	ctx.r3.s64 = 113;
	// bl 0x823011a8
	ctx.lr = 0x822BF648;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF660;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF66C:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF674;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,114
	ctx.r3.s64 = 114;
	// bl 0x823011a8
	ctx.lr = 0x822BF680;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF698;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF6A4:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF6AC;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,115
	ctx.r3.s64 = 115;
	// bl 0x823011a8
	ctx.lr = 0x822BF6B8;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF6D0;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF6DC:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF6E4;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x823011a8
	ctx.lr = 0x822BF6F0;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF708;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF714:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF71C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,117
	ctx.r3.s64 = 117;
	// bl 0x823011a8
	ctx.lr = 0x822BF728;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BF740;
	sub_822ACA98(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF74C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF754;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF764;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF768:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF770;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF780;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF784:
	// li r3,65
	ctx.r3.s64 = 65;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822BF790;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF794:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ac980
	ctx.lr = 0x822BF79C;
	sub_822AC980(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF7A0:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BF7B0;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF7B8:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BF7C8;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF7D4;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r3,21
	ctx.r3.s64 = 21;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca50
	ctx.lr = 0x822BF7E8;
	sub_822ACA50(ctx, base);
	// lwz r11,4(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r21)
	PPC_STORE_U32(ctx.r21.u32 + 4, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF7F8:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BF808;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF814;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,20
	ctx.r3.s64 = 20;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822ac9c0
	ctx.lr = 0x822BF824;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF828:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BF838;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF844;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r3,21
	ctx.r3.s64 = 21;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca50
	ctx.lr = 0x822BF858;
	sub_822ACA50(ctx, base);
	// lwz r10,-4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// lwz r11,4(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// stw r11,4(r21)
	PPC_STORE_U32(ctx.r21.u32 + 4, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF870:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BF880;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF88C;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,20
	ctx.r3.s64 = 20;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822ac9c0
	ctx.lr = 0x822BF89C;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF8A0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF8A8;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF8B8;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF8BC:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF8C4;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF8D4;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF8D8:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF8E0;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF8F0;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF8F4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF8FC;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF908;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x822aca50
	ctx.lr = 0x822BF91C;
	sub_822ACA50(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF928:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF930;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r4,-24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// bl 0x822aca50
	ctx.lr = 0x822BF944;
	sub_822ACA50(ctx, base);
	// lwz r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF950:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF958;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822BF964;
	sub_823011A8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r6,-8(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,24
	ctx.r3.s64 = 24;
	// lwz r5,-24(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822acae8
	ctx.lr = 0x822BF980;
	sub_822ACAE8(ctx, base);
	// lwz r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF98C:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BF994;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF9A4;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF9A8:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF9B0;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF9C0;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF9C4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BF9CC;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF9DC;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF9E0:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BF9E8;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x822ac9c0
	ctx.lr = 0x822BF9F8;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BF9FC:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFA04;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFA14;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFA18:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFA20;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFA30;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFA34:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFA3C;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFA4C;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFA50:
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822BFA5C;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFA60:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFA68;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFA78;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFA7C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFA84;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x822aca00
	ctx.lr = 0x822BFA90;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFA94:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFA9C;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x822aca00
	ctx.lr = 0x822BFAA8;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFAAC:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFAB4;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x822aca00
	ctx.lr = 0x822BFAC0;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFAC4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFACC;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x822aca00
	ctx.lr = 0x822BFAD8;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFADC:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFAE4;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x822aca00
	ctx.lr = 0x822BFAF0;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFAF4:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFAFC;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFB0C;
	sub_822AC9C0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFB18:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFB20;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,66
	ctx.r3.s64 = 66;
	// bl 0x822aca00
	ctx.lr = 0x822BFB2C;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFB30:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BFB40;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFB4C;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,67
	ctx.r3.s64 = 67;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822ac9c0
	ctx.lr = 0x822BFB5C;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFB60:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFB68;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x822aca00
	ctx.lr = 0x822BFB74;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFB78:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFB80;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,73
	ctx.r3.s64 = 73;
	// bl 0x822aca00
	ctx.lr = 0x822BFB8C;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFB90:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFB98;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,74
	ctx.r3.s64 = 74;
	// bl 0x822aca00
	ctx.lr = 0x822BFBA4;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFBA8:
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822BFBB0;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,75
	ctx.r3.s64 = 75;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822aca50
	ctx.lr = 0x822BFBC4;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFBC8:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BFBD8;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BFBE4;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca50
	ctx.lr = 0x822BFBF8;
	sub_822ACA50(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFC04:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFC0C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822BFC18;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,13
	ctx.r3.s64 = 13;
	// lwz r4,-24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// bl 0x822aca98
	ctx.lr = 0x822BFC30;
	sub_822ACA98(ctx, base);
	// lwz r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFC3C:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BFC4C;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFC58;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822ac9c0
	ctx.lr = 0x822BFC68;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFC6C:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822BFC7C;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFC88;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822ac9c0
	ctx.lr = 0x822BFC98;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFC9C:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822BFCA4;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// li r3,53
	ctx.r3.s64 = 53;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFCB4;
	sub_822AC9C0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFCC0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFCC8;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFCD4;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFCEC;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFCF0:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFCF8;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFD08;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFD0C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFD14;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x822aca00
	ctx.lr = 0x822BFD20;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFD24:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFD2C;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFD38;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x822aca50
	ctx.lr = 0x822BFD4C;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFD50:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFD58;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFD68;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFD6C:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFD74;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x822ac9c0
	ctx.lr = 0x822BFD84;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFD88:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFD90;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,102
	ctx.r3.s64 = 102;
	// bl 0x823011a8
	ctx.lr = 0x822BFD9C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFDB4;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFDB8:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFDC0;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,103
	ctx.r3.s64 = 103;
	// bl 0x823011a8
	ctx.lr = 0x822BFDCC;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFDE4;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFDE8:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFDF0;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x823011a8
	ctx.lr = 0x822BFDFC;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFE14;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFE18:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFE20;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,111
	ctx.r3.s64 = 111;
	// bl 0x823011a8
	ctx.lr = 0x822BFE2C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFE44;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFE48:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFE50;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x823011a8
	ctx.lr = 0x822BFE5C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFE74;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFE78:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFE80;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,113
	ctx.r3.s64 = 113;
	// bl 0x823011a8
	ctx.lr = 0x822BFE8C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFEA4;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFEA8:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFEB0;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,114
	ctx.r3.s64 = 114;
	// bl 0x823011a8
	ctx.lr = 0x822BFEBC;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFED4;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFED8:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFEE0;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,115
	ctx.r3.s64 = 115;
	// bl 0x823011a8
	ctx.lr = 0x822BFEEC;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFF04;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFF08:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFF10;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x823011a8
	ctx.lr = 0x822BFF1C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFF34;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFF38:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822BFF40;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,117
	ctx.r3.s64 = 117;
	// bl 0x823011a8
	ctx.lr = 0x822BFF4C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,43
	ctx.r3.s64 = 43;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822BFF64;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFF68:
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822BFF70;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822BFF7C;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,55
	ctx.r3.s64 = 55;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822aca98
	ctx.lr = 0x822BFF94;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFF98:
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822BFFA0;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822BFFAC;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,56
	ctx.r3.s64 = 56;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822aca98
	ctx.lr = 0x822BFFC4;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFFC8:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822BFFD0;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x822aca00
	ctx.lr = 0x822BFFDC;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822BFFE0:
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822BFFE8;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822BFFF4;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,58
	ctx.r3.s64 = 58;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822aca98
	ctx.lr = 0x822C000C;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0010:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822C0018;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822C0024;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,59
	ctx.r3.s64 = 59;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822aca98
	ctx.lr = 0x822C003C;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0040:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C0048;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,63
	ctx.r3.s64 = 63;
	// bl 0x822aca00
	ctx.lr = 0x822C0054;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0058:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C0060;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x822aca00
	ctx.lr = 0x822C006C;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0070:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C0078;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x822aca00
	ctx.lr = 0x822C0084;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0088:
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822C0090;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,77
	ctx.r3.s64 = 77;
	// bl 0x822ac9c0
	ctx.lr = 0x822C00A0;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C00A4:
	// lwz r3,-20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// bl 0x823011a8
	ctx.lr = 0x822C00AC;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x822ac9c0
	ctx.lr = 0x822C00BC;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C00C0:
	// li r3,25
	ctx.r3.s64 = 25;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822C00CC;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C00D0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C00D8;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822C00E4;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x822aca50
	ctx.lr = 0x822C00F8;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C00FC:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822C0104;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r7,16419(r26)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// li r3,37
	ctx.r3.s64 = 37;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822aca98
	ctx.lr = 0x822C011C;
	sub_822ACA98(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0120:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822C0128;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822C0134;
	sub_823011A8(ctx, base);
	// lwz r10,16419(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r5,-16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x822acba0
	ctx.lr = 0x822C0158;
	sub_822ACBA0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C015C:
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822C0164;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822C0170;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// lwz r8,16419(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// li r3,39
	ctx.r3.s64 = 39;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822acae8
	ctx.lr = 0x822C018C;
	sub_822ACAE8(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0190:
	// lwz r3,-52(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -52);
	// bl 0x823011a8
	ctx.lr = 0x822C0198;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822C01A4;
	sub_823011A8(ctx, base);
	// lwz r10,16419(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// lwz r6,-16(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// li r3,40
	ctx.r3.s64 = 40;
	// lwz r5,-32(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// lwz r4,-40(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -40);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x822acc08
	ctx.lr = 0x822C01CC;
	sub_822ACC08(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C01D0:
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822C01D8;
	sub_823011A8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r5,-8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,60
	ctx.r3.s64 = 60;
	// lwz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// bl 0x822aca50
	ctx.lr = 0x822C01EC;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C01F0:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822C01F8;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r6,16419(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// li r3,45
	ctx.r3.s64 = 45;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// bl 0x822aca50
	ctx.lr = 0x822C020C;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0210:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822C0218;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r6,16419(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// li r3,61
	ctx.r3.s64 = 61;
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// bl 0x822aca50
	ctx.lr = 0x822C022C;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0230:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822C0238;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r5,16419(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// li r3,62
	ctx.r3.s64 = 62;
	// bl 0x822ac9c0
	ctx.lr = 0x822C0248;
	sub_822AC9C0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C024C:
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,-8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// bl 0x822acd30
	ctx.lr = 0x822C0258;
	sub_822ACD30(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C025C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C0264;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822C0270;
	sub_822ACA00(ctx, base);
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822accd0
	ctx.lr = 0x822C0278;
	sub_822ACCD0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C027C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ac980
	ctx.lr = 0x822C0284;
	sub_822AC980(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C0290;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822C029C;
	sub_822ACA00(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x822accd0
	ctx.lr = 0x822C02A4;
	sub_822ACCD0(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C02A8:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822C02B8;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_822C02BC:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C02C4;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822C02D0;
	sub_822ACA00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822acd30
	ctx.lr = 0x822C02DC;
	sub_822ACD30(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C02E0:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822afd20
	ctx.lr = 0x822C02F0;
	sub_822AFD20(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
loc_822C02F4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C02FC;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822aca00
	ctx.lr = 0x822C0308;
	sub_822ACA00(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ac980
	ctx.lr = 0x822C0314;
	sub_822AC980(ctx, base);
	// bl 0x822acc78
	ctx.lr = 0x822C0318;
	sub_822ACC78(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x822acd30
	ctx.lr = 0x822C0320;
	sub_822ACD30(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0324:
	// li r5,14
	ctx.r5.s64 = 14;
	// lbz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// lwz r3,-48(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -48);
	// bl 0x822afd20
	ctx.lr = 0x822C0334;
	sub_822AFD20(ctx, base);
	// stw r3,-48(r30)
	PPC_STORE_U32(ctx.r30.u32 + -48, ctx.r3.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C0340;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -44);
	// bl 0x823011a8
	ctx.lr = 0x822C034C;
	sub_823011A8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r9,16419(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16419);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lwz r6,-8(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// li r3,68
	ctx.r3.s64 = 68;
	// lwz r5,-32(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// lwz r4,-48(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -48);
	// bl 0x822acb40
	ctx.lr = 0x822C036C;
	sub_822ACB40(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0370:
	// lwz r3,-12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x823011a8
	ctx.lr = 0x822C0378;
	sub_823011A8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x823011a8
	ctx.lr = 0x822C0384;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r4,-16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// li r3,71
	ctx.r3.s64 = 71;
	// bl 0x822aca50
	ctx.lr = 0x822C0398;
	sub_822ACA50(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C039C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C03A4;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,69
	ctx.r3.s64 = 69;
	// bl 0x822aca00
	ctx.lr = 0x822C03B0;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C03B4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823011a8
	ctx.lr = 0x822C03BC;
	sub_823011A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,70
	ctx.r3.s64 = 70;
	// bl 0x822aca00
	ctx.lr = 0x822C03C8;
	sub_822ACA00(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C03CC:
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// bl 0x823011a8
	ctx.lr = 0x822C03D4;
	sub_823011A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,86
	ctx.r3.s64 = 86;
	// bl 0x822ac9c0
	ctx.lr = 0x822C03E4;
	sub_822AC9C0(ctx, base);
	// lwz r11,4(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r21)
	PPC_STORE_U32(ctx.r21.u32 + 4, ctx.r11.u32);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C03F4:
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// lwz r3,-16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x822acd30
	ctx.lr = 0x822C0400;
	sub_822ACD30(ctx, base);
	// b 0x822c0410
	goto loc_822C0410;
loc_822C0404:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ac980
	ctx.lr = 0x822C040C;
	sub_822AC980(ctx, base);
	// bl 0x822acc78
	ctx.lr = 0x822C0410;
	sub_822ACC78(ctx, base);
loc_822C0410:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
loc_822C0414:
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 96);
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subf r25,r9,r25
	ctx.r25.s64 = ctx.r25.s64 - ctx.r9.s64;
	// addi r8,r24,352
	ctx.r8.s64 = ctx.r24.s64 + 352;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// addi r7,r24,2004
	ctx.r7.s64 = ctx.r24.s64 + 2004;
	// std r10,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
	// lhz r6,0(r25)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r25.u32 + 0);
	// lhzx r5,r28,r8
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r8.u32);
	// extsh r11,r5
	ctx.r11.s64 = ctx.r5.s16;
	// addi r4,r11,-91
	ctx.r4.s64 = ctx.r11.s64 + -91;
	// extsh r10,r6
	ctx.r10.s64 = ctx.r6.s16;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r9,r7
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r7.u32);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt 0x822c0490
	if (ctx.cr0.lt) goto loc_822C0490;
	// cmpwi cr6,r11,1347
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1347, ctx.xer);
	// bgt cr6,0x822c0490
	if (ctx.cr6.gt) goto loc_822C0490;
	// addi r8,r24,4760
	ctx.r8.s64 = ctx.r24.s64 + 4760;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32);
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// cmpw cr6,r6,r10
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x822c0490
	if (!ctx.cr6.eq) goto loc_822C0490;
	// addi r10,r24,2064
	ctx.r10.s64 = ctx.r24.s64 + 2064;
	// lhzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// extsh r27,r9
	ctx.r27.s64 = ctx.r9.s16;
	// b 0x822bed9c
	goto loc_822BED9C;
loc_822C0490:
	// addi r11,r24,1420
	ctx.r11.s64 = ctx.r24.s64 + 1420;
	// lhzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r11.u32);
	// extsh r27,r10
	ctx.r27.s64 = ctx.r10.s16;
	// b 0x822bed9c
	goto loc_822BED9C;
loc_822C04A0:
	// lwz r11,-30800(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30800);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c04c4
	if (!ctx.cr6.eq) goto loc_822C04C4;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// lwz r3,11(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 11);
	// bl 0x822ac428
	ctx.lr = 0x822C04B8;
	sub_822AC428(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r31,2272
	ctx.r1.s64 = ctx.r31.s64 + 2272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_822C04C4:
	// cmpwi cr6,r11,257
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 257, ctx.xer);
	// beq cr6,0x822c04d8
	if (ctx.cr6.eq) goto loc_822C04D8;
	// lwz r4,104(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lwz r3,11(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 11);
	// bl 0x822ac428
	ctx.lr = 0x822C04D8;
	sub_822AC428(ctx, base);
loc_822C04D8:
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r31,2272
	ctx.r1.s64 = ctx.r31.s64 + 2272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_822C04E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r31,2272
	ctx.r1.s64 = ctx.r31.s64 + 2272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_822C04F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r31,2272
	ctx.r1.s64 = ctx.r31.s64 + 2272;
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C04FC"))) PPC_WEAK_FUNC(sub_822C04FC);
PPC_FUNC_IMPL(__imp__sub_822C04FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C0500"))) PPC_WEAK_FUNC(sub_822C0500);
PPC_FUNC_IMPL(__imp__sub_822C0500) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C0508;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31895
	ctx.r29.s64 = -2090270720;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r5,r29,-30808
	ctx.r5.s64 = ctx.r29.s64 + -30808;
	// li r11,16384
	ctx.r11.s64 = 16384;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r9,r5,-16408
	ctx.r9.s64 = ctx.r5.s64 + -16408;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lis r8,-32161
	ctx.r8.s64 = -2107703296;
	// stw r10,-16412(r5)
	PPC_STORE_U32(ctx.r5.u32 + -16412, ctx.r10.u32);
	// stw r11,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r11.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r4,-16423(r5)
	PPC_STORE_U8(ctx.r5.u32 + -16423, ctx.r4.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,-4(r5)
	PPC_STORE_U32(ctx.r5.u32 + -4, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,-20940(r8)
	PPC_STORE_U32(ctx.r8.u32 + -20940, ctx.r10.u32);
	// bl 0x822bd538
	ctx.lr = 0x822C0560;
	sub_822BD538(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r11,24(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24, ctx.r11.u32);
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// stw r10,32(r5)
	PPC_STORE_U32(ctx.r5.u32 + 32, ctx.r10.u32);
	// bl 0x822bed20
	ctx.lr = 0x822C0584;
	sub_822BED20(ctx, base);
	// lwz r11,-30808(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30808);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C0594"))) PPC_WEAK_FUNC(sub_822C0594);
PPC_FUNC_IMPL(__imp__sub_822C0594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C0598"))) PPC_WEAK_FUNC(sub_822C0598);
PPC_FUNC_IMPL(__imp__sub_822C0598) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,100
	ctx.r4.s64 = 100;
	// lwz r3,16312(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16312);
	// bl 0x822e49b0
	ctx.lr = 0x822C05B4;
	sub_822E49B0(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,17528(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 17528);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lfs f0,4824(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4824);
	ctx.f0.f64 = double(temp.f32);
	// lwz r3,16308(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16308);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x822c0674
	if (ctx.cr6.lt) goto loc_822C0674;
	// beq cr6,0x822c0644
	if (ctx.cr6.eq) goto loc_822C0644;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// blt cr6,0x822c0614
	if (ctx.cr6.lt) goto loc_822C0614;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17592);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f0,f11
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// bl 0x822e49b8
	ctx.lr = 0x822C060C;
	sub_822E49B8(ctx, base);
	// li r4,80
	ctx.r4.s64 = 80;
	// b 0x822c06a0
	goto loc_822C06A0;
loc_822C0614:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17552(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17552);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f0,f11
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// bl 0x822e49b8
	ctx.lr = 0x822C063C;
	sub_822E49B8(ctx, base);
	// li r4,90
	ctx.r4.s64 = 90;
	// b 0x822c06a0
	goto loc_822C06A0;
loc_822C0644:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17588(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17588);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f0,f11
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// bl 0x822e49b8
	ctx.lr = 0x822C066C;
	sub_822E49B8(ctx, base);
	// li r4,100
	ctx.r4.s64 = 100;
	// b 0x822c06a0
	goto loc_822C06A0;
loc_822C0674:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17548(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17548);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f0,f11
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// bl 0x822e49b8
	ctx.lr = 0x822C069C;
	sub_822E49B8(ctx, base);
	// li r4,1000
	ctx.r4.s64 = 1000;
loc_822C06A0:
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// lwz r3,17556(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 17556);
	// bl 0x822e49b0
	ctx.lr = 0x822C06AC;
	sub_822E49B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C06BC"))) PPC_WEAK_FUNC(sub_822C06BC);
PPC_FUNC_IMPL(__imp__sub_822C06BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C06C0"))) PPC_WEAK_FUNC(sub_822C06C0);
PPC_FUNC_IMPL(__imp__sub_822C06C0) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,17528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17528);
	// bl 0x822e49b0
	ctx.lr = 0x822C06DC;
	sub_822E49B0(ctx, base);
	// bl 0x822c0598
	ctx.lr = 0x822C06E0;
	sub_822C0598(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C06F0"))) PPC_WEAK_FUNC(sub_822C06F0);
PPC_FUNC_IMPL(__imp__sub_822C06F0) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,17528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17528);
	// bl 0x822e49b0
	ctx.lr = 0x822C070C;
	sub_822E49B0(ctx, base);
	// bl 0x822c0598
	ctx.lr = 0x822C0710;
	sub_822C0598(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C0720"))) PPC_WEAK_FUNC(sub_822C0720);
PPC_FUNC_IMPL(__imp__sub_822C0720) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,17528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17528);
	// bl 0x822e49b0
	ctx.lr = 0x822C073C;
	sub_822E49B0(ctx, base);
	// bl 0x822c0598
	ctx.lr = 0x822C0740;
	sub_822C0598(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C0750"))) PPC_WEAK_FUNC(sub_822C0750);
PPC_FUNC_IMPL(__imp__sub_822C0750) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,17528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17528);
	// bl 0x822e49b0
	ctx.lr = 0x822C076C;
	sub_822E49B0(ctx, base);
	// bl 0x822c0598
	ctx.lr = 0x822C0770;
	sub_822C0598(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C0780"))) PPC_WEAK_FUNC(sub_822C0780);
PPC_FUNC_IMPL(__imp__sub_822C0780) {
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
	// lis r11,-32046
	ctx.r11.s64 = -2100166656;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lbz r3,11232(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11232);
	// bl 0x82307828
	ctx.lr = 0x822C07A8;
	sub_82307828(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822887c8
	ctx.lr = 0x822C07B4;
	sub_822887C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x822c07e0
	if (!ctx.cr6.lt) goto loc_822C07E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82307828
	ctx.lr = 0x822C07C4;
	sub_82307828(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,21720
	ctx.r4.s64 = ctx.r11.s64 + 21720;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822C07D8;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822c0850
	goto loc_822C0850;
loc_822C07E0:
	// li r4,1108
	ctx.r4.s64 = 1108;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82288758
	ctx.lr = 0x822C07F0;
	sub_82288758(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x822C07FC;
	sub_82288838(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82307828
	ctx.lr = 0x822C0804;
	sub_82307828(ctx, base);
	// cmplwi cr6,r31,1108
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 1108, ctx.xer);
	// beq cr6,0x822c0824
	if (ctx.cr6.eq) goto loc_822C0824;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,21704
	ctx.r4.s64 = ctx.r11.s64 + 21704;
	// bl 0x8229a258
	ctx.lr = 0x822C081C;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822c0850
	goto loc_822C0850;
loc_822C0824:
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r5,278
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 278, ctx.xer);
	// beq cr6,0x822c084c
	if (ctx.cr6.eq) goto loc_822C084C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r6,278
	ctx.r6.s64 = 278;
	// addi r4,r11,21668
	ctx.r4.s64 = ctx.r11.s64 + 21668;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822C0844;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822c0850
	goto loc_822C0850;
loc_822C084C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822C0850:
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

__attribute__((alias("__imp__sub_822C0868"))) PPC_WEAK_FUNC(sub_822C0868);
PPC_FUNC_IMPL(__imp__sub_822C0868) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x822C0870;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r29,-32156
	r29.s64 = -2107375616;
	// lis r30,-31682
	r30.s64 = -2076311552;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// addi r4,r10,21884
	ctx.r4.s64 = ctx.r10.s64 + 21884;
	// stfs f0,-19816(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + -19816, temp.u32);
	// stfs f0,13724(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
	// bl 0x822eb6c0
	ctx.lr = 0x822C089C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c08b8
	if (!cr6.eq) goto loc_822C08B8;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-8768(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8768);
	f0.f64 = double(temp.f32);
	// stfs f0,13724(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822C08B8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21868
	ctx.r4.s64 = r11.s64 + 21868;
	// bl 0x822eb6c0
	ctx.lr = 0x822C08C8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c0a1c
	if (cr6.eq) goto loc_822C0A1C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21860
	ctx.r4.s64 = r11.s64 + 21860;
	// bl 0x822eb6c0
	ctx.lr = 0x822C08E0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c0908
	if (!cr6.eq) goto loc_822C0908;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,3632(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3632);
	f0.f64 = double(temp.f32);
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,-19816(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + -19816, temp.u32);
	// stfs f13,13724(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822C0908:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21852
	ctx.r4.s64 = r11.s64 + 21852;
	// bl 0x822eb6c0
	ctx.lr = 0x822C0918;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c0938
	if (cr6.eq) goto loc_822C0938;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21836
	ctx.r4.s64 = r11.s64 + 21836;
	// bl 0x822eb6c0
	ctx.lr = 0x822C0930;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c0958
	if (!cr6.eq) goto loc_822C0958;
loc_822C0938:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,3340(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3340);
	f0.f64 = double(temp.f32);
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,-19816(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + -19816, temp.u32);
	// stfs f13,13724(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822C0958:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21816
	ctx.r4.s64 = r11.s64 + 21816;
	// bl 0x822eb6c0
	ctx.lr = 0x822C0968;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c0a1c
	if (cr6.eq) goto loc_822C0A1C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21804
	ctx.r4.s64 = r11.s64 + 21804;
	// bl 0x822eb6c0
	ctx.lr = 0x822C0980;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c09a8
	if (!cr6.eq) goto loc_822C09A8;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,-8444(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8444);
	f0.f64 = double(temp.f32);
	// lfs f13,-9052(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9052);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,-19816(r29)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r29.u32 + -19816, temp.u32);
	// stfs f13,13724(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822C09A8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21792
	ctx.r4.s64 = r11.s64 + 21792;
	// bl 0x822eb6c0
	ctx.lr = 0x822C09B8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c09d4
	if (!cr6.eq) goto loc_822C09D4;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9052(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9052);
	f0.f64 = double(temp.f32);
	// stfs f0,13724(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_822C09D4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21780
	ctx.r4.s64 = r11.s64 + 21780;
	// bl 0x822eb6c0
	ctx.lr = 0x822C09E4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c0a1c
	if (cr6.eq) goto loc_822C0A1C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21764
	ctx.r4.s64 = r11.s64 + 21764;
	// bl 0x822eb6c0
	ctx.lr = 0x822C09FC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c0a1c
	if (cr6.eq) goto loc_822C0A1C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,21756
	ctx.r4.s64 = r11.s64 + 21756;
	// bl 0x822eb6c0
	ctx.lr = 0x822C0A14;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c0a28
	if (!cr6.eq) goto loc_822C0A28;
loc_822C0A1C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// stfs f0,13724(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 13724, temp.u32);
loc_822C0A28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822C0A30"))) PPC_WEAK_FUNC(sub_822C0A30);
PPC_FUNC_IMPL(__imp__sub_822C0A30) {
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
	// stwu r1,-1344(r1)
	ea = -1344 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,16752(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16752, ctx.r11.u32);
	// bl 0x82298b70
	ctx.lr = 0x822C0A60;
	sub_82298B70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb7f0
	ctx.lr = 0x822C0A68;
	sub_822EB7F0(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r9,21964
	ctx.r4.s64 = ctx.r9.s64 + 21964;
	// bl 0x825a9470
	ctx.lr = 0x822C0A78;
	sub_825A9470(ctx, base);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r30,r7,1
	ctx.r30.u64 = ctx.r7.u64 ^ 1;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x822c0b4c
	if (ctx.cr6.eq) goto loc_822C0B4C;
	// bl 0x82571f68
	ctx.lr = 0x822C0A90;
	sub_82571F68(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r31,r11,21948
	ctx.r31.s64 = ctx.r11.s64 + 21948;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822ce070
	ctx.lr = 0x822C0AA4;
	sub_822CE070(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822eb4f8
	ctx.lr = 0x822C0AB4;
	sub_822EB4F8(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822c0780
	ctx.lr = 0x822C0AC0;
	sub_822C0780(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c0b18
	if (ctx.cr6.eq) goto loc_822C0B18;
	// li r11,0
	ctx.r11.s64 = 0;
loc_822C0AD0:
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// stbx r8,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822c0ad0
	if (!ctx.cr6.eq) goto loc_822C0AD0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r11,21744
	ctx.r6.s64 = ctx.r11.s64 + 21744;
	// addi r4,r10,-24484
	ctx.r4.s64 = ctx.r10.s64 + -24484;
	// addi r3,r9,-24496
	ctx.r3.s64 = ctx.r9.s64 + -24496;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// bl 0x822e4300
	ctx.lr = 0x822C0B0C;
	sub_822E4300(ctx, base);
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// bl 0x822e49d0
	ctx.lr = 0x822C0B14;
	sub_822E49D0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_822C0B18:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c0b38
	if (!ctx.cr6.eq) goto loc_822C0B38;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,21896
	ctx.r5.s64 = ctx.r11.s64 + 21896;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x822C0B38;
	sub_82247DB8(ctx, base);
loc_822C0B38:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce080
	ctx.lr = 0x822C0B44;
	sub_822CE080(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x822C0B48;
	sub_82572028(ctx, base);
	// bl 0x822cd930
	ctx.lr = 0x822C0B4C;
	sub_822CD930(ctx, base);
loc_822C0B4C:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,17544(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17544);
	// bl 0x822e49a8
	ctx.lr = 0x822C0B5C;
	sub_822E49A8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822dae10
	ctx.lr = 0x822C0B64;
	sub_822DAE10(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c0868
	ctx.lr = 0x822C0B6C;
	sub_822C0868(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c3a70
	ctx.lr = 0x822C0B78;
	sub_822C3A70(ctx, base);
	// addi r1,r1,1344
	ctx.r1.s64 = ctx.r1.s64 + 1344;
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

__attribute__((alias("__imp__sub_822C0B90"))) PPC_WEAK_FUNC(sub_822C0B90);
PPC_FUNC_IMPL(__imp__sub_822C0B90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r8,-31895
	ctx.r8.s64 = -2090270720;
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,-30744(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30744, r11.u8);
	// stw r10,-30756(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30756, ctx.r10.u32);
	// stw r9,-30760(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30760, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C0BB8"))) PPC_WEAK_FUNC(sub_822C0BB8);
PPC_FUNC_IMPL(__imp__sub_822C0BB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822C0BC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8229be60
	ctx.lr = 0x822C0BD0;
	sub_8229BE60(ctx, base);
	// bl 0x823ce9e8
	ctx.lr = 0x822C0BD4;
	sub_823CE9E8(ctx, base);
	// bl 0x823ccb80
	ctx.lr = 0x822C0BD8;
	sub_823CCB80(ctx, base);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// lis r5,-31895
	ctx.r5.s64 = -2090270720;
	// lis r4,-31895
	ctx.r4.s64 = -2090270720;
	// lwz r11,16764(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16764);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r7,16780(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16780);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stb r10,-30744(r6)
	PPC_STORE_U8(ctx.r6.u32 + -30744, ctx.r10.u8);
	// stw r9,-30756(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30756, ctx.r9.u32);
	// stw r8,-30760(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30760, ctx.r8.u32);
	// lbz r3,12(r7)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822c0c34
	if (!ctx.cr6.eq) goto loc_822C0C34;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,22004
	ctx.r4.s64 = ctx.r11.s64 + 22004;
	// bl 0x8229a258
	ctx.lr = 0x822C0C2C;
	sub_8229A258(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822C0C34:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x822c0c44
	if (ctx.cr6.eq) goto loc_822C0C44;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b4190
	ctx.lr = 0x822C0C44;
	sub_821B4190(ctx, base);
loc_822C0C44:
	// addi r27,r1,80
	ctx.r27.s64 = ctx.r1.s64 + 80;
	// bl 0x82308918
	ctx.lr = 0x822C0C4C;
	sub_82308918(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x822c2d58
	ctx.lr = 0x822C0C5C;
	sub_822C2D58(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821ae3f0
	ctx.lr = 0x822C0C64;
	sub_821AE3F0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822c2e28
	ctx.lr = 0x822C0C6C;
	sub_822C2E28(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce620
	ctx.lr = 0x822C0C74;
	sub_822CE620(ctx, base);
	// bl 0x822ce860
	ctx.lr = 0x822C0C78;
	sub_822CE860(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r3,16764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16764);
	// li r4,1
	ctx.r4.s64 = 1;
	// bne cr6,0x822c0c8c
	if (!ctx.cr6.eq) goto loc_822C0C8C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_822C0C8C:
	// bl 0x822e49b0
	ctx.lr = 0x822C0C90;
	sub_822E49B0(ctx, base);
	// bl 0x8229acb0
	ctx.lr = 0x822C0C94;
	sub_8229ACB0(ctx, base);
	// bl 0x822c48d8
	ctx.lr = 0x822C0C98;
	sub_822C48D8(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x822c0cd8
	if (!ctx.cr6.eq) goto loc_822C0CD8;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x822c0cd8
	if (ctx.cr6.eq) goto loc_822C0CD8;
	// bl 0x822c40d0
	ctx.lr = 0x822C0CAC;
	sub_822C40D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// addi r4,r10,21984
	ctx.r4.s64 = ctx.r10.s64 + 21984;
	// addi r3,r9,21972
	ctx.r3.s64 = ctx.r9.s64 + 21972;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x822c3dc8
	ctx.lr = 0x822C0CD4;
	sub_822C3DC8(ctx, base);
	// bl 0x822c3f10
	ctx.lr = 0x822C0CD8;
	sub_822C3F10(ctx, base);
loc_822C0CD8:
	// bl 0x821af308
	ctx.lr = 0x822C0CDC;
	sub_821AF308(ctx, base);
	// bl 0x8229bb88
	ctx.lr = 0x822C0CE0;
	sub_8229BB88(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r3,r11,-27388
	ctx.r3.s64 = ctx.r11.s64 + -27388;
	// lhz r11,-27388(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27388);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c0d08
	if (!ctx.cr6.eq) goto loc_822C0D08;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f2,-8444(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8444);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-8748(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8748);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8224ae00
	ctx.lr = 0x822C0D08;
	sub_8224AE00(ctx, base);
loc_822C0D08:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C0D10"))) PPC_WEAK_FUNC(sub_822C0D10);
PPC_FUNC_IMPL(__imp__sub_822C0D10) {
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
	// stwu r1,-1216(r1)
	ea = -1216 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r11,-30744
	ctx.r10.s64 = ctx.r11.s64 + -30744;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// subf r9,r10,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r10.s64;
loc_822C0D3C:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822c0d3c
	if (!ctx.cr6.eq) goto loc_822C0D3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r9,-31887
	ctx.r9.s64 = -2089746432;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// lis r8,0
	ctx.r8.s64 = 0;
	// addi r7,r9,15040
	ctx.r7.s64 = ctx.r9.s64 + 15040;
	// ori r6,r8,54352
	ctx.r6.u64 = ctx.r8.u64 | 54352;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r4,r7,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// bl 0x82289270
	ctx.lr = 0x822C0D74;
	sub_82289270(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822c0dac
	if (ctx.cr6.eq) goto loc_822C0DAC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82288aa0
	ctx.lr = 0x822C0D88;
	sub_82288AA0(ctx, base);
	// bl 0x82288fb0
	ctx.lr = 0x822C0D8C;
	sub_82288FB0(ctx, base);
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// subf r10,r11,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r11.s64;
loc_822C0D94:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822c0d94
	if (!ctx.cr6.eq) goto loc_822C0D94;
	// b 0x822c0dec
	goto loc_822C0DEC;
loc_822C0DAC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c0780
	ctx.lr = 0x822C0DB8;
	sub_822C0780(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c0dcc
	if (!ctx.cr6.eq) goto loc_822C0DCC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822c0df8
	goto loc_822C0DF8;
loc_822C0DCC:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
loc_822C0DD8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x822c0dd8
	if (!ctx.cr6.eq) goto loc_822C0DD8;
loc_822C0DEC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224a768
	ctx.lr = 0x822C0DF4;
	sub_8224A768(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_822C0DF8:
	// addi r1,r1,1216
	ctx.r1.s64 = ctx.r1.s64 + 1216;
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

__attribute__((alias("__imp__sub_822C0E10"))) PPC_WEAK_FUNC(sub_822C0E10);
PPC_FUNC_IMPL(__imp__sub_822C0E10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lwz r11,-30756(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30756);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c0e50
	if (ctx.cr6.eq) goto loc_822C0E50;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,-30760(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30760);
	// bl 0x822c0bb8
	ctx.lr = 0x822C0E3C;
	sub_822C0BB8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822C0E50:
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lbz r11,-30744(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30744);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c0e74
	if (!ctx.cr6.eq) goto loc_822C0E74;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822C0E74:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822c0d10
	ctx.lr = 0x822C0E80;
	sub_822C0D10(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c0f24
	if (ctx.cr6.eq) goto loc_822C0F24;
	// bl 0x823e24d0
	ctx.lr = 0x822C0E94;
	sub_823E24D0(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c0ee4
	if (ctx.cr6.eq) goto loc_822C0EE4;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,17536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17536);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x822eb6c0
	ctx.lr = 0x822C0EBC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c0ee4
	if (!ctx.cr6.eq) goto loc_822C0EE4;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822c0bb8
	ctx.lr = 0x822C0ED0;
	sub_822C0BB8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822C0EE4:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,17544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17544);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c0f08
	if (ctx.cr6.eq) goto loc_822C0F08;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,22036
	ctx.r3.s64 = ctx.r11.s64 + 22036;
	// b 0x822c0f10
	goto loc_822C0F10;
loc_822C0F08:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
loc_822C0F10:
	// bl 0x822eba78
	ctx.lr = 0x822C0F14;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x822C0F20;
	sub_82298750(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_822C0F24:
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C0F34"))) PPC_WEAK_FUNC(sub_822C0F34);
PPC_FUNC_IMPL(__imp__sub_822C0F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C0F38"))) PPC_WEAK_FUNC(sub_822C0F38);
PPC_FUNC_IMPL(__imp__sub_822C0F38) {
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
	// bl 0x821b52a0
	ctx.lr = 0x822C0F50;
	sub_821B52A0(ctx, base);
	// bl 0x821b52f0
	ctx.lr = 0x822C0F54;
	sub_821B52F0(ctx, base);
	// bl 0x821b5358
	ctx.lr = 0x822C0F58;
	sub_821B5358(ctx, base);
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r8,-31895
	ctx.r8.s64 = -2090270720;
	// stw r11,-30756(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30756, ctx.r11.u32);
	// stw r31,-30760(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30760, ctx.r31.u32);
	// lwz r11,16780(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16780);
	// lbz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x822c0f84
	if (!ctx.cr6.eq) goto loc_822C0F84;
	// bl 0x822c0e10
	ctx.lr = 0x822C0F84;
	sub_822C0E10(ctx, base);
loc_822C0F84:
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

__attribute__((alias("__imp__sub_822C0F98"))) PPC_WEAK_FUNC(sub_822C0F98);
PPC_FUNC_IMPL(__imp__sub_822C0F98) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,21764
	ctx.r3.s64 = ctx.r10.s64 + 21764;
	// lwz r11,17536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17536);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x822eb6d0
	ctx.lr = 0x822C0FBC;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c0fec
	if (!ctx.cr6.eq) goto loc_822C0FEC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,22048
	ctx.r3.s64 = ctx.r11.s64 + 22048;
	// bl 0x822eba78
	ctx.lr = 0x822C0FD0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x822C0FDC;
	sub_82298750(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822C0FEC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822c0f38
	ctx.lr = 0x822C0FF4;
	sub_822C0F38(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1004"))) PPC_WEAK_FUNC(sub_822C1004);
PPC_FUNC_IMPL(__imp__sub_822C1004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1008"))) PPC_WEAK_FUNC(sub_822C1008);
PPC_FUNC_IMPL(__imp__sub_822C1008) {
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
	// bl 0x821b52a0
	ctx.lr = 0x822C1018;
	sub_821B52A0(ctx, base);
	// bl 0x821b52f0
	ctx.lr = 0x822C101C;
	sub_821B52F0(ctx, base);
	// bl 0x821b5358
	ctx.lr = 0x822C1020;
	sub_821B5358(ctx, base);
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,-30756(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30756, ctx.r11.u32);
	// stw r10,-30760(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30760, ctx.r10.u32);
	// lwz r11,16780(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16780);
	// lbz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822c1050
	if (!ctx.cr6.eq) goto loc_822C1050;
	// bl 0x822c0e10
	ctx.lr = 0x822C1050;
	sub_822C0E10(ctx, base);
loc_822C1050:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1060"))) PPC_WEAK_FUNC(sub_822C1060);
PPC_FUNC_IMPL(__imp__sub_822C1060) {
	PPC_FUNC_PROLOGUE();
	// b 0x8223f178
	sub_8223F178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1064"))) PPC_WEAK_FUNC(sub_822C1064);
PPC_FUNC_IMPL(__imp__sub_822C1064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1068"))) PPC_WEAK_FUNC(sub_822C1068);
PPC_FUNC_IMPL(__imp__sub_822C1068) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,6176
	ctx.r11.s64 = ctx.r11.s64 + 6176;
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
	// ble cr6,0x822c10a8
	if (!ctx.cr6.gt) goto loc_822C10A8;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r31,4(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x822c10b0
	goto loc_822C10B0;
loc_822C10A8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
loc_822C10B0:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c10e0
	if (!ctx.cr6.eq) goto loc_822C10E0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,22140
	ctx.r4.s64 = ctx.r11.s64 + 22140;
	// bl 0x8229a258
	ctx.lr = 0x822C10CC;
	sub_8229A258(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822C10E0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,22132
	ctx.r4.s64 = ctx.r11.s64 + 22132;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb5e0
	ctx.lr = 0x822C10F4;
	sub_822EB5E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c1224
	if (!ctx.cr6.eq) goto loc_822C1224;
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,47
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 47, ctx.xer);
	// beq cr6,0x822c1114
	if (ctx.cr6.eq) goto loc_822C1114;
	// cmpwi cr6,r11,92
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 92, ctx.xer);
	// bne cr6,0x822c1224
	if (!ctx.cr6.eq) goto loc_822C1224;
loc_822C1114:
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x822C1124;
	sub_822EB4F8(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822C112C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822c112c
	if (!ctx.cr6.eq) goto loc_822C112C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_822C1148:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// addi r31,r11,21964
	ctx.r31.s64 = ctx.r11.s64 + 21964;
	// blt cr6,0x822c1174
	if (ctx.cr6.lt) goto loc_822C1174;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// addi r3,r11,-4
	ctx.r3.s64 = ctx.r11.s64 + -4;
	// bl 0x822eb6c0
	ctx.lr = 0x822C116C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c1184
	if (ctx.cr6.eq) goto loc_822C1184;
loc_822C1174:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb8e8
	ctx.lr = 0x822C1184;
	sub_822EB8E8(ctx, base);
loc_822C1184:
	// li r4,92
	ctx.r4.s64 = 92;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825aa9a0
	ctx.lr = 0x822C1190;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c11b0
	if (ctx.cr6.eq) goto loc_822C11B0;
	// li r31,47
	ctx.r31.s64 = 47;
loc_822C119C:
	// stb r31,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r31.u8);
	// li r4,92
	ctx.r4.s64 = 92;
	// bl 0x825aa9a0
	ctx.lr = 0x822C11A8;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822c119c
	if (!ctx.cr6.eq) goto loc_822C119C;
loc_822C11B0:
	// lis r9,-32046
	ctx.r9.s64 = -2100166656;
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r31,r10,-30744
	ctx.r31.s64 = ctx.r10.s64 + -30744;
	// stb r11,11232(r9)
	PPC_STORE_U8(ctx.r9.u32 + 11232, ctx.r11.u8);
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229a0e8
	ctx.lr = 0x822C11D4;
	sub_8229A0E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x822c11f8
	if (!ctx.cr6.lt) goto loc_822C11F8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,22104
	ctx.r4.s64 = ctx.r11.s64 + 22104;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x822C11F0;
	sub_8229A258(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_822C11F8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c1210
	if (!ctx.cr6.eq) goto loc_822C1210;
	// bl 0x822c0e10
	ctx.lr = 0x822C1210;
	sub_822C0E10(ctx, base);
loc_822C1210:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822C1224:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r11,22096
	ctx.r5.s64 = ctx.r11.s64 + 22096;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x822C123C;
	sub_822EB970(ctx, base);
	// cmplwi cr6,r3,64
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 64, ctx.xer);
	// blt cr6,0x822c1148
	if (ctx.cr6.lt) goto loc_822C1148;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,22064
	ctx.r4.s64 = ctx.r11.s64 + 22064;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x822C1258;
	sub_8229A258(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C126C"))) PPC_WEAK_FUNC(sub_822C126C);
PPC_FUNC_IMPL(__imp__sub_822C126C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1270"))) PPC_WEAK_FUNC(sub_822C1270);
PPC_FUNC_IMPL(__imp__sub_822C1270) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x822C1288;
	sub_821BC468(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82304360
	ctx.lr = 0x822C1290;
	sub_82304360(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c12b0
	if (ctx.cr6.eq) goto loc_822C12B0;
	// bl 0x822ce718
	ctx.lr = 0x822C12A0;
	sub_822CE718(ctx, base);
	// lis r5,48
	ctx.r5.s64 = 3145728;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823078c8
	ctx.lr = 0x822C12B0;
	sub_823078C8(ctx, base);
loc_822C12B0:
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

__attribute__((alias("__imp__sub_822C12C4"))) PPC_WEAK_FUNC(sub_822C12C4);
PPC_FUNC_IMPL(__imp__sub_822C12C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C12C8"))) PPC_WEAK_FUNC(sub_822C12C8);
PPC_FUNC_IMPL(__imp__sub_822C12C8) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x822C12E4;
	sub_821BC468(ctx, base);
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17576(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17576);
	// bl 0x822e49a8
	ctx.lr = 0x822C12F8;
	sub_822E49A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82304360
	ctx.lr = 0x822C1300;
	sub_82304360(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c13bc
	if (ctx.cr6.eq) goto loc_822C13BC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcad8
	ctx.lr = 0x822C1314;
	sub_821BCAD8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c1330
	if (ctx.cr6.eq) goto loc_822C1330;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,22200
	ctx.r4.s64 = ctx.r11.s64 + 22200;
	// bl 0x8229a258
	ctx.lr = 0x822C132C;
	sub_8229A258(ctx, base);
	// b 0x822c13bc
	goto loc_822C13BC;
loc_822C1330:
	// bl 0x822ce718
	ctx.lr = 0x822C1334;
	sub_822CE718(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82307a10
	ctx.lr = 0x822C133C;
	sub_82307A10(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c1380
	if (ctx.cr6.eq) goto loc_822C1380;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lwz r3,-21860(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -21860);
	// bl 0x82288870
	ctx.lr = 0x822C1354;
	sub_82288870(ctx, base);
	// lwz r11,17576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17576);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822e49a8
	ctx.lr = 0x822C1364;
	sub_822E49A8(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,17540(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 17540);
	// bl 0x822e49a8
	ctx.lr = 0x822C1374;
	sub_822E49A8(ctx, base);
loc_822C1374:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x822c13ac
	goto loc_822C13AC;
loc_822C1380:
	// lis r5,48
	ctx.r5.s64 = 3145728;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823078c8
	ctx.lr = 0x822C1390;
	sub_823078C8(ctx, base);
	// bl 0x82308500
	ctx.lr = 0x822C1394;
	sub_82308500(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c1374
	if (!ctx.cr6.eq) goto loc_822C1374;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,22180
	ctx.r5.s64 = ctx.r11.s64 + 22180;
loc_822C13AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822d32f8
	ctx.lr = 0x822C13B4;
	sub_822D32F8(ctx, base);
	// bl 0x822ce750
	ctx.lr = 0x822C13B8;
	sub_822CE750(ctx, base);
	// bl 0x823d1db0
	ctx.lr = 0x822C13BC;
	sub_823D1DB0(ctx, base);
loc_822C13BC:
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

__attribute__((alias("__imp__sub_822C13D4"))) PPC_WEAK_FUNC(sub_822C13D4);
PPC_FUNC_IMPL(__imp__sub_822C13D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C13D8"))) PPC_WEAK_FUNC(sub_822C13D8);
PPC_FUNC_IMPL(__imp__sub_822C13D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-13012
	ctx.r4.s64 = ctx.r11.s64 + -13012;
	// b 0x82298750
	sub_82298750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C13E8"))) PPC_WEAK_FUNC(sub_822C13E8);
PPC_FUNC_IMPL(__imp__sub_822C13E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// li r11,1
	r11.s64 = 1;
	// stw r11,-30748(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30748, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C13F8"))) PPC_WEAK_FUNC(sub_822C13F8);
PPC_FUNC_IMPL(__imp__sub_822C13F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C1400;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-32046
	ctx.r9.s64 = -2100166656;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// lis r8,-32161
	ctx.r8.s64 = -2107703296;
	// addi r31,r10,-30744
	ctx.r31.s64 = ctx.r10.s64 + -30744;
	// stb r11,11232(r9)
	PPC_STORE_U8(ctx.r9.u32 + 11232, ctx.r11.u8);
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,-21860(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + -21860);
	// bl 0x822eb4f8
	ctx.lr = 0x822C142C;
	sub_822EB4F8(ctx, base);
	// bl 0x82571f68
	ctx.lr = 0x822C1430;
	sub_82571F68(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r29,r11,21948
	ctx.r29.s64 = ctx.r11.s64 + 21948;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822ce070
	ctx.lr = 0x822C1444;
	sub_822CE070(ctx, base);
	// lis r7,-31887
	ctx.r7.s64 = -2089746432;
	// lis r6,0
	ctx.r6.s64 = 0;
	// addi r5,r7,15040
	ctx.r5.s64 = ctx.r7.s64 + 15040;
	// ori r4,r6,54352
	ctx.r4.u64 = ctx.r6.u64 | 54352;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r5,r4
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r4.u32);
	// bl 0x82289270
	ctx.lr = 0x822C1460;
	sub_82289270(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r30,r11,22300
	ctx.r30.s64 = ctx.r11.s64 + 22300;
	// bne cr6,0x822c14b4
	if (!ctx.cr6.eq) goto loc_822C14B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82288870
	ctx.lr = 0x822C147C;
	sub_82288870(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c14b4
	if (!ctx.cr6.eq) goto loc_822C14B4;
	// lis r8,-31895
	ctx.r8.s64 = -2090270720;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r10,-30756(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30756, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,-30760(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30760, ctx.r9.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x822C14B4;
	sub_82247DB8(ctx, base);
loc_822C14B4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c14e4
	if (!ctx.cr6.eq) goto loc_822C14E4;
	// bl 0x822c0e10
	ctx.lr = 0x822C14CC;
	sub_822C0E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c14e4
	if (!ctx.cr6.eq) goto loc_822C14E4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x822C14E4;
	sub_82247DB8(ctx, base);
loc_822C14E4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce080
	ctx.lr = 0x822C14F0;
	sub_822CE080(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x822C14F4;
	sub_82572028(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C14FC"))) PPC_WEAK_FUNC(sub_822C14FC);
PPC_FUNC_IMPL(__imp__sub_822C14FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1500"))) PPC_WEAK_FUNC(sub_822C1500);
PPC_FUNC_IMPL(__imp__sub_822C1500) {
	PPC_FUNC_PROLOGUE();
	// b 0x822b4fd0
	sub_822B4FD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1504"))) PPC_WEAK_FUNC(sub_822C1504);
PPC_FUNC_IMPL(__imp__sub_822C1504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1508"))) PPC_WEAK_FUNC(sub_822C1508);
PPC_FUNC_IMPL(__imp__sub_822C1508) {
	PPC_FUNC_PROLOGUE();
	// b 0x822aabb0
	sub_822AABB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C150C"))) PPC_WEAK_FUNC(sub_822C150C);
PPC_FUNC_IMPL(__imp__sub_822C150C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1510"))) PPC_WEAK_FUNC(sub_822C1510);
PPC_FUNC_IMPL(__imp__sub_822C1510) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16780(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c1680
	if (ctx.cr6.eq) goto loc_822C1680;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// addi r31,r11,15040
	ctx.r31.s64 = ctx.r11.s64 + 15040;
	// lwz r11,15040(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 15040);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x822c1680
	if (!ctx.cr6.eq) goto loc_822C1680;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17544);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c1568
	if (!ctx.cr6.eq) goto loc_822C1568;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,22376
	ctx.r4.s64 = ctx.r11.s64 + 22376;
	// b 0x822c1688
	goto loc_822C1688;
loc_822C1568:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-10804
	ctx.r3.s64 = ctx.r11.s64 + -10804;
	// bl 0x822e3310
	ctx.lr = 0x822C1574;
	sub_822E3310(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c1588
	if (ctx.cr6.eq) goto loc_822C1588;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,22348
	ctx.r4.s64 = ctx.r11.s64 + 22348;
	// b 0x822c1688
	goto loc_822C1688;
loc_822C1588:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,-2884
	ctx.r4.s64 = ctx.r11.s64 + -2884;
	// bl 0x82298b70
	ctx.lr = 0x822C159C;
	sub_82298B70(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-2884
	ctx.r11.s64 = ctx.r11.s64 + -2884;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822C15A8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822c15a8
	if (!ctx.cr6.eq) goto loc_822C15A8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c15d8
	if (!ctx.cr6.eq) goto loc_822C15D8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,22324
	ctx.r4.s64 = ctx.r11.s64 + 22324;
	// b 0x822c1688
	goto loc_822C1688;
loc_822C15D8:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r4,46
	ctx.r4.s64 = 46;
	// addi r3,r11,-2884
	ctx.r3.s64 = ctx.r11.s64 + -2884;
	// bl 0x825aaf00
	ctx.lr = 0x822C15E8;
	sub_825AAF00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c1608
	if (ctx.cr6.eq) goto loc_822C1608;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r4,46
	ctx.r4.s64 = 46;
	// addi r3,r11,-2884
	ctx.r3.s64 = ctx.r11.s64 + -2884;
	// bl 0x825aaf00
	ctx.lr = 0x822C1600;
	sub_825AAF00(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
loc_822C1608:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,-1860
	ctx.r4.s64 = ctx.r11.s64 + -1860;
	// bl 0x82298b70
	ctx.lr = 0x822C161C;
	sub_82298B70(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,-836
	ctx.r4.s64 = ctx.r11.s64 + -836;
	// bl 0x82298b70
	ctx.lr = 0x822C1630;
	sub_82298B70(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r4,r11,188
	ctx.r4.s64 = ctx.r11.s64 + 188;
	// bl 0x82298b70
	ctx.lr = 0x822C1644;
	sub_82298B70(ctx, base);
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,6
	ctx.r7.s64 = 6;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r9,-836
	ctx.r5.s64 = ctx.r9.s64 + -836;
	// addi r4,r10,-1860
	ctx.r4.s64 = ctx.r10.s64 + -1860;
	// addi r3,r11,-2884
	ctx.r3.s64 = ctx.r11.s64 + -2884;
	// bl 0x822c3dc8
	ctx.lr = 0x822C166C;
	sub_822C3DC8(ctx, base);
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
loc_822C1680:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r4,r11,22004
	ctx.r4.s64 = ctx.r11.s64 + 22004;
loc_822C1688:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x822C1690;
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

__attribute__((alias("__imp__sub_822C16A4"))) PPC_WEAK_FUNC(sub_822C16A4);
PPC_FUNC_IMPL(__imp__sub_822C16A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C16A8"))) PPC_WEAK_FUNC(sub_822C16A8);
PPC_FUNC_IMPL(__imp__sub_822C16A8) {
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
	// bl 0x82289408
	ctx.lr = 0x822C16B8;
	sub_82289408(ctx, base);
	// bl 0x82289418
	ctx.lr = 0x822C16BC;
	sub_82289418(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c16c8
	if (ctx.cr6.eq) goto loc_822C16C8;
	// bl 0x82288308
	ctx.lr = 0x822C16C8;
	sub_82288308(ctx, base);
loc_822C16C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C16D8"))) PPC_WEAK_FUNC(sub_822C16D8);
PPC_FUNC_IMPL(__imp__sub_822C16D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822C16E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lwz r10,-29840(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29840);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822c1bfc
	if (!ctx.cr6.eq) goto loc_822C1BFC;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// stw r10,-29840(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29840, ctx.r10.u32);
	// lis r8,-31895
	ctx.r8.s64 = -2090270720;
	// lis r7,-32208
	ctx.r7.s64 = -2110783488;
	// addi r31,r9,22728
	ctx.r31.s64 = ctx.r9.s64 + 22728;
	// addi r5,r8,-29860
	ctx.r5.s64 = ctx.r8.s64 + -29860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r7,4520
	ctx.r4.s64 = ctx.r7.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C171C;
	sub_82299178(ctx, base);
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// lis r4,-32212
	ctx.r4.s64 = -2111045632;
	// addi r5,r6,-29880
	ctx.r5.s64 = ctx.r6.s64 + -29880;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,3992
	ctx.r4.s64 = ctx.r4.s64 + 3992;
	// bl 0x822988c0
	ctx.lr = 0x822C1734;
	sub_822988C0(ctx, base);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// addi r31,r3,21972
	ctx.r31.s64 = ctx.r3.s64 + 21972;
	// addi r5,r11,-29900
	ctx.r5.s64 = ctx.r11.s64 + -29900;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1754;
	sub_82299178(ctx, base);
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32212
	ctx.r8.s64 = -2111045632;
	// addi r5,r9,-29920
	ctx.r5.s64 = ctx.r9.s64 + -29920;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,4104
	ctx.r4.s64 = ctx.r8.s64 + 4104;
	// bl 0x822988c0
	ctx.lr = 0x822C176C;
	sub_822988C0(ctx, base);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// addi r31,r7,22720
	ctx.r31.s64 = ctx.r7.s64 + 22720;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// addi r5,r6,-29940
	ctx.r5.s64 = ctx.r6.s64 + -29940;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C178C;
	sub_82299178(ctx, base);
	// lis r3,-31895
	ctx.r3.s64 = -2090270720;
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// addi r5,r3,-29960
	ctx.r5.s64 = ctx.r3.s64 + -29960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,2608
	ctx.r4.s64 = ctx.r11.s64 + 2608;
	// bl 0x822988c0
	ctx.lr = 0x822C17A4;
	sub_822988C0(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// addi r30,r10,22716
	ctx.r30.s64 = ctx.r10.s64 + 22716;
	// addi r5,r9,-29980
	ctx.r5.s64 = ctx.r9.s64 + -29980;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r8,4520
	ctx.r4.s64 = ctx.r8.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C17C4;
	sub_82299178(ctx, base);
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32212
	ctx.r6.s64 = -2111045632;
	// addi r5,r7,-30000
	ctx.r5.s64 = ctx.r7.s64 + -30000;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r6,2608
	ctx.r4.s64 = ctx.r6.s64 + 2608;
	// bl 0x822988c0
	ctx.lr = 0x822C17DC;
	sub_822988C0(ctx, base);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-31895
	ctx.r4.s64 = -2090270720;
	// addi r29,r5,22708
	ctx.r29.s64 = ctx.r5.s64 + 22708;
	// lis r11,-32208
	ctx.r11.s64 = -2110783488;
	// addi r5,r4,-30020
	ctx.r5.s64 = ctx.r4.s64 + -30020;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,4520
	ctx.r4.s64 = ctx.r11.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C17FC;
	sub_82299178(ctx, base);
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// lis r9,-32212
	ctx.r9.s64 = -2111045632;
	// addi r5,r10,-30040
	ctx.r5.s64 = ctx.r10.s64 + -30040;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r9,2608
	ctx.r4.s64 = ctx.r9.s64 + 2608;
	// bl 0x822988c0
	ctx.lr = 0x822C1814;
	sub_822988C0(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32208
	ctx.r6.s64 = -2110783488;
	// addi r28,r8,22696
	ctx.r28.s64 = ctx.r8.s64 + 22696;
	// addi r5,r7,-30060
	ctx.r5.s64 = ctx.r7.s64 + -30060;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r6,4520
	ctx.r4.s64 = ctx.r6.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1834;
	sub_82299178(ctx, base);
	// lis r5,-31895
	ctx.r5.s64 = -2090270720;
	// lis r4,-32212
	ctx.r4.s64 = -2111045632;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r5,r5,-30080
	ctx.r5.s64 = ctx.r5.s64 + -30080;
	// addi r4,r4,2608
	ctx.r4.s64 = ctx.r4.s64 + 2608;
	// bl 0x822988c0
	ctx.lr = 0x822C184C;
	sub_822988C0(ctx, base);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r27,r3,22688
	ctx.r27.s64 = ctx.r3.s64 + 22688;
	// addi r26,r11,22680
	ctx.r26.s64 = ctx.r11.s64 + 22680;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82299250
	ctx.lr = 0x822C186C;
	sub_82299250(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82299250
	ctx.lr = 0x822C187C;
	sub_82299250(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82299250
	ctx.lr = 0x822C188C;
	sub_82299250(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82299250
	ctx.lr = 0x822C189C;
	sub_82299250(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// addi r31,r10,22668
	ctx.r31.s64 = ctx.r10.s64 + 22668;
	// addi r5,r9,-30100
	ctx.r5.s64 = ctx.r9.s64 + -30100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,4520
	ctx.r4.s64 = ctx.r8.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C18BC;
	sub_82299178(ctx, base);
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32212
	ctx.r6.s64 = -2111045632;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r7,-30120
	ctx.r5.s64 = ctx.r7.s64 + -30120;
	// addi r4,r6,4200
	ctx.r4.s64 = ctx.r6.s64 + 4200;
	// bl 0x822988c0
	ctx.lr = 0x822C18D4;
	sub_822988C0(ctx, base);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r5,r5,22664
	ctx.r5.s64 = ctx.r5.s64 + 22664;
	// addi r4,r4,22132
	ctx.r4.s64 = ctx.r4.s64 + 22132;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82299250
	ctx.lr = 0x822C18EC;
	sub_82299250(ctx, base);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// addi r31,r3,22652
	ctx.r31.s64 = ctx.r3.s64 + 22652;
	// addi r5,r11,-30140
	ctx.r5.s64 = ctx.r11.s64 + -30140;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C190C;
	sub_82299178(ctx, base);
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32212
	ctx.r8.s64 = -2111045632;
	// addi r5,r9,-30160
	ctx.r5.s64 = ctx.r9.s64 + -30160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,4192
	ctx.r4.s64 = ctx.r8.s64 + 4192;
	// bl 0x822988c0
	ctx.lr = 0x822C1924;
	sub_822988C0(ctx, base);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// addi r31,r7,22632
	ctx.r31.s64 = ctx.r7.s64 + 22632;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// addi r5,r6,-30180
	ctx.r5.s64 = ctx.r6.s64 + -30180;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1944;
	sub_82299178(ctx, base);
	// lis r3,-31895
	ctx.r3.s64 = -2090270720;
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// addi r5,r3,-30200
	ctx.r5.s64 = ctx.r3.s64 + -30200;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,4808
	ctx.r4.s64 = ctx.r11.s64 + 4808;
	// bl 0x822988c0
	ctx.lr = 0x822C195C;
	sub_822988C0(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// addi r31,r10,22604
	ctx.r31.s64 = ctx.r10.s64 + 22604;
	// addi r5,r9,-30220
	ctx.r5.s64 = ctx.r9.s64 + -30220;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,4520
	ctx.r4.s64 = ctx.r8.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C197C;
	sub_82299178(ctx, base);
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32212
	ctx.r6.s64 = -2111045632;
	// addi r5,r7,-30240
	ctx.r5.s64 = ctx.r7.s64 + -30240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r6,4720
	ctx.r4.s64 = ctx.r6.s64 + 4720;
	// bl 0x822988c0
	ctx.lr = 0x822C1994;
	sub_822988C0(ctx, base);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-31895
	ctx.r4.s64 = -2090270720;
	// addi r31,r5,22584
	ctx.r31.s64 = ctx.r5.s64 + 22584;
	// lis r11,-32208
	ctx.r11.s64 = -2110783488;
	// addi r5,r4,-30260
	ctx.r5.s64 = ctx.r4.s64 + -30260;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,4520
	ctx.r4.s64 = ctx.r11.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C19B4;
	sub_82299178(ctx, base);
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// lis r9,-32212
	ctx.r9.s64 = -2111045632;
	// addi r5,r10,-30280
	ctx.r5.s64 = ctx.r10.s64 + -30280;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r9,5080
	ctx.r4.s64 = ctx.r9.s64 + 5080;
	// bl 0x822988c0
	ctx.lr = 0x822C19CC;
	sub_822988C0(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32208
	ctx.r6.s64 = -2110783488;
	// addi r31,r8,22568
	ctx.r31.s64 = ctx.r8.s64 + 22568;
	// addi r5,r7,-30300
	ctx.r5.s64 = ctx.r7.s64 + -30300;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r6,4520
	ctx.r4.s64 = ctx.r6.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C19EC;
	sub_82299178(ctx, base);
	// lis r5,-31895
	ctx.r5.s64 = -2090270720;
	// lis r4,-32212
	ctx.r4.s64 = -2111045632;
	// addi r5,r5,-30320
	ctx.r5.s64 = ctx.r5.s64 + -30320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,5096
	ctx.r4.s64 = ctx.r4.s64 + 5096;
	// bl 0x822988c0
	ctx.lr = 0x822C1A04;
	sub_822988C0(ctx, base);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// addi r31,r3,22548
	ctx.r31.s64 = ctx.r3.s64 + 22548;
	// addi r5,r11,-30340
	ctx.r5.s64 = ctx.r11.s64 + -30340;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1A24;
	sub_82299178(ctx, base);
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32212
	ctx.r8.s64 = -2111045632;
	// addi r5,r9,-30360
	ctx.r5.s64 = ctx.r9.s64 + -30360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,5112
	ctx.r4.s64 = ctx.r8.s64 + 5112;
	// bl 0x822988c0
	ctx.lr = 0x822C1A3C;
	sub_822988C0(ctx, base);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// addi r31,r7,22536
	ctx.r31.s64 = ctx.r7.s64 + 22536;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// addi r5,r6,-30380
	ctx.r5.s64 = ctx.r6.s64 + -30380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1A5C;
	sub_82299178(ctx, base);
	// lis r3,-31895
	ctx.r3.s64 = -2090270720;
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// addi r5,r3,-30400
	ctx.r5.s64 = ctx.r3.s64 + -30400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,5376
	ctx.r4.s64 = ctx.r11.s64 + 5376;
	// bl 0x822988c0
	ctx.lr = 0x822C1A74;
	sub_822988C0(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// addi r31,r10,22520
	ctx.r31.s64 = ctx.r10.s64 + 22520;
	// addi r5,r9,-30420
	ctx.r5.s64 = ctx.r9.s64 + -30420;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,4520
	ctx.r4.s64 = ctx.r8.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1A94;
	sub_82299178(ctx, base);
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32212
	ctx.r6.s64 = -2111045632;
	// addi r5,r7,-30440
	ctx.r5.s64 = ctx.r7.s64 + -30440;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r6,1728
	ctx.r4.s64 = ctx.r6.s64 + 1728;
	// bl 0x822988c0
	ctx.lr = 0x822C1AAC;
	sub_822988C0(ctx, base);
	// lis r5,-31895
	ctx.r5.s64 = -2090270720;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// addi r5,r5,-30460
	ctx.r5.s64 = ctx.r5.s64 + -30460;
	// addi r31,r3,22500
	ctx.r31.s64 = ctx.r3.s64 + 22500;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82299178
	ctx.lr = 0x822C1ACC;
	sub_82299178(ctx, base);
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r10,-32212
	ctx.r10.s64 = -2111045632;
	// addi r5,r11,-30480
	ctx.r5.s64 = ctx.r11.s64 + -30480;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,1776
	ctx.r4.s64 = ctx.r10.s64 + 1776;
	// bl 0x822988c0
	ctx.lr = 0x822C1AE4;
	sub_822988C0(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-31895
	ctx.r8.s64 = -2090270720;
	// lis r7,-32208
	ctx.r7.s64 = -2110783488;
	// addi r31,r9,22484
	ctx.r31.s64 = ctx.r9.s64 + 22484;
	// addi r5,r8,-30500
	ctx.r5.s64 = ctx.r8.s64 + -30500;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r7,4520
	ctx.r4.s64 = ctx.r7.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1B04;
	sub_82299178(ctx, base);
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// lis r4,-32212
	ctx.r4.s64 = -2111045632;
	// addi r5,r6,-30520
	ctx.r5.s64 = ctx.r6.s64 + -30520;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,1824
	ctx.r4.s64 = ctx.r4.s64 + 1824;
	// bl 0x822988c0
	ctx.lr = 0x822C1B1C;
	sub_822988C0(ctx, base);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r10,-32208
	ctx.r10.s64 = -2110783488;
	// addi r31,r3,22468
	ctx.r31.s64 = ctx.r3.s64 + 22468;
	// addi r5,r11,-30540
	ctx.r5.s64 = ctx.r11.s64 + -30540;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r10,4520
	ctx.r4.s64 = ctx.r10.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1B3C;
	sub_82299178(ctx, base);
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32212
	ctx.r8.s64 = -2111045632;
	// addi r5,r9,-30560
	ctx.r5.s64 = ctx.r9.s64 + -30560;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,1872
	ctx.r4.s64 = ctx.r8.s64 + 1872;
	// bl 0x822988c0
	ctx.lr = 0x822C1B54;
	sub_822988C0(ctx, base);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r6,-31895
	ctx.r6.s64 = -2090270720;
	// addi r31,r7,22456
	ctx.r31.s64 = ctx.r7.s64 + 22456;
	// lis r4,-32208
	ctx.r4.s64 = -2110783488;
	// addi r5,r6,-30580
	ctx.r5.s64 = ctx.r6.s64 + -30580;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r4,4520
	ctx.r4.s64 = ctx.r4.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1B74;
	sub_82299178(ctx, base);
	// lis r3,-31895
	ctx.r3.s64 = -2090270720;
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// addi r5,r3,-30600
	ctx.r5.s64 = ctx.r3.s64 + -30600;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,5384
	ctx.r4.s64 = ctx.r11.s64 + 5384;
	// bl 0x822988c0
	ctx.lr = 0x822C1B8C;
	sub_822988C0(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-31895
	ctx.r9.s64 = -2090270720;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// addi r31,r10,22448
	ctx.r31.s64 = ctx.r10.s64 + 22448;
	// addi r5,r9,-30620
	ctx.r5.s64 = ctx.r9.s64 + -30620;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r8,4520
	ctx.r4.s64 = ctx.r8.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1BAC;
	sub_82299178(ctx, base);
	// lis r7,-31895
	ctx.r7.s64 = -2090270720;
	// lis r6,-32212
	ctx.r6.s64 = -2111045632;
	// addi r5,r7,-30640
	ctx.r5.s64 = ctx.r7.s64 + -30640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r6,5392
	ctx.r4.s64 = ctx.r6.s64 + 5392;
	// bl 0x822988c0
	ctx.lr = 0x822C1BC4;
	sub_822988C0(ctx, base);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-31895
	ctx.r4.s64 = -2090270720;
	// addi r31,r5,22428
	ctx.r31.s64 = ctx.r5.s64 + 22428;
	// lis r11,-32208
	ctx.r11.s64 = -2110783488;
	// addi r5,r4,-30660
	ctx.r5.s64 = ctx.r4.s64 + -30660;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,4520
	ctx.r4.s64 = ctx.r11.s64 + 4520;
	// bl 0x82299178
	ctx.lr = 0x822C1BE4;
	sub_82299178(ctx, base);
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// lis r9,-32212
	ctx.r9.s64 = -2111045632;
	// addi r5,r10,-30680
	ctx.r5.s64 = ctx.r10.s64 + -30680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r9,5800
	ctx.r4.s64 = ctx.r9.s64 + 5800;
	// bl 0x822988c0
	ctx.lr = 0x822C1BFC;
	sub_822988C0(ctx, base);
loc_822C1BFC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1C04"))) PPC_WEAK_FUNC(sub_822C1C04);
PPC_FUNC_IMPL(__imp__sub_822C1C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1C08"))) PPC_WEAK_FUNC(sub_822C1C08);
PPC_FUNC_IMPL(__imp__sub_822C1C08) {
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
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,22744
	ctx.r4.s64 = ctx.r11.s64 + 22744;
	// bl 0x8229a2d8
	ctx.lr = 0x822C1C2C;
	sub_8229A2D8(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r9,r10,16256
	ctx.r9.s64 = ctx.r10.s64 + 16256;
	// ori r5,r5,44828
	ctx.r5.u64 = ctx.r5.u64 | 44828;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x822C1C4C;
	sub_825A8B10(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822c1e38
	ctx.lr = 0x822C1C54;
	sub_822C1E38(ctx, base);
	// lis r8,0
	ctx.r8.s64 = 0;
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r3,9292(r30)
	PPC_STORE_U32(ctx.r30.u32 + 9292, ctx.r3.u32);
	// ori r7,r8,44824
	ctx.r7.u64 = ctx.r8.u64 | 44824;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stwx r31,r30,r7
	PPC_STORE_U32(ctx.r30.u32 + ctx.r7.u32, ctx.r31.u32);
	// bl 0x822c2fe8
	ctx.lr = 0x822C1C70;
	sub_822C2FE8(ctx, base);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// bl 0x8223e048
	ctx.lr = 0x822C1C78;
	sub_8223E048(ctx, base);
	// stw r3,9232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 9232, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822C1C94"))) PPC_WEAK_FUNC(sub_822C1C94);
PPC_FUNC_IMPL(__imp__sub_822C1C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1C98"))) PPC_WEAK_FUNC(sub_822C1C98);
PPC_FUNC_IMPL(__imp__sub_822C1C98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// addi r11,r11,15040
	ctx.r11.s64 = ctx.r11.s64 + 15040;
	// addi r3,r11,1082
	ctx.r3.s64 = ctx.r11.s64 + 1082;
	// b 0x821bf940
	sub_821BF940(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1CA8"))) PPC_WEAK_FUNC(sub_822C1CA8);
PPC_FUNC_IMPL(__imp__sub_822C1CA8) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8222a3d8
	ctx.lr = 0x822C1CC4;
	sub_8222A3D8(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,16256
	ctx.r9.s64 = ctx.r11.s64 + 16256;
	// ori r8,r10,44828
	ctx.r8.u64 = ctx.r10.u64 | 44828;
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// subf r7,r11,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r11.s64;
	// divw r3,r7,r8
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// bl 0x822c1e38
	ctx.lr = 0x822C1CE4;
	sub_822C1E38(ctx, base);
	// stw r3,9292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9292, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822C1CFC"))) PPC_WEAK_FUNC(sub_822C1CFC);
PPC_FUNC_IMPL(__imp__sub_822C1CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1D00"))) PPC_WEAK_FUNC(sub_822C1D00);
PPC_FUNC_IMPL(__imp__sub_822C1D00) {
	PPC_FUNC_PROLOGUE();
	// b 0x821e8768
	sub_821E8768(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1D04"))) PPC_WEAK_FUNC(sub_822C1D04);
PPC_FUNC_IMPL(__imp__sub_822C1D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1D08"))) PPC_WEAK_FUNC(sub_822C1D08);
PPC_FUNC_IMPL(__imp__sub_822C1D08) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82231bb8
	sub_82231BB8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1D14"))) PPC_WEAK_FUNC(sub_822C1D14);
PPC_FUNC_IMPL(__imp__sub_822C1D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1D18"))) PPC_WEAK_FUNC(sub_822C1D18);
PPC_FUNC_IMPL(__imp__sub_822C1D18) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// li r5,60
	ctx.r5.s64 = 60;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r3,r11,9232
	ctx.r3.s64 = ctx.r11.s64 + 9232;
	// bl 0x825a8c70
	ctx.lr = 0x822C1D40;
	sub_825A8C70(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822282e8
	ctx.lr = 0x822C1D48;
	sub_822282E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1D58"))) PPC_WEAK_FUNC(sub_822C1D58);
PPC_FUNC_IMPL(__imp__sub_822C1D58) {
	PPC_FUNC_PROLOGUE();
	// b 0x822c1e38
	sub_822C1E38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1D5C"))) PPC_WEAK_FUNC(sub_822C1D5C);
PPC_FUNC_IMPL(__imp__sub_822C1D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1D60"))) PPC_WEAK_FUNC(sub_822C1D60);
PPC_FUNC_IMPL(__imp__sub_822C1D60) {
	PPC_FUNC_PROLOGUE();
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x822c1e38
	sub_822C1E38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1D68"))) PPC_WEAK_FUNC(sub_822C1D68);
PPC_FUNC_IMPL(__imp__sub_822C1D68) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x822C1D70;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x822c1e38
	ctx.lr = 0x822C1D88;
	sub_822C1E38(ctx, base);
	// addi r11,r3,284
	r11.s64 = ctx.r3.s64 + 284;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// bl 0x822c1e38
	ctx.lr = 0x822C1DAC;
	sub_822C1E38(ctx, base);
	// addi r10,r3,296
	ctx.r10.s64 = ctx.r3.s64 + 296;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f11,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,4(r29)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r29.u32 + 4, temp.u32);
	// lfs f9,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,8(r29)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r29.u32 + 8, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822C1DD4"))) PPC_WEAK_FUNC(sub_822C1DD4);
PPC_FUNC_IMPL(__imp__sub_822C1DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1DD8"))) PPC_WEAK_FUNC(sub_822C1DD8);
PPC_FUNC_IMPL(__imp__sub_822C1DD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31886
	r11.s64 = -2089680896;
	// addi r10,r11,16256
	ctx.r10.s64 = r11.s64 + 16256;
	// lwz r11,32(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// stw r3,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r3.u32);
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1DF0"))) PPC_WEAK_FUNC(sub_822C1DF0);
PPC_FUNC_IMPL(__imp__sub_822C1DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31886
	r11.s64 = -2089680896;
	// addi r10,r11,16256
	ctx.r10.s64 = r11.s64 + 16256;
	// lwz r11,36(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// stw r3,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r3.u32);
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1E08"))) PPC_WEAK_FUNC(sub_822C1E08);
PPC_FUNC_IMPL(__imp__sub_822C1E08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = r11.s64 + 15040;
	// ori r8,r10,54332
	ctx.r8.u64 = ctx.r10.u64 | 54332;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r7,54336
	ctx.r6.u64 = ctx.r7.u64 | 54336;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// subf r5,r11,r3
	ctx.r5.s64 = ctx.r3.s64 - r11.s64;
	// lwzx r11,r9,r6
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// divw r3,r5,r11
	ctx.r3.s32 = PPCDivide(ctx.r5.s32, r11.s32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1E34"))) PPC_WEAK_FUNC(sub_822C1E34);
PPC_FUNC_IMPL(__imp__sub_822C1E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1E38"))) PPC_WEAK_FUNC(sub_822C1E38);
PPC_FUNC_IMPL(__imp__sub_822C1E38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = r11.s64 + 15040;
	// ori r8,r10,54336
	ctx.r8.u64 = ctx.r10.u64 | 54336;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r7,54332
	ctx.r6.u64 = ctx.r7.u64 | 54332;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mullw r10,r11,r3
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(ctx.r3.s32);
	// lwzx r11,r9,r6
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1E64"))) PPC_WEAK_FUNC(sub_822C1E64);
PPC_FUNC_IMPL(__imp__sub_822C1E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1E68"))) PPC_WEAK_FUNC(sub_822C1E68);
PPC_FUNC_IMPL(__imp__sub_822C1E68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = r11.s64 + 15040;
	// ori r8,r10,54348
	ctx.r8.u64 = ctx.r10.u64 | 54348;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r7,54344
	ctx.r6.u64 = ctx.r7.u64 | 54344;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mullw r10,r11,r3
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(ctx.r3.s32);
	// lwzx r11,r9,r6
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1E94"))) PPC_WEAK_FUNC(sub_822C1E94);
PPC_FUNC_IMPL(__imp__sub_822C1E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1E98"))) PPC_WEAK_FUNC(sub_822C1E98);
PPC_FUNC_IMPL(__imp__sub_822C1E98) {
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
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822c1ec0
	if (ctx.cr6.eq) goto loc_822C1EC0;
	// lhz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// cmplwi cr6,r11,2048
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 2048, ctx.xer);
	// blt cr6,0x822c1edc
	if (ctx.cr6.lt) goto loc_822C1EDC;
loc_822C1EC0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,22808
	ctx.r6.s64 = ctx.r11.s64 + 22808;
	// addi r3,r10,22768
	ctx.r3.s64 = ctx.r10.s64 + 22768;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,124
	ctx.r4.s64 = 124;
	// bl 0x8229a700
	ctx.lr = 0x822C1EDC;
	sub_8229A700(ctx, base);
loc_822C1EDC:
	// lhz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lis r9,-31887
	ctx.r9.s64 = -2089746432;
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// addi r9,r9,15040
	ctx.r9.s64 = ctx.r9.s64 + 15040;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r9,5180
	ctx.r10.s64 = ctx.r9.s64 + 5180;
	// rlwinm r11,r8,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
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

__attribute__((alias("__imp__sub_822C1F10"))) PPC_WEAK_FUNC(sub_822C1F10);
PPC_FUNC_IMPL(__imp__sub_822C1F10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,15040
	r11.s64 = r11.s64 + 15040;
	// ori r9,r10,54336
	ctx.r9.u64 = ctx.r10.u64 | 54336;
	// addi r8,r11,5180
	ctx.r8.s64 = r11.s64 + 5180;
	// lis r7,0
	ctx.r7.s64 = 0;
	// subf r6,r8,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r8.s64;
	// li r5,24
	ctx.r5.s64 = 24;
	// ori r4,r7,54332
	ctx.r4.u64 = ctx.r7.u64 | 54332;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// divw r3,r6,r5
	ctx.r3.s32 = PPCDivide(ctx.r6.s32, ctx.r5.s32);
	// mullw r10,r3,r10
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r10.s32);
	// lwzx r11,r11,r4
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1F4C"))) PPC_WEAK_FUNC(sub_822C1F4C);
PPC_FUNC_IMPL(__imp__sub_822C1F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C1F50"))) PPC_WEAK_FUNC(sub_822C1F50);
PPC_FUNC_IMPL(__imp__sub_822C1F50) {
	PPC_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// bne cr6,0x822c1f6c
	if (!ctx.cr6.eq) goto loc_822C1F6C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-9740
	ctx.r4.s64 = ctx.r11.s64 + -9740;
	// b 0x822c4220
	sub_822C4220(ctx, base);
	return;
loc_822C1F6C:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bltlr cr6
	if (ctx.cr6.lt) return;
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bgelr cr6
	if (!ctx.cr6.lt) return;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,16256
	ctx.r9.s64 = ctx.r11.s64 + 16256;
	// ori r8,r10,44828
	ctx.r8.u64 = ctx.r10.u64 | 44828;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// mullw r10,r3,r8
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r8.s32);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// addi r4,r7,-9740
	ctx.r4.s64 = ctx.r7.s64 + -9740;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822c4220
	sub_822C4220(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C1FA4"))) PPC_WEAK_FUNC(sub_822C1FA4);
PPC_FUNC_IMPL(__imp__sub_822C1FA4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C1FA8"))) PPC_WEAK_FUNC(sub_822C1FA8);
PPC_FUNC_IMPL(__imp__sub_822C1FA8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x82290980
	ctx.lr = 0x822C1FCC;
	sub_82290980(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,232(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f13,236(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f12,240(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// stfs f11,244(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f10,248(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f9,252(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stb r11,225(r31)
	PPC_STORE_U8(ctx.r31.u32 + 225, ctx.r11.u8);
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x822932b8
	ctx.lr = 0x822C200C;
	sub_822932B8(ctx, base);
	// stw r3,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x822C2018;
	sub_822C5498(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_822C2030"))) PPC_WEAK_FUNC(sub_822C2030);
PPC_FUNC_IMPL(__imp__sub_822C2030) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// bl 0x82290980
	ctx.lr = 0x822C2054;
	sub_82290980(ctx, base);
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
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,232(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f13,236(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f12,240(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// stfs f11,244(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f10,248(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f9,252(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lbz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// bl 0x822932b8
	ctx.lr = 0x822C208C;
	sub_822932B8(ctx, base);
	// stw r3,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x822C2098;
	sub_822C5498(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_822C20B0"))) PPC_WEAK_FUNC(sub_822C20B0);
PPC_FUNC_IMPL(__imp__sub_822C20B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C20B8;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lbz r11,226(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 226);
	// rlwinm r10,r11,0,26,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c21e8
	if (cr6.eq) goto loc_822C21E8;
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822c2174
	if (cr6.eq) goto loc_822C2174;
	// lfs f0,292(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 292);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x822c2164
	if (!cr6.gt) goto loc_822C2164;
	// lfs f13,252(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x822c2164
	if (!cr6.lt) goto loc_822C2164;
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// lfs f8,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// addi r3,r31,284
	ctx.r3.s64 = r31.s64 + 284;
	// fadds f7,f10,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// lfs f6,244(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 244);
	ctx.f6.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f4,f12,f13
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fadds f31,f4,f6
	f31.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// bl 0x822db838
	ctx.lr = 0x822C2154;
	sub_822DB838(ctx, base);
	// fmuls f3,f31,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(f31.f64 * f31.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f1,f3
	cr6.compare(ctx.f1.f64, ctx.f3.f64);
	// blt cr6,0x822c2224
	if (cr6.lt) goto loc_822C2224;
loc_822C2164:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_822C2174:
	// lfs f11,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fadds f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// lfs f5,244(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 244);
	ctx.f5.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// addi r3,r31,284
	ctx.r3.s64 = r31.s64 + 284;
	// lfs f12,-8384(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8384);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f4,100(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f3,f11,f13
	ctx.f3.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fadds f2,f3,f5
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// fsubs f31,f2,f12
	f31.f64 = double(float(ctx.f2.f64 - ctx.f12.f64));
	// bl 0x822db838
	ctx.lr = 0x822C21C8;
	sub_822DB838(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 * f31.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x822c2224
	if (!cr6.lt) goto loc_822C2224;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_822C21E8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822c5438
	ctx.lr = 0x822C21F0;
	sub_822C5438(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r10,r31,296
	ctx.r10.s64 = r31.s64 + 296;
	// addi r4,r11,2404
	ctx.r4.s64 = r11.s64 + 2404;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r10,r31,284
	ctx.r10.s64 = r31.s64 + 284;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822953c8
	ctx.lr = 0x822C2220;
	sub_822953C8(ctx, base);
	// lbz r3,153(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 153);
loc_822C2224:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_822C2230"))) PPC_WEAK_FUNC(sub_822C2230);
PPC_FUNC_IMPL(__imp__sub_822C2230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r31,0
	r31.s64 = 0;
	// lis r30,0
	r30.s64 = 0;
	// addi r11,r11,15040
	r11.s64 = r11.s64 + 15040;
	// ori r10,r10,54332
	ctx.r10.u64 = ctx.r10.u64 | 54332;
	// ori r9,r9,54336
	ctx.r9.u64 = ctx.r9.u64 | 54336;
	// ori r8,r8,54340
	ctx.r8.u64 = ctx.r8.u64 | 54340;
	// ori r31,r31,54344
	r31.u64 = r31.u64 | 54344;
	// ori r30,r30,54348
	r30.u64 = r30.u64 | 54348;
	// stwx r3,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r3.u32);
	// stwx r5,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r5.u32);
	// stwx r4,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r4.u32);
	// stwx r6,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, ctx.r6.u32);
	// stwx r7,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r7.u32);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2288"))) PPC_WEAK_FUNC(sub_822C2288);
PPC_FUNC_IMPL(__imp__sub_822C2288) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,16256
	ctx.r9.s64 = ctx.r11.s64 + 16256;
	// ori r8,r10,44828
	ctx.r8.u64 = ctx.r10.u64 | 44828;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mullw r10,r3,r8
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r8.s32);
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,9232
	ctx.r4.s64 = ctx.r11.s64 + 9232;
	// bl 0x825a8c70
	ctx.lr = 0x822C22C8;
	sub_825A8C70(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822c2418
	if (ctx.cr6.eq) goto loc_822C2418;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,28044(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822c2418
	if (!ctx.cr6.eq) goto loc_822C2418;
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// rlwinm r8,r10,0,22,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r31,r11,-29811
	ctx.r31.s64 = ctx.r11.s64 + -29811;
	// lwz r8,17600(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 17600);
	// beq cr6,0x822c2320
	if (ctx.cr6.eq) goto loc_822C2320;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822c232c
	if (!ctx.cr6.eq) goto loc_822C232C;
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r31,r10,-29811
	ctx.r31.s64 = ctx.r10.s64 + -29811;
	// stb r11,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r11.u8);
	// b 0x822c23f0
	goto loc_822C23F0;
loc_822C2320:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r11.u8);
	// b 0x822c2330
	goto loc_822C2330;
loc_822C232C:
	// lbz r11,-1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1);
loc_822C2330:
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// bne cr6,0x822c23a0
	if (!ctx.cr6.eq) goto loc_822C23A0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,16300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16300);
	// beq cr6,0x822c238c
	if (ctx.cr6.eq) goto loc_822C238C;
	// rlwinm r8,r11,0,22,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822c236c
	if (ctx.cr6.eq) goto loc_822C236C;
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c23f0
	if (ctx.cr6.eq) goto loc_822C23F0;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x822c23e4
	goto loc_822C23E4;
loc_822C236C:
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c2380
	if (ctx.cr6.eq) goto loc_822C2380;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x822c23e4
	goto loc_822C23E4;
loc_822C2380:
	// rlwinm r11,r10,0,23,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// rlwinm r11,r11,0,21,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// b 0x822c23d8
	goto loc_822C23D8;
loc_822C238C:
	// and r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x822c23d4
	if (ctx.cr6.eq) goto loc_822C23D4;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x822c23e4
	goto loc_822C23E4;
loc_822C23A0:
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// bne cr6,0x822c23f0
	if (!ctx.cr6.eq) goto loc_822C23F0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c23d4
	if (ctx.cr6.eq) goto loc_822C23D4;
	// cmpwi cr6,r10,512
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 512, ctx.xer);
	// beq cr6,0x822c23f0
	if (ctx.cr6.eq) goto loc_822C23F0;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c23d4
	if (ctx.cr6.eq) goto loc_822C23D4;
	// rlwinm r11,r10,0,23,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// rlwinm r11,r11,0,21,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c23e0
	if (!ctx.cr6.eq) goto loc_822C23E0;
loc_822C23D4:
	// rlwinm r11,r10,0,21,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
loc_822C23D8:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c23f0
	if (ctx.cr6.eq) goto loc_822C23F0;
loc_822C23E0:
	// li r11,3
	ctx.r11.s64 = 3;
loc_822C23E4:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,17600(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17600, ctx.r11.u32);
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
loc_822C23F0:
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c2418
	if (ctx.cr6.eq) goto loc_822C2418;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lwz r3,16768(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16768);
	// lfs f1,-20616(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20616);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x822C2410;
	sub_822E49B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_822C2418:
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

__attribute__((alias("__imp__sub_822C242C"))) PPC_WEAK_FUNC(sub_822C242C);
PPC_FUNC_IMPL(__imp__sub_822C242C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2430"))) PPC_WEAK_FUNC(sub_822C2430);
PPC_FUNC_IMPL(__imp__sub_822C2430) {
	PPC_FUNC_PROLOGUE();
	// b 0x821b9068
	sub_821B9068(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2434"))) PPC_WEAK_FUNC(sub_822C2434);
PPC_FUNC_IMPL(__imp__sub_822C2434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2438"))) PPC_WEAK_FUNC(sub_822C2438);
PPC_FUNC_IMPL(__imp__sub_822C2438) {
	PPC_FUNC_PROLOGUE();
	// b 0x822e0498
	sub_822E0498(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C243C"))) PPC_WEAK_FUNC(sub_822C243C);
PPC_FUNC_IMPL(__imp__sub_822C243C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2440"))) PPC_WEAK_FUNC(sub_822C2440);
PPC_FUNC_IMPL(__imp__sub_822C2440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// lis r10,-32212
	ctx.r10.s64 = -2111045632;
	// addi r5,r11,9272
	ctx.r5.s64 = ctx.r11.s64 + 9272;
	// addi r4,r10,9272
	ctx.r4.s64 = ctx.r10.s64 + 9272;
	// b 0x822fd9c0
	sub_822FD9C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2454"))) PPC_WEAK_FUNC(sub_822C2454);
PPC_FUNC_IMPL(__imp__sub_822C2454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2458"))) PPC_WEAK_FUNC(sub_822C2458);
PPC_FUNC_IMPL(__imp__sub_822C2458) {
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
	// lwz r11,16716(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16716);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822c24ac
	if (ctx.cr6.eq) goto loc_822C24AC;
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822C2480;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822c24a8
	if (!ctx.cr6.eq) goto loc_822C24A8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,22844
	ctx.r4.s64 = ctx.r11.s64 + 22844;
	// bl 0x8229a258
	ctx.lr = 0x822C2498;
	sub_8229A258(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822C24A8:
	// bl 0x822ee7d8
	ctx.lr = 0x822C24AC;
	sub_822EE7D8(ctx, base);
loc_822C24AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C24BC"))) PPC_WEAK_FUNC(sub_822C24BC);
PPC_FUNC_IMPL(__imp__sub_822C24BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C24C0"))) PPC_WEAK_FUNC(sub_822C24C0);
PPC_FUNC_IMPL(__imp__sub_822C24C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-31887
	r11.s64 = -2089746432;
	// ori r9,r10,54360
	ctx.r9.u64 = ctx.r10.u64 | 54360;
	// addi r11,r11,15040
	r11.s64 = r11.s64 + 15040;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r7,r8,54360
	ctx.r7.u64 = ctx.r8.u64 | 54360;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// addic. r10,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r10.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stwx r10,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r10.u32);
	// bne 0x822c24f8
	if (!cr0.eq) goto loc_822C24F8;
	// lis r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r9,54360
	ctx.r8.u64 = ctx.r9.u64 | 54360;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_822C24F8:
	// lis r10,-31895
	ctx.r10.s64 = -2090270720;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-29824
	ctx.r10.s64 = ctx.r10.s64 + -29824;
	// ori r8,r9,54364
	ctx.r8.u64 = ctx.r9.u64 | 54364;
	// addi r7,r10,15
	ctx.r7.s64 = ctx.r10.s64 + 15;
	// lis r6,-31887
	ctx.r6.s64 = -2089746432;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r9,r7,0,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// stw r9,-29820(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29820, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2524"))) PPC_WEAK_FUNC(sub_822C2524);
PPC_FUNC_IMPL(__imp__sub_822C2524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2528"))) PPC_WEAK_FUNC(sub_822C2528);
PPC_FUNC_IMPL(__imp__sub_822C2528) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822C2530;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,15040
	ctx.r31.s64 = ctx.r11.s64 + 15040;
	// ori r9,r10,54364
	ctx.r9.u64 = ctx.r10.u64 | 54364;
	// lis r28,-31887
	ctx.r28.s64 = -2089746432;
	// addi r8,r3,15
	ctx.r8.s64 = ctx.r3.s64 + 15;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,7
	ctx.r6.s64 = 458752;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// rlwinm r30,r8,0,0,27
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// lwz r10,-29820(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -29820);
	// ori r5,r7,54364
	ctx.r5.u64 = ctx.r7.u64 | 54364;
	// ori r29,r6,65520
	ctx.r29.u64 = ctx.r6.u64 | 65520;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// cmplw cr6,r11,r29
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// ble cr6,0x822c260c
	if (!ctx.cr6.gt) goto loc_822C260C;
	// lis r11,-31895
	ctx.r11.s64 = -2090270720;
	// lis r27,-31887
	ctx.r27.s64 = -2089746432;
	// addi r11,r11,-29824
	ctx.r11.s64 = ctx.r11.s64 + -29824;
	// addi r10,r11,15
	ctx.r10.s64 = ctx.r11.s64 + 15;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// rlwinm r25,r10,0,0,27
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r26,r11,22856
	ctx.r26.s64 = ctx.r11.s64 + 22856;
	// ori r9,r10,54360
	ctx.r9.u64 = ctx.r10.u64 | 54360;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
loc_822C25A4:
	// lwz r10,-29808(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -29808);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x822c25cc
	if (ctx.cr6.eq) goto loc_822C25CC;
	// stw r11,-29808(r27)
	PPC_STORE_U32(ctx.r27.u32 + -29808, ctx.r11.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a470
	ctx.lr = 0x822C25C0;
	sub_8229A470(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,54360
	ctx.r10.u64 = ctx.r11.u64 | 54360;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
loc_822C25CC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// addic. r11,r11,1
	ctx.xer.ca = ctx.r11.u32 > 4294967294;
	ctx.r11.s64 = ctx.r11.s64 + 1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ori r9,r10,54360
	ctx.r9.u64 = ctx.r10.u64 | 54360;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// bne 0x822c25f0
	if (!ctx.cr0.eq) goto loc_822C25F0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r10,54360
	ctx.r9.u64 = ctx.r10.u64 | 54360;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
loc_822C25F0:
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r25,-29820(r28)
	PPC_STORE_U32(ctx.r28.u32 + -29820, ctx.r25.u32);
	// cmplw cr6,r30,r29
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// ori r9,r10,54364
	ctx.r9.u64 = ctx.r10.u64 | 54364;
	// stwx r30,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u32);
	// bgt cr6,0x822c25a4
	if (ctx.cr6.gt) goto loc_822C25A4;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_822C260C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2614"))) PPC_WEAK_FUNC(sub_822C2614);
PPC_FUNC_IMPL(__imp__sub_822C2614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2618"))) PPC_WEAK_FUNC(sub_822C2618);
PPC_FUNC_IMPL(__imp__sub_822C2618) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C2620;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r30,r11,15040
	ctx.r30.s64 = ctx.r11.s64 + 15040;
	// ori r9,r10,54360
	ctx.r9.u64 = ctx.r10.u64 | 54360;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// bl 0x822f0a70
	ctx.lr = 0x822C2644;
	sub_822F0A70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x822c2660
	if (ctx.cr6.eq) goto loc_822C2660;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822ed4b0
	ctx.lr = 0x822C2658;
	sub_822ED4B0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822C2660:
	// bl 0x822f0bf0
	ctx.lr = 0x822C2664;
	sub_822F0BF0(ctx, base);
	// bl 0x822c2528
	ctx.lr = 0x822C2668;
	sub_822C2528(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// ori r10,r11,54360
	ctx.r10.u64 = ctx.r11.u64 | 54360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r5,r30,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// bl 0x822f0c00
	ctx.lr = 0x822C2680;
	sub_822F0C00(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C268C"))) PPC_WEAK_FUNC(sub_822C268C);
PPC_FUNC_IMPL(__imp__sub_822C268C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2690"))) PPC_WEAK_FUNC(sub_822C2690);
PPC_FUNC_IMPL(__imp__sub_822C2690) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C2698;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r30,r11,15040
	ctx.r30.s64 = ctx.r11.s64 + 15040;
	// ori r9,r10,54360
	ctx.r9.u64 = ctx.r10.u64 | 54360;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// bl 0x822f0a70
	ctx.lr = 0x822C26BC;
	sub_822F0A70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x822c26d8
	if (ctx.cr6.eq) goto loc_822C26D8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822f0ae0
	ctx.lr = 0x822C26D0;
	sub_822F0AE0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822C26D8:
	// bl 0x822f0bf0
	ctx.lr = 0x822C26DC;
	sub_822F0BF0(ctx, base);
	// bl 0x822c2528
	ctx.lr = 0x822C26E0;
	sub_822C2528(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// ori r10,r11,54360
	ctx.r10.u64 = ctx.r11.u64 | 54360;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r5,r30,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// bl 0x822f0c00
	ctx.lr = 0x822C26F8;
	sub_822F0C00(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2704"))) PPC_WEAK_FUNC(sub_822C2704);
PPC_FUNC_IMPL(__imp__sub_822C2704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2708"))) PPC_WEAK_FUNC(sub_822C2708);
PPC_FUNC_IMPL(__imp__sub_822C2708) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x8229ca80
	ctx.lr = 0x822C272C;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c2740
	if (ctx.cr6.eq) goto loc_822C2740;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822f6bb0
	ctx.lr = 0x822C2740;
	sub_822F6BB0(ctx, base);
loc_822C2740:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2758"))) PPC_WEAK_FUNC(sub_822C2758);
PPC_FUNC_IMPL(__imp__sub_822C2758) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x8229ca80
	ctx.lr = 0x822C2774;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c2784
	if (ctx.cr6.eq) goto loc_822C2784;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822f5d10
	ctx.lr = 0x822C2784;
	sub_822F5D10(ctx, base);
loc_822C2784:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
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

__attribute__((alias("__imp__sub_822C2798"))) PPC_WEAK_FUNC(sub_822C2798);
PPC_FUNC_IMPL(__imp__sub_822C2798) {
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8229ca80
	ctx.lr = 0x822C27B4;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822c27d4
	if (!cr6.eq) goto loc_822C27D4;
	// li r3,-1
	ctx.r3.s64 = -1;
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
loc_822C27D4:
	// li r11,254
	r11.s64 = 254;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x822ee248
	ctx.lr = 0x822C27E8;
	sub_822EE248(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// beq cr6,0x822c27f8
	if (cr6.eq) goto loc_822C27F8;
	// lbz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
loc_822C27F8:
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

__attribute__((alias("__imp__sub_822C280C"))) PPC_WEAK_FUNC(sub_822C280C);
PPC_FUNC_IMPL(__imp__sub_822C280C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2810"))) PPC_WEAK_FUNC(sub_822C2810);
PPC_FUNC_IMPL(__imp__sub_822C2810) {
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822C2824;
	sub_8229CA80(ctx, base);
	// bl 0x822f0c10
	ctx.lr = 0x822C2828;
	sub_822F0C10(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2838"))) PPC_WEAK_FUNC(sub_822C2838);
PPC_FUNC_IMPL(__imp__sub_822C2838) {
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x8229ca80
	ctx.lr = 0x822C2854;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c2864
	if (ctx.cr6.eq) goto loc_822C2864;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822f5dd0
	ctx.lr = 0x822C2864;
	sub_822F5DD0(ctx, base);
loc_822C2864:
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

__attribute__((alias("__imp__sub_822C2878"))) PPC_WEAK_FUNC(sub_822C2878);
PPC_FUNC_IMPL(__imp__sub_822C2878) {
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8229ca80
	ctx.lr = 0x822C289C;
	sub_8229CA80(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x822f0668
	ctx.lr = 0x822C28A8;
	sub_822F0668(ctx, base);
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

__attribute__((alias("__imp__sub_822C28C0"))) PPC_WEAK_FUNC(sub_822C28C0);
PPC_FUNC_IMPL(__imp__sub_822C28C0) {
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8229ca80
	ctx.lr = 0x822C28E4;
	sub_8229CA80(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x822ed768
	ctx.lr = 0x822C28F0;
	sub_822ED768(ctx, base);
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

__attribute__((alias("__imp__sub_822C2908"))) PPC_WEAK_FUNC(sub_822C2908);
PPC_FUNC_IMPL(__imp__sub_822C2908) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822C291C;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c2938
	if (cr6.eq) goto loc_822C2938;
	// bl 0x8253f548
	ctx.lr = 0x822C2928;
	sub_8253F548(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_822C2938:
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
}

__attribute__((alias("__imp__sub_822C294C"))) PPC_WEAK_FUNC(sub_822C294C);
PPC_FUNC_IMPL(__imp__sub_822C294C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2950"))) PPC_WEAK_FUNC(sub_822C2950);
PPC_FUNC_IMPL(__imp__sub_822C2950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x822C2958;
	__savegprlr_20(ctx, base);
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// lhz r3,140(r21)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r21.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822C296C;
	sub_8229CA80(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// bl 0x822f0628
	ctx.lr = 0x822C2974;
	sub_822F0628(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// bl 0x822f05c8
	ctx.lr = 0x822C2980;
	sub_822F05C8(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822f0c10
	ctx.lr = 0x822C2988;
	sub_822F0C10(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r21,296
	ctx.r3.s64 = ctx.r21.s64 + 296;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f31,144(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f0,156(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x822C29B8;
	sub_822DF4D8(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822f0310
	ctx.lr = 0x822C29C0;
	sub_822F0310(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// li r22,0
	ctx.r22.s64 = 0;
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// ble cr6,0x822c2c58
	if (!ctx.cr6.gt) goto loc_822C2C58;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// addi r24,r11,-20912
	ctx.r24.s64 = ctx.r11.s64 + -20912;
loc_822C29D8:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822ece50
	ctx.lr = 0x822C29E4;
	sub_822ECE50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c2c4c
	if (!ctx.cr6.eq) goto loc_822C2C4C;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822f0318
	ctx.lr = 0x822C29FC;
	sub_822F0318(ctx, base);
	// bl 0x822fe3c0
	ctx.lr = 0x822C2A00;
	sub_822FE3C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822c2c4c
	if (!ctx.cr6.gt) goto loc_822C2C4C;
	// addi r31,r21,284
	ctx.r31.s64 = ctx.r21.s64 + 284;
	// addi r26,r1,256
	ctx.r26.s64 = ctx.r1.s64 + 256;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_822C2A14:
	// lfs f0,8(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lwz r30,0(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lfs f13,28(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// lfs f12,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f10,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fmuls f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f7,12(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// li r28,12
	ctx.r28.s64 = 12;
	// fmuls f6,f0,f11
	ctx.f6.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// fmuls f5,f12,f9
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// fmuls f4,f10,f8
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f2,f0,f8
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f8.f64));
	// fmuls f3,f12,f8
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f9.f64));
	// fmuls f1,f7,f8
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f12,f7,f11
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f13,f7,f9
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fadds f11,f6,f5
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f5.f64));
	// fadds f10,f6,f4
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// fadds f9,f5,f4
	ctx.f9.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// fadds f8,f0,f1
	ctx.f8.f64 = double(float(ctx.f0.f64 + ctx.f1.f64));
	// stfs f8,180(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fadds f6,f12,f3
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// stfs f6,164(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fsubs f7,f2,f13
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f13.f64));
	// stfs f7,168(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f5,f3,f12
	ctx.f5.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// stfs f5,172(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f4,f13,f2
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// stfs f4,184(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fsubs f1,f0,f1
	ctx.f1.f64 = double(float(ctx.f0.f64 - ctx.f1.f64));
	// stfs f1,188(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// fsubs f3,f31,f11
	ctx.f3.f64 = double(float(ctx.f31.f64 - ctx.f11.f64));
	// stfs f3,160(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f2,f31,f10
	ctx.f2.f64 = double(float(ctx.f31.f64 - ctx.f10.f64));
	// stfs f2,176(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fsubs f0,f31,f9
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f9.f64));
	// stfs f0,192(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// lfs f13,16(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// lfs f12,20(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,200(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// lfs f11,24(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,204(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
loc_822C2AD0:
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,8(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r30
	ctx.r6.u64 = ctx.r11.u64 + ctx.r30.u64;
	// rlwinm r11,r9,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lfsx f0,r7,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r30.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dcfe0
	ctx.lr = 0x822C2B30;
	sub_822DCFE0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822dbb38
	ctx.lr = 0x822C2B40;
	sub_822DBB38(ctx, base);
	// lfs f11,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lfs f8,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lfs f7,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// lfs f5,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f7,f10
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fadds f3,f5,f9
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f4,84(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfsx f2,r8,r30
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	ctx.f2.f64 = double(temp.f32);
	// add r10,r9,r30
	ctx.r10.u64 = ctx.r9.u64 + ctx.r30.u64;
	// stfs f2,96(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lfs f1,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f0,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dcfe0
	ctx.lr = 0x822C2BD4;
	sub_822DCFE0(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822dbb38
	ctx.lr = 0x822C2BE4;
	sub_822DBB38(ctx, base);
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f9,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// lfs f8,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f6,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f5,120(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x822C2C34;
	sub_821B4AB0(ctx, base);
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne 0x822c2ad0
	if (!ctx.cr0.eq) goto loc_822C2AD0;
	// addic. r25,r25,-1
	ctx.xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r27,r27,32
	ctx.r27.s64 = ctx.r27.s64 + 32;
	// bne 0x822c2a14
	if (!ctx.cr0.eq) goto loc_822C2A14;
loc_822C2C4C:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// cmpw cr6,r22,r20
	ctx.cr6.compare<int32_t>(ctx.r22.s32, ctx.r20.s32, ctx.xer);
	// blt cr6,0x822c29d8
	if (ctx.cr6.lt) goto loc_822C29D8;
loc_822C2C58:
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2C64"))) PPC_WEAK_FUNC(sub_822C2C64);
PPC_FUNC_IMPL(__imp__sub_822C2C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2C68"))) PPC_WEAK_FUNC(sub_822C2C68);
PPC_FUNC_IMPL(__imp__sub_822C2C68) {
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
	// lhz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822C2C7C;
	sub_8229CA80(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r3,r10,1
	ctx.r3.u64 = ctx.r10.u64 ^ 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2C98"))) PPC_WEAK_FUNC(sub_822C2C98);
PPC_FUNC_IMPL(__imp__sub_822C2C98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822C2CA0;
	__savegprlr_27(ctx, base);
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
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x822c3208
	ctx.lr = 0x822C2CBC;
	sub_822C3208(ctx, base);
	// bl 0x8223a380
	ctx.lr = 0x822C2CC0;
	sub_8223A380(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C2CC4;
	sub_823011A8(ctx, base);
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = ctx.r11.s64 + 15040;
	// ori r5,r10,54352
	ctx.r5.u64 = ctx.r10.u64 | 54352;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r5,r9,r5
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// bl 0x8223e768
	ctx.lr = 0x822C2CF0;
	sub_8223E768(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C2CF4;
	sub_823011A8(ctx, base);
	// bl 0x822c3250
	ctx.lr = 0x822C2CF8;
	sub_822C3250(ctx, base);
	// bl 0x822c1c08
	ctx.lr = 0x822C2CFC;
	sub_822C1C08(ctx, base);
	// bl 0x821bca40
	ctx.lr = 0x822C2D00;
	sub_821BCA40(ctx, base);
	// lis r4,-31886
	ctx.r4.s64 = -2089680896;
	// addi r3,r4,16256
	ctx.r3.s64 = ctx.r4.s64 + 16256;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x822c1ca8
	ctx.lr = 0x822C2D10;
	sub_822C1CA8(ctx, base);
	// bl 0x8234b960
	ctx.lr = 0x822C2D14;
	sub_8234B960(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822c2d28
	if (ctx.cr6.eq) goto loc_822C2D28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c2d4c
	if (!ctx.cr6.eq) goto loc_822C2D4C;
loc_822C2D28:
	// bl 0x82571f68
	ctx.lr = 0x822C2D2C;
	sub_82571F68(ctx, base);
	// bl 0x822c4400
	ctx.lr = 0x822C2D30;
	sub_822C4400(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82125d58
	ctx.lr = 0x822C2D38;
	sub_82125D58(ctx, base);
	// bl 0x82240d98
	ctx.lr = 0x822C2D3C;
	sub_82240D98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8214f2c8
	ctx.lr = 0x822C2D48;
	sub_8214F2C8(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x822C2D4C;
	sub_82572028(ctx, base);
loc_822C2D4C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2D54"))) PPC_WEAK_FUNC(sub_822C2D54);
PPC_FUNC_IMPL(__imp__sub_822C2D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2D58"))) PPC_WEAK_FUNC(sub_822C2D58);
PPC_FUNC_IMPL(__imp__sub_822C2D58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822C2D60;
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
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// bl 0x82571f68
	ctx.lr = 0x822C2D78;
	sub_82571F68(ctx, base);
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,15040(r10)
	PPC_STORE_U32(ctx.r10.u32 + 15040, ctx.r11.u32);
	// bl 0x8223ee88
	ctx.lr = 0x822C2D8C;
	sub_8223EE88(ctx, base);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r9,16256
	ctx.r7.s64 = ctx.r9.s64 + 16256;
	// lwz r11,8(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// stw r8,9292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 9292, ctx.r8.u32);
	// lwz r3,8(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// bl 0x822c2fe8
	ctx.lr = 0x822C2DA8;
	sub_822C2FE8(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x822c2db4
	if (ctx.cr6.eq) goto loc_822C2DB4;
	// bl 0x8229aea8
	ctx.lr = 0x822C2DB4;
	sub_8229AEA8(ctx, base);
loc_822C2DB4:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,21240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21240, ctx.r11.u32);
	// bl 0x82572028
	ctx.lr = 0x822C2DC4;
	sub_82572028(ctx, base);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2c98
	ctx.lr = 0x822C2DDC;
	sub_822C2C98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2DE4"))) PPC_WEAK_FUNC(sub_822C2DE4);
PPC_FUNC_IMPL(__imp__sub_822C2DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2DE8"))) PPC_WEAK_FUNC(sub_822C2DE8);
PPC_FUNC_IMPL(__imp__sub_822C2DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,-29816(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29816, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x822c2c98
	sub_822C2C98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2E08"))) PPC_WEAK_FUNC(sub_822C2E08);
PPC_FUNC_IMPL(__imp__sub_822C2E08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// lwz r11,15040(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 15040);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x822c2e20
	if (ctx.cr6.eq) goto loc_822C2E20;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822C2E20:
	// b 0x82277458
	sub_82277458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2E24"))) PPC_WEAK_FUNC(sub_822C2E24);
PPC_FUNC_IMPL(__imp__sub_822C2E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2E28"))) PPC_WEAK_FUNC(sub_822C2E28);
PPC_FUNC_IMPL(__imp__sub_822C2E28) {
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
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,15040
	ctx.r31.s64 = ctx.r11.s64 + 15040;
	// ori r9,r10,54352
	ctx.r9.u64 = ctx.r10.u64 | 54352;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwzx r3,r31,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// bl 0x8223f860
	ctx.lr = 0x822C2E54;
	sub_8223F860(ctx, base);
	// bl 0x8223e048
	ctx.lr = 0x822C2E58;
	sub_8223E048(ctx, base);
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r3,17568(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17568, ctx.r3.u32);
	// bl 0x822c53c8
	ctx.lr = 0x822C2E6C;
	sub_822C53C8(ctx, base);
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

__attribute__((alias("__imp__sub_822C2E80"))) PPC_WEAK_FUNC(sub_822C2E80);
PPC_FUNC_IMPL(__imp__sub_822C2E80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = r11.s64 + 15040;
	// ori r8,r10,54352
	ctx.r8.u64 = ctx.r10.u64 | 54352;
	// stwx r3,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2E98"))) PPC_WEAK_FUNC(sub_822C2E98);
PPC_FUNC_IMPL(__imp__sub_822C2E98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = r11.s64 + 15040;
	// ori r8,r10,54352
	ctx.r8.u64 = ctx.r10.u64 | 54352;
	// lwzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2EB0"))) PPC_WEAK_FUNC(sub_822C2EB0);
PPC_FUNC_IMPL(__imp__sub_822C2EB0) {
	PPC_FUNC_PROLOGUE();
	// b 0x822e34e0
	sub_822E34E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2EB4"))) PPC_WEAK_FUNC(sub_822C2EB4);
PPC_FUNC_IMPL(__imp__sub_822C2EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C2EB8"))) PPC_WEAK_FUNC(sub_822C2EB8);
PPC_FUNC_IMPL(__imp__sub_822C2EB8) {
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
	ctx.lr = 0x822C2ECC;
	sub_8229BE60(ctx, base);
	// lis r31,-31887
	ctx.r31.s64 = -2089746432;
	// lwz r11,-29816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -29816);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c2f1c
	if (ctx.cr6.eq) goto loc_822C2F1C;
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,15040(r10)
	PPC_STORE_U32(ctx.r10.u32 + 15040, ctx.r11.u32);
	// bl 0x8223ee88
	ctx.lr = 0x822C2EF0;
	sub_8223EE88(ctx, base);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r9,16256
	ctx.r7.s64 = ctx.r9.s64 + 16256;
	// lwz r11,8(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// stw r8,9292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 9292, ctx.r8.u32);
	// lwz r3,8(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// bl 0x822c2fe8
	ctx.lr = 0x822C2F0C;
	sub_822C2FE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229bd10
	ctx.lr = 0x822C2F14;
	sub_8229BD10(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-29816(r31)
	PPC_STORE_U32(ctx.r31.u32 + -29816, ctx.r11.u32);
loc_822C2F1C:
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

__attribute__((alias("__imp__sub_822C2F30"))) PPC_WEAK_FUNC(sub_822C2F30);
PPC_FUNC_IMPL(__imp__sub_822C2F30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822C2F38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmpwi cr6,r31,1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 1, ctx.xer);
	// addi r29,r11,22972
	ctx.r29.s64 = ctx.r11.s64 + 22972;
	// bge cr6,0x822c2f74
	if (!ctx.cr6.lt) goto loc_822C2F74;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,22932
	ctx.r6.s64 = ctx.r11.s64 + 22932;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,173
	ctx.r4.s64 = 173;
	// bl 0x8229a700
	ctx.lr = 0x822C2F74;
	sub_8229A700(ctx, base);
loc_822C2F74:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x822c2f84
	if (ctx.cr6.lt) goto loc_822C2F84;
	// cmpwi cr6,r30,2048
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2048, ctx.xer);
	// blt cr6,0x822c2fa0
	if (ctx.cr6.lt) goto loc_822C2FA0;
loc_822C2F84:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,22896
	ctx.r6.s64 = ctx.r11.s64 + 22896;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,176
	ctx.r4.s64 = 176;
	// bl 0x8229a700
	ctx.lr = 0x822C2FA0;
	sub_8229A700(ctx, base);
loc_822C2FA0:
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,15040
	ctx.r11.s64 = ctx.r11.s64 + 15040;
	// addi r9,r11,1082
	ctx.r9.s64 = ctx.r11.s64 + 1082;
	// lhzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822aea28
	ctx.lr = 0x822C2FB8;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822C2FC8;
	sub_822EB4F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2FD0"))) PPC_WEAK_FUNC(sub_822C2FD0);
PPC_FUNC_IMPL(__imp__sub_822C2FD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,15040
	r11.s64 = r11.s64 + 15040;
	// addi r9,r11,1082
	ctx.r9.s64 = r11.s64 + 1082;
	// lhzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C2FE8"))) PPC_WEAK_FUNC(sub_822C2FE8);
PPC_FUNC_IMPL(__imp__sub_822C2FE8) {
	PPC_FUNC_PROLOGUE();
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x822e0d58
	sub_822E0D58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C2FF8"))) PPC_WEAK_FUNC(sub_822C2FF8);
PPC_FUNC_IMPL(__imp__sub_822C2FF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822C3000;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_822C3014:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c3014
	if (!ctx.cr6.eq) goto loc_822C3014;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rotlwi r30,r10,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r9,8192
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8192, ctx.xer);
	// ble cr6,0x822c3068
	if (!ctx.cr6.gt) goto loc_822C3068;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3d48
	ctx.lr = 0x822C304C;
	sub_822C3D48(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,23012
	ctx.r6.s64 = ctx.r11.s64 + 23012;
	// addi r3,r10,22972
	ctx.r3.s64 = ctx.r10.s64 + 22972;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,236
	ctx.r4.s64 = 236;
	// bl 0x8229a700
	ctx.lr = 0x822C3068;
	sub_8229A700(ctx, base);
loc_822C3068:
	// addi r11,r29,2052
	ctx.r11.s64 = ctx.r29.s64 + 2052;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// stwx r9,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r9.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// ble cr6,0x822c30b8
	if (!ctx.cr6.gt) goto loc_822C30B8;
	// li r9,46
	ctx.r9.s64 = 46;
loc_822C3094:
	// lbzx r8,r10,r28
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r28.u32);
	// cmplwi cr6,r8,37
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 37, ctx.xer);
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// bne cr6,0x822c30a8
	if (!ctx.cr6.eq) goto loc_822C30A8;
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
loc_822C30A8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r10,r30
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x822c3094
	if (ctx.cr6.lt) goto loc_822C3094;
loc_822C30B8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C30D8"))) PPC_WEAK_FUNC(sub_822C30D8);
PPC_FUNC_IMPL(__imp__sub_822C30D8) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r31,r11,16256
	ctx.r31.s64 = ctx.r11.s64 + 16256;
	// lwz r11,16256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16256);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c3118
	if (ctx.cr6.eq) goto loc_822C3118;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,23048
	ctx.r6.s64 = ctx.r11.s64 + 23048;
	// addi r3,r10,22972
	ctx.r3.s64 = ctx.r10.s64 + 22972;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,273
	ctx.r4.s64 = 273;
	// bl 0x8229a700
	ctx.lr = 0x822C3118;
	sub_8229A700(ctx, base);
loc_822C3118:
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// li r11,2048
	ctx.r11.s64 = 2048;
	// addi r10,r10,-29792
	ctx.r10.s64 = ctx.r10.s64 + -29792;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,16780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16780);
	// bl 0x822e49a8
	ctx.lr = 0x822C3144;
	sub_822E49A8(ctx, base);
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

__attribute__((alias("__imp__sub_822C3158"))) PPC_WEAK_FUNC(sub_822C3158);
PPC_FUNC_IMPL(__imp__sub_822C3158) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3190
	if (ctx.cr6.eq) goto loc_822C3190;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x822e0d58
	ctx.lr = 0x822C3190;
	sub_822E0D58(ctx, base);
loc_822C3190:
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// addi r30,r11,15040
	ctx.r30.s64 = ctx.r11.s64 + 15040;
	// addi r31,r30,1082
	ctx.r31.s64 = ctx.r30.s64 + 1082;
loc_822C319C:
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c31ac
	if (ctx.cr6.eq) goto loc_822C31AC;
	// bl 0x822afa58
	ctx.lr = 0x822C31AC;
	sub_822AFA58(ctx, base);
loc_822C31AC:
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// addi r11,r30,5178
	ctx.r11.s64 = ctx.r30.s64 + 5178;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822c319c
	if (ctx.cr6.lt) goto loc_822C319C;
	// lhz r3,1080(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1080);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c31cc
	if (ctx.cr6.eq) goto loc_822C31CC;
	// bl 0x822afa58
	ctx.lr = 0x822C31CC;
	sub_822AFA58(ctx, base);
loc_822C31CC:
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r5,r5,1212
	ctx.r5.u64 = ctx.r5.u64 | 1212;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e0d58
	ctx.lr = 0x822C31E0;
	sub_822E0D58(ctx, base);
	// bl 0x822c40d0
	ctx.lr = 0x822C31E4;
	sub_822C40D0(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,17572(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17572, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822C3208"))) PPC_WEAK_FUNC(sub_822C3208);
PPC_FUNC_IMPL(__imp__sub_822C3208) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r8,-31887
	ctx.r8.s64 = -2089746432;
	// lis r7,0
	ctx.r7.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r4,r7,54360
	ctx.r4.u64 = ctx.r7.u64 | 54360;
	// addi r6,r8,15040
	ctx.r6.s64 = ctx.r8.s64 + 15040;
	// stw r11,17572(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17572, ctx.r11.u32);
	// lis r5,-31886
	ctx.r5.s64 = -2089680896;
	// lis r3,-31945
	ctx.r3.s64 = -2093547520;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r11,r6,r4
	PPC_STORE_U32(ctx.r6.u32 + ctx.r4.u32, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,15040(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15040, ctx.r10.u32);
	// lwz r3,16764(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16764);
	// stw r9,17568(r5)
	PPC_STORE_U32(ctx.r5.u32 + 17568, ctx.r9.u32);
	// b 0x822e49b0
	sub_822E49B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C324C"))) PPC_WEAK_FUNC(sub_822C324C);
PPC_FUNC_IMPL(__imp__sub_822C324C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C3250"))) PPC_WEAK_FUNC(sub_822C3250);
PPC_FUNC_IMPL(__imp__sub_822C3250) {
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
	// li r31,5
	ctx.r31.s64 = 5;
loc_822C3264:
	// bl 0x822c4400
	ctx.lr = 0x822C3268;
	sub_822C4400(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822c4498
	ctx.lr = 0x822C3274;
	sub_822C4498(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x822c3264
	if (!ctx.cr0.eq) goto loc_822C3264;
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

__attribute__((alias("__imp__sub_822C3290"))) PPC_WEAK_FUNC(sub_822C3290);
PPC_FUNC_IMPL(__imp__sub_822C3290) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C3298;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,23080
	ctx.r4.s64 = ctx.r11.s64 + 23080;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822eb540
	ctx.lr = 0x822C32B0;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c32c4
	if (!ctx.cr6.eq) goto loc_822C32C4;
loc_822C32B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822C32C4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-13064
	ctx.r4.s64 = ctx.r11.s64 + -13064;
	// bl 0x822eb6c0
	ctx.lr = 0x822C32D4;
	sub_822EB6C0(ctx, base);
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r30,r10,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r11,16316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16316);
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822c32fc
	if (!ctx.cr6.eq) goto loc_822C32FC;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c32b8
	if (ctx.cr6.eq) goto loc_822C32B8;
loc_822C32FC:
	// bl 0x82572028
	ctx.lr = 0x822C3300;
	sub_82572028(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x822C330C;
	sub_822CF7C0(ctx, base);
	// bl 0x82571f68
	ctx.lr = 0x822C3310;
	sub_82571F68(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x822C3314;
	sub_82572028(ctx, base);
	// bl 0x82571f68
	ctx.lr = 0x822C3318;
	sub_82571F68(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3334
	if (ctx.cr6.eq) goto loc_822C3334;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x822C332C;
	sub_821BC468(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82304d68
	ctx.lr = 0x822C3334;
	sub_82304D68(ctx, base);
loc_822C3334:
	// lwz r11,16316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16316);
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c33a0
	if (ctx.cr6.eq) goto loc_822C33A0;
	// li r31,6
	ctx.r31.s64 = 6;
	// bl 0x821bc468
	ctx.lr = 0x822C3350;
	sub_821BC468(ctx, base);
	// bl 0x823079f8
	ctx.lr = 0x822C3354;
	sub_823079F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c3364
	if (!ctx.cr6.eq) goto loc_822C3364;
	// li r31,2
	ctx.r31.s64 = 2;
loc_822C3364:
	// bl 0x822c40d0
	ctx.lr = 0x822C3368;
	sub_822C40D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
	// addi r4,r10,21984
	ctx.r4.s64 = ctx.r10.s64 + 21984;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c3dc8
	ctx.lr = 0x822C338C;
	sub_822C3DC8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x822C3394;
	sub_821BC468(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82307150
	ctx.lr = 0x822C339C;
	sub_82307150(ctx, base);
	// bl 0x822c3f10
	ctx.lr = 0x822C33A0;
	sub_822C3F10(ctx, base);
loc_822C33A0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C33A8"))) PPC_WEAK_FUNC(sub_822C33A8);
PPC_FUNC_IMPL(__imp__sub_822C33A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31887
	r11.s64 = -2089746432;
	// lwz r11,15040(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 15040);
	// addi r10,r11,-2
	ctx.r10.s64 = r11.s64 + -2;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C33C0"))) PPC_WEAK_FUNC(sub_822C33C0);
PPC_FUNC_IMPL(__imp__sub_822C33C0) {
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
	// bl 0x82307868
	ctx.lr = 0x822C33D4;
	sub_82307868(ctx, base);
	// bl 0x822882f0
	ctx.lr = 0x822C33D8;
	sub_822882F0(ctx, base);
	// bl 0x822c16d8
	ctx.lr = 0x822C33DC;
	sub_822C16D8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r8,r11,24116
	ctx.r8.s64 = ctx.r11.s64 + 24116;
	// addi r3,r10,24104
	ctx.r3.s64 = ctx.r10.s64 + 24104;
	// li r7,100
	ctx.r7.s64 = 100;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x822C3400;
	sub_822E4188(ctx, base);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r8,r8,24068
	ctx.r8.s64 = ctx.r8.s64 + 24068;
	// stw r3,17528(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17528, ctx.r3.u32);
	// addi r3,r7,24088
	ctx.r3.s64 = ctx.r7.s64 + 24088;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x822C342C;
	sub_822E4188(ctx, base);
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,24044
	ctx.r8.s64 = ctx.r5.s64 + 24044;
	// li r7,98
	ctx.r7.s64 = 98;
	// stw r3,16304(r6)
	PPC_STORE_U32(ctx.r6.u32 + 16304, ctx.r3.u32);
	// addi r3,r4,-24712
	ctx.r3.s64 = ctx.r4.s64 + -24712;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,100
	ctx.r4.s64 = 100;
	// bl 0x822e4188
	ctx.lr = 0x822C3458;
	sub_822E4188(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r6,r10,23984
	ctx.r6.s64 = ctx.r10.s64 + 23984;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r3,16312(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16312, ctx.r3.u32);
	// addi r3,r9,23960
	ctx.r3.s64 = ctx.r9.s64 + 23960;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x822C347C;
	sub_822E4140(ctx, base);
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// stw r3,17584(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17584, ctx.r3.u32);
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// lfs f3,-9124(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9124);
	ctx.f3.f64 = double(temp.f32);
	// addi r8,r4,-24888
	ctx.r8.s64 = ctx.r4.s64 + -24888;
	// addi r3,r3,-24916
	ctx.r3.s64 = ctx.r3.s64 + -24916;
	// lfs f2,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// lfs f1,2416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x822C34B4;
	sub_822E41D0(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r8,r10,23932
	ctx.r8.s64 = ctx.r10.s64 + 23932;
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r3,16308(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16308, ctx.r3.u32);
	// addi r3,r9,23912
	ctx.r3.s64 = ctx.r9.s64 + 23912;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,275
	ctx.r4.s64 = 275;
	// bl 0x822e4188
	ctx.lr = 0x822C34E0;
	sub_822E4188(ctx, base);
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r8,r6,23880
	ctx.r8.s64 = ctx.r6.s64 + 23880;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// stw r3,17548(r7)
	PPC_STORE_U32(ctx.r7.u32 + 17548, ctx.r3.u32);
	// addi r3,r5,23860
	ctx.r3.s64 = ctx.r5.s64 + 23860;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,165
	ctx.r4.s64 = 165;
	// bl 0x822e4188
	ctx.lr = 0x822C350C;
	sub_822E4188(ctx, base);
	// lis r4,-31886
	ctx.r4.s64 = -2089680896;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// stw r3,17588(r4)
	PPC_STORE_U32(ctx.r4.u32 + 17588, ctx.r3.u32);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r8,r11,23824
	ctx.r8.s64 = ctx.r11.s64 + 23824;
	// addi r3,r10,23804
	ctx.r3.s64 = ctx.r10.s64 + 23804;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,115
	ctx.r4.s64 = 115;
	// bl 0x822e4188
	ctx.lr = 0x822C3538;
	sub_822E4188(ctx, base);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// addi r8,r8,23756
	ctx.r8.s64 = ctx.r8.s64 + 23756;
	// stw r3,17552(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17552, ctx.r3.u32);
	// addi r3,r7,23788
	ctx.r3.s64 = ctx.r7.s64 + 23788;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,80
	ctx.r4.s64 = 80;
	// bl 0x822e4188
	ctx.lr = 0x822C3564;
	sub_822E4188(ctx, base);
	// lis r5,-31886
	ctx.r5.s64 = -2089680896;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r6,32767
	ctx.r6.s64 = 2147418112;
	// addi r8,r4,23708
	ctx.r8.s64 = ctx.r4.s64 + 23708;
	// stw r3,17592(r5)
	PPC_STORE_U32(ctx.r5.u32 + 17592, ctx.r3.u32);
	// addi r3,r11,-29468
	ctx.r3.s64 = ctx.r11.s64 + -29468;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// bl 0x822e4188
	ctx.lr = 0x822C3594;
	sub_822E4188(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r6,1000
	ctx.r6.s64 = 1000;
	// addi r8,r9,23640
	ctx.r8.s64 = ctx.r9.s64 + 23640;
	// stw r3,17556(r10)
	PPC_STORE_U32(ctx.r10.u32 + 17556, ctx.r3.u32);
	// addi r3,r7,23688
	ctx.r3.s64 = ctx.r7.s64 + 23688;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x822C35C0;
	sub_822E4188(ctx, base);
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r31,r5,14192
	ctx.r31.s64 = ctx.r5.s64 + 14192;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r3,17596(r6)
	PPC_STORE_U32(ctx.r6.u32 + 17596, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r6,r11,23620
	ctx.r6.s64 = ctx.r11.s64 + 23620;
	// addi r3,r10,-28216
	ctx.r3.s64 = ctx.r10.s64 + -28216;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x822e4300
	ctx.lr = 0x822C35EC;
	sub_822E4300(ctx, base);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r6,r8,23592
	ctx.r6.s64 = ctx.r8.s64 + 23592;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r3,17536(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17536, ctx.r3.u32);
	// addi r3,r7,23576
	ctx.r3.s64 = ctx.r7.s64 + 23576;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4300
	ctx.lr = 0x822C3610;
	sub_822E4300(ctx, base);
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// stw r3,16252(r6)
	PPC_STORE_U32(ctx.r6.u32 + 16252, ctx.r3.u32);
	// addi r6,r5,23544
	ctx.r6.s64 = ctx.r5.s64 + 23544;
	// addi r3,r4,23524
	ctx.r3.s64 = ctx.r4.s64 + 23524;
	// li r5,4100
	ctx.r5.s64 = 4100;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x822C3634;
	sub_822E4140(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r6,r10,23476
	ctx.r6.s64 = ctx.r10.s64 + 23476;
	// li r5,68
	ctx.r5.s64 = 68;
	// stw r3,16316(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16316, ctx.r3.u32);
	// addi r3,r9,23452
	ctx.r3.s64 = ctx.r9.s64 + 23452;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x822C3658;
	sub_822E4140(ctx, base);
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,23388
	ctx.r6.s64 = ctx.r7.s64 + 23388;
	// stw r3,17576(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17576, ctx.r3.u32);
	// addi r3,r5,23428
	ctx.r3.s64 = ctx.r5.s64 + 23428;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x822e4140
	ctx.lr = 0x822C367C;
	sub_822E4140(ctx, base);
	// lis r4,-31886
	ctx.r4.s64 = -2089680896;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,23340
	ctx.r6.s64 = ctx.r11.s64 + 23340;
	// li r5,68
	ctx.r5.s64 = 68;
	// stw r3,17580(r4)
	PPC_STORE_U32(ctx.r4.u32 + 17580, ctx.r3.u32);
	// addi r3,r10,23316
	ctx.r3.s64 = ctx.r10.s64 + 23316;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x822C36A0;
	sub_822E4140(ctx, base);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r8,23292
	ctx.r6.s64 = ctx.r8.s64 + 23292;
	// li r5,72
	ctx.r5.s64 = 72;
	// stw r3,17540(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17540, ctx.r3.u32);
	// addi r3,r7,-7684
	ctx.r3.s64 = ctx.r7.s64 + -7684;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x822C36C4;
	sub_822E4140(ctx, base);
	// lis r5,-31886
	ctx.r5.s64 = -2089680896;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r6,r4,23272
	ctx.r6.s64 = ctx.r4.s64 + 23272;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r3,17544(r5)
	PPC_STORE_U32(ctx.r5.u32 + 17544, ctx.r3.u32);
	// addi r3,r11,-10348
	ctx.r3.s64 = ctx.r11.s64 + -10348;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x822C36E8;
	sub_822E4300(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r8,r9,23232
	ctx.r8.s64 = ctx.r9.s64 + 23232;
	// stw r3,16772(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16772, ctx.r3.u32);
	// addi r3,r7,-10804
	ctx.r3.s64 = ctx.r7.s64 + -10804;
	// li r7,64
	ctx.r7.s64 = 64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x822C3714;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r6,r4,23200
	ctx.r6.s64 = ctx.r4.s64 + 23200;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,-29836(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29836, ctx.r3.u32);
	// addi r3,r11,23192
	ctx.r3.s64 = ctx.r11.s64 + 23192;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x822C3738;
	sub_822E4140(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r6,r9,23112
	ctx.r6.s64 = ctx.r9.s64 + 23112;
	// li r5,4100
	ctx.r5.s64 = 4100;
	// stw r3,16296(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16296, ctx.r3.u32);
	// addi r3,r8,23088
	ctx.r3.s64 = ctx.r8.s64 + 23088;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x822C375C;
	sub_822E4140(ctx, base);
	// lis r7,-31887
	ctx.r7.s64 = -2089746432;
	// stw r3,-29800(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29800, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822C3778"))) PPC_WEAK_FUNC(sub_822C3778);
PPC_FUNC_IMPL(__imp__sub_822C3778) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,16780(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16780);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3814
	if (ctx.cr6.eq) goto loc_822C3814;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3814
	if (ctx.cr6.eq) goto loc_822C3814;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24168
	ctx.r4.s64 = ctx.r11.s64 + 24168;
	// bl 0x8229a258
	ctx.lr = 0x822C37B4;
	sub_8229A258(ctx, base);
	// bl 0x823ce9e8
	ctx.lr = 0x822C37B8;
	sub_823CE9E8(ctx, base);
	// bl 0x823ccb80
	ctx.lr = 0x822C37BC;
	sub_823CCB80(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C37C0;
	sub_823011A8(ctx, base);
	// bl 0x822c2eb8
	ctx.lr = 0x822C37C4;
	sub_822C2EB8(ctx, base);
	// bl 0x82289530
	ctx.lr = 0x822C37C8;
	sub_82289530(ctx, base);
	// bl 0x82288b78
	ctx.lr = 0x822C37CC;
	sub_82288B78(ctx, base);
	// bl 0x822c3158
	ctx.lr = 0x822C37D0;
	sub_822C3158(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,16256
	ctx.r11.s64 = ctx.r11.s64 + 16256;
	// li r9,10
	ctx.r9.s64 = 10;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_822C37E4:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x822c37e4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822C37E4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,16780(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16780);
	// bl 0x822e49a8
	ctx.lr = 0x822C37FC;
	sub_822E49A8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24136
	ctx.r4.s64 = ctx.r11.s64 + 24136;
	// bl 0x8229a258
	ctx.lr = 0x822C380C;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bd678
	ctx.lr = 0x822C3814;
	sub_821BD678(ctx, base);
loc_822C3814:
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

__attribute__((alias("__imp__sub_822C3828"))) PPC_WEAK_FUNC(sub_822C3828);
PPC_FUNC_IMPL(__imp__sub_822C3828) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822C3830;
	__savegprlr_22(ctx, base);
	// stwu r1,-1200(r1)
	ea = -1200 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// blt cr6,0x822c384c
	if (ctx.cr6.lt) goto loc_822C384C;
	// cmpwi cr6,r22,2048
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 2048, ctx.xer);
	// blt cr6,0x822c386c
	if (ctx.cr6.lt) goto loc_822C386C;
loc_822C384C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,24224
	ctx.r6.s64 = ctx.r11.s64 + 24224;
	// addi r3,r10,22972
	ctx.r3.s64 = ctx.r10.s64 + 22972;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,103
	ctx.r4.s64 = 103;
	// bl 0x8229a700
	ctx.lr = 0x822C386C;
	sub_8229A700(ctx, base);
loc_822C386C:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x822c387c
	if (!ctx.cr6.eq) goto loc_822C387C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r11,14192
	ctx.r27.s64 = ctx.r11.s64 + 14192;
loc_822C387C:
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// rlwinm r30,r22,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r11,15040
	ctx.r29.s64 = ctx.r11.s64 + 15040;
	// addi r31,r29,1082
	ctx.r31.s64 = ctx.r29.s64 + 1082;
	// lhzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x822aea28
	ctx.lr = 0x822C3894;
	sub_822AEA28(ctx, base);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_822C3898:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// beq cr6,0x822c38bc
	if (ctx.cr6.eq) goto loc_822C38BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822c3898
	if (ctx.cr6.eq) goto loc_822C3898;
loc_822C38BC:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822c39dc
	if (ctx.cr6.eq) goto loc_822C39DC;
	// lhzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x822afa58
	ctx.lr = 0x822C38CC;
	sub_822AFA58(ctx, base);
	// cmpwi cr6,r22,629
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 629, ctx.xer);
	// li r5,19
	ctx.r5.s64 = 19;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// blt cr6,0x822c38e8
	if (ctx.cr6.lt) goto loc_822C38E8;
	// bl 0x822af488
	ctx.lr = 0x822C38E4;
	sub_822AF488(ctx, base);
	// b 0x822c38ec
	goto loc_822C38EC;
loc_822C38E8:
	// bl 0x822af380
	ctx.lr = 0x822C38EC;
	sub_822AF380(ctx, base);
loc_822C38EC:
	// sthx r3,r30,r31
	PPC_STORE_U16(ctx.r30.u32 + ctx.r31.u32, ctx.r3.u16);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x822c39dc
	if (!ctx.cr6.eq) goto loc_822C39DC;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// lwz r23,8(r10)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,0(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x822c39dc
	if (!ctx.cr6.eq) goto loc_822C39DC;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_822C3918:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c3918
	if (!ctx.cr6.eq) goto loc_822C3918;
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r30,1000
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1000, ctx.xer);
	// blt cr6,0x822c39c4
	if (ctx.cr6.lt) goto loc_822C39C4;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x822c39dc
	if (!ctx.cr6.gt) goto loc_822C39DC;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r28,r8,24212
	ctx.r28.s64 = ctx.r8.s64 + 24212;
	// addi r26,r9,-18548
	ctx.r26.s64 = ctx.r9.s64 + -18548;
	// addi r25,r10,-18508
	ctx.r25.s64 = ctx.r10.s64 + -18508;
	// addi r24,r11,-18556
	ctx.r24.s64 = ctx.r11.s64 + -18556;
loc_822C3968:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x822c3978
	if (!ctx.cr6.eq) goto loc_822C3978;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// b 0x822c3988
	goto loc_822C3988;
loc_822C3978:
	// cmpwi cr6,r30,1000
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1000, ctx.xer);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// blt cr6,0x822c3988
	if (ctx.cr6.lt) goto loc_822C3988;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_822C3988:
	// li r5,1000
	ctx.r5.s64 = 1000;
	// add r4,r29,r27
	ctx.r4.u64 = ctx.r29.u64 + ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x822C3998;
	sub_822EB4F8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822c4220
	ctx.lr = 0x822C39B0;
	sub_822C4220(ctx, base);
	// addic. r30,r30,-999
	ctx.xer.ca = ctx.r30.u32 > 998;
	ctx.r30.s64 = ctx.r30.s64 + -999;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,999
	ctx.r29.s64 = ctx.r29.s64 + 999;
	// bgt 0x822c3968
	if (ctx.cr0.gt) goto loc_822C3968;
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_822C39C4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r4,r11,24200
	ctx.r4.s64 = ctx.r11.s64 + 24200;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822c4220
	ctx.lr = 0x822C39DC;
	sub_822C4220(ctx, base);
loc_822C39DC:
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C39E4"))) PPC_WEAK_FUNC(sub_822C39E4);
PPC_FUNC_IMPL(__imp__sub_822C39E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C39E8"))) PPC_WEAK_FUNC(sub_822C39E8);
PPC_FUNC_IMPL(__imp__sub_822C39E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8288(r1)
	ea = -8288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229ea70
	ctx.lr = 0x822C3A08;
	sub_8229EA70(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,8192
	ctx.r5.s64 = 8192;
	// bl 0x822eb4f8
	ctx.lr = 0x822C3A18;
	sub_822EB4F8(ctx, base);
	// lis r31,-31877
	ctx.r31.s64 = -2089091072;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,10136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10136);
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// stw r11,10136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10136, ctx.r11.u32);
	// bl 0x822c3828
	ctx.lr = 0x822C3A34;
	sub_822C3828(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229ea00
	ctx.lr = 0x822C3A40;
	sub_8229EA00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822c3828
	ctx.lr = 0x822C3A4C;
	sub_822C3828(ctx, base);
	// lwz r11,10136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10136);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,10136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10136, ctx.r11.u32);
	// addi r1,r1,8288
	ctx.r1.s64 = ctx.r1.s64 + 8288;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C3A6C"))) PPC_WEAK_FUNC(sub_822C3A6C);
PPC_FUNC_IMPL(__imp__sub_822C3A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C3A70"))) PPC_WEAK_FUNC(sub_822C3A70);
PPC_FUNC_IMPL(__imp__sub_822C3A70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822C3A78;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// bl 0x8229be60
	ctx.lr = 0x822C3A88;
	sub_8229BE60(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x822C3A8C;
	sub_82308918(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f2,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821c1ee0
	ctx.lr = 0x822C3AA8;
	sub_821C1EE0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bd7e0
	ctx.lr = 0x822C3AB0;
	sub_821BD7E0(ctx, base);
	// bl 0x82571f68
	ctx.lr = 0x822C3AB4;
	sub_82571F68(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x822C3ABC;
	sub_821BC468(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82307150
	ctx.lr = 0x822C3AC4;
	sub_82307150(ctx, base);
	// bl 0x822c0b90
	ctx.lr = 0x822C3AC8;
	sub_822C0B90(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x822C3ACC;
	sub_82572028(ctx, base);
	// bl 0x82571f68
	ctx.lr = 0x822C3AD0;
	sub_82571F68(ctx, base);
	// bl 0x82572028
	ctx.lr = 0x822C3AD4;
	sub_82572028(ctx, base);
	// bl 0x823d53b8
	ctx.lr = 0x822C3AD8;
	sub_823D53B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bc720
	ctx.lr = 0x822C3AE0;
	sub_821BC720(ctx, base);
	// bl 0x821bd540
	ctx.lr = 0x822C3AE4;
	sub_821BD540(ctx, base);
	// bl 0x822c2eb8
	ctx.lr = 0x822C3AE8;
	sub_822C2EB8(ctx, base);
	// bl 0x82289530
	ctx.lr = 0x822C3AEC;
	sub_82289530(ctx, base);
	// bl 0x82288b78
	ctx.lr = 0x822C3AF0;
	sub_82288B78(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r9,24332
	ctx.r4.s64 = ctx.r9.s64 + 24332;
	// bl 0x8229a258
	ctx.lr = 0x822C3B00;
	sub_8229A258(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r8,24320
	ctx.r4.s64 = ctx.r8.s64 + 24320;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822C3B14;
	sub_8229A258(ctx, base);
	// bl 0x822c3158
	ctx.lr = 0x822C3B18;
	sub_822C3158(ctx, base);
	// bl 0x82308978
	ctx.lr = 0x822C3B1C;
	sub_82308978(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x8229bc28
	ctx.lr = 0x822C3B24;
	sub_8229BC28(ctx, base);
	// lis r7,-31945
	ctx.r7.s64 = -2093547520;
	// lwz r11,16780(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 16780);
	// lbz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822c3b3c
	if (!ctx.cr6.eq) goto loc_822C3B3C;
	// bl 0x822c30d8
	ctx.lr = 0x822C3B3C;
	sub_822C30D8(ctx, base);
loc_822C3B3C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821af190
	ctx.lr = 0x822C3B44;
	sub_821AF190(ctx, base);
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3b74
	if (ctx.cr6.eq) goto loc_822C3B74;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821d34b8
	ctx.lr = 0x822C3B74;
	sub_821D34B8(ctx, base);
loc_822C3B74:
	// bl 0x82571f68
	ctx.lr = 0x822C3B78;
	sub_82571F68(ctx, base);
	// bl 0x822cd950
	ctx.lr = 0x822C3B7C;
	sub_822CD950(ctx, base);
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r27,r10,16256
	ctx.r27.s64 = ctx.r10.s64 + 16256;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r4,r9,21972
	ctx.r4.s64 = ctx.r9.s64 + 21972;
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
	// lwz r3,16772(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16772);
	// bl 0x822e49d0
	ctx.lr = 0x822C3BA0;
	sub_822E49D0(ctx, base);
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,17536(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17536);
	// bl 0x822e49d0
	ctx.lr = 0x822C3BB0;
	sub_822E49D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r5,19
	ctx.r5.s64 = 19;
	// addi r28,r11,14192
	ctx.r28.s64 = ctx.r11.s64 + 14192;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822af380
	ctx.lr = 0x822C3BC8;
	sub_822AF380(ctx, base);
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// addi r31,r10,15040
	ctx.r31.s64 = ctx.r10.s64 + 15040;
	// addi r29,r31,1082
	ctx.r29.s64 = ctx.r31.s64 + 1082;
	// sth r3,1080(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1080, ctx.r3.u16);
loc_822C3BD8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,19
	ctx.r5.s64 = 19;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822af380
	ctx.lr = 0x822C3BE8;
	sub_822AF380(ctx, base);
	// sth r3,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r3.u16);
	// addi r10,r31,5178
	ctx.r10.s64 = ctx.r31.s64 + 5178;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822c3bd8
	if (ctx.cr6.lt) goto loc_822C3BD8;
	// bl 0x823011a8
	ctx.lr = 0x822C3C00;
	sub_823011A8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822daf50
	ctx.lr = 0x822C3C10;
	sub_822DAF50(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821bf4f8
	ctx.lr = 0x822C3C18;
	sub_821BF4F8(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-11184
	ctx.r4.s64 = ctx.r11.s64 + -11184;
	// bl 0x82290848
	ctx.lr = 0x822C3C28;
	sub_82290848(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82299e68
	ctx.lr = 0x822C3C30;
	sub_82299E68(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82308828
	ctx.lr = 0x822C3C38;
	sub_82308828(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3C3C;
	sub_823011A8(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3C40;
	sub_823011A8(ctx, base);
	// bl 0x82288ad0
	ctx.lr = 0x822C3C44;
	sub_82288AD0(ctx, base);
	// bl 0x821d3480
	ctx.lr = 0x822C3C48;
	sub_821D3480(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x822C3C50;
	sub_821BC468(ctx, base);
	// bl 0x82304348
	ctx.lr = 0x822C3C54;
	sub_82304348(ctx, base);
	// addi r3,r3,3432
	ctx.r3.s64 = ctx.r3.s64 + 3432;
	// bl 0x82260c58
	ctx.lr = 0x822C3C5C;
	sub_82260C58(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822c2de8
	ctx.lr = 0x822C3C6C;
	sub_822C2DE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821bd4f8
	ctx.lr = 0x822C3C74;
	sub_821BD4F8(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3C78;
	sub_823011A8(ctx, base);
	// bl 0x822c39e8
	ctx.lr = 0x822C3C7C;
	sub_822C39E8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24280
	ctx.r4.s64 = ctx.r11.s64 + 24280;
	// bl 0x8229a258
	ctx.lr = 0x822C3C8C;
	sub_8229A258(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3C90;
	sub_823011A8(ctx, base);
	// lwz r3,8(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// bl 0x822c1c98
	ctx.lr = 0x822C3C98;
	sub_822C1C98(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3C9C;
	sub_823011A8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821af1d0
	ctx.lr = 0x822C3CA8;
	sub_821AF1D0(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c3cbc
	if (ctx.cr6.eq) goto loc_822C3CBC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223edf0
	ctx.lr = 0x822C3CBC;
	sub_8223EDF0(ctx, base);
loc_822C3CBC:
	// bl 0x823011a8
	ctx.lr = 0x822C3CC0;
	sub_823011A8(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822c2e28
	ctx.lr = 0x822C3CC8;
	sub_822C2E28(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3CCC;
	sub_823011A8(ctx, base);
	// bl 0x8229acb0
	ctx.lr = 0x822C3CD0;
	sub_8229ACB0(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x822C3CD4;
	sub_823011A8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,16764(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16764);
	// bl 0x822e49b0
	ctx.lr = 0x822C3CE4;
	sub_822E49B0(ctx, base);
	// bl 0x822c48d8
	ctx.lr = 0x822C3CE8;
	sub_822C48D8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x822c3d00
	if (!ctx.cr6.eq) goto loc_822C3D00;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c3290
	ctx.lr = 0x822C3CFC;
	sub_822C3290(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822C3D00:
	// bl 0x82572028
	ctx.lr = 0x822C3D04;
	sub_82572028(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x822C3D10;
	sub_822CF7C0(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x822c3d20
	if (ctx.cr6.eq) goto loc_822C3D20;
	// bl 0x822d2b60
	ctx.lr = 0x822C3D1C;
	sub_822D2B60(ctx, base);
	// bl 0x82288308
	ctx.lr = 0x822C3D20;
	sub_82288308(ctx, base);
loc_822C3D20:
	// bl 0x821af308
	ctx.lr = 0x822C3D24;
	sub_821AF308(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x822C3D28;
	sub_82308918(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// subf r5,r24,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r24.s64;
	// addi r4,r11,24260
	ctx.r4.s64 = ctx.r11.s64 + 24260;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822C3D3C;
	sub_8229A258(ctx, base);
	// bl 0x8229bb88
	ctx.lr = 0x822C3D40;
	sub_8229BB88(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C3D48"))) PPC_WEAK_FUNC(sub_822C3D48);
PPC_FUNC_IMPL(__imp__sub_822C3D48) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C3D50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24388
	ctx.r4.s64 = ctx.r11.s64 + 24388;
	// bl 0x8229a258
	ctx.lr = 0x822C3D68;
	sub_8229A258(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x822c3dbc
	if (ctx.cr6.gt) goto loc_822C3DBC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r11,24372
	ctx.r29.s64 = ctx.r11.s64 + 24372;
loc_822C3D84:
	// clrlwi r11,r31,25
	ctx.r11.u64 = ctx.r31.u32 & 0x7F;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,2052
	ctx.r11.s64 = ctx.r11.s64 + 2052;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,15
	ctx.r3.s64 = 15;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// bl 0x8229a258
	ctx.lr = 0x822C3DAC;
	sub_8229A258(ctx, base);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x822c3d84
	if (!ctx.cr6.gt) goto loc_822C3D84;
loc_822C3DBC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C3DC4"))) PPC_WEAK_FUNC(sub_822C3DC4);
PPC_FUNC_IMPL(__imp__sub_822C3DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C3DC8"))) PPC_WEAK_FUNC(sub_822C3DC8);
PPC_FUNC_IMPL(__imp__sub_822C3DC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822C3DD0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,-10804
	ctx.r3.s64 = ctx.r11.s64 + -10804;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x822e3310
	ctx.lr = 0x822C3DF8;
	sub_822E3310(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c3e1c
	if (ctx.cr6.eq) goto loc_822C3E1C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,22348
	ctx.r4.s64 = ctx.r11.s64 + 22348;
	// bl 0x8229a258
	ctx.lr = 0x822C3E10;
	sub_8229A258(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C3E1C:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// addi r11,r11,16320
	ctx.r11.s64 = ctx.r11.s64 + 16320;
	// bne cr6,0x822c3e60
	if (!ctx.cr6.eq) goto loc_822C3E60;
	// lbz r10,1204(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1204);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c3e58
	if (ctx.cr6.eq) goto loc_822C3E58;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,24592
	ctx.r4.s64 = ctx.r11.s64 + 24592;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a470
	ctx.lr = 0x822C3E4C;
	sub_8229A470(ctx, base);
	// li r3,-2
	ctx.r3.s64 = -2;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C3E58:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1204(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1204, ctx.r10.u8);
loc_822C3E60:
	// lwz r10,1200(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1200);
	// cmpwi cr6,r10,3
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 3, ctx.xer);
	// blt cr6,0x822c3e8c
	if (ctx.cr6.lt) goto loc_822C3E8C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,24536
	ctx.r4.s64 = ctx.r11.s64 + 24536;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a470
	ctx.lr = 0x822C3E80;
	sub_8229A470(ctx, base);
	// li r3,-3
	ctx.r3.s64 = -3;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C3E8C:
	// lwz r9,1200(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1200);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r10,1200(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1200);
	// li r5,64
	ctx.r5.s64 = 64;
	// mulli r9,r9,400
	ctx.r9.s64 = ctx.r9.s64 * 400;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// add r31,r9,r11
	ctx.r31.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r8,1200(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1200, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x822C3EB4;
	sub_822EB4F8(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x822eb4f8
	ctx.lr = 0x822C3EC4;
	sub_822EB4F8(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// bl 0x822eb4f8
	ctx.lr = 0x822C3ED4;
	sub_822EB4F8(ctx, base);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// stw r27,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r27.u32);
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// bne cr6,0x822c3ef8
	if (!ctx.cr6.eq) goto loc_822C3EF8;
	// bl 0x82288b98
	ctx.lr = 0x822C3EE8;
	sub_82288B98(ctx, base);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// stb r26,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r26.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C3EF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r26,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r26.u8);
	// stw r3,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C3F0C"))) PPC_WEAK_FUNC(sub_822C3F0C);
PPC_FUNC_IMPL(__imp__sub_822C3F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C3F10"))) PPC_WEAK_FUNC(sub_822C3F10);
PPC_FUNC_IMPL(__imp__sub_822C3F10) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x822C3F18;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r28,r11,16320
	ctx.r28.s64 = ctx.r11.s64 + 16320;
	// lwz r11,1200(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1200);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c3f80
	if (ctx.cr6.eq) goto loc_822C3F80;
	// bl 0x82227940
	ctx.lr = 0x822C3F34;
	sub_82227940(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822c3f8c
	if (ctx.cr6.eq) goto loc_822C3F8C;
	// bl 0x82227940
	ctx.lr = 0x822C3F40;
	sub_82227940(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3f8c
	if (ctx.cr6.eq) goto loc_822C3F8C;
	// bl 0x82227940
	ctx.lr = 0x822C3F50;
	sub_82227940(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3f8c
	if (ctx.cr6.eq) goto loc_822C3F8C;
	// lwz r3,240(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// bl 0x82160a18
	ctx.lr = 0x822C3F64;
	sub_82160A18(ctx, base);
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// bne cr6,0x822c3f8c
	if (!ctx.cr6.eq) goto loc_822C3F8C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24732
	ctx.r4.s64 = ctx.r11.s64 + 24732;
	// bl 0x8229a258
	ctx.lr = 0x822C3F80;
	sub_8229A258(ctx, base);
loc_822C3F80:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822C3F8C:
	// bl 0x821801f0
	ctx.lr = 0x822C3F90;
	sub_821801F0(ctx, base);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpw cr6,r3,r9
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x822c3fc4
	if (ctx.cr6.eq) goto loc_822C3FC4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24664
	ctx.r4.s64 = ctx.r11.s64 + 24664;
	// bl 0x8229a258
	ctx.lr = 0x822C3FB8;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822C3FC4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-10804
	ctx.r3.s64 = ctx.r11.s64 + -10804;
	// bl 0x822e3310
	ctx.lr = 0x822C3FD0;
	sub_822E3310(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c3ff4
	if (ctx.cr6.eq) goto loc_822C3FF4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,22348
	ctx.r4.s64 = ctx.r11.s64 + 22348;
	// bl 0x8229a258
	ctx.lr = 0x822C3FE8;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_822C3FF4:
	// bl 0x8234bdc8
	ctx.lr = 0x822C3FF8;
	sub_8234BDC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c3f80
	if (ctx.cr6.eq) goto loc_822C3F80;
	// lwz r11,1200(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1200);
	// li r24,0
	ctx.r24.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822c40b4
	if (!ctx.cr6.gt) goto loc_822C40B4;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// addi r26,r11,24428
	ctx.r26.s64 = ctx.r11.s64 + 24428;
	// addi r25,r10,24484
	ctx.r25.s64 = ctx.r10.s64 + 24484;
	// addi r29,r9,24512
	ctx.r29.s64 = ctx.r9.s64 + 24512;
loc_822C4034:
	// bl 0x822c2e98
	ctx.lr = 0x822C4038;
	sub_822C2E98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224a4e0
	ctx.lr = 0x822C4044;
	sub_8224A4E0(ctx, base);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822C4050:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x822c4074
	if (ctx.cr6.eq) goto loc_822C4074;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822c4050
	if (ctx.cr6.eq) goto loc_822C4050;
loc_822C4074:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822c4094
	if (!ctx.cr6.eq) goto loc_822C4094;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822C4088;
	sub_8229A258(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x822C4094;
	sub_82298750(ctx, base);
loc_822C4094:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x822c40a0
	if (ctx.cr6.eq) goto loc_822C40A0;
	// li r24,1
	ctx.r24.s64 = 1;
loc_822C40A0:
	// lwz r11,1200(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1200);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,400
	ctx.r31.s64 = ctx.r31.s64 + 400;
	// cmpw cr6,r27,r11
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822c4034
	if (ctx.cr6.lt) goto loc_822C4034;
loc_822C40B4:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stb r11,1204(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1204, ctx.r11.u8);
	// stw r10,1200(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1200, ctx.r10.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C40D0"))) PPC_WEAK_FUNC(sub_822C40D0);
PPC_FUNC_IMPL(__imp__sub_822C40D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,16320
	ctx.r9.s64 = ctx.r10.s64 + 16320;
	// stw r11,1200(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1200, r11.u32);
	// stb r11,1204(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1204, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C40E8"))) PPC_WEAK_FUNC(sub_822C40E8);
PPC_FUNC_IMPL(__imp__sub_822C40E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C40F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// addi r30,r11,24788
	ctx.r30.s64 = ctx.r11.s64 + 24788;
loc_822C4104:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eb540
	ctx.lr = 0x822C4114;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c4128
	if (!ctx.cr6.eq) goto loc_822C4128;
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,45
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 45, ctx.xer);
	// beq cr6,0x822c4164
	if (ctx.cr6.eq) goto loc_822C4164;
loc_822C4128:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c416c
	if (ctx.cr6.eq) goto loc_822C416C;
	// cmpwi cr6,r11,47
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 47, ctx.xer);
	// beq cr6,0x822c414c
	if (ctx.cr6.eq) goto loc_822C414C;
	// cmpwi cr6,r11,92
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 92, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x822c4150
	if (!ctx.cr6.eq) goto loc_822C4150;
loc_822C414C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822C4150:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c4128
	if (ctx.cr6.eq) goto loc_822C4128;
	// b 0x822c4104
	goto loc_822C4104;
loc_822C4164:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x822c4170
	goto loc_822C4170;
loc_822C416C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822C4170:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c418c
	if (!ctx.cr6.eq) goto loc_822C418C;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,16252(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16252);
	// bl 0x822e49d0
	ctx.lr = 0x822C418C;
	sub_822E49D0(ctx, base);
loc_822C418C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C4194"))) PPC_WEAK_FUNC(sub_822C4194);
PPC_FUNC_IMPL(__imp__sub_822C4194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4198"))) PPC_WEAK_FUNC(sub_822C4198);
PPC_FUNC_IMPL(__imp__sub_822C4198) {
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
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r9,128
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 128, ctx.xer);
	// bne cr6,0x822c41e8
	if (!ctx.cr6.eq) goto loc_822C41E8;
	// bl 0x822c3d48
	ctx.lr = 0x822C41CC;
	sub_822C3D48(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,24840
	ctx.r6.s64 = ctx.r11.s64 + 24840;
	// addi r3,r10,24800
	ctx.r3.s64 = ctx.r10.s64 + 24800;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,448
	ctx.r4.s64 = 448;
	// bl 0x8229a700
	ctx.lr = 0x822C41E8;
	sub_8229A700(ctx, base);
loc_822C41E8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// clrlwi r4,r11,25
	ctx.r4.u64 = ctx.r11.u32 & 0x7F;
	// bl 0x822c2ff8
	ctx.lr = 0x822C4204;
	sub_822C2FF8(ctx, base);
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

__attribute__((alias("__imp__sub_822C421C"))) PPC_WEAK_FUNC(sub_822C421C);
PPC_FUNC_IMPL(__imp__sub_822C421C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4220"))) PPC_WEAK_FUNC(sub_822C4220);
PPC_FUNC_IMPL(__imp__sub_822C4220) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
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
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// ld r12,-12288(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -12288);
	// ld r12,-16384(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16384);
	// stwu r1,-16496(r1)
	ea = -16496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,16528
	ctx.r10.s64 = ctx.r1.s64 + 16528;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,16384
	ctx.r4.s64 = 16384;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x825a9450
	ctx.lr = 0x822C427C;
	sub_825A9450(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822c428c
	if (ctx.cr6.eq) goto loc_822C428C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x822c42a4
	goto loc_822C42A4;
loc_822C428C:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x822c42ac
	if (!ctx.cr6.eq) goto loc_822C42AC;
loc_822C42A4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x822c4198
	ctx.lr = 0x822C42AC;
	sub_822C4198(ctx, base);
loc_822C42AC:
	// addi r1,r1,16496
	ctx.r1.s64 = ctx.r1.s64 + 16496;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C42C0"))) PPC_WEAK_FUNC(sub_822C42C0);
PPC_FUNC_IMPL(__imp__sub_822C42C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822C42C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82288d88
	ctx.lr = 0x822C42F0;
	sub_82288D88(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x822c4330
	if (ctx.cr6.gt) goto loc_822C4330;
loc_822C4304:
	// clrlwi r11,r31,25
	ctx.r11.u64 = ctx.r31.u32 & 0x7F;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r11,r11,2052
	ctx.r11.s64 = ctx.r11.s64 + 2052;
	// li r4,4
	ctx.r4.s64 = 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82288d88
	ctx.lr = 0x822C4320;
	sub_82288D88(ctx, base);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x822c4304
	if (!ctx.cr6.gt) goto loc_822C4304;
loc_822C4330:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x82288d88
	ctx.lr = 0x822C4340;
	sub_82288D88(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C4348"))) PPC_WEAK_FUNC(sub_822C4348);
PPC_FUNC_IMPL(__imp__sub_822C4348) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822C4350;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r10,r11,16256
	ctx.r10.s64 = ctx.r11.s64 + 16256;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r28,r30,4
	ctx.r28.s64 = ctx.r30.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82288d98
	ctx.lr = 0x822C4378;
	sub_82288D98(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x822c43b8
	if (ctx.cr6.gt) goto loc_822C43B8;
loc_822C438C:
	// clrlwi r11,r31,25
	ctx.r11.u64 = ctx.r31.u32 & 0x7F;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r11,r11,2052
	ctx.r11.s64 = ctx.r11.s64 + 2052;
	// li r4,4
	ctx.r4.s64 = 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82288d98
	ctx.lr = 0x822C43A8;
	sub_82288D98(ctx, base);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x822c438c
	if (!ctx.cr6.gt) goto loc_822C438C;
loc_822C43B8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x82288d98
	ctx.lr = 0x822C43C8;
	sub_82288D98(ctx, base);
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x821801e0
	ctx.lr = 0x822C43D0;
	sub_821801E0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C43D8"))) PPC_WEAK_FUNC(sub_822C43D8);
PPC_FUNC_IMPL(__imp__sub_822C43D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// addi r3,r10,24512
	ctx.r3.s64 = ctx.r10.s64 + 24512;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x822c3dc8
	sub_822C3DC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C43FC"))) PPC_WEAK_FUNC(sub_822C43FC);
PPC_FUNC_IMPL(__imp__sub_822C43FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4400"))) PPC_WEAK_FUNC(sub_822C4400);
PPC_FUNC_IMPL(__imp__sub_822C4400) {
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
	// lis r31,-31877
	ctx.r31.s64 = -2089091072;
	// lwz r11,10136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10136);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822c4448
	if (ctx.cr6.eq) goto loc_822C4448;
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229ea00
	ctx.lr = 0x822C4430;
	sub_8229EA00(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822c3828
	ctx.lr = 0x822C443C;
	sub_822C3828(ctx, base);
	// lwz r11,10136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10136);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,10136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10136, ctx.r11.u32);
loc_822C4448:
	// rlwinm r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c4474
	if (ctx.cr6.eq) goto loc_822C4474;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229ea70
	ctx.lr = 0x822C445C;
	sub_8229EA70(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822c3828
	ctx.lr = 0x822C4468;
	sub_822C3828(ctx, base);
	// lwz r11,10136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10136);
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// stw r11,10136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10136, ctx.r11.u32);
loc_822C4474:
	// bl 0x821b50a0
	ctx.lr = 0x822C4478;
	sub_821B50A0(ctx, base);
	// bl 0x8223fe00
	ctx.lr = 0x822C447C;
	sub_8223FE00(ctx, base);
	// bl 0x822c24c0
	ctx.lr = 0x822C4480;
	sub_822C24C0(ctx, base);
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

__attribute__((alias("__imp__sub_822C4494"))) PPC_WEAK_FUNC(sub_822C4494);
PPC_FUNC_IMPL(__imp__sub_822C4494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4498"))) PPC_WEAK_FUNC(sub_822C4498);
PPC_FUNC_IMPL(__imp__sub_822C4498) {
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
	// bl 0x821b52a0
	ctx.lr = 0x822C44B8;
	sub_821B52A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822407a0
	ctx.lr = 0x822C44C4;
	sub_822407A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b52f0
	ctx.lr = 0x822C44CC;
	sub_821B52F0(ctx, base);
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

__attribute__((alias("__imp__sub_822C44E8"))) PPC_WEAK_FUNC(sub_822C44E8);
PPC_FUNC_IMPL(__imp__sub_822C44E8) {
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
	// lis r11,-31887
	r11.s64 = -2089746432;
	// addi r31,r11,15040
	r31.s64 = r11.s64 + 15040;
loc_822C4500:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a0d50
	ctx.lr = 0x822C4508;
	sub_822A0D50(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c451c
	if (!cr6.eq) goto loc_822C451C;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822c4500
	if (cr6.eq) goto loc_822C4500;
loc_822C451C:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4540
	if (!cr6.eq) goto loc_822C4540;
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
loc_822C4540:
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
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

__attribute__((alias("__imp__sub_822C4568"))) PPC_WEAK_FUNC(sub_822C4568);
PPC_FUNC_IMPL(__imp__sub_822C4568) {
	PPC_FUNC_PROLOGUE();
	PPCContext env{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C4570;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
loc_822C4574:
	// bl 0x822a1230
	ctx.lr = 0x822C4578;
	sub_822A1230(ctx, base);
	// bl 0x825abae0
	ctx.lr = 0x822C457C;
	env = ctx;
	temp.s64 = setjmp(*reinterpret_cast<jmp_buf*>(base + ctx.r3.u32));
	if (temp.s64 != 0) ctx = env;
	ctx.r3 = temp;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c4574
	if (!ctx.cr6.eq) goto loc_822C4574;
	// bl 0x822a0b40
	ctx.lr = 0x822C4588;
	sub_822A0B40(ctx, base);
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// addi r31,r11,15040
	ctx.r31.s64 = ctx.r11.s64 + 15040;
loc_822C4590:
	// bl 0x822a0d40
	ctx.lr = 0x822C4594;
	sub_822A0D40(ctx, base);
	// bl 0x822c44e8
	ctx.lr = 0x822C4598;
	sub_822C44E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4590
	if (ctx.cr6.eq) goto loc_822C4590;
	// bl 0x82308918
	ctx.lr = 0x822C45A4;
	sub_82308918(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822c4400
	ctx.lr = 0x822C45AC;
	sub_822C4400(ctx, base);
	// bl 0x821b52a0
	ctx.lr = 0x822C45B0;
	sub_821B52A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822407a0
	ctx.lr = 0x822C45BC;
	sub_822407A0(ctx, base);
	// bl 0x821b52f0
	ctx.lr = 0x822C45C0;
	sub_821B52F0(ctx, base);
	// bl 0x822a0d40
	ctx.lr = 0x822C45C4;
	sub_822A0D40(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x822C45C8;
	sub_82308918(ctx, base);
	// subf r29,r30,r3
	ctx.r29.s64 = ctx.r3.s64 - ctx.r30.s64;
	// bl 0x822a1000
	ctx.lr = 0x822C45D0;
	sub_822A1000(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd80
	ctx.lr = 0x822C45D8;
	sub_822ECD80(ctx, base);
	// bl 0x822a0e90
	ctx.lr = 0x822C45DC;
	sub_822A0E90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c4614
	if (!ctx.cr6.eq) goto loc_822C4614;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd98
	ctx.lr = 0x822C45EC;
	sub_822ECD98(ctx, base);
	// bl 0x822a0e90
	ctx.lr = 0x822C45F0;
	sub_822A0E90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c460c
	if (!ctx.cr6.eq) goto loc_822C460C;
loc_822C45F8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x822C4600;
	sub_822A09D0(ctx, base);
	// bl 0x822a0e90
	ctx.lr = 0x822C4604;
	sub_822A0E90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c45f8
	if (ctx.cr6.eq) goto loc_822C45F8;
loc_822C460C:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd80
	ctx.lr = 0x822C4614;
	sub_822ECD80(ctx, base);
loc_822C4614:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,10
	ctx.r3.s64 = 10;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// bl 0x822ecd98
	ctx.lr = 0x822C4624;
	sub_822ECD98(ctx, base);
	// bl 0x822a0f60
	ctx.lr = 0x822C4628;
	sub_822A0F60(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x822c4644
	if (ctx.cr6.eq) goto loc_822C4644;
loc_822C4630:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822a09d0
	ctx.lr = 0x822C4638;
	sub_822A09D0(ctx, base);
	// bl 0x822a0f60
	ctx.lr = 0x822C463C;
	sub_822A0F60(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822c4630
	if (!ctx.cr6.eq) goto loc_822C4630;
loc_822C4644:
	// bl 0x822c44e8
	ctx.lr = 0x822C4648;
	sub_822C44E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4590
	if (ctx.cr6.eq) goto loc_822C4590;
	// bl 0x82308918
	ctx.lr = 0x822C4654;
	sub_82308918(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822a0ff0
	ctx.lr = 0x822C465C;
	sub_822A0FF0(ctx, base);
	// bl 0x822c53c8
	ctx.lr = 0x822C4660;
	sub_822C53C8(ctx, base);
	// bl 0x821af318
	ctx.lr = 0x822C4664;
	sub_821AF318(ctx, base);
	// bl 0x822a0fd0
	ctx.lr = 0x822C4668;
	sub_822A0FD0(ctx, base);
	// bl 0x822c3f10
	ctx.lr = 0x822C466C;
	sub_822C3F10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4678
	if (ctx.cr6.eq) goto loc_822C4678;
	// bl 0x82288308
	ctx.lr = 0x822C4678;
	sub_82288308(ctx, base);
loc_822C4678:
	// bl 0x82308918
	ctx.lr = 0x822C467C;
	sub_82308918(ctx, base);
	// subf r11,r30,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r30.s64;
	// add r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r10,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r10.u32);
	// b 0x822c4590
	goto loc_822C4590;
}

__attribute__((alias("__imp__sub_822C468C"))) PPC_WEAK_FUNC(sub_822C468C);
PPC_FUNC_IMPL(__imp__sub_822C468C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4690"))) PPC_WEAK_FUNC(sub_822C4690);
PPC_FUNC_IMPL(__imp__sub_822C4690) {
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
	// lis r11,-32212
	ctx.r11.s64 = -2111045632;
	// addi r3,r11,17768
	ctx.r3.s64 = ctx.r11.s64 + 17768;
	// bl 0x822a1758
	ctx.lr = 0x822C46A8;
	sub_822A1758(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c46c0
	if (!ctx.cr6.eq) goto loc_822C46C0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,24864
	ctx.r3.s64 = ctx.r11.s64 + 24864;
	// bl 0x82307258
	ctx.lr = 0x822C46C0;
	sub_82307258(ctx, base);
loc_822C46C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C46D0"))) PPC_WEAK_FUNC(sub_822C46D0);
PPC_FUNC_IMPL(__imp__sub_822C46D0) {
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
	// lis r31,-31886
	ctx.r31.s64 = -2089680896;
	// lwz r3,17560(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17560);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822c471c
	if (!ctx.cr6.eq) goto loc_822C471C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r6,32767
	ctx.r6.s64 = 2147418112;
	// addi r8,r11,24952
	ctx.r8.s64 = ctx.r11.s64 + 24952;
	// addi r3,r10,24940
	ctx.r3.s64 = ctx.r10.s64 + 24940;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x822C4718;
	sub_822E4188(ctx, base);
	// stw r3,17560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17560, ctx.r3.u32);
loc_822C471C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c475c
	if (ctx.cr6.eq) goto loc_822C475C;
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,15040
	ctx.r8.s64 = ctx.r10.s64 + 15040;
	// ori r7,r9,54356
	ctx.r7.u64 = ctx.r9.u64 | 54356;
	// mulli r6,r11,1000
	ctx.r6.s64 = ctx.r11.s64 * 1000;
	// lwzx r5,r8,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmpw cr6,r6,r5
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x822c475c
	if (!ctx.cr6.lt) goto loc_822C475C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,24896
	ctx.r4.s64 = ctx.r11.s64 + 24896;
	// bl 0x8229a258
	ctx.lr = 0x822C4758;
	sub_8229A258(ctx, base);
	// bl 0x8229bee8
	ctx.lr = 0x822C475C;
	sub_8229BEE8(ctx, base);
loc_822C475C:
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

__attribute__((alias("__imp__sub_822C4770"))) PPC_WEAK_FUNC(sub_822C4770);
PPC_FUNC_IMPL(__imp__sub_822C4770) {
	PPC_FUNC_PROLOGUE();
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lwz r11,17572(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 17572);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,15040
	ctx.r11.s64 = ctx.r11.s64 + 15040;
	// stw r10,17572(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17572, ctx.r10.u32);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c47a0
	if (ctx.cr6.eq) goto loc_822C47A0;
	// b 0x822a0d30
	sub_822A0D30(ctx, base);
	return;
loc_822C47A0:
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// b 0x822c4400
	sub_822C4400(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C47B8"))) PPC_WEAK_FUNC(sub_822C47B8);
PPC_FUNC_IMPL(__imp__sub_822C47B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C47BC"))) PPC_WEAK_FUNC(sub_822C47BC);
PPC_FUNC_IMPL(__imp__sub_822C47BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C47C0"))) PPC_WEAK_FUNC(sub_822C47C0);
PPC_FUNC_IMPL(__imp__sub_822C47C0) {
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
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lwz r11,17572(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 17572);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c48c4
	if (ctx.cr6.eq) goto loc_822C48C4;
	// lis r10,-31887
	ctx.r10.s64 = -2089746432;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r31,r10,15040
	ctx.r31.s64 = ctx.r10.s64 + 15040;
	// stw r11,17572(r9)
	PPC_STORE_U32(ctx.r9.u32 + 17572, ctx.r11.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c48a4
	if (ctx.cr6.eq) goto loc_822C48A4;
	// bl 0x822a0ca0
	ctx.lr = 0x822C4800;
	sub_822A0CA0(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4810
	if (!ctx.cr6.eq) goto loc_822C4810;
	// bl 0x822a0f50
	ctx.lr = 0x822C4810;
	sub_822A0F50(ctx, base);
loc_822C4810:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4874
	if (!ctx.cr6.eq) goto loc_822C4874;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd80
	ctx.lr = 0x822C4824;
	sub_822ECD80(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c486c
	if (ctx.cr6.eq) goto loc_822C486C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,54356
	ctx.r8.u64 = ctx.r11.u64 | 54356;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r6,r9,54356
	ctx.r6.u64 = ctx.r9.u64 | 54356;
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// addi r10,r11,50
	ctx.r10.s64 = ctx.r11.s64 + 50;
	// stw r8,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r8.u32);
	// stwx r10,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r10.u32);
	// stw r11,17568(r7)
	PPC_STORE_U32(ctx.r7.u32 + 17568, ctx.r11.u32);
loc_822C486C:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd98
	ctx.lr = 0x822C4874;
	sub_822ECD98(ctx, base);
loc_822C4874:
	// bl 0x822a0cf8
	ctx.lr = 0x822C4878;
	sub_822A0CF8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c48c4
	if (!ctx.cr6.eq) goto loc_822C48C4;
loc_822C4880:
	// bl 0x8229bbb0
	ctx.lr = 0x822C4884;
	sub_8229BBB0(ctx, base);
	// bl 0x822a0cf8
	ctx.lr = 0x822C4888;
	sub_822A0CF8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4880
	if (ctx.cr6.eq) goto loc_822C4880;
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
loc_822C48A4:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c48c4
	if (!ctx.cr6.eq) goto loc_822C48C4;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822c4498
	ctx.lr = 0x822C48C4;
	sub_822C4498(ctx, base);
loc_822C48C4:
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

__attribute__((alias("__imp__sub_822C48D8"))) PPC_WEAK_FUNC(sub_822C48D8);
PPC_FUNC_IMPL(__imp__sub_822C48D8) {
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
	// lis r31,-31887
	ctx.r31.s64 = -2089746432;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r30,r31,15040
	ctx.r30.s64 = ctx.r31.s64 + 15040;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// bl 0x822a0b40
	ctx.lr = 0x822C4900;
	sub_822A0B40(ctx, base);
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// lwz r11,16296(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 16296);
	// addi r5,r6,16256
	ctx.r5.s64 = ctx.r6.s64 + 16256;
	// lwz r3,8(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// stw r10,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r10.u32);
	// stw r9,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r9.u32);
	// stw r8,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r8.u32);
	// stb r11,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r11.u8);
	// bl 0x822c1c98
	ctx.lr = 0x822C4938;
	sub_822C1C98(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,15040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15040, ctx.r11.u32);
	// bl 0x821af2a8
	ctx.lr = 0x822C4944;
	sub_821AF2A8(ctx, base);
	// lis r4,-32075
	ctx.r4.s64 = -2102067200;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r4,16976
	ctx.r3.s64 = ctx.r4.s64 + 16976;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r11.u32);
	// stw r10,340(r3)
	PPC_STORE_U32(ctx.r3.u32 + 340, ctx.r10.u32);
	// bl 0x8223e048
	ctx.lr = 0x822C4960;
	sub_8223E048(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,54356
	ctx.r10.u64 = ctx.r11.u64 | 54356;
	// stwx r3,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_822C4984"))) PPC_WEAK_FUNC(sub_822C4984);
PPC_FUNC_IMPL(__imp__sub_822C4984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4988"))) PPC_WEAK_FUNC(sub_822C4988);
PPC_FUNC_IMPL(__imp__sub_822C4988) {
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
	// lis r11,-31887
	r11.s64 = -2089746432;
	// addi r31,r11,15040
	r31.s64 = r11.s64 + 15040;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822c49e0
	if (cr6.eq) goto loc_822C49E0;
	// li r11,0
	r11.s64 = 0;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// lwsync 
	PPC_LWSYNC();
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822c49e0
	if (cr6.eq) goto loc_822C49E0;
loc_822C49CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x822C49D4;
	sub_822A09D0(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822c49cc
	if (!cr6.eq) goto loc_822C49CC;
loc_822C49E0:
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

__attribute__((alias("__imp__sub_822C49F4"))) PPC_WEAK_FUNC(sub_822C49F4);
PPC_FUNC_IMPL(__imp__sub_822C49F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C49F8"))) PPC_WEAK_FUNC(sub_822C49F8);
PPC_FUNC_IMPL(__imp__sub_822C49F8) {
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
	// bl 0x822a1198
	ctx.lr = 0x822C4A0C;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822c4a48
	if (!cr6.eq) goto loc_822C4A48;
	// lis r11,-31887
	r11.s64 = -2089746432;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r31,r11,15040
	r31.s64 = r11.s64 + 15040;
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822c4a48
	if (!cr6.eq) goto loc_822C4A48;
loc_822C4A34:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822a09d0
	ctx.lr = 0x822C4A3C;
	sub_822A09D0(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822c4a34
	if (cr6.eq) goto loc_822C4A34;
loc_822C4A48:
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

__attribute__((alias("__imp__sub_822C4A5C"))) PPC_WEAK_FUNC(sub_822C4A5C);
PPC_FUNC_IMPL(__imp__sub_822C4A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4A60"))) PPC_WEAK_FUNC(sub_822C4A60);
PPC_FUNC_IMPL(__imp__sub_822C4A60) {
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
	// bl 0x822a1198
	ctx.lr = 0x822C4A70;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822c4a90
	if (!cr6.eq) goto loc_822C4A90;
	// lwsync 
	PPC_LWSYNC();
	// lis r11,-31887
	r11.s64 = -2089746432;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,15040
	ctx.r9.s64 = r11.s64 + 15040;
	// stw r10,24(r9)
	PPC_STORE_U32(ctx.r9.u32 + 24, ctx.r10.u32);
loc_822C4A90:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C4AA0"))) PPC_WEAK_FUNC(sub_822C4AA0);
PPC_FUNC_IMPL(__imp__sub_822C4AA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822C4AA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// addi r31,r11,15040
	ctx.r31.s64 = ctx.r11.s64 + 15040;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4acc
	if (!ctx.cr6.eq) goto loc_822C4ACC;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822C4ACC:
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c4bb8
	if (ctx.cr6.eq) goto loc_822C4BB8;
	// bl 0x82308918
	ctx.lr = 0x822C4AE4;
	sub_82308918(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822a0f98
	ctx.lr = 0x822C4AEC;
	sub_822A0F98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c4b74
	if (!ctx.cr6.eq) goto loc_822C4B74;
	// lis r30,-31886
	ctx.r30.s64 = -2089680896;
loc_822C4AF8:
	// bl 0x8229a8a0
	ctx.lr = 0x822C4AFC;
	sub_8229A8A0(ctx, base);
	// lwz r11,17572(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17572);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4b3c
	if (!ctx.cr6.eq) goto loc_822C4B3C;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,17572(r30)
	PPC_STORE_U32(ctx.r30.u32 + 17572, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c4b24
	if (ctx.cr6.eq) goto loc_822C4B24;
	// bl 0x822a0d30
	ctx.lr = 0x822C4B20;
	sub_822A0D30(ctx, base);
	// b 0x822c4b3c
	goto loc_822C4B3C;
loc_822C4B24:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4b3c
	if (!ctx.cr6.eq) goto loc_822C4B3C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x822c4400
	ctx.lr = 0x822C4B3C;
	sub_822C4400(ctx, base);
loc_822C4B3C:
	// bl 0x822a0f40
	ctx.lr = 0x822C4B40;
	sub_822A0F40(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd80
	ctx.lr = 0x822C4B48;
	sub_822ECD80(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4b5c
	if (!ctx.cr6.eq) goto loc_822C4B5C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822a0df8
	ctx.lr = 0x822C4B5C;
	sub_822A0DF8(ctx, base);
loc_822C4B5C:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd98
	ctx.lr = 0x822C4B64;
	sub_822ECD98(ctx, base);
	// bl 0x8229bbb0
	ctx.lr = 0x822C4B68;
	sub_8229BBB0(ctx, base);
	// bl 0x822a0f98
	ctx.lr = 0x822C4B6C;
	sub_822A0F98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4af8
	if (ctx.cr6.eq) goto loc_822C4AF8;
loc_822C4B74:
	// bl 0x82308918
	ctx.lr = 0x822C4B78;
	sub_82308918(ctx, base);
	// subf r11,r29,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r29.s64;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// bl 0x822a0f50
	ctx.lr = 0x822C4B84;
	sub_822A0F50(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd80
	ctx.lr = 0x822C4B8C;
	sub_822ECD80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subfic r3,r11,50
	ctx.xer.ca = ctx.r11.u32 <= 50;
	ctx.r3.s64 = 50 - ctx.r11.s64;
	// bl 0x822a0df8
	ctx.lr = 0x822C4BA0;
	sub_822A0DF8(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd98
	ctx.lr = 0x822C4BA8;
	sub_822ECD98(ctx, base);
	// bl 0x822a0fe0
	ctx.lr = 0x822C4BAC;
	sub_822A0FE0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822C4BB8:
	// bl 0x822c47c0
	ctx.lr = 0x822C4BBC;
	sub_822C47C0(ctx, base);
	// bl 0x822c3f10
	ctx.lr = 0x822C4BC0;
	sub_822C3F10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4bcc
	if (ctx.cr6.eq) goto loc_822C4BCC;
	// bl 0x82288308
	ctx.lr = 0x822C4BCC;
	sub_82288308(ctx, base);
loc_822C4BCC:
	// bl 0x822c53c8
	ctx.lr = 0x822C4BD0;
	sub_822C53C8(ctx, base);
	// bl 0x821af318
	ctx.lr = 0x822C4BD4;
	sub_821AF318(ctx, base);
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// lwz r11,16764(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16764);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822c4bfc
	if (!ctx.cr6.eq) goto loc_822C4BFC;
	// bl 0x822c4770
	ctx.lr = 0x822C4BFC;
	sub_822C4770(ctx, base);
loc_822C4BFC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822C4C08"))) PPC_WEAK_FUNC(sub_822C4C08);
PPC_FUNC_IMPL(__imp__sub_822C4C08) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31886
	r11.s64 = -2089680896;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r10,r11,16256
	ctx.r10.s64 = r11.s64 + 16256;
	// lwz r11,8(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// subf r7,r8,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpwi cr6,r7,32
	cr6.compare<int32_t>(ctx.r7.s32, 32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822C4C34"))) PPC_WEAK_FUNC(sub_822C4C34);
PPC_FUNC_IMPL(__imp__sub_822C4C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822C4C38"))) PPC_WEAK_FUNC(sub_822C4C38);
PPC_FUNC_IMPL(__imp__sub_822C4C38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822C4C40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31886
	ctx.r28.s64 = -2089680896;
	// lis r11,-31887
	ctx.r11.s64 = -2089746432;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r31,r11,15040
	ctx.r31.s64 = ctx.r11.s64 + 15040;
	// lwz r11,17572(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17572);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4c94
	if (!ctx.cr6.eq) goto loc_822C4C94;
	// lbz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,17572(r28)
	PPC_STORE_U32(ctx.r28.u32 + 17572, ctx.r11.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822c4c7c
	if (ctx.cr6.eq) goto loc_822C4C7C;
	// bl 0x822a0d30
	ctx.lr = 0x822C4C78;
	sub_822A0D30(ctx, base);
	// b 0x822c4c94
	goto loc_822C4C94;
loc_822C4C7C:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4c94
	if (!ctx.cr6.eq) goto loc_822C4C94;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x822c4400
	ctx.lr = 0x822C4C94;
	sub_822C4400(ctx, base);
loc_822C4C94:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c4cb4
	if (ctx.cr6.eq) goto loc_822C4CB4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bcac0
	ctx.lr = 0x822C4CAC;
	sub_821BCAC0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C4CB4:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r9,32512
	ctx.r9.s64 = 2130706432;
	// ori r8,r10,54356
	ctx.r8.u64 = ctx.r10.u64 | 54356;
	// add r10,r11,r27
	ctx.r10.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x822c4cec
	if (!ctx.cr6.gt) goto loc_822C4CEC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,25012
	ctx.r3.s64 = ctx.r11.s64 + 25012;
	// bl 0x8229bea0
	ctx.lr = 0x822C4CE4;
	sub_8229BEA0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C4CEC:
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// addi r6,r8,16256
	ctx.r6.s64 = ctx.r8.s64 + 16256;
	// lwz r9,16(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmpw cr6,r9,r7
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x822c4d18
	if (ctx.cr6.lt) goto loc_822C4D18;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,24980
	ctx.r3.s64 = ctx.r11.s64 + 24980;
	// bl 0x8229bea0
	ctx.lr = 0x822C4D10;
	sub_8229BEA0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C4D18:
	// lbz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// lis r26,-31886
	ctx.r26.s64 = -2089680896;
	// subfic r30,r10,50
	ctx.xer.ca = ctx.r10.u32 <= 50;
	ctx.r30.s64 = 50 - ctx.r10.s64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x822c4d98
	if (ctx.cr6.eq) goto loc_822C4D98;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd80
	ctx.lr = 0x822C4D34;
	sub_822ECD80(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ori r9,r11,54356
	ctx.r9.u64 = ctx.r11.u64 | 54356;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// ble cr6,0x822c4dc8
	if (!ctx.cr6.gt) goto loc_822C4DC8;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822c4d90
	if (!ctx.cr6.eq) goto loc_822C4D90;
	// lwz r10,17568(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 17568);
	// subf r29,r30,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subf. r10,r10,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r10.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt 0x822c4d90
	if (ctx.cr0.lt) goto loc_822C4D90;
	// bl 0x822a0f50
	ctx.lr = 0x822C4D68;
	sub_822A0F50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a0df8
	ctx.lr = 0x822C4D70;
	sub_822A0DF8(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd98
	ctx.lr = 0x822C4D78;
	sub_822ECD98(ctx, base);
	// stw r29,17568(r26)
	PPC_STORE_U32(ctx.r26.u32 + 17568, ctx.r29.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bcac0
	ctx.lr = 0x822C4D88;
	sub_821BCAC0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C4D90:
	// li r10,50
	ctx.r10.s64 = 50;
	// b 0x822c4dcc
	goto loc_822C4DCC;
loc_822C4D98:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x822c4dcc
	if (!ctx.cr6.gt) goto loc_822C4DCC;
	// lwz r9,17568(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 17568);
	// subf r10,r30,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// subf. r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// blt 0x822c4d90
	if (ctx.cr0.lt) goto loc_822C4D90;
	// stw r10,17568(r26)
	PPC_STORE_U32(ctx.r26.u32 + 17568, ctx.r10.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bcac0
	ctx.lr = 0x822C4DC0;
	sub_821BCAC0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_822C4DC8:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_822C4DCC:
	// lis r8,0
	ctx.r8.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// ori r7,r8,54356
	ctx.r7.u64 = ctx.r8.u64 | 54356;
	// addi r6,r11,50
	ctx.r6.s64 = ctx.r11.s64 + 50;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// addi r4,r10,-50
	ctx.r4.s64 = ctx.r10.s64 + -50;
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r6,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r6.u32);
loc_822C4DF0:
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// stw r4,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r4.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822c4eb8
	if (!ctx.cr6.eq) goto loc_822C4EB8;
	// lwz r11,16764(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16764);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822c4eb8
	if (!ctx.cr6.eq) goto loc_822C4EB8;
	// bl 0x822c4c08
	ctx.lr = 0x822C4E14;
	sub_822C4C08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822c4eb8
	if (!ctx.cr6.eq) goto loc_822C4EB8;
	// cmpwi cr6,r4,50
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 50, ctx.xer);
	// blt cr6,0x822c4ecc
	if (ctx.cr6.lt) goto loc_822C4ECC;
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c4ec0
	if (!ctx.cr6.eq) goto loc_822C4EC0;
	// bl 0x822c47c0
	ctx.lr = 0x822C4E34;
	sub_822C47C0(ctx, base);
	// bl 0x822c3f10
	ctx.lr = 0x822C4E38;
	sub_822C3F10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822c4e44
	if (ctx.cr6.eq) goto loc_822C4E44;
	// bl 0x82288308
	ctx.lr = 0x822C4E44;
	sub_82288308(ctx, base);
loc_822C4E44:
	// lwz r10,17572(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17572);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822c4e84
	if (!ctx.cr6.eq) goto loc_822C4E84;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,17572(r28)
	PPC_STORE_U32(ctx.r28.u32 + 17572, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c4e78
	if (ctx.cr6.eq) goto loc_822C4E78;
	// bl 0x822a0d30
	ctx.lr = 0x822C4E74;
	sub_822A0D30(ctx, base);
	// b 0x822c4e84
	goto loc_822C4E84;
loc_822C4E78:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x822c4400
	ctx.lr = 0x822C4E84;
	sub_822C4400(ctx, base);
loc_822C4E84:
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r8,0
	ctx.r8.s64 = 0;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// ori r7,r9,54356
	ctx.r7.u64 = ctx.r9.u64 | 54356;
	// addi r4,r11,-50
	ctx.r4.s64 = ctx.r11.s64 + -50;
	// ori r5,r8,54356
	ctx.r5.u64 = ctx.r8.u64 | 54356;
	// addi r10,r10,50
	ctx.r10.s64 = ctx.r10.s64 + 50;
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// addi r6,r11,50
	ctx.r6.s64 = ctx.r11.s64 + 50;
	// stwx r6,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r6.u32);
	// b 0x822c4df0
	goto loc_822C4DF0;
loc_822C4EB8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
loc_822C4EC0:
	// subf r27,r4,r27
	ctx.r27.s64 = ctx.r27.s64 - ctx.r4.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r4,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r4.u32);
loc_822C4ECC:
	// lbz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822c4f14
	if (ctx.cr6.eq) goto loc_822C4F14;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822c4ef4
	if (ctx.cr6.eq) goto loc_822C4EF4;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// subfic r3,r4,50
	ctx.xer.ca = ctx.r4.u32 <= 50;
	ctx.r3.s64 = 50 - ctx.r4.s64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// b 0x822c4ef8
	goto loc_822C4EF8;
loc_822C4EF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822C4EF8:
	// bl 0x822a0df8
	ctx.lr = 0x822C4EFC;
	sub_822A0DF8(ctx, base);
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x822ecd98
	ctx.lr = 0x822C4F04;
	sub_822ECD98(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// ori r10,r11,54356
	ctx.r10.u64 = ctx.r11.u64 | 54356;
	// lwzx r6,r31,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
loc_822C4F14:
	// add r11,r6,r4
	ctx.r11.u64 = ctx.r6.u64 + ctx.r4.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r11,r11,-50
	ctx.r11.s64 = ctx.r11.s64 + -50;
	// stw r11,17568(r26)
	PPC_STORE_U32(ctx.r26.u32 + 17568, ctx.r11.u32);
	// bl 0x821bcac0
	ctx.lr = 0x822C4F28;
	sub_821BCAC0(ctx, base);
	// bl 0x822c46d0
	ctx.lr = 0x822C4F2C;
	sub_822C46D0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

