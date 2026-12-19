#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_823942F4"))) PPC_WEAK_FUNC(sub_823942F4);
PPC_FUNC_IMPL(__imp__sub_823942F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823942F8"))) PPC_WEAK_FUNC(sub_823942F8);
PPC_FUNC_IMPL(__imp__sub_823942F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9084(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9084);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394354
	if (!cr6.eq) goto loc_82394354;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9084(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9084, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9088
	r31.s64 = ctx.r9.s64 + -9088;
	// addi r4,r8,31092
	ctx.r4.s64 = ctx.r8.s64 + 31092;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239433C;
	sub_821FC658(ctx, base);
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
loc_82394354:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9088
	ctx.r3.s64 = r11.s64 + -9088;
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

__attribute__((alias("__imp__sub_82394370"))) PPC_WEAK_FUNC(sub_82394370);
PPC_FUNC_IMPL(__imp__sub_82394370) {
	PPC_FUNC_PROLOGUE();
	// b 0x823942f8
	sub_823942F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394374"))) PPC_WEAK_FUNC(sub_82394374);
PPC_FUNC_IMPL(__imp__sub_82394374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394378"))) PPC_WEAK_FUNC(sub_82394378);
PPC_FUNC_IMPL(__imp__sub_82394378) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9076(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9076);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823943d4
	if (!cr6.eq) goto loc_823943D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9076(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9076, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9080
	r31.s64 = ctx.r9.s64 + -9080;
	// addi r4,r8,31140
	ctx.r4.s64 = ctx.r8.s64 + 31140;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823943BC;
	sub_821FC658(ctx, base);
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
loc_823943D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9080
	ctx.r3.s64 = r11.s64 + -9080;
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

__attribute__((alias("__imp__sub_823943F0"))) PPC_WEAK_FUNC(sub_823943F0);
PPC_FUNC_IMPL(__imp__sub_823943F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394378
	sub_82394378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823943F4"))) PPC_WEAK_FUNC(sub_823943F4);
PPC_FUNC_IMPL(__imp__sub_823943F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823943F8"))) PPC_WEAK_FUNC(sub_823943F8);
PPC_FUNC_IMPL(__imp__sub_823943F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9068(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9068);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394454
	if (!cr6.eq) goto loc_82394454;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9068(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9068, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9072
	r31.s64 = ctx.r9.s64 + -9072;
	// addi r4,r8,31192
	ctx.r4.s64 = ctx.r8.s64 + 31192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239443C;
	sub_821FC658(ctx, base);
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
loc_82394454:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9072
	ctx.r3.s64 = r11.s64 + -9072;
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

__attribute__((alias("__imp__sub_82394470"))) PPC_WEAK_FUNC(sub_82394470);
PPC_FUNC_IMPL(__imp__sub_82394470) {
	PPC_FUNC_PROLOGUE();
	// b 0x823943f8
	sub_823943F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394474"))) PPC_WEAK_FUNC(sub_82394474);
PPC_FUNC_IMPL(__imp__sub_82394474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394478"))) PPC_WEAK_FUNC(sub_82394478);
PPC_FUNC_IMPL(__imp__sub_82394478) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9060(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9060);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823944d4
	if (!cr6.eq) goto loc_823944D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9060(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9060, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9064
	r31.s64 = ctx.r9.s64 + -9064;
	// addi r4,r8,31236
	ctx.r4.s64 = ctx.r8.s64 + 31236;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823944BC;
	sub_821FC658(ctx, base);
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
loc_823944D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9064
	ctx.r3.s64 = r11.s64 + -9064;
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

__attribute__((alias("__imp__sub_823944F0"))) PPC_WEAK_FUNC(sub_823944F0);
PPC_FUNC_IMPL(__imp__sub_823944F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394478
	sub_82394478(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823944F4"))) PPC_WEAK_FUNC(sub_823944F4);
PPC_FUNC_IMPL(__imp__sub_823944F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823944F8"))) PPC_WEAK_FUNC(sub_823944F8);
PPC_FUNC_IMPL(__imp__sub_823944F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9052(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9052);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394554
	if (!cr6.eq) goto loc_82394554;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9052(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9052, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9056
	r31.s64 = ctx.r9.s64 + -9056;
	// addi r4,r8,31288
	ctx.r4.s64 = ctx.r8.s64 + 31288;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239453C;
	sub_821FC658(ctx, base);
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
loc_82394554:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9056
	ctx.r3.s64 = r11.s64 + -9056;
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

__attribute__((alias("__imp__sub_82394570"))) PPC_WEAK_FUNC(sub_82394570);
PPC_FUNC_IMPL(__imp__sub_82394570) {
	PPC_FUNC_PROLOGUE();
	// b 0x823944f8
	sub_823944F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394574"))) PPC_WEAK_FUNC(sub_82394574);
PPC_FUNC_IMPL(__imp__sub_82394574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394578"))) PPC_WEAK_FUNC(sub_82394578);
PPC_FUNC_IMPL(__imp__sub_82394578) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9044(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9044);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823945d4
	if (!cr6.eq) goto loc_823945D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9044(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9044, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9048
	r31.s64 = ctx.r9.s64 + -9048;
	// addi r4,r8,31340
	ctx.r4.s64 = ctx.r8.s64 + 31340;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823945BC;
	sub_821FC658(ctx, base);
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
loc_823945D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9048
	ctx.r3.s64 = r11.s64 + -9048;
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

__attribute__((alias("__imp__sub_823945F0"))) PPC_WEAK_FUNC(sub_823945F0);
PPC_FUNC_IMPL(__imp__sub_823945F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394578
	sub_82394578(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823945F4"))) PPC_WEAK_FUNC(sub_823945F4);
PPC_FUNC_IMPL(__imp__sub_823945F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823945F8"))) PPC_WEAK_FUNC(sub_823945F8);
PPC_FUNC_IMPL(__imp__sub_823945F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9036(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9036);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394654
	if (!cr6.eq) goto loc_82394654;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9036(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9036, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9040
	r31.s64 = ctx.r9.s64 + -9040;
	// addi r4,r8,31384
	ctx.r4.s64 = ctx.r8.s64 + 31384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239463C;
	sub_821FC658(ctx, base);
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
loc_82394654:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9040
	ctx.r3.s64 = r11.s64 + -9040;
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

__attribute__((alias("__imp__sub_82394670"))) PPC_WEAK_FUNC(sub_82394670);
PPC_FUNC_IMPL(__imp__sub_82394670) {
	PPC_FUNC_PROLOGUE();
	// b 0x823945f8
	sub_823945F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394674"))) PPC_WEAK_FUNC(sub_82394674);
PPC_FUNC_IMPL(__imp__sub_82394674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394678"))) PPC_WEAK_FUNC(sub_82394678);
PPC_FUNC_IMPL(__imp__sub_82394678) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9028(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9028);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823946d4
	if (!cr6.eq) goto loc_823946D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9028(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9028, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9032
	r31.s64 = ctx.r9.s64 + -9032;
	// addi r4,r8,31436
	ctx.r4.s64 = ctx.r8.s64 + 31436;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823946BC;
	sub_821FC658(ctx, base);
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
loc_823946D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9032
	ctx.r3.s64 = r11.s64 + -9032;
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

__attribute__((alias("__imp__sub_823946F0"))) PPC_WEAK_FUNC(sub_823946F0);
PPC_FUNC_IMPL(__imp__sub_823946F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394678
	sub_82394678(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823946F4"))) PPC_WEAK_FUNC(sub_823946F4);
PPC_FUNC_IMPL(__imp__sub_823946F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823946F8"))) PPC_WEAK_FUNC(sub_823946F8);
PPC_FUNC_IMPL(__imp__sub_823946F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9020(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9020);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394754
	if (!cr6.eq) goto loc_82394754;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9020(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9020, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9024
	r31.s64 = ctx.r9.s64 + -9024;
	// addi r4,r8,31484
	ctx.r4.s64 = ctx.r8.s64 + 31484;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239473C;
	sub_821FC658(ctx, base);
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
loc_82394754:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9024
	ctx.r3.s64 = r11.s64 + -9024;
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

__attribute__((alias("__imp__sub_82394770"))) PPC_WEAK_FUNC(sub_82394770);
PPC_FUNC_IMPL(__imp__sub_82394770) {
	PPC_FUNC_PROLOGUE();
	// b 0x823946f8
	sub_823946F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394774"))) PPC_WEAK_FUNC(sub_82394774);
PPC_FUNC_IMPL(__imp__sub_82394774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394778"))) PPC_WEAK_FUNC(sub_82394778);
PPC_FUNC_IMPL(__imp__sub_82394778) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9012(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9012);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823947d4
	if (!cr6.eq) goto loc_823947D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9012(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9012, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9016
	r31.s64 = ctx.r9.s64 + -9016;
	// addi r4,r8,31536
	ctx.r4.s64 = ctx.r8.s64 + 31536;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823947BC;
	sub_821FC658(ctx, base);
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
loc_823947D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9016
	ctx.r3.s64 = r11.s64 + -9016;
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

__attribute__((alias("__imp__sub_823947F0"))) PPC_WEAK_FUNC(sub_823947F0);
PPC_FUNC_IMPL(__imp__sub_823947F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394778
	sub_82394778(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823947F4"))) PPC_WEAK_FUNC(sub_823947F4);
PPC_FUNC_IMPL(__imp__sub_823947F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823947F8"))) PPC_WEAK_FUNC(sub_823947F8);
PPC_FUNC_IMPL(__imp__sub_823947F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-9004(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9004);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394854
	if (!cr6.eq) goto loc_82394854;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9004(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9004, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9008
	r31.s64 = ctx.r9.s64 + -9008;
	// addi r4,r8,31592
	ctx.r4.s64 = ctx.r8.s64 + 31592;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239483C;
	sub_821FC658(ctx, base);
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
loc_82394854:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9008
	ctx.r3.s64 = r11.s64 + -9008;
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

__attribute__((alias("__imp__sub_82394870"))) PPC_WEAK_FUNC(sub_82394870);
PPC_FUNC_IMPL(__imp__sub_82394870) {
	PPC_FUNC_PROLOGUE();
	// b 0x823947f8
	sub_823947F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394874"))) PPC_WEAK_FUNC(sub_82394874);
PPC_FUNC_IMPL(__imp__sub_82394874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394878"))) PPC_WEAK_FUNC(sub_82394878);
PPC_FUNC_IMPL(__imp__sub_82394878) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8996(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8996);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823948d4
	if (!cr6.eq) goto loc_823948D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8996(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8996, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9000
	r31.s64 = ctx.r9.s64 + -9000;
	// addi r4,r8,31640
	ctx.r4.s64 = ctx.r8.s64 + 31640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823948BC;
	sub_821FC658(ctx, base);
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
loc_823948D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9000
	ctx.r3.s64 = r11.s64 + -9000;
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

__attribute__((alias("__imp__sub_823948F0"))) PPC_WEAK_FUNC(sub_823948F0);
PPC_FUNC_IMPL(__imp__sub_823948F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394878
	sub_82394878(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823948F4"))) PPC_WEAK_FUNC(sub_823948F4);
PPC_FUNC_IMPL(__imp__sub_823948F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823948F8"))) PPC_WEAK_FUNC(sub_823948F8);
PPC_FUNC_IMPL(__imp__sub_823948F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8988(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8988);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394954
	if (!cr6.eq) goto loc_82394954;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8988(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8988, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8992
	r31.s64 = ctx.r9.s64 + -8992;
	// addi r4,r8,31692
	ctx.r4.s64 = ctx.r8.s64 + 31692;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239493C;
	sub_821FC658(ctx, base);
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
loc_82394954:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8992
	ctx.r3.s64 = r11.s64 + -8992;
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

__attribute__((alias("__imp__sub_82394970"))) PPC_WEAK_FUNC(sub_82394970);
PPC_FUNC_IMPL(__imp__sub_82394970) {
	PPC_FUNC_PROLOGUE();
	// b 0x823948f8
	sub_823948F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394974"))) PPC_WEAK_FUNC(sub_82394974);
PPC_FUNC_IMPL(__imp__sub_82394974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394978"))) PPC_WEAK_FUNC(sub_82394978);
PPC_FUNC_IMPL(__imp__sub_82394978) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8980(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8980);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823949d4
	if (!cr6.eq) goto loc_823949D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8980(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8980, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8984
	r31.s64 = ctx.r9.s64 + -8984;
	// addi r4,r8,31740
	ctx.r4.s64 = ctx.r8.s64 + 31740;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823949BC;
	sub_821FC658(ctx, base);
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
loc_823949D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8984
	ctx.r3.s64 = r11.s64 + -8984;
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

__attribute__((alias("__imp__sub_823949F0"))) PPC_WEAK_FUNC(sub_823949F0);
PPC_FUNC_IMPL(__imp__sub_823949F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394978
	sub_82394978(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823949F4"))) PPC_WEAK_FUNC(sub_823949F4);
PPC_FUNC_IMPL(__imp__sub_823949F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823949F8"))) PPC_WEAK_FUNC(sub_823949F8);
PPC_FUNC_IMPL(__imp__sub_823949F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8972(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8972);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394a54
	if (!cr6.eq) goto loc_82394A54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8972(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8972, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8976
	r31.s64 = ctx.r9.s64 + -8976;
	// addi r4,r8,31796
	ctx.r4.s64 = ctx.r8.s64 + 31796;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394A3C;
	sub_821FC658(ctx, base);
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
loc_82394A54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8976
	ctx.r3.s64 = r11.s64 + -8976;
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

__attribute__((alias("__imp__sub_82394A70"))) PPC_WEAK_FUNC(sub_82394A70);
PPC_FUNC_IMPL(__imp__sub_82394A70) {
	PPC_FUNC_PROLOGUE();
	// b 0x823949f8
	sub_823949F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394A74"))) PPC_WEAK_FUNC(sub_82394A74);
PPC_FUNC_IMPL(__imp__sub_82394A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394A78"))) PPC_WEAK_FUNC(sub_82394A78);
PPC_FUNC_IMPL(__imp__sub_82394A78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8964(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8964);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394ad4
	if (!cr6.eq) goto loc_82394AD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8964(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8964, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8968
	r31.s64 = ctx.r9.s64 + -8968;
	// addi r4,r8,31844
	ctx.r4.s64 = ctx.r8.s64 + 31844;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394ABC;
	sub_821FC658(ctx, base);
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
loc_82394AD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8968
	ctx.r3.s64 = r11.s64 + -8968;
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

__attribute__((alias("__imp__sub_82394AF0"))) PPC_WEAK_FUNC(sub_82394AF0);
PPC_FUNC_IMPL(__imp__sub_82394AF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394a78
	sub_82394A78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394AF4"))) PPC_WEAK_FUNC(sub_82394AF4);
PPC_FUNC_IMPL(__imp__sub_82394AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394AF8"))) PPC_WEAK_FUNC(sub_82394AF8);
PPC_FUNC_IMPL(__imp__sub_82394AF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8956(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8956);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394b54
	if (!cr6.eq) goto loc_82394B54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8956(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8956, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8960
	r31.s64 = ctx.r9.s64 + -8960;
	// addi r4,r8,31900
	ctx.r4.s64 = ctx.r8.s64 + 31900;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394B3C;
	sub_821FC658(ctx, base);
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
loc_82394B54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8960
	ctx.r3.s64 = r11.s64 + -8960;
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

__attribute__((alias("__imp__sub_82394B70"))) PPC_WEAK_FUNC(sub_82394B70);
PPC_FUNC_IMPL(__imp__sub_82394B70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394af8
	sub_82394AF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394B74"))) PPC_WEAK_FUNC(sub_82394B74);
PPC_FUNC_IMPL(__imp__sub_82394B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394B78"))) PPC_WEAK_FUNC(sub_82394B78);
PPC_FUNC_IMPL(__imp__sub_82394B78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8948(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8948);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394bd4
	if (!cr6.eq) goto loc_82394BD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8948(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8948, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8952
	r31.s64 = ctx.r9.s64 + -8952;
	// addi r4,r8,31952
	ctx.r4.s64 = ctx.r8.s64 + 31952;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394BBC;
	sub_821FC658(ctx, base);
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
loc_82394BD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8952
	ctx.r3.s64 = r11.s64 + -8952;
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

__attribute__((alias("__imp__sub_82394BF0"))) PPC_WEAK_FUNC(sub_82394BF0);
PPC_FUNC_IMPL(__imp__sub_82394BF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394b78
	sub_82394B78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394BF4"))) PPC_WEAK_FUNC(sub_82394BF4);
PPC_FUNC_IMPL(__imp__sub_82394BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394BF8"))) PPC_WEAK_FUNC(sub_82394BF8);
PPC_FUNC_IMPL(__imp__sub_82394BF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8940(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8940);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394c54
	if (!cr6.eq) goto loc_82394C54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8940(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8940, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8944
	r31.s64 = ctx.r9.s64 + -8944;
	// addi r4,r8,32000
	ctx.r4.s64 = ctx.r8.s64 + 32000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394C3C;
	sub_821FC658(ctx, base);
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
loc_82394C54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8944
	ctx.r3.s64 = r11.s64 + -8944;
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

__attribute__((alias("__imp__sub_82394C70"))) PPC_WEAK_FUNC(sub_82394C70);
PPC_FUNC_IMPL(__imp__sub_82394C70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394bf8
	sub_82394BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394C74"))) PPC_WEAK_FUNC(sub_82394C74);
PPC_FUNC_IMPL(__imp__sub_82394C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394C78"))) PPC_WEAK_FUNC(sub_82394C78);
PPC_FUNC_IMPL(__imp__sub_82394C78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8932(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8932);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394cd4
	if (!cr6.eq) goto loc_82394CD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8932(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8932, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8936
	r31.s64 = ctx.r9.s64 + -8936;
	// addi r4,r8,32056
	ctx.r4.s64 = ctx.r8.s64 + 32056;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394CBC;
	sub_821FC658(ctx, base);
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
loc_82394CD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8936
	ctx.r3.s64 = r11.s64 + -8936;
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

__attribute__((alias("__imp__sub_82394CF0"))) PPC_WEAK_FUNC(sub_82394CF0);
PPC_FUNC_IMPL(__imp__sub_82394CF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394c78
	sub_82394C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394CF4"))) PPC_WEAK_FUNC(sub_82394CF4);
PPC_FUNC_IMPL(__imp__sub_82394CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394CF8"))) PPC_WEAK_FUNC(sub_82394CF8);
PPC_FUNC_IMPL(__imp__sub_82394CF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8924(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8924);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394d54
	if (!cr6.eq) goto loc_82394D54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8924(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8924, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8928
	r31.s64 = ctx.r9.s64 + -8928;
	// addi r4,r8,32108
	ctx.r4.s64 = ctx.r8.s64 + 32108;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394D3C;
	sub_821FC658(ctx, base);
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
loc_82394D54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8928
	ctx.r3.s64 = r11.s64 + -8928;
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

__attribute__((alias("__imp__sub_82394D70"))) PPC_WEAK_FUNC(sub_82394D70);
PPC_FUNC_IMPL(__imp__sub_82394D70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394cf8
	sub_82394CF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394D74"))) PPC_WEAK_FUNC(sub_82394D74);
PPC_FUNC_IMPL(__imp__sub_82394D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394D78"))) PPC_WEAK_FUNC(sub_82394D78);
PPC_FUNC_IMPL(__imp__sub_82394D78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8916(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8916);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394dd4
	if (!cr6.eq) goto loc_82394DD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8916(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8916, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8920
	r31.s64 = ctx.r9.s64 + -8920;
	// addi r4,r8,32164
	ctx.r4.s64 = ctx.r8.s64 + 32164;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394DBC;
	sub_821FC658(ctx, base);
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
loc_82394DD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8920
	ctx.r3.s64 = r11.s64 + -8920;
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

__attribute__((alias("__imp__sub_82394DF0"))) PPC_WEAK_FUNC(sub_82394DF0);
PPC_FUNC_IMPL(__imp__sub_82394DF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394d78
	sub_82394D78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394DF4"))) PPC_WEAK_FUNC(sub_82394DF4);
PPC_FUNC_IMPL(__imp__sub_82394DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394DF8"))) PPC_WEAK_FUNC(sub_82394DF8);
PPC_FUNC_IMPL(__imp__sub_82394DF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8908(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8908);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394e54
	if (!cr6.eq) goto loc_82394E54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8908(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8908, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8912
	r31.s64 = ctx.r9.s64 + -8912;
	// addi r4,r8,32220
	ctx.r4.s64 = ctx.r8.s64 + 32220;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394E3C;
	sub_821FC658(ctx, base);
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
loc_82394E54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8912
	ctx.r3.s64 = r11.s64 + -8912;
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

__attribute__((alias("__imp__sub_82394E70"))) PPC_WEAK_FUNC(sub_82394E70);
PPC_FUNC_IMPL(__imp__sub_82394E70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394df8
	sub_82394DF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394E74"))) PPC_WEAK_FUNC(sub_82394E74);
PPC_FUNC_IMPL(__imp__sub_82394E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394E78"))) PPC_WEAK_FUNC(sub_82394E78);
PPC_FUNC_IMPL(__imp__sub_82394E78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8900(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8900);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394ed4
	if (!cr6.eq) goto loc_82394ED4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8900(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8900, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8904
	r31.s64 = ctx.r9.s64 + -8904;
	// addi r4,r8,32276
	ctx.r4.s64 = ctx.r8.s64 + 32276;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394EBC;
	sub_821FC658(ctx, base);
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
loc_82394ED4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8904
	ctx.r3.s64 = r11.s64 + -8904;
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

__attribute__((alias("__imp__sub_82394EF0"))) PPC_WEAK_FUNC(sub_82394EF0);
PPC_FUNC_IMPL(__imp__sub_82394EF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394e78
	sub_82394E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394EF4"))) PPC_WEAK_FUNC(sub_82394EF4);
PPC_FUNC_IMPL(__imp__sub_82394EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394EF8"))) PPC_WEAK_FUNC(sub_82394EF8);
PPC_FUNC_IMPL(__imp__sub_82394EF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8892(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8892);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394f54
	if (!cr6.eq) goto loc_82394F54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8892(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8892, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8896
	r31.s64 = ctx.r9.s64 + -8896;
	// addi r4,r8,32328
	ctx.r4.s64 = ctx.r8.s64 + 32328;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394F3C;
	sub_821FC658(ctx, base);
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
loc_82394F54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8896
	ctx.r3.s64 = r11.s64 + -8896;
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

__attribute__((alias("__imp__sub_82394F70"))) PPC_WEAK_FUNC(sub_82394F70);
PPC_FUNC_IMPL(__imp__sub_82394F70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394ef8
	sub_82394EF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394F74"))) PPC_WEAK_FUNC(sub_82394F74);
PPC_FUNC_IMPL(__imp__sub_82394F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394F78"))) PPC_WEAK_FUNC(sub_82394F78);
PPC_FUNC_IMPL(__imp__sub_82394F78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8884(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8884);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394fd4
	if (!cr6.eq) goto loc_82394FD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8884(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8884, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8888
	r31.s64 = ctx.r9.s64 + -8888;
	// addi r4,r8,32388
	ctx.r4.s64 = ctx.r8.s64 + 32388;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82394FBC;
	sub_821FC658(ctx, base);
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
loc_82394FD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8888
	ctx.r3.s64 = r11.s64 + -8888;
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

__attribute__((alias("__imp__sub_82394FF0"))) PPC_WEAK_FUNC(sub_82394FF0);
PPC_FUNC_IMPL(__imp__sub_82394FF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394f78
	sub_82394F78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394FF4"))) PPC_WEAK_FUNC(sub_82394FF4);
PPC_FUNC_IMPL(__imp__sub_82394FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394FF8"))) PPC_WEAK_FUNC(sub_82394FF8);
PPC_FUNC_IMPL(__imp__sub_82394FF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8876(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8876);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395054
	if (!cr6.eq) goto loc_82395054;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8876(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8876, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8880
	r31.s64 = ctx.r9.s64 + -8880;
	// addi r4,r8,32444
	ctx.r4.s64 = ctx.r8.s64 + 32444;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239503C;
	sub_821FC658(ctx, base);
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
loc_82395054:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8880
	ctx.r3.s64 = r11.s64 + -8880;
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

__attribute__((alias("__imp__sub_82395070"))) PPC_WEAK_FUNC(sub_82395070);
PPC_FUNC_IMPL(__imp__sub_82395070) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394ff8
	sub_82394FF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395074"))) PPC_WEAK_FUNC(sub_82395074);
PPC_FUNC_IMPL(__imp__sub_82395074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395078"))) PPC_WEAK_FUNC(sub_82395078);
PPC_FUNC_IMPL(__imp__sub_82395078) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8868(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8868);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823950d4
	if (!cr6.eq) goto loc_823950D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8868(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8868, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8872
	r31.s64 = ctx.r9.s64 + -8872;
	// addi r4,r8,32500
	ctx.r4.s64 = ctx.r8.s64 + 32500;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823950BC;
	sub_821FC658(ctx, base);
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
loc_823950D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8872
	ctx.r3.s64 = r11.s64 + -8872;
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

__attribute__((alias("__imp__sub_823950F0"))) PPC_WEAK_FUNC(sub_823950F0);
PPC_FUNC_IMPL(__imp__sub_823950F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395078
	sub_82395078(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823950F4"))) PPC_WEAK_FUNC(sub_823950F4);
PPC_FUNC_IMPL(__imp__sub_823950F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823950F8"))) PPC_WEAK_FUNC(sub_823950F8);
PPC_FUNC_IMPL(__imp__sub_823950F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8860(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8860);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395154
	if (!cr6.eq) goto loc_82395154;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8860(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8860, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8864
	r31.s64 = ctx.r9.s64 + -8864;
	// addi r4,r8,32556
	ctx.r4.s64 = ctx.r8.s64 + 32556;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239513C;
	sub_821FC658(ctx, base);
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
loc_82395154:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8864
	ctx.r3.s64 = r11.s64 + -8864;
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

__attribute__((alias("__imp__sub_82395170"))) PPC_WEAK_FUNC(sub_82395170);
PPC_FUNC_IMPL(__imp__sub_82395170) {
	PPC_FUNC_PROLOGUE();
	// b 0x823950f8
	sub_823950F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395174"))) PPC_WEAK_FUNC(sub_82395174);
PPC_FUNC_IMPL(__imp__sub_82395174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395178"))) PPC_WEAK_FUNC(sub_82395178);
PPC_FUNC_IMPL(__imp__sub_82395178) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8852(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8852);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823951d4
	if (!cr6.eq) goto loc_823951D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8852(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8852, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8856
	r31.s64 = ctx.r9.s64 + -8856;
	// addi r4,r8,32612
	ctx.r4.s64 = ctx.r8.s64 + 32612;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823951BC;
	sub_821FC658(ctx, base);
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
loc_823951D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8856
	ctx.r3.s64 = r11.s64 + -8856;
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

__attribute__((alias("__imp__sub_823951F0"))) PPC_WEAK_FUNC(sub_823951F0);
PPC_FUNC_IMPL(__imp__sub_823951F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395178
	sub_82395178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823951F4"))) PPC_WEAK_FUNC(sub_823951F4);
PPC_FUNC_IMPL(__imp__sub_823951F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823951F8"))) PPC_WEAK_FUNC(sub_823951F8);
PPC_FUNC_IMPL(__imp__sub_823951F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8844(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8844);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395254
	if (!cr6.eq) goto loc_82395254;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8844(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8844, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8848
	r31.s64 = ctx.r9.s64 + -8848;
	// addi r4,r8,32664
	ctx.r4.s64 = ctx.r8.s64 + 32664;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239523C;
	sub_821FC658(ctx, base);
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
loc_82395254:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8848
	ctx.r3.s64 = r11.s64 + -8848;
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

__attribute__((alias("__imp__sub_82395270"))) PPC_WEAK_FUNC(sub_82395270);
PPC_FUNC_IMPL(__imp__sub_82395270) {
	PPC_FUNC_PROLOGUE();
	// b 0x823951f8
	sub_823951F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395274"))) PPC_WEAK_FUNC(sub_82395274);
PPC_FUNC_IMPL(__imp__sub_82395274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395278"))) PPC_WEAK_FUNC(sub_82395278);
PPC_FUNC_IMPL(__imp__sub_82395278) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8836(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8836);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823952d4
	if (!cr6.eq) goto loc_823952D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8836(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8836, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8840
	r31.s64 = ctx.r9.s64 + -8840;
	// addi r4,r8,32720
	ctx.r4.s64 = ctx.r8.s64 + 32720;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823952BC;
	sub_821FC658(ctx, base);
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
loc_823952D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8840
	ctx.r3.s64 = r11.s64 + -8840;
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

__attribute__((alias("__imp__sub_823952F0"))) PPC_WEAK_FUNC(sub_823952F0);
PPC_FUNC_IMPL(__imp__sub_823952F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395278
	sub_82395278(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823952F4"))) PPC_WEAK_FUNC(sub_823952F4);
PPC_FUNC_IMPL(__imp__sub_823952F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823952F8"))) PPC_WEAK_FUNC(sub_823952F8);
PPC_FUNC_IMPL(__imp__sub_823952F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8828(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8828);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395354
	if (!cr6.eq) goto loc_82395354;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8828(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8828, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8832
	r31.s64 = ctx.r9.s64 + -8832;
	// addi r4,r8,-32764
	ctx.r4.s64 = ctx.r8.s64 + -32764;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239533C;
	sub_821FC658(ctx, base);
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
loc_82395354:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8832
	ctx.r3.s64 = r11.s64 + -8832;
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

__attribute__((alias("__imp__sub_82395370"))) PPC_WEAK_FUNC(sub_82395370);
PPC_FUNC_IMPL(__imp__sub_82395370) {
	PPC_FUNC_PROLOGUE();
	// b 0x823952f8
	sub_823952F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395374"))) PPC_WEAK_FUNC(sub_82395374);
PPC_FUNC_IMPL(__imp__sub_82395374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395378"))) PPC_WEAK_FUNC(sub_82395378);
PPC_FUNC_IMPL(__imp__sub_82395378) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8820(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8820);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823953d4
	if (!cr6.eq) goto loc_823953D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8820(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8820, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8824
	r31.s64 = ctx.r9.s64 + -8824;
	// addi r4,r8,-32708
	ctx.r4.s64 = ctx.r8.s64 + -32708;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823953BC;
	sub_821FC658(ctx, base);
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
loc_823953D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8824
	ctx.r3.s64 = r11.s64 + -8824;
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

__attribute__((alias("__imp__sub_823953F0"))) PPC_WEAK_FUNC(sub_823953F0);
PPC_FUNC_IMPL(__imp__sub_823953F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395378
	sub_82395378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823953F4"))) PPC_WEAK_FUNC(sub_823953F4);
PPC_FUNC_IMPL(__imp__sub_823953F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823953F8"))) PPC_WEAK_FUNC(sub_823953F8);
PPC_FUNC_IMPL(__imp__sub_823953F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8812(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8812);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395454
	if (!cr6.eq) goto loc_82395454;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8812(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8812, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8816
	r31.s64 = ctx.r9.s64 + -8816;
	// addi r4,r8,-32652
	ctx.r4.s64 = ctx.r8.s64 + -32652;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239543C;
	sub_821FC658(ctx, base);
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
loc_82395454:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8816
	ctx.r3.s64 = r11.s64 + -8816;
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

__attribute__((alias("__imp__sub_82395470"))) PPC_WEAK_FUNC(sub_82395470);
PPC_FUNC_IMPL(__imp__sub_82395470) {
	PPC_FUNC_PROLOGUE();
	// b 0x823953f8
	sub_823953F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395474"))) PPC_WEAK_FUNC(sub_82395474);
PPC_FUNC_IMPL(__imp__sub_82395474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395478"))) PPC_WEAK_FUNC(sub_82395478);
PPC_FUNC_IMPL(__imp__sub_82395478) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8804(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8804);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823954d4
	if (!cr6.eq) goto loc_823954D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8804(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8804, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8808
	r31.s64 = ctx.r9.s64 + -8808;
	// addi r4,r8,-32604
	ctx.r4.s64 = ctx.r8.s64 + -32604;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823954BC;
	sub_821FC658(ctx, base);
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
loc_823954D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8808
	ctx.r3.s64 = r11.s64 + -8808;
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

__attribute__((alias("__imp__sub_823954F0"))) PPC_WEAK_FUNC(sub_823954F0);
PPC_FUNC_IMPL(__imp__sub_823954F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395478
	sub_82395478(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823954F4"))) PPC_WEAK_FUNC(sub_823954F4);
PPC_FUNC_IMPL(__imp__sub_823954F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823954F8"))) PPC_WEAK_FUNC(sub_823954F8);
PPC_FUNC_IMPL(__imp__sub_823954F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8796(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8796);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395554
	if (!cr6.eq) goto loc_82395554;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8796(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8796, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8800
	r31.s64 = ctx.r9.s64 + -8800;
	// addi r4,r8,-32560
	ctx.r4.s64 = ctx.r8.s64 + -32560;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239553C;
	sub_821FC658(ctx, base);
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
loc_82395554:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8800
	ctx.r3.s64 = r11.s64 + -8800;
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

__attribute__((alias("__imp__sub_82395570"))) PPC_WEAK_FUNC(sub_82395570);
PPC_FUNC_IMPL(__imp__sub_82395570) {
	PPC_FUNC_PROLOGUE();
	// b 0x823954f8
	sub_823954F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395574"))) PPC_WEAK_FUNC(sub_82395574);
PPC_FUNC_IMPL(__imp__sub_82395574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395578"))) PPC_WEAK_FUNC(sub_82395578);
PPC_FUNC_IMPL(__imp__sub_82395578) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8788(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8788);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823955d4
	if (!cr6.eq) goto loc_823955D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8788(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8788, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8792
	r31.s64 = ctx.r9.s64 + -8792;
	// addi r4,r8,5188
	ctx.r4.s64 = ctx.r8.s64 + 5188;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823955BC;
	sub_821FC658(ctx, base);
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
loc_823955D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8792
	ctx.r3.s64 = r11.s64 + -8792;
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

__attribute__((alias("__imp__sub_823955F0"))) PPC_WEAK_FUNC(sub_823955F0);
PPC_FUNC_IMPL(__imp__sub_823955F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395578
	sub_82395578(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823955F4"))) PPC_WEAK_FUNC(sub_823955F4);
PPC_FUNC_IMPL(__imp__sub_823955F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823955F8"))) PPC_WEAK_FUNC(sub_823955F8);
PPC_FUNC_IMPL(__imp__sub_823955F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8780(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8780);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395654
	if (!cr6.eq) goto loc_82395654;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8780(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8780, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-8784
	r31.s64 = ctx.r9.s64 + -8784;
	// addi r4,r8,9396
	ctx.r4.s64 = ctx.r8.s64 + 9396;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239563C;
	sub_821FC658(ctx, base);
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
loc_82395654:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8784
	ctx.r3.s64 = r11.s64 + -8784;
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

__attribute__((alias("__imp__sub_82395670"))) PPC_WEAK_FUNC(sub_82395670);
PPC_FUNC_IMPL(__imp__sub_82395670) {
	PPC_FUNC_PROLOGUE();
	// b 0x823955f8
	sub_823955F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395674"))) PPC_WEAK_FUNC(sub_82395674);
PPC_FUNC_IMPL(__imp__sub_82395674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395678"))) PPC_WEAK_FUNC(sub_82395678);
PPC_FUNC_IMPL(__imp__sub_82395678) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8772(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8772);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823956d4
	if (!cr6.eq) goto loc_823956D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8772(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8772, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8776
	r31.s64 = ctx.r9.s64 + -8776;
	// addi r4,r8,-32432
	ctx.r4.s64 = ctx.r8.s64 + -32432;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823956BC;
	sub_821FC658(ctx, base);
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
loc_823956D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8776
	ctx.r3.s64 = r11.s64 + -8776;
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

__attribute__((alias("__imp__sub_823956F0"))) PPC_WEAK_FUNC(sub_823956F0);
PPC_FUNC_IMPL(__imp__sub_823956F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395678
	sub_82395678(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823956F4"))) PPC_WEAK_FUNC(sub_823956F4);
PPC_FUNC_IMPL(__imp__sub_823956F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823956F8"))) PPC_WEAK_FUNC(sub_823956F8);
PPC_FUNC_IMPL(__imp__sub_823956F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8764(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8764);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395754
	if (!cr6.eq) goto loc_82395754;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8764(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8764, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8768
	r31.s64 = ctx.r9.s64 + -8768;
	// addi r4,r8,-32380
	ctx.r4.s64 = ctx.r8.s64 + -32380;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239573C;
	sub_821FC658(ctx, base);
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
loc_82395754:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8768
	ctx.r3.s64 = r11.s64 + -8768;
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

__attribute__((alias("__imp__sub_82395770"))) PPC_WEAK_FUNC(sub_82395770);
PPC_FUNC_IMPL(__imp__sub_82395770) {
	PPC_FUNC_PROLOGUE();
	// b 0x823956f8
	sub_823956F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395774"))) PPC_WEAK_FUNC(sub_82395774);
PPC_FUNC_IMPL(__imp__sub_82395774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395778"))) PPC_WEAK_FUNC(sub_82395778);
PPC_FUNC_IMPL(__imp__sub_82395778) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8756(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8756);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823957d4
	if (!cr6.eq) goto loc_823957D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8756(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8756, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8760
	r31.s64 = ctx.r9.s64 + -8760;
	// addi r4,r8,-32324
	ctx.r4.s64 = ctx.r8.s64 + -32324;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823957BC;
	sub_821FC658(ctx, base);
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
loc_823957D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8760
	ctx.r3.s64 = r11.s64 + -8760;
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

__attribute__((alias("__imp__sub_823957F0"))) PPC_WEAK_FUNC(sub_823957F0);
PPC_FUNC_IMPL(__imp__sub_823957F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395778
	sub_82395778(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823957F4"))) PPC_WEAK_FUNC(sub_823957F4);
PPC_FUNC_IMPL(__imp__sub_823957F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823957F8"))) PPC_WEAK_FUNC(sub_823957F8);
PPC_FUNC_IMPL(__imp__sub_823957F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8748(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8748);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395854
	if (!cr6.eq) goto loc_82395854;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8748(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8748, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8752
	r31.s64 = ctx.r9.s64 + -8752;
	// addi r4,r8,-32272
	ctx.r4.s64 = ctx.r8.s64 + -32272;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239583C;
	sub_821FC658(ctx, base);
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
loc_82395854:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8752
	ctx.r3.s64 = r11.s64 + -8752;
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

__attribute__((alias("__imp__sub_82395870"))) PPC_WEAK_FUNC(sub_82395870);
PPC_FUNC_IMPL(__imp__sub_82395870) {
	PPC_FUNC_PROLOGUE();
	// b 0x823957f8
	sub_823957F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395874"))) PPC_WEAK_FUNC(sub_82395874);
PPC_FUNC_IMPL(__imp__sub_82395874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395878"))) PPC_WEAK_FUNC(sub_82395878);
PPC_FUNC_IMPL(__imp__sub_82395878) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8740(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8740);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823958d4
	if (!cr6.eq) goto loc_823958D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8740(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8740, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8744
	r31.s64 = ctx.r9.s64 + -8744;
	// addi r4,r8,-32216
	ctx.r4.s64 = ctx.r8.s64 + -32216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823958BC;
	sub_821FC658(ctx, base);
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
loc_823958D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8744
	ctx.r3.s64 = r11.s64 + -8744;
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

__attribute__((alias("__imp__sub_823958F0"))) PPC_WEAK_FUNC(sub_823958F0);
PPC_FUNC_IMPL(__imp__sub_823958F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395878
	sub_82395878(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823958F4"))) PPC_WEAK_FUNC(sub_823958F4);
PPC_FUNC_IMPL(__imp__sub_823958F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823958F8"))) PPC_WEAK_FUNC(sub_823958F8);
PPC_FUNC_IMPL(__imp__sub_823958F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8732(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8732);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395954
	if (!cr6.eq) goto loc_82395954;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8732(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8732, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8736
	r31.s64 = ctx.r9.s64 + -8736;
	// addi r4,r8,-32160
	ctx.r4.s64 = ctx.r8.s64 + -32160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239593C;
	sub_821FC658(ctx, base);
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
loc_82395954:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8736
	ctx.r3.s64 = r11.s64 + -8736;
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

__attribute__((alias("__imp__sub_82395970"))) PPC_WEAK_FUNC(sub_82395970);
PPC_FUNC_IMPL(__imp__sub_82395970) {
	PPC_FUNC_PROLOGUE();
	// b 0x823958f8
	sub_823958F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395974"))) PPC_WEAK_FUNC(sub_82395974);
PPC_FUNC_IMPL(__imp__sub_82395974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395978"))) PPC_WEAK_FUNC(sub_82395978);
PPC_FUNC_IMPL(__imp__sub_82395978) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8724(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8724);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823959d4
	if (!cr6.eq) goto loc_823959D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8724(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8724, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8728
	r31.s64 = ctx.r9.s64 + -8728;
	// addi r4,r8,-32096
	ctx.r4.s64 = ctx.r8.s64 + -32096;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823959BC;
	sub_821FC658(ctx, base);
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
loc_823959D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8728
	ctx.r3.s64 = r11.s64 + -8728;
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

__attribute__((alias("__imp__sub_823959F0"))) PPC_WEAK_FUNC(sub_823959F0);
PPC_FUNC_IMPL(__imp__sub_823959F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395978
	sub_82395978(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823959F4"))) PPC_WEAK_FUNC(sub_823959F4);
PPC_FUNC_IMPL(__imp__sub_823959F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823959F8"))) PPC_WEAK_FUNC(sub_823959F8);
PPC_FUNC_IMPL(__imp__sub_823959F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8716(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8716);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395a54
	if (!cr6.eq) goto loc_82395A54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8716(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8716, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8720
	r31.s64 = ctx.r9.s64 + -8720;
	// addi r4,r8,-32044
	ctx.r4.s64 = ctx.r8.s64 + -32044;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395A3C;
	sub_821FC658(ctx, base);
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
loc_82395A54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8720
	ctx.r3.s64 = r11.s64 + -8720;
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

__attribute__((alias("__imp__sub_82395A70"))) PPC_WEAK_FUNC(sub_82395A70);
PPC_FUNC_IMPL(__imp__sub_82395A70) {
	PPC_FUNC_PROLOGUE();
	// b 0x823959f8
	sub_823959F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395A74"))) PPC_WEAK_FUNC(sub_82395A74);
PPC_FUNC_IMPL(__imp__sub_82395A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395A78"))) PPC_WEAK_FUNC(sub_82395A78);
PPC_FUNC_IMPL(__imp__sub_82395A78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8708(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8708);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395ad4
	if (!cr6.eq) goto loc_82395AD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8708(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8708, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8712
	r31.s64 = ctx.r9.s64 + -8712;
	// addi r4,r8,-31992
	ctx.r4.s64 = ctx.r8.s64 + -31992;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395ABC;
	sub_821FC658(ctx, base);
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
loc_82395AD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8712
	ctx.r3.s64 = r11.s64 + -8712;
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

__attribute__((alias("__imp__sub_82395AF0"))) PPC_WEAK_FUNC(sub_82395AF0);
PPC_FUNC_IMPL(__imp__sub_82395AF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395a78
	sub_82395A78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395AF4"))) PPC_WEAK_FUNC(sub_82395AF4);
PPC_FUNC_IMPL(__imp__sub_82395AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395AF8"))) PPC_WEAK_FUNC(sub_82395AF8);
PPC_FUNC_IMPL(__imp__sub_82395AF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8700(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8700);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395b54
	if (!cr6.eq) goto loc_82395B54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8700(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8700, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8704
	r31.s64 = ctx.r9.s64 + -8704;
	// addi r4,r8,-31944
	ctx.r4.s64 = ctx.r8.s64 + -31944;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395B3C;
	sub_821FC658(ctx, base);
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
loc_82395B54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8704
	ctx.r3.s64 = r11.s64 + -8704;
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

__attribute__((alias("__imp__sub_82395B70"))) PPC_WEAK_FUNC(sub_82395B70);
PPC_FUNC_IMPL(__imp__sub_82395B70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395af8
	sub_82395AF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395B74"))) PPC_WEAK_FUNC(sub_82395B74);
PPC_FUNC_IMPL(__imp__sub_82395B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395B78"))) PPC_WEAK_FUNC(sub_82395B78);
PPC_FUNC_IMPL(__imp__sub_82395B78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8692(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8692);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395bd4
	if (!cr6.eq) goto loc_82395BD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8692(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8692, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8696
	r31.s64 = ctx.r9.s64 + -8696;
	// addi r4,r8,-31892
	ctx.r4.s64 = ctx.r8.s64 + -31892;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395BBC;
	sub_821FC658(ctx, base);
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
loc_82395BD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8696
	ctx.r3.s64 = r11.s64 + -8696;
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

__attribute__((alias("__imp__sub_82395BF0"))) PPC_WEAK_FUNC(sub_82395BF0);
PPC_FUNC_IMPL(__imp__sub_82395BF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395b78
	sub_82395B78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395BF4"))) PPC_WEAK_FUNC(sub_82395BF4);
PPC_FUNC_IMPL(__imp__sub_82395BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395BF8"))) PPC_WEAK_FUNC(sub_82395BF8);
PPC_FUNC_IMPL(__imp__sub_82395BF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8684(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8684);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395c54
	if (!cr6.eq) goto loc_82395C54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8684(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8684, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8688
	r31.s64 = ctx.r9.s64 + -8688;
	// addi r4,r8,-31840
	ctx.r4.s64 = ctx.r8.s64 + -31840;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395C3C;
	sub_821FC658(ctx, base);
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
loc_82395C54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8688
	ctx.r3.s64 = r11.s64 + -8688;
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

__attribute__((alias("__imp__sub_82395C70"))) PPC_WEAK_FUNC(sub_82395C70);
PPC_FUNC_IMPL(__imp__sub_82395C70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395bf8
	sub_82395BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395C74"))) PPC_WEAK_FUNC(sub_82395C74);
PPC_FUNC_IMPL(__imp__sub_82395C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395C78"))) PPC_WEAK_FUNC(sub_82395C78);
PPC_FUNC_IMPL(__imp__sub_82395C78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8676(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8676);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395cd4
	if (!cr6.eq) goto loc_82395CD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8676(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8676, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8680
	r31.s64 = ctx.r9.s64 + -8680;
	// addi r4,r8,-31784
	ctx.r4.s64 = ctx.r8.s64 + -31784;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395CBC;
	sub_821FC658(ctx, base);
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
loc_82395CD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8680
	ctx.r3.s64 = r11.s64 + -8680;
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

__attribute__((alias("__imp__sub_82395CF0"))) PPC_WEAK_FUNC(sub_82395CF0);
PPC_FUNC_IMPL(__imp__sub_82395CF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395c78
	sub_82395C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395CF4"))) PPC_WEAK_FUNC(sub_82395CF4);
PPC_FUNC_IMPL(__imp__sub_82395CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395CF8"))) PPC_WEAK_FUNC(sub_82395CF8);
PPC_FUNC_IMPL(__imp__sub_82395CF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8668(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8668);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395d54
	if (!cr6.eq) goto loc_82395D54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8668, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8672
	r31.s64 = ctx.r9.s64 + -8672;
	// addi r4,r8,-31720
	ctx.r4.s64 = ctx.r8.s64 + -31720;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395D3C;
	sub_821FC658(ctx, base);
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
loc_82395D54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8672
	ctx.r3.s64 = r11.s64 + -8672;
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

__attribute__((alias("__imp__sub_82395D70"))) PPC_WEAK_FUNC(sub_82395D70);
PPC_FUNC_IMPL(__imp__sub_82395D70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395cf8
	sub_82395CF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395D74"))) PPC_WEAK_FUNC(sub_82395D74);
PPC_FUNC_IMPL(__imp__sub_82395D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395D78"))) PPC_WEAK_FUNC(sub_82395D78);
PPC_FUNC_IMPL(__imp__sub_82395D78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8660(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8660);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395dd4
	if (!cr6.eq) goto loc_82395DD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8660(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8660, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8664
	r31.s64 = ctx.r9.s64 + -8664;
	// addi r4,r8,-31668
	ctx.r4.s64 = ctx.r8.s64 + -31668;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395DBC;
	sub_821FC658(ctx, base);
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
loc_82395DD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8664
	ctx.r3.s64 = r11.s64 + -8664;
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

__attribute__((alias("__imp__sub_82395DF0"))) PPC_WEAK_FUNC(sub_82395DF0);
PPC_FUNC_IMPL(__imp__sub_82395DF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395d78
	sub_82395D78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395DF4"))) PPC_WEAK_FUNC(sub_82395DF4);
PPC_FUNC_IMPL(__imp__sub_82395DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395DF8"))) PPC_WEAK_FUNC(sub_82395DF8);
PPC_FUNC_IMPL(__imp__sub_82395DF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8652(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8652);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395e54
	if (!cr6.eq) goto loc_82395E54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8652(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8652, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8656
	r31.s64 = ctx.r9.s64 + -8656;
	// addi r4,r8,-31604
	ctx.r4.s64 = ctx.r8.s64 + -31604;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395E3C;
	sub_821FC658(ctx, base);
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
loc_82395E54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8656
	ctx.r3.s64 = r11.s64 + -8656;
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

__attribute__((alias("__imp__sub_82395E70"))) PPC_WEAK_FUNC(sub_82395E70);
PPC_FUNC_IMPL(__imp__sub_82395E70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395df8
	sub_82395DF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395E74"))) PPC_WEAK_FUNC(sub_82395E74);
PPC_FUNC_IMPL(__imp__sub_82395E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395E78"))) PPC_WEAK_FUNC(sub_82395E78);
PPC_FUNC_IMPL(__imp__sub_82395E78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8644(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8644);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395ed4
	if (!cr6.eq) goto loc_82395ED4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8644(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8644, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8648
	r31.s64 = ctx.r9.s64 + -8648;
	// addi r4,r8,-31544
	ctx.r4.s64 = ctx.r8.s64 + -31544;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395EBC;
	sub_821FC658(ctx, base);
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
loc_82395ED4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8648
	ctx.r3.s64 = r11.s64 + -8648;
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

__attribute__((alias("__imp__sub_82395EF0"))) PPC_WEAK_FUNC(sub_82395EF0);
PPC_FUNC_IMPL(__imp__sub_82395EF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395e78
	sub_82395E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395EF4"))) PPC_WEAK_FUNC(sub_82395EF4);
PPC_FUNC_IMPL(__imp__sub_82395EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395EF8"))) PPC_WEAK_FUNC(sub_82395EF8);
PPC_FUNC_IMPL(__imp__sub_82395EF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8636(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8636);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395f54
	if (!cr6.eq) goto loc_82395F54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8636(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8636, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8640
	r31.s64 = ctx.r9.s64 + -8640;
	// addi r4,r8,-31492
	ctx.r4.s64 = ctx.r8.s64 + -31492;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395F3C;
	sub_821FC658(ctx, base);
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
loc_82395F54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8640
	ctx.r3.s64 = r11.s64 + -8640;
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

__attribute__((alias("__imp__sub_82395F70"))) PPC_WEAK_FUNC(sub_82395F70);
PPC_FUNC_IMPL(__imp__sub_82395F70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395ef8
	sub_82395EF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395F74"))) PPC_WEAK_FUNC(sub_82395F74);
PPC_FUNC_IMPL(__imp__sub_82395F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395F78"))) PPC_WEAK_FUNC(sub_82395F78);
PPC_FUNC_IMPL(__imp__sub_82395F78) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8628(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8628);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82395fd4
	if (!cr6.eq) goto loc_82395FD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8628(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8628, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8632
	r31.s64 = ctx.r9.s64 + -8632;
	// addi r4,r8,-31436
	ctx.r4.s64 = ctx.r8.s64 + -31436;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82395FBC;
	sub_821FC658(ctx, base);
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
loc_82395FD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8632
	ctx.r3.s64 = r11.s64 + -8632;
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

__attribute__((alias("__imp__sub_82395FF0"))) PPC_WEAK_FUNC(sub_82395FF0);
PPC_FUNC_IMPL(__imp__sub_82395FF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395f78
	sub_82395F78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82395FF4"))) PPC_WEAK_FUNC(sub_82395FF4);
PPC_FUNC_IMPL(__imp__sub_82395FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82395FF8"))) PPC_WEAK_FUNC(sub_82395FF8);
PPC_FUNC_IMPL(__imp__sub_82395FF8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8620(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8620);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396054
	if (!cr6.eq) goto loc_82396054;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8620(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8620, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8624
	r31.s64 = ctx.r9.s64 + -8624;
	// addi r4,r8,-31384
	ctx.r4.s64 = ctx.r8.s64 + -31384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239603C;
	sub_821FC658(ctx, base);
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
loc_82396054:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8624
	ctx.r3.s64 = r11.s64 + -8624;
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

__attribute__((alias("__imp__sub_82396070"))) PPC_WEAK_FUNC(sub_82396070);
PPC_FUNC_IMPL(__imp__sub_82396070) {
	PPC_FUNC_PROLOGUE();
	// b 0x82395ff8
	sub_82395FF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396074"))) PPC_WEAK_FUNC(sub_82396074);
PPC_FUNC_IMPL(__imp__sub_82396074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396078"))) PPC_WEAK_FUNC(sub_82396078);
PPC_FUNC_IMPL(__imp__sub_82396078) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8612(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8612);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823960d4
	if (!cr6.eq) goto loc_823960D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8612(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8612, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8616
	r31.s64 = ctx.r9.s64 + -8616;
	// addi r4,r8,-31332
	ctx.r4.s64 = ctx.r8.s64 + -31332;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823960BC;
	sub_821FC658(ctx, base);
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
loc_823960D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8616
	ctx.r3.s64 = r11.s64 + -8616;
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

__attribute__((alias("__imp__sub_823960F0"))) PPC_WEAK_FUNC(sub_823960F0);
PPC_FUNC_IMPL(__imp__sub_823960F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82396078
	sub_82396078(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823960F4"))) PPC_WEAK_FUNC(sub_823960F4);
PPC_FUNC_IMPL(__imp__sub_823960F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823960F8"))) PPC_WEAK_FUNC(sub_823960F8);
PPC_FUNC_IMPL(__imp__sub_823960F8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8604(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8604);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396154
	if (!cr6.eq) goto loc_82396154;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8604(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8604, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8608
	r31.s64 = ctx.r9.s64 + -8608;
	// addi r4,r8,-31280
	ctx.r4.s64 = ctx.r8.s64 + -31280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239613C;
	sub_821FC658(ctx, base);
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
loc_82396154:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8608
	ctx.r3.s64 = r11.s64 + -8608;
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

__attribute__((alias("__imp__sub_82396170"))) PPC_WEAK_FUNC(sub_82396170);
PPC_FUNC_IMPL(__imp__sub_82396170) {
	PPC_FUNC_PROLOGUE();
	// b 0x823960f8
	sub_823960F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396174"))) PPC_WEAK_FUNC(sub_82396174);
PPC_FUNC_IMPL(__imp__sub_82396174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396178"))) PPC_WEAK_FUNC(sub_82396178);
PPC_FUNC_IMPL(__imp__sub_82396178) {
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
	// bl 0x8235b638
	ctx.lr = 0x82396190;
	sub_8235B638(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// addi r10,r11,-31272
	ctx.r10.s64 = r11.s64 + -31272;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82382120
	ctx.lr = 0x823961A4;
	sub_82382120(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r3,r31,44
	ctx.r3.s64 = r31.s64 + 44;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r8,14192
	ctx.r5.s64 = ctx.r8.s64 + 14192;
	// lwz r11,5196(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 5196);
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// lwz r4,5196(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x823961C8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_823961E0"))) PPC_WEAK_FUNC(sub_823961E0);
PPC_FUNC_IMPL(__imp__sub_823961E0) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234b278
	sub_8234B278(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823961E4"))) PPC_WEAK_FUNC(sub_823961E4);
PPC_FUNC_IMPL(__imp__sub_823961E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823961E8"))) PPC_WEAK_FUNC(sub_823961E8);
PPC_FUNC_IMPL(__imp__sub_823961E8) {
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
	// bl 0x8235b638
	ctx.lr = 0x82396200;
	sub_8235B638(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r11,7560
	ctx.r9.s64 = r11.s64 + 7560;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r8,14192
	ctx.r5.s64 = ctx.r8.s64 + 14192;
	// lwz r11,5196(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// stw r11,108(r31)
	PPC_STORE_U32(r31.u32 + 108, r11.u32);
	// lwz r4,5196(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x82396230;
	sub_82376420(ctx, base);
	// addi r3,r31,120
	ctx.r3.s64 = r31.s64 + 120;
	// bl 0x823b1de8
	ctx.lr = 0x82396238;
	sub_823B1DE8(ctx, base);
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

__attribute__((alias("__imp__sub_82396250"))) PPC_WEAK_FUNC(sub_82396250);
PPC_FUNC_IMPL(__imp__sub_82396250) {
	PPC_FUNC_PROLOGUE();
	// b 0x82285170
	sub_82285170(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396254"))) PPC_WEAK_FUNC(sub_82396254);
PPC_FUNC_IMPL(__imp__sub_82396254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396258"))) PPC_WEAK_FUNC(sub_82396258);
PPC_FUNC_IMPL(__imp__sub_82396258) {
	PPC_FUNC_PROLOGUE();
	// b 0x8238b4f0
	sub_8238B4F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239625C"))) PPC_WEAK_FUNC(sub_8239625C);
PPC_FUNC_IMPL(__imp__sub_8239625C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396260"))) PPC_WEAK_FUNC(sub_82396260);
PPC_FUNC_IMPL(__imp__sub_82396260) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234b368
	sub_8234B368(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396264"))) PPC_WEAK_FUNC(sub_82396264);
PPC_FUNC_IMPL(__imp__sub_82396264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396268"))) PPC_WEAK_FUNC(sub_82396268);
PPC_FUNC_IMPL(__imp__sub_82396268) {
	PPC_FUNC_PROLOGUE();
	// b 0x8236cb80
	sub_8236CB80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239626C"))) PPC_WEAK_FUNC(sub_8239626C);
PPC_FUNC_IMPL(__imp__sub_8239626C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396270"))) PPC_WEAK_FUNC(sub_82396270);
PPC_FUNC_IMPL(__imp__sub_82396270) {
	PPC_FUNC_PROLOGUE();
	// b 0x8237f558
	sub_8237F558(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396274"))) PPC_WEAK_FUNC(sub_82396274);
PPC_FUNC_IMPL(__imp__sub_82396274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396278"))) PPC_WEAK_FUNC(sub_82396278);
PPC_FUNC_IMPL(__imp__sub_82396278) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234b3e0
	sub_8234B3E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239627C"))) PPC_WEAK_FUNC(sub_8239627C);
PPC_FUNC_IMPL(__imp__sub_8239627C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396280"))) PPC_WEAK_FUNC(sub_82396280);
PPC_FUNC_IMPL(__imp__sub_82396280) {
	PPC_FUNC_PROLOGUE();
	// b 0x82379e50
	sub_82379E50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396284"))) PPC_WEAK_FUNC(sub_82396284);
PPC_FUNC_IMPL(__imp__sub_82396284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396288"))) PPC_WEAK_FUNC(sub_82396288);
PPC_FUNC_IMPL(__imp__sub_82396288) {
	PPC_FUNC_PROLOGUE();
	// b 0x8238d458
	sub_8238D458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239628C"))) PPC_WEAK_FUNC(sub_8239628C);
PPC_FUNC_IMPL(__imp__sub_8239628C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396290"))) PPC_WEAK_FUNC(sub_82396290);
PPC_FUNC_IMPL(__imp__sub_82396290) {
	PPC_FUNC_PROLOGUE();
	// b 0x823828e0
	sub_823828E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396294"))) PPC_WEAK_FUNC(sub_82396294);
PPC_FUNC_IMPL(__imp__sub_82396294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396298"))) PPC_WEAK_FUNC(sub_82396298);
PPC_FUNC_IMPL(__imp__sub_82396298) {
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
	// bl 0x8235b638
	ctx.lr = 0x823962B0;
	sub_8235B638(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// addi r10,r11,-30632
	ctx.r10.s64 = r11.s64 + -30632;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x823b1de8
	ctx.lr = 0x823962C4;
	sub_823B1DE8(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r3,r31,124
	ctx.r3.s64 = r31.s64 + 124;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r8,14192
	ctx.r5.s64 = ctx.r8.s64 + 14192;
	// lwz r11,5196(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 5196);
	// stw r11,124(r31)
	PPC_STORE_U32(r31.u32 + 124, r11.u32);
	// lwz r4,5196(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x823962E8;
	sub_82376420(ctx, base);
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

__attribute__((alias("__imp__sub_82396300"))) PPC_WEAK_FUNC(sub_82396300);
PPC_FUNC_IMPL(__imp__sub_82396300) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234b458
	sub_8234B458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396304"))) PPC_WEAK_FUNC(sub_82396304);
PPC_FUNC_IMPL(__imp__sub_82396304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396308"))) PPC_WEAK_FUNC(sub_82396308);
PPC_FUNC_IMPL(__imp__sub_82396308) {
	PPC_FUNC_PROLOGUE();
	// b 0x82388458
	sub_82388458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239630C"))) PPC_WEAK_FUNC(sub_8239630C);
PPC_FUNC_IMPL(__imp__sub_8239630C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396310"))) PPC_WEAK_FUNC(sub_82396310);
PPC_FUNC_IMPL(__imp__sub_82396310) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8596(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8596);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8239636c
	if (!cr6.eq) goto loc_8239636C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8596(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8596, r11.u32);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r31,r9,-8600
	r31.s64 = ctx.r9.s64 + -8600;
	// addi r4,r8,-2148
	ctx.r4.s64 = ctx.r8.s64 + -2148;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82396354;
	sub_821FC658(ctx, base);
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
loc_8239636C:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8600
	ctx.r3.s64 = r11.s64 + -8600;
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

__attribute__((alias("__imp__sub_82396388"))) PPC_WEAK_FUNC(sub_82396388);
PPC_FUNC_IMPL(__imp__sub_82396388) {
	PPC_FUNC_PROLOGUE();
	// b 0x82396310
	sub_82396310(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239638C"))) PPC_WEAK_FUNC(sub_8239638C);
PPC_FUNC_IMPL(__imp__sub_8239638C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396390"))) PPC_WEAK_FUNC(sub_82396390);
PPC_FUNC_IMPL(__imp__sub_82396390) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234b4d0
	sub_8234B4D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396394"))) PPC_WEAK_FUNC(sub_82396394);
PPC_FUNC_IMPL(__imp__sub_82396394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396398"))) PPC_WEAK_FUNC(sub_82396398);
PPC_FUNC_IMPL(__imp__sub_82396398) {
	PPC_FUNC_PROLOGUE();
	// b 0x82379ec8
	sub_82379EC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8239639C"))) PPC_WEAK_FUNC(sub_8239639C);
PPC_FUNC_IMPL(__imp__sub_8239639C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823963A0"))) PPC_WEAK_FUNC(sub_823963A0);
PPC_FUNC_IMPL(__imp__sub_823963A0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82373960
	sub_82373960(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823963A4"))) PPC_WEAK_FUNC(sub_823963A4);
PPC_FUNC_IMPL(__imp__sub_823963A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823963A8"))) PPC_WEAK_FUNC(sub_823963A8);
PPC_FUNC_IMPL(__imp__sub_823963A8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8588(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8588);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396404
	if (!cr6.eq) goto loc_82396404;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8588(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8588, r11.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r31,r9,-8592
	r31.s64 = ctx.r9.s64 + -8592;
	// addi r4,r8,-20328
	ctx.r4.s64 = ctx.r8.s64 + -20328;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823963EC;
	sub_821FC658(ctx, base);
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
loc_82396404:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8592
	ctx.r3.s64 = r11.s64 + -8592;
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

__attribute__((alias("__imp__sub_82396420"))) PPC_WEAK_FUNC(sub_82396420);
PPC_FUNC_IMPL(__imp__sub_82396420) {
	PPC_FUNC_PROLOGUE();
	// b 0x823963a8
	sub_823963A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396424"))) PPC_WEAK_FUNC(sub_82396424);
PPC_FUNC_IMPL(__imp__sub_82396424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396428"))) PPC_WEAK_FUNC(sub_82396428);
PPC_FUNC_IMPL(__imp__sub_82396428) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8580(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8580);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396484
	if (!cr6.eq) goto loc_82396484;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8580(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8580, r11.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r31,r9,-8584
	r31.s64 = ctx.r9.s64 + -8584;
	// addi r4,r8,-20312
	ctx.r4.s64 = ctx.r8.s64 + -20312;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239646C;
	sub_821FC658(ctx, base);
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
loc_82396484:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8584
	ctx.r3.s64 = r11.s64 + -8584;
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

__attribute__((alias("__imp__sub_823964A0"))) PPC_WEAK_FUNC(sub_823964A0);
PPC_FUNC_IMPL(__imp__sub_823964A0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82396428
	sub_82396428(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823964A4"))) PPC_WEAK_FUNC(sub_823964A4);
PPC_FUNC_IMPL(__imp__sub_823964A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823964A8"))) PPC_WEAK_FUNC(sub_823964A8);
PPC_FUNC_IMPL(__imp__sub_823964A8) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234d128
	sub_8234D128(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823964AC"))) PPC_WEAK_FUNC(sub_823964AC);
PPC_FUNC_IMPL(__imp__sub_823964AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823964B0"))) PPC_WEAK_FUNC(sub_823964B0);
PPC_FUNC_IMPL(__imp__sub_823964B0) {
	PPC_FUNC_PROLOGUE();
	// b 0x823713d0
	sub_823713D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823964B4"))) PPC_WEAK_FUNC(sub_823964B4);
PPC_FUNC_IMPL(__imp__sub_823964B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823964B8"))) PPC_WEAK_FUNC(sub_823964B8);
PPC_FUNC_IMPL(__imp__sub_823964B8) {
	PPC_FUNC_PROLOGUE();
	// b 0x8234b6c0
	sub_8234B6C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823964BC"))) PPC_WEAK_FUNC(sub_823964BC);
PPC_FUNC_IMPL(__imp__sub_823964BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823964C0"))) PPC_WEAK_FUNC(sub_823964C0);
PPC_FUNC_IMPL(__imp__sub_823964C0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82364410
	sub_82364410(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823964C4"))) PPC_WEAK_FUNC(sub_823964C4);
PPC_FUNC_IMPL(__imp__sub_823964C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823964C8"))) PPC_WEAK_FUNC(sub_823964C8);
PPC_FUNC_IMPL(__imp__sub_823964C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,76(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 76);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823964D4"))) PPC_WEAK_FUNC(sub_823964D4);
PPC_FUNC_IMPL(__imp__sub_823964D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823964D8"))) PPC_WEAK_FUNC(sub_823964D8);
PPC_FUNC_IMPL(__imp__sub_823964D8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8572(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8572);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396534
	if (!cr6.eq) goto loc_82396534;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8572(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8572, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8576
	r31.s64 = ctx.r9.s64 + -8576;
	// addi r4,r8,-29784
	ctx.r4.s64 = ctx.r8.s64 + -29784;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239651C;
	sub_821FC658(ctx, base);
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
loc_82396534:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8576
	ctx.r3.s64 = r11.s64 + -8576;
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

__attribute__((alias("__imp__sub_82396550"))) PPC_WEAK_FUNC(sub_82396550);
PPC_FUNC_IMPL(__imp__sub_82396550) {
	PPC_FUNC_PROLOGUE();
	// b 0x823964d8
	sub_823964D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396554"))) PPC_WEAK_FUNC(sub_82396554);
PPC_FUNC_IMPL(__imp__sub_82396554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396558"))) PPC_WEAK_FUNC(sub_82396558);
PPC_FUNC_IMPL(__imp__sub_82396558) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8564(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8564);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823965b4
	if (!cr6.eq) goto loc_823965B4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8564(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8564, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8568
	r31.s64 = ctx.r9.s64 + -8568;
	// addi r4,r8,-29688
	ctx.r4.s64 = ctx.r8.s64 + -29688;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239659C;
	sub_821FC658(ctx, base);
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
loc_823965B4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8568
	ctx.r3.s64 = r11.s64 + -8568;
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

__attribute__((alias("__imp__sub_823965D0"))) PPC_WEAK_FUNC(sub_823965D0);
PPC_FUNC_IMPL(__imp__sub_823965D0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82396558
	sub_82396558(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823965D4"))) PPC_WEAK_FUNC(sub_823965D4);
PPC_FUNC_IMPL(__imp__sub_823965D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823965D8"))) PPC_WEAK_FUNC(sub_823965D8);
PPC_FUNC_IMPL(__imp__sub_823965D8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8556(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8556);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396634
	if (!cr6.eq) goto loc_82396634;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8556(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8556, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8560
	r31.s64 = ctx.r9.s64 + -8560;
	// addi r4,r8,-29592
	ctx.r4.s64 = ctx.r8.s64 + -29592;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239661C;
	sub_821FC658(ctx, base);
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
loc_82396634:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8560
	ctx.r3.s64 = r11.s64 + -8560;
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

__attribute__((alias("__imp__sub_82396650"))) PPC_WEAK_FUNC(sub_82396650);
PPC_FUNC_IMPL(__imp__sub_82396650) {
	PPC_FUNC_PROLOGUE();
	// b 0x823965d8
	sub_823965D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396654"))) PPC_WEAK_FUNC(sub_82396654);
PPC_FUNC_IMPL(__imp__sub_82396654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396658"))) PPC_WEAK_FUNC(sub_82396658);
PPC_FUNC_IMPL(__imp__sub_82396658) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8548(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8548);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823966b4
	if (!cr6.eq) goto loc_823966B4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8548(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8548, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8552
	r31.s64 = ctx.r9.s64 + -8552;
	// addi r4,r8,-29488
	ctx.r4.s64 = ctx.r8.s64 + -29488;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239669C;
	sub_821FC658(ctx, base);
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
loc_823966B4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8552
	ctx.r3.s64 = r11.s64 + -8552;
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

__attribute__((alias("__imp__sub_823966D0"))) PPC_WEAK_FUNC(sub_823966D0);
PPC_FUNC_IMPL(__imp__sub_823966D0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82396658
	sub_82396658(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823966D4"))) PPC_WEAK_FUNC(sub_823966D4);
PPC_FUNC_IMPL(__imp__sub_823966D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823966D8"))) PPC_WEAK_FUNC(sub_823966D8);
PPC_FUNC_IMPL(__imp__sub_823966D8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8540(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8540);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396734
	if (!cr6.eq) goto loc_82396734;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8540, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8544
	r31.s64 = ctx.r9.s64 + -8544;
	// addi r4,r8,-29392
	ctx.r4.s64 = ctx.r8.s64 + -29392;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239671C;
	sub_821FC658(ctx, base);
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
loc_82396734:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8544
	ctx.r3.s64 = r11.s64 + -8544;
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

__attribute__((alias("__imp__sub_82396750"))) PPC_WEAK_FUNC(sub_82396750);
PPC_FUNC_IMPL(__imp__sub_82396750) {
	PPC_FUNC_PROLOGUE();
	// b 0x823966d8
	sub_823966D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82396754"))) PPC_WEAK_FUNC(sub_82396754);
PPC_FUNC_IMPL(__imp__sub_82396754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82396758"))) PPC_WEAK_FUNC(sub_82396758);
PPC_FUNC_IMPL(__imp__sub_82396758) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8532(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8532);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823967b4
	if (!cr6.eq) goto loc_823967B4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8532(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8532, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8536
	r31.s64 = ctx.r9.s64 + -8536;
	// addi r4,r8,-29296
	ctx.r4.s64 = ctx.r8.s64 + -29296;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239679C;
	sub_821FC658(ctx, base);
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
loc_823967B4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8536
	ctx.r3.s64 = r11.s64 + -8536;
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

__attribute__((alias("__imp__sub_823967D0"))) PPC_WEAK_FUNC(sub_823967D0);
PPC_FUNC_IMPL(__imp__sub_823967D0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82396758
	sub_82396758(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823967D4"))) PPC_WEAK_FUNC(sub_823967D4);
PPC_FUNC_IMPL(__imp__sub_823967D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823967D8"))) PPC_WEAK_FUNC(sub_823967D8);
PPC_FUNC_IMPL(__imp__sub_823967D8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-8524(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8524);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82396834
	if (!cr6.eq) goto loc_82396834;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-8524(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8524, r11.u32);
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// addi r31,r9,-8528
	r31.s64 = ctx.r9.s64 + -8528;
	// addi r4,r8,-29192
	ctx.r4.s64 = ctx.r8.s64 + -29192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239681C;
	sub_821FC658(ctx, base);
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
loc_82396834:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-8528
	ctx.r3.s64 = r11.s64 + -8528;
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

__attribute__((alias("__imp__sub_82396850"))) PPC_WEAK_FUNC(sub_82396850);
PPC_FUNC_IMPL(__imp__sub_82396850) {
	PPC_FUNC_PROLOGUE();
	// b 0x823967d8
	sub_823967D8(ctx, base);
	return;
}

