#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82391814"))) PPC_WEAK_FUNC(sub_82391814);
PPC_FUNC_IMPL(__imp__sub_82391814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391818"))) PPC_WEAK_FUNC(sub_82391818);
PPC_FUNC_IMPL(__imp__sub_82391818) {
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
	// lwz r11,-9764(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9764);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391874
	if (!cr6.eq) goto loc_82391874;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9764(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9764, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9768
	r31.s64 = ctx.r9.s64 + -9768;
	// addi r4,r8,26752
	ctx.r4.s64 = ctx.r8.s64 + 26752;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239185C;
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
loc_82391874:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9768
	ctx.r3.s64 = r11.s64 + -9768;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391890"))) PPC_WEAK_FUNC(sub_82391890);
PPC_FUNC_IMPL(__imp__sub_82391890) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391818
	sub_82391818(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391894"))) PPC_WEAK_FUNC(sub_82391894);
PPC_FUNC_IMPL(__imp__sub_82391894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391898"))) PPC_WEAK_FUNC(sub_82391898);
PPC_FUNC_IMPL(__imp__sub_82391898) {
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
	// lwz r11,-9756(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9756);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823918f4
	if (!cr6.eq) goto loc_823918F4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9756(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9756, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9760
	r31.s64 = ctx.r9.s64 + -9760;
	// addi r4,r8,26804
	ctx.r4.s64 = ctx.r8.s64 + 26804;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823918DC;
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
loc_823918F4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9760
	ctx.r3.s64 = r11.s64 + -9760;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391910"))) PPC_WEAK_FUNC(sub_82391910);
PPC_FUNC_IMPL(__imp__sub_82391910) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391898
	sub_82391898(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391914"))) PPC_WEAK_FUNC(sub_82391914);
PPC_FUNC_IMPL(__imp__sub_82391914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391918"))) PPC_WEAK_FUNC(sub_82391918);
PPC_FUNC_IMPL(__imp__sub_82391918) {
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
	// lwz r11,-9748(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9748);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391974
	if (!cr6.eq) goto loc_82391974;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9748(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9748, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9752
	r31.s64 = ctx.r9.s64 + -9752;
	// addi r4,r8,26856
	ctx.r4.s64 = ctx.r8.s64 + 26856;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239195C;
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
loc_82391974:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9752
	ctx.r3.s64 = r11.s64 + -9752;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391990"))) PPC_WEAK_FUNC(sub_82391990);
PPC_FUNC_IMPL(__imp__sub_82391990) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391918
	sub_82391918(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391994"))) PPC_WEAK_FUNC(sub_82391994);
PPC_FUNC_IMPL(__imp__sub_82391994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391998"))) PPC_WEAK_FUNC(sub_82391998);
PPC_FUNC_IMPL(__imp__sub_82391998) {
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
	// lwz r11,-9740(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9740);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823919f4
	if (!cr6.eq) goto loc_823919F4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9740(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9740, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9744
	r31.s64 = ctx.r9.s64 + -9744;
	// addi r4,r8,26916
	ctx.r4.s64 = ctx.r8.s64 + 26916;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823919DC;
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
loc_823919F4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9744
	ctx.r3.s64 = r11.s64 + -9744;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391A10"))) PPC_WEAK_FUNC(sub_82391A10);
PPC_FUNC_IMPL(__imp__sub_82391A10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391998
	sub_82391998(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391A14"))) PPC_WEAK_FUNC(sub_82391A14);
PPC_FUNC_IMPL(__imp__sub_82391A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391A18"))) PPC_WEAK_FUNC(sub_82391A18);
PPC_FUNC_IMPL(__imp__sub_82391A18) {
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
	// lwz r11,-9732(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9732);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391a74
	if (!cr6.eq) goto loc_82391A74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9732(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9732, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9736
	r31.s64 = ctx.r9.s64 + -9736;
	// addi r4,r8,26968
	ctx.r4.s64 = ctx.r8.s64 + 26968;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391A5C;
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
loc_82391A74:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9736
	ctx.r3.s64 = r11.s64 + -9736;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391A90"))) PPC_WEAK_FUNC(sub_82391A90);
PPC_FUNC_IMPL(__imp__sub_82391A90) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391a18
	sub_82391A18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391A94"))) PPC_WEAK_FUNC(sub_82391A94);
PPC_FUNC_IMPL(__imp__sub_82391A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391A98"))) PPC_WEAK_FUNC(sub_82391A98);
PPC_FUNC_IMPL(__imp__sub_82391A98) {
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
	// lwz r11,-9724(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9724);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391af4
	if (!cr6.eq) goto loc_82391AF4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9724(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9724, r11.u32);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r31,r9,-9728
	r31.s64 = ctx.r9.s64 + -9728;
	// addi r4,r8,13988
	ctx.r4.s64 = ctx.r8.s64 + 13988;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391ADC;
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
loc_82391AF4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9728
	ctx.r3.s64 = r11.s64 + -9728;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391B10"))) PPC_WEAK_FUNC(sub_82391B10);
PPC_FUNC_IMPL(__imp__sub_82391B10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391a98
	sub_82391A98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391B14"))) PPC_WEAK_FUNC(sub_82391B14);
PPC_FUNC_IMPL(__imp__sub_82391B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391B18"))) PPC_WEAK_FUNC(sub_82391B18);
PPC_FUNC_IMPL(__imp__sub_82391B18) {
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
	// lwz r11,-9716(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9716);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391b74
	if (!cr6.eq) goto loc_82391B74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9716(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9716, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9720
	r31.s64 = ctx.r9.s64 + -9720;
	// addi r4,r8,27060
	ctx.r4.s64 = ctx.r8.s64 + 27060;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391B5C;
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
loc_82391B74:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9720
	ctx.r3.s64 = r11.s64 + -9720;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391B90"))) PPC_WEAK_FUNC(sub_82391B90);
PPC_FUNC_IMPL(__imp__sub_82391B90) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391b18
	sub_82391B18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391B94"))) PPC_WEAK_FUNC(sub_82391B94);
PPC_FUNC_IMPL(__imp__sub_82391B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391B98"))) PPC_WEAK_FUNC(sub_82391B98);
PPC_FUNC_IMPL(__imp__sub_82391B98) {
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
	// lwz r11,-9708(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9708);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391bf4
	if (!cr6.eq) goto loc_82391BF4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9708(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9708, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9712
	r31.s64 = ctx.r9.s64 + -9712;
	// addi r4,r8,18764
	ctx.r4.s64 = ctx.r8.s64 + 18764;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391BDC;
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
loc_82391BF4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9712
	ctx.r3.s64 = r11.s64 + -9712;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391C10"))) PPC_WEAK_FUNC(sub_82391C10);
PPC_FUNC_IMPL(__imp__sub_82391C10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391b98
	sub_82391B98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391C14"))) PPC_WEAK_FUNC(sub_82391C14);
PPC_FUNC_IMPL(__imp__sub_82391C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391C18"))) PPC_WEAK_FUNC(sub_82391C18);
PPC_FUNC_IMPL(__imp__sub_82391C18) {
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
	// lwz r11,-9700(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9700);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391c74
	if (!cr6.eq) goto loc_82391C74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9700(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9700, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9704
	r31.s64 = ctx.r9.s64 + -9704;
	// addi r4,r8,27152
	ctx.r4.s64 = ctx.r8.s64 + 27152;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391C5C;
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
loc_82391C74:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9704
	ctx.r3.s64 = r11.s64 + -9704;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391C90"))) PPC_WEAK_FUNC(sub_82391C90);
PPC_FUNC_IMPL(__imp__sub_82391C90) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391c18
	sub_82391C18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391C94"))) PPC_WEAK_FUNC(sub_82391C94);
PPC_FUNC_IMPL(__imp__sub_82391C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391C98"))) PPC_WEAK_FUNC(sub_82391C98);
PPC_FUNC_IMPL(__imp__sub_82391C98) {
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
	// lwz r11,-9692(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9692);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391cf4
	if (!cr6.eq) goto loc_82391CF4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9692(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9692, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9696
	r31.s64 = ctx.r9.s64 + -9696;
	// addi r4,r8,27204
	ctx.r4.s64 = ctx.r8.s64 + 27204;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391CDC;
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
loc_82391CF4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9696
	ctx.r3.s64 = r11.s64 + -9696;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391D10"))) PPC_WEAK_FUNC(sub_82391D10);
PPC_FUNC_IMPL(__imp__sub_82391D10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391c98
	sub_82391C98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391D14"))) PPC_WEAK_FUNC(sub_82391D14);
PPC_FUNC_IMPL(__imp__sub_82391D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391D18"))) PPC_WEAK_FUNC(sub_82391D18);
PPC_FUNC_IMPL(__imp__sub_82391D18) {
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
	// lwz r11,-9684(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9684);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391d74
	if (!cr6.eq) goto loc_82391D74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9684(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9684, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9688
	r31.s64 = ctx.r9.s64 + -9688;
	// addi r4,r8,27260
	ctx.r4.s64 = ctx.r8.s64 + 27260;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391D5C;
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
loc_82391D74:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9688
	ctx.r3.s64 = r11.s64 + -9688;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391D90"))) PPC_WEAK_FUNC(sub_82391D90);
PPC_FUNC_IMPL(__imp__sub_82391D90) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391d18
	sub_82391D18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391D94"))) PPC_WEAK_FUNC(sub_82391D94);
PPC_FUNC_IMPL(__imp__sub_82391D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391D98"))) PPC_WEAK_FUNC(sub_82391D98);
PPC_FUNC_IMPL(__imp__sub_82391D98) {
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
	// lwz r11,-9676(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9676);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391df4
	if (!cr6.eq) goto loc_82391DF4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9676(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9676, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9680
	r31.s64 = ctx.r9.s64 + -9680;
	// addi r4,r8,27312
	ctx.r4.s64 = ctx.r8.s64 + 27312;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391DDC;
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
loc_82391DF4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9680
	ctx.r3.s64 = r11.s64 + -9680;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391E10"))) PPC_WEAK_FUNC(sub_82391E10);
PPC_FUNC_IMPL(__imp__sub_82391E10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391d98
	sub_82391D98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391E14"))) PPC_WEAK_FUNC(sub_82391E14);
PPC_FUNC_IMPL(__imp__sub_82391E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391E18"))) PPC_WEAK_FUNC(sub_82391E18);
PPC_FUNC_IMPL(__imp__sub_82391E18) {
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
	// lwz r11,-9668(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9668);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391e74
	if (!cr6.eq) goto loc_82391E74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9668(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9668, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9672
	r31.s64 = ctx.r9.s64 + -9672;
	// addi r4,r8,27372
	ctx.r4.s64 = ctx.r8.s64 + 27372;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391E5C;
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
loc_82391E74:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9672
	ctx.r3.s64 = r11.s64 + -9672;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391E90"))) PPC_WEAK_FUNC(sub_82391E90);
PPC_FUNC_IMPL(__imp__sub_82391E90) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391e18
	sub_82391E18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391E94"))) PPC_WEAK_FUNC(sub_82391E94);
PPC_FUNC_IMPL(__imp__sub_82391E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391E98"))) PPC_WEAK_FUNC(sub_82391E98);
PPC_FUNC_IMPL(__imp__sub_82391E98) {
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
	// lwz r11,-9660(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9660);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391ef4
	if (!cr6.eq) goto loc_82391EF4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9660(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9660, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9664
	r31.s64 = ctx.r9.s64 + -9664;
	// addi r4,r8,27420
	ctx.r4.s64 = ctx.r8.s64 + 27420;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391EDC;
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
loc_82391EF4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9664
	ctx.r3.s64 = r11.s64 + -9664;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391F10"))) PPC_WEAK_FUNC(sub_82391F10);
PPC_FUNC_IMPL(__imp__sub_82391F10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391e98
	sub_82391E98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391F14"))) PPC_WEAK_FUNC(sub_82391F14);
PPC_FUNC_IMPL(__imp__sub_82391F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391F18"))) PPC_WEAK_FUNC(sub_82391F18);
PPC_FUNC_IMPL(__imp__sub_82391F18) {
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
	// lwz r11,-9652(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9652);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391f74
	if (!cr6.eq) goto loc_82391F74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9652(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9652, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9656
	r31.s64 = ctx.r9.s64 + -9656;
	// addi r4,r8,5520
	ctx.r4.s64 = ctx.r8.s64 + 5520;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391F5C;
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
loc_82391F74:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9656
	ctx.r3.s64 = r11.s64 + -9656;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82391F90"))) PPC_WEAK_FUNC(sub_82391F90);
PPC_FUNC_IMPL(__imp__sub_82391F90) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391f18
	sub_82391F18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82391F94"))) PPC_WEAK_FUNC(sub_82391F94);
PPC_FUNC_IMPL(__imp__sub_82391F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82391F98"))) PPC_WEAK_FUNC(sub_82391F98);
PPC_FUNC_IMPL(__imp__sub_82391F98) {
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
	// lwz r11,-9644(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9644);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82391ff4
	if (!cr6.eq) goto loc_82391FF4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9644(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9644, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9648
	r31.s64 = ctx.r9.s64 + -9648;
	// addi r4,r8,27508
	ctx.r4.s64 = ctx.r8.s64 + 27508;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82391FDC;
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
loc_82391FF4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9648
	ctx.r3.s64 = r11.s64 + -9648;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392010"))) PPC_WEAK_FUNC(sub_82392010);
PPC_FUNC_IMPL(__imp__sub_82392010) {
	PPC_FUNC_PROLOGUE();
	// b 0x82391f98
	sub_82391F98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392014"))) PPC_WEAK_FUNC(sub_82392014);
PPC_FUNC_IMPL(__imp__sub_82392014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392018"))) PPC_WEAK_FUNC(sub_82392018);
PPC_FUNC_IMPL(__imp__sub_82392018) {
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
	// bl 0x8235d270
	ctx.lr = 0x82392030;
	sub_8235D270(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r11,27520
	ctx.r9.s64 = r11.s64 + 27520;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r8,14192
	ctx.r5.s64 = ctx.r8.s64 + 14192;
	// lwz r11,5196(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// lwz r4,5196(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x82392060;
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

__attribute__((alias("__imp__sub_82392078"))) PPC_WEAK_FUNC(sub_82392078);
PPC_FUNC_IMPL(__imp__sub_82392078) {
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
	// lwz r11,-9636(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9636);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823920d4
	if (!cr6.eq) goto loc_823920D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9636(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9636, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9640
	r31.s64 = ctx.r9.s64 + -9640;
	// addi r4,r8,27556
	ctx.r4.s64 = ctx.r8.s64 + 27556;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823920BC;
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
loc_823920D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9640
	ctx.r3.s64 = r11.s64 + -9640;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823920F0"))) PPC_WEAK_FUNC(sub_823920F0);
PPC_FUNC_IMPL(__imp__sub_823920F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392078
	sub_82392078(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823920F4"))) PPC_WEAK_FUNC(sub_823920F4);
PPC_FUNC_IMPL(__imp__sub_823920F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823920F8"))) PPC_WEAK_FUNC(sub_823920F8);
PPC_FUNC_IMPL(__imp__sub_823920F8) {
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
	// lwz r11,-9628(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9628);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392154
	if (!cr6.eq) goto loc_82392154;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9628(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9628, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9632
	r31.s64 = ctx.r9.s64 + -9632;
	// addi r4,r8,27608
	ctx.r4.s64 = ctx.r8.s64 + 27608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239213C;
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
loc_82392154:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9632
	ctx.r3.s64 = r11.s64 + -9632;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392170"))) PPC_WEAK_FUNC(sub_82392170);
PPC_FUNC_IMPL(__imp__sub_82392170) {
	PPC_FUNC_PROLOGUE();
	// b 0x823920f8
	sub_823920F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392174"))) PPC_WEAK_FUNC(sub_82392174);
PPC_FUNC_IMPL(__imp__sub_82392174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392178"))) PPC_WEAK_FUNC(sub_82392178);
PPC_FUNC_IMPL(__imp__sub_82392178) {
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
	// lwz r11,-9620(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9620);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823921d4
	if (!cr6.eq) goto loc_823921D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9620(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9620, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9624
	r31.s64 = ctx.r9.s64 + -9624;
	// addi r4,r8,27656
	ctx.r4.s64 = ctx.r8.s64 + 27656;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823921BC;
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
loc_823921D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9624
	ctx.r3.s64 = r11.s64 + -9624;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823921F0"))) PPC_WEAK_FUNC(sub_823921F0);
PPC_FUNC_IMPL(__imp__sub_823921F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392178
	sub_82392178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823921F4"))) PPC_WEAK_FUNC(sub_823921F4);
PPC_FUNC_IMPL(__imp__sub_823921F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823921F8"))) PPC_WEAK_FUNC(sub_823921F8);
PPC_FUNC_IMPL(__imp__sub_823921F8) {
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
	// lwz r11,-9612(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9612);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392254
	if (!cr6.eq) goto loc_82392254;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9612(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9612, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9616
	r31.s64 = ctx.r9.s64 + -9616;
	// addi r4,r8,27716
	ctx.r4.s64 = ctx.r8.s64 + 27716;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239223C;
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
loc_82392254:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9616
	ctx.r3.s64 = r11.s64 + -9616;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392270"))) PPC_WEAK_FUNC(sub_82392270);
PPC_FUNC_IMPL(__imp__sub_82392270) {
	PPC_FUNC_PROLOGUE();
	// b 0x823921f8
	sub_823921F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392274"))) PPC_WEAK_FUNC(sub_82392274);
PPC_FUNC_IMPL(__imp__sub_82392274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392278"))) PPC_WEAK_FUNC(sub_82392278);
PPC_FUNC_IMPL(__imp__sub_82392278) {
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
	// lwz r11,-9604(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9604);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823922d4
	if (!cr6.eq) goto loc_823922D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9604(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9604, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9608
	r31.s64 = ctx.r9.s64 + -9608;
	// addi r4,r8,27768
	ctx.r4.s64 = ctx.r8.s64 + 27768;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823922BC;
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
loc_823922D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9608
	ctx.r3.s64 = r11.s64 + -9608;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823922F0"))) PPC_WEAK_FUNC(sub_823922F0);
PPC_FUNC_IMPL(__imp__sub_823922F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392278
	sub_82392278(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823922F4"))) PPC_WEAK_FUNC(sub_823922F4);
PPC_FUNC_IMPL(__imp__sub_823922F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823922F8"))) PPC_WEAK_FUNC(sub_823922F8);
PPC_FUNC_IMPL(__imp__sub_823922F8) {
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
	// lwz r11,-9596(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9596);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392354
	if (!cr6.eq) goto loc_82392354;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9596(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9596, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9600
	r31.s64 = ctx.r9.s64 + -9600;
	// addi r4,r8,27820
	ctx.r4.s64 = ctx.r8.s64 + 27820;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239233C;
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
loc_82392354:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9600
	ctx.r3.s64 = r11.s64 + -9600;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392370"))) PPC_WEAK_FUNC(sub_82392370);
PPC_FUNC_IMPL(__imp__sub_82392370) {
	PPC_FUNC_PROLOGUE();
	// b 0x823922f8
	sub_823922F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392374"))) PPC_WEAK_FUNC(sub_82392374);
PPC_FUNC_IMPL(__imp__sub_82392374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392378"))) PPC_WEAK_FUNC(sub_82392378);
PPC_FUNC_IMPL(__imp__sub_82392378) {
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
	// lwz r11,-9588(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9588);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823923d4
	if (!cr6.eq) goto loc_823923D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9588(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9588, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9592
	r31.s64 = ctx.r9.s64 + -9592;
	// addi r4,r8,21952
	ctx.r4.s64 = ctx.r8.s64 + 21952;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823923BC;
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
loc_823923D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9592
	ctx.r3.s64 = r11.s64 + -9592;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823923F0"))) PPC_WEAK_FUNC(sub_823923F0);
PPC_FUNC_IMPL(__imp__sub_823923F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392378
	sub_82392378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823923F4"))) PPC_WEAK_FUNC(sub_823923F4);
PPC_FUNC_IMPL(__imp__sub_823923F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823923F8"))) PPC_WEAK_FUNC(sub_823923F8);
PPC_FUNC_IMPL(__imp__sub_823923F8) {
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
	// lwz r11,-9580(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9580);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392454
	if (!cr6.eq) goto loc_82392454;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9580(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9580, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9584
	r31.s64 = ctx.r9.s64 + -9584;
	// addi r4,r8,27908
	ctx.r4.s64 = ctx.r8.s64 + 27908;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239243C;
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
loc_82392454:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9584
	ctx.r3.s64 = r11.s64 + -9584;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392470"))) PPC_WEAK_FUNC(sub_82392470);
PPC_FUNC_IMPL(__imp__sub_82392470) {
	PPC_FUNC_PROLOGUE();
	// b 0x823923f8
	sub_823923F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392474"))) PPC_WEAK_FUNC(sub_82392474);
PPC_FUNC_IMPL(__imp__sub_82392474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392478"))) PPC_WEAK_FUNC(sub_82392478);
PPC_FUNC_IMPL(__imp__sub_82392478) {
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
	// lwz r11,-9572(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9572);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823924d4
	if (!cr6.eq) goto loc_823924D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9572(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9572, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9576
	r31.s64 = ctx.r9.s64 + -9576;
	// addi r4,r8,27968
	ctx.r4.s64 = ctx.r8.s64 + 27968;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823924BC;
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
loc_823924D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9576
	ctx.r3.s64 = r11.s64 + -9576;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823924F0"))) PPC_WEAK_FUNC(sub_823924F0);
PPC_FUNC_IMPL(__imp__sub_823924F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392478
	sub_82392478(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823924F4"))) PPC_WEAK_FUNC(sub_823924F4);
PPC_FUNC_IMPL(__imp__sub_823924F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823924F8"))) PPC_WEAK_FUNC(sub_823924F8);
PPC_FUNC_IMPL(__imp__sub_823924F8) {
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
	// lwz r11,-9564(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9564);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392554
	if (!cr6.eq) goto loc_82392554;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9564(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9564, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9568
	r31.s64 = ctx.r9.s64 + -9568;
	// addi r4,r8,28020
	ctx.r4.s64 = ctx.r8.s64 + 28020;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239253C;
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
loc_82392554:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9568
	ctx.r3.s64 = r11.s64 + -9568;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392570"))) PPC_WEAK_FUNC(sub_82392570);
PPC_FUNC_IMPL(__imp__sub_82392570) {
	PPC_FUNC_PROLOGUE();
	// b 0x823924f8
	sub_823924F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392574"))) PPC_WEAK_FUNC(sub_82392574);
PPC_FUNC_IMPL(__imp__sub_82392574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392578"))) PPC_WEAK_FUNC(sub_82392578);
PPC_FUNC_IMPL(__imp__sub_82392578) {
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
	// lwz r11,-9556(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9556);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823925d4
	if (!cr6.eq) goto loc_823925D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9556(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9556, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9560
	r31.s64 = ctx.r9.s64 + -9560;
	// addi r4,r8,28072
	ctx.r4.s64 = ctx.r8.s64 + 28072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823925BC;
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
loc_823925D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9560
	ctx.r3.s64 = r11.s64 + -9560;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823925F0"))) PPC_WEAK_FUNC(sub_823925F0);
PPC_FUNC_IMPL(__imp__sub_823925F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392578
	sub_82392578(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823925F4"))) PPC_WEAK_FUNC(sub_823925F4);
PPC_FUNC_IMPL(__imp__sub_823925F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823925F8"))) PPC_WEAK_FUNC(sub_823925F8);
PPC_FUNC_IMPL(__imp__sub_823925F8) {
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
	// lwz r11,-9548(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9548);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392654
	if (!cr6.eq) goto loc_82392654;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9548(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9548, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9552
	r31.s64 = ctx.r9.s64 + -9552;
	// addi r4,r8,28120
	ctx.r4.s64 = ctx.r8.s64 + 28120;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239263C;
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
loc_82392654:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9552
	ctx.r3.s64 = r11.s64 + -9552;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392670"))) PPC_WEAK_FUNC(sub_82392670);
PPC_FUNC_IMPL(__imp__sub_82392670) {
	PPC_FUNC_PROLOGUE();
	// b 0x823925f8
	sub_823925F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392674"))) PPC_WEAK_FUNC(sub_82392674);
PPC_FUNC_IMPL(__imp__sub_82392674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392678"))) PPC_WEAK_FUNC(sub_82392678);
PPC_FUNC_IMPL(__imp__sub_82392678) {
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
	// lwz r11,-9540(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9540);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823926d4
	if (!cr6.eq) goto loc_823926D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9540, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9544
	r31.s64 = ctx.r9.s64 + -9544;
	// addi r4,r8,28168
	ctx.r4.s64 = ctx.r8.s64 + 28168;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823926BC;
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
loc_823926D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9544
	ctx.r3.s64 = r11.s64 + -9544;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823926F0"))) PPC_WEAK_FUNC(sub_823926F0);
PPC_FUNC_IMPL(__imp__sub_823926F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392678
	sub_82392678(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823926F4"))) PPC_WEAK_FUNC(sub_823926F4);
PPC_FUNC_IMPL(__imp__sub_823926F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823926F8"))) PPC_WEAK_FUNC(sub_823926F8);
PPC_FUNC_IMPL(__imp__sub_823926F8) {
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
	// lwz r11,-9532(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9532);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392754
	if (!cr6.eq) goto loc_82392754;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9532(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9532, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9536
	r31.s64 = ctx.r9.s64 + -9536;
	// addi r4,r8,28212
	ctx.r4.s64 = ctx.r8.s64 + 28212;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239273C;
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
loc_82392754:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9536
	ctx.r3.s64 = r11.s64 + -9536;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392770"))) PPC_WEAK_FUNC(sub_82392770);
PPC_FUNC_IMPL(__imp__sub_82392770) {
	PPC_FUNC_PROLOGUE();
	// b 0x823926f8
	sub_823926F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392774"))) PPC_WEAK_FUNC(sub_82392774);
PPC_FUNC_IMPL(__imp__sub_82392774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392778"))) PPC_WEAK_FUNC(sub_82392778);
PPC_FUNC_IMPL(__imp__sub_82392778) {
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
	// lwz r11,-9524(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9524);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823927d4
	if (!cr6.eq) goto loc_823927D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9524(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9524, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9528
	r31.s64 = ctx.r9.s64 + -9528;
	// addi r4,r8,28260
	ctx.r4.s64 = ctx.r8.s64 + 28260;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823927BC;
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
loc_823927D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9528
	ctx.r3.s64 = r11.s64 + -9528;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823927F0"))) PPC_WEAK_FUNC(sub_823927F0);
PPC_FUNC_IMPL(__imp__sub_823927F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392778
	sub_82392778(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823927F4"))) PPC_WEAK_FUNC(sub_823927F4);
PPC_FUNC_IMPL(__imp__sub_823927F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823927F8"))) PPC_WEAK_FUNC(sub_823927F8);
PPC_FUNC_IMPL(__imp__sub_823927F8) {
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
	// lwz r11,-9516(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9516);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392854
	if (!cr6.eq) goto loc_82392854;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9516(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9516, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9520
	r31.s64 = ctx.r9.s64 + -9520;
	// addi r4,r8,28312
	ctx.r4.s64 = ctx.r8.s64 + 28312;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239283C;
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
loc_82392854:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9520
	ctx.r3.s64 = r11.s64 + -9520;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392870"))) PPC_WEAK_FUNC(sub_82392870);
PPC_FUNC_IMPL(__imp__sub_82392870) {
	PPC_FUNC_PROLOGUE();
	// b 0x823927f8
	sub_823927F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392874"))) PPC_WEAK_FUNC(sub_82392874);
PPC_FUNC_IMPL(__imp__sub_82392874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392878"))) PPC_WEAK_FUNC(sub_82392878);
PPC_FUNC_IMPL(__imp__sub_82392878) {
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
	// lwz r11,-9508(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9508);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823928d4
	if (!cr6.eq) goto loc_823928D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9508(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9508, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9512
	r31.s64 = ctx.r9.s64 + -9512;
	// addi r4,r8,28356
	ctx.r4.s64 = ctx.r8.s64 + 28356;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823928BC;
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
loc_823928D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9512
	ctx.r3.s64 = r11.s64 + -9512;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823928F0"))) PPC_WEAK_FUNC(sub_823928F0);
PPC_FUNC_IMPL(__imp__sub_823928F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392878
	sub_82392878(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823928F4"))) PPC_WEAK_FUNC(sub_823928F4);
PPC_FUNC_IMPL(__imp__sub_823928F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823928F8"))) PPC_WEAK_FUNC(sub_823928F8);
PPC_FUNC_IMPL(__imp__sub_823928F8) {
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
	// lwz r11,-9500(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9500);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392954
	if (!cr6.eq) goto loc_82392954;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9500(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9500, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9504
	r31.s64 = ctx.r9.s64 + -9504;
	// addi r4,r8,28408
	ctx.r4.s64 = ctx.r8.s64 + 28408;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239293C;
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
loc_82392954:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9504
	ctx.r3.s64 = r11.s64 + -9504;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392970"))) PPC_WEAK_FUNC(sub_82392970);
PPC_FUNC_IMPL(__imp__sub_82392970) {
	PPC_FUNC_PROLOGUE();
	// b 0x823928f8
	sub_823928F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392974"))) PPC_WEAK_FUNC(sub_82392974);
PPC_FUNC_IMPL(__imp__sub_82392974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392978"))) PPC_WEAK_FUNC(sub_82392978);
PPC_FUNC_IMPL(__imp__sub_82392978) {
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
	// lwz r11,-9492(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9492);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823929d4
	if (!cr6.eq) goto loc_823929D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9492, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9496
	r31.s64 = ctx.r9.s64 + -9496;
	// addi r4,r8,28456
	ctx.r4.s64 = ctx.r8.s64 + 28456;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823929BC;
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
loc_823929D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9496
	ctx.r3.s64 = r11.s64 + -9496;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823929F0"))) PPC_WEAK_FUNC(sub_823929F0);
PPC_FUNC_IMPL(__imp__sub_823929F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392978
	sub_82392978(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823929F4"))) PPC_WEAK_FUNC(sub_823929F4);
PPC_FUNC_IMPL(__imp__sub_823929F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823929F8"))) PPC_WEAK_FUNC(sub_823929F8);
PPC_FUNC_IMPL(__imp__sub_823929F8) {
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
	// lwz r11,-9484(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9484);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392a54
	if (!cr6.eq) goto loc_82392A54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9484, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9488
	r31.s64 = ctx.r9.s64 + -9488;
	// addi r4,r8,28512
	ctx.r4.s64 = ctx.r8.s64 + 28512;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392A3C;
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
loc_82392A54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9488
	ctx.r3.s64 = r11.s64 + -9488;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392A70"))) PPC_WEAK_FUNC(sub_82392A70);
PPC_FUNC_IMPL(__imp__sub_82392A70) {
	PPC_FUNC_PROLOGUE();
	// b 0x823929f8
	sub_823929F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392A74"))) PPC_WEAK_FUNC(sub_82392A74);
PPC_FUNC_IMPL(__imp__sub_82392A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392A78"))) PPC_WEAK_FUNC(sub_82392A78);
PPC_FUNC_IMPL(__imp__sub_82392A78) {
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
	// lwz r11,-9476(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9476);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392ad4
	if (!cr6.eq) goto loc_82392AD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9476(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9476, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9480
	r31.s64 = ctx.r9.s64 + -9480;
	// addi r4,r8,28568
	ctx.r4.s64 = ctx.r8.s64 + 28568;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392ABC;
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
loc_82392AD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9480
	ctx.r3.s64 = r11.s64 + -9480;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392AF0"))) PPC_WEAK_FUNC(sub_82392AF0);
PPC_FUNC_IMPL(__imp__sub_82392AF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392a78
	sub_82392A78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392AF4"))) PPC_WEAK_FUNC(sub_82392AF4);
PPC_FUNC_IMPL(__imp__sub_82392AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392AF8"))) PPC_WEAK_FUNC(sub_82392AF8);
PPC_FUNC_IMPL(__imp__sub_82392AF8) {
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
	// lwz r11,-9468(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9468);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392b54
	if (!cr6.eq) goto loc_82392B54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9468(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9468, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9472
	r31.s64 = ctx.r9.s64 + -9472;
	// addi r4,r8,28624
	ctx.r4.s64 = ctx.r8.s64 + 28624;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392B3C;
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
loc_82392B54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9472
	ctx.r3.s64 = r11.s64 + -9472;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392B70"))) PPC_WEAK_FUNC(sub_82392B70);
PPC_FUNC_IMPL(__imp__sub_82392B70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392af8
	sub_82392AF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392B74"))) PPC_WEAK_FUNC(sub_82392B74);
PPC_FUNC_IMPL(__imp__sub_82392B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392B78"))) PPC_WEAK_FUNC(sub_82392B78);
PPC_FUNC_IMPL(__imp__sub_82392B78) {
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
	// lwz r11,-9460(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9460);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392bd4
	if (!cr6.eq) goto loc_82392BD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9460(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9460, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9464
	r31.s64 = ctx.r9.s64 + -9464;
	// addi r4,r8,28680
	ctx.r4.s64 = ctx.r8.s64 + 28680;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392BBC;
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
loc_82392BD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9464
	ctx.r3.s64 = r11.s64 + -9464;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392BF0"))) PPC_WEAK_FUNC(sub_82392BF0);
PPC_FUNC_IMPL(__imp__sub_82392BF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392b78
	sub_82392B78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392BF4"))) PPC_WEAK_FUNC(sub_82392BF4);
PPC_FUNC_IMPL(__imp__sub_82392BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392BF8"))) PPC_WEAK_FUNC(sub_82392BF8);
PPC_FUNC_IMPL(__imp__sub_82392BF8) {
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
	// lwz r11,-9452(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9452);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392c54
	if (!cr6.eq) goto loc_82392C54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9452(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9452, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9456
	r31.s64 = ctx.r9.s64 + -9456;
	// addi r4,r8,28732
	ctx.r4.s64 = ctx.r8.s64 + 28732;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392C3C;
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
loc_82392C54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9456
	ctx.r3.s64 = r11.s64 + -9456;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392C70"))) PPC_WEAK_FUNC(sub_82392C70);
PPC_FUNC_IMPL(__imp__sub_82392C70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392bf8
	sub_82392BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392C74"))) PPC_WEAK_FUNC(sub_82392C74);
PPC_FUNC_IMPL(__imp__sub_82392C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392C78"))) PPC_WEAK_FUNC(sub_82392C78);
PPC_FUNC_IMPL(__imp__sub_82392C78) {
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
	// lwz r11,-9444(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9444);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392cd4
	if (!cr6.eq) goto loc_82392CD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9444(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9444, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9448
	r31.s64 = ctx.r9.s64 + -9448;
	// addi r4,r8,28788
	ctx.r4.s64 = ctx.r8.s64 + 28788;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392CBC;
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
loc_82392CD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9448
	ctx.r3.s64 = r11.s64 + -9448;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392CF0"))) PPC_WEAK_FUNC(sub_82392CF0);
PPC_FUNC_IMPL(__imp__sub_82392CF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392c78
	sub_82392C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392CF4"))) PPC_WEAK_FUNC(sub_82392CF4);
PPC_FUNC_IMPL(__imp__sub_82392CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392CF8"))) PPC_WEAK_FUNC(sub_82392CF8);
PPC_FUNC_IMPL(__imp__sub_82392CF8) {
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
	// lwz r11,-9436(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9436);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392d54
	if (!cr6.eq) goto loc_82392D54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9436(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9436, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9440
	r31.s64 = ctx.r9.s64 + -9440;
	// addi r4,r8,28836
	ctx.r4.s64 = ctx.r8.s64 + 28836;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392D3C;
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
loc_82392D54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9440
	ctx.r3.s64 = r11.s64 + -9440;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392D70"))) PPC_WEAK_FUNC(sub_82392D70);
PPC_FUNC_IMPL(__imp__sub_82392D70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392cf8
	sub_82392CF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392D74"))) PPC_WEAK_FUNC(sub_82392D74);
PPC_FUNC_IMPL(__imp__sub_82392D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392D78"))) PPC_WEAK_FUNC(sub_82392D78);
PPC_FUNC_IMPL(__imp__sub_82392D78) {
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
	// lwz r11,-9428(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9428);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392dd4
	if (!cr6.eq) goto loc_82392DD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9428(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9428, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9432
	r31.s64 = ctx.r9.s64 + -9432;
	// addi r4,r8,28884
	ctx.r4.s64 = ctx.r8.s64 + 28884;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392DBC;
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
loc_82392DD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9432
	ctx.r3.s64 = r11.s64 + -9432;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392DF0"))) PPC_WEAK_FUNC(sub_82392DF0);
PPC_FUNC_IMPL(__imp__sub_82392DF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392d78
	sub_82392D78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392DF4"))) PPC_WEAK_FUNC(sub_82392DF4);
PPC_FUNC_IMPL(__imp__sub_82392DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392DF8"))) PPC_WEAK_FUNC(sub_82392DF8);
PPC_FUNC_IMPL(__imp__sub_82392DF8) {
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
	// lwz r11,-9420(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9420);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392e54
	if (!cr6.eq) goto loc_82392E54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9420(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9420, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9424
	r31.s64 = ctx.r9.s64 + -9424;
	// addi r4,r8,28936
	ctx.r4.s64 = ctx.r8.s64 + 28936;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392E3C;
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
loc_82392E54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9424
	ctx.r3.s64 = r11.s64 + -9424;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392E70"))) PPC_WEAK_FUNC(sub_82392E70);
PPC_FUNC_IMPL(__imp__sub_82392E70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392df8
	sub_82392DF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392E74"))) PPC_WEAK_FUNC(sub_82392E74);
PPC_FUNC_IMPL(__imp__sub_82392E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392E78"))) PPC_WEAK_FUNC(sub_82392E78);
PPC_FUNC_IMPL(__imp__sub_82392E78) {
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
	// lwz r11,-9412(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9412);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392ed4
	if (!cr6.eq) goto loc_82392ED4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9412(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9412, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9416
	r31.s64 = ctx.r9.s64 + -9416;
	// addi r4,r8,28988
	ctx.r4.s64 = ctx.r8.s64 + 28988;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392EBC;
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
loc_82392ED4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9416
	ctx.r3.s64 = r11.s64 + -9416;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392EF0"))) PPC_WEAK_FUNC(sub_82392EF0);
PPC_FUNC_IMPL(__imp__sub_82392EF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392e78
	sub_82392E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392EF4"))) PPC_WEAK_FUNC(sub_82392EF4);
PPC_FUNC_IMPL(__imp__sub_82392EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392EF8"))) PPC_WEAK_FUNC(sub_82392EF8);
PPC_FUNC_IMPL(__imp__sub_82392EF8) {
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
	// lwz r11,-9404(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9404);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392f54
	if (!cr6.eq) goto loc_82392F54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9404(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9404, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9408
	r31.s64 = ctx.r9.s64 + -9408;
	// addi r4,r8,29048
	ctx.r4.s64 = ctx.r8.s64 + 29048;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392F3C;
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
loc_82392F54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9408
	ctx.r3.s64 = r11.s64 + -9408;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392F70"))) PPC_WEAK_FUNC(sub_82392F70);
PPC_FUNC_IMPL(__imp__sub_82392F70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392ef8
	sub_82392EF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392F74"))) PPC_WEAK_FUNC(sub_82392F74);
PPC_FUNC_IMPL(__imp__sub_82392F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392F78"))) PPC_WEAK_FUNC(sub_82392F78);
PPC_FUNC_IMPL(__imp__sub_82392F78) {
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
	// lwz r11,-9396(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9396);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82392fd4
	if (!cr6.eq) goto loc_82392FD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9396(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9396, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9400
	r31.s64 = ctx.r9.s64 + -9400;
	// addi r4,r8,29104
	ctx.r4.s64 = ctx.r8.s64 + 29104;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82392FBC;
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
loc_82392FD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9400
	ctx.r3.s64 = r11.s64 + -9400;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82392FF0"))) PPC_WEAK_FUNC(sub_82392FF0);
PPC_FUNC_IMPL(__imp__sub_82392FF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392f78
	sub_82392F78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82392FF4"))) PPC_WEAK_FUNC(sub_82392FF4);
PPC_FUNC_IMPL(__imp__sub_82392FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82392FF8"))) PPC_WEAK_FUNC(sub_82392FF8);
PPC_FUNC_IMPL(__imp__sub_82392FF8) {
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
	// lwz r11,-9388(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9388);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393054
	if (!cr6.eq) goto loc_82393054;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9388(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9388, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9392
	r31.s64 = ctx.r9.s64 + -9392;
	// addi r4,r8,29156
	ctx.r4.s64 = ctx.r8.s64 + 29156;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239303C;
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
loc_82393054:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9392
	ctx.r3.s64 = r11.s64 + -9392;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393070"))) PPC_WEAK_FUNC(sub_82393070);
PPC_FUNC_IMPL(__imp__sub_82393070) {
	PPC_FUNC_PROLOGUE();
	// b 0x82392ff8
	sub_82392FF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393074"))) PPC_WEAK_FUNC(sub_82393074);
PPC_FUNC_IMPL(__imp__sub_82393074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393078"))) PPC_WEAK_FUNC(sub_82393078);
PPC_FUNC_IMPL(__imp__sub_82393078) {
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
	// lwz r11,-9380(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9380);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823930d4
	if (!cr6.eq) goto loc_823930D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9380(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9380, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9384
	r31.s64 = ctx.r9.s64 + -9384;
	// addi r4,r8,29212
	ctx.r4.s64 = ctx.r8.s64 + 29212;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823930BC;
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
loc_823930D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9384
	ctx.r3.s64 = r11.s64 + -9384;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823930F0"))) PPC_WEAK_FUNC(sub_823930F0);
PPC_FUNC_IMPL(__imp__sub_823930F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393078
	sub_82393078(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823930F4"))) PPC_WEAK_FUNC(sub_823930F4);
PPC_FUNC_IMPL(__imp__sub_823930F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823930F8"))) PPC_WEAK_FUNC(sub_823930F8);
PPC_FUNC_IMPL(__imp__sub_823930F8) {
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
	// lwz r11,-9372(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9372);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393154
	if (!cr6.eq) goto loc_82393154;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9372(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9372, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9376
	r31.s64 = ctx.r9.s64 + -9376;
	// addi r4,r8,29264
	ctx.r4.s64 = ctx.r8.s64 + 29264;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239313C;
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
loc_82393154:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9376
	ctx.r3.s64 = r11.s64 + -9376;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393170"))) PPC_WEAK_FUNC(sub_82393170);
PPC_FUNC_IMPL(__imp__sub_82393170) {
	PPC_FUNC_PROLOGUE();
	// b 0x823930f8
	sub_823930F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393174"))) PPC_WEAK_FUNC(sub_82393174);
PPC_FUNC_IMPL(__imp__sub_82393174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393178"))) PPC_WEAK_FUNC(sub_82393178);
PPC_FUNC_IMPL(__imp__sub_82393178) {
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
	// lwz r11,-9364(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9364);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823931d4
	if (!cr6.eq) goto loc_823931D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9364(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9364, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9368
	r31.s64 = ctx.r9.s64 + -9368;
	// addi r4,r8,29324
	ctx.r4.s64 = ctx.r8.s64 + 29324;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823931BC;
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
loc_823931D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9368
	ctx.r3.s64 = r11.s64 + -9368;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823931F0"))) PPC_WEAK_FUNC(sub_823931F0);
PPC_FUNC_IMPL(__imp__sub_823931F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393178
	sub_82393178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823931F4"))) PPC_WEAK_FUNC(sub_823931F4);
PPC_FUNC_IMPL(__imp__sub_823931F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823931F8"))) PPC_WEAK_FUNC(sub_823931F8);
PPC_FUNC_IMPL(__imp__sub_823931F8) {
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
	// lwz r11,-9356(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9356);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393254
	if (!cr6.eq) goto loc_82393254;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9356(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9356, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9360
	r31.s64 = ctx.r9.s64 + -9360;
	// addi r4,r8,29376
	ctx.r4.s64 = ctx.r8.s64 + 29376;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239323C;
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
loc_82393254:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9360
	ctx.r3.s64 = r11.s64 + -9360;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393270"))) PPC_WEAK_FUNC(sub_82393270);
PPC_FUNC_IMPL(__imp__sub_82393270) {
	PPC_FUNC_PROLOGUE();
	// b 0x823931f8
	sub_823931F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393274"))) PPC_WEAK_FUNC(sub_82393274);
PPC_FUNC_IMPL(__imp__sub_82393274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393278"))) PPC_WEAK_FUNC(sub_82393278);
PPC_FUNC_IMPL(__imp__sub_82393278) {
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
	// lwz r11,-9348(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9348);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823932d4
	if (!cr6.eq) goto loc_823932D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9348(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9348, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9352
	r31.s64 = ctx.r9.s64 + -9352;
	// addi r4,r8,29428
	ctx.r4.s64 = ctx.r8.s64 + 29428;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823932BC;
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
loc_823932D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9352
	ctx.r3.s64 = r11.s64 + -9352;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823932F0"))) PPC_WEAK_FUNC(sub_823932F0);
PPC_FUNC_IMPL(__imp__sub_823932F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393278
	sub_82393278(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823932F4"))) PPC_WEAK_FUNC(sub_823932F4);
PPC_FUNC_IMPL(__imp__sub_823932F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823932F8"))) PPC_WEAK_FUNC(sub_823932F8);
PPC_FUNC_IMPL(__imp__sub_823932F8) {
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
	// lwz r11,-9340(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9340);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393354
	if (!cr6.eq) goto loc_82393354;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9340(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9340, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9344
	r31.s64 = ctx.r9.s64 + -9344;
	// addi r4,r8,29484
	ctx.r4.s64 = ctx.r8.s64 + 29484;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239333C;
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
loc_82393354:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9344
	ctx.r3.s64 = r11.s64 + -9344;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393370"))) PPC_WEAK_FUNC(sub_82393370);
PPC_FUNC_IMPL(__imp__sub_82393370) {
	PPC_FUNC_PROLOGUE();
	// b 0x823932f8
	sub_823932F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393374"))) PPC_WEAK_FUNC(sub_82393374);
PPC_FUNC_IMPL(__imp__sub_82393374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393378"))) PPC_WEAK_FUNC(sub_82393378);
PPC_FUNC_IMPL(__imp__sub_82393378) {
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
	// lwz r11,-9332(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9332);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823933d4
	if (!cr6.eq) goto loc_823933D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9332(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9332, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9336
	r31.s64 = ctx.r9.s64 + -9336;
	// addi r4,r8,29536
	ctx.r4.s64 = ctx.r8.s64 + 29536;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823933BC;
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
loc_823933D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9336
	ctx.r3.s64 = r11.s64 + -9336;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823933F0"))) PPC_WEAK_FUNC(sub_823933F0);
PPC_FUNC_IMPL(__imp__sub_823933F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393378
	sub_82393378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823933F4"))) PPC_WEAK_FUNC(sub_823933F4);
PPC_FUNC_IMPL(__imp__sub_823933F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823933F8"))) PPC_WEAK_FUNC(sub_823933F8);
PPC_FUNC_IMPL(__imp__sub_823933F8) {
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
	// lwz r11,-9324(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9324);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393454
	if (!cr6.eq) goto loc_82393454;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9324, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9328
	r31.s64 = ctx.r9.s64 + -9328;
	// addi r4,r8,29588
	ctx.r4.s64 = ctx.r8.s64 + 29588;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239343C;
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
loc_82393454:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9328
	ctx.r3.s64 = r11.s64 + -9328;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393470"))) PPC_WEAK_FUNC(sub_82393470);
PPC_FUNC_IMPL(__imp__sub_82393470) {
	PPC_FUNC_PROLOGUE();
	// b 0x823933f8
	sub_823933F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393474"))) PPC_WEAK_FUNC(sub_82393474);
PPC_FUNC_IMPL(__imp__sub_82393474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393478"))) PPC_WEAK_FUNC(sub_82393478);
PPC_FUNC_IMPL(__imp__sub_82393478) {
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
	// lwz r11,-9316(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9316);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823934d4
	if (!cr6.eq) goto loc_823934D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9316(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9316, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9320
	r31.s64 = ctx.r9.s64 + -9320;
	// addi r4,r8,29640
	ctx.r4.s64 = ctx.r8.s64 + 29640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823934BC;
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
loc_823934D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9320
	ctx.r3.s64 = r11.s64 + -9320;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823934F0"))) PPC_WEAK_FUNC(sub_823934F0);
PPC_FUNC_IMPL(__imp__sub_823934F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393478
	sub_82393478(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823934F4"))) PPC_WEAK_FUNC(sub_823934F4);
PPC_FUNC_IMPL(__imp__sub_823934F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823934F8"))) PPC_WEAK_FUNC(sub_823934F8);
PPC_FUNC_IMPL(__imp__sub_823934F8) {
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
	// lwz r11,-9308(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9308);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393554
	if (!cr6.eq) goto loc_82393554;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9308(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9308, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9312
	r31.s64 = ctx.r9.s64 + -9312;
	// addi r4,r8,29696
	ctx.r4.s64 = ctx.r8.s64 + 29696;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239353C;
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
loc_82393554:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9312
	ctx.r3.s64 = r11.s64 + -9312;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393570"))) PPC_WEAK_FUNC(sub_82393570);
PPC_FUNC_IMPL(__imp__sub_82393570) {
	PPC_FUNC_PROLOGUE();
	// b 0x823934f8
	sub_823934F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393574"))) PPC_WEAK_FUNC(sub_82393574);
PPC_FUNC_IMPL(__imp__sub_82393574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393578"))) PPC_WEAK_FUNC(sub_82393578);
PPC_FUNC_IMPL(__imp__sub_82393578) {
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
	// lwz r11,-9300(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9300);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823935d4
	if (!cr6.eq) goto loc_823935D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9300(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9300, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9304
	r31.s64 = ctx.r9.s64 + -9304;
	// addi r4,r8,29756
	ctx.r4.s64 = ctx.r8.s64 + 29756;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823935BC;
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
loc_823935D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9304
	ctx.r3.s64 = r11.s64 + -9304;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823935F0"))) PPC_WEAK_FUNC(sub_823935F0);
PPC_FUNC_IMPL(__imp__sub_823935F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393578
	sub_82393578(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823935F4"))) PPC_WEAK_FUNC(sub_823935F4);
PPC_FUNC_IMPL(__imp__sub_823935F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823935F8"))) PPC_WEAK_FUNC(sub_823935F8);
PPC_FUNC_IMPL(__imp__sub_823935F8) {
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
	// lwz r11,-9292(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9292);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393654
	if (!cr6.eq) goto loc_82393654;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9292(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9292, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9296
	r31.s64 = ctx.r9.s64 + -9296;
	// addi r4,r8,29812
	ctx.r4.s64 = ctx.r8.s64 + 29812;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239363C;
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
loc_82393654:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9296
	ctx.r3.s64 = r11.s64 + -9296;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393670"))) PPC_WEAK_FUNC(sub_82393670);
PPC_FUNC_IMPL(__imp__sub_82393670) {
	PPC_FUNC_PROLOGUE();
	// b 0x823935f8
	sub_823935F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393674"))) PPC_WEAK_FUNC(sub_82393674);
PPC_FUNC_IMPL(__imp__sub_82393674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393678"))) PPC_WEAK_FUNC(sub_82393678);
PPC_FUNC_IMPL(__imp__sub_82393678) {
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
	// lwz r11,-9284(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9284);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823936d4
	if (!cr6.eq) goto loc_823936D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9284(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9284, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9288
	r31.s64 = ctx.r9.s64 + -9288;
	// addi r4,r8,29872
	ctx.r4.s64 = ctx.r8.s64 + 29872;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823936BC;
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
loc_823936D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9288
	ctx.r3.s64 = r11.s64 + -9288;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823936F0"))) PPC_WEAK_FUNC(sub_823936F0);
PPC_FUNC_IMPL(__imp__sub_823936F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393678
	sub_82393678(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823936F4"))) PPC_WEAK_FUNC(sub_823936F4);
PPC_FUNC_IMPL(__imp__sub_823936F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823936F8"))) PPC_WEAK_FUNC(sub_823936F8);
PPC_FUNC_IMPL(__imp__sub_823936F8) {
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
	// lwz r11,-9276(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9276);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393754
	if (!cr6.eq) goto loc_82393754;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9276(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9276, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9280
	r31.s64 = ctx.r9.s64 + -9280;
	// addi r4,r8,29924
	ctx.r4.s64 = ctx.r8.s64 + 29924;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239373C;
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
loc_82393754:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9280
	ctx.r3.s64 = r11.s64 + -9280;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393770"))) PPC_WEAK_FUNC(sub_82393770);
PPC_FUNC_IMPL(__imp__sub_82393770) {
	PPC_FUNC_PROLOGUE();
	// b 0x823936f8
	sub_823936F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393774"))) PPC_WEAK_FUNC(sub_82393774);
PPC_FUNC_IMPL(__imp__sub_82393774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393778"))) PPC_WEAK_FUNC(sub_82393778);
PPC_FUNC_IMPL(__imp__sub_82393778) {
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
	// lwz r11,-9268(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9268);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823937d4
	if (!cr6.eq) goto loc_823937D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9268(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9268, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9272
	r31.s64 = ctx.r9.s64 + -9272;
	// addi r4,r8,29976
	ctx.r4.s64 = ctx.r8.s64 + 29976;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823937BC;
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
loc_823937D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9272
	ctx.r3.s64 = r11.s64 + -9272;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823937F0"))) PPC_WEAK_FUNC(sub_823937F0);
PPC_FUNC_IMPL(__imp__sub_823937F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393778
	sub_82393778(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823937F4"))) PPC_WEAK_FUNC(sub_823937F4);
PPC_FUNC_IMPL(__imp__sub_823937F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823937F8"))) PPC_WEAK_FUNC(sub_823937F8);
PPC_FUNC_IMPL(__imp__sub_823937F8) {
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
	// lwz r11,-9260(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9260);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393854
	if (!cr6.eq) goto loc_82393854;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9260(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9260, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9264
	r31.s64 = ctx.r9.s64 + -9264;
	// addi r4,r8,30028
	ctx.r4.s64 = ctx.r8.s64 + 30028;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239383C;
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
loc_82393854:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9264
	ctx.r3.s64 = r11.s64 + -9264;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393870"))) PPC_WEAK_FUNC(sub_82393870);
PPC_FUNC_IMPL(__imp__sub_82393870) {
	PPC_FUNC_PROLOGUE();
	// b 0x823937f8
	sub_823937F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393874"))) PPC_WEAK_FUNC(sub_82393874);
PPC_FUNC_IMPL(__imp__sub_82393874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393878"))) PPC_WEAK_FUNC(sub_82393878);
PPC_FUNC_IMPL(__imp__sub_82393878) {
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
	// lwz r11,-9252(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9252);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823938d4
	if (!cr6.eq) goto loc_823938D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9252(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9252, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9256
	r31.s64 = ctx.r9.s64 + -9256;
	// addi r4,r8,30084
	ctx.r4.s64 = ctx.r8.s64 + 30084;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823938BC;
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
loc_823938D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9256
	ctx.r3.s64 = r11.s64 + -9256;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823938F0"))) PPC_WEAK_FUNC(sub_823938F0);
PPC_FUNC_IMPL(__imp__sub_823938F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393878
	sub_82393878(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823938F4"))) PPC_WEAK_FUNC(sub_823938F4);
PPC_FUNC_IMPL(__imp__sub_823938F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823938F8"))) PPC_WEAK_FUNC(sub_823938F8);
PPC_FUNC_IMPL(__imp__sub_823938F8) {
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
	// lwz r11,-9244(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9244);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393954
	if (!cr6.eq) goto loc_82393954;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9244(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9244, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9248
	r31.s64 = ctx.r9.s64 + -9248;
	// addi r4,r8,30132
	ctx.r4.s64 = ctx.r8.s64 + 30132;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239393C;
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
loc_82393954:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9248
	ctx.r3.s64 = r11.s64 + -9248;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393970"))) PPC_WEAK_FUNC(sub_82393970);
PPC_FUNC_IMPL(__imp__sub_82393970) {
	PPC_FUNC_PROLOGUE();
	// b 0x823938f8
	sub_823938F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393974"))) PPC_WEAK_FUNC(sub_82393974);
PPC_FUNC_IMPL(__imp__sub_82393974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393978"))) PPC_WEAK_FUNC(sub_82393978);
PPC_FUNC_IMPL(__imp__sub_82393978) {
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
	// lwz r11,-9236(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9236);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823939d4
	if (!cr6.eq) goto loc_823939D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9236(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9236, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9240
	r31.s64 = ctx.r9.s64 + -9240;
	// addi r4,r8,30184
	ctx.r4.s64 = ctx.r8.s64 + 30184;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823939BC;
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
loc_823939D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9240
	ctx.r3.s64 = r11.s64 + -9240;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823939F0"))) PPC_WEAK_FUNC(sub_823939F0);
PPC_FUNC_IMPL(__imp__sub_823939F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393978
	sub_82393978(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823939F4"))) PPC_WEAK_FUNC(sub_823939F4);
PPC_FUNC_IMPL(__imp__sub_823939F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823939F8"))) PPC_WEAK_FUNC(sub_823939F8);
PPC_FUNC_IMPL(__imp__sub_823939F8) {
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
	// lwz r11,-9228(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9228);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393a54
	if (!cr6.eq) goto loc_82393A54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9228(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9228, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9232
	r31.s64 = ctx.r9.s64 + -9232;
	// addi r4,r8,30240
	ctx.r4.s64 = ctx.r8.s64 + 30240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393A3C;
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
loc_82393A54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9232
	ctx.r3.s64 = r11.s64 + -9232;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393A70"))) PPC_WEAK_FUNC(sub_82393A70);
PPC_FUNC_IMPL(__imp__sub_82393A70) {
	PPC_FUNC_PROLOGUE();
	// b 0x823939f8
	sub_823939F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393A74"))) PPC_WEAK_FUNC(sub_82393A74);
PPC_FUNC_IMPL(__imp__sub_82393A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393A78"))) PPC_WEAK_FUNC(sub_82393A78);
PPC_FUNC_IMPL(__imp__sub_82393A78) {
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
	// lwz r11,-9220(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9220);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393ad4
	if (!cr6.eq) goto loc_82393AD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9220(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9220, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9224
	r31.s64 = ctx.r9.s64 + -9224;
	// addi r4,r8,30292
	ctx.r4.s64 = ctx.r8.s64 + 30292;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393ABC;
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
loc_82393AD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9224
	ctx.r3.s64 = r11.s64 + -9224;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393AF0"))) PPC_WEAK_FUNC(sub_82393AF0);
PPC_FUNC_IMPL(__imp__sub_82393AF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393a78
	sub_82393A78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393AF4"))) PPC_WEAK_FUNC(sub_82393AF4);
PPC_FUNC_IMPL(__imp__sub_82393AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393AF8"))) PPC_WEAK_FUNC(sub_82393AF8);
PPC_FUNC_IMPL(__imp__sub_82393AF8) {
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
	// lwz r11,-9212(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9212);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393b54
	if (!cr6.eq) goto loc_82393B54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9212(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9212, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9216
	r31.s64 = ctx.r9.s64 + -9216;
	// addi r4,r8,30332
	ctx.r4.s64 = ctx.r8.s64 + 30332;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393B3C;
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
loc_82393B54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9216
	ctx.r3.s64 = r11.s64 + -9216;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393B70"))) PPC_WEAK_FUNC(sub_82393B70);
PPC_FUNC_IMPL(__imp__sub_82393B70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393af8
	sub_82393AF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393B74"))) PPC_WEAK_FUNC(sub_82393B74);
PPC_FUNC_IMPL(__imp__sub_82393B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393B78"))) PPC_WEAK_FUNC(sub_82393B78);
PPC_FUNC_IMPL(__imp__sub_82393B78) {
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
	// lwz r11,-9204(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9204);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393bd4
	if (!cr6.eq) goto loc_82393BD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9204(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9204, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9208
	r31.s64 = ctx.r9.s64 + -9208;
	// addi r4,r8,30372
	ctx.r4.s64 = ctx.r8.s64 + 30372;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393BBC;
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
loc_82393BD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9208
	ctx.r3.s64 = r11.s64 + -9208;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393BF0"))) PPC_WEAK_FUNC(sub_82393BF0);
PPC_FUNC_IMPL(__imp__sub_82393BF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393b78
	sub_82393B78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393BF4"))) PPC_WEAK_FUNC(sub_82393BF4);
PPC_FUNC_IMPL(__imp__sub_82393BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393BF8"))) PPC_WEAK_FUNC(sub_82393BF8);
PPC_FUNC_IMPL(__imp__sub_82393BF8) {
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
	// lwz r11,-9196(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9196);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393c54
	if (!cr6.eq) goto loc_82393C54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9196(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9196, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9200
	r31.s64 = ctx.r9.s64 + -9200;
	// addi r4,r8,30416
	ctx.r4.s64 = ctx.r8.s64 + 30416;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393C3C;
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
loc_82393C54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9200
	ctx.r3.s64 = r11.s64 + -9200;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393C70"))) PPC_WEAK_FUNC(sub_82393C70);
PPC_FUNC_IMPL(__imp__sub_82393C70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393bf8
	sub_82393BF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393C74"))) PPC_WEAK_FUNC(sub_82393C74);
PPC_FUNC_IMPL(__imp__sub_82393C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393C78"))) PPC_WEAK_FUNC(sub_82393C78);
PPC_FUNC_IMPL(__imp__sub_82393C78) {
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
	// lwz r11,-9188(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9188);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393cd4
	if (!cr6.eq) goto loc_82393CD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9188(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9188, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9192
	r31.s64 = ctx.r9.s64 + -9192;
	// addi r4,r8,30464
	ctx.r4.s64 = ctx.r8.s64 + 30464;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393CBC;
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
loc_82393CD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9192
	ctx.r3.s64 = r11.s64 + -9192;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393CF0"))) PPC_WEAK_FUNC(sub_82393CF0);
PPC_FUNC_IMPL(__imp__sub_82393CF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393c78
	sub_82393C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393CF4"))) PPC_WEAK_FUNC(sub_82393CF4);
PPC_FUNC_IMPL(__imp__sub_82393CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393CF8"))) PPC_WEAK_FUNC(sub_82393CF8);
PPC_FUNC_IMPL(__imp__sub_82393CF8) {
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
	// lwz r11,-9180(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9180);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393d54
	if (!cr6.eq) goto loc_82393D54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9180(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9180, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9184
	r31.s64 = ctx.r9.s64 + -9184;
	// addi r4,r8,6972
	ctx.r4.s64 = ctx.r8.s64 + 6972;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393D3C;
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
loc_82393D54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9184
	ctx.r3.s64 = r11.s64 + -9184;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393D70"))) PPC_WEAK_FUNC(sub_82393D70);
PPC_FUNC_IMPL(__imp__sub_82393D70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393cf8
	sub_82393CF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393D74"))) PPC_WEAK_FUNC(sub_82393D74);
PPC_FUNC_IMPL(__imp__sub_82393D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393D78"))) PPC_WEAK_FUNC(sub_82393D78);
PPC_FUNC_IMPL(__imp__sub_82393D78) {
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
	// lwz r11,-9172(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9172);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393dd4
	if (!cr6.eq) goto loc_82393DD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9172, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9176
	r31.s64 = ctx.r9.s64 + -9176;
	// addi r4,r8,30544
	ctx.r4.s64 = ctx.r8.s64 + 30544;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393DBC;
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
loc_82393DD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9176
	ctx.r3.s64 = r11.s64 + -9176;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393DF0"))) PPC_WEAK_FUNC(sub_82393DF0);
PPC_FUNC_IMPL(__imp__sub_82393DF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393d78
	sub_82393D78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393DF4"))) PPC_WEAK_FUNC(sub_82393DF4);
PPC_FUNC_IMPL(__imp__sub_82393DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393DF8"))) PPC_WEAK_FUNC(sub_82393DF8);
PPC_FUNC_IMPL(__imp__sub_82393DF8) {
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
	// lwz r11,-9164(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9164);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393e54
	if (!cr6.eq) goto loc_82393E54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9164(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9164, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9168
	r31.s64 = ctx.r9.s64 + -9168;
	// addi r4,r8,30592
	ctx.r4.s64 = ctx.r8.s64 + 30592;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393E3C;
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
loc_82393E54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9168
	ctx.r3.s64 = r11.s64 + -9168;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393E70"))) PPC_WEAK_FUNC(sub_82393E70);
PPC_FUNC_IMPL(__imp__sub_82393E70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393df8
	sub_82393DF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393E74"))) PPC_WEAK_FUNC(sub_82393E74);
PPC_FUNC_IMPL(__imp__sub_82393E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393E78"))) PPC_WEAK_FUNC(sub_82393E78);
PPC_FUNC_IMPL(__imp__sub_82393E78) {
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
	// lwz r11,-9156(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9156);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393ed4
	if (!cr6.eq) goto loc_82393ED4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9156(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9156, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9160
	r31.s64 = ctx.r9.s64 + -9160;
	// addi r4,r8,30640
	ctx.r4.s64 = ctx.r8.s64 + 30640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393EBC;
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
loc_82393ED4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9160
	ctx.r3.s64 = r11.s64 + -9160;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393EF0"))) PPC_WEAK_FUNC(sub_82393EF0);
PPC_FUNC_IMPL(__imp__sub_82393EF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393e78
	sub_82393E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393EF4"))) PPC_WEAK_FUNC(sub_82393EF4);
PPC_FUNC_IMPL(__imp__sub_82393EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393EF8"))) PPC_WEAK_FUNC(sub_82393EF8);
PPC_FUNC_IMPL(__imp__sub_82393EF8) {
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
	// lwz r11,-9148(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9148);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393f54
	if (!cr6.eq) goto loc_82393F54;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9148(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9148, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9152
	r31.s64 = ctx.r9.s64 + -9152;
	// addi r4,r8,30684
	ctx.r4.s64 = ctx.r8.s64 + 30684;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393F3C;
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
loc_82393F54:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9152
	ctx.r3.s64 = r11.s64 + -9152;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393F70"))) PPC_WEAK_FUNC(sub_82393F70);
PPC_FUNC_IMPL(__imp__sub_82393F70) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393ef8
	sub_82393EF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393F74"))) PPC_WEAK_FUNC(sub_82393F74);
PPC_FUNC_IMPL(__imp__sub_82393F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393F78"))) PPC_WEAK_FUNC(sub_82393F78);
PPC_FUNC_IMPL(__imp__sub_82393F78) {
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
	// lwz r11,-9140(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9140);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82393fd4
	if (!cr6.eq) goto loc_82393FD4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9140(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9140, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9144
	r31.s64 = ctx.r9.s64 + -9144;
	// addi r4,r8,30732
	ctx.r4.s64 = ctx.r8.s64 + 30732;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82393FBC;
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
loc_82393FD4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9144
	ctx.r3.s64 = r11.s64 + -9144;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82393FF0"))) PPC_WEAK_FUNC(sub_82393FF0);
PPC_FUNC_IMPL(__imp__sub_82393FF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393f78
	sub_82393F78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82393FF4"))) PPC_WEAK_FUNC(sub_82393FF4);
PPC_FUNC_IMPL(__imp__sub_82393FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82393FF8"))) PPC_WEAK_FUNC(sub_82393FF8);
PPC_FUNC_IMPL(__imp__sub_82393FF8) {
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
	// lwz r11,-9132(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9132);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394054
	if (!cr6.eq) goto loc_82394054;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9132(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9132, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9136
	r31.s64 = ctx.r9.s64 + -9136;
	// addi r4,r8,30780
	ctx.r4.s64 = ctx.r8.s64 + 30780;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239403C;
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
loc_82394054:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9136
	ctx.r3.s64 = r11.s64 + -9136;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82394070"))) PPC_WEAK_FUNC(sub_82394070);
PPC_FUNC_IMPL(__imp__sub_82394070) {
	PPC_FUNC_PROLOGUE();
	// b 0x82393ff8
	sub_82393FF8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394074"))) PPC_WEAK_FUNC(sub_82394074);
PPC_FUNC_IMPL(__imp__sub_82394074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394078"))) PPC_WEAK_FUNC(sub_82394078);
PPC_FUNC_IMPL(__imp__sub_82394078) {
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
	// lwz r11,-9124(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823940d4
	if (!cr6.eq) goto loc_823940D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9124(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9124, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9128
	r31.s64 = ctx.r9.s64 + -9128;
	// addi r4,r8,30828
	ctx.r4.s64 = ctx.r8.s64 + 30828;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823940BC;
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
loc_823940D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9128
	ctx.r3.s64 = r11.s64 + -9128;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823940F0"))) PPC_WEAK_FUNC(sub_823940F0);
PPC_FUNC_IMPL(__imp__sub_823940F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394078
	sub_82394078(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823940F4"))) PPC_WEAK_FUNC(sub_823940F4);
PPC_FUNC_IMPL(__imp__sub_823940F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823940F8"))) PPC_WEAK_FUNC(sub_823940F8);
PPC_FUNC_IMPL(__imp__sub_823940F8) {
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
	// lwz r11,-9116(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394154
	if (!cr6.eq) goto loc_82394154;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9116(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9116, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9120
	r31.s64 = ctx.r9.s64 + -9120;
	// addi r4,r8,30880
	ctx.r4.s64 = ctx.r8.s64 + 30880;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239413C;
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
loc_82394154:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9120
	ctx.r3.s64 = r11.s64 + -9120;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82394170"))) PPC_WEAK_FUNC(sub_82394170);
PPC_FUNC_IMPL(__imp__sub_82394170) {
	PPC_FUNC_PROLOGUE();
	// b 0x823940f8
	sub_823940F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394174"))) PPC_WEAK_FUNC(sub_82394174);
PPC_FUNC_IMPL(__imp__sub_82394174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394178"))) PPC_WEAK_FUNC(sub_82394178);
PPC_FUNC_IMPL(__imp__sub_82394178) {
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
	// lwz r11,-9108(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9108);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823941d4
	if (!cr6.eq) goto loc_823941D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9108(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9108, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9112
	r31.s64 = ctx.r9.s64 + -9112;
	// addi r4,r8,30928
	ctx.r4.s64 = ctx.r8.s64 + 30928;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823941BC;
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
loc_823941D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9112
	ctx.r3.s64 = r11.s64 + -9112;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823941F0"))) PPC_WEAK_FUNC(sub_823941F0);
PPC_FUNC_IMPL(__imp__sub_823941F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394178
	sub_82394178(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823941F4"))) PPC_WEAK_FUNC(sub_823941F4);
PPC_FUNC_IMPL(__imp__sub_823941F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823941F8"))) PPC_WEAK_FUNC(sub_823941F8);
PPC_FUNC_IMPL(__imp__sub_823941F8) {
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
	// lwz r11,-9100(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9100);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82394254
	if (!cr6.eq) goto loc_82394254;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9100(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9100, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9104
	r31.s64 = ctx.r9.s64 + -9104;
	// addi r4,r8,30980
	ctx.r4.s64 = ctx.r8.s64 + 30980;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x8239423C;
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
loc_82394254:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9104
	ctx.r3.s64 = r11.s64 + -9104;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82394270"))) PPC_WEAK_FUNC(sub_82394270);
PPC_FUNC_IMPL(__imp__sub_82394270) {
	PPC_FUNC_PROLOGUE();
	// b 0x823941f8
	sub_823941F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82394274"))) PPC_WEAK_FUNC(sub_82394274);
PPC_FUNC_IMPL(__imp__sub_82394274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82394278"))) PPC_WEAK_FUNC(sub_82394278);
PPC_FUNC_IMPL(__imp__sub_82394278) {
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
	// lwz r11,-9092(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -9092);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823942d4
	if (!cr6.eq) goto loc_823942D4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-9092(r10)
	PPC_STORE_U32(ctx.r10.u32 + -9092, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-9096
	r31.s64 = ctx.r9.s64 + -9096;
	// addi r4,r8,31036
	ctx.r4.s64 = ctx.r8.s64 + 31036;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823942BC;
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
loc_823942D4:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-9096
	ctx.r3.s64 = r11.s64 + -9096;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_823942F0"))) PPC_WEAK_FUNC(sub_823942F0);
PPC_FUNC_IMPL(__imp__sub_823942F0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82394278
	sub_82394278(ctx, base);
	return;
}

