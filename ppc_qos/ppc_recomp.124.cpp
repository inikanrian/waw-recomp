#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_825CADF8"))) PPC_WEAK_FUNC(sub_825CADF8);
PPC_FUNC_IMPL(__imp__sub_825CADF8) {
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
	ctx.lr = 0x825CAE00;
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
	// addi r28,r8,19508
	r28.s64 = ctx.r8.s64 + 19508;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11308
	r31.s64 = ctx.r10.s64 + -11308;
	// stw r11,-11308(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11308, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CAE34;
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
	ctx.lr = 0x825CAE48;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19504
	r28.s64 = ctx.r7.s64 + 19504;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAE64;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825CAE78;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,-4868
	r30.s64 = ctx.r6.s64 + -4868;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAE94;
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
	ctx.lr = 0x825CAEA8;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CAEB0"))) PPC_WEAK_FUNC(sub_825CAEB0);
PPC_FUNC_IMPL(__imp__sub_825CAEB0) {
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
	ctx.lr = 0x825CAEB8;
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
	// addi r28,r8,19592
	r28.s64 = ctx.r8.s64 + 19592;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10604
	r31.s64 = ctx.r10.s64 + -10604;
	// stw r11,-10604(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10604, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CAEEC;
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
	ctx.lr = 0x825CAF00;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19580
	r28.s64 = ctx.r7.s64 + 19580;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAF1C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CAF30;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19568
	r28.s64 = ctx.r6.s64 + 19568;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAF4C;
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
	ctx.lr = 0x825CAF60;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19556
	r28.s64 = ctx.r5.s64 + 19556;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAF7C;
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
	ctx.lr = 0x825CAF90;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,19544
	r28.s64 = ctx.r3.s64 + 19544;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAFAC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,10
	ctx.r6.s64 = 10;
	// bl 0x82376420
	ctx.lr = 0x825CAFC0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,19528
	r28.s64 = ctx.r10.s64 + 19528;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CAFDC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825CAFF0;
	sub_82376420(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r9,19512
	r30.s64 = ctx.r9.s64 + 19512;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB00C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825CB020;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB028"))) PPC_WEAK_FUNC(sub_825CB028);
PPC_FUNC_IMPL(__imp__sub_825CB028) {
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
	ctx.lr = 0x825CB030;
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
	// addi r28,r8,12180
	r28.s64 = ctx.r8.s64 + 12180;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10828
	r31.s64 = ctx.r10.s64 + -10828;
	// stw r11,-10828(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10828, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB064;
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
	ctx.lr = 0x825CB078;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19712
	r28.s64 = ctx.r7.s64 + 19712;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB094;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x825CB0A8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19696
	r28.s64 = ctx.r6.s64 + 19696;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB0C4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825CB0D8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19684
	r28.s64 = ctx.r5.s64 + 19684;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB0F4;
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
	ctx.lr = 0x825CB108;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r3,19664
	r28.s64 = ctx.r3.s64 + 19664;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB124;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825CB138;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r10,19644
	r28.s64 = ctx.r10.s64 + 19644;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB154;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// li r6,16
	ctx.r6.s64 = 16;
	// bl 0x82376420
	ctx.lr = 0x825CB168;
	sub_82376420(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r9,19628
	r28.s64 = ctx.r9.s64 + 19628;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB184;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// li r6,15
	ctx.r6.s64 = 15;
	// bl 0x82376420
	ctx.lr = 0x825CB198;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r8,19616
	r28.s64 = ctx.r8.s64 + 19616;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB1B4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CB1C8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r7,19604
	r30.s64 = ctx.r7.s64 + 19604;
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB1E4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CB1F8;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB200"))) PPC_WEAK_FUNC(sub_825CB200);
PPC_FUNC_IMPL(__imp__sub_825CB200) {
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
	ctx.lr = 0x825CB208;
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
	// addi r29,r9,19408
	r29.s64 = ctx.r9.s64 + 19408;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11160
	r31.s64 = ctx.r10.s64 + -11160;
	// stw r11,-11160(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11160, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB238;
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
	ctx.lr = 0x825CB24C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,18724
	r30.s64 = ctx.r8.s64 + 18724;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB26C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CB280;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CB288"))) PPC_WEAK_FUNC(sub_825CB288);
PPC_FUNC_IMPL(__imp__sub_825CB288) {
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
	ctx.lr = 0x825CB290;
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
	// addi r31,r10,-10656
	r31.s64 = ctx.r10.s64 + -10656;
	// stw r11,-10656(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10656, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB2C4;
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
	ctx.lr = 0x825CB2D8;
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
	ctx.lr = 0x825CB2F4;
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
	ctx.lr = 0x825CB308;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,18800
	r30.s64 = ctx.r6.s64 + 18800;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB324;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CB338;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB340"))) PPC_WEAK_FUNC(sub_825CB340);
PPC_FUNC_IMPL(__imp__sub_825CB340) {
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
	ctx.lr = 0x825CB348;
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
	// addi r28,r8,-1116
	r28.s64 = ctx.r8.s64 + -1116;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10880
	r31.s64 = ctx.r10.s64 + -10880;
	// stw r11,-10880(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10880, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB37C;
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
	ctx.lr = 0x825CB390;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19724
	r28.s64 = ctx.r7.s64 + 19724;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB3AC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CB3C0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,-2116
	r28.s64 = ctx.r6.s64 + -2116;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB3DC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CB3F0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r5,-2132
	r30.s64 = ctx.r5.s64 + -2132;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB40C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CB420;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB428"))) PPC_WEAK_FUNC(sub_825CB428);
PPC_FUNC_IMPL(__imp__sub_825CB428) {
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
	ctx.lr = 0x825CB430;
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
	// addi r28,r8,10288
	r28.s64 = ctx.r8.s64 + 10288;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11336
	r31.s64 = ctx.r10.s64 + -11336;
	// stw r11,-11336(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11336, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB464;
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
	ctx.lr = 0x825CB478;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,10280
	r28.s64 = ctx.r7.s64 + 10280;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB494;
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
	ctx.lr = 0x825CB4A8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,5408
	r28.s64 = ctx.r6.s64 + 5408;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB4C4;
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
	ctx.lr = 0x825CB4D8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,6088
	r28.s64 = ctx.r5.s64 + 6088;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB4F4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CB508;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,10272
	r30.s64 = ctx.r3.s64 + 10272;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB524;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CB538;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB540"))) PPC_WEAK_FUNC(sub_825CB540);
PPC_FUNC_IMPL(__imp__sub_825CB540) {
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
	ctx.lr = 0x825CB548;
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
	// addi r28,r8,19744
	r28.s64 = ctx.r8.s64 + 19744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11116
	r31.s64 = ctx.r10.s64 + -11116;
	// stw r11,-11116(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11116, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB57C;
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
	ctx.lr = 0x825CB590;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,5844
	r28.s64 = ctx.r7.s64 + 5844;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB5AC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CB5C0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19736
	r30.s64 = ctx.r6.s64 + 19736;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB5DC;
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
	ctx.lr = 0x825CB5F0;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB5F8"))) PPC_WEAK_FUNC(sub_825CB5F8);
PPC_FUNC_IMPL(__imp__sub_825CB5F8) {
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
	ctx.lr = 0x825CB600;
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
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,-30716
	r28.s64 = ctx.r8.s64 + -30716;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10864
	r31.s64 = ctx.r10.s64 + -10864;
	// stw r11,-10864(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10864, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB634;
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
	ctx.lr = 0x825CB648;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19768
	r28.s64 = ctx.r7.s64 + 19768;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB664;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CB678;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19764
	r28.s64 = ctx.r6.s64 + 19764;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB694;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825CB6A8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19760
	r28.s64 = ctx.r5.s64 + 19760;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB6C4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825CB6D8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,19752
	r30.s64 = ctx.r3.s64 + 19752;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB6F4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CB708;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB710"))) PPC_WEAK_FUNC(sub_825CB710);
PPC_FUNC_IMPL(__imp__sub_825CB710) {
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
	ctx.lr = 0x825CB718;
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
	// addi r31,r10,-10560
	r31.s64 = ctx.r10.s64 + -10560;
	// stw r11,-10560(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10560, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB748;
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
	ctx.lr = 0x825CB75C;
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
	ctx.lr = 0x825CB77C;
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
	ctx.lr = 0x825CB790;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CB798"))) PPC_WEAK_FUNC(sub_825CB798);
PPC_FUNC_IMPL(__imp__sub_825CB798) {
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
	ctx.lr = 0x825CB7A0;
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
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,-30716
	r28.s64 = ctx.r8.s64 + -30716;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11456
	r31.s64 = ctx.r10.s64 + -11456;
	// stw r11,-11456(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11456, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB7D4;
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
	ctx.lr = 0x825CB7E8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,5408
	r28.s64 = ctx.r7.s64 + 5408;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB804;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CB818;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,6088
	r28.s64 = ctx.r6.s64 + 6088;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB834;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CB848;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,10396
	r28.s64 = ctx.r5.s64 + 10396;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB864;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825CB878;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,14444
	r30.s64 = ctx.r3.s64 + 14444;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB894;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CB8A8;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CB8B0"))) PPC_WEAK_FUNC(sub_825CB8B0);
PPC_FUNC_IMPL(__imp__sub_825CB8B0) {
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
	ctx.lr = 0x825CB8B8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,-30716
	r29.s64 = ctx.r9.s64 + -30716;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11408
	r31.s64 = ctx.r10.s64 + -11408;
	// stw r11,-11408(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11408, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB8E8;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CB8FC;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,8848
	r30.s64 = ctx.r8.s64 + 8848;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB91C;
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
	ctx.lr = 0x825CB930;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CB938"))) PPC_WEAK_FUNC(sub_825CB938);
PPC_FUNC_IMPL(__imp__sub_825CB938) {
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
	ctx.lr = 0x825CB940;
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
	// addi r28,r8,6208
	r28.s64 = ctx.r8.s64 + 6208;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10696
	r31.s64 = ctx.r10.s64 + -10696;
	// stw r11,-10696(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10696, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CB974;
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
	ctx.lr = 0x825CB988;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,6216
	r28.s64 = ctx.r7.s64 + 6216;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB9A4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CB9B8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,6236
	r28.s64 = ctx.r6.s64 + 6236;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CB9D4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CB9E8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,6228
	r28.s64 = ctx.r5.s64 + 6228;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBA04;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CBA18;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,6244
	r30.s64 = ctx.r3.s64 + 6244;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBA34;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CBA48;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CBA50"))) PPC_WEAK_FUNC(sub_825CBA50);
PPC_FUNC_IMPL(__imp__sub_825CBA50) {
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
	ctx.lr = 0x825CBA58;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r9,-30716
	r29.s64 = ctx.r9.s64 + -30716;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-10888
	r31.s64 = ctx.r10.s64 + -10888;
	// stw r11,-10888(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10888, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBA88;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x825CBA9C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19776
	r30.s64 = ctx.r8.s64 + 19776;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBABC;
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
	ctx.lr = 0x825CBAD0;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CBAD8"))) PPC_WEAK_FUNC(sub_825CBAD8);
PPC_FUNC_IMPL(__imp__sub_825CBAD8) {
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
	ctx.lr = 0x825CBAE0;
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
	// addi r28,r8,19816
	r28.s64 = ctx.r8.s64 + 19816;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11364
	r31.s64 = ctx.r10.s64 + -11364;
	// stw r11,-11364(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11364, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBB14;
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
	ctx.lr = 0x825CBB28;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19808
	r28.s64 = ctx.r7.s64 + 19808;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBB44;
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
	ctx.lr = 0x825CBB58;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19792
	r28.s64 = ctx.r6.s64 + 19792;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBB74;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,14
	ctx.r6.s64 = 14;
	// bl 0x82376420
	ctx.lr = 0x825CBB88;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r5,19784
	r30.s64 = ctx.r5.s64 + 19784;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBBA4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,6
	ctx.r6.s64 = 6;
	// bl 0x82376420
	ctx.lr = 0x825CBBB8;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CBBC0"))) PPC_WEAK_FUNC(sub_825CBBC0);
PPC_FUNC_IMPL(__imp__sub_825CBBC0) {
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
	ctx.lr = 0x825CBBC8;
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
	// addi r29,r9,19832
	r29.s64 = ctx.r9.s64 + 19832;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r31,r10,-11628
	r31.s64 = ctx.r10.s64 + -11628;
	// stw r11,-11628(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11628, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBBF8;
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
	ctx.lr = 0x825CBC0C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r8,19824
	r30.s64 = ctx.r8.s64 + 19824;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBC2C;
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
	ctx.lr = 0x825CBC40;
	sub_82376420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CBC48"))) PPC_WEAK_FUNC(sub_825CBC48);
PPC_FUNC_IMPL(__imp__sub_825CBC48) {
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
	ctx.lr = 0x825CBC50;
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
	// addi r28,r8,19864
	r28.s64 = ctx.r8.s64 + 19864;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11348
	r31.s64 = ctx.r10.s64 + -11348;
	// stw r11,-11348(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11348, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBC84;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CBC98;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19852
	r28.s64 = ctx.r7.s64 + 19852;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBCB4;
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
	ctx.lr = 0x825CBCC8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r6,19840
	r30.s64 = ctx.r6.s64 + 19840;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBCE4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,8
	ctx.r6.s64 = 8;
	// bl 0x82376420
	ctx.lr = 0x825CBCF8;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CBD00"))) PPC_WEAK_FUNC(sub_825CBD00);
PPC_FUNC_IMPL(__imp__sub_825CBD00) {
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
	ctx.lr = 0x825CBD08;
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
	// addi r28,r8,19376
	r28.s64 = ctx.r8.s64 + 19376;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-10540
	r31.s64 = ctx.r10.s64 + -10540;
	// stw r11,-10540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -10540, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBD3C;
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
	ctx.lr = 0x825CBD50;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19760
	r28.s64 = ctx.r7.s64 + 19760;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBD6C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,3
	ctx.r6.s64 = 3;
	// bl 0x82376420
	ctx.lr = 0x825CBD80;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19892
	r28.s64 = ctx.r6.s64 + 19892;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBD9C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CBDB0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19884
	r28.s64 = ctx.r5.s64 + 19884;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBDCC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CBDE0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,19876
	r30.s64 = ctx.r3.s64 + 19876;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBDFC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CBE10;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CBE18"))) PPC_WEAK_FUNC(sub_825CBE18);
PPC_FUNC_IMPL(__imp__sub_825CBE18) {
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
	ctx.lr = 0x825CBE20;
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
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,-30716
	r28.s64 = ctx.r8.s64 + -30716;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11620
	r31.s64 = ctx.r10.s64 + -11620;
	// stw r11,-11620(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11620, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBE54;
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
	ctx.lr = 0x825CBE68;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19936
	r28.s64 = ctx.r7.s64 + 19936;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBE84;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,9
	ctx.r6.s64 = 9;
	// bl 0x82376420
	ctx.lr = 0x825CBE98;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19928
	r28.s64 = ctx.r6.s64 + 19928;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBEB4;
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
	ctx.lr = 0x825CBEC8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,19908
	r28.s64 = ctx.r5.s64 + 19908;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBEE4;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// li r6,17
	ctx.r6.s64 = 17;
	// bl 0x82376420
	ctx.lr = 0x825CBEF8;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,19900
	r30.s64 = ctx.r3.s64 + 19900;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBF14;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,4
	ctx.r6.s64 = 4;
	// bl 0x82376420
	ctx.lr = 0x825CBF28;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CBF30"))) PPC_WEAK_FUNC(sub_825CBF30);
PPC_FUNC_IMPL(__imp__sub_825CBF30) {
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
	ctx.lr = 0x825CBF38;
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
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// ori r30,r9,38528
	r30.u64 = ctx.r9.u64 | 38528;
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// addi r28,r8,-30716
	r28.s64 = ctx.r8.s64 + -30716;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r10,-11436
	r31.s64 = ctx.r10.s64 + -11436;
	// stw r11,-11436(r10)
	PPC_STORE_U32(ctx.r10.u32 + -11436, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CBF6C;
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
	ctx.lr = 0x825CBF80;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r7,19972
	r28.s64 = ctx.r7.s64 + 19972;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBF9C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825CBFB0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r6,19956
	r28.s64 = ctx.r6.s64 + 19956;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBFCC;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// li r6,13
	ctx.r6.s64 = 13;
	// bl 0x82376420
	ctx.lr = 0x825CBFE0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r28,r5,18988
	r28.s64 = ctx.r5.s64 + 18988;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CBFFC;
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
	ctx.lr = 0x825CC010;
	sub_82376420(ctx, base);
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r30,r3,19948
	r30.s64 = ctx.r3.s64 + 19948;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x825CC02C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r6,5
	ctx.r6.s64 = 5;
	// bl 0x82376420
	ctx.lr = 0x825CC040;
	sub_82376420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825CC048"))) PPC_WEAK_FUNC(sub_825CC048);
PPC_FUNC_IMPL(__imp__sub_825CC048) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-21380
	r31.s64 = ctx.r9.s64 + -21380;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7660
	r30.s64 = ctx.r10.s64 + -7660;
	// stw r11,-7660(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7660, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC088;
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
	ctx.lr = 0x825CC09C;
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

__attribute__((alias("__imp__sub_825CC0B4"))) PPC_WEAK_FUNC(sub_825CC0B4);
PPC_FUNC_IMPL(__imp__sub_825CC0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC0B8"))) PPC_WEAK_FUNC(sub_825CC0B8);
PPC_FUNC_IMPL(__imp__sub_825CC0B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// lfs f0,5328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5328);
	f0.f64 = double(temp.f32);
	// lfs f13,-8748(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8748);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,-7520(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + -7520, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC0D8"))) PPC_WEAK_FUNC(sub_825CC0D8);
PPC_FUNC_IMPL(__imp__sub_825CC0D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lfs f0,-16120(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16120);
	f0.f64 = double(temp.f32);
	// stfs f0,-7524(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -7524, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC0EC"))) PPC_WEAK_FUNC(sub_825CC0EC);
PPC_FUNC_IMPL(__imp__sub_825CC0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC0F0"))) PPC_WEAK_FUNC(sub_825CC0F0);
PPC_FUNC_IMPL(__imp__sub_825CC0F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lfs f0,-16120(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16120);
	f0.f64 = double(temp.f32);
	// stfs f0,-7516(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -7516, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC104"))) PPC_WEAK_FUNC(sub_825CC104);
PPC_FUNC_IMPL(__imp__sub_825CC104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC108"))) PPC_WEAK_FUNC(sub_825CC108);
PPC_FUNC_IMPL(__imp__sub_825CC108) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20528
	r31.s64 = ctx.r9.s64 + -20528;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7184
	r30.s64 = ctx.r10.s64 + -7184;
	// stw r11,-7184(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7184, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC148;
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
	ctx.lr = 0x825CC15C;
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

__attribute__((alias("__imp__sub_825CC174"))) PPC_WEAK_FUNC(sub_825CC174);
PPC_FUNC_IMPL(__imp__sub_825CC174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC178"))) PPC_WEAK_FUNC(sub_825CC178);
PPC_FUNC_IMPL(__imp__sub_825CC178) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20512
	r31.s64 = ctx.r9.s64 + -20512;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7160
	r30.s64 = ctx.r10.s64 + -7160;
	// stw r11,-7160(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7160, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC1B8;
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
	ctx.lr = 0x825CC1CC;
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

__attribute__((alias("__imp__sub_825CC1E4"))) PPC_WEAK_FUNC(sub_825CC1E4);
PPC_FUNC_IMPL(__imp__sub_825CC1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC1E8"))) PPC_WEAK_FUNC(sub_825CC1E8);
PPC_FUNC_IMPL(__imp__sub_825CC1E8) {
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
	// addi r31,r9,8808
	r31.s64 = ctx.r9.s64 + 8808;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7164
	r30.s64 = ctx.r10.s64 + -7164;
	// stw r11,-7164(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7164, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC228;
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
	ctx.lr = 0x825CC23C;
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

__attribute__((alias("__imp__sub_825CC254"))) PPC_WEAK_FUNC(sub_825CC254);
PPC_FUNC_IMPL(__imp__sub_825CC254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC258"))) PPC_WEAK_FUNC(sub_825CC258);
PPC_FUNC_IMPL(__imp__sub_825CC258) {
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
	// addi r31,r9,8792
	r31.s64 = ctx.r9.s64 + 8792;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7132
	r30.s64 = ctx.r10.s64 + -7132;
	// stw r11,-7132(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7132, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC298;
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
	ctx.lr = 0x825CC2AC;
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

__attribute__((alias("__imp__sub_825CC2C4"))) PPC_WEAK_FUNC(sub_825CC2C4);
PPC_FUNC_IMPL(__imp__sub_825CC2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC2C8"))) PPC_WEAK_FUNC(sub_825CC2C8);
PPC_FUNC_IMPL(__imp__sub_825CC2C8) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20496
	r31.s64 = ctx.r9.s64 + -20496;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7172
	r30.s64 = ctx.r10.s64 + -7172;
	// stw r11,-7172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7172, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC308;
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
	ctx.lr = 0x825CC31C;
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

__attribute__((alias("__imp__sub_825CC334"))) PPC_WEAK_FUNC(sub_825CC334);
PPC_FUNC_IMPL(__imp__sub_825CC334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC338"))) PPC_WEAK_FUNC(sub_825CC338);
PPC_FUNC_IMPL(__imp__sub_825CC338) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20480
	r31.s64 = ctx.r9.s64 + -20480;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7176
	r30.s64 = ctx.r10.s64 + -7176;
	// stw r11,-7176(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7176, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC378;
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
	ctx.lr = 0x825CC38C;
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

__attribute__((alias("__imp__sub_825CC3A4"))) PPC_WEAK_FUNC(sub_825CC3A4);
PPC_FUNC_IMPL(__imp__sub_825CC3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC3A8"))) PPC_WEAK_FUNC(sub_825CC3A8);
PPC_FUNC_IMPL(__imp__sub_825CC3A8) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20464
	r31.s64 = ctx.r9.s64 + -20464;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7136
	r30.s64 = ctx.r10.s64 + -7136;
	// stw r11,-7136(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7136, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC3E8;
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
	ctx.lr = 0x825CC3FC;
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

__attribute__((alias("__imp__sub_825CC414"))) PPC_WEAK_FUNC(sub_825CC414);
PPC_FUNC_IMPL(__imp__sub_825CC414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC418"))) PPC_WEAK_FUNC(sub_825CC418);
PPC_FUNC_IMPL(__imp__sub_825CC418) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20452
	r31.s64 = ctx.r9.s64 + -20452;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7140
	r30.s64 = ctx.r10.s64 + -7140;
	// stw r11,-7140(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7140, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC458;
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
	ctx.lr = 0x825CC46C;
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

__attribute__((alias("__imp__sub_825CC484"))) PPC_WEAK_FUNC(sub_825CC484);
PPC_FUNC_IMPL(__imp__sub_825CC484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC488"))) PPC_WEAK_FUNC(sub_825CC488);
PPC_FUNC_IMPL(__imp__sub_825CC488) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20436
	r31.s64 = ctx.r9.s64 + -20436;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7148
	r30.s64 = ctx.r10.s64 + -7148;
	// stw r11,-7148(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7148, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC4C8;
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
	ctx.lr = 0x825CC4DC;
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

__attribute__((alias("__imp__sub_825CC4F4"))) PPC_WEAK_FUNC(sub_825CC4F4);
PPC_FUNC_IMPL(__imp__sub_825CC4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC4F8"))) PPC_WEAK_FUNC(sub_825CC4F8);
PPC_FUNC_IMPL(__imp__sub_825CC4F8) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20424
	r31.s64 = ctx.r9.s64 + -20424;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7152
	r30.s64 = ctx.r10.s64 + -7152;
	// stw r11,-7152(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7152, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC538;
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
	ctx.lr = 0x825CC54C;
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

__attribute__((alias("__imp__sub_825CC564"))) PPC_WEAK_FUNC(sub_825CC564);
PPC_FUNC_IMPL(__imp__sub_825CC564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC568"))) PPC_WEAK_FUNC(sub_825CC568);
PPC_FUNC_IMPL(__imp__sub_825CC568) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20408
	r31.s64 = ctx.r9.s64 + -20408;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7128
	r30.s64 = ctx.r10.s64 + -7128;
	// stw r11,-7128(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7128, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC5A8;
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
	ctx.lr = 0x825CC5BC;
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

__attribute__((alias("__imp__sub_825CC5D4"))) PPC_WEAK_FUNC(sub_825CC5D4);
PPC_FUNC_IMPL(__imp__sub_825CC5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC5D8"))) PPC_WEAK_FUNC(sub_825CC5D8);
PPC_FUNC_IMPL(__imp__sub_825CC5D8) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20396
	r31.s64 = ctx.r9.s64 + -20396;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7168
	r30.s64 = ctx.r10.s64 + -7168;
	// stw r11,-7168(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7168, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC618;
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
	ctx.lr = 0x825CC62C;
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

__attribute__((alias("__imp__sub_825CC644"))) PPC_WEAK_FUNC(sub_825CC644);
PPC_FUNC_IMPL(__imp__sub_825CC644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC648"))) PPC_WEAK_FUNC(sub_825CC648);
PPC_FUNC_IMPL(__imp__sub_825CC648) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20376
	r31.s64 = ctx.r9.s64 + -20376;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7156
	r30.s64 = ctx.r10.s64 + -7156;
	// stw r11,-7156(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7156, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC688;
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
	ctx.lr = 0x825CC69C;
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

__attribute__((alias("__imp__sub_825CC6B4"))) PPC_WEAK_FUNC(sub_825CC6B4);
PPC_FUNC_IMPL(__imp__sub_825CC6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC6B8"))) PPC_WEAK_FUNC(sub_825CC6B8);
PPC_FUNC_IMPL(__imp__sub_825CC6B8) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20360
	r31.s64 = ctx.r9.s64 + -20360;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7180
	r30.s64 = ctx.r10.s64 + -7180;
	// stw r11,-7180(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7180, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC6F8;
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
	ctx.lr = 0x825CC70C;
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

__attribute__((alias("__imp__sub_825CC724"))) PPC_WEAK_FUNC(sub_825CC724);
PPC_FUNC_IMPL(__imp__sub_825CC724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC728"))) PPC_WEAK_FUNC(sub_825CC728);
PPC_FUNC_IMPL(__imp__sub_825CC728) {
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
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r31,r9,-20340
	r31.s64 = ctx.r9.s64 + -20340;
	// lwz r11,5196(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r10,-7144
	r30.s64 = ctx.r10.s64 + -7144;
	// stw r11,-7144(r10)
	PPC_STORE_U32(ctx.r10.u32 + -7144, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x825CC768;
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
	ctx.lr = 0x825CC77C;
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

__attribute__((alias("__imp__sub_825CC794"))) PPC_WEAK_FUNC(sub_825CC794);
PPC_FUNC_IMPL(__imp__sub_825CC794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC798"))) PPC_WEAK_FUNC(sub_825CC798);
PPC_FUNC_IMPL(__imp__sub_825CC798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8212efc0
	ctx.lr = 0x825CC7AC;
	sub_8212EFC0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825cc7bc
	if (cr6.eq) goto loc_825CC7BC;
	// stw r11,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r11.u32);
loc_825CC7BC:
	// addic. r10,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r10.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x825cc7c8
	if (cr0.eq) goto loc_825CC7C8;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_825CC7C8:
	// lis r9,-31839
	ctx.r9.s64 = -2086600704;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r9,26128
	ctx.r8.s64 = ctx.r9.s64 + 26128;
	// lis r7,-32163
	ctx.r7.s64 = -2107834368;
	// addi r3,r7,-8000
	ctx.r3.s64 = ctx.r7.s64 + -8000;
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, r11.u32);
	// stw r10,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r10.u32);
	// bl 0x825a98b0
	ctx.lr = 0x825CC7E8;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC7F8"))) PPC_WEAK_FUNC(sub_825CC7F8);
PPC_FUNC_IMPL(__imp__sub_825CC7F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31839
	ctx.r10.s64 = -2086600704;
	// li r11,0
	r11.s64 = 0;
	// addi r7,r10,25736
	ctx.r7.s64 = ctx.r10.s64 + 25736;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r11,188(r7)
	PPC_STORE_U8(ctx.r7.u32 + 188, r11.u8);
	// stw r10,192(r7)
	PPC_STORE_U32(ctx.r7.u32 + 192, ctx.r10.u32);
	// stb r9,384(r7)
	PPC_STORE_U8(ctx.r7.u32 + 384, ctx.r9.u8);
	// stw r8,388(r7)
	PPC_STORE_U32(ctx.r7.u32 + 388, ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC824"))) PPC_WEAK_FUNC(sub_825CC824);
PPC_FUNC_IMPL(__imp__sub_825CC824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC828"))) PPC_WEAK_FUNC(sub_825CC828);
PPC_FUNC_IMPL(__imp__sub_825CC828) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-31839
	r11.s64 = -2086600704;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,26144
	r11.s64 = r11.s64 + 26144;
	// li r9,10
	ctx.r9.s64 = 10;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_825CC83C:
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x825cc83c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825CC83C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC84C"))) PPC_WEAK_FUNC(sub_825CC84C);
PPC_FUNC_IMPL(__imp__sub_825CC84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC850"))) PPC_WEAK_FUNC(sub_825CC850);
PPC_FUNC_IMPL(__imp__sub_825CC850) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-12936
	r11.s64 = r11.s64 + -12936;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_825CC868:
	// std r10,0(r11)
	PPC_STORE_U64(r11.u32 + 0, ctx.r10.u64);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x825cc868
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825CC868;
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7928
	ctx.r3.s64 = r11.s64 + -7928;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CC880"))) PPC_WEAK_FUNC(sub_825CC880);
PPC_FUNC_IMPL(__imp__sub_825CC880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r10,-31838
	ctx.r10.s64 = -2086535168;
	// lwz r11,-12940(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -12940);
	// stw r11,-31312(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31312, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC894"))) PPC_WEAK_FUNC(sub_825CC894);
PPC_FUNC_IMPL(__imp__sub_825CC894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC898"))) PPC_WEAK_FUNC(sub_825CC898);
PPC_FUNC_IMPL(__imp__sub_825CC898) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31838
	r31.s64 = -2086535168;
	// lwz r3,-31312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -31312);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825CC8C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32158
	ctx.r9.s64 = -2107506688;
	// lwz r11,-13196(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -13196);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825cc8d4
	if (!cr6.eq) goto loc_825CC8D4;
	// bl 0x822e9220
	ctx.lr = 0x825CC8D4;
	sub_822E9220(ctx, base);
loc_825CC8D4:
	// lwz r3,-31312(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -31312);
	// bl 0x82454fa8
	ctx.lr = 0x825CC8DC;
	sub_82454FA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CC8F0"))) PPC_WEAK_FUNC(sub_825CC8F0);
PPC_FUNC_IMPL(__imp__sub_825CC8F0) {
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
	// lis r31,-31838
	r31.s64 = -2086535168;
	// addi r30,r31,-31212
	r30.s64 = r31.s64 + -31212;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82454c48
	ctx.lr = 0x825CC914;
	sub_82454C48(ctx, base);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r11,12
	r11.s64 = 12;
	// addi r10,r10,-12632
	ctx.r10.s64 = ctx.r10.s64 + -12632;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,-31212(r31)
	PPC_STORE_U32(r31.u32 + -31212, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454d58
	ctx.lr = 0x825CC934;
	sub_82454D58(ctx, base);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-11460
	ctx.r10.s64 = ctx.r10.s64 + -11460;
	// stb r11,20(r30)
	PPC_STORE_U8(r30.u32 + 20, r11.u8);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// stw r10,-31212(r31)
	PPC_STORE_U32(r31.u32 + -31212, ctx.r10.u32);
	// addi r3,r11,-7904
	ctx.r3.s64 = r11.s64 + -7904;
	// bl 0x825a98b0
	ctx.lr = 0x825CC954;
	sub_825A98B0(ctx, base);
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

__attribute__((alias("__imp__sub_825CC96C"))) PPC_WEAK_FUNC(sub_825CC96C);
PPC_FUNC_IMPL(__imp__sub_825CC96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC970"))) PPC_WEAK_FUNC(sub_825CC970);
PPC_FUNC_IMPL(__imp__sub_825CC970) {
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
	// lis r31,-31838
	r31.s64 = -2086535168;
	// addi r30,r31,-31236
	r30.s64 = r31.s64 + -31236;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82454c48
	ctx.lr = 0x825CC994;
	sub_82454C48(ctx, base);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r11,12
	r11.s64 = 12;
	// addi r10,r10,-12632
	ctx.r10.s64 = ctx.r10.s64 + -12632;
	// stw r11,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,-31236(r31)
	PPC_STORE_U32(r31.u32 + -31236, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82454d58
	ctx.lr = 0x825CC9B4;
	sub_82454D58(ctx, base);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-11452
	ctx.r10.s64 = ctx.r10.s64 + -11452;
	// stb r11,20(r30)
	PPC_STORE_U8(r30.u32 + 20, r11.u8);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// stw r10,-31236(r31)
	PPC_STORE_U32(r31.u32 + -31236, ctx.r10.u32);
	// addi r3,r11,-7880
	ctx.r3.s64 = r11.s64 + -7880;
	// bl 0x825a98b0
	ctx.lr = 0x825CC9D4;
	sub_825A98B0(ctx, base);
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

__attribute__((alias("__imp__sub_825CC9EC"))) PPC_WEAK_FUNC(sub_825CC9EC);
PPC_FUNC_IMPL(__imp__sub_825CC9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CC9F0"))) PPC_WEAK_FUNC(sub_825CC9F0);
PPC_FUNC_IMPL(__imp__sub_825CC9F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lis r6,-31838
	ctx.r6.s64 = -2086535168;
	// addi r5,r11,-12768
	ctx.r5.s64 = r11.s64 + -12768;
	// addi r4,r6,-31084
	ctx.r4.s64 = ctx.r6.s64 + -31084;
	// lwz r11,-12768(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -12768);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r9,8(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r8,12(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// lwz r7,16(r5)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// stw r11,-31084(r6)
	PPC_STORE_U32(ctx.r6.u32 + -31084, r11.u32);
	// stw r10,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// stw r8,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r8.u32);
	// stw r7,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCA2C"))) PPC_WEAK_FUNC(sub_825CCA2C);
PPC_FUNC_IMPL(__imp__sub_825CCA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCA30"))) PPC_WEAK_FUNC(sub_825CCA30);
PPC_FUNC_IMPL(__imp__sub_825CCA30) {
	PPC_FUNC_PROLOGUE();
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x825CCA38;
	// lis r9,-32158
	ctx.r9.s64 = -2107506688;
	// lis r15,-31838
	r15.s64 = -2086535168;
	// addi r17,r9,-12620
	r17.s64 = ctx.r9.s64 + -12620;
	// addi r11,r15,-31184
	r11.s64 = r15.s64 + -31184;
	// li r14,0
	r14.s64 = 0;
	// lwz r16,-12620(r9)
	r16.u64 = PPC_LOAD_U32(ctx.r9.u32 + -12620);
	// addi r10,r11,96
	ctx.r10.s64 = r11.s64 + 96;
	// lwz r10,-100(r17)
	ctx.r10.u64 = PPC_LOAD_U32(r17.u32 + -100);
	// lwz r9,-96(r17)
	ctx.r9.u64 = PPC_LOAD_U32(r17.u32 + -96);
	// lwz r8,-92(r17)
	ctx.r8.u64 = PPC_LOAD_U32(r17.u32 + -92);
	// lwz r7,-84(r17)
	ctx.r7.u64 = PPC_LOAD_U32(r17.u32 + -84);
	// lwz r6,-80(r17)
	ctx.r6.u64 = PPC_LOAD_U32(r17.u32 + -80);
	// lwz r5,-72(r17)
	ctx.r5.u64 = PPC_LOAD_U32(r17.u32 + -72);
	// lwz r4,-64(r17)
	ctx.r4.u64 = PPC_LOAD_U32(r17.u32 + -64);
	// lwz r3,-56(r17)
	ctx.r3.u64 = PPC_LOAD_U32(r17.u32 + -56);
	// lwz r31,-76(r17)
	r31.u64 = PPC_LOAD_U32(r17.u32 + -76);
	// lwz r30,-68(r17)
	r30.u64 = PPC_LOAD_U32(r17.u32 + -68);
	// lwz r29,-60(r17)
	r29.u64 = PPC_LOAD_U32(r17.u32 + -60);
	// lwz r28,-52(r17)
	r28.u64 = PPC_LOAD_U32(r17.u32 + -52);
	// lwz r27,-48(r17)
	r27.u64 = PPC_LOAD_U32(r17.u32 + -48);
	// lwz r26,-44(r17)
	r26.u64 = PPC_LOAD_U32(r17.u32 + -44);
	// lwz r25,-40(r17)
	r25.u64 = PPC_LOAD_U32(r17.u32 + -40);
	// lwz r24,-32(r17)
	r24.u64 = PPC_LOAD_U32(r17.u32 + -32);
	// lwz r23,-28(r17)
	r23.u64 = PPC_LOAD_U32(r17.u32 + -28);
	// lwz r22,-20(r17)
	r22.u64 = PPC_LOAD_U32(r17.u32 + -20);
	// lwz r21,-12(r17)
	r21.u64 = PPC_LOAD_U32(r17.u32 + -12);
	// lwz r20,-4(r17)
	r20.u64 = PPC_LOAD_U32(r17.u32 + -4);
	// lwz r19,-24(r17)
	r19.u64 = PPC_LOAD_U32(r17.u32 + -24);
	// lwz r18,-16(r17)
	r18.u64 = PPC_LOAD_U32(r17.u32 + -16);
	// lwz r17,-8(r17)
	r17.u64 = PPC_LOAD_U32(r17.u32 + -8);
	// stw r10,-31184(r15)
	PPC_STORE_U32(r15.u32 + -31184, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stw r7,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r7.u32);
	// stw r6,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r6.u32);
	// stw r5,20(r11)
	PPC_STORE_U32(r11.u32 + 20, ctx.r5.u32);
	// stw r4,24(r11)
	PPC_STORE_U32(r11.u32 + 24, ctx.r4.u32);
	// stw r3,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r3.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(r11.u32 + 32, r31.u32);
	// stw r30,36(r11)
	PPC_STORE_U32(r11.u32 + 36, r30.u32);
	// stw r29,40(r11)
	PPC_STORE_U32(r11.u32 + 40, r29.u32);
	// stw r28,44(r11)
	PPC_STORE_U32(r11.u32 + 44, r28.u32);
	// stw r27,48(r11)
	PPC_STORE_U32(r11.u32 + 48, r27.u32);
	// stw r26,52(r11)
	PPC_STORE_U32(r11.u32 + 52, r26.u32);
	// stw r25,56(r11)
	PPC_STORE_U32(r11.u32 + 56, r25.u32);
	// stw r24,60(r11)
	PPC_STORE_U32(r11.u32 + 60, r24.u32);
	// stw r23,64(r11)
	PPC_STORE_U32(r11.u32 + 64, r23.u32);
	// stw r22,68(r11)
	PPC_STORE_U32(r11.u32 + 68, r22.u32);
	// stw r21,72(r11)
	PPC_STORE_U32(r11.u32 + 72, r21.u32);
	// stw r20,76(r11)
	PPC_STORE_U32(r11.u32 + 76, r20.u32);
	// stw r19,80(r11)
	PPC_STORE_U32(r11.u32 + 80, r19.u32);
	// stw r18,84(r11)
	PPC_STORE_U32(r11.u32 + 84, r18.u32);
	// stw r17,88(r11)
	PPC_STORE_U32(r11.u32 + 88, r17.u32);
	// stw r16,92(r11)
	PPC_STORE_U32(r11.u32 + 92, r16.u32);
	// stw r14,96(r11)
	PPC_STORE_U32(r11.u32 + 96, r14.u32);
	// b 0x825a8a10
	return;
}

__attribute__((alias("__imp__sub_825CCB18"))) PPC_WEAK_FUNC(sub_825CCB18);
PPC_FUNC_IMPL(__imp__sub_825CCB18) {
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
	ctx.lr = 0x825CCB20;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31742
	r11.s64 = -2080243712;
	// li r31,4
	r31.s64 = 4;
	// addi r29,r11,-224
	r29.s64 = r11.s64 + -224;
	// addi r30,r29,12
	r30.s64 = r29.s64 + 12;
loc_825CCB34:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823dc220
	ctx.lr = 0x825CCB3C;
	sub_823DC220(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// bge 0x825ccb34
	if (!cr0.lt) goto loc_825CCB34;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823dbbe0
	ctx.lr = 0x825CCB50;
	sub_823DBBE0(ctx, base);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7856
	ctx.r3.s64 = r11.s64 + -7856;
	// bl 0x825a98b0
	ctx.lr = 0x825CCB5C;
	sub_825A98B0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_825CCB64"))) PPC_WEAK_FUNC(sub_825CCB64);
PPC_FUNC_IMPL(__imp__sub_825CCB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCB68"))) PPC_WEAK_FUNC(sub_825CCB68);
PPC_FUNC_IMPL(__imp__sub_825CCB68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31740
	r11.s64 = -2080112640;
	// li r4,114
	ctx.r4.s64 = 114;
	// addi r3,r11,23476
	ctx.r3.s64 = r11.s64 + 23476;
	// b 0x82419d80
	sub_82419D80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CCB78"))) PPC_WEAK_FUNC(sub_825CCB78);
PPC_FUNC_IMPL(__imp__sub_825CCB78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31740
	r11.s64 = -2080112640;
	// lis r10,-31740
	ctx.r10.s64 = -2080112640;
	// addi r4,r11,23476
	ctx.r4.s64 = r11.s64 + 23476;
	// addi r3,r10,23520
	ctx.r3.s64 = ctx.r10.s64 + 23520;
	// b 0x82419de0
	sub_82419DE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CCB8C"))) PPC_WEAK_FUNC(sub_825CCB8C);
PPC_FUNC_IMPL(__imp__sub_825CCB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCB90"))) PPC_WEAK_FUNC(sub_825CCB90);
PPC_FUNC_IMPL(__imp__sub_825CCB90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31740
	r11.s64 = -2080112640;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r3,r11,23656
	ctx.r3.s64 = r11.s64 + 23656;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825a8b10
	sub_825A8B10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CCBA4"))) PPC_WEAK_FUNC(sub_825CCBA4);
PPC_FUNC_IMPL(__imp__sub_825CCBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCBA8"))) PPC_WEAK_FUNC(sub_825CCBA8);
PPC_FUNC_IMPL(__imp__sub_825CCBA8) {
	PPC_FUNC_PROLOGUE();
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824258e0
	ctx.lr = 0x825CCBBC;
	sub_824258E0(ctx, base);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// lfd f0,-20624(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -20624);
	// fmul f11,f12,f0
	ctx.f11.f64 = ctx.f12.f64 * f0.f64;
	// frsp f0,f11
	f0.f64 = double(float(ctx.f11.f64));
	// stfs f0,-28440(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -28440, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCBEC"))) PPC_WEAK_FUNC(sub_825CCBEC);
PPC_FUNC_IMPL(__imp__sub_825CCBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCBF0"))) PPC_WEAK_FUNC(sub_825CCBF0);
PPC_FUNC_IMPL(__imp__sub_825CCBF0) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32189
	ctx.r10.s64 = -2109538304;
	// addi r31,r11,-7584
	r31.s64 = r11.s64 + -7584;
	// addi r6,r10,4368
	ctx.r6.s64 = ctx.r10.s64 + 4368;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,80
	ctx.r4.s64 = 80;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x820e37d8
	ctx.lr = 0x825CCC20;
	sub_820E37D8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,296(r31)
	PPC_STORE_U32(r31.u32 + 296, r11.u32);
	// stw r10,300(r31)
	PPC_STORE_U32(r31.u32 + 300, ctx.r10.u32);
	// stw r9,304(r31)
	PPC_STORE_U32(r31.u32 + 304, ctx.r9.u32);
	// lis r9,-32163
	ctx.r9.s64 = -2107834368;
	// stw r11,540(r31)
	PPC_STORE_U32(r31.u32 + 540, r11.u32);
	// addi r3,r9,-7784
	ctx.r3.s64 = ctx.r9.s64 + -7784;
	// bl 0x825a98b0
	ctx.lr = 0x825CCC48;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCC5C"))) PPC_WEAK_FUNC(sub_825CCC5C);
PPC_FUNC_IMPL(__imp__sub_825CCC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCC60"))) PPC_WEAK_FUNC(sub_825CCC60);
PPC_FUNC_IMPL(__imp__sub_825CCC60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r9,r11,24200
	ctx.r9.s64 = r11.s64 + 24200;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lfs f12,24200(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24200);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-28424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -28424);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fctidz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f12.u64);
	// ld r11,-16(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-7032(r8)
	PPC_STORE_U64(ctx.r8.u32 + -7032, r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCC98"))) PPC_WEAK_FUNC(sub_825CCC98);
PPC_FUNC_IMPL(__imp__sub_825CCC98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r9,r11,24200
	ctx.r9.s64 = r11.s64 + 24200;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lfs f12,24200(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24200);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-28424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -28424);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fctidz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f12.u64);
	// ld r11,-16(r1)
	r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-7592(r8)
	PPC_STORE_U64(ctx.r8.u32 + -7592, r11.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCCD0"))) PPC_WEAK_FUNC(sub_825CCCD0);
PPC_FUNC_IMPL(__imp__sub_825CCCD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7848
	ctx.r3.s64 = r11.s64 + -7848;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CCCDC"))) PPC_WEAK_FUNC(sub_825CCCDC);
PPC_FUNC_IMPL(__imp__sub_825CCCDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CCCE0"))) PPC_WEAK_FUNC(sub_825CCCE0);
PPC_FUNC_IMPL(__imp__sub_825CCCE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-28096
	ctx.r10.s64 = r11.s64 + -28096;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-7024
	ctx.r8.s64 = ctx.r9.s64 + -7024;
	// addi r11,r6,-7008
	r11.s64 = ctx.r6.s64 + -7008;
	// ld r5,-7024(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -7024);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCD68"))) PPC_WEAK_FUNC(sub_825CCD68);
PPC_FUNC_IMPL(__imp__sub_825CCD68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-28016
	ctx.r10.s64 = r11.s64 + -28016;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6944
	ctx.r8.s64 = ctx.r9.s64 + -6944;
	// addi r11,r6,-6928
	r11.s64 = ctx.r6.s64 + -6928;
	// ld r5,-6944(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6944);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCDF0"))) PPC_WEAK_FUNC(sub_825CCDF0);
PPC_FUNC_IMPL(__imp__sub_825CCDF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27936
	ctx.r10.s64 = r11.s64 + -27936;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6864
	ctx.r8.s64 = ctx.r9.s64 + -6864;
	// addi r11,r6,-6848
	r11.s64 = ctx.r6.s64 + -6848;
	// ld r5,-6864(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6864);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCE78"))) PPC_WEAK_FUNC(sub_825CCE78);
PPC_FUNC_IMPL(__imp__sub_825CCE78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27856
	ctx.r10.s64 = r11.s64 + -27856;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6752
	ctx.r8.s64 = ctx.r9.s64 + -6752;
	// addi r11,r6,-6736
	r11.s64 = ctx.r6.s64 + -6736;
	// ld r5,-6752(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6752);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCF00"))) PPC_WEAK_FUNC(sub_825CCF00);
PPC_FUNC_IMPL(__imp__sub_825CCF00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27616
	ctx.r10.s64 = r11.s64 + -27616;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6672
	ctx.r8.s64 = ctx.r9.s64 + -6672;
	// addi r11,r6,-6656
	r11.s64 = ctx.r6.s64 + -6656;
	// ld r5,-6672(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6672);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CCF88"))) PPC_WEAK_FUNC(sub_825CCF88);
PPC_FUNC_IMPL(__imp__sub_825CCF88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27536
	ctx.r10.s64 = r11.s64 + -27536;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6576
	ctx.r8.s64 = ctx.r9.s64 + -6576;
	// addi r11,r6,-6560
	r11.s64 = ctx.r6.s64 + -6560;
	// ld r5,-6576(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6576);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD010"))) PPC_WEAK_FUNC(sub_825CD010);
PPC_FUNC_IMPL(__imp__sub_825CD010) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27456
	ctx.r10.s64 = r11.s64 + -27456;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6480
	ctx.r8.s64 = ctx.r9.s64 + -6480;
	// addi r11,r6,-6464
	r11.s64 = ctx.r6.s64 + -6464;
	// ld r5,-6480(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6480);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD098"))) PPC_WEAK_FUNC(sub_825CD098);
PPC_FUNC_IMPL(__imp__sub_825CD098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27360
	ctx.r10.s64 = r11.s64 + -27360;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6400
	ctx.r8.s64 = ctx.r9.s64 + -6400;
	// addi r11,r6,-6384
	r11.s64 = ctx.r6.s64 + -6384;
	// ld r5,-6400(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6400);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD120"))) PPC_WEAK_FUNC(sub_825CD120);
PPC_FUNC_IMPL(__imp__sub_825CD120) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27280
	ctx.r10.s64 = r11.s64 + -27280;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6320
	ctx.r8.s64 = ctx.r9.s64 + -6320;
	// addi r11,r6,-6304
	r11.s64 = ctx.r6.s64 + -6304;
	// ld r5,-6320(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6320);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD1A8"))) PPC_WEAK_FUNC(sub_825CD1A8);
PPC_FUNC_IMPL(__imp__sub_825CD1A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27200
	ctx.r10.s64 = r11.s64 + -27200;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6224
	ctx.r8.s64 = ctx.r9.s64 + -6224;
	// addi r11,r6,-6208
	r11.s64 = ctx.r6.s64 + -6208;
	// ld r5,-6224(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6224);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD230"))) PPC_WEAK_FUNC(sub_825CD230);
PPC_FUNC_IMPL(__imp__sub_825CD230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-27040
	ctx.r10.s64 = r11.s64 + -27040;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6144
	ctx.r8.s64 = ctx.r9.s64 + -6144;
	// addi r11,r6,-6128
	r11.s64 = ctx.r6.s64 + -6128;
	// ld r5,-6144(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6144);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD2B8"))) PPC_WEAK_FUNC(sub_825CD2B8);
PPC_FUNC_IMPL(__imp__sub_825CD2B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-26960
	ctx.r10.s64 = r11.s64 + -26960;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-6048
	ctx.r8.s64 = ctx.r9.s64 + -6048;
	// addi r11,r6,-6032
	r11.s64 = ctx.r6.s64 + -6032;
	// ld r5,-6048(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -6048);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD340"))) PPC_WEAK_FUNC(sub_825CD340);
PPC_FUNC_IMPL(__imp__sub_825CD340) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-26800
	ctx.r10.s64 = r11.s64 + -26800;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-5888
	ctx.r8.s64 = ctx.r9.s64 + -5888;
	// addi r11,r6,-5872
	r11.s64 = ctx.r6.s64 + -5872;
	// ld r5,-5888(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -5888);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD3C8"))) PPC_WEAK_FUNC(sub_825CD3C8);
PPC_FUNC_IMPL(__imp__sub_825CD3C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-26704
	ctx.r10.s64 = r11.s64 + -26704;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-5808
	ctx.r8.s64 = ctx.r9.s64 + -5808;
	// addi r11,r6,-5792
	r11.s64 = ctx.r6.s64 + -5792;
	// ld r5,-5808(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -5808);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD450"))) PPC_WEAK_FUNC(sub_825CD450);
PPC_FUNC_IMPL(__imp__sub_825CD450) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-26432
	ctx.r10.s64 = r11.s64 + -26432;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-5728
	ctx.r8.s64 = ctx.r9.s64 + -5728;
	// addi r11,r6,-5712
	r11.s64 = ctx.r6.s64 + -5712;
	// ld r5,-5728(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -5728);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD4D8"))) PPC_WEAK_FUNC(sub_825CD4D8);
PPC_FUNC_IMPL(__imp__sub_825CD4D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32156
	r11.s64 = -2107375616;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r10,r11,-26352
	ctx.r10.s64 = r11.s64 + -26352;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r9,-5648
	ctx.r8.s64 = ctx.r9.s64 + -5648;
	// addi r11,r6,-5632
	r11.s64 = ctx.r6.s64 + -5632;
	// ld r5,-5648(r9)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r9.u32 + -5648);
	// addi r4,r10,16
	ctx.r4.s64 = ctx.r10.s64 + 16;
	// ld r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r10.u32 + 16);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
	// ld r9,24(r10)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r10.u32 + 24);
	// ld r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r6,r10,32
	ctx.r6.s64 = ctx.r10.s64 + 32;
	// ld r31,32(r10)
	r31.u64 = PPC_LOAD_U64(ctx.r10.u32 + 32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// ld r7,8(r7)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r7.u32 + 8);
	// addi r30,r11,32
	r30.s64 = r11.s64 + 32;
	// ld r10,40(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 40);
	// addi r30,r11,48
	r30.s64 = r11.s64 + 48;
	// ld r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r8.u32 + 8);
	// std r3,16(r11)
	PPC_STORE_U64(r11.u32 + 16, ctx.r3.u64);
	// std r4,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r4.u64);
	// std r7,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r7.u64);
	// std r9,24(r11)
	PPC_STORE_U64(r11.u32 + 24, ctx.r9.u64);
	// std r31,32(r11)
	PPC_STORE_U64(r11.u32 + 32, r31.u64);
	// std r10,40(r11)
	PPC_STORE_U64(r11.u32 + 40, ctx.r10.u64);
	// std r5,48(r11)
	PPC_STORE_U64(r11.u32 + 48, ctx.r5.u64);
	// std r8,56(r11)
	PPC_STORE_U64(r11.u32 + 56, ctx.r8.u64);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD560"))) PPC_WEAK_FUNC(sub_825CD560);
PPC_FUNC_IMPL(__imp__sub_825CD560) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r3,r11,-5480
	ctx.r3.s64 = r11.s64 + -5480;
	// bl 0x8245e798
	ctx.lr = 0x825CD578;
	sub_8245E798(ctx, base);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7648
	ctx.r3.s64 = r11.s64 + -7648;
	// bl 0x825a98b0
	ctx.lr = 0x825CD584;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD594"))) PPC_WEAK_FUNC(sub_825CD594);
PPC_FUNC_IMPL(__imp__sub_825CD594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD598"))) PPC_WEAK_FUNC(sub_825CD598);
PPC_FUNC_IMPL(__imp__sub_825CD598) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r3,r11,-5552
	ctx.r3.s64 = r11.s64 + -5552;
	// bl 0x8245e700
	ctx.lr = 0x825CD5B0;
	sub_8245E700(ctx, base);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7584
	ctx.r3.s64 = r11.s64 + -7584;
	// bl 0x825a98b0
	ctx.lr = 0x825CD5BC;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD5CC"))) PPC_WEAK_FUNC(sub_825CD5CC);
PPC_FUNC_IMPL(__imp__sub_825CD5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD5D0"))) PPC_WEAK_FUNC(sub_825CD5D0);
PPC_FUNC_IMPL(__imp__sub_825CD5D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7672
	ctx.r3.s64 = r11.s64 + -7672;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD5DC"))) PPC_WEAK_FUNC(sub_825CD5DC);
PPC_FUNC_IMPL(__imp__sub_825CD5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD5E0"))) PPC_WEAK_FUNC(sub_825CD5E0);
PPC_FUNC_IMPL(__imp__sub_825CD5E0) {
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
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r11,-4076
	r31.s64 = r11.s64 + -4076;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82451740
	ctx.lr = 0x825CD604;
	sub_82451740(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// lis r10,-32163
	ctx.r10.s64 = -2107834368;
	// stb r11,28(r31)
	PPC_STORE_U8(r31.u32 + 28, r11.u8);
	// addi r3,r10,-7560
	ctx.r3.s64 = ctx.r10.s64 + -7560;
	// bl 0x825a98b0
	ctx.lr = 0x825CD618;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD62C"))) PPC_WEAK_FUNC(sub_825CD62C);
PPC_FUNC_IMPL(__imp__sub_825CD62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD630"))) PPC_WEAK_FUNC(sub_825CD630);
PPC_FUNC_IMPL(__imp__sub_825CD630) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7536
	ctx.r3.s64 = r11.s64 + -7536;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD63C"))) PPC_WEAK_FUNC(sub_825CD63C);
PPC_FUNC_IMPL(__imp__sub_825CD63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD640"))) PPC_WEAK_FUNC(sub_825CD640);
PPC_FUNC_IMPL(__imp__sub_825CD640) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7512
	ctx.r3.s64 = r11.s64 + -7512;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD64C"))) PPC_WEAK_FUNC(sub_825CD64C);
PPC_FUNC_IMPL(__imp__sub_825CD64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD650"))) PPC_WEAK_FUNC(sub_825CD650);
PPC_FUNC_IMPL(__imp__sub_825CD650) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7440
	ctx.r3.s64 = r11.s64 + -7440;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD65C"))) PPC_WEAK_FUNC(sub_825CD65C);
PPC_FUNC_IMPL(__imp__sub_825CD65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD660"))) PPC_WEAK_FUNC(sub_825CD660);
PPC_FUNC_IMPL(__imp__sub_825CD660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7400
	ctx.r3.s64 = r11.s64 + -7400;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD66C"))) PPC_WEAK_FUNC(sub_825CD66C);
PPC_FUNC_IMPL(__imp__sub_825CD66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD670"))) PPC_WEAK_FUNC(sub_825CD670);
PPC_FUNC_IMPL(__imp__sub_825CD670) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7376
	ctx.r3.s64 = r11.s64 + -7376;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD67C"))) PPC_WEAK_FUNC(sub_825CD67C);
PPC_FUNC_IMPL(__imp__sub_825CD67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD680"))) PPC_WEAK_FUNC(sub_825CD680);
PPC_FUNC_IMPL(__imp__sub_825CD680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7352
	ctx.r3.s64 = r11.s64 + -7352;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD68C"))) PPC_WEAK_FUNC(sub_825CD68C);
PPC_FUNC_IMPL(__imp__sub_825CD68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD690"))) PPC_WEAK_FUNC(sub_825CD690);
PPC_FUNC_IMPL(__imp__sub_825CD690) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7328
	ctx.r3.s64 = r11.s64 + -7328;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD69C"))) PPC_WEAK_FUNC(sub_825CD69C);
PPC_FUNC_IMPL(__imp__sub_825CD69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD6A0"))) PPC_WEAK_FUNC(sub_825CD6A0);
PPC_FUNC_IMPL(__imp__sub_825CD6A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7272
	ctx.r3.s64 = r11.s64 + -7272;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD6AC"))) PPC_WEAK_FUNC(sub_825CD6AC);
PPC_FUNC_IMPL(__imp__sub_825CD6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD6B0"))) PPC_WEAK_FUNC(sub_825CD6B0);
PPC_FUNC_IMPL(__imp__sub_825CD6B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7240
	ctx.r3.s64 = r11.s64 + -7240;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD6BC"))) PPC_WEAK_FUNC(sub_825CD6BC);
PPC_FUNC_IMPL(__imp__sub_825CD6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD6C0"))) PPC_WEAK_FUNC(sub_825CD6C0);
PPC_FUNC_IMPL(__imp__sub_825CD6C0) {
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
	// bl 0x82529ac8
	ctx.lr = 0x825CD6D4;
	sub_82529AC8(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r11,3
	r11.s64 = 3;
	// addi r31,r10,-3944
	r31.s64 = ctx.r10.s64 + -3944;
	// stb r11,-3944(r10)
	PPC_STORE_U8(ctx.r10.u32 + -3944, r11.u8);
	// stfd f1,8(r31)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(r31.u32 + 8, ctx.f1.u64);
	// bl 0x82529ac8
	ctx.lr = 0x825CD6EC;
	sub_82529AC8(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stfd f1,24(r31)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(r31.u32 + 24, ctx.f1.u64);
	// stb r11,16(r31)
	PPC_STORE_U8(r31.u32 + 16, r11.u8);
	// bl 0x82529ac8
	ctx.lr = 0x825CD6FC;
	sub_82529AC8(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stfd f1,40(r31)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(r31.u32 + 40, ctx.f1.u64);
	// stb r11,32(r31)
	PPC_STORE_U8(r31.u32 + 32, r11.u8);
	// bl 0x82529ac8
	ctx.lr = 0x825CD70C;
	sub_82529AC8(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stfd f1,56(r31)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(r31.u32 + 56, ctx.f1.u64);
	// stb r11,48(r31)
	PPC_STORE_U8(r31.u32 + 48, r11.u8);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7144
	ctx.r3.s64 = r11.s64 + -7144;
	// bl 0x825a98b0
	ctx.lr = 0x825CD724;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD738"))) PPC_WEAK_FUNC(sub_825CD738);
PPC_FUNC_IMPL(__imp__sub_825CD738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31739
	r11.s64 = -2080047104;
	// addi r3,r11,-3852
	ctx.r3.s64 = r11.s64 + -3852;
	// b 0x82529a50
	sub_82529A50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD744"))) PPC_WEAK_FUNC(sub_825CD744);
PPC_FUNC_IMPL(__imp__sub_825CD744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD748"))) PPC_WEAK_FUNC(sub_825CD748);
PPC_FUNC_IMPL(__imp__sub_825CD748) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-7048
	ctx.r3.s64 = r11.s64 + -7048;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD754"))) PPC_WEAK_FUNC(sub_825CD754);
PPC_FUNC_IMPL(__imp__sub_825CD754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD758"))) PPC_WEAK_FUNC(sub_825CD758);
PPC_FUNC_IMPL(__imp__sub_825CD758) {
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
	// bl 0x82529ac8
	ctx.lr = 0x825CD76C;
	sub_82529AC8(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r11,3
	r11.s64 = 3;
	// addi r31,r10,-3808
	r31.s64 = ctx.r10.s64 + -3808;
	// stb r11,-3808(r10)
	PPC_STORE_U8(ctx.r10.u32 + -3808, r11.u8);
	// stfd f1,8(r31)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(r31.u32 + 8, ctx.f1.u64);
	// bl 0x82529ac8
	ctx.lr = 0x825CD784;
	sub_82529AC8(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// stfd f1,24(r31)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(r31.u32 + 24, ctx.f1.u64);
	// stb r11,16(r31)
	PPC_STORE_U8(r31.u32 + 16, r11.u8);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-6952
	ctx.r3.s64 = r11.s64 + -6952;
	// bl 0x825a98b0
	ctx.lr = 0x825CD79C;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD7B0"))) PPC_WEAK_FUNC(sub_825CD7B0);
PPC_FUNC_IMPL(__imp__sub_825CD7B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-6712
	ctx.r3.s64 = r11.s64 + -6712;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD7BC"))) PPC_WEAK_FUNC(sub_825CD7BC);
PPC_FUNC_IMPL(__imp__sub_825CD7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD7C0"))) PPC_WEAK_FUNC(sub_825CD7C0);
PPC_FUNC_IMPL(__imp__sub_825CD7C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-6672
	ctx.r3.s64 = r11.s64 + -6672;
	// b 0x825a98b0
	sub_825A98B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD7CC"))) PPC_WEAK_FUNC(sub_825CD7CC);
PPC_FUNC_IMPL(__imp__sub_825CD7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD7D0"))) PPC_WEAK_FUNC(sub_825CD7D0);
PPC_FUNC_IMPL(__imp__sub_825CD7D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,23312
	ctx.r9.s64 = r11.s64 + 23312;
	// stw r10,124(r9)
	PPC_STORE_U32(ctx.r9.u32 + 124, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD7E4"))) PPC_WEAK_FUNC(sub_825CD7E4);
PPC_FUNC_IMPL(__imp__sub_825CD7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD7E8"))) PPC_WEAK_FUNC(sub_825CD7E8);
PPC_FUNC_IMPL(__imp__sub_825CD7E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,23440
	ctx.r9.s64 = r11.s64 + 23440;
	// stw r10,14400(r9)
	PPC_STORE_U32(ctx.r9.u32 + 14400, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD7FC"))) PPC_WEAK_FUNC(sub_825CD7FC);
PPC_FUNC_IMPL(__imp__sub_825CD7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD800"))) PPC_WEAK_FUNC(sub_825CD800);
PPC_FUNC_IMPL(__imp__sub_825CD800) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCVRegister v63{};
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-31666
	ctx.r10.s64 = -2075262976;
	// addi r9,r11,2448
	ctx.r9.s64 = r11.s64 + 2448;
	// addi r8,r10,5456
	ctx.r8.s64 = ctx.r10.s64 + 5456;
	// lvx128 v63,r0,r9
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r9.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r8
	simde_mm_store_si128((simde__m128i*)(base + ((ctx.r8.u32) & ~0xF)), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD81C"))) PPC_WEAK_FUNC(sub_825CD81C);
PPC_FUNC_IMPL(__imp__sub_825CD81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD820"))) PPC_WEAK_FUNC(sub_825CD820);
PPC_FUNC_IMPL(__imp__sub_825CD820) {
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
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r11,r11,-13776
	r11.s64 = r11.s64 + -13776;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x825ce80c
	ctx.lr = 0x825CD83C;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// addi r3,r11,-6632
	ctx.r3.s64 = r11.s64 + -6632;
	// bl 0x825a98b0
	ctx.lr = 0x825CD848;
	sub_825A98B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD858"))) PPC_WEAK_FUNC(sub_825CD858);
PPC_FUNC_IMPL(__imp__sub_825CD858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r11,r11,-14360
	r11.s64 = r11.s64 + -14360;
	// stw r11,-6584(r10)
	PPC_STORE_U32(ctx.r10.u32 + -6584, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD86C"))) PPC_WEAK_FUNC(sub_825CD86C);
PPC_FUNC_IMPL(__imp__sub_825CD86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD870"))) PPC_WEAK_FUNC(sub_825CD870);
PPC_FUNC_IMPL(__imp__sub_825CD870) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32156
	ctx.r10.s64 = -2107375616;
	// addi r11,r11,-14360
	r11.s64 = r11.s64 + -14360;
	// stw r11,-6552(r10)
	PPC_STORE_U32(ctx.r10.u32 + -6552, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD884"))) PPC_WEAK_FUNC(sub_825CD884);
PPC_FUNC_IMPL(__imp__sub_825CD884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD888"))) PPC_WEAK_FUNC(sub_825CD888);
PPC_FUNC_IMPL(__imp__sub_825CD888) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,24296
	ctx.r8.s64 = ctx.r9.s64 + 24296;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r11,24296(r9)
	PPC_STORE_U64(ctx.r9.u32 + 24296, r11.u64);
	// stw r10,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD8A4"))) PPC_WEAK_FUNC(sub_825CD8A4);
PPC_FUNC_IMPL(__imp__sub_825CD8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD8A8"))) PPC_WEAK_FUNC(sub_825CD8A8);
PPC_FUNC_IMPL(__imp__sub_825CD8A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-30832
	ctx.r9.s64 = ctx.r10.s64 + -30832;
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD8BC"))) PPC_WEAK_FUNC(sub_825CD8BC);
PPC_FUNC_IMPL(__imp__sub_825CD8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD8C0"))) PPC_WEAK_FUNC(sub_825CD8C0);
PPC_FUNC_IMPL(__imp__sub_825CD8C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,-30656
	ctx.r8.s64 = ctx.r9.s64 + -30656;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r11,-30656(r9)
	PPC_STORE_U64(ctx.r9.u32 + -30656, r11.u64);
	// stw r10,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD8DC"))) PPC_WEAK_FUNC(sub_825CD8DC);
PPC_FUNC_IMPL(__imp__sub_825CD8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD8E0"))) PPC_WEAK_FUNC(sub_825CD8E0);
PPC_FUNC_IMPL(__imp__sub_825CD8E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,-22704
	ctx.r8.s64 = ctx.r9.s64 + -22704;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r11,-22704(r9)
	PPC_STORE_U64(ctx.r9.u32 + -22704, r11.u64);
	// stw r10,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD8FC"))) PPC_WEAK_FUNC(sub_825CD8FC);
PPC_FUNC_IMPL(__imp__sub_825CD8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD900"))) PPC_WEAK_FUNC(sub_825CD900);
PPC_FUNC_IMPL(__imp__sub_825CD900) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,-22688
	ctx.r8.s64 = ctx.r9.s64 + -22688;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r11,-22688(r9)
	PPC_STORE_U64(ctx.r9.u32 + -22688, r11.u64);
	// stw r10,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD91C"))) PPC_WEAK_FUNC(sub_825CD91C);
PPC_FUNC_IMPL(__imp__sub_825CD91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD920"))) PPC_WEAK_FUNC(sub_825CD920);
PPC_FUNC_IMPL(__imp__sub_825CD920) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31865
	r11.s64 = -2088304640;
	// addi r3,r11,-2152
	ctx.r3.s64 = r11.s64 + -2152;
	// b 0x8232c9f8
	sub_8232C9F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD92C"))) PPC_WEAK_FUNC(sub_825CD92C);
PPC_FUNC_IMPL(__imp__sub_825CD92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD930"))) PPC_WEAK_FUNC(sub_825CD930);
PPC_FUNC_IMPL(__imp__sub_825CD930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,-6448
	ctx.r8.s64 = ctx.r9.s64 + -6448;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r11,-6448(r9)
	PPC_STORE_U64(ctx.r9.u32 + -6448, r11.u64);
	// stw r10,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD94C"))) PPC_WEAK_FUNC(sub_825CD94C);
PPC_FUNC_IMPL(__imp__sub_825CD94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD950"))) PPC_WEAK_FUNC(sub_825CD950);
PPC_FUNC_IMPL(__imp__sub_825CD950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r9,-32160
	ctx.r9.s64 = -2107637760;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,-26912
	ctx.r8.s64 = ctx.r9.s64 + -26912;
	// li r10,0
	ctx.r10.s64 = 0;
	// std r11,-26912(r9)
	PPC_STORE_U64(ctx.r9.u32 + -26912, r11.u64);
	// stw r10,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD96C"))) PPC_WEAK_FUNC(sub_825CD96C);
PPC_FUNC_IMPL(__imp__sub_825CD96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD970"))) PPC_WEAK_FUNC(sub_825CD970);
PPC_FUNC_IMPL(__imp__sub_825CD970) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD974"))) PPC_WEAK_FUNC(sub_825CD974);
PPC_FUNC_IMPL(__imp__sub_825CD974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD978"))) PPC_WEAK_FUNC(sub_825CD978);
PPC_FUNC_IMPL(__imp__sub_825CD978) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CD97C"))) PPC_WEAK_FUNC(sub_825CD97C);
PPC_FUNC_IMPL(__imp__sub_825CD97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD980"))) PPC_WEAK_FUNC(sub_825CD980);
PPC_FUNC_IMPL(__imp__sub_825CD980) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// li r11,0
	r11.s64 = 0;
	// addi r3,r10,-23208
	ctx.r3.s64 = ctx.r10.s64 + -23208;
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// b 0x823191c0
	sub_823191C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD994"))) PPC_WEAK_FUNC(sub_825CD994);
PPC_FUNC_IMPL(__imp__sub_825CD994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD998"))) PPC_WEAK_FUNC(sub_825CD998);
PPC_FUNC_IMPL(__imp__sub_825CD998) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4608
	ctx.r3.s64 = r11.s64 + -4608;
	// b 0x8231ed88
	sub_8231ED88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD9A4"))) PPC_WEAK_FUNC(sub_825CD9A4);
PPC_FUNC_IMPL(__imp__sub_825CD9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD9A8"))) PPC_WEAK_FUNC(sub_825CD9A8);
PPC_FUNC_IMPL(__imp__sub_825CD9A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4724
	ctx.r3.s64 = r11.s64 + -4724;
	// b 0x8231edf0
	sub_8231EDF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD9B4"))) PPC_WEAK_FUNC(sub_825CD9B4);
PPC_FUNC_IMPL(__imp__sub_825CD9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD9B8"))) PPC_WEAK_FUNC(sub_825CD9B8);
PPC_FUNC_IMPL(__imp__sub_825CD9B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4708
	ctx.r3.s64 = r11.s64 + -4708;
	// b 0x8231edf0
	sub_8231EDF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD9C4"))) PPC_WEAK_FUNC(sub_825CD9C4);
PPC_FUNC_IMPL(__imp__sub_825CD9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD9C8"))) PPC_WEAK_FUNC(sub_825CD9C8);
PPC_FUNC_IMPL(__imp__sub_825CD9C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4740
	ctx.r3.s64 = r11.s64 + -4740;
	// b 0x8231ee58
	sub_8231EE58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD9D4"))) PPC_WEAK_FUNC(sub_825CD9D4);
PPC_FUNC_IMPL(__imp__sub_825CD9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD9D8"))) PPC_WEAK_FUNC(sub_825CD9D8);
PPC_FUNC_IMPL(__imp__sub_825CD9D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4832
	ctx.r3.s64 = r11.s64 + -4832;
	// b 0x8231eec0
	sub_8231EEC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD9E4"))) PPC_WEAK_FUNC(sub_825CD9E4);
PPC_FUNC_IMPL(__imp__sub_825CD9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD9E8"))) PPC_WEAK_FUNC(sub_825CD9E8);
PPC_FUNC_IMPL(__imp__sub_825CD9E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4800
	ctx.r3.s64 = r11.s64 + -4800;
	// b 0x8231edf0
	sub_8231EDF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CD9F4"))) PPC_WEAK_FUNC(sub_825CD9F4);
PPC_FUNC_IMPL(__imp__sub_825CD9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CD9F8"))) PPC_WEAK_FUNC(sub_825CD9F8);
PPC_FUNC_IMPL(__imp__sub_825CD9F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4816
	ctx.r3.s64 = r11.s64 + -4816;
	// b 0x8231edf0
	sub_8231EDF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDA04"))) PPC_WEAK_FUNC(sub_825CDA04);
PPC_FUNC_IMPL(__imp__sub_825CDA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA08"))) PPC_WEAK_FUNC(sub_825CDA08);
PPC_FUNC_IMPL(__imp__sub_825CDA08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4692
	ctx.r3.s64 = r11.s64 + -4692;
	// b 0x8231ed20
	sub_8231ED20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDA14"))) PPC_WEAK_FUNC(sub_825CDA14);
PPC_FUNC_IMPL(__imp__sub_825CDA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA18"))) PPC_WEAK_FUNC(sub_825CDA18);
PPC_FUNC_IMPL(__imp__sub_825CDA18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4756
	ctx.r3.s64 = r11.s64 + -4756;
	// b 0x8231ef90
	sub_8231EF90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDA24"))) PPC_WEAK_FUNC(sub_825CDA24);
PPC_FUNC_IMPL(__imp__sub_825CDA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA28"))) PPC_WEAK_FUNC(sub_825CDA28);
PPC_FUNC_IMPL(__imp__sub_825CDA28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31853
	r11.s64 = -2087518208;
	// addi r3,r11,-4592
	ctx.r3.s64 = r11.s64 + -4592;
	// b 0x8231ef28
	sub_8231EF28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDA34"))) PPC_WEAK_FUNC(sub_825CDA34);
PPC_FUNC_IMPL(__imp__sub_825CDA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA38"))) PPC_WEAK_FUNC(sub_825CDA38);
PPC_FUNC_IMPL(__imp__sub_825CDA38) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDA3C"))) PPC_WEAK_FUNC(sub_825CDA3C);
PPC_FUNC_IMPL(__imp__sub_825CDA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA40"))) PPC_WEAK_FUNC(sub_825CDA40);
PPC_FUNC_IMPL(__imp__sub_825CDA40) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDA44"))) PPC_WEAK_FUNC(sub_825CDA44);
PPC_FUNC_IMPL(__imp__sub_825CDA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA48"))) PPC_WEAK_FUNC(sub_825CDA48);
PPC_FUNC_IMPL(__imp__sub_825CDA48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDA4C"))) PPC_WEAK_FUNC(sub_825CDA4C);
PPC_FUNC_IMPL(__imp__sub_825CDA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA50"))) PPC_WEAK_FUNC(sub_825CDA50);
PPC_FUNC_IMPL(__imp__sub_825CDA50) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDA54"))) PPC_WEAK_FUNC(sub_825CDA54);
PPC_FUNC_IMPL(__imp__sub_825CDA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA58"))) PPC_WEAK_FUNC(sub_825CDA58);
PPC_FUNC_IMPL(__imp__sub_825CDA58) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDA5C"))) PPC_WEAK_FUNC(sub_825CDA5C);
PPC_FUNC_IMPL(__imp__sub_825CDA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA60"))) PPC_WEAK_FUNC(sub_825CDA60);
PPC_FUNC_IMPL(__imp__sub_825CDA60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7944
	ctx.r3.s64 = r11.s64 + -7944;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDA6C"))) PPC_WEAK_FUNC(sub_825CDA6C);
PPC_FUNC_IMPL(__imp__sub_825CDA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA70"))) PPC_WEAK_FUNC(sub_825CDA70);
PPC_FUNC_IMPL(__imp__sub_825CDA70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7936
	ctx.r3.s64 = r11.s64 + -7936;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDA7C"))) PPC_WEAK_FUNC(sub_825CDA7C);
PPC_FUNC_IMPL(__imp__sub_825CDA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA80"))) PPC_WEAK_FUNC(sub_825CDA80);
PPC_FUNC_IMPL(__imp__sub_825CDA80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21656(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21656, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDA94"))) PPC_WEAK_FUNC(sub_825CDA94);
PPC_FUNC_IMPL(__imp__sub_825CDA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDA98"))) PPC_WEAK_FUNC(sub_825CDA98);
PPC_FUNC_IMPL(__imp__sub_825CDA98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7924
	ctx.r3.s64 = r11.s64 + -7924;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDAA4"))) PPC_WEAK_FUNC(sub_825CDAA4);
PPC_FUNC_IMPL(__imp__sub_825CDAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDAA8"))) PPC_WEAK_FUNC(sub_825CDAA8);
PPC_FUNC_IMPL(__imp__sub_825CDAA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7916
	ctx.r3.s64 = r11.s64 + -7916;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDAB4"))) PPC_WEAK_FUNC(sub_825CDAB4);
PPC_FUNC_IMPL(__imp__sub_825CDAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDAB8"))) PPC_WEAK_FUNC(sub_825CDAB8);
PPC_FUNC_IMPL(__imp__sub_825CDAB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7864
	ctx.r3.s64 = r11.s64 + -7864;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDAC4"))) PPC_WEAK_FUNC(sub_825CDAC4);
PPC_FUNC_IMPL(__imp__sub_825CDAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDAC8"))) PPC_WEAK_FUNC(sub_825CDAC8);
PPC_FUNC_IMPL(__imp__sub_825CDAC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7884
	ctx.r3.s64 = r11.s64 + -7884;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDAD4"))) PPC_WEAK_FUNC(sub_825CDAD4);
PPC_FUNC_IMPL(__imp__sub_825CDAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDAD8"))) PPC_WEAK_FUNC(sub_825CDAD8);
PPC_FUNC_IMPL(__imp__sub_825CDAD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7904
	ctx.r3.s64 = r11.s64 + -7904;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDAE4"))) PPC_WEAK_FUNC(sub_825CDAE4);
PPC_FUNC_IMPL(__imp__sub_825CDAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDAE8"))) PPC_WEAK_FUNC(sub_825CDAE8);
PPC_FUNC_IMPL(__imp__sub_825CDAE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7876
	ctx.r3.s64 = r11.s64 + -7876;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDAF4"))) PPC_WEAK_FUNC(sub_825CDAF4);
PPC_FUNC_IMPL(__imp__sub_825CDAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDAF8"))) PPC_WEAK_FUNC(sub_825CDAF8);
PPC_FUNC_IMPL(__imp__sub_825CDAF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7860
	ctx.r3.s64 = r11.s64 + -7860;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB04"))) PPC_WEAK_FUNC(sub_825CDB04);
PPC_FUNC_IMPL(__imp__sub_825CDB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB08"))) PPC_WEAK_FUNC(sub_825CDB08);
PPC_FUNC_IMPL(__imp__sub_825CDB08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7872
	ctx.r3.s64 = r11.s64 + -7872;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB14"))) PPC_WEAK_FUNC(sub_825CDB14);
PPC_FUNC_IMPL(__imp__sub_825CDB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB18"))) PPC_WEAK_FUNC(sub_825CDB18);
PPC_FUNC_IMPL(__imp__sub_825CDB18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7852
	ctx.r3.s64 = r11.s64 + -7852;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB24"))) PPC_WEAK_FUNC(sub_825CDB24);
PPC_FUNC_IMPL(__imp__sub_825CDB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB28"))) PPC_WEAK_FUNC(sub_825CDB28);
PPC_FUNC_IMPL(__imp__sub_825CDB28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7900
	ctx.r3.s64 = r11.s64 + -7900;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB34"))) PPC_WEAK_FUNC(sub_825CDB34);
PPC_FUNC_IMPL(__imp__sub_825CDB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB38"))) PPC_WEAK_FUNC(sub_825CDB38);
PPC_FUNC_IMPL(__imp__sub_825CDB38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7848
	ctx.r3.s64 = r11.s64 + -7848;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB44"))) PPC_WEAK_FUNC(sub_825CDB44);
PPC_FUNC_IMPL(__imp__sub_825CDB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB48"))) PPC_WEAK_FUNC(sub_825CDB48);
PPC_FUNC_IMPL(__imp__sub_825CDB48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7896
	ctx.r3.s64 = r11.s64 + -7896;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB54"))) PPC_WEAK_FUNC(sub_825CDB54);
PPC_FUNC_IMPL(__imp__sub_825CDB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB58"))) PPC_WEAK_FUNC(sub_825CDB58);
PPC_FUNC_IMPL(__imp__sub_825CDB58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7892
	ctx.r3.s64 = r11.s64 + -7892;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB64"))) PPC_WEAK_FUNC(sub_825CDB64);
PPC_FUNC_IMPL(__imp__sub_825CDB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB68"))) PPC_WEAK_FUNC(sub_825CDB68);
PPC_FUNC_IMPL(__imp__sub_825CDB68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7844
	ctx.r3.s64 = r11.s64 + -7844;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB74"))) PPC_WEAK_FUNC(sub_825CDB74);
PPC_FUNC_IMPL(__imp__sub_825CDB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB78"))) PPC_WEAK_FUNC(sub_825CDB78);
PPC_FUNC_IMPL(__imp__sub_825CDB78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7888
	ctx.r3.s64 = r11.s64 + -7888;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB84"))) PPC_WEAK_FUNC(sub_825CDB84);
PPC_FUNC_IMPL(__imp__sub_825CDB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB88"))) PPC_WEAK_FUNC(sub_825CDB88);
PPC_FUNC_IMPL(__imp__sub_825CDB88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7856
	ctx.r3.s64 = r11.s64 + -7856;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDB94"))) PPC_WEAK_FUNC(sub_825CDB94);
PPC_FUNC_IMPL(__imp__sub_825CDB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDB98"))) PPC_WEAK_FUNC(sub_825CDB98);
PPC_FUNC_IMPL(__imp__sub_825CDB98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7880
	ctx.r3.s64 = r11.s64 + -7880;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDBA4"))) PPC_WEAK_FUNC(sub_825CDBA4);
PPC_FUNC_IMPL(__imp__sub_825CDBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDBA8"))) PPC_WEAK_FUNC(sub_825CDBA8);
PPC_FUNC_IMPL(__imp__sub_825CDBA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31845
	r11.s64 = -2086993920;
	// addi r3,r11,-7868
	ctx.r3.s64 = r11.s64 + -7868;
	// b 0x823011a8
	sub_823011A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825CDBB4"))) PPC_WEAK_FUNC(sub_825CDBB4);
PPC_FUNC_IMPL(__imp__sub_825CDBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDBB8"))) PPC_WEAK_FUNC(sub_825CDBB8);
PPC_FUNC_IMPL(__imp__sub_825CDBB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21432(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21432, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDBCC"))) PPC_WEAK_FUNC(sub_825CDBCC);
PPC_FUNC_IMPL(__imp__sub_825CDBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDBD0"))) PPC_WEAK_FUNC(sub_825CDBD0);
PPC_FUNC_IMPL(__imp__sub_825CDBD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21428(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21428, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDBE4"))) PPC_WEAK_FUNC(sub_825CDBE4);
PPC_FUNC_IMPL(__imp__sub_825CDBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDBE8"))) PPC_WEAK_FUNC(sub_825CDBE8);
PPC_FUNC_IMPL(__imp__sub_825CDBE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21424(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21424, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDBFC"))) PPC_WEAK_FUNC(sub_825CDBFC);
PPC_FUNC_IMPL(__imp__sub_825CDBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDC00"))) PPC_WEAK_FUNC(sub_825CDC00);
PPC_FUNC_IMPL(__imp__sub_825CDC00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21420(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21420, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDC14"))) PPC_WEAK_FUNC(sub_825CDC14);
PPC_FUNC_IMPL(__imp__sub_825CDC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDC18"))) PPC_WEAK_FUNC(sub_825CDC18);
PPC_FUNC_IMPL(__imp__sub_825CDC18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21416(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21416, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825CDC2C"))) PPC_WEAK_FUNC(sub_825CDC2C);
PPC_FUNC_IMPL(__imp__sub_825CDC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825CDC30"))) PPC_WEAK_FUNC(sub_825CDC30);
PPC_FUNC_IMPL(__imp__sub_825CDC30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// addi r11,r11,-4360
	r11.s64 = r11.s64 + -4360;
	// stw r11,-21412(r10)
	PPC_STORE_U32(ctx.r10.u32 + -21412, r11.u32);
	// blr 
	return;
}

