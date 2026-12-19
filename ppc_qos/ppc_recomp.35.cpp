#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82288BC0"))) PPC_WEAK_FUNC(sub_82288BC0);
PPC_FUNC_IMPL(__imp__sub_82288BC0) {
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
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r4,48
	ctx.r4.s64 = 3145728;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822e9180
	ctx.lr = 0x82288BE8;
	sub_822E9180(ctx, base);
	// lis r11,-32042
	ctx.r11.s64 = -2099904512;
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addi r9,r11,-7168
	ctx.r9.s64 = ctx.r11.s64 + -7168;
	// ori r8,r10,2296
	ctx.r8.u64 = ctx.r10.u64 | 2296;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r7,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r7.u32);
	// stwx r11,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82288C1C"))) PPC_WEAK_FUNC(sub_82288C1C);
PPC_FUNC_IMPL(__imp__sub_82288C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82288C20"))) PPC_WEAK_FUNC(sub_82288C20);
PPC_FUNC_IMPL(__imp__sub_82288C20) {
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
	// li r10,4
	ctx.r10.s64 = 4;
	// lbz r11,1140(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1140);
	// stw r10,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82288c60
	if (!cr6.eq) goto loc_82288C60;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82288c60
	if (cr6.eq) goto loc_82288C60;
	// bl 0x82382120
	ctx.lr = 0x82288C58;
	sub_82382120(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
loc_82288C60:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288C74"))) PPC_WEAK_FUNC(sub_82288C74);
PPC_FUNC_IMPL(__imp__sub_82288C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82288C78"))) PPC_WEAK_FUNC(sub_82288C78);
PPC_FUNC_IMPL(__imp__sub_82288C78) {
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
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x822e8ed0
	ctx.lr = 0x82288C98;
	sub_822E8ED0(ctx, base);
	// li r11,6
	r11.s64 = 6;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288CB4"))) PPC_WEAK_FUNC(sub_82288CB4);
PPC_FUNC_IMPL(__imp__sub_82288CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82288CB8"))) PPC_WEAK_FUNC(sub_82288CB8);
PPC_FUNC_IMPL(__imp__sub_82288CB8) {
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
	// lbz r11,1140(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82288d04
	if (!cr6.eq) goto loc_82288D04;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82288d24
	if (cr6.eq) goto loc_82288D24;
	// bl 0x82382120
	ctx.lr = 0x82288CE8;
	sub_82382120(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82288D04:
	// li r11,5
	r11.s64 = 5;
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// bl 0x82308918
	ctx.lr = 0x82288D10;
	sub_82308918(ctx, base);
	// lis r10,-32042
	ctx.r10.s64 = -2099904512;
	// lis r9,96
	ctx.r9.s64 = 6291456;
	// addi r8,r10,-7168
	ctx.r8.s64 = ctx.r10.s64 + -7168;
	// ori r7,r9,2296
	ctx.r7.u64 = ctx.r9.u64 | 2296;
	// stwx r3,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r3.u32);
loc_82288D24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288D38"))) PPC_WEAK_FUNC(sub_82288D38);
PPC_FUNC_IMPL(__imp__sub_82288D38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,21(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288D48"))) PPC_WEAK_FUNC(sub_82288D48);
PPC_FUNC_IMPL(__imp__sub_82288D48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r11,r11,-6
	r11.s64 = r11.s64 + -6;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288D5C"))) PPC_WEAK_FUNC(sub_82288D5C);
PPC_FUNC_IMPL(__imp__sub_82288D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82288D60"))) PPC_WEAK_FUNC(sub_82288D60);
PPC_FUNC_IMPL(__imp__sub_82288D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288D74"))) PPC_WEAK_FUNC(sub_82288D74);
PPC_FUNC_IMPL(__imp__sub_82288D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82288D78"))) PPC_WEAK_FUNC(sub_82288D78);
PPC_FUNC_IMPL(__imp__sub_82288D78) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,1136(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1136);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82327a88
	sub_82327A88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82288D88"))) PPC_WEAK_FUNC(sub_82288D88);
PPC_FUNC_IMPL(__imp__sub_82288D88) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x822e8a80
	sub_822E8A80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82288D98"))) PPC_WEAK_FUNC(sub_82288D98);
PPC_FUNC_IMPL(__imp__sub_82288D98) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x822e8d50
	sub_822E8D50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82288DA8"))) PPC_WEAK_FUNC(sub_82288DA8);
PPC_FUNC_IMPL(__imp__sub_82288DA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82288DB0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,244(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,1108
	ctx.r5.s64 = 1108;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82288DE4;
	sub_825A8B10(ctx, base);
	// cntlzw r11,r25
	ctx.r11.u64 = ctx.r25.u32 == 0 ? 32 : __builtin_clz(ctx.r25.u32);
	// stb r26,1143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1143, ctx.r26.u8);
	// li r10,278
	ctx.r10.s64 = 278;
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// stb r9,1096(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1096, ctx.r9.u8);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// addi r3,r5,-28216
	ctx.r3.s64 = ctx.r5.s64 + -28216;
	// addi r6,r8,-24436
	ctx.r6.s64 = ctx.r8.s64 + -24436;
	// addi r4,r7,14192
	ctx.r4.s64 = ctx.r7.s64 + 14192;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x822e4300
	ctx.lr = 0x82288E1C;
	sub_822E4300(ctx, base);
	// stw r24,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r24.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// lwz r4,12(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// bl 0x822eb4f8
	ctx.lr = 0x82288E34;
	sub_822EB4F8(ctx, base);
	// bl 0x822906e0
	ctx.lr = 0x82288E38;
	sub_822906E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,320
	ctx.r3.s64 = ctx.r31.s64 + 320;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822eb4f8
	ctx.lr = 0x82288E48;
	sub_822EB4F8(ctx, base);
	// stw r27,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r27.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82327a88
	ctx.lr = 0x82288E5C;
	sub_82327A88(ctx, base);
	// stw r3,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r3.u32);
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x822b1880
	ctx.lr = 0x82288E68;
	sub_822B1880(ctx, base);
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r3,-24472
	ctx.r6.s64 = ctx.r3.s64 + -24472;
	// addi r4,r11,-24484
	ctx.r4.s64 = ctx.r11.s64 + -24484;
	// addi r3,r10,-24496
	ctx.r3.s64 = ctx.r10.s64 + -24496;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// bl 0x822e4300
	ctx.lr = 0x82288E88;
	sub_822E4300(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r31,448
	ctx.r3.s64 = ctx.r31.s64 + 448;
	// lwz r4,12(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// bl 0x822eb4f8
	ctx.lr = 0x82288E9C;
	sub_822EB4F8(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82288ebc
	if (ctx.cr6.eq) goto loc_82288EBC;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,704
	ctx.r3.s64 = ctx.r31.s64 + 704;
	// bl 0x822eb4f8
	ctx.lr = 0x82288EB8;
	sub_822EB4F8(ctx, base);
	// b 0x82288ec0
	goto loc_82288EC0;
loc_82288EBC:
	// stb r27,704(r31)
	PPC_STORE_U8(ctx.r31.u32 + 704, ctx.r27.u8);
loc_82288EC0:
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,1024
	ctx.r3.s64 = ctx.r31.s64 + 1024;
	// bl 0x822eb4f8
	ctx.lr = 0x82288ED0;
	sub_822EB4F8(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82288eec
	if (ctx.cr6.eq) goto loc_82288EEC;
	// li r5,256
	ctx.r5.s64 = 256;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,768
	ctx.r3.s64 = ctx.r31.s64 + 768;
	// bl 0x822eb4f8
	ctx.lr = 0x82288EE8;
	sub_822EB4F8(ctx, base);
	// b 0x82288ef0
	goto loc_82288EF0;
loc_82288EEC:
	// stb r27,768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 768, ctx.r27.u8);
loc_82288EF0:
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// lwz r10,380(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82288f70
	if (ctx.cr6.eq) goto loc_82288F70;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// ori r8,r9,35652
	ctx.r8.u64 = ctx.r9.u64 | 35652;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82288f70
	if (ctx.cr6.eq) goto loc_82288F70;
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f8,f9,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 / ctx.f10.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// blt cr6,0x82288f70
	if (ctx.cr6.lt) goto loc_82288F70;
	// cmpwi cr6,r11,100
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 100, ctx.xer);
	// ble cr6,0x82288f74
	if (!ctx.cr6.gt) goto loc_82288F74;
	// li r11,100
	ctx.r11.s64 = 100;
	// b 0x82288f74
	goto loc_82288F74;
loc_82288F70:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82288F74:
	// stw r11,1088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1088, ctx.r11.u32);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r3,r31,1100
	ctx.r3.s64 = ctx.r31.s64 + 1100;
	// lwz r11,17528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17528);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r10,1092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1092, ctx.r10.u32);
	// bl 0x822e0c98
	ctx.lr = 0x82288F90;
	sub_822E0C98(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8960
	ctx.lr = 0x82288FA0;
	sub_822E8960(ctx, base);
	// stw r3,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r3.u32);
	// stb r27,1142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1142, ctx.r27.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82288FB0"))) PPC_WEAK_FUNC(sub_82288FB0);
PPC_FUNC_IMPL(__imp__sub_82288FB0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82288FB8"))) PPC_WEAK_FUNC(sub_82288FB8);
PPC_FUNC_IMPL(__imp__sub_82288FB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82288FC0;
	__savegprlr_26(ctx, base);
	// stwu r1,-1264(r1)
	ea = -1264 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32042
	ctx.r11.s64 = -2099904512;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-7168
	ctx.r31.s64 = ctx.r11.s64 + -7168;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r5,1144
	ctx.r5.s64 = 1144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82288FE8;
	sub_825A8B10(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r5,1144
	ctx.r5.s64 = 1144;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,1148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1148, ctx.r11.u8);
	// addi r3,r31,1152
	ctx.r3.s64 = ctx.r31.s64 + 1152;
	// bl 0x825a8b10
	ctx.lr = 0x82289000;
	sub_825A8B10(ctx, base);
	// addis r9,r31,48
	ctx.r9.s64 = ctx.r31.s64 + 3145728;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r9,2296
	ctx.r9.s64 = ctx.r9.s64 + 2296;
	// lis r28,48
	ctx.r28.s64 = 3145728;
	// stb r11,2292(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2292, ctx.r11.u8);
	// stw r9,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r9.u32);
	// addi r10,r31,2296
	ctx.r10.s64 = ctx.r31.s64 + 2296;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// addi r11,r31,1152
	ctx.r11.s64 = ctx.r31.s64 + 1152;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r9.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822887c8
	ctx.lr = 0x82289054;
	sub_822887C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x8228907c
	if (!ctx.cr6.lt) goto loc_8228907C;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x82289064;
	sub_82288838(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r11,-16196
	ctx.r5.s64 = ctx.r11.s64 + -16196;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x8228907C;
	sub_82247DB8(ctx, base);
loc_8228907C:
	// li r4,1108
	ctx.r4.s64 = 1108;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82288758
	ctx.lr = 0x8228908C;
	sub_82288758(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmplwi cr6,r3,1108
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1108, ctx.xer);
	// addi r26,r11,-16220
	ctx.r26.s64 = ctx.r11.s64 + -16220;
	// beq cr6,0x822890b4
	if (ctx.cr6.eq) goto loc_822890B4;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x822890A4;
	sub_82288838(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x822890B4;
	sub_82247DB8(ctx, base);
loc_822890B4:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,278
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 278, ctx.xer);
	// beq cr6,0x822890ec
	if (ctx.cr6.eq) goto loc_822890EC;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x822890C8;
	sub_82288838(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r9,r1,384
	ctx.r9.s64 = ctx.r1.s64 + 384;
	// addi r5,r11,-16288
	ctx.r5.s64 = ctx.r11.s64 + -16288;
	// li r8,278
	ctx.r8.s64 = 278;
	// addi r6,r1,1088
	ctx.r6.s64 = ctx.r1.s64 + 1088;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x822890EC;
	sub_82247DB8(ctx, base);
loc_822890EC:
	// lwz r11,1200(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	// cmpw cr6,r11,r28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, ctx.xer);
	// ble cr6,0x82289154
	if (!ctx.cr6.gt) goto loc_82289154;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x82289100;
	sub_82288838(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r7,1200(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	// lis r8,48
	ctx.r8.s64 = 3145728;
	// addi r5,r11,-16392
	ctx.r5.s64 = ctx.r11.s64 + -16392;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x82289120;
	sub_82247DB8(ctx, base);
	// lwz r10,1200(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	// cmpw cr6,r10,r28
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// ble cr6,0x82289154
	if (!ctx.cr6.gt) goto loc_82289154;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x82289134;
	sub_82288838(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r7,1200(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	// lis r8,48
	ctx.r8.s64 = 3145728;
	// addi r5,r11,-16512
	ctx.r5.s64 = ctx.r11.s64 + -16512;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x82289154;
	sub_82247DB8(ctx, base);
loc_82289154:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,1200(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82288758
	ctx.lr = 0x82289170;
	sub_82288758(ctx, base);
	// lwz r11,1200(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1200);
	// cmpw cr6,r3,r11
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82289194
	if (ctx.cr6.eq) goto loc_82289194;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x82289184;
	sub_82288838(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x82289194;
	sub_82247DB8(ctx, base);
loc_82289194:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r11,-24472
	ctx.r6.s64 = ctx.r11.s64 + -24472;
	// addi r4,r10,-24484
	ctx.r4.s64 = ctx.r10.s64 + -24484;
	// addi r3,r9,-24496
	ctx.r3.s64 = ctx.r9.s64 + -24496;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// bl 0x822e4300
	ctx.lr = 0x822891B4;
	sub_822E4300(ctx, base);
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// bl 0x822e49d0
	ctx.lr = 0x822891BC;
	sub_822E49D0(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// addi r4,r8,-16540
	ctx.r4.s64 = ctx.r8.s64 + -16540;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a258
	ctx.lr = 0x822891D0;
	sub_8229A258(ctx, base);
	// lwz r7,100(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpw cr6,r7,r27
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x822891fc
	if (ctx.cr6.eq) goto loc_822891FC;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82288838
	ctx.lr = 0x822891E4;
	sub_82288838(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r6,r1,384
	ctx.r6.s64 = ctx.r1.s64 + 384;
	// addi r5,r11,-16608
	ctx.r5.s64 = ctx.r11.s64 + -16608;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82247db8
	ctx.lr = 0x822891FC;
	sub_82247DB8(ctx, base);
loc_822891FC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,1108
	ctx.r5.s64 = 1108;
	// stb r10,1142(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1142, ctx.r10.u8);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x825a8c70
	ctx.lr = 0x8228921C;
	sub_825A8C70(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,1264
	ctx.r1.s64 = ctx.r1.s64 + 1264;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82289228"))) PPC_WEAK_FUNC(sub_82289228);
PPC_FUNC_IMPL(__imp__sub_82289228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82308918
	ctx.lr = 0x82289238;
	sub_82308918(ctx, base);
	// lis r11,-32042
	r11.s64 = -2099904512;
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addi r9,r11,-7168
	ctx.r9.s64 = r11.s64 + -7168;
	// ori r8,r10,2296
	ctx.r8.u64 = ctx.r10.u64 | 2296;
	// li r7,2000
	ctx.r7.s64 = 2000;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// subf r6,r11,r3
	ctx.r6.s64 = ctx.r3.s64 - r11.s64;
	// subfc r5,r7,r6
	xer.ca = ctx.r6.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r6.s64 - ctx.r7.s64;
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r4,31
	ctx.r3.u64 = ctx.r4.u32 & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82289270"))) PPC_WEAK_FUNC(sub_82289270);
PPC_FUNC_IMPL(__imp__sub_82289270) {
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
	// lis r11,-32046
	r11.s64 = -2100166656;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lbz r10,11232(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 11232);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822892f8
	if (!cr6.eq) goto loc_822892F8;
	// lis r11,-32042
	r11.s64 = -2099904512;
	// lwz r11,-7168(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -7168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822892f8
	if (cr6.eq) goto loc_822892F8;
	// lbz r10,1024(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 1024);
	// addi r31,r11,32
	r31.s64 = r11.s64 + 32;
	// addi r4,r31,992
	ctx.r4.s64 = r31.s64 + 992;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822892f8
	if (cr6.eq) goto loc_822892F8;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_822892C0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822892c0
	if (!cr6.eq) goto loc_822892C0;
	// subf r11,r4,r11
	r11.s64 = r11.s64 - ctx.r4.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(r11.u32, 0);
	// bl 0x825a98e0
	ctx.lr = 0x822892E0;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822892f8
	if (!cr6.eq) goto loc_822892F8;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// beq cr6,0x822892fc
	if (cr6.eq) goto loc_822892FC;
loc_822892F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822892FC:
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

__attribute__((alias("__imp__sub_82289314"))) PPC_WEAK_FUNC(sub_82289314);
PPC_FUNC_IMPL(__imp__sub_82289314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82289318"))) PPC_WEAK_FUNC(sub_82289318);
PPC_FUNC_IMPL(__imp__sub_82289318) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32042
	r11.s64 = -2099904512;
	// lwz r11,-7168(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -7168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82289330
	if (!cr6.eq) goto loc_82289330;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82289330:
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// addi r11,r11,-5
	r11.s64 = r11.s64 + -5;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82289344"))) PPC_WEAK_FUNC(sub_82289344);
PPC_FUNC_IMPL(__imp__sub_82289344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82289348"))) PPC_WEAK_FUNC(sub_82289348);
PPC_FUNC_IMPL(__imp__sub_82289348) {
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
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82289390
	if (ctx.cr6.eq) goto loc_82289390;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,10
	ctx.r3.s64 = 10;
	// addi r4,r11,-16156
	ctx.r4.s64 = ctx.r11.s64 + -16156;
	// bl 0x8229a258
	ctx.lr = 0x82289378;
	sub_8229A258(ctx, base);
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
loc_82289390:
	// lis r9,-32042
	ctx.r9.s64 = -2099904512;
	// li r8,5
	ctx.r8.s64 = 5;
	// addi r7,r9,-7168
	ctx.r7.s64 = ctx.r9.s64 + -7168;
	// addi r3,r31,1024
	ctx.r3.s64 = ctx.r31.s64 + 1024;
	// lwz r10,-7168(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -7168);
	// lwz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// stw r10,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// stw r11,-7168(r9)
	PPC_STORE_U32(ctx.r9.u32 + -7168, ctx.r11.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// bl 0x822c40e8
	ctx.lr = 0x822893B8;
	sub_822C40E8(ctx, base);
	// lbz r6,1143(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1143);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x822893d4
	if (!ctx.cr6.eq) goto loc_822893D4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r11,-26484
	ctx.r4.s64 = ctx.r11.s64 + -26484;
	// bl 0x822c1f50
	ctx.lr = 0x822893D4;
	sub_822C1F50(ctx, base);
loc_822893D4:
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

__attribute__((alias("__imp__sub_822893EC"))) PPC_WEAK_FUNC(sub_822893EC);
PPC_FUNC_IMPL(__imp__sub_822893EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822893F0"))) PPC_WEAK_FUNC(sub_822893F0);
PPC_FUNC_IMPL(__imp__sub_822893F0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,0
	r11.s64 = 0;
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82289408"))) PPC_WEAK_FUNC(sub_82289408);
PPC_FUNC_IMPL(__imp__sub_82289408) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32042
	r11.s64 = -2099904512;
	// lwz r3,-7168(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -7168);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82289414"))) PPC_WEAK_FUNC(sub_82289414);
PPC_FUNC_IMPL(__imp__sub_82289414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82289418"))) PPC_WEAK_FUNC(sub_82289418);
PPC_FUNC_IMPL(__imp__sub_82289418) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82289420;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82289458
	if (ctx.cr6.eq) goto loc_82289458;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82289458
	if (ctx.cr6.eq) goto loc_82289458;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,10
	ctx.r3.s64 = 10;
	// addi r4,r11,-15988
	ctx.r4.s64 = ctx.r11.s64 + -15988;
	// bl 0x8229a258
	ctx.lr = 0x8228944C;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82289458:
	// lbz r11,1142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1142);
	// addi r30,r31,32
	ctx.r30.s64 = ctx.r31.s64 + 32;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82289478
	if (ctx.cr6.eq) goto loc_82289478;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,10
	ctx.r3.s64 = 10;
	// addi r4,r11,-16080
	ctx.r4.s64 = ctx.r11.s64 + -16080;
	// bl 0x8229a258
	ctx.lr = 0x82289478;
	sub_8229A258(ctx, base);
loc_82289478:
	// bl 0x82308918
	ctx.lr = 0x8228947C;
	sub_82308918(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r5,1143(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1143);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82288a08
	ctx.lr = 0x82289490;
	sub_82288A08(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82308918
	ctx.lr = 0x82289498;
	sub_82308918(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// subf r5,r29,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r29.s64;
	// addi r4,r11,-16108
	ctx.r4.s64 = ctx.r11.s64 + -16108;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x8229a258
	ctx.lr = 0x822894AC;
	sub_8229A258(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x822894bc
	if (!ctx.cr6.eq) goto loc_822894BC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1142, ctx.r11.u8);
loc_822894BC:
	// li r11,5
	ctx.r11.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822894D0"))) PPC_WEAK_FUNC(sub_822894D0);
PPC_FUNC_IMPL(__imp__sub_822894D0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1142(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1142);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822894D8"))) PPC_WEAK_FUNC(sub_822894D8);
PPC_FUNC_IMPL(__imp__sub_822894D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32042
	ctx.r11.s64 = -2099904512;
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addi r9,r11,-7168
	ctx.r9.s64 = ctx.r11.s64 + -7168;
	// ori r8,r10,2300
	ctx.r8.u64 = ctx.r10.u64 | 2300;
	// li r11,1
	ctx.r11.s64 = 1;
	// stbx r11,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u8);
	// lwz r4,44(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x82289348
	sub_82289348(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822894F8"))) PPC_WEAK_FUNC(sub_822894F8);
PPC_FUNC_IMPL(__imp__sub_822894F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32042
	r11.s64 = -2099904512;
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addi r9,r11,-7168
	ctx.r9.s64 = r11.s64 + -7168;
	// ori r8,r10,2300
	ctx.r8.u64 = ctx.r10.u64 | 2300;
	// lbzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82289510"))) PPC_WEAK_FUNC(sub_82289510);
PPC_FUNC_IMPL(__imp__sub_82289510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32042
	r11.s64 = -2099904512;
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// addi r9,r11,-7168
	ctx.r9.s64 = r11.s64 + -7168;
	// ori r8,r10,2300
	ctx.r8.u64 = ctx.r10.u64 | 2300;
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228952C"))) PPC_WEAK_FUNC(sub_8228952C);
PPC_FUNC_IMPL(__imp__sub_8228952C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82289530"))) PPC_WEAK_FUNC(sub_82289530);
PPC_FUNC_IMPL(__imp__sub_82289530) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32042
	r11.s64 = -2099904512;
	// addi r10,r11,-7168
	ctx.r10.s64 = r11.s64 + -7168;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228955C"))) PPC_WEAK_FUNC(sub_8228955C);
PPC_FUNC_IMPL(__imp__sub_8228955C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82289560"))) PPC_WEAK_FUNC(sub_82289560);
PPC_FUNC_IMPL(__imp__sub_82289560) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82289568;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// bl 0x8224c498
	ctx.lr = 0x82289578;
	sub_8224C498(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r31,r10,-4856
	ctx.r31.s64 = ctx.r10.s64 + -4856;
	// addi r3,r9,-11828
	ctx.r3.s64 = ctx.r9.s64 + -11828;
	// sth r11,-4856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4856, ctx.r11.u16);
	// bl 0x8224c498
	ctx.lr = 0x82289594;
	sub_8224C498(ctx, base);
	// sth r3,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-11836
	ctx.r3.s64 = ctx.r8.s64 + -11836;
	// bl 0x8224c498
	ctx.lr = 0x822895A4;
	sub_8224C498(ctx, base);
	// sth r3,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r30,r7,-11848
	ctx.r30.s64 = ctx.r7.s64 + -11848;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224c498
	ctx.lr = 0x822895B8;
	sub_8224C498(ctx, base);
	// sth r3,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r3.u16);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r29,r6,16340
	ctx.r29.s64 = ctx.r6.s64 + 16340;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8224c498
	ctx.lr = 0x822895CC;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sth r11,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r11.u16);
	// bl 0x8224c498
	ctx.lr = 0x822895DC;
	sub_8224C498(ctx, base);
	// sth r3,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r3.u16);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// addi r3,r5,8880
	ctx.r3.s64 = ctx.r5.s64 + 8880;
	// bl 0x8224c498
	ctx.lr = 0x822895EC;
	sub_8224C498(ctx, base);
	// sth r3,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-11864
	ctx.r3.s64 = ctx.r4.s64 + -11864;
	// bl 0x8224c498
	ctx.lr = 0x822895FC;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,14(r31)
	PPC_STORE_U16(ctx.r31.u32 + 14, ctx.r11.u16);
	// addi r3,r3,-11876
	ctx.r3.s64 = ctx.r3.s64 + -11876;
	// bl 0x8224c498
	ctx.lr = 0x82289610;
	sub_8224C498(ctx, base);
	// sth r3,16(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-11892
	ctx.r3.s64 = ctx.r10.s64 + -11892;
	// bl 0x8224c498
	ctx.lr = 0x82289620;
	sub_8224C498(ctx, base);
	// sth r3,18(r31)
	PPC_STORE_U16(ctx.r31.u32 + 18, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-11904
	ctx.r3.s64 = ctx.r9.s64 + -11904;
	// bl 0x8224c498
	ctx.lr = 0x82289630;
	sub_8224C498(ctx, base);
	// sth r3,20(r31)
	PPC_STORE_U16(ctx.r31.u32 + 20, ctx.r3.u16);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-23504
	ctx.r3.s64 = ctx.r8.s64 + -23504;
	// bl 0x8224c498
	ctx.lr = 0x82289640;
	sub_8224C498(ctx, base);
	// sth r3,22(r31)
	PPC_STORE_U16(ctx.r31.u32 + 22, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-11912
	ctx.r3.s64 = ctx.r7.s64 + -11912;
	// bl 0x8224c498
	ctx.lr = 0x82289650;
	sub_8224C498(ctx, base);
	// sth r3,24(r31)
	PPC_STORE_U16(ctx.r31.u32 + 24, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-11932
	ctx.r3.s64 = ctx.r6.s64 + -11932;
	// bl 0x8224c498
	ctx.lr = 0x82289660;
	sub_8224C498(ctx, base);
	// sth r3,26(r31)
	PPC_STORE_U16(ctx.r31.u32 + 26, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-11952
	ctx.r3.s64 = ctx.r5.s64 + -11952;
	// bl 0x8224c498
	ctx.lr = 0x82289670;
	sub_8224C498(ctx, base);
	// sth r3,28(r31)
	PPC_STORE_U16(ctx.r31.u32 + 28, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-11968
	ctx.r3.s64 = ctx.r4.s64 + -11968;
	// bl 0x8224c498
	ctx.lr = 0x82289680;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r11.u16);
	// addi r3,r3,-11984
	ctx.r3.s64 = ctx.r3.s64 + -11984;
	// bl 0x8224c498
	ctx.lr = 0x82289694;
	sub_8224C498(ctx, base);
	// sth r3,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12000
	ctx.r3.s64 = ctx.r10.s64 + -12000;
	// bl 0x8224c498
	ctx.lr = 0x822896A4;
	sub_8224C498(ctx, base);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// sth r3,34(r31)
	PPC_STORE_U16(ctx.r31.u32 + 34, ctx.r3.u16);
	// addi r3,r9,-12016
	ctx.r3.s64 = ctx.r9.s64 + -12016;
	// bl 0x8224c498
	ctx.lr = 0x822896B4;
	sub_8224C498(ctx, base);
	// sth r3,36(r31)
	PPC_STORE_U16(ctx.r31.u32 + 36, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12032
	ctx.r3.s64 = ctx.r8.s64 + -12032;
	// bl 0x8224c498
	ctx.lr = 0x822896C4;
	sub_8224C498(ctx, base);
	// sth r3,38(r31)
	PPC_STORE_U16(ctx.r31.u32 + 38, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12044
	ctx.r3.s64 = ctx.r7.s64 + -12044;
	// bl 0x8224c498
	ctx.lr = 0x822896D4;
	sub_8224C498(ctx, base);
	// sth r3,40(r31)
	PPC_STORE_U16(ctx.r31.u32 + 40, ctx.r3.u16);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// addi r3,r6,7276
	ctx.r3.s64 = ctx.r6.s64 + 7276;
	// bl 0x8224c498
	ctx.lr = 0x822896E4;
	sub_8224C498(ctx, base);
	// sth r3,42(r31)
	PPC_STORE_U16(ctx.r31.u32 + 42, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12052
	ctx.r3.s64 = ctx.r5.s64 + -12052;
	// bl 0x8224c498
	ctx.lr = 0x822896F4;
	sub_8224C498(ctx, base);
	// sth r3,44(r31)
	PPC_STORE_U16(ctx.r31.u32 + 44, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12068
	ctx.r3.s64 = ctx.r4.s64 + -12068;
	// bl 0x8224c498
	ctx.lr = 0x82289704;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,46(r31)
	PPC_STORE_U16(ctx.r31.u32 + 46, ctx.r11.u16);
	// addi r3,r3,-12080
	ctx.r3.s64 = ctx.r3.s64 + -12080;
	// bl 0x8224c498
	ctx.lr = 0x82289718;
	sub_8224C498(ctx, base);
	// sth r3,48(r31)
	PPC_STORE_U16(ctx.r31.u32 + 48, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12096
	ctx.r3.s64 = ctx.r10.s64 + -12096;
	// bl 0x8224c498
	ctx.lr = 0x82289728;
	sub_8224C498(ctx, base);
	// sth r3,50(r31)
	PPC_STORE_U16(ctx.r31.u32 + 50, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12112
	ctx.r3.s64 = ctx.r9.s64 + -12112;
	// bl 0x8224c498
	ctx.lr = 0x82289738;
	sub_8224C498(ctx, base);
	// sth r3,52(r31)
	PPC_STORE_U16(ctx.r31.u32 + 52, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12124
	ctx.r3.s64 = ctx.r8.s64 + -12124;
	// bl 0x8224c498
	ctx.lr = 0x82289748;
	sub_8224C498(ctx, base);
	// sth r3,54(r31)
	PPC_STORE_U16(ctx.r31.u32 + 54, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12140
	ctx.r3.s64 = ctx.r7.s64 + -12140;
	// bl 0x8224c498
	ctx.lr = 0x82289758;
	sub_8224C498(ctx, base);
	// sth r3,56(r31)
	PPC_STORE_U16(ctx.r31.u32 + 56, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12156
	ctx.r3.s64 = ctx.r6.s64 + -12156;
	// bl 0x8224c498
	ctx.lr = 0x82289768;
	sub_8224C498(ctx, base);
	// sth r3,62(r31)
	PPC_STORE_U16(ctx.r31.u32 + 62, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12168
	ctx.r3.s64 = ctx.r5.s64 + -12168;
	// bl 0x8224c498
	ctx.lr = 0x82289778;
	sub_8224C498(ctx, base);
	// sth r3,64(r31)
	PPC_STORE_U16(ctx.r31.u32 + 64, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12180
	ctx.r3.s64 = ctx.r4.s64 + -12180;
	// bl 0x8224c498
	ctx.lr = 0x82289788;
	sub_8224C498(ctx, base);
	// sth r3,66(r31)
	PPC_STORE_U16(ctx.r31.u32 + 66, ctx.r3.u16);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-12200
	ctx.r3.s64 = ctx.r3.s64 + -12200;
	// bl 0x8224c498
	ctx.lr = 0x82289798;
	sub_8224C498(ctx, base);
	// sth r3,68(r31)
	PPC_STORE_U16(ctx.r31.u32 + 68, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12216
	ctx.r3.s64 = ctx.r10.s64 + -12216;
	// bl 0x8224c498
	ctx.lr = 0x822897A8;
	sub_8224C498(ctx, base);
	// sth r3,70(r31)
	PPC_STORE_U16(ctx.r31.u32 + 70, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12232
	ctx.r3.s64 = ctx.r9.s64 + -12232;
	// bl 0x8224c498
	ctx.lr = 0x822897B8;
	sub_8224C498(ctx, base);
	// sth r3,72(r31)
	PPC_STORE_U16(ctx.r31.u32 + 72, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12256
	ctx.r3.s64 = ctx.r8.s64 + -12256;
	// bl 0x8224c498
	ctx.lr = 0x822897C8;
	sub_8224C498(ctx, base);
	// sth r3,74(r31)
	PPC_STORE_U16(ctx.r31.u32 + 74, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12272
	ctx.r3.s64 = ctx.r7.s64 + -12272;
	// bl 0x8224c498
	ctx.lr = 0x822897D8;
	sub_8224C498(ctx, base);
	// sth r3,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12288
	ctx.r3.s64 = ctx.r6.s64 + -12288;
	// bl 0x8224c498
	ctx.lr = 0x822897E8;
	sub_8224C498(ctx, base);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// sth r3,58(r31)
	PPC_STORE_U16(ctx.r31.u32 + 58, ctx.r3.u16);
	// addi r3,r5,-12308
	ctx.r3.s64 = ctx.r5.s64 + -12308;
	// bl 0x8224c498
	ctx.lr = 0x822897F8;
	sub_8224C498(ctx, base);
	// sth r3,60(r31)
	PPC_STORE_U16(ctx.r31.u32 + 60, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12316
	ctx.r3.s64 = ctx.r4.s64 + -12316;
	// bl 0x8224c498
	ctx.lr = 0x82289808;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,78(r31)
	PPC_STORE_U16(ctx.r31.u32 + 78, ctx.r11.u16);
	// addi r3,r3,-12324
	ctx.r3.s64 = ctx.r3.s64 + -12324;
	// bl 0x8224c498
	ctx.lr = 0x8228981C;
	sub_8224C498(ctx, base);
	// sth r3,80(r31)
	PPC_STORE_U16(ctx.r31.u32 + 80, ctx.r3.u16);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,3280
	ctx.r3.s64 = ctx.r10.s64 + 3280;
	// bl 0x8224c498
	ctx.lr = 0x8228982C;
	sub_8224C498(ctx, base);
	// sth r3,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r3.u16);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r3,r9,4548
	ctx.r3.s64 = ctx.r9.s64 + 4548;
	// bl 0x8224c498
	ctx.lr = 0x8228983C;
	sub_8224C498(ctx, base);
	// sth r3,84(r31)
	PPC_STORE_U16(ctx.r31.u32 + 84, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12332
	ctx.r3.s64 = ctx.r8.s64 + -12332;
	// bl 0x8224c498
	ctx.lr = 0x8228984C;
	sub_8224C498(ctx, base);
	// sth r3,86(r31)
	PPC_STORE_U16(ctx.r31.u32 + 86, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12340
	ctx.r3.s64 = ctx.r7.s64 + -12340;
	// bl 0x8224c498
	ctx.lr = 0x8228985C;
	sub_8224C498(ctx, base);
	// sth r3,88(r31)
	PPC_STORE_U16(ctx.r31.u32 + 88, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12348
	ctx.r3.s64 = ctx.r6.s64 + -12348;
	// bl 0x8224c498
	ctx.lr = 0x8228986C;
	sub_8224C498(ctx, base);
	// sth r3,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12356
	ctx.r3.s64 = ctx.r5.s64 + -12356;
	// bl 0x8224c498
	ctx.lr = 0x8228987C;
	sub_8224C498(ctx, base);
	// sth r3,92(r31)
	PPC_STORE_U16(ctx.r31.u32 + 92, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12360
	ctx.r3.s64 = ctx.r4.s64 + -12360;
	// bl 0x8224c498
	ctx.lr = 0x8228988C;
	sub_8224C498(ctx, base);
	// sth r3,94(r31)
	PPC_STORE_U16(ctx.r31.u32 + 94, ctx.r3.u16);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-12372
	ctx.r3.s64 = ctx.r3.s64 + -12372;
	// bl 0x8224c498
	ctx.lr = 0x8228989C;
	sub_8224C498(ctx, base);
	// sth r3,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12384
	ctx.r3.s64 = ctx.r10.s64 + -12384;
	// bl 0x8224c498
	ctx.lr = 0x822898AC;
	sub_8224C498(ctx, base);
	// sth r3,98(r31)
	PPC_STORE_U16(ctx.r31.u32 + 98, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12396
	ctx.r3.s64 = ctx.r9.s64 + -12396;
	// bl 0x8224c498
	ctx.lr = 0x822898BC;
	sub_8224C498(ctx, base);
	// sth r3,100(r31)
	PPC_STORE_U16(ctx.r31.u32 + 100, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12412
	ctx.r3.s64 = ctx.r8.s64 + -12412;
	// bl 0x8224c498
	ctx.lr = 0x822898CC;
	sub_8224C498(ctx, base);
	// sth r3,102(r31)
	PPC_STORE_U16(ctx.r31.u32 + 102, ctx.r3.u16);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,21936
	ctx.r3.s64 = ctx.r7.s64 + 21936;
	// bl 0x8224c498
	ctx.lr = 0x822898DC;
	sub_8224C498(ctx, base);
	// sth r3,104(r31)
	PPC_STORE_U16(ctx.r31.u32 + 104, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12420
	ctx.r3.s64 = ctx.r6.s64 + -12420;
	// bl 0x8224c498
	ctx.lr = 0x822898EC;
	sub_8224C498(ctx, base);
	// sth r3,106(r31)
	PPC_STORE_U16(ctx.r31.u32 + 106, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12432
	ctx.r3.s64 = ctx.r5.s64 + -12432;
	// bl 0x8224c498
	ctx.lr = 0x822898FC;
	sub_8224C498(ctx, base);
	// sth r3,108(r31)
	PPC_STORE_U16(ctx.r31.u32 + 108, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12440
	ctx.r3.s64 = ctx.r4.s64 + -12440;
	// bl 0x8224c498
	ctx.lr = 0x8228990C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,110(r31)
	PPC_STORE_U16(ctx.r31.u32 + 110, ctx.r11.u16);
	// addi r3,r3,-12448
	ctx.r3.s64 = ctx.r3.s64 + -12448;
	// bl 0x8224c498
	ctx.lr = 0x82289920;
	sub_8224C498(ctx, base);
	// sth r3,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12456
	ctx.r3.s64 = ctx.r10.s64 + -12456;
	// bl 0x8224c498
	ctx.lr = 0x82289930;
	sub_8224C498(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// sth r3,114(r31)
	PPC_STORE_U16(ctx.r31.u32 + 114, ctx.r3.u16);
	// addi r3,r9,-9600
	ctx.r3.s64 = ctx.r9.s64 + -9600;
	// bl 0x8224c498
	ctx.lr = 0x82289940;
	sub_8224C498(ctx, base);
	// sth r3,116(r31)
	PPC_STORE_U16(ctx.r31.u32 + 116, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12468
	ctx.r3.s64 = ctx.r8.s64 + -12468;
	// bl 0x8224c498
	ctx.lr = 0x82289950;
	sub_8224C498(ctx, base);
	// sth r3,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12476
	ctx.r3.s64 = ctx.r7.s64 + -12476;
	// bl 0x8224c498
	ctx.lr = 0x82289960;
	sub_8224C498(ctx, base);
	// sth r3,120(r31)
	PPC_STORE_U16(ctx.r31.u32 + 120, ctx.r3.u16);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,1292
	ctx.r3.s64 = ctx.r6.s64 + 1292;
	// bl 0x8224c498
	ctx.lr = 0x82289970;
	sub_8224C498(ctx, base);
	// sth r3,122(r31)
	PPC_STORE_U16(ctx.r31.u32 + 122, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12492
	ctx.r3.s64 = ctx.r5.s64 + -12492;
	// bl 0x8224c498
	ctx.lr = 0x82289980;
	sub_8224C498(ctx, base);
	// sth r3,124(r31)
	PPC_STORE_U16(ctx.r31.u32 + 124, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12504
	ctx.r3.s64 = ctx.r4.s64 + -12504;
	// bl 0x8224c498
	ctx.lr = 0x82289990;
	sub_8224C498(ctx, base);
	// sth r3,126(r31)
	PPC_STORE_U16(ctx.r31.u32 + 126, ctx.r3.u16);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r3,r3,6356
	ctx.r3.s64 = ctx.r3.s64 + 6356;
	// bl 0x8224c498
	ctx.lr = 0x822899A0;
	sub_8224C498(ctx, base);
	// sth r3,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12520
	ctx.r3.s64 = ctx.r10.s64 + -12520;
	// bl 0x8224c498
	ctx.lr = 0x822899B0;
	sub_8224C498(ctx, base);
	// sth r3,130(r31)
	PPC_STORE_U16(ctx.r31.u32 + 130, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12536
	ctx.r3.s64 = ctx.r9.s64 + -12536;
	// bl 0x8224c498
	ctx.lr = 0x822899C0;
	sub_8224C498(ctx, base);
	// sth r3,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12552
	ctx.r3.s64 = ctx.r8.s64 + -12552;
	// bl 0x8224c498
	ctx.lr = 0x822899D0;
	sub_8224C498(ctx, base);
	// sth r3,134(r31)
	PPC_STORE_U16(ctx.r31.u32 + 134, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12572
	ctx.r3.s64 = ctx.r7.s64 + -12572;
	// bl 0x8224c498
	ctx.lr = 0x822899E0;
	sub_8224C498(ctx, base);
	// sth r3,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12588
	ctx.r3.s64 = ctx.r6.s64 + -12588;
	// bl 0x8224c498
	ctx.lr = 0x822899F0;
	sub_8224C498(ctx, base);
	// sth r3,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12604
	ctx.r3.s64 = ctx.r5.s64 + -12604;
	// bl 0x8224c498
	ctx.lr = 0x82289A00;
	sub_8224C498(ctx, base);
	// sth r3,140(r31)
	PPC_STORE_U16(ctx.r31.u32 + 140, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-25484
	ctx.r3.s64 = ctx.r4.s64 + -25484;
	// bl 0x8224c498
	ctx.lr = 0x82289A10;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,142(r31)
	PPC_STORE_U16(ctx.r31.u32 + 142, ctx.r11.u16);
	// addi r3,r3,-12620
	ctx.r3.s64 = ctx.r3.s64 + -12620;
	// bl 0x8224c498
	ctx.lr = 0x82289A24;
	sub_8224C498(ctx, base);
	// sth r3,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12640
	ctx.r3.s64 = ctx.r10.s64 + -12640;
	// bl 0x8224c498
	ctx.lr = 0x82289A34;
	sub_8224C498(ctx, base);
	// sth r3,146(r31)
	PPC_STORE_U16(ctx.r31.u32 + 146, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12660
	ctx.r3.s64 = ctx.r9.s64 + -12660;
	// bl 0x8224c498
	ctx.lr = 0x82289A44;
	sub_8224C498(ctx, base);
	// sth r3,148(r31)
	PPC_STORE_U16(ctx.r31.u32 + 148, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12680
	ctx.r3.s64 = ctx.r8.s64 + -12680;
	// bl 0x8224c498
	ctx.lr = 0x82289A54;
	sub_8224C498(ctx, base);
	// sth r3,150(r31)
	PPC_STORE_U16(ctx.r31.u32 + 150, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12700
	ctx.r3.s64 = ctx.r7.s64 + -12700;
	// bl 0x8224c498
	ctx.lr = 0x82289A64;
	sub_8224C498(ctx, base);
	// sth r3,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12724
	ctx.r3.s64 = ctx.r6.s64 + -12724;
	// bl 0x8224c498
	ctx.lr = 0x82289A74;
	sub_8224C498(ctx, base);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// sth r3,154(r31)
	PPC_STORE_U16(ctx.r31.u32 + 154, ctx.r3.u16);
	// addi r3,r5,7284
	ctx.r3.s64 = ctx.r5.s64 + 7284;
	// bl 0x8224c498
	ctx.lr = 0x82289A84;
	sub_8224C498(ctx, base);
	// sth r3,156(r31)
	PPC_STORE_U16(ctx.r31.u32 + 156, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-12736
	ctx.r3.s64 = ctx.r4.s64 + -12736;
	// bl 0x8224c498
	ctx.lr = 0x82289A94;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,158(r31)
	PPC_STORE_U16(ctx.r31.u32 + 158, ctx.r11.u16);
	// addi r3,r3,-12744
	ctx.r3.s64 = ctx.r3.s64 + -12744;
	// bl 0x8224c498
	ctx.lr = 0x82289AA8;
	sub_8224C498(ctx, base);
	// sth r3,160(r31)
	PPC_STORE_U16(ctx.r31.u32 + 160, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12752
	ctx.r3.s64 = ctx.r10.s64 + -12752;
	// bl 0x8224c498
	ctx.lr = 0x82289AB8;
	sub_8224C498(ctx, base);
	// sth r3,162(r31)
	PPC_STORE_U16(ctx.r31.u32 + 162, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12768
	ctx.r3.s64 = ctx.r9.s64 + -12768;
	// bl 0x8224c498
	ctx.lr = 0x82289AC8;
	sub_8224C498(ctx, base);
	// sth r3,164(r31)
	PPC_STORE_U16(ctx.r31.u32 + 164, ctx.r3.u16);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r3,r8,7268
	ctx.r3.s64 = ctx.r8.s64 + 7268;
	// bl 0x8224c498
	ctx.lr = 0x82289AD8;
	sub_8224C498(ctx, base);
	// sth r3,166(r31)
	PPC_STORE_U16(ctx.r31.u32 + 166, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12780
	ctx.r3.s64 = ctx.r7.s64 + -12780;
	// bl 0x8224c498
	ctx.lr = 0x82289AE8;
	sub_8224C498(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// addi r3,r6,7260
	ctx.r3.s64 = ctx.r6.s64 + 7260;
	// bl 0x8224c498
	ctx.lr = 0x82289AF8;
	sub_8224C498(ctx, base);
	// sth r3,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r3.u16);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r3,r5,4408
	ctx.r3.s64 = ctx.r5.s64 + 4408;
	// bl 0x8224c498
	ctx.lr = 0x82289B08;
	sub_8224C498(ctx, base);
	// sth r3,172(r31)
	PPC_STORE_U16(ctx.r31.u32 + 172, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-25352
	ctx.r3.s64 = ctx.r4.s64 + -25352;
	// bl 0x8224c498
	ctx.lr = 0x82289B18;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// sth r11,174(r31)
	PPC_STORE_U16(ctx.r31.u32 + 174, ctx.r11.u16);
	// addi r3,r3,804
	ctx.r3.s64 = ctx.r3.s64 + 804;
	// bl 0x8224c498
	ctx.lr = 0x82289B2C;
	sub_8224C498(ctx, base);
	// sth r3,176(r31)
	PPC_STORE_U16(ctx.r31.u32 + 176, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12792
	ctx.r3.s64 = ctx.r10.s64 + -12792;
	// bl 0x8224c498
	ctx.lr = 0x82289B3C;
	sub_8224C498(ctx, base);
	// sth r3,178(r31)
	PPC_STORE_U16(ctx.r31.u32 + 178, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12804
	ctx.r3.s64 = ctx.r9.s64 + -12804;
	// bl 0x8224c498
	ctx.lr = 0x82289B4C;
	sub_8224C498(ctx, base);
	// sth r3,180(r31)
	PPC_STORE_U16(ctx.r31.u32 + 180, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-23480
	ctx.r3.s64 = ctx.r8.s64 + -23480;
	// bl 0x8224c498
	ctx.lr = 0x82289B5C;
	sub_8224C498(ctx, base);
	// sth r3,182(r31)
	PPC_STORE_U16(ctx.r31.u32 + 182, ctx.r3.u16);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r3,r7,8760
	ctx.r3.s64 = ctx.r7.s64 + 8760;
	// bl 0x8224c498
	ctx.lr = 0x82289B6C;
	sub_8224C498(ctx, base);
	// sth r3,184(r31)
	PPC_STORE_U16(ctx.r31.u32 + 184, ctx.r3.u16);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// addi r3,r6,-11868
	ctx.r3.s64 = ctx.r6.s64 + -11868;
	// bl 0x8224c498
	ctx.lr = 0x82289B7C;
	sub_8224C498(ctx, base);
	// sth r3,186(r31)
	PPC_STORE_U16(ctx.r31.u32 + 186, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12820
	ctx.r3.s64 = ctx.r5.s64 + -12820;
	// bl 0x8224c498
	ctx.lr = 0x82289B8C;
	sub_8224C498(ctx, base);
	// sth r3,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r3.u16);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// addi r3,r4,7216
	ctx.r3.s64 = ctx.r4.s64 + 7216;
	// bl 0x8224c498
	ctx.lr = 0x82289B9C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,190(r31)
	PPC_STORE_U16(ctx.r31.u32 + 190, ctx.r11.u16);
	// addi r3,r3,-12828
	ctx.r3.s64 = ctx.r3.s64 + -12828;
	// bl 0x8224c498
	ctx.lr = 0x82289BB0;
	sub_8224C498(ctx, base);
	// sth r3,192(r31)
	PPC_STORE_U16(ctx.r31.u32 + 192, ctx.r3.u16);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r3,r10,-11832
	ctx.r3.s64 = ctx.r10.s64 + -11832;
	// bl 0x8224c498
	ctx.lr = 0x82289BC0;
	sub_8224C498(ctx, base);
	// sth r3,194(r31)
	PPC_STORE_U16(ctx.r31.u32 + 194, ctx.r3.u16);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,3408
	ctx.r3.s64 = ctx.r9.s64 + 3408;
	// bl 0x8224c498
	ctx.lr = 0x82289BD0;
	sub_8224C498(ctx, base);
	// sth r3,196(r31)
	PPC_STORE_U16(ctx.r31.u32 + 196, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-12836
	ctx.r3.s64 = ctx.r8.s64 + -12836;
	// bl 0x8224c498
	ctx.lr = 0x82289BE0;
	sub_8224C498(ctx, base);
	// sth r3,198(r31)
	PPC_STORE_U16(ctx.r31.u32 + 198, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-12856
	ctx.r3.s64 = ctx.r7.s64 + -12856;
	// bl 0x8224c498
	ctx.lr = 0x82289BF0;
	sub_8224C498(ctx, base);
	// sth r3,200(r31)
	PPC_STORE_U16(ctx.r31.u32 + 200, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-12872
	ctx.r3.s64 = ctx.r6.s64 + -12872;
	// bl 0x8224c498
	ctx.lr = 0x82289C00;
	sub_8224C498(ctx, base);
	// sth r3,202(r31)
	PPC_STORE_U16(ctx.r31.u32 + 202, ctx.r3.u16);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r3,r5,4400
	ctx.r3.s64 = ctx.r5.s64 + 4400;
	// bl 0x8224c498
	ctx.lr = 0x82289C10;
	sub_8224C498(ctx, base);
	// sth r3,204(r31)
	PPC_STORE_U16(ctx.r31.u32 + 204, ctx.r3.u16);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r3,r4,4740
	ctx.r3.s64 = ctx.r4.s64 + 4740;
	// bl 0x8224c498
	ctx.lr = 0x82289C20;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// sth r11,206(r31)
	PPC_STORE_U16(ctx.r31.u32 + 206, ctx.r11.u16);
	// addi r3,r3,4708
	ctx.r3.s64 = ctx.r3.s64 + 4708;
	// bl 0x8224c498
	ctx.lr = 0x82289C34;
	sub_8224C498(ctx, base);
	// sth r3,208(r31)
	PPC_STORE_U16(ctx.r31.u32 + 208, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12880
	ctx.r3.s64 = ctx.r10.s64 + -12880;
	// bl 0x8224c498
	ctx.lr = 0x82289C44;
	sub_8224C498(ctx, base);
	// sth r3,210(r31)
	PPC_STORE_U16(ctx.r31.u32 + 210, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12892
	ctx.r3.s64 = ctx.r9.s64 + -12892;
	// bl 0x8224c498
	ctx.lr = 0x82289C54;
	sub_8224C498(ctx, base);
	// sth r3,212(r31)
	PPC_STORE_U16(ctx.r31.u32 + 212, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-25384
	ctx.r3.s64 = ctx.r8.s64 + -25384;
	// bl 0x8224c498
	ctx.lr = 0x82289C64;
	sub_8224C498(ctx, base);
	// sth r3,214(r31)
	PPC_STORE_U16(ctx.r31.u32 + 214, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-25560
	ctx.r3.s64 = ctx.r7.s64 + -25560;
	// bl 0x8224c498
	ctx.lr = 0x82289C74;
	sub_8224C498(ctx, base);
	// sth r3,216(r31)
	PPC_STORE_U16(ctx.r31.u32 + 216, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-25576
	ctx.r3.s64 = ctx.r6.s64 + -25576;
	// bl 0x8224c498
	ctx.lr = 0x82289C84;
	sub_8224C498(ctx, base);
	// sth r3,218(r31)
	PPC_STORE_U16(ctx.r31.u32 + 218, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-12904
	ctx.r3.s64 = ctx.r5.s64 + -12904;
	// bl 0x8224c498
	ctx.lr = 0x82289C94;
	sub_8224C498(ctx, base);
	// sth r3,220(r31)
	PPC_STORE_U16(ctx.r31.u32 + 220, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-25364
	ctx.r3.s64 = ctx.r4.s64 + -25364;
	// bl 0x8224c498
	ctx.lr = 0x82289CA4;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,222(r31)
	PPC_STORE_U16(ctx.r31.u32 + 222, ctx.r11.u16);
	// addi r3,r3,-12932
	ctx.r3.s64 = ctx.r3.s64 + -12932;
	// bl 0x8224c498
	ctx.lr = 0x82289CB8;
	sub_8224C498(ctx, base);
	// sth r3,224(r31)
	PPC_STORE_U16(ctx.r31.u32 + 224, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-12964
	ctx.r3.s64 = ctx.r10.s64 + -12964;
	// bl 0x8224c498
	ctx.lr = 0x82289CC8;
	sub_8224C498(ctx, base);
	// sth r3,226(r31)
	PPC_STORE_U16(ctx.r31.u32 + 226, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-12988
	ctx.r3.s64 = ctx.r9.s64 + -12988;
	// bl 0x8224c498
	ctx.lr = 0x82289CD8;
	sub_8224C498(ctx, base);
	// sth r3,228(r31)
	PPC_STORE_U16(ctx.r31.u32 + 228, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13012
	ctx.r3.s64 = ctx.r8.s64 + -13012;
	// bl 0x8224c498
	ctx.lr = 0x82289CE8;
	sub_8224C498(ctx, base);
	// sth r3,230(r31)
	PPC_STORE_U16(ctx.r31.u32 + 230, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13040
	ctx.r3.s64 = ctx.r7.s64 + -13040;
	// bl 0x8224c498
	ctx.lr = 0x82289CF8;
	sub_8224C498(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// sth r3,232(r31)
	PPC_STORE_U16(ctx.r31.u32 + 232, ctx.r3.u16);
	// addi r3,r6,-13068
	ctx.r3.s64 = ctx.r6.s64 + -13068;
	// bl 0x8224c498
	ctx.lr = 0x82289D08;
	sub_8224C498(ctx, base);
	// sth r3,234(r31)
	PPC_STORE_U16(ctx.r31.u32 + 234, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13088
	ctx.r3.s64 = ctx.r5.s64 + -13088;
	// bl 0x8224c498
	ctx.lr = 0x82289D18;
	sub_8224C498(ctx, base);
	// sth r3,236(r31)
	PPC_STORE_U16(ctx.r31.u32 + 236, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13116
	ctx.r3.s64 = ctx.r4.s64 + -13116;
	// bl 0x8224c498
	ctx.lr = 0x82289D28;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,238(r31)
	PPC_STORE_U16(ctx.r31.u32 + 238, ctx.r11.u16);
	// addi r3,r3,-13124
	ctx.r3.s64 = ctx.r3.s64 + -13124;
	// bl 0x8224c498
	ctx.lr = 0x82289D3C;
	sub_8224C498(ctx, base);
	// sth r3,240(r31)
	PPC_STORE_U16(ctx.r31.u32 + 240, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-13132
	ctx.r3.s64 = ctx.r10.s64 + -13132;
	// bl 0x8224c498
	ctx.lr = 0x82289D4C;
	sub_8224C498(ctx, base);
	// sth r3,242(r31)
	PPC_STORE_U16(ctx.r31.u32 + 242, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13144
	ctx.r3.s64 = ctx.r9.s64 + -13144;
	// bl 0x8224c498
	ctx.lr = 0x82289D5C;
	sub_8224C498(ctx, base);
	// sth r3,244(r31)
	PPC_STORE_U16(ctx.r31.u32 + 244, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13160
	ctx.r3.s64 = ctx.r8.s64 + -13160;
	// bl 0x8224c498
	ctx.lr = 0x82289D6C;
	sub_8224C498(ctx, base);
	// sth r3,246(r31)
	PPC_STORE_U16(ctx.r31.u32 + 246, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13172
	ctx.r3.s64 = ctx.r7.s64 + -13172;
	// bl 0x8224c498
	ctx.lr = 0x82289D7C;
	sub_8224C498(ctx, base);
	// sth r3,248(r31)
	PPC_STORE_U16(ctx.r31.u32 + 248, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13180
	ctx.r3.s64 = ctx.r6.s64 + -13180;
	// bl 0x8224c498
	ctx.lr = 0x82289D8C;
	sub_8224C498(ctx, base);
	// sth r3,250(r31)
	PPC_STORE_U16(ctx.r31.u32 + 250, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13200
	ctx.r3.s64 = ctx.r5.s64 + -13200;
	// bl 0x8224c498
	ctx.lr = 0x82289D9C;
	sub_8224C498(ctx, base);
	// sth r3,252(r31)
	PPC_STORE_U16(ctx.r31.u32 + 252, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13212
	ctx.r3.s64 = ctx.r4.s64 + -13212;
	// bl 0x8224c498
	ctx.lr = 0x82289DAC;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,254(r31)
	PPC_STORE_U16(ctx.r31.u32 + 254, ctx.r11.u16);
	// addi r3,r3,-13224
	ctx.r3.s64 = ctx.r3.s64 + -13224;
	// bl 0x8224c498
	ctx.lr = 0x82289DC0;
	sub_8224C498(ctx, base);
	// sth r3,256(r31)
	PPC_STORE_U16(ctx.r31.u32 + 256, ctx.r3.u16);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,16216
	ctx.r3.s64 = ctx.r10.s64 + 16216;
	// bl 0x8224c498
	ctx.lr = 0x82289DD0;
	sub_8224C498(ctx, base);
	// sth r3,258(r31)
	PPC_STORE_U16(ctx.r31.u32 + 258, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13240
	ctx.r3.s64 = ctx.r9.s64 + -13240;
	// bl 0x8224c498
	ctx.lr = 0x82289DE0;
	sub_8224C498(ctx, base);
	// sth r3,260(r31)
	PPC_STORE_U16(ctx.r31.u32 + 260, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13252
	ctx.r3.s64 = ctx.r8.s64 + -13252;
	// bl 0x8224c498
	ctx.lr = 0x82289DF0;
	sub_8224C498(ctx, base);
	// sth r3,262(r31)
	PPC_STORE_U16(ctx.r31.u32 + 262, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13268
	ctx.r3.s64 = ctx.r7.s64 + -13268;
	// bl 0x8224c498
	ctx.lr = 0x82289E00;
	sub_8224C498(ctx, base);
	// sth r3,264(r31)
	PPC_STORE_U16(ctx.r31.u32 + 264, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13280
	ctx.r3.s64 = ctx.r6.s64 + -13280;
	// bl 0x8224c498
	ctx.lr = 0x82289E10;
	sub_8224C498(ctx, base);
	// sth r3,266(r31)
	PPC_STORE_U16(ctx.r31.u32 + 266, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13292
	ctx.r3.s64 = ctx.r5.s64 + -13292;
	// bl 0x8224c498
	ctx.lr = 0x82289E20;
	sub_8224C498(ctx, base);
	// sth r3,268(r31)
	PPC_STORE_U16(ctx.r31.u32 + 268, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13300
	ctx.r3.s64 = ctx.r4.s64 + -13300;
	// bl 0x8224c498
	ctx.lr = 0x82289E30;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,270(r31)
	PPC_STORE_U16(ctx.r31.u32 + 270, ctx.r11.u16);
	// addi r3,r3,-13320
	ctx.r3.s64 = ctx.r3.s64 + -13320;
	// bl 0x8224c498
	ctx.lr = 0x82289E44;
	sub_8224C498(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// sth r3,272(r31)
	PPC_STORE_U16(ctx.r31.u32 + 272, ctx.r3.u16);
	// addi r3,r10,-13336
	ctx.r3.s64 = ctx.r10.s64 + -13336;
	// bl 0x8224c498
	ctx.lr = 0x82289E54;
	sub_8224C498(ctx, base);
	// sth r3,274(r31)
	PPC_STORE_U16(ctx.r31.u32 + 274, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13348
	ctx.r3.s64 = ctx.r9.s64 + -13348;
	// bl 0x8224c498
	ctx.lr = 0x82289E64;
	sub_8224C498(ctx, base);
	// sth r3,276(r31)
	PPC_STORE_U16(ctx.r31.u32 + 276, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13360
	ctx.r3.s64 = ctx.r8.s64 + -13360;
	// bl 0x8224c498
	ctx.lr = 0x82289E74;
	sub_8224C498(ctx, base);
	// sth r3,278(r31)
	PPC_STORE_U16(ctx.r31.u32 + 278, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13372
	ctx.r3.s64 = ctx.r7.s64 + -13372;
	// bl 0x8224c498
	ctx.lr = 0x82289E84;
	sub_8224C498(ctx, base);
	// sth r3,280(r31)
	PPC_STORE_U16(ctx.r31.u32 + 280, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13384
	ctx.r3.s64 = ctx.r6.s64 + -13384;
	// bl 0x8224c498
	ctx.lr = 0x82289E94;
	sub_8224C498(ctx, base);
	// sth r3,282(r31)
	PPC_STORE_U16(ctx.r31.u32 + 282, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13396
	ctx.r3.s64 = ctx.r5.s64 + -13396;
	// bl 0x8224c498
	ctx.lr = 0x82289EA4;
	sub_8224C498(ctx, base);
	// sth r3,284(r31)
	PPC_STORE_U16(ctx.r31.u32 + 284, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13408
	ctx.r3.s64 = ctx.r4.s64 + -13408;
	// bl 0x8224c498
	ctx.lr = 0x82289EB4;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// sth r11,286(r31)
	PPC_STORE_U16(ctx.r31.u32 + 286, ctx.r11.u16);
	// addi r3,r3,23628
	ctx.r3.s64 = ctx.r3.s64 + 23628;
	// bl 0x8224c498
	ctx.lr = 0x82289EC8;
	sub_8224C498(ctx, base);
	// sth r3,288(r31)
	PPC_STORE_U16(ctx.r31.u32 + 288, ctx.r3.u16);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-13420
	ctx.r3.s64 = ctx.r11.s64 + -13420;
	// bl 0x8224c498
	ctx.lr = 0x82289ED8;
	sub_8224C498(ctx, base);
	// sth r3,290(r31)
	PPC_STORE_U16(ctx.r31.u32 + 290, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-13432
	ctx.r3.s64 = ctx.r10.s64 + -13432;
	// bl 0x8224c498
	ctx.lr = 0x82289EE8;
	sub_8224C498(ctx, base);
	// sth r3,292(r31)
	PPC_STORE_U16(ctx.r31.u32 + 292, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13444
	ctx.r3.s64 = ctx.r9.s64 + -13444;
	// bl 0x8224c498
	ctx.lr = 0x82289EF8;
	sub_8224C498(ctx, base);
	// sth r3,294(r31)
	PPC_STORE_U16(ctx.r31.u32 + 294, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13460
	ctx.r3.s64 = ctx.r8.s64 + -13460;
	// bl 0x8224c498
	ctx.lr = 0x82289F08;
	sub_8224C498(ctx, base);
	// sth r3,296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 296, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13476
	ctx.r3.s64 = ctx.r7.s64 + -13476;
	// bl 0x8224c498
	ctx.lr = 0x82289F18;
	sub_8224C498(ctx, base);
	// sth r3,298(r31)
	PPC_STORE_U16(ctx.r31.u32 + 298, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13492
	ctx.r3.s64 = ctx.r6.s64 + -13492;
	// bl 0x8224c498
	ctx.lr = 0x82289F28;
	sub_8224C498(ctx, base);
	// sth r3,300(r31)
	PPC_STORE_U16(ctx.r31.u32 + 300, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13508
	ctx.r3.s64 = ctx.r5.s64 + -13508;
	// bl 0x8224c498
	ctx.lr = 0x82289F38;
	sub_8224C498(ctx, base);
	// sth r3,302(r31)
	PPC_STORE_U16(ctx.r31.u32 + 302, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13520
	ctx.r3.s64 = ctx.r4.s64 + -13520;
	// bl 0x8224c498
	ctx.lr = 0x82289F48;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,304(r31)
	PPC_STORE_U16(ctx.r31.u32 + 304, ctx.r11.u16);
	// addi r3,r3,-13532
	ctx.r3.s64 = ctx.r3.s64 + -13532;
	// bl 0x8224c498
	ctx.lr = 0x82289F5C;
	sub_8224C498(ctx, base);
	// sth r3,306(r31)
	PPC_STORE_U16(ctx.r31.u32 + 306, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-13544
	ctx.r3.s64 = ctx.r10.s64 + -13544;
	// bl 0x8224c498
	ctx.lr = 0x82289F6C;
	sub_8224C498(ctx, base);
	// sth r3,308(r31)
	PPC_STORE_U16(ctx.r31.u32 + 308, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13556
	ctx.r3.s64 = ctx.r9.s64 + -13556;
	// bl 0x8224c498
	ctx.lr = 0x82289F7C;
	sub_8224C498(ctx, base);
	// sth r3,310(r31)
	PPC_STORE_U16(ctx.r31.u32 + 310, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13568
	ctx.r3.s64 = ctx.r8.s64 + -13568;
	// bl 0x8224c498
	ctx.lr = 0x82289F8C;
	sub_8224C498(ctx, base);
	// sth r3,312(r31)
	PPC_STORE_U16(ctx.r31.u32 + 312, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13580
	ctx.r3.s64 = ctx.r7.s64 + -13580;
	// bl 0x8224c498
	ctx.lr = 0x82289F9C;
	sub_8224C498(ctx, base);
	// sth r3,314(r31)
	PPC_STORE_U16(ctx.r31.u32 + 314, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13592
	ctx.r3.s64 = ctx.r6.s64 + -13592;
	// bl 0x8224c498
	ctx.lr = 0x82289FAC;
	sub_8224C498(ctx, base);
	// sth r3,316(r31)
	PPC_STORE_U16(ctx.r31.u32 + 316, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13616
	ctx.r3.s64 = ctx.r5.s64 + -13616;
	// bl 0x8224c498
	ctx.lr = 0x82289FBC;
	sub_8224C498(ctx, base);
	// sth r3,318(r31)
	PPC_STORE_U16(ctx.r31.u32 + 318, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13628
	ctx.r3.s64 = ctx.r4.s64 + -13628;
	// bl 0x8224c498
	ctx.lr = 0x82289FCC;
	sub_8224C498(ctx, base);
	// sth r3,320(r31)
	PPC_STORE_U16(ctx.r31.u32 + 320, ctx.r3.u16);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,29436
	ctx.r3.s64 = ctx.r3.s64 + 29436;
	// bl 0x8224c498
	ctx.lr = 0x82289FDC;
	sub_8224C498(ctx, base);
	// sth r3,322(r31)
	PPC_STORE_U16(ctx.r31.u32 + 322, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-13636
	ctx.r3.s64 = ctx.r10.s64 + -13636;
	// bl 0x8224c498
	ctx.lr = 0x82289FEC;
	sub_8224C498(ctx, base);
	// sth r3,324(r31)
	PPC_STORE_U16(ctx.r31.u32 + 324, ctx.r3.u16);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r3,r9,7204
	ctx.r3.s64 = ctx.r9.s64 + 7204;
	// bl 0x8224c498
	ctx.lr = 0x82289FFC;
	sub_8224C498(ctx, base);
	// sth r3,326(r31)
	PPC_STORE_U16(ctx.r31.u32 + 326, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13648
	ctx.r3.s64 = ctx.r8.s64 + -13648;
	// bl 0x8224c498
	ctx.lr = 0x8228A00C;
	sub_8224C498(ctx, base);
	// sth r3,328(r31)
	PPC_STORE_U16(ctx.r31.u32 + 328, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13656
	ctx.r3.s64 = ctx.r7.s64 + -13656;
	// bl 0x8224c498
	ctx.lr = 0x8228A01C;
	sub_8224C498(ctx, base);
	// sth r3,330(r31)
	PPC_STORE_U16(ctx.r31.u32 + 330, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13680
	ctx.r3.s64 = ctx.r6.s64 + -13680;
	// bl 0x8224c498
	ctx.lr = 0x8228A02C;
	sub_8224C498(ctx, base);
	// sth r3,332(r31)
	PPC_STORE_U16(ctx.r31.u32 + 332, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-25200
	ctx.r3.s64 = ctx.r5.s64 + -25200;
	// bl 0x8224c498
	ctx.lr = 0x8228A03C;
	sub_8224C498(ctx, base);
	// sth r3,334(r31)
	PPC_STORE_U16(ctx.r31.u32 + 334, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-25220
	ctx.r3.s64 = ctx.r4.s64 + -25220;
	// bl 0x8224c498
	ctx.lr = 0x8228A04C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,336(r31)
	PPC_STORE_U16(ctx.r31.u32 + 336, ctx.r11.u16);
	// addi r3,r3,-25328
	ctx.r3.s64 = ctx.r3.s64 + -25328;
	// bl 0x8224c498
	ctx.lr = 0x8228A060;
	sub_8224C498(ctx, base);
	// sth r3,338(r31)
	PPC_STORE_U16(ctx.r31.u32 + 338, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-25344
	ctx.r3.s64 = ctx.r10.s64 + -25344;
	// bl 0x8224c498
	ctx.lr = 0x8228A070;
	sub_8224C498(ctx, base);
	// sth r3,340(r31)
	PPC_STORE_U16(ctx.r31.u32 + 340, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-25532
	ctx.r3.s64 = ctx.r9.s64 + -25532;
	// bl 0x8224c498
	ctx.lr = 0x8228A080;
	sub_8224C498(ctx, base);
	// sth r3,342(r31)
	PPC_STORE_U16(ctx.r31.u32 + 342, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13692
	ctx.r3.s64 = ctx.r8.s64 + -13692;
	// bl 0x8224c498
	ctx.lr = 0x8228A090;
	sub_8224C498(ctx, base);
	// sth r3,344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 344, ctx.r3.u16);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r3,r7,7196
	ctx.r3.s64 = ctx.r7.s64 + 7196;
	// bl 0x8224c498
	ctx.lr = 0x8228A0A0;
	sub_8224C498(ctx, base);
	// sth r3,346(r31)
	PPC_STORE_U16(ctx.r31.u32 + 346, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13708
	ctx.r3.s64 = ctx.r6.s64 + -13708;
	// bl 0x8224c498
	ctx.lr = 0x8228A0B0;
	sub_8224C498(ctx, base);
	// sth r3,348(r31)
	PPC_STORE_U16(ctx.r31.u32 + 348, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13724
	ctx.r3.s64 = ctx.r5.s64 + -13724;
	// bl 0x8224c498
	ctx.lr = 0x8228A0C0;
	sub_8224C498(ctx, base);
	// sth r3,350(r31)
	PPC_STORE_U16(ctx.r31.u32 + 350, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-22660
	ctx.r3.s64 = ctx.r4.s64 + -22660;
	// bl 0x8224c498
	ctx.lr = 0x8228A0D0;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,352(r31)
	PPC_STORE_U16(ctx.r31.u32 + 352, ctx.r11.u16);
	// addi r3,r3,-13736
	ctx.r3.s64 = ctx.r3.s64 + -13736;
	// bl 0x8224c498
	ctx.lr = 0x8228A0E4;
	sub_8224C498(ctx, base);
	// sth r3,354(r31)
	PPC_STORE_U16(ctx.r31.u32 + 354, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-13744
	ctx.r3.s64 = ctx.r10.s64 + -13744;
	// bl 0x8224c498
	ctx.lr = 0x8228A0F4;
	sub_8224C498(ctx, base);
	// sth r3,356(r31)
	PPC_STORE_U16(ctx.r31.u32 + 356, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13752
	ctx.r3.s64 = ctx.r9.s64 + -13752;
	// bl 0x8224c498
	ctx.lr = 0x8228A104;
	sub_8224C498(ctx, base);
	// sth r3,358(r31)
	PPC_STORE_U16(ctx.r31.u32 + 358, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13760
	ctx.r3.s64 = ctx.r8.s64 + -13760;
	// bl 0x8224c498
	ctx.lr = 0x8228A114;
	sub_8224C498(ctx, base);
	// sth r3,360(r31)
	PPC_STORE_U16(ctx.r31.u32 + 360, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13776
	ctx.r3.s64 = ctx.r7.s64 + -13776;
	// bl 0x8224c498
	ctx.lr = 0x8228A124;
	sub_8224C498(ctx, base);
	// sth r3,362(r31)
	PPC_STORE_U16(ctx.r31.u32 + 362, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13796
	ctx.r3.s64 = ctx.r6.s64 + -13796;
	// bl 0x8224c498
	ctx.lr = 0x8228A134;
	sub_8224C498(ctx, base);
	// sth r3,364(r31)
	PPC_STORE_U16(ctx.r31.u32 + 364, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13808
	ctx.r3.s64 = ctx.r5.s64 + -13808;
	// bl 0x8224c498
	ctx.lr = 0x8228A144;
	sub_8224C498(ctx, base);
	// sth r3,366(r31)
	PPC_STORE_U16(ctx.r31.u32 + 366, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13820
	ctx.r3.s64 = ctx.r4.s64 + -13820;
	// bl 0x8224c498
	ctx.lr = 0x8228A154;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,368(r31)
	PPC_STORE_U16(ctx.r31.u32 + 368, ctx.r11.u16);
	// addi r3,r3,-13832
	ctx.r3.s64 = ctx.r3.s64 + -13832;
	// bl 0x8224c498
	ctx.lr = 0x8228A168;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r11,370(r31)
	PPC_STORE_U16(ctx.r31.u32 + 370, ctx.r11.u16);
	// bl 0x8224c498
	ctx.lr = 0x8228A178;
	sub_8224C498(ctx, base);
	// sth r3,372(r31)
	PPC_STORE_U16(ctx.r31.u32 + 372, ctx.r3.u16);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,28660
	ctx.r3.s64 = ctx.r10.s64 + 28660;
	// bl 0x8224c498
	ctx.lr = 0x8228A188;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// sth r11,374(r31)
	PPC_STORE_U16(ctx.r31.u32 + 374, ctx.r11.u16);
	// bl 0x8224c498
	ctx.lr = 0x8228A198;
	sub_8224C498(ctx, base);
	// sth r3,376(r31)
	PPC_STORE_U16(ctx.r31.u32 + 376, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13844
	ctx.r3.s64 = ctx.r9.s64 + -13844;
	// bl 0x8224c498
	ctx.lr = 0x8228A1A8;
	sub_8224C498(ctx, base);
	// sth r3,378(r31)
	PPC_STORE_U16(ctx.r31.u32 + 378, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13856
	ctx.r3.s64 = ctx.r8.s64 + -13856;
	// bl 0x8224c498
	ctx.lr = 0x8228A1B8;
	sub_8224C498(ctx, base);
	// sth r3,380(r31)
	PPC_STORE_U16(ctx.r31.u32 + 380, ctx.r3.u16);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r3,r7,-3284
	ctx.r3.s64 = ctx.r7.s64 + -3284;
	// bl 0x8224c498
	ctx.lr = 0x8228A1C8;
	sub_8224C498(ctx, base);
	// sth r3,382(r31)
	PPC_STORE_U16(ctx.r31.u32 + 382, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13864
	ctx.r3.s64 = ctx.r6.s64 + -13864;
	// bl 0x8224c498
	ctx.lr = 0x8228A1D8;
	sub_8224C498(ctx, base);
	// sth r3,384(r31)
	PPC_STORE_U16(ctx.r31.u32 + 384, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13876
	ctx.r3.s64 = ctx.r5.s64 + -13876;
	// bl 0x8224c498
	ctx.lr = 0x8228A1E8;
	sub_8224C498(ctx, base);
	// sth r3,386(r31)
	PPC_STORE_U16(ctx.r31.u32 + 386, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-13888
	ctx.r3.s64 = ctx.r4.s64 + -13888;
	// bl 0x8224c498
	ctx.lr = 0x8228A1F8;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// sth r11,388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 388, ctx.r11.u16);
	// addi r3,r3,-3272
	ctx.r3.s64 = ctx.r3.s64 + -3272;
	// bl 0x8224c498
	ctx.lr = 0x8228A20C;
	sub_8224C498(ctx, base);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// sth r3,390(r31)
	PPC_STORE_U16(ctx.r31.u32 + 390, ctx.r3.u16);
	// addi r3,r10,-13896
	ctx.r3.s64 = ctx.r10.s64 + -13896;
	// bl 0x8224c498
	ctx.lr = 0x8228A21C;
	sub_8224C498(ctx, base);
	// sth r3,392(r31)
	PPC_STORE_U16(ctx.r31.u32 + 392, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13904
	ctx.r3.s64 = ctx.r9.s64 + -13904;
	// bl 0x8224c498
	ctx.lr = 0x8228A22C;
	sub_8224C498(ctx, base);
	// sth r3,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r3.u16);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r3,r8,-3260
	ctx.r3.s64 = ctx.r8.s64 + -3260;
	// bl 0x8224c498
	ctx.lr = 0x8228A23C;
	sub_8224C498(ctx, base);
	// sth r3,396(r31)
	PPC_STORE_U16(ctx.r31.u32 + 396, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13912
	ctx.r3.s64 = ctx.r7.s64 + -13912;
	// bl 0x8224c498
	ctx.lr = 0x8228A24C;
	sub_8224C498(ctx, base);
	// sth r3,398(r31)
	PPC_STORE_U16(ctx.r31.u32 + 398, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-13920
	ctx.r3.s64 = ctx.r6.s64 + -13920;
	// bl 0x8224c498
	ctx.lr = 0x8228A25C;
	sub_8224C498(ctx, base);
	// sth r3,400(r31)
	PPC_STORE_U16(ctx.r31.u32 + 400, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-13928
	ctx.r3.s64 = ctx.r5.s64 + -13928;
	// bl 0x8224c498
	ctx.lr = 0x8228A26C;
	sub_8224C498(ctx, base);
	// sth r3,402(r31)
	PPC_STORE_U16(ctx.r31.u32 + 402, ctx.r3.u16);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r3,r4,-3252
	ctx.r3.s64 = ctx.r4.s64 + -3252;
	// bl 0x8224c498
	ctx.lr = 0x8228A27C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,404(r31)
	PPC_STORE_U16(ctx.r31.u32 + 404, ctx.r11.u16);
	// addi r3,r3,-13936
	ctx.r3.s64 = ctx.r3.s64 + -13936;
	// bl 0x8224c498
	ctx.lr = 0x8228A290;
	sub_8224C498(ctx, base);
	// sth r3,406(r31)
	PPC_STORE_U16(ctx.r31.u32 + 406, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-13944
	ctx.r3.s64 = ctx.r10.s64 + -13944;
	// bl 0x8224c498
	ctx.lr = 0x8228A2A0;
	sub_8224C498(ctx, base);
	// sth r3,408(r31)
	PPC_STORE_U16(ctx.r31.u32 + 408, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-13960
	ctx.r3.s64 = ctx.r9.s64 + -13960;
	// bl 0x8224c498
	ctx.lr = 0x8228A2B0;
	sub_8224C498(ctx, base);
	// sth r3,410(r31)
	PPC_STORE_U16(ctx.r31.u32 + 410, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-13972
	ctx.r3.s64 = ctx.r8.s64 + -13972;
	// bl 0x8224c498
	ctx.lr = 0x8228A2C0;
	sub_8224C498(ctx, base);
	// sth r3,412(r31)
	PPC_STORE_U16(ctx.r31.u32 + 412, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-13988
	ctx.r3.s64 = ctx.r7.s64 + -13988;
	// bl 0x8224c498
	ctx.lr = 0x8228A2D0;
	sub_8224C498(ctx, base);
	// sth r3,414(r31)
	PPC_STORE_U16(ctx.r31.u32 + 414, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14000
	ctx.r3.s64 = ctx.r6.s64 + -14000;
	// bl 0x8224c498
	ctx.lr = 0x8228A2E0;
	sub_8224C498(ctx, base);
	// sth r3,416(r31)
	PPC_STORE_U16(ctx.r31.u32 + 416, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14012
	ctx.r3.s64 = ctx.r5.s64 + -14012;
	// bl 0x8224c498
	ctx.lr = 0x8228A2F0;
	sub_8224C498(ctx, base);
	// sth r3,418(r31)
	PPC_STORE_U16(ctx.r31.u32 + 418, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14024
	ctx.r3.s64 = ctx.r4.s64 + -14024;
	// bl 0x8224c498
	ctx.lr = 0x8228A300;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,420(r31)
	PPC_STORE_U16(ctx.r31.u32 + 420, ctx.r11.u16);
	// addi r3,r3,-14036
	ctx.r3.s64 = ctx.r3.s64 + -14036;
	// bl 0x8224c498
	ctx.lr = 0x8228A314;
	sub_8224C498(ctx, base);
	// sth r3,422(r31)
	PPC_STORE_U16(ctx.r31.u32 + 422, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14056
	ctx.r3.s64 = ctx.r10.s64 + -14056;
	// bl 0x8224c498
	ctx.lr = 0x8228A324;
	sub_8224C498(ctx, base);
	// sth r3,424(r31)
	PPC_STORE_U16(ctx.r31.u32 + 424, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14076
	ctx.r3.s64 = ctx.r9.s64 + -14076;
	// bl 0x8224c498
	ctx.lr = 0x8228A334;
	sub_8224C498(ctx, base);
	// sth r3,426(r31)
	PPC_STORE_U16(ctx.r31.u32 + 426, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14088
	ctx.r3.s64 = ctx.r8.s64 + -14088;
	// bl 0x8224c498
	ctx.lr = 0x8228A344;
	sub_8224C498(ctx, base);
	// sth r3,428(r31)
	PPC_STORE_U16(ctx.r31.u32 + 428, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-14108
	ctx.r3.s64 = ctx.r7.s64 + -14108;
	// bl 0x8224c498
	ctx.lr = 0x8228A354;
	sub_8224C498(ctx, base);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// sth r3,430(r31)
	PPC_STORE_U16(ctx.r31.u32 + 430, ctx.r3.u16);
	// addi r3,r6,-14124
	ctx.r3.s64 = ctx.r6.s64 + -14124;
	// bl 0x8224c498
	ctx.lr = 0x8228A364;
	sub_8224C498(ctx, base);
	// sth r3,432(r31)
	PPC_STORE_U16(ctx.r31.u32 + 432, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14148
	ctx.r3.s64 = ctx.r5.s64 + -14148;
	// bl 0x8224c498
	ctx.lr = 0x8228A374;
	sub_8224C498(ctx, base);
	// sth r3,434(r31)
	PPC_STORE_U16(ctx.r31.u32 + 434, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14160
	ctx.r3.s64 = ctx.r4.s64 + -14160;
	// bl 0x8224c498
	ctx.lr = 0x8228A384;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,436(r31)
	PPC_STORE_U16(ctx.r31.u32 + 436, ctx.r11.u16);
	// addi r3,r3,-14176
	ctx.r3.s64 = ctx.r3.s64 + -14176;
	// bl 0x8224c498
	ctx.lr = 0x8228A398;
	sub_8224C498(ctx, base);
	// sth r3,438(r31)
	PPC_STORE_U16(ctx.r31.u32 + 438, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14192
	ctx.r3.s64 = ctx.r10.s64 + -14192;
	// bl 0x8224c498
	ctx.lr = 0x8228A3A8;
	sub_8224C498(ctx, base);
	// sth r3,440(r31)
	PPC_STORE_U16(ctx.r31.u32 + 440, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14208
	ctx.r3.s64 = ctx.r9.s64 + -14208;
	// bl 0x8224c498
	ctx.lr = 0x8228A3B8;
	sub_8224C498(ctx, base);
	// sth r3,442(r31)
	PPC_STORE_U16(ctx.r31.u32 + 442, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14224
	ctx.r3.s64 = ctx.r8.s64 + -14224;
	// bl 0x8224c498
	ctx.lr = 0x8228A3C8;
	sub_8224C498(ctx, base);
	// sth r3,444(r31)
	PPC_STORE_U16(ctx.r31.u32 + 444, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-14240
	ctx.r3.s64 = ctx.r7.s64 + -14240;
	// bl 0x8224c498
	ctx.lr = 0x8228A3D8;
	sub_8224C498(ctx, base);
	// sth r3,446(r31)
	PPC_STORE_U16(ctx.r31.u32 + 446, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14264
	ctx.r3.s64 = ctx.r6.s64 + -14264;
	// bl 0x8224c498
	ctx.lr = 0x8228A3E8;
	sub_8224C498(ctx, base);
	// sth r3,448(r31)
	PPC_STORE_U16(ctx.r31.u32 + 448, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14280
	ctx.r3.s64 = ctx.r5.s64 + -14280;
	// bl 0x8224c498
	ctx.lr = 0x8228A3F8;
	sub_8224C498(ctx, base);
	// sth r3,450(r31)
	PPC_STORE_U16(ctx.r31.u32 + 450, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14292
	ctx.r3.s64 = ctx.r4.s64 + -14292;
	// bl 0x8224c498
	ctx.lr = 0x8228A408;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,452(r31)
	PPC_STORE_U16(ctx.r31.u32 + 452, ctx.r11.u16);
	// addi r3,r3,-14308
	ctx.r3.s64 = ctx.r3.s64 + -14308;
	// bl 0x8224c498
	ctx.lr = 0x8228A41C;
	sub_8224C498(ctx, base);
	// sth r3,454(r31)
	PPC_STORE_U16(ctx.r31.u32 + 454, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14320
	ctx.r3.s64 = ctx.r10.s64 + -14320;
	// bl 0x8224c498
	ctx.lr = 0x8228A42C;
	sub_8224C498(ctx, base);
	// sth r3,456(r31)
	PPC_STORE_U16(ctx.r31.u32 + 456, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14332
	ctx.r3.s64 = ctx.r9.s64 + -14332;
	// bl 0x8224c498
	ctx.lr = 0x8228A43C;
	sub_8224C498(ctx, base);
	// sth r3,458(r31)
	PPC_STORE_U16(ctx.r31.u32 + 458, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14352
	ctx.r3.s64 = ctx.r8.s64 + -14352;
	// bl 0x8224c498
	ctx.lr = 0x8228A44C;
	sub_8224C498(ctx, base);
	// sth r3,460(r31)
	PPC_STORE_U16(ctx.r31.u32 + 460, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-14368
	ctx.r3.s64 = ctx.r7.s64 + -14368;
	// bl 0x8224c498
	ctx.lr = 0x8228A45C;
	sub_8224C498(ctx, base);
	// sth r3,462(r31)
	PPC_STORE_U16(ctx.r31.u32 + 462, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14380
	ctx.r3.s64 = ctx.r6.s64 + -14380;
	// bl 0x8224c498
	ctx.lr = 0x8228A46C;
	sub_8224C498(ctx, base);
	// sth r3,464(r31)
	PPC_STORE_U16(ctx.r31.u32 + 464, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14400
	ctx.r3.s64 = ctx.r5.s64 + -14400;
	// bl 0x8224c498
	ctx.lr = 0x8228A47C;
	sub_8224C498(ctx, base);
	// sth r3,466(r31)
	PPC_STORE_U16(ctx.r31.u32 + 466, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-25416
	ctx.r3.s64 = ctx.r4.s64 + -25416;
	// bl 0x8224c498
	ctx.lr = 0x8228A48C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,468(r31)
	PPC_STORE_U16(ctx.r31.u32 + 468, ctx.r11.u16);
	// addi r3,r3,-14428
	ctx.r3.s64 = ctx.r3.s64 + -14428;
	// bl 0x8224c498
	ctx.lr = 0x8228A4A0;
	sub_8224C498(ctx, base);
	// sth r3,470(r31)
	PPC_STORE_U16(ctx.r31.u32 + 470, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14452
	ctx.r3.s64 = ctx.r10.s64 + -14452;
	// bl 0x8224c498
	ctx.lr = 0x8228A4B0;
	sub_8224C498(ctx, base);
	// sth r3,472(r31)
	PPC_STORE_U16(ctx.r31.u32 + 472, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-25600
	ctx.r3.s64 = ctx.r9.s64 + -25600;
	// bl 0x8224c498
	ctx.lr = 0x8228A4C0;
	sub_8224C498(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14476
	ctx.r3.s64 = ctx.r8.s64 + -14476;
	// bl 0x8224c498
	ctx.lr = 0x8228A4D0;
	sub_8224C498(ctx, base);
	// sth r3,476(r31)
	PPC_STORE_U16(ctx.r31.u32 + 476, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-14488
	ctx.r3.s64 = ctx.r7.s64 + -14488;
	// bl 0x8224c498
	ctx.lr = 0x8228A4E0;
	sub_8224C498(ctx, base);
	// sth r3,478(r31)
	PPC_STORE_U16(ctx.r31.u32 + 478, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14508
	ctx.r3.s64 = ctx.r6.s64 + -14508;
	// bl 0x8224c498
	ctx.lr = 0x8228A4F0;
	sub_8224C498(ctx, base);
	// sth r3,480(r31)
	PPC_STORE_U16(ctx.r31.u32 + 480, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14532
	ctx.r3.s64 = ctx.r5.s64 + -14532;
	// bl 0x8224c498
	ctx.lr = 0x8228A500;
	sub_8224C498(ctx, base);
	// sth r3,482(r31)
	PPC_STORE_U16(ctx.r31.u32 + 482, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14552
	ctx.r3.s64 = ctx.r4.s64 + -14552;
	// bl 0x8224c498
	ctx.lr = 0x8228A510;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 484, ctx.r11.u16);
	// addi r3,r3,-14568
	ctx.r3.s64 = ctx.r3.s64 + -14568;
	// bl 0x8224c498
	ctx.lr = 0x8228A524;
	sub_8224C498(ctx, base);
	// sth r3,486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 486, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14592
	ctx.r3.s64 = ctx.r10.s64 + -14592;
	// bl 0x8224c498
	ctx.lr = 0x8228A534;
	sub_8224C498(ctx, base);
	// sth r3,488(r31)
	PPC_STORE_U16(ctx.r31.u32 + 488, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14616
	ctx.r3.s64 = ctx.r9.s64 + -14616;
	// bl 0x8224c498
	ctx.lr = 0x8228A544;
	sub_8224C498(ctx, base);
	// sth r3,490(r31)
	PPC_STORE_U16(ctx.r31.u32 + 490, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14636
	ctx.r3.s64 = ctx.r8.s64 + -14636;
	// bl 0x8224c498
	ctx.lr = 0x8228A554;
	sub_8224C498(ctx, base);
	// sth r3,492(r31)
	PPC_STORE_U16(ctx.r31.u32 + 492, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-14656
	ctx.r3.s64 = ctx.r7.s64 + -14656;
	// bl 0x8224c498
	ctx.lr = 0x8228A564;
	sub_8224C498(ctx, base);
	// sth r3,494(r31)
	PPC_STORE_U16(ctx.r31.u32 + 494, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14676
	ctx.r3.s64 = ctx.r6.s64 + -14676;
	// bl 0x8224c498
	ctx.lr = 0x8228A574;
	sub_8224C498(ctx, base);
	// sth r3,496(r31)
	PPC_STORE_U16(ctx.r31.u32 + 496, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14696
	ctx.r3.s64 = ctx.r5.s64 + -14696;
	// bl 0x8224c498
	ctx.lr = 0x8228A584;
	sub_8224C498(ctx, base);
	// sth r3,498(r31)
	PPC_STORE_U16(ctx.r31.u32 + 498, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14716
	ctx.r3.s64 = ctx.r4.s64 + -14716;
	// bl 0x8224c498
	ctx.lr = 0x8228A594;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,500(r31)
	PPC_STORE_U16(ctx.r31.u32 + 500, ctx.r11.u16);
	// addi r3,r3,-14736
	ctx.r3.s64 = ctx.r3.s64 + -14736;
	// bl 0x8224c498
	ctx.lr = 0x8228A5A8;
	sub_8224C498(ctx, base);
	// sth r3,502(r31)
	PPC_STORE_U16(ctx.r31.u32 + 502, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14748
	ctx.r3.s64 = ctx.r10.s64 + -14748;
	// bl 0x8224c498
	ctx.lr = 0x8228A5B8;
	sub_8224C498(ctx, base);
	// sth r3,504(r31)
	PPC_STORE_U16(ctx.r31.u32 + 504, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14764
	ctx.r3.s64 = ctx.r9.s64 + -14764;
	// bl 0x8224c498
	ctx.lr = 0x8228A5C8;
	sub_8224C498(ctx, base);
	// sth r3,506(r31)
	PPC_STORE_U16(ctx.r31.u32 + 506, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14788
	ctx.r3.s64 = ctx.r8.s64 + -14788;
	// bl 0x8224c498
	ctx.lr = 0x8228A5D8;
	sub_8224C498(ctx, base);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// sth r3,508(r31)
	PPC_STORE_U16(ctx.r31.u32 + 508, ctx.r3.u16);
	// addi r3,r7,-14804
	ctx.r3.s64 = ctx.r7.s64 + -14804;
	// bl 0x8224c498
	ctx.lr = 0x8228A5E8;
	sub_8224C498(ctx, base);
	// sth r3,510(r31)
	PPC_STORE_U16(ctx.r31.u32 + 510, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14816
	ctx.r3.s64 = ctx.r6.s64 + -14816;
	// bl 0x8224c498
	ctx.lr = 0x8228A5F8;
	sub_8224C498(ctx, base);
	// sth r3,512(r31)
	PPC_STORE_U16(ctx.r31.u32 + 512, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14824
	ctx.r3.s64 = ctx.r5.s64 + -14824;
	// bl 0x8224c498
	ctx.lr = 0x8228A608;
	sub_8224C498(ctx, base);
	// sth r3,514(r31)
	PPC_STORE_U16(ctx.r31.u32 + 514, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14832
	ctx.r3.s64 = ctx.r4.s64 + -14832;
	// bl 0x8224c498
	ctx.lr = 0x8228A618;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,516(r31)
	PPC_STORE_U16(ctx.r31.u32 + 516, ctx.r11.u16);
	// addi r3,r3,-14840
	ctx.r3.s64 = ctx.r3.s64 + -14840;
	// bl 0x8224c498
	ctx.lr = 0x8228A62C;
	sub_8224C498(ctx, base);
	// sth r3,518(r31)
	PPC_STORE_U16(ctx.r31.u32 + 518, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14852
	ctx.r3.s64 = ctx.r10.s64 + -14852;
	// bl 0x8224c498
	ctx.lr = 0x8228A63C;
	sub_8224C498(ctx, base);
	// sth r3,520(r31)
	PPC_STORE_U16(ctx.r31.u32 + 520, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14868
	ctx.r3.s64 = ctx.r9.s64 + -14868;
	// bl 0x8224c498
	ctx.lr = 0x8228A64C;
	sub_8224C498(ctx, base);
	// sth r3,522(r31)
	PPC_STORE_U16(ctx.r31.u32 + 522, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14880
	ctx.r3.s64 = ctx.r8.s64 + -14880;
	// bl 0x8224c498
	ctx.lr = 0x8228A65C;
	sub_8224C498(ctx, base);
	// sth r3,524(r31)
	PPC_STORE_U16(ctx.r31.u32 + 524, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-14892
	ctx.r3.s64 = ctx.r7.s64 + -14892;
	// bl 0x8224c498
	ctx.lr = 0x8228A66C;
	sub_8224C498(ctx, base);
	// sth r3,526(r31)
	PPC_STORE_U16(ctx.r31.u32 + 526, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-14912
	ctx.r3.s64 = ctx.r6.s64 + -14912;
	// bl 0x8224c498
	ctx.lr = 0x8228A67C;
	sub_8224C498(ctx, base);
	// sth r3,528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 528, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-14924
	ctx.r3.s64 = ctx.r5.s64 + -14924;
	// bl 0x8224c498
	ctx.lr = 0x8228A68C;
	sub_8224C498(ctx, base);
	// sth r3,530(r31)
	PPC_STORE_U16(ctx.r31.u32 + 530, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-14940
	ctx.r3.s64 = ctx.r4.s64 + -14940;
	// bl 0x8224c498
	ctx.lr = 0x8228A69C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// sth r11,532(r31)
	PPC_STORE_U16(ctx.r31.u32 + 532, ctx.r11.u16);
	// addi r3,r3,18836
	ctx.r3.s64 = ctx.r3.s64 + 18836;
	// bl 0x8224c498
	ctx.lr = 0x8228A6B0;
	sub_8224C498(ctx, base);
	// sth r3,534(r31)
	PPC_STORE_U16(ctx.r31.u32 + 534, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-14948
	ctx.r3.s64 = ctx.r10.s64 + -14948;
	// bl 0x8224c498
	ctx.lr = 0x8228A6C0;
	sub_8224C498(ctx, base);
	// sth r3,536(r31)
	PPC_STORE_U16(ctx.r31.u32 + 536, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-14964
	ctx.r3.s64 = ctx.r9.s64 + -14964;
	// bl 0x8224c498
	ctx.lr = 0x8228A6D0;
	sub_8224C498(ctx, base);
	// sth r3,538(r31)
	PPC_STORE_U16(ctx.r31.u32 + 538, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-14984
	ctx.r3.s64 = ctx.r8.s64 + -14984;
	// bl 0x8224c498
	ctx.lr = 0x8228A6E0;
	sub_8224C498(ctx, base);
	// sth r3,540(r31)
	PPC_STORE_U16(ctx.r31.u32 + 540, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15000
	ctx.r3.s64 = ctx.r7.s64 + -15000;
	// bl 0x8224c498
	ctx.lr = 0x8228A6F0;
	sub_8224C498(ctx, base);
	// sth r3,542(r31)
	PPC_STORE_U16(ctx.r31.u32 + 542, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15020
	ctx.r3.s64 = ctx.r6.s64 + -15020;
	// bl 0x8224c498
	ctx.lr = 0x8228A700;
	sub_8224C498(ctx, base);
	// sth r3,544(r31)
	PPC_STORE_U16(ctx.r31.u32 + 544, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15036
	ctx.r3.s64 = ctx.r5.s64 + -15036;
	// bl 0x8224c498
	ctx.lr = 0x8228A710;
	sub_8224C498(ctx, base);
	// sth r3,546(r31)
	PPC_STORE_U16(ctx.r31.u32 + 546, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15048
	ctx.r3.s64 = ctx.r4.s64 + -15048;
	// bl 0x8224c498
	ctx.lr = 0x8228A720;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// sth r11,548(r31)
	PPC_STORE_U16(ctx.r31.u32 + 548, ctx.r11.u16);
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r3,r3,1344
	ctx.r3.s64 = ctx.r3.s64 + 1344;
	// bl 0x8224c498
	ctx.lr = 0x8228A734;
	sub_8224C498(ctx, base);
	// sth r3,550(r31)
	PPC_STORE_U16(ctx.r31.u32 + 550, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15064
	ctx.r3.s64 = ctx.r10.s64 + -15064;
	// bl 0x8224c498
	ctx.lr = 0x8228A744;
	sub_8224C498(ctx, base);
	// sth r3,552(r31)
	PPC_STORE_U16(ctx.r31.u32 + 552, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15076
	ctx.r3.s64 = ctx.r9.s64 + -15076;
	// bl 0x8224c498
	ctx.lr = 0x8228A754;
	sub_8224C498(ctx, base);
	// sth r3,554(r31)
	PPC_STORE_U16(ctx.r31.u32 + 554, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15092
	ctx.r3.s64 = ctx.r8.s64 + -15092;
	// bl 0x8224c498
	ctx.lr = 0x8228A764;
	sub_8224C498(ctx, base);
	// sth r3,556(r31)
	PPC_STORE_U16(ctx.r31.u32 + 556, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15108
	ctx.r3.s64 = ctx.r7.s64 + -15108;
	// bl 0x8224c498
	ctx.lr = 0x8228A774;
	sub_8224C498(ctx, base);
	// sth r3,558(r31)
	PPC_STORE_U16(ctx.r31.u32 + 558, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15124
	ctx.r3.s64 = ctx.r6.s64 + -15124;
	// bl 0x8224c498
	ctx.lr = 0x8228A784;
	sub_8224C498(ctx, base);
	// sth r3,560(r31)
	PPC_STORE_U16(ctx.r31.u32 + 560, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15136
	ctx.r3.s64 = ctx.r5.s64 + -15136;
	// bl 0x8224c498
	ctx.lr = 0x8228A794;
	sub_8224C498(ctx, base);
	// sth r3,562(r31)
	PPC_STORE_U16(ctx.r31.u32 + 562, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15160
	ctx.r3.s64 = ctx.r4.s64 + -15160;
	// bl 0x8224c498
	ctx.lr = 0x8228A7A4;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,564(r31)
	PPC_STORE_U16(ctx.r31.u32 + 564, ctx.r11.u16);
	// addi r3,r3,-15172
	ctx.r3.s64 = ctx.r3.s64 + -15172;
	// bl 0x8224c498
	ctx.lr = 0x8228A7B8;
	sub_8224C498(ctx, base);
	// sth r3,566(r31)
	PPC_STORE_U16(ctx.r31.u32 + 566, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15184
	ctx.r3.s64 = ctx.r10.s64 + -15184;
	// bl 0x8224c498
	ctx.lr = 0x8228A7C8;
	sub_8224C498(ctx, base);
	// sth r3,568(r31)
	PPC_STORE_U16(ctx.r31.u32 + 568, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15196
	ctx.r3.s64 = ctx.r9.s64 + -15196;
	// bl 0x8224c498
	ctx.lr = 0x8228A7D8;
	sub_8224C498(ctx, base);
	// sth r3,570(r31)
	PPC_STORE_U16(ctx.r31.u32 + 570, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15208
	ctx.r3.s64 = ctx.r8.s64 + -15208;
	// bl 0x8224c498
	ctx.lr = 0x8228A7E8;
	sub_8224C498(ctx, base);
	// sth r3,572(r31)
	PPC_STORE_U16(ctx.r31.u32 + 572, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15220
	ctx.r3.s64 = ctx.r7.s64 + -15220;
	// bl 0x8224c498
	ctx.lr = 0x8228A7F8;
	sub_8224C498(ctx, base);
	// sth r3,574(r31)
	PPC_STORE_U16(ctx.r31.u32 + 574, ctx.r3.u16);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,2584
	ctx.r3.s64 = ctx.r6.s64 + 2584;
	// bl 0x8224c498
	ctx.lr = 0x8228A808;
	sub_8224C498(ctx, base);
	// sth r3,576(r31)
	PPC_STORE_U16(ctx.r31.u32 + 576, ctx.r3.u16);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r30,r5,19080
	ctx.r30.s64 = ctx.r5.s64 + 19080;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224c498
	ctx.lr = 0x8228A81C;
	sub_8224C498(ctx, base);
	// sth r3,578(r31)
	PPC_STORE_U16(ctx.r31.u32 + 578, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15240
	ctx.r3.s64 = ctx.r4.s64 + -15240;
	// bl 0x8224c498
	ctx.lr = 0x8228A82C;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// sth r11,580(r31)
	PPC_STORE_U16(ctx.r31.u32 + 580, ctx.r11.u16);
	// addi r3,r3,3444
	ctx.r3.s64 = ctx.r3.s64 + 3444;
	// bl 0x8224c498
	ctx.lr = 0x8228A840;
	sub_8224C498(ctx, base);
	// sth r3,582(r31)
	PPC_STORE_U16(ctx.r31.u32 + 582, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15256
	ctx.r3.s64 = ctx.r10.s64 + -15256;
	// bl 0x8224c498
	ctx.lr = 0x8228A850;
	sub_8224C498(ctx, base);
	// sth r3,584(r31)
	PPC_STORE_U16(ctx.r31.u32 + 584, ctx.r3.u16);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,-6116
	ctx.r3.s64 = ctx.r9.s64 + -6116;
	// bl 0x8224c498
	ctx.lr = 0x8228A860;
	sub_8224C498(ctx, base);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// sth r3,586(r31)
	PPC_STORE_U16(ctx.r31.u32 + 586, ctx.r3.u16);
	// addi r3,r8,-15280
	ctx.r3.s64 = ctx.r8.s64 + -15280;
	// bl 0x8224c498
	ctx.lr = 0x8228A870;
	sub_8224C498(ctx, base);
	// sth r3,588(r31)
	PPC_STORE_U16(ctx.r31.u32 + 588, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15296
	ctx.r3.s64 = ctx.r7.s64 + -15296;
	// bl 0x8224c498
	ctx.lr = 0x8228A880;
	sub_8224C498(ctx, base);
	// sth r3,590(r31)
	PPC_STORE_U16(ctx.r31.u32 + 590, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15312
	ctx.r3.s64 = ctx.r6.s64 + -15312;
	// bl 0x8224c498
	ctx.lr = 0x8228A890;
	sub_8224C498(ctx, base);
	// sth r3,592(r31)
	PPC_STORE_U16(ctx.r31.u32 + 592, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15324
	ctx.r3.s64 = ctx.r5.s64 + -15324;
	// bl 0x8224c498
	ctx.lr = 0x8228A8A0;
	sub_8224C498(ctx, base);
	// sth r3,594(r31)
	PPC_STORE_U16(ctx.r31.u32 + 594, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15332
	ctx.r3.s64 = ctx.r4.s64 + -15332;
	// bl 0x8224c498
	ctx.lr = 0x8228A8B0;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,596(r31)
	PPC_STORE_U16(ctx.r31.u32 + 596, ctx.r11.u16);
	// addi r3,r3,-15344
	ctx.r3.s64 = ctx.r3.s64 + -15344;
	// bl 0x8224c498
	ctx.lr = 0x8228A8C4;
	sub_8224C498(ctx, base);
	// sth r3,598(r31)
	PPC_STORE_U16(ctx.r31.u32 + 598, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15356
	ctx.r3.s64 = ctx.r10.s64 + -15356;
	// bl 0x8224c498
	ctx.lr = 0x8228A8D4;
	sub_8224C498(ctx, base);
	// sth r3,600(r31)
	PPC_STORE_U16(ctx.r31.u32 + 600, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15372
	ctx.r3.s64 = ctx.r9.s64 + -15372;
	// bl 0x8224c498
	ctx.lr = 0x8228A8E4;
	sub_8224C498(ctx, base);
	// sth r3,602(r31)
	PPC_STORE_U16(ctx.r31.u32 + 602, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15384
	ctx.r3.s64 = ctx.r8.s64 + -15384;
	// bl 0x8224c498
	ctx.lr = 0x8228A8F4;
	sub_8224C498(ctx, base);
	// sth r3,604(r31)
	PPC_STORE_U16(ctx.r31.u32 + 604, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15400
	ctx.r3.s64 = ctx.r7.s64 + -15400;
	// bl 0x8224c498
	ctx.lr = 0x8228A904;
	sub_8224C498(ctx, base);
	// sth r3,606(r31)
	PPC_STORE_U16(ctx.r31.u32 + 606, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15412
	ctx.r3.s64 = ctx.r6.s64 + -15412;
	// bl 0x8224c498
	ctx.lr = 0x8228A914;
	sub_8224C498(ctx, base);
	// sth r3,608(r31)
	PPC_STORE_U16(ctx.r31.u32 + 608, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15424
	ctx.r3.s64 = ctx.r5.s64 + -15424;
	// bl 0x8224c498
	ctx.lr = 0x8228A924;
	sub_8224C498(ctx, base);
	// sth r3,610(r31)
	PPC_STORE_U16(ctx.r31.u32 + 610, ctx.r3.u16);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,4424
	ctx.r3.s64 = ctx.r4.s64 + 4424;
	// bl 0x8224c498
	ctx.lr = 0x8228A934;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,612(r31)
	PPC_STORE_U16(ctx.r31.u32 + 612, ctx.r11.u16);
	// addi r3,r3,-15432
	ctx.r3.s64 = ctx.r3.s64 + -15432;
	// bl 0x8224c498
	ctx.lr = 0x8228A948;
	sub_8224C498(ctx, base);
	// sth r3,614(r31)
	PPC_STORE_U16(ctx.r31.u32 + 614, ctx.r3.u16);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r3,r10,13584
	ctx.r3.s64 = ctx.r10.s64 + 13584;
	// bl 0x8224c498
	ctx.lr = 0x8228A958;
	sub_8224C498(ctx, base);
	// sth r3,616(r31)
	PPC_STORE_U16(ctx.r31.u32 + 616, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15452
	ctx.r3.s64 = ctx.r9.s64 + -15452;
	// bl 0x8224c498
	ctx.lr = 0x8228A968;
	sub_8224C498(ctx, base);
	// sth r3,618(r31)
	PPC_STORE_U16(ctx.r31.u32 + 618, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15472
	ctx.r3.s64 = ctx.r8.s64 + -15472;
	// bl 0x8224c498
	ctx.lr = 0x8228A978;
	sub_8224C498(ctx, base);
	// sth r3,620(r31)
	PPC_STORE_U16(ctx.r31.u32 + 620, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15484
	ctx.r3.s64 = ctx.r7.s64 + -15484;
	// bl 0x8224c498
	ctx.lr = 0x8228A988;
	sub_8224C498(ctx, base);
	// sth r3,622(r31)
	PPC_STORE_U16(ctx.r31.u32 + 622, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15500
	ctx.r3.s64 = ctx.r6.s64 + -15500;
	// bl 0x8224c498
	ctx.lr = 0x8228A998;
	sub_8224C498(ctx, base);
	// sth r3,624(r31)
	PPC_STORE_U16(ctx.r31.u32 + 624, ctx.r3.u16);
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r3,r5,2604
	ctx.r3.s64 = ctx.r5.s64 + 2604;
	// bl 0x8224c498
	ctx.lr = 0x8228A9A8;
	sub_8224C498(ctx, base);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// sth r3,626(r31)
	PPC_STORE_U16(ctx.r31.u32 + 626, ctx.r3.u16);
	// addi r3,r4,-15512
	ctx.r3.s64 = ctx.r4.s64 + -15512;
	// bl 0x8224c498
	ctx.lr = 0x8228A9B8;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// sth r11,628(r31)
	PPC_STORE_U16(ctx.r31.u32 + 628, ctx.r11.u16);
	// addi r3,r3,3500
	ctx.r3.s64 = ctx.r3.s64 + 3500;
	// bl 0x8224c498
	ctx.lr = 0x8228A9CC;
	sub_8224C498(ctx, base);
	// sth r3,630(r31)
	PPC_STORE_U16(ctx.r31.u32 + 630, ctx.r3.u16);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r3,r10,28348
	ctx.r3.s64 = ctx.r10.s64 + 28348;
	// bl 0x8224c498
	ctx.lr = 0x8228A9DC;
	sub_8224C498(ctx, base);
	// sth r3,632(r31)
	PPC_STORE_U16(ctx.r31.u32 + 632, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15520
	ctx.r3.s64 = ctx.r9.s64 + -15520;
	// bl 0x8224c498
	ctx.lr = 0x8228A9EC;
	sub_8224C498(ctx, base);
	// sth r3,634(r31)
	PPC_STORE_U16(ctx.r31.u32 + 634, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15536
	ctx.r3.s64 = ctx.r8.s64 + -15536;
	// bl 0x8224c498
	ctx.lr = 0x8228A9FC;
	sub_8224C498(ctx, base);
	// sth r3,636(r31)
	PPC_STORE_U16(ctx.r31.u32 + 636, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15548
	ctx.r3.s64 = ctx.r7.s64 + -15548;
	// bl 0x8224c498
	ctx.lr = 0x8228AA0C;
	sub_8224C498(ctx, base);
	// sth r3,638(r31)
	PPC_STORE_U16(ctx.r31.u32 + 638, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15552
	ctx.r3.s64 = ctx.r6.s64 + -15552;
	// bl 0x8224c498
	ctx.lr = 0x8228AA1C;
	sub_8224C498(ctx, base);
	// sth r3,640(r31)
	PPC_STORE_U16(ctx.r31.u32 + 640, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15568
	ctx.r3.s64 = ctx.r5.s64 + -15568;
	// bl 0x8224c498
	ctx.lr = 0x8228AA2C;
	sub_8224C498(ctx, base);
	// sth r3,642(r31)
	PPC_STORE_U16(ctx.r31.u32 + 642, ctx.r3.u16);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,3428
	ctx.r3.s64 = ctx.r4.s64 + 3428;
	// bl 0x8224c498
	ctx.lr = 0x8228AA3C;
	sub_8224C498(ctx, base);
	// sth r3,644(r31)
	PPC_STORE_U16(ctx.r31.u32 + 644, ctx.r3.u16);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-25544
	ctx.r3.s64 = ctx.r3.s64 + -25544;
	// bl 0x8224c498
	ctx.lr = 0x8228AA4C;
	sub_8224C498(ctx, base);
	// sth r3,646(r31)
	PPC_STORE_U16(ctx.r31.u32 + 646, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15580
	ctx.r3.s64 = ctx.r10.s64 + -15580;
	// bl 0x8224c498
	ctx.lr = 0x8228AA5C;
	sub_8224C498(ctx, base);
	// sth r3,650(r31)
	PPC_STORE_U16(ctx.r31.u32 + 650, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15588
	ctx.r3.s64 = ctx.r9.s64 + -15588;
	// bl 0x8224c498
	ctx.lr = 0x8228AA6C;
	sub_8224C498(ctx, base);
	// sth r3,648(r31)
	PPC_STORE_U16(ctx.r31.u32 + 648, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15596
	ctx.r3.s64 = ctx.r8.s64 + -15596;
	// bl 0x8224c498
	ctx.lr = 0x8228AA7C;
	sub_8224C498(ctx, base);
	// sth r3,652(r31)
	PPC_STORE_U16(ctx.r31.u32 + 652, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15608
	ctx.r3.s64 = ctx.r7.s64 + -15608;
	// bl 0x8224c498
	ctx.lr = 0x8228AA8C;
	sub_8224C498(ctx, base);
	// sth r3,654(r31)
	PPC_STORE_U16(ctx.r31.u32 + 654, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15616
	ctx.r3.s64 = ctx.r6.s64 + -15616;
	// bl 0x8224c498
	ctx.lr = 0x8228AA9C;
	sub_8224C498(ctx, base);
	// sth r3,656(r31)
	PPC_STORE_U16(ctx.r31.u32 + 656, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15640
	ctx.r3.s64 = ctx.r5.s64 + -15640;
	// bl 0x8224c498
	ctx.lr = 0x8228AAAC;
	sub_8224C498(ctx, base);
	// sth r3,658(r31)
	PPC_STORE_U16(ctx.r31.u32 + 658, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15664
	ctx.r3.s64 = ctx.r4.s64 + -15664;
	// bl 0x8224c498
	ctx.lr = 0x8228AABC;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,660(r31)
	PPC_STORE_U16(ctx.r31.u32 + 660, ctx.r11.u16);
	// addi r3,r3,-15684
	ctx.r3.s64 = ctx.r3.s64 + -15684;
	// bl 0x8224c498
	ctx.lr = 0x8228AAD0;
	sub_8224C498(ctx, base);
	// sth r3,662(r31)
	PPC_STORE_U16(ctx.r31.u32 + 662, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15708
	ctx.r3.s64 = ctx.r10.s64 + -15708;
	// bl 0x8224c498
	ctx.lr = 0x8228AAE0;
	sub_8224C498(ctx, base);
	// sth r3,664(r31)
	PPC_STORE_U16(ctx.r31.u32 + 664, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15732
	ctx.r3.s64 = ctx.r9.s64 + -15732;
	// bl 0x8224c498
	ctx.lr = 0x8228AAF0;
	sub_8224C498(ctx, base);
	// sth r3,666(r31)
	PPC_STORE_U16(ctx.r31.u32 + 666, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15756
	ctx.r3.s64 = ctx.r8.s64 + -15756;
	// bl 0x8224c498
	ctx.lr = 0x8228AB00;
	sub_8224C498(ctx, base);
	// sth r3,668(r31)
	PPC_STORE_U16(ctx.r31.u32 + 668, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15768
	ctx.r3.s64 = ctx.r7.s64 + -15768;
	// bl 0x8224c498
	ctx.lr = 0x8228AB10;
	sub_8224C498(ctx, base);
	// sth r3,670(r31)
	PPC_STORE_U16(ctx.r31.u32 + 670, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15780
	ctx.r3.s64 = ctx.r6.s64 + -15780;
	// bl 0x8224c498
	ctx.lr = 0x8228AB20;
	sub_8224C498(ctx, base);
	// sth r3,672(r31)
	PPC_STORE_U16(ctx.r31.u32 + 672, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15792
	ctx.r3.s64 = ctx.r5.s64 + -15792;
	// bl 0x8224c498
	ctx.lr = 0x8228AB30;
	sub_8224C498(ctx, base);
	// sth r3,674(r31)
	PPC_STORE_U16(ctx.r31.u32 + 674, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15804
	ctx.r3.s64 = ctx.r4.s64 + -15804;
	// bl 0x8224c498
	ctx.lr = 0x8228AB40;
	sub_8224C498(ctx, base);
	// sth r3,676(r31)
	PPC_STORE_U16(ctx.r31.u32 + 676, ctx.r3.u16);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-15816
	ctx.r3.s64 = ctx.r3.s64 + -15816;
	// bl 0x8224c498
	ctx.lr = 0x8228AB50;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r11,678(r31)
	PPC_STORE_U16(ctx.r31.u32 + 678, ctx.r11.u16);
	// bl 0x8224c498
	ctx.lr = 0x8228AB60;
	sub_8224C498(ctx, base);
	// sth r3,680(r31)
	PPC_STORE_U16(ctx.r31.u32 + 680, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15824
	ctx.r3.s64 = ctx.r10.s64 + -15824;
	// bl 0x8224c498
	ctx.lr = 0x8228AB70;
	sub_8224C498(ctx, base);
	// sth r3,682(r31)
	PPC_STORE_U16(ctx.r31.u32 + 682, ctx.r3.u16);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r3,r9,28332
	ctx.r3.s64 = ctx.r9.s64 + 28332;
	// bl 0x8224c498
	ctx.lr = 0x8228AB80;
	sub_8224C498(ctx, base);
	// sth r3,684(r31)
	PPC_STORE_U16(ctx.r31.u32 + 684, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15832
	ctx.r3.s64 = ctx.r8.s64 + -15832;
	// bl 0x8224c498
	ctx.lr = 0x8228AB90;
	sub_8224C498(ctx, base);
	// sth r3,686(r31)
	PPC_STORE_U16(ctx.r31.u32 + 686, ctx.r3.u16);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r3,r7,21964
	ctx.r3.s64 = ctx.r7.s64 + 21964;
	// bl 0x8224c498
	ctx.lr = 0x8228ABA0;
	sub_8224C498(ctx, base);
	// sth r3,688(r31)
	PPC_STORE_U16(ctx.r31.u32 + 688, ctx.r3.u16);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r3,r6,2616
	ctx.r3.s64 = ctx.r6.s64 + 2616;
	// bl 0x8224c498
	ctx.lr = 0x8228ABB0;
	sub_8224C498(ctx, base);
	// sth r3,690(r31)
	PPC_STORE_U16(ctx.r31.u32 + 690, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15840
	ctx.r3.s64 = ctx.r5.s64 + -15840;
	// bl 0x8224c498
	ctx.lr = 0x8228ABC0;
	sub_8224C498(ctx, base);
	// sth r3,692(r31)
	PPC_STORE_U16(ctx.r31.u32 + 692, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15844
	ctx.r3.s64 = ctx.r4.s64 + -15844;
	// bl 0x8224c498
	ctx.lr = 0x8228ABD0;
	sub_8224C498(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// sth r11,694(r31)
	PPC_STORE_U16(ctx.r31.u32 + 694, ctx.r11.u16);
	// addi r3,r3,-25448
	ctx.r3.s64 = ctx.r3.s64 + -25448;
	// bl 0x8224c498
	ctx.lr = 0x8228ABE4;
	sub_8224C498(ctx, base);
	// sth r3,696(r31)
	PPC_STORE_U16(ctx.r31.u32 + 696, ctx.r3.u16);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r3,r10,-15856
	ctx.r3.s64 = ctx.r10.s64 + -15856;
	// bl 0x8224c498
	ctx.lr = 0x8228ABF4;
	sub_8224C498(ctx, base);
	// sth r3,698(r31)
	PPC_STORE_U16(ctx.r31.u32 + 698, ctx.r3.u16);
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// addi r3,r9,-15868
	ctx.r3.s64 = ctx.r9.s64 + -15868;
	// bl 0x8224c498
	ctx.lr = 0x8228AC04;
	sub_8224C498(ctx, base);
	// sth r3,700(r31)
	PPC_STORE_U16(ctx.r31.u32 + 700, ctx.r3.u16);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r3,r8,-15884
	ctx.r3.s64 = ctx.r8.s64 + -15884;
	// bl 0x8224c498
	ctx.lr = 0x8228AC14;
	sub_8224C498(ctx, base);
	// sth r3,702(r31)
	PPC_STORE_U16(ctx.r31.u32 + 702, ctx.r3.u16);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// addi r3,r7,-15896
	ctx.r3.s64 = ctx.r7.s64 + -15896;
	// bl 0x8224c498
	ctx.lr = 0x8228AC24;
	sub_8224C498(ctx, base);
	// sth r3,704(r31)
	PPC_STORE_U16(ctx.r31.u32 + 704, ctx.r3.u16);
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// addi r3,r6,-15912
	ctx.r3.s64 = ctx.r6.s64 + -15912;
	// bl 0x8224c498
	ctx.lr = 0x8228AC34;
	sub_8224C498(ctx, base);
	// sth r3,706(r31)
	PPC_STORE_U16(ctx.r31.u32 + 706, ctx.r3.u16);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// addi r3,r5,-15928
	ctx.r3.s64 = ctx.r5.s64 + -15928;
	// bl 0x8224c498
	ctx.lr = 0x8228AC44;
	sub_8224C498(ctx, base);
	// sth r3,708(r31)
	PPC_STORE_U16(ctx.r31.u32 + 708, ctx.r3.u16);
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// addi r3,r4,-15944
	ctx.r3.s64 = ctx.r4.s64 + -15944;
	// bl 0x8224c498
	ctx.lr = 0x8228AC54;
	sub_8224C498(ctx, base);
	// sth r3,710(r31)
	PPC_STORE_U16(ctx.r31.u32 + 710, ctx.r3.u16);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228AC60"))) PPC_WEAK_FUNC(sub_8228AC60);
PPC_FUNC_IMPL(__imp__sub_8228AC60) {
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
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
	// lwz r31,24(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
loc_8228AC80:
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228acc4
	if (ctx.cr6.eq) goto loc_8228ACC4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 + 120;
	// cmpwi cr6,r11,33
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 33, ctx.xer);
	// blt cr6,0x8228ac80
	if (ctx.cr6.lt) goto loc_8228AC80;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-11816
	ctx.r4.s64 = ctx.r11.s64 + -11816;
	// bl 0x8229a2d8
	ctx.lr = 0x8228ACAC;
	sub_8229A2D8(ctx, base);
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
loc_8228ACC4:
	// li r5,120
	ctx.r5.s64 = 120;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8228ACD4;
	sub_825A8B10(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8228ACF4"))) PPC_WEAK_FUNC(sub_8228ACF4);
PPC_FUNC_IMPL(__imp__sub_8228ACF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228ACF8"))) PPC_WEAK_FUNC(sub_8228ACF8);
PPC_FUNC_IMPL(__imp__sub_8228ACF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 284);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228AD18"))) PPC_WEAK_FUNC(sub_8228AD18);
PPC_FUNC_IMPL(__imp__sub_8228AD18) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,320(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8228ad44
	if (cr6.eq) goto loc_8228AD44;
	// lfs f0,568(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 568);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,572(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 572);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,576(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 576);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
loc_8228AD44:
	// lwz r11,316(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f12,52(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228AD64"))) PPC_WEAK_FUNC(sub_8228AD64);
PPC_FUNC_IMPL(__imp__sub_8228AD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228AD68"))) PPC_WEAK_FUNC(sub_8228AD68);
PPC_FUNC_IMPL(__imp__sub_8228AD68) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,320(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8228ad98
	if (cr6.eq) goto loc_8228AD98;
	// lfs f12,576(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 576);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// lfs f0,568(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 568);
	f0.f64 = double(temp.f32);
	// lfs f13,572(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 572);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f11,f0,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * f0.f64 + ctx.f12.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fsqrts f1,f10
	ctx.f1.f64 = double(float(sqrt(ctx.f10.f64)));
	// blr 
	return;
loc_8228AD98:
	// lwz r11,316(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// lfs f12,52(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// lfs f0,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	f0.f64 = double(temp.f32);
	// lfs f13,48(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f11,f0,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * f0.f64 + ctx.f12.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fsqrts f1,f10
	ctx.f1.f64 = double(float(sqrt(ctx.f10.f64)));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228ADBC"))) PPC_WEAK_FUNC(sub_8228ADBC);
PPC_FUNC_IMPL(__imp__sub_8228ADBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228ADC0"))) PPC_WEAK_FUNC(sub_8228ADC0);
PPC_FUNC_IMPL(__imp__sub_8228ADC0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 284);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f13,292(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 292);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 320);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228ae00
	if (cr6.eq) goto loc_8228AE00;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,1480
	ctx.r9.s64 = r11.s64 + 1480;
	// addi r8,r10,1468
	ctx.r8.s64 = ctx.r10.s64 + 1468;
	// b 0x8228ae10
	goto loc_8228AE10;
loc_8228AE00:
	// lis r11,-32162
	r11.s64 = -2107768832;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// addi r9,r11,25888
	ctx.r9.s64 = r11.s64 + 25888;
	// addi r8,r10,25876
	ctx.r8.s64 = ctx.r10.s64 + 25876;
loc_8228AE10:
	// lfs f0,8(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f12,8824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f11,f12,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fadds f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 + f0.f64));
	// stfs f9,8(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228AE30"))) PPC_WEAK_FUNC(sub_8228AE30);
PPC_FUNC_IMPL(__imp__sub_8228AE30) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,320(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228ae64
	if (ctx.cr6.eq) goto loc_8228AE64;
	// bl 0x82218eb0
	ctx.lr = 0x8228AE60;
	sub_82218EB0(ctx, base);
	// b 0x8228aee4
	goto loc_8228AEE4;
loc_8228AE64:
	// lwz r3,316(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// lwz r10,2332(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2332);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228ae84
	if (ctx.cr6.eq) goto loc_8228AE84;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82284ee8
	ctx.lr = 0x8228AE80;
	sub_82284EE8(ctx, base);
	// b 0x8228aee4
	goto loc_8228AEE4;
loc_8228AE84:
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,16
	ctx.r9.s64 = 16;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8228aed4
	if (ctx.cr6.eq) goto loc_8228AED4;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r9,r10,-4856
	ctx.r9.s64 = ctx.r10.s64 + -4856;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lhz r4,656(r9)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + 656);
	// bl 0x8227abd0
	ctx.lr = 0x8228AEB0;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228aed4
	if (ctx.cr6.eq) goto loc_8228AED4;
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// b 0x8228aee4
	goto loc_8228AEE4;
loc_8228AED4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,316(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// bl 0x82229d08
	ctx.lr = 0x8228AEE4;
	sub_82229D08(ctx, base);
loc_8228AEE4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_8228AEFC"))) PPC_WEAK_FUNC(sub_8228AEFC);
PPC_FUNC_IMPL(__imp__sub_8228AEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228AF00"))) PPC_WEAK_FUNC(sub_8228AF00);
PPC_FUNC_IMPL(__imp__sub_8228AF00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,320(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228af30
	if (ctx.cr6.eq) goto loc_8228AF30;
	// bl 0x82218f98
	ctx.lr = 0x8228AF20;
	sub_82218F98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8228AF30:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82229e98
	ctx.lr = 0x8228AF40;
	sub_82229E98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228AF50"))) PPC_WEAK_FUNC(sub_8228AF50);
PPC_FUNC_IMPL(__imp__sub_8228AF50) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,320(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228af64
	if (ctx.cr6.eq) goto loc_8228AF64;
	// b 0x82218f00
	sub_82218F00(ctx, base);
	return;
loc_8228AF64:
	// lwz r3,316(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// b 0x82229d08
	sub_82229D08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228AF6C"))) PPC_WEAK_FUNC(sub_8228AF6C);
PPC_FUNC_IMPL(__imp__sub_8228AF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228AF70"))) PPC_WEAK_FUNC(sub_8228AF70);
PPC_FUNC_IMPL(__imp__sub_8228AF70) {
	PPC_FUNC_PROLOGUE();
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
	// lis r11,-32048
	r11.s64 = -2100297728;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r8,r11,25224
	ctx.r8.s64 = r11.s64 + 25224;
	// lwz r9,92(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// lwz r10,56(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x8228afd4
	if (cr6.eq) goto loc_8228AFD4;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// lwz r4,88(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 284);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82280968
	ctx.lr = 0x8228AFC8;
	sub_82280968(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228afd4
	if (cr6.eq) goto loc_8228AFD4;
	// stw r3,88(r31)
	PPC_STORE_U32(r31.u32 + 88, ctx.r3.u32);
loc_8228AFD4:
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

__attribute__((alias("__imp__sub_8228AFE8"))) PPC_WEAK_FUNC(sub_8228AFE8);
PPC_FUNC_IMPL(__imp__sub_8228AFE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228AFF0;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-960(r1)
	ea = -960 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lbz r11,100(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228b0f0
	if (!ctx.cr6.eq) goto loc_8228B0F0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r10,64
	ctx.r10.s64 = 64;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// li r5,-2
	ctx.r5.s64 = -2;
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f1,5396(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 5396);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82283c58
	ctx.lr = 0x8228B05C;
	sub_82283C58(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228b084
	if (ctx.cr6.eq) goto loc_8228B084;
	// stw r3,96(r28)
	PPC_STORE_U32(ctx.r28.u32 + 96, ctx.r3.u32);
	// rotlwi r3,r3,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stb r30,101(r28)
	PPC_STORE_U8(ctx.r28.u32 + 101, ctx.r30.u8);
	// stb r27,100(r28)
	PPC_STORE_U8(ctx.r28.u32 + 100, ctx.r27.u8);
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228B084:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228b0e8
	if (ctx.cr6.eq) goto loc_8228B0E8;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lfs f31,-11788(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -11788);
	ctx.f31.f64 = double(temp.f32);
	// ble cr6,0x8228b0e4
	if (!ctx.cr6.gt) goto loc_8228B0E4;
	// addi r31,r1,128
	ctx.r31.s64 = ctx.r1.s64 + 128;
loc_8228B0A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b0d0
	if (ctx.cr6.eq) goto loc_8228B0D0;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// bl 0x822db668
	ctx.lr = 0x8228B0C0;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x8228b0d0
	if (!ctx.cr6.lt) goto loc_8228B0D0;
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
loc_8228B0D0:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8228b0a8
	if (ctx.cr6.lt) goto loc_8228B0A8;
loc_8228B0E4:
	// stw r29,96(r28)
	PPC_STORE_U32(ctx.r28.u32 + 96, ctx.r29.u32);
loc_8228B0E8:
	// stb r27,101(r28)
	PPC_STORE_U8(ctx.r28.u32 + 101, ctx.r27.u8);
	// stb r27,100(r28)
	PPC_STORE_U8(ctx.r28.u32 + 100, ctx.r27.u8);
loc_8228B0F0:
	// lwz r3,96(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B100"))) PPC_WEAK_FUNC(sub_8228B100);
PPC_FUNC_IMPL(__imp__sub_8228B100) {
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
	// stwu r1,-928(r1)
	ea = -928 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lbz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228b1ac
	if (!ctx.cr6.eq) goto loc_8228B1AC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r10,64
	ctx.r10.s64 = 64;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f1,5396(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 5396);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82283c58
	ctx.lr = 0x8228B178;
	sub_82283C58(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228b190
	if (ctx.cr6.eq) goto loc_8228B190;
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// stb r30,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r30.u8);
	// b 0x8228b1a8
	goto loc_8228B1A8;
loc_8228B190:
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228b1a4
	if (ctx.cr6.eq) goto loc_8228B1A4;
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
loc_8228B1A4:
	// stb r11,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r11.u8);
loc_8228B1A8:
	// stb r11,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
loc_8228B1AC:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r1,r1,928
	ctx.r1.s64 = ctx.r1.s64 + 928;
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

__attribute__((alias("__imp__sub_8228B1C8"))) PPC_WEAK_FUNC(sub_8228B1C8);
PPC_FUNC_IMPL(__imp__sub_8228B1C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-896(r1)
	ea = -896 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,64
	ctx.r9.s64 = 64;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r31,-32255
	ctx.r31.s64 = -2113863680;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r1,108
	ctx.r10.s64 = ctx.r1.s64 + 108;
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// li r5,-2
	ctx.r5.s64 = -2;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f1,5396(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 5396);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82283c58
	ctx.lr = 0x8228B22C;
	sub_82283C58(ctx, base);
	// addi r1,r1,896
	ctx.r1.s64 = ctx.r1.s64 + 896;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B240"))) PPC_WEAK_FUNC(sub_8228B240);
PPC_FUNC_IMPL(__imp__sub_8228B240) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stb r11,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B24C"))) PPC_WEAK_FUNC(sub_8228B24C);
PPC_FUNC_IMPL(__imp__sub_8228B24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B250"))) PPC_WEAK_FUNC(sub_8228B250);
PPC_FUNC_IMPL(__imp__sub_8228B250) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8228B258;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b280
	if (ctx.cr6.eq) goto loc_8228B280;
	// lwz r30,324(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// b 0x8228b284
	goto loc_8228B284;
loc_8228B280:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_8228B284:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// beq cr6,0x8228b2c4
	if (ctx.cr6.eq) goto loc_8228B2C4;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228b2c4
	if (ctx.cr6.eq) goto loc_8228B2C4;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228b2c4
	if (ctx.cr6.eq) goto loc_8228B2C4;
	// lwz r10,56(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8228b2c4
	if (ctx.cr6.lt) goto loc_8228B2C4;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ffd18
	ctx.lr = 0x8228B2C0;
	sub_821FFD18(ctx, base);
	// stw r26,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r26.u32);
loc_8228B2C4:
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplw cr6,r11,r28
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x8228b3f4
	if (ctx.cr6.eq) goto loc_8228B3F4;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8228b2fc
	if (ctx.cr6.eq) goto loc_8228B2FC;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228b310
	if (ctx.cr6.eq) goto loc_8228B310;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228b2fc
	if (ctx.cr6.eq) goto loc_8228B2FC;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ffd18
	ctx.lr = 0x8228B2F8;
	sub_821FFD18(ctx, base);
	// stw r26,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r26.u32);
loc_8228B2FC:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228b310
	if (ctx.cr6.eq) goto loc_8228B310;
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
loc_8228B310:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// lwz r30,320(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// beq cr6,0x8228b34c
	if (ctx.cr6.eq) goto loc_8228B34C;
	// lwz r11,324(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b34c
	if (ctx.cr6.eq) goto loc_8228B34C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// addi r9,r11,1000
	ctx.r9.s64 = ctx.r11.s64 + 1000;
	// stw r9,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// b 0x8228b350
	goto loc_8228B350;
loc_8228B34C:
	// stw r26,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r26.u32);
loc_8228B350:
	// stw r28,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r28.u32);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8228b384
	if (ctx.cr6.eq) goto loc_8228B384;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f18
	ctx.lr = 0x8228B364;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228b384
	if (ctx.cr6.eq) goto loc_8228B384;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,550(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 550);
	// bl 0x82275a88
	ctx.lr = 0x8228B384;
	sub_82275A88(ctx, base);
loc_8228B384:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228b3f4
	if (ctx.cr6.eq) goto loc_8228B3F4;
	// lbz r11,1976(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1976);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b3a4
	if (ctx.cr6.eq) goto loc_8228B3A4;
	// stb r26,1976(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1976, ctx.r26.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821f5680
	ctx.lr = 0x8228B3A4;
	sub_821F5680(ctx, base);
loc_8228B3A4:
	// lwz r11,196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// stw r26,2044(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2044, ctx.r26.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r26,2088(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2088, ctx.r26.u32);
	// beq cr6,0x8228b3e8
	if (ctx.cr6.eq) goto loc_8228B3E8;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8228b3e8
	if (ctx.cr6.eq) goto loc_8228B3E8;
	// lwz r11,324(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b3e8
	if (ctx.cr6.eq) goto loc_8228B3E8;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r4,r30,3448
	ctx.r4.s64 = ctx.r30.s64 + 3448;
	// stb r11,3460(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3460, ctx.r11.u8);
	// lwz r3,324(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// bl 0x8228ae30
	ctx.lr = 0x8228B3E0;
	sub_8228AE30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228B3E8:
	// stb r26,3460(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3460, ctx.r26.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82218ce0
	ctx.lr = 0x8228B3F4;
	sub_82218CE0(ctx, base);
loc_8228B3F4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B3FC"))) PPC_WEAK_FUNC(sub_8228B3FC);
PPC_FUNC_IMPL(__imp__sub_8228B3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B400"))) PPC_WEAK_FUNC(sub_8228B400);
PPC_FUNC_IMPL(__imp__sub_8228B400) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,25224
	ctx.r9.s64 = r11.s64 + 25224;
	// lwz r8,24(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
loc_8228B418:
	// lbz r7,98(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 98);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8228b438
	if (cr6.eq) goto loc_8228B438;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// slw r6,r9,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r7.u8 & 0x3F));
	// and r5,r6,r3
	ctx.r5.u64 = ctx.r6.u64 & ctx.r3.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x8228b450
	if (!cr6.eq) goto loc_8228B450;
loc_8228B438:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, ctx.xer);
	// blt cr6,0x8228b418
	if (cr6.lt) goto loc_8228B418;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8228B450:
	// mulli r11,r10,120
	r11.s64 = ctx.r10.s64 * 120;
	// add r3,r11,r8
	ctx.r3.u64 = r11.u64 + ctx.r8.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B45C"))) PPC_WEAK_FUNC(sub_8228B45C);
PPC_FUNC_IMPL(__imp__sub_8228B45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B460"))) PPC_WEAK_FUNC(sub_8228B460);
PPC_FUNC_IMPL(__imp__sub_8228B460) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// li r10,120
	ctx.r10.s64 = 120;
	// addi r9,r11,25224
	ctx.r9.s64 = r11.s64 + 25224;
	// lwz r9,24(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// subf r8,r9,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r9.s64;
	// divw r11,r8,r10
	r11.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, ctx.xer);
	// bge cr6,0x8228b4c4
	if (!cr6.lt) goto loc_8228B4C4;
	// mulli r11,r10,120
	r11.s64 = ctx.r10.s64 * 120;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8228B494:
	// lbz r7,98(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 98);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8228b4b4
	if (cr6.eq) goto loc_8228B4B4;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// slw r6,r8,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r7.u8 & 0x3F));
	// and r5,r6,r4
	ctx.r5.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x8228b4cc
	if (!cr6.eq) goto loc_8228B4CC;
loc_8228B4B4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, ctx.xer);
	// blt cr6,0x8228b494
	if (cr6.lt) goto loc_8228B494;
loc_8228B4C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8228B4CC:
	// mulli r11,r10,120
	r11.s64 = ctx.r10.s64 * 120;
	// add r3,r11,r9
	ctx.r3.u64 = r11.u64 + ctx.r9.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B4D8"))) PPC_WEAK_FUNC(sub_8228B4D8);
PPC_FUNC_IMPL(__imp__sub_8228B4D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32161
	r11.s64 = -2107703296;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-21844
	ctx.r9.s64 = r11.s64 + -21844;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B4EC"))) PPC_WEAK_FUNC(sub_8228B4EC);
PPC_FUNC_IMPL(__imp__sub_8228B4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B4F0"))) PPC_WEAK_FUNC(sub_8228B4F0);
PPC_FUNC_IMPL(__imp__sub_8228B4F0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(r11.s32, ctx.r4.s32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B504"))) PPC_WEAK_FUNC(sub_8228B504);
PPC_FUNC_IMPL(__imp__sub_8228B504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B508"))) PPC_WEAK_FUNC(sub_8228B508);
PPC_FUNC_IMPL(__imp__sub_8228B508) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228B510;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,80(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// cmplw cr6,r11,r31
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x8228b5a4
	if (ctx.cr6.eq) goto loc_8228B5A4;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b53c
	if (ctx.cr6.eq) goto loc_8228B53C;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
	// bl 0x82282e98
	ctx.lr = 0x8228B53C;
	sub_82282E98(ctx, base);
loc_8228B53C:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228b5a4
	if (ctx.cr6.eq) goto loc_8228B5A4;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228b560
	if (!ctx.cr6.eq) goto loc_8228B560;
	// lhz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228b57c
	if (ctx.cr6.eq) goto loc_8228B57C;
loc_8228B560:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8228b580
	if (!ctx.cr6.gt) goto loc_8228B580;
loc_8228B57C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228B580:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8228b5a0
	if (ctx.cr6.eq) goto loc_8228B5A0;
	// bl 0x82283308
	ctx.lr = 0x8228B598;
	sub_82283308(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228B5A0:
	// bl 0x82281188
	ctx.lr = 0x8228B5A4;
	sub_82281188(ctx, base);
loc_8228B5A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B5AC"))) PPC_WEAK_FUNC(sub_8228B5AC);
PPC_FUNC_IMPL(__imp__sub_8228B5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B5B0"))) PPC_WEAK_FUNC(sub_8228B5B0);
PPC_FUNC_IMPL(__imp__sub_8228B5B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,5000
	ctx.r4.s64 = 5000;
	// lwz r3,320(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// b 0x821f2330
	sub_821F2330(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B5C0"))) PPC_WEAK_FUNC(sub_8228B5C0);
PPC_FUNC_IMPL(__imp__sub_8228B5C0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r10,25224
	ctx.r30.s64 = ctx.r10.s64 + 25224;
	// addi r31,r11,-4144
	ctx.r31.s64 = ctx.r11.s64 + -4144;
	// lwz r10,-29560(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -29560);
	// lwz r9,-4144(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4144);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// subf r8,r9,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lwz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r8,r7
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x8228b674
	if (!ctx.cr6.gt) goto loc_8228B674;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// srawi r10,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r9,r10
	temp.s64 = ctx.r10.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r3,324(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// bl 0x8228ae30
	ctx.lr = 0x8228B630;
	sub_8228AE30(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// add r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lwz r10,56(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// addi r6,r31,32
	ctx.r6.s64 = ctx.r31.s64 + 32;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r5,r6
	PPC_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r10.u32);
loc_8228B674:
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

__attribute__((alias("__imp__sub_8228B68C"))) PPC_WEAK_FUNC(sub_8228B68C);
PPC_FUNC_IMPL(__imp__sub_8228B68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B690"))) PPC_WEAK_FUNC(sub_8228B690);
PPC_FUNC_IMPL(__imp__sub_8228B690) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,40
	ctx.r4.s64 = 40;
	// addi r3,r11,-4144
	ctx.r3.s64 = ctx.r11.s64 + -4144;
	// b 0x82288d88
	sub_82288D88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B6A4"))) PPC_WEAK_FUNC(sub_8228B6A4);
PPC_FUNC_IMPL(__imp__sub_8228B6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B6A8"))) PPC_WEAK_FUNC(sub_8228B6A8);
PPC_FUNC_IMPL(__imp__sub_8228B6A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,40
	ctx.r4.s64 = 40;
	// addi r3,r11,-4144
	ctx.r3.s64 = ctx.r11.s64 + -4144;
	// b 0x82288d98
	sub_82288D98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B6BC"))) PPC_WEAK_FUNC(sub_8228B6BC);
PPC_FUNC_IMPL(__imp__sub_8228B6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B6C0"))) PPC_WEAK_FUNC(sub_8228B6C0);
PPC_FUNC_IMPL(__imp__sub_8228B6C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31946
	r11.s64 = -2093613056;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r11,-4144
	r11.s64 = r11.s64 + -4144;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// li r10,10
	ctx.r10.s64 = 10;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8228B6D8:
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8228b6d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8228B6D8;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
loc_8228B6F0:
	// lwz r10,24(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// cmpwi cr6,r11,3960
	cr6.compare<int32_t>(r11.s32, 3960, ctx.xer);
	// stb r8,102(r10)
	PPC_STORE_U8(ctx.r10.u32 + 102, ctx.r8.u8);
	// blt cr6,0x8228b6f0
	if (cr6.lt) goto loc_8228B6F0;
	// b 0x8221cc50
	sub_8221CC50(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B70C"))) PPC_WEAK_FUNC(sub_8228B70C);
PPC_FUNC_IMPL(__imp__sub_8228B70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B710"))) PPC_WEAK_FUNC(sub_8228B710);
PPC_FUNC_IMPL(__imp__sub_8228B710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b728
	if (cr6.eq) goto loc_8228B728;
	// li r11,1
	r11.s64 = 1;
	// stb r11,18(r10)
	PPC_STORE_U8(ctx.r10.u32 + 18, r11.u8);
loc_8228B728:
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lis r8,4194
	ctx.r8.s64 = 274857984;
	// addi r7,r9,25224
	ctx.r7.s64 = ctx.r9.s64 + 25224;
	// ori r6,r8,19923
	ctx.r6.u64 = ctx.r8.u64 | 19923;
	// lhz r5,140(r11)
	ctx.r5.u64 = PPC_LOAD_U16(r11.u32 + 140);
	// lwz r11,56(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 56);
	// mulli r9,r5,50
	ctx.r9.s64 = ctx.r5.s64 * 50;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + r11.u64;
	// mulhw r3,r4,r6
	ctx.r3.s64 = (int64_t(ctx.r4.s32) * int64_t(ctx.r6.s32)) >> 32;
	// srawi r11,r3,6
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3F) != 0);
	r11.s64 = ctx.r3.s32 >> 6;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// mulli r9,r11,1000
	ctx.r9.s64 = r11.s64 * 1000;
	// subf. r8,r9,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r9.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq 0x8228b770
	if (cr0.eq) goto loc_8228B770;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8228B770:
	// lbz r11,18(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b78c
	if (cr6.eq) goto loc_8228B78C;
	// li r11,0
	r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,18(r10)
	PPC_STORE_U8(ctx.r10.u32 + 18, r11.u8);
	// blr 
	return;
loc_8228B78C:
	// lwz r11,96(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b7a8
	if (cr6.eq) goto loc_8228B7A8;
	// lhz r11,92(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x8228b7ac
	if (!cr6.eq) goto loc_8228B7AC;
loc_8228B7A8:
	// li r11,1
	r11.s64 = 1;
loc_8228B7AC:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228B7B4"))) PPC_WEAK_FUNC(sub_8228B7B4);
PPC_FUNC_IMPL(__imp__sub_8228B7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B7B8"))) PPC_WEAK_FUNC(sub_8228B7B8);
PPC_FUNC_IMPL(__imp__sub_8228B7B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8228B7C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r10,52(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228b7e0
	if (ctx.cr6.eq) goto loc_8228B7E0;
	// lwz r11,324(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 324);
	// b 0x8228b7e4
	goto loc_8228B7E4;
loc_8228B7E0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8228B7E4:
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228b844
	if (ctx.cr6.eq) goto loc_8228B844;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b800
	if (ctx.cr6.eq) goto loc_8228B800;
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
loc_8228B800:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r31,320(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// stw r28,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r28.u32);
	// stw r28,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r28.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228b844
	if (ctx.cr6.eq) goto loc_8228B844;
	// lbz r11,1976(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1976);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b830
	if (ctx.cr6.eq) goto loc_8228B830;
	// stb r28,1976(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1976, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f5680
	ctx.lr = 0x8228B830;
	sub_821F5680(ctx, base);
loc_8228B830:
	// stw r28,2044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2044, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,2088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2088, ctx.r28.u32);
	// stb r28,3460(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3460, ctx.r28.u8);
	// bl 0x82218ce0
	ctx.lr = 0x8228B844;
	sub_82218CE0(ctx, base);
loc_8228B844:
	// lwz r11,80(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b858
	if (ctx.cr6.eq) goto loc_8228B858;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82282e98
	ctx.lr = 0x8228B858;
	sub_82282E98(ctx, base);
loc_8228B858:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82281428
	ctx.lr = 0x8228B860;
	sub_82281428(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,-1
	ctx.r3.s64 = -1;
	// lwz r27,4(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// bl 0x8228b400
	ctx.lr = 0x8228B874;
	sub_8228B400(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8228b914
	if (ctx.cr6.eq) goto loc_8228B914;
	// li r26,2046
	ctx.r26.s64 = 2046;
loc_8228B884:
	// cmplw cr6,r29,r30
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8228b8fc
	if (ctx.cr6.eq) goto loc_8228B8FC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r31,320(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228b8ac
	if (ctx.cr6.eq) goto loc_8228B8AC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f22a0
	ctx.lr = 0x8228B8AC;
	sub_821F22A0(ctx, base);
loc_8228B8AC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b8d4
	if (ctx.cr6.eq) goto loc_8228B8D4;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,88(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// lhz r8,140(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// cmpw cr6,r9,r8
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x8228b8d4
	if (!ctx.cr6.eq) goto loc_8228B8D4;
	// stw r26,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r26.u32);
loc_8228B8D4:
	// lwz r11,52(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228b8fc
	if (ctx.cr6.eq) goto loc_8228B8FC;
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplw cr6,r10,r30
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8228b8fc
	if (!ctx.cr6.eq) goto loc_8228B8FC;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// stw r28,324(r11)
	PPC_STORE_U32(ctx.r11.u32 + 324, ctx.r28.u32);
	// beq cr6,0x8228b8fc
	if (ctx.cr6.eq) goto loc_8228B8FC;
	// stb r28,3460(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3460, ctx.r28.u8);
loc_8228B8FC:
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228b460
	ctx.lr = 0x8228B908;
	sub_8228B460(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8228b884
	if (!ctx.cr6.eq) goto loc_8228B884;
loc_8228B914:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228B91C"))) PPC_WEAK_FUNC(sub_8228B91C);
PPC_FUNC_IMPL(__imp__sub_8228B91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B920"))) PPC_WEAK_FUNC(sub_8228B920);
PPC_FUNC_IMPL(__imp__sub_8228B920) {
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
	// bl 0x8234cad8
	ctx.lr = 0x8228B93C;
	sub_8234CAD8(ctx, base);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x8227b0b8
	ctx.lr = 0x8228B944;
	sub_8227B0B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228b7b8
	ctx.lr = 0x8228B94C;
	sub_8228B7B8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,324(r11)
	PPC_STORE_U32(ctx.r11.u32 + 324, ctx.r31.u32);
	// bl 0x82247da8
	ctx.lr = 0x8228B960;
	sub_82247DA8(ctx, base);
	// stb r31,102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 102, ctx.r31.u8);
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

__attribute__((alias("__imp__sub_8228B97C"))) PPC_WEAK_FUNC(sub_8228B97C);
PPC_FUNC_IMPL(__imp__sub_8228B97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B980"))) PPC_WEAK_FUNC(sub_8228B980);
PPC_FUNC_IMPL(__imp__sub_8228B980) {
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
	// bl 0x8234cad8
	ctx.lr = 0x8228B99C;
	sub_8234CAD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228b7b8
	ctx.lr = 0x8228B9A4;
	sub_8228B7B8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,324(r11)
	PPC_STORE_U32(ctx.r11.u32 + 324, ctx.r31.u32);
	// bl 0x82247da8
	ctx.lr = 0x8228B9B8;
	sub_82247DA8(ctx, base);
	// stb r31,102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 102, ctx.r31.u8);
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

__attribute__((alias("__imp__sub_8228B9D4"))) PPC_WEAK_FUNC(sub_8228B9D4);
PPC_FUNC_IMPL(__imp__sub_8228B9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228B9D8"))) PPC_WEAK_FUNC(sub_8228B9D8);
PPC_FUNC_IMPL(__imp__sub_8228B9D8) {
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
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r11,-11468
	ctx.r3.s64 = ctx.r11.s64 + -11468;
	// bl 0x822eba78
	ctx.lr = 0x8228B9F4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228B9F8;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228BA08"))) PPC_WEAK_FUNC(sub_8228BA08);
PPC_FUNC_IMPL(__imp__sub_8228BA08) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8228BA28;
	sub_822BC9B8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,8552
	ctx.r4.s64 = ctx.r11.s64 + 8552;
	// bl 0x822eb6c0
	ctx.lr = 0x8228BA38;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ba50
	if (!ctx.cr6.eq) goto loc_8228BA50;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228b4f0
	ctx.lr = 0x8228BA4C;
	sub_8228B4F0(ctx, base);
	// b 0x8228bab4
	goto loc_8228BAB4;
loc_8228BA50:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8544
	ctx.r4.s64 = ctx.r11.s64 + 8544;
	// bl 0x822eb6c0
	ctx.lr = 0x8228BA60;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ba78
	if (!ctx.cr6.eq) goto loc_8228BA78;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228b4f0
	ctx.lr = 0x8228BA74;
	sub_8228B4F0(ctx, base);
	// b 0x8228bab4
	goto loc_8228BAB4;
loc_8228BA78:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8536
	ctx.r4.s64 = ctx.r11.s64 + 8536;
	// bl 0x822eb6c0
	ctx.lr = 0x8228BA88;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228baa0
	if (!ctx.cr6.eq) goto loc_8228BAA0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228b4f0
	ctx.lr = 0x8228BA9C;
	sub_8228B4F0(ctx, base);
	// b 0x8228bab4
	goto loc_8228BAB4;
loc_8228BAA0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,-11432
	ctx.r3.s64 = ctx.r11.s64 + -11432;
	// bl 0x822eba78
	ctx.lr = 0x8228BAB0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228BAB4;
	sub_822B85A0(ctx, base);
loc_8228BAB4:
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

__attribute__((alias("__imp__sub_8228BACC"))) PPC_WEAK_FUNC(sub_8228BACC);
PPC_FUNC_IMPL(__imp__sub_8228BACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228BAD0"))) PPC_WEAK_FUNC(sub_8228BAD0);
PPC_FUNC_IMPL(__imp__sub_8228BAD0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bgtlr cr6
	if (ctx.cr6.gt) return;
	// lis r12,-32215
	ctx.r12.s64 = -2111242240;
	// addi r12,r12,-17672
	ctx.r12.s64 = ctx.r12.s64 + -17672;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8228BB08;
	case 1:
		goto loc_8228BB14;
	case 2:
		goto loc_8228BB20;
	case 3:
		goto loc_8228BB2C;
	default:
		return;
	}
	// lwz r17,-17656(r8)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r8.u32 + -17656);
	// lwz r17,-17644(r8)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r8.u32 + -17644);
	// lwz r17,-17632(r8)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r8.u32 + -17632);
	// lwz r17,-17620(r8)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r8.u32 + -17620);
loc_8228BB08:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,8552
	ctx.r3.s64 = ctx.r11.s64 + 8552;
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
loc_8228BB14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,8544
	ctx.r3.s64 = ctx.r11.s64 + 8544;
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
loc_8228BB20:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,8536
	ctx.r3.s64 = ctx.r11.s64 + 8536;
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
loc_8228BB2C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-11784
	ctx.r3.s64 = ctx.r11.s64 + -11784;
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228BB3C"))) PPC_WEAK_FUNC(sub_8228BB3C);
PPC_FUNC_IMPL(__imp__sub_8228BB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228BB40"))) PPC_WEAK_FUNC(sub_8228BB40);
PPC_FUNC_IMPL(__imp__sub_8228BB40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228BB48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r30,r11,-11728
	ctx.r30.s64 = ctx.r11.s64 + -11728;
	// lwz r4,-11728(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11728);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8228bb90
	if (ctx.cr6.eq) goto loc_8228BB90;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,20
	ctx.r29.s64 = 20;
loc_8228BB68:
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// li r3,0
	ctx.r3.s64 = 0;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// ori r5,r10,16384
	ctx.r5.u64 = ctx.r10.u64 | 16384;
	// bl 0x822b46f0
	ctx.lr = 0x8228BB7C;
	sub_822B46F0(ctx, base);
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8228bb68
	if (!ctx.cr6.eq) goto loc_8228BB68;
loc_8228BB90:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228BB98"))) PPC_WEAK_FUNC(sub_8228BB98);
PPC_FUNC_IMPL(__imp__sub_8228BB98) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,-11728
	ctx.r10.s64 = ctx.r10.s64 + -11728;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228bbc4
	if (ctx.cr6.eq) goto loc_8228BBC4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	return;
loc_8228BBC4:
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r4,8(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// b 0x82276d00
	sub_82276D00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228BBD0"))) PPC_WEAK_FUNC(sub_8228BBD0);
PPC_FUNC_IMPL(__imp__sub_8228BBD0) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// addi r10,r10,-11728
	ctx.r10.s64 = ctx.r10.s64 + -11728;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228bbfc
	if (ctx.cr6.eq) goto loc_8228BBFC;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	return;
loc_8228BBFC:
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r4,8(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// b 0x82276e78
	sub_82276E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228BC08"))) PPC_WEAK_FUNC(sub_8228BC08);
PPC_FUNC_IMPL(__imp__sub_8228BC08) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228bc44
	if (!ctx.cr6.eq) goto loc_8228BC44;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x8228bc50
	if (!ctx.cr6.eq) goto loc_8228BC50;
loc_8228BC44:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228BC50;
	sub_822B8740(ctx, base);
loc_8228BC50:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10912
	ctx.r3.s64 = ctx.r11.s64 + -10912;
	// bl 0x822b85a0
	ctx.lr = 0x8228BC5C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228BC6C"))) PPC_WEAK_FUNC(sub_8228BC6C);
PPC_FUNC_IMPL(__imp__sub_8228BC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228BC70"))) PPC_WEAK_FUNC(sub_8228BC70);
PPC_FUNC_IMPL(__imp__sub_8228BC70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228BC78;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// lhz r10,214(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228bcb4
	if (!ctx.cr6.eq) goto loc_8228BCB4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,212(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r30,r6,r7
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8228bcc4
	if (!ctx.cr6.eq) goto loc_8228BCC4;
loc_8228BCB4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228BCC0;
	sub_822B8740(ctx, base);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_8228BCC4:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// lfs f31,-10852(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -10852);
	ctx.f31.f64 = double(temp.f32);
	// lwzx r11,r7,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228bdf0
	if (ctx.cr6.eq) goto loc_8228BDF0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// slw r27,r10,r11
	ctx.r27.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// bl 0x8228acf8
	ctx.lr = 0x8228BD10;
	sub_8228ACF8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8228b400
	ctx.lr = 0x8228BD18;
	sub_8228B400(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228bde8
	if (ctx.cr6.eq) goto loc_8228BDE8;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r28,120
	ctx.r28.s64 = 120;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
loc_8228BD30:
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r8,r11,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// divw r11,r8,r28
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r28.s32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,320(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r5,2136(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 2136);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// ble cr6,0x8228bdd0
	if (!ctx.cr6.gt) goto loc_8228BDD0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,360(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// rlwinm r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8228bdd0
	if (!ctx.cr6.eq) goto loc_8228BDD0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8221d700
	ctx.lr = 0x8228BD80;
	sub_8221D700(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228bdd0
	if (!ctx.cr6.eq) goto loc_8228BDD0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228acf8
	ctx.lr = 0x8228BD94;
	sub_8228ACF8(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f8,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fmuls f5,f12,f12
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fmadds f0,f6,f6,f4
	ctx.f0.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8228bdd0
	if (!ctx.cr6.lt) goto loc_8228BDD0;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_8228BDD0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228b460
	ctx.lr = 0x8228BDDC;
	sub_8228B460(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8228bd30
	if (!ctx.cr6.eq) goto loc_8228BD30;
loc_8228BDE8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x8228BDF0;
	sub_822B7FD8(ctx, base);
loc_8228BDF0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228BDFC"))) PPC_WEAK_FUNC(sub_8228BDFC);
PPC_FUNC_IMPL(__imp__sub_8228BDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228BE00"))) PPC_WEAK_FUNC(sub_8228BE00);
PPC_FUNC_IMPL(__imp__sub_8228BE00) {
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
	// bl 0x822b7f48
	ctx.lr = 0x8228BE10;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8228be28
	if (ctx.cr6.eq) goto loc_8228BE28;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10848
	ctx.r4.s64 = ctx.r11.s64 + -10848;
	// bl 0x822b86d8
	ctx.lr = 0x8228BE28;
	sub_822B86D8(ctx, base);
loc_8228BE28:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228BE30;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd68
	ctx.lr = 0x8228BE34;
	sub_8221CD68(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228BE44"))) PPC_WEAK_FUNC(sub_8228BE44);
PPC_FUNC_IMPL(__imp__sub_8228BE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228BE48"))) PPC_WEAK_FUNC(sub_8228BE48);
PPC_FUNC_IMPL(__imp__sub_8228BE48) {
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
	// bl 0x822b7f48
	ctx.lr = 0x8228BE58;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8228be70
	if (ctx.cr6.eq) goto loc_8228BE70;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10816
	ctx.r4.s64 = ctx.r11.s64 + -10816;
	// bl 0x822b86d8
	ctx.lr = 0x8228BE70;
	sub_822B86D8(ctx, base);
loc_8228BE70:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228BE78;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228BE7C;
	sub_8221CD20(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// bl 0x822b7f58
	ctx.lr = 0x8228BE90;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228BEA0"))) PPC_WEAK_FUNC(sub_8228BEA0);
PPC_FUNC_IMPL(__imp__sub_8228BEA0) {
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
	// bl 0x822b7f48
	ctx.lr = 0x8228BEB4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8228becc
	if (ctx.cr6.eq) goto loc_8228BECC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10748
	ctx.r4.s64 = ctx.r11.s64 + -10748;
	// bl 0x822b86d8
	ctx.lr = 0x8228BECC;
	sub_822B86D8(ctx, base);
loc_8228BECC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228BED4;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228BED8;
	sub_8221CD20(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8228BEE4;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228BEE8;
	sub_8221CD20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x8228bf24
	if (!ctx.cr6.lt) goto loc_8228BF24;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8228BEFC;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228BF0C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228BF10;
	sub_822B85A0(ctx, base);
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
loc_8228BF24:
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x8228bf5c
	if (!ctx.cr6.lt) goto loc_8228BF5C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8228BF34;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228BF44;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228BF48;
	sub_822B85A0(ctx, base);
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
loc_8228BF5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221ce88
	ctx.lr = 0x8228BF64;
	sub_8221CE88(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8228BF68;
	sub_822B7F58(ctx, base);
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

__attribute__((alias("__imp__sub_8228BF7C"))) PPC_WEAK_FUNC(sub_8228BF7C);
PPC_FUNC_IMPL(__imp__sub_8228BF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228BF80"))) PPC_WEAK_FUNC(sub_8228BF80);
PPC_FUNC_IMPL(__imp__sub_8228BF80) {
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
	// bl 0x822b7f48
	ctx.lr = 0x8228BF98;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x8228bfb0
	if (ctx.cr6.eq) goto loc_8228BFB0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10704
	ctx.r4.s64 = ctx.r11.s64 + -10704;
	// bl 0x822b86d8
	ctx.lr = 0x8228BFB0;
	sub_822B86D8(ctx, base);
loc_8228BFB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228BFB8;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228BFBC;
	sub_8221CD20(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8228BFC8;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228BFCC;
	sub_8221CD20(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x8228BFD8;
	sub_822BC378(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x8228c004
	if (!ctx.cr6.lt) goto loc_8228C004;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8228BFEC;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228BFFC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228C000;
	sub_822B85A0(ctx, base);
	// b 0x8228c038
	goto loc_8228C038;
loc_8228C004:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bge cr6,0x8228c02c
	if (!ctx.cr6.lt) goto loc_8228C02C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8228C014;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228C024;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228C028;
	sub_822B85A0(ctx, base);
	// b 0x8228c038
	goto loc_8228C038;
loc_8228C02C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221ce40
	ctx.lr = 0x8228C038;
	sub_8221CE40(ctx, base);
loc_8228C038:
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

__attribute__((alias("__imp__sub_8228C050"))) PPC_WEAK_FUNC(sub_8228C050);
PPC_FUNC_IMPL(__imp__sub_8228C050) {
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
	// bl 0x822b7f48
	ctx.lr = 0x8228C064;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8228c07c
	if (ctx.cr6.eq) goto loc_8228C07C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10652
	ctx.r4.s64 = ctx.r11.s64 + -10652;
	// bl 0x822b86d8
	ctx.lr = 0x8228C07C;
	sub_822B86D8(ctx, base);
loc_8228C07C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228C084;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228C088;
	sub_8221CD20(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8228C094;
	sub_822BC378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x8228c0d0
	if (!ctx.cr6.lt) goto loc_8228C0D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8228C0A8;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228C0B8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228C0BC;
	sub_822B85A0(ctx, base);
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
loc_8228C0D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221ce20
	ctx.lr = 0x8228C0D8;
	sub_8221CE20(ctx, base);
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

__attribute__((alias("__imp__sub_8228C0EC"))) PPC_WEAK_FUNC(sub_8228C0EC);
PPC_FUNC_IMPL(__imp__sub_8228C0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C0F0"))) PPC_WEAK_FUNC(sub_8228C0F0);
PPC_FUNC_IMPL(__imp__sub_8228C0F0) {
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
	// bl 0x822b7f48
	ctx.lr = 0x8228C104;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8228c11c
	if (ctx.cr6.eq) goto loc_8228C11C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10604
	ctx.r4.s64 = ctx.r11.s64 + -10604;
	// bl 0x822b86d8
	ctx.lr = 0x8228C11C;
	sub_822B86D8(ctx, base);
loc_8228C11C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228C124;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228C128;
	sub_8221CD20(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8228C134;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228C138;
	sub_8221CD20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bge cr6,0x8228c174
	if (!ctx.cr6.lt) goto loc_8228C174;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8228C14C;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228C15C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228C160;
	sub_822B85A0(ctx, base);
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
loc_8228C174:
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x8228c1ac
	if (!ctx.cr6.lt) goto loc_8228C1AC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8228C184;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228C194;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228C198;
	sub_822B85A0(ctx, base);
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
loc_8228C1AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221ce60
	ctx.lr = 0x8228C1B4;
	sub_8221CE60(ctx, base);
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

__attribute__((alias("__imp__sub_8228C1C8"))) PPC_WEAK_FUNC(sub_8228C1C8);
PPC_FUNC_IMPL(__imp__sub_8228C1C8) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c208
	if (!ctx.cr6.eq) goto loc_8228C208;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8228c218
	if (!ctx.cr6.eq) goto loc_8228C218;
loc_8228C208:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C214;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8228C218:
	// bl 0x822b7f48
	ctx.lr = 0x8228C21C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8228c280
	if (!ctx.cr6.eq) goto loc_8228C280;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8228C22C;
	sub_822BC7E0(ctx, base);
	// bl 0x8221cd20
	ctx.lr = 0x8228C230;
	sub_8221CD20(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x8228c268
	if (!ctx.cr6.lt) goto loc_8228C268;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8228C240;
	sub_822BC9B8(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// bl 0x822eba78
	ctx.lr = 0x8228C250;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228C254;
	sub_822B85A0(ctx, base);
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
loc_8228C268:
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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
loc_8228C280:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_8228C29C"))) PPC_WEAK_FUNC(sub_8228C29C);
PPC_FUNC_IMPL(__imp__sub_8228C29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C2A0"))) PPC_WEAK_FUNC(sub_8228C2A0);
PPC_FUNC_IMPL(__imp__sub_8228C2A0) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c2dc
	if (!ctx.cr6.eq) goto loc_8228C2DC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228c2ec
	if (!ctx.cr6.eq) goto loc_8228C2EC;
loc_8228C2DC:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C2E8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228C2EC:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8228c320
	if (!ctx.cr6.gt) goto loc_8228C320;
	// lis r10,-32075
	ctx.r10.s64 = -2102067200;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r10,11600
	ctx.r8.s64 = ctx.r10.s64 + 11600;
	// lhzx r3,r9,r8
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// bl 0x822aea28
	ctx.lr = 0x8228C30C;
	sub_822AEA28(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x8228C310;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8228C320:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b8230
	ctx.lr = 0x8228C32C;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C33C"))) PPC_WEAK_FUNC(sub_8228C33C);
PPC_FUNC_IMPL(__imp__sub_8228C33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C340"))) PPC_WEAK_FUNC(sub_8228C340);
PPC_FUNC_IMPL(__imp__sub_8228C340) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c37c
	if (!ctx.cr6.eq) goto loc_8228C37C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228c38c
	if (!ctx.cr6.eq) goto loc_8228C38C;
loc_8228C37C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C388;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228C38C:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r3,r10,14192
	ctx.r3.s64 = ctx.r10.s64 + 14192;
	// beq cr6,0x8228c3a4
	if (ctx.cr6.eq) goto loc_8228C3A4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823aef68
	ctx.lr = 0x8228C3A4;
	sub_823AEF68(ctx, base);
loc_8228C3A4:
	// bl 0x822b8230
	ctx.lr = 0x8228C3A8;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C3B8"))) PPC_WEAK_FUNC(sub_8228C3B8);
PPC_FUNC_IMPL(__imp__sub_8228C3B8) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c3fc
	if (!ctx.cr6.eq) goto loc_8228C3FC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8228c40c
	if (!ctx.cr6.eq) goto loc_8228C40C;
loc_8228C3FC:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C408;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8228C40C:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8228C418;
	sub_82275970(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228c448
	if (ctx.cr6.eq) goto loc_8228C448;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228c448
	if (ctx.cr6.eq) goto loc_8228C448;
	// lwz r4,324(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8228c448
	if (ctx.cr6.eq) goto loc_8228C448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234d928
	ctx.lr = 0x8228C43C;
	sub_8234D928(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r30,r10,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_8228C448:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8228C450;
	sub_822B7F58(ctx, base);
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

__attribute__((alias("__imp__sub_8228C468"))) PPC_WEAK_FUNC(sub_8228C468);
PPC_FUNC_IMPL(__imp__sub_8228C468) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c4a4
	if (!ctx.cr6.eq) goto loc_8228C4A4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228c4b4
	if (!ctx.cr6.eq) goto loc_8228C4B4;
loc_8228C4A4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C4B0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228C4B4:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lfs f1,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// beq cr6,0x8228c4cc
	if (ctx.cr6.eq) goto loc_8228C4CC;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8228ad68
	ctx.lr = 0x8228C4CC;
	sub_8228AD68(ctx, base);
loc_8228C4CC:
	// bl 0x822b7fd8
	ctx.lr = 0x8228C4D0;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C4E0"))) PPC_WEAK_FUNC(sub_8228C4E0);
PPC_FUNC_IMPL(__imp__sub_8228C4E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c51c
	if (!ctx.cr6.eq) goto loc_8228C51C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228c52c
	if (!ctx.cr6.eq) goto loc_8228C52C;
loc_8228C51C:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C528;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228C52C:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// beq cr6,0x8228c560
	if (ctx.cr6.eq) goto loc_8228C560;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8228af00
	ctx.lr = 0x8228C554;
	sub_8228AF00(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dbe08
	ctx.lr = 0x8228C560;
	sub_822DBE08(ctx, base);
loc_8228C560:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x8228C568;
	sub_822B83D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C578"))) PPC_WEAK_FUNC(sub_8228C578);
PPC_FUNC_IMPL(__imp__sub_8228C578) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228c5b4
	if (!ctx.cr6.eq) goto loc_8228C5B4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,324
	ctx.r7.s64 = ctx.r11.s64 + 324;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228c5c4
	if (!ctx.cr6.eq) goto loc_8228C5C4;
loc_8228C5B4:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// bl 0x822b8740
	ctx.lr = 0x8228C5C0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228C5C4:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// beq cr6,0x8228c5ec
	if (ctx.cr6.eq) goto loc_8228C5EC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8228ae30
	ctx.lr = 0x8228C5EC;
	sub_8228AE30(ctx, base);
loc_8228C5EC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x8228C5F4;
	sub_822B83D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C604"))) PPC_WEAK_FUNC(sub_8228C604);
PPC_FUNC_IMPL(__imp__sub_8228C604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C608"))) PPC_WEAK_FUNC(sub_8228C608);
PPC_FUNC_IMPL(__imp__sub_8228C608) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,-11112
	ctx.r5.s64 = r11.s64 + -11112;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_8228C624:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_8228C62C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - r31.s64;
	// beq cr6,0x8228c650
	if (cr6.eq) goto loc_8228C650;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228c62c
	if (cr6.eq) goto loc_8228C62C;
loc_8228C650:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228c678
	if (cr6.eq) goto loc_8228C678;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,108
	cr6.compare<uint32_t>(ctx.r6.u32, 108, ctx.xer);
	// blt cr6,0x8228c624
	if (cr6.lt) goto loc_8228C624;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8228C678:
	// rlwinm r11,r7,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r5,4
	ctx.r10.s64 = ctx.r5.s64 + 4;
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + r11.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// lwzx r3,r8,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C69C"))) PPC_WEAK_FUNC(sub_8228C69C);
PPC_FUNC_IMPL(__imp__sub_8228C69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C6A0"))) PPC_WEAK_FUNC(sub_8228C6A0);
PPC_FUNC_IMPL(__imp__sub_8228C6A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,-11000
	ctx.r5.s64 = r11.s64 + -11000;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_8228C6BC:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_8228C6C4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - r31.s64;
	// beq cr6,0x8228c6e8
	if (cr6.eq) goto loc_8228C6E8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228c6c4
	if (cr6.eq) goto loc_8228C6C4;
loc_8228C6E8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228c710
	if (cr6.eq) goto loc_8228C710;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,72
	cr6.compare<uint32_t>(ctx.r6.u32, 72, ctx.xer);
	// blt cr6,0x8228c6bc
	if (cr6.lt) goto loc_8228C6BC;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8228C710:
	// rlwinm r11,r7,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r5,4
	ctx.r10.s64 = ctx.r5.s64 + 4;
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + r11.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// lwzx r3,r8,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C734"))) PPC_WEAK_FUNC(sub_8228C734);
PPC_FUNC_IMPL(__imp__sub_8228C734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C738"))) PPC_WEAK_FUNC(sub_8228C738);
PPC_FUNC_IMPL(__imp__sub_8228C738) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31946
	r11.s64 = -2093613056;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,-4088
	ctx.r10.s64 = r11.s64 + -4088;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_8228C748:
	// stb r9,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// addi r8,r10,6144
	ctx.r8.s64 = ctx.r10.s64 + 6144;
	// addi r11,r11,192
	r11.s64 = r11.s64 + 192;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8228c748
	if (cr6.lt) goto loc_8228C748;
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r9,r11,25224
	ctx.r9.s64 = r11.s64 + 25224;
	// stw r10,36(r9)
	PPC_STORE_U32(ctx.r9.u32 + 36, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C76C"))) PPC_WEAK_FUNC(sub_8228C76C);
PPC_FUNC_IMPL(__imp__sub_8228C76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228C770"))) PPC_WEAK_FUNC(sub_8228C770);
PPC_FUNC_IMPL(__imp__sub_8228C770) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228C778;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r4,258(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 258);
	// bl 0x8227abd0
	ctx.lr = 0x8228C79C;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228c7dc
	if (!ctx.cr6.eq) goto loc_8228C7DC;
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x8228C7AC;
	sub_822AEA28(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lhz r8,140(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r11,r11,-10480
	ctx.r11.s64 = ctx.r11.s64 + -10480;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r7,r10,16216
	ctx.r7.s64 = ctx.r10.s64 + 16216;
	// addi r6,r6,-10540
	ctx.r6.s64 = ctx.r6.s64 + -10540;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,103
	ctx.r4.s64 = 103;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8229a700
	ctx.lr = 0x8228C7DC;
	sub_8229A700(ctx, base);
loc_8228C7DC:
	// lwz r3,316(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228c88c
	if (ctx.cr6.eq) goto loc_8228C88C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82229d08
	ctx.lr = 0x8228C7F0;
	sub_82229D08(ctx, base);
	// addi r6,r31,24
	ctx.r6.s64 = ctx.r31.s64 + 24;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82229e98
	ctx.lr = 0x8228C804;
	sub_82229E98(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,48(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// lfs f8,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// lfs f5,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f5,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f4,56(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8228C854;
	sub_822DB948(ctx, base);
	// lfs f2,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f11,f2,f1,f0
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f0.f64));
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f11,36(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f1,f10,f13
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f10.f64 + ctx.f13.f64));
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f9,40(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f8,f1,f12
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f12.f64));
	// stfs f7,44(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228C88C:
	// lfs f0,300(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r31,24
	ctx.r6.s64 = ctx.r31.s64 + 24;
	// lfs f13,88(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lfs f12,296(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f10,84(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f9,304(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x8228C8C8;
	sub_822DF3A0(ctx, base);
	// lfs f7,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f2.f64 = double(temp.f32);
	// stfs f7,48(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f6,52(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stfs f5,56(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f4,36(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f3,40(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f2,44(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228C900"))) PPC_WEAK_FUNC(sub_8228C900);
PPC_FUNC_IMPL(__imp__sub_8228C900) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// li r8,-1
	ctx.r8.s64 = -1;
	// lfs f13,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r6,2404
	ctx.r4.s64 = ctx.r6.s64 + 2404;
	// lfs f0,288(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 288);
	f0.f64 = double(temp.f32);
	// fmr f2,f13
	ctx.f2.f64 = ctx.f13.f64;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,44(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,292(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f7,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 284);
	ctx.f8.f64 = double(temp.f32);
	// fmr f4,f7
	ctx.f4.f64 = ctx.f7.f64;
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfs f5,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lfs f1,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r7,140(r9)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r9.u32 + 140);
	// addi r10,r11,36
	ctx.r10.s64 = r11.s64 + 36;
	// fmr f11,f2
	ctx.f11.f64 = ctx.f2.f64;
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f13,f12,f12
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmr f12,f7
	ctx.f12.f64 = ctx.f7.f64;
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f9,f9,f9,f13
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f13.f64));
	// fmadds f8,f6,f6,f9
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f9.f64));
	// fsqrts f7,f8
	ctx.f7.f64 = double(float(sqrt(ctx.f8.f64)));
	// fmadds f6,f5,f7,f4
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f7.f64 + ctx.f4.f64));
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f5,f3,f7,f2
	ctx.f5.f64 = double(float(ctx.f3.f64 * ctx.f7.f64 + ctx.f2.f64));
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f4,f1,f7,f0
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f7.f64 + f0.f64));
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822c6a00
	ctx.lr = 0x8228C9B4;
	sub_822C6A00(ctx, base);
	// cntlzw r5,r3
	ctx.r5.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// xori r3,r4,1
	ctx.r3.u64 = ctx.r4.u64 ^ 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228C9D0"))) PPC_WEAK_FUNC(sub_8228C9D0);
PPC_FUNC_IMPL(__imp__sub_8228C9D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228C9D8;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r10,r11,-13224
	ctx.r10.s64 = ctx.r11.s64 + -13224;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addis r11,r10,21
	ctx.r11.s64 = ctx.r10.s64 + 1376256;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r9,r11,-17048
	ctx.r9.s64 = ctx.r11.s64 + -17048;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// cmplw cr6,r27,r9
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8228ca0c
	if (!ctx.cr6.eq) goto loc_8228CA0C;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_8228CA0C:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228c770
	ctx.lr = 0x8228CA1C;
	sub_8228C770(ctx, base);
	// lbz r3,2(r29)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x8228CA24;
	sub_82160A18(ctx, base);
	// lwz r31,332(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// stw r3,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r3.u32);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lfs f0,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f13,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f12,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// beq cr6,0x8228cb84
	if (ctx.cr6.eq) goto loc_8228CB84;
	// lfs f11,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f10,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f0,f11
	ctx.f9.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f8,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f6,f12,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8228CA78;
	sub_822DB948(ctx, base);
	// lfs f5,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// fmuls f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// lfs f2,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// ori r10,r11,128
	ctx.r10.u64 = ctx.r11.u64 | 128;
	// lfs f0,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,76(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f2,f1,f3
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f3.f64));
	// fmadds f10,f13,f0,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f11.f64));
	// fcmpu cr6,f10,f12
	ctx.cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// ble cr6,0x8228cab4
	if (!ctx.cr6.gt) goto loc_8228CAB4;
	// rlwinm r10,r11,0,25,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F;
loc_8228CAB4:
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// bl 0x822c1d00
	ctx.lr = 0x8228CAC4;
	sub_822C1D00(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// subf r30,r11,r8
	ctx.r30.s64 = ctx.r8.s64 - ctx.r11.s64;
	// beq cr6,0x8228cb84
	if (ctx.cr6.eq) goto loc_8228CB84;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8228c900
	ctx.lr = 0x8228CAFC;
	sub_8228C900(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228cb84
	if (ctx.cr6.eq) goto loc_8228CB84;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bgt cr6,0x8228cb34
	if (ctx.cr6.gt) goto loc_8228CB34;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f0,-10548(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10548);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8228cb34
	if (ctx.cr6.lt) goto loc_8228CB34;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821f8338
	ctx.lr = 0x8228CB30;
	sub_821F8338(ctx, base);
	// b 0x8228cb44
	goto loc_8228CB44;
loc_8228CB34:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821f8790
	ctx.lr = 0x8228CB44;
	sub_821F8790(ctx, base);
loc_8228CB44:
	// lfs f10,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f8,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-24504(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -24504);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f6,f12,f8,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 + ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f0
	ctx.cr6.compare(ctx.f5.f64, ctx.f0.f64);
	// ble cr6,0x8228cb84
	if (!ctx.cr6.gt) goto loc_8228CB84;
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
loc_8228CB84:
	// lwz r11,188(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8228cbf0
	if (!ctx.cr6.eq) goto loc_8228CBF0;
	// lwz r11,316(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228cbd8
	if (ctx.cr6.eq) goto loc_8228CBD8;
	// lwz r11,144(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r9,r10,-21812
	ctx.r9.s64 = ctx.r10.s64 + -21812;
	// rlwinm r8,r11,2,28,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xC;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfsx f13,r8,r9
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// stw r7,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r7.u32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822207b8
	ctx.lr = 0x8228CBD4;
	sub_822207B8(ctx, base);
	// b 0x8228cc18
	goto loc_8228CC18;
loc_8228CBD8:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f1,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f1.f64 = double(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822207b8
	ctx.lr = 0x8228CBEC;
	sub_822207B8(ctx, base);
	// b 0x8228cc18
	goto loc_8228CC18;
loc_8228CBF0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lbz r4,2(r29)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r10,2404
	ctx.r7.s64 = ctx.r10.s64 + 2404;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227dd40
	ctx.lr = 0x8228CC18;
	sub_8227DD40(ctx, base);
loc_8228CC18:
	// li r4,41
	ctx.r4.s64 = 41;
	// lhz r5,140(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 140);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b350
	ctx.lr = 0x8228CC28;
	sub_8227B350(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228CC34"))) PPC_WEAK_FUNC(sub_8228CC34);
PPC_FUNC_IMPL(__imp__sub_8228CC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228CC38"))) PPC_WEAK_FUNC(sub_8228CC38);
PPC_FUNC_IMPL(__imp__sub_8228CC38) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8228CC5C;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228cdc8
	if (ctx.cr6.eq) goto loc_8228CDC8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,284(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 284);
	// bl 0x8227abd0
	ctx.lr = 0x8228CC7C;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228cc98
	if (!ctx.cr6.eq) goto loc_8228CC98;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,17
	ctx.r3.s64 = 17;
	// addi r4,r11,-29704
	ctx.r4.s64 = ctx.r11.s64 + -29704;
	// bl 0x8229a470
	ctx.lr = 0x8228CC94;
	sub_8229A470(ctx, base);
	// b 0x8228cdc8
	goto loc_8228CDC8;
loc_8228CC98:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822de060
	ctx.lr = 0x8228CCA4;
	sub_822DE060(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x8228CCC0;
	sub_822DF4D8(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f0,212(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r5,r8,2404
	ctx.r5.s64 = ctx.r8.s64 + 2404;
	// lis r9,641
	ctx.r9.s64 = 42008576;
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lfs f13,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f13.f64 = double(temp.f32);
	// ori r9,r9,49169
	ctx.r9.u64 = ctx.r9.u64 | 49169;
	// stfs f13,36(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lfs f11,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f11,40(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f10,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f9,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f0,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f8,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f7,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f13,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,11060(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11060);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f6,f13,f12
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f5,300(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f0.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x8228CD58;
	sub_822402C8(ctx, base);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f13,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8228cd84
	if (!ctx.cr6.lt) goto loc_8228CD84;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fmadds f10,f11,f13,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f0.f64));
	// stfs f10,40(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
loc_8228CD84:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8214c188
	ctx.lr = 0x8228CD98;
	sub_8214C188(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r4,r31,296
	ctx.r4.s64 = ctx.r31.s64 + 296;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// lfs f13,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x8228CDC0;
	sub_822DE060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8228CDC8;
	sub_822C5498(ctx, base);
loc_8228CDC8:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

__attribute__((alias("__imp__sub_8228CDE0"))) PPC_WEAK_FUNC(sub_8228CDE0);
PPC_FUNC_IMPL(__imp__sub_8228CDE0) {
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
	ctx.lr = 0x8228CDE8;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa8
	ctx.lr = 0x8228CDF0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r29,316(r4)
	r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 316);
	// li r11,1
	r11.s64 = 1;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r30,332(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 332);
	// lfs f0,284(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 284);
	f0.f64 = double(temp.f32);
	// stw r11,2144(r29)
	PPC_STORE_U32(r29.u32 + 2144, r11.u32);
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(r31.u32 + 140);
	// lfs f31,2424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	f31.f64 = double(temp.f32);
	// stw r8,2148(r29)
	PPC_STORE_U32(r29.u32 + 2148, ctx.r8.u32);
	// lfs f13,296(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 296);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f30,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f30.f64 = double(temp.f32);
	// fmuls f28,f12,f31
	f28.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(f28.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228CE38;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f10,300(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// lfs f29,2420(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2420);
	f29.f64 = double(temp.f32);
	// fsubs f9,f28,f11
	ctx.f9.f64 = double(float(f28.f64 - ctx.f11.f64));
	// fmuls f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 * f29.f64));
	// stfs f8,84(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// lfs f7,52(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 52);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,60(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 60);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// fsubs f4,f7,f8
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fsel f3,f5,f6,f8
	ctx.f3.f64 = ctx.f5.f64 >= 0.0 ? ctx.f6.f64 : ctx.f8.f64;
	// fsel f2,f4,f7,f3
	ctx.f2.f64 = ctx.f4.f64 >= 0.0 ? ctx.f7.f64 : ctx.f3.f64;
	// stfs f2,84(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// lfs f1,288(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 288);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f10
	f0.f64 = double(float(ctx.f1.f64 - ctx.f10.f64));
	// fmuls f31,f0,f31
	f31.f64 = double(float(f0.f64 * f31.f64));
	// fadds f1,f31,f30
	ctx.f1.f64 = double(float(f31.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228CE84;
	sub_825A88A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f0,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fsubs f12,f31,f13
	ctx.f12.f64 = double(float(f31.f64 - ctx.f13.f64));
	// fmuls f11,f12,f29
	ctx.f11.f64 = double(float(ctx.f12.f64 * f29.f64));
	// stfs f11,88(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// lfs f10,64(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 64);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,56(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 56);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 92, temp.u32);
	// fsubs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fsubs f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fsel f6,f8,f10,f11
	ctx.f6.f64 = ctx.f8.f64 >= 0.0 ? ctx.f10.f64 : ctx.f11.f64;
	// fsel f5,f7,f9,f6
	ctx.f5.f64 = ctx.f7.f64 >= 0.0 ? ctx.f9.f64 : ctx.f6.f64;
	// stfs f5,88(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// rlwinm r5,r11,0,20,20
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8228cee0
	if (cr6.eq) goto loc_8228CEE0;
	// rlwinm r11,r11,0,21,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// stw r11,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r11.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// xori r9,r10,2
	ctx.r9.u64 = ctx.r10.u64 ^ 2;
	// stw r9,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r9.u32);
loc_8228CEE0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x8228CEEC;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8228CEF0"))) PPC_WEAK_FUNC(sub_8228CEF0);
PPC_FUNC_IMPL(__imp__sub_8228CEF0) {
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
	// lbz r3,2(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x8228CF14;
	sub_82160A18(ctx, base);
	// lwz r11,724(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 724);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r9,332(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,112(r9)
	PPC_STORE_U32(ctx.r9.u32 + 112, ctx.r8.u32);
	// lwz r7,316(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8228cf54
	if (ctx.cr6.eq) goto loc_8228CF54;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228c9d0
	ctx.lr = 0x8228CF44;
	sub_8228C9D0(ctx, base);
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,2144(r10)
	PPC_STORE_U32(ctx.r10.u32 + 2144, ctx.r11.u32);
	// b 0x8228cf68
	goto loc_8228CF68;
loc_8228CF54:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r5,r10,0,25,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// bl 0x8228c9d0
	ctx.lr = 0x8228CF68;
	sub_8228C9D0(ctx, base);
loc_8228CF68:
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

__attribute__((alias("__imp__sub_8228CF80"))) PPC_WEAK_FUNC(sub_8228CF80);
PPC_FUNC_IMPL(__imp__sub_8228CF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lwz r8,308(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r11,332(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// mulli r7,r8,664
	ctx.r7.s64 = ctx.r8.s64 * 664;
	// addi r6,r10,316
	ctx.r6.s64 = ctx.r10.s64 + 316;
	// lwzx r5,r7,r6
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// sth r9,136(r3)
	PPC_STORE_U16(ctx.r3.u32 + 136, ctx.r9.u16);
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// sth r9,138(r3)
	PPC_STORE_U16(ctx.r3.u32 + 138, ctx.r9.u16);
	// lwz r10,112(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 112);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// rlwinm r8,r4,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 ^ 1;
	// blelr cr6
	if (!cr6.gt) return;
	// lhz r10,186(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 186);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228cfd8
	if (cr6.eq) goto loc_8228CFD8;
	// clrlwi r7,r8,24
	ctx.r7.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8228cfdc
	if (!cr6.eq) goto loc_8228CFDC;
loc_8228CFD8:
	// lhz r10,184(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 184);
loc_8228CFDC:
	// sth r10,136(r3)
	PPC_STORE_U16(ctx.r3.u32 + 136, ctx.r10.u16);
	// lwz r10,112(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 112);
	// addic. r10,r10,-50
	xer.ca = ctx.r10.u32 > 49;
	ctx.r10.s64 = ctx.r10.s64 + -50;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r10,112(r11)
	PPC_STORE_U32(r11.u32 + 112, ctx.r10.u32);
	// bgtlr 
	if (cr0.gt) return;
	// lhz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 188);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// sth r9,136(r3)
	PPC_STORE_U16(ctx.r3.u32 + 136, ctx.r9.u16);
	// lhz r4,190(r11)
	ctx.r4.u64 = PPC_LOAD_U16(r11.u32 + 190);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8228d01c
	if (cr6.eq) goto loc_8228D01C;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228d01c
	if (cr6.eq) goto loc_8228D01C;
	// b 0x8227b5f8
	sub_8227B5F8(ctx, base);
	return;
loc_8228D01C:
	// lhz r4,188(r11)
	ctx.r4.u64 = PPC_LOAD_U16(r11.u32 + 188);
	// b 0x8227b5f8
	sub_8227B5F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228D024"))) PPC_WEAK_FUNC(sub_8228D024);
PPC_FUNC_IMPL(__imp__sub_8228D024) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228D028"))) PPC_WEAK_FUNC(sub_8228D028);
PPC_FUNC_IMPL(__imp__sub_8228D028) {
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
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8228D030;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa8
	ctx.lr = 0x8228D038;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f0,84(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r27.u32 + 84);
	f0.f64 = double(temp.f32);
	// lwz r9,332(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 332);
	// lfs f13,0(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r10,25224
	ctx.r8.s64 = ctx.r10.s64 + 25224;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f31,2424(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2424);
	f31.f64 = double(temp.f32);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r7,376(r27)
	ctx.r7.u64 = PPC_LOAD_U32(r27.u32 + 376);
	// lfs f30,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	f30.f64 = double(temp.f32);
	// lwz r4,84(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 84);
	// lwz r11,56(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// lwz r5,88(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 88);
	// lwz r10,36(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// subf r8,r11,r4
	ctx.r8.s64 = ctx.r4.s64 - r11.s64;
	// subf r9,r11,r5
	ctx.r9.s64 = ctx.r5.s64 - r11.s64;
	// subf r29,r11,r7
	r29.s64 = ctx.r7.s64 - r11.s64;
	// add r30,r9,r10
	r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// fmuls f28,f12,f31
	f28.f64 = double(float(ctx.f12.f64 * f31.f64));
	// add r28,r8,r10
	r28.u64 = ctx.r8.u64 + ctx.r10.u64;
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(f28.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228D0A4;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lfs f10,88(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f29,2420(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2420);
	f29.f64 = double(temp.f32);
	// fsubs f7,f28,f11
	ctx.f7.f64 = double(float(f28.f64 - ctx.f11.f64));
	// fmuls f31,f8,f31
	f31.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f6,f7,f29
	ctx.f6.f64 = double(float(ctx.f7.f64 * f29.f64));
	// fadds f1,f31,f30
	ctx.f1.f64 = double(float(f31.f64 + f30.f64));
	// fabs f30,f6
	f30.u64 = ctx.f6.u64 & ~0x8000000000000000;
	// bl 0x825a88a8
	ctx.lr = 0x8228D0D4;
	sub_825A88A8(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// extsw r11,r29
	r11.s64 = r29.s32;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f4,80(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// fsubs f2,f31,f5
	ctx.f2.f64 = double(float(f31.f64 - ctx.f5.f64));
	// lfs f13,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f13.f64 = double(temp.f32);
	// frsp f0,f3
	f0.f64 = double(float(ctx.f3.f64));
	// fmuls f1,f30,f13
	ctx.f1.f64 = double(float(f30.f64 * ctx.f13.f64));
	// fmuls f11,f2,f29
	ctx.f11.f64 = double(float(ctx.f2.f64 * f29.f64));
	// fdivs f12,f1,f0
	ctx.f12.f64 = double(float(ctx.f1.f64 / f0.f64));
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fabs f10,f11
	ctx.f10.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fdivs f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 / f0.f64));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// ble cr6,0x8228d148
	if (!cr6.gt) goto loc_8228D148;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(r29.s32, r30.s32, ctx.xer);
	// bge cr6,0x8228d148
	if (!cr6.lt) goto loc_8228D148;
	// extsw r11,r30
	r11.s64 = r30.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f8,f0,f9
	ctx.f8.f64 = double(float(f0.f64 / ctx.f9.f64));
	// fmuls f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfs f7,4(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
loc_8228D148:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// ble cr6,0x8228d178
	if (!cr6.gt) goto loc_8228D178;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(r29.s32, r28.s32, ctx.xer);
	// bge cr6,0x8228d178
	if (!cr6.lt) goto loc_8228D178;
	// extsw r11,r28
	r11.s64 = r28.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fdivs f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 / ctx.f10.f64));
	// fmuls f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfs f8,0(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
loc_8228D178:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x8228D184;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8228D188"))) PPC_WEAK_FUNC(sub_8228D188);
PPC_FUNC_IMPL(__imp__sub_8228D188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8228D190;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8aa4
	ctx.lr = 0x8228D198;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r24,1
	r24.s64 = 1;
	// lwz r23,332(r26)
	r23.u64 = PPC_LOAD_U32(r26.u32 + 332);
	// bl 0x8228d028
	ctx.lr = 0x8228D1B8;
	sub_8228D028(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x8228d20c
	if (cr6.eq) goto loc_8228D20C;
	// lbz r3,2(r26)
	ctx.r3.u64 = PPC_LOAD_U8(r26.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x8228D1C8;
	sub_82160A18(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,2160(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2160);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,2164(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2164);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fsubs f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfs f8,2152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2152);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,2156(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2156);
	ctx.f7.f64 = double(temp.f32);
	// fsel f6,f10,f0,f12
	ctx.f6.f64 = ctx.f10.f64 >= 0.0 ? f0.f64 : ctx.f12.f64;
	// fsel f5,f9,f13,f11
	ctx.f5.f64 = ctx.f9.f64 >= 0.0 ? ctx.f13.f64 : ctx.f11.f64;
	// fsubs f4,f6,f8
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fsubs f3,f5,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// fsel f2,f4,f6,f8
	ctx.f2.f64 = ctx.f4.f64 >= 0.0 ? ctx.f6.f64 : ctx.f8.f64;
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsel f1,f3,f5,f7
	ctx.f1.f64 = ctx.f3.f64 >= 0.0 ? ctx.f5.f64 : ctx.f7.f64;
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// b 0x8228d21c
	goto loc_8228D21C;
loc_8228D20C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3168);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_8228D21C:
	// lwz r11,8(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 8);
	// lis r25,-32256
	r25.s64 = -2113929216;
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228d244
	if (cr6.eq) goto loc_8228D244;
	// rlwinm r11,r11,0,23,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8228d244
	if (cr6.eq) goto loc_8228D244;
	// lfs f0,2420(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r25.u32 + 2420);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_8228D244:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// subf r28,r11,r29
	r28.s64 = r29.s64 - r11.s64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r27,r26,84
	r27.s64 = r26.s64 + 84;
	// lfs f29,2424(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	f29.f64 = double(temp.f32);
	// addi r31,r1,80
	r31.s64 = ctx.r1.s64 + 80;
	// mr r30,r27
	r30.u64 = r27.u64;
	// lfs f28,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f28.f64 = double(temp.f32);
	// li r29,2
	r29.s64 = 2;
	// lfs f30,3816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3816);
	f30.f64 = double(temp.f32);
loc_8228D274:
	// lfsx f0,r28,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + r31.u32);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f31,f11,f30
	f31.f64 = double(float(ctx.f11.f64 * f30.f64));
	// stfs f31,0(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmuls f27,f12,f29
	f27.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fadds f1,f27,f28
	ctx.f1.f64 = double(float(f27.f64 + f28.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228D298;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lfs f0,2420(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 2420);
	f0.f64 = double(temp.f32);
	// fsubs f9,f27,f10
	ctx.f9.f64 = double(float(f27.f64 - ctx.f10.f64));
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x8228d2b8
	if (!cr6.gt) goto loc_8228D2B8;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// b 0x8228d2c8
	goto loc_8228D2C8;
loc_8228D2B8:
	// fneg f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f31.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x8228d2cc
	if (!cr6.lt) goto loc_8228D2CC;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_8228D2C8:
	// li r24,0
	r24.s64 = 0;
loc_8228D2CC:
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f12,0(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8228d274
	if (!cr0.eq) goto loc_8228D274;
	// lwz r11,8(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228d340
	if (cr6.eq) goto loc_8228D340;
	// rlwinm r10,r11,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	// lfs f0,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,176(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 176);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8228d330
	if (!cr6.eq) goto loc_8228D330;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x8228d338
	if (cr6.gt) goto loc_8228D338;
loc_8228D318:
	// rlwinm r11,r11,0,24,22
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r11,8(r23)
	PPC_STORE_U32(r23.u32 + 8, r11.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8af0
	ctx.lr = 0x8228D32C;
	// b 0x825a8a34
	return;
loc_8228D330:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x8228d318
	if (!cr6.lt) goto loc_8228D318;
loc_8228D338:
	// fsubs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f0,92(r26)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r26.u32 + 92, temp.u32);
loc_8228D340:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-80
	r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8af0
	ctx.lr = 0x8228D34C;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8228D350"))) PPC_WEAK_FUNC(sub_8228D350);
PPC_FUNC_IMPL(__imp__sub_8228D350) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,332(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r3,r8,1
	ctx.r3.u64 = ctx.r8.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228D368"))) PPC_WEAK_FUNC(sub_8228D368);
PPC_FUNC_IMPL(__imp__sub_8228D368) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r30,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r30.u32);
	// rlwinm r9,r10,0,29,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// rlwinm r9,r9,0,26,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// lwz r31,332(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8228d3bc
	if (ctx.cr6.eq) goto loc_8228D3BC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228D3BC;
	sub_82275A88(ctx, base);
loc_8228D3BC:
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_8228D3D8"))) PPC_WEAK_FUNC(sub_8228D3D8);
PPC_FUNC_IMPL(__imp__sub_8228D3D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228D3E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// beq cr6,0x8228d404
	if (ctx.cr6.eq) goto loc_8228D404;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x8228d410
	goto loc_8228D410;
loc_8228D404:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lfs f13,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_8228D410:
	// lwz r30,332(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228d43c
	if (ctx.cr6.eq) goto loc_8228D43C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228D43C;
	sub_82275A88(ctx, base);
loc_8228D43C:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228D454;
	sub_8228D188(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228D45C"))) PPC_WEAK_FUNC(sub_8228D45C);
PPC_FUNC_IMPL(__imp__sub_8228D45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228D460"))) PPC_WEAK_FUNC(sub_8228D460);
PPC_FUNC_IMPL(__imp__sub_8228D460) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,332(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// stfs f1,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r11.u32 + 80, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228D46C"))) PPC_WEAK_FUNC(sub_8228D46C);
PPC_FUNC_IMPL(__imp__sub_8228D46C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228D470"))) PPC_WEAK_FUNC(sub_8228D470);
PPC_FUNC_IMPL(__imp__sub_8228D470) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,308(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 308);
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8228cef0
	sub_8228CEF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228D488"))) PPC_WEAK_FUNC(sub_8228D488);
PPC_FUNC_IMPL(__imp__sub_8228D488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8228D490;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa8
	ctx.lr = 0x8228D498;
	__savefpr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lhz r4,258(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 258);
	// bl 0x8227ac30
	ctx.lr = 0x8228D4C0;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228d4dc
	if (!ctx.cr6.eq) goto loc_8228D4DC;
loc_8228D4C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x8228D4D8;
	__restfpr_28(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228D4DC:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lwz r27,332(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// lfs f9,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fsubs f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dbf10
	ctx.lr = 0x8228D51C;
	sub_822DBF10(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// addi r30,r27,52
	ctx.r30.s64 = ctx.r27.s64 + 52;
	// subf r27,r31,r11
	ctx.r27.s64 = ctx.r11.s64 - ctx.r31.s64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r29,296
	ctx.r29.s64 = ctx.r29.s64 + 296;
	// lfs f29,2420(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	ctx.f31.f64 = double(temp.f32);
loc_8228D548:
	// lfsx f0,r27,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r31.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f28,f12,f31
	ctx.f28.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(ctx.f28.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228D560;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// fsubs f10,f28,f11
	ctx.f10.f64 = double(float(ctx.f28.f64 - ctx.f11.f64));
	// fmuls f0,f10,f29
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f29.f64));
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f9
	ctx.cr6.compare(ctx.f0.f64, ctx.f9.f64);
	// bgt cr6,0x8228d4c8
	if (ctx.cr6.gt) goto loc_8228D4C8;
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8228d4c8
	if (ctx.cr6.lt) goto loc_8228D4C8;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// blt cr6,0x8228d548
	if (ctx.cr6.lt) goto loc_8228D548;
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// stfs f13,4(r26)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r26.u32 + 4, temp.u32);
	// stfs f12,8(r26)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r26.u32 + 8, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x8228D5C8;
	__restfpr_28(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228D5CC"))) PPC_WEAK_FUNC(sub_8228D5CC);
PPC_FUNC_IMPL(__imp__sub_8228D5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228D5D0"))) PPC_WEAK_FUNC(sub_8228D5D0);
PPC_FUNC_IMPL(__imp__sub_8228D5D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8228D5D8;
	__savegprlr_26(ctx, base);
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// bl 0x8228ae30
	ctx.lr = 0x8228D604;
	sub_8228AE30(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,258(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 258);
	// bl 0x8227ac30
	ctx.lr = 0x8228D61C;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228d8fc
	if (ctx.cr6.eq) goto loc_8228D8FC;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lwz r31,332(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// lfs f9,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dbf10
	ctx.lr = 0x8228D664;
	sub_822DBF10(ctx, base);
	// lfs f5,300(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f4.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f3,f4,f5
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f5.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,2424(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2424);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f3,f0
	ctx.f31.f64 = double(float(ctx.f3.f64 * ctx.f0.f64));
	// fadds f1,f31,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228D68C;
	sub_825A88A8(ctx, base);
	// frsp f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = double(float(ctx.f1.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,2420(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f1,f31,f2
	ctx.f1.f64 = double(float(ctx.f31.f64 - ctx.f2.f64));
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// stfs f0,4(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
	// lfs f13,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8228d8fc
	if (ctx.cr6.gt) goto loc_8228D8FC;
	// lfs f13,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8228d8fc
	if (ctx.cr6.lt) goto loc_8228D8FC;
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// stfs f13,4(r26)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r26.u32 + 4, temp.u32);
	// stfs f12,8(r26)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r26.u32 + 8, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8228d820
	if (ctx.cr6.eq) goto loc_8228D820;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f30,296(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f30.f64 = double(temp.f32);
	// lfs f11,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f31,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	ctx.f31.f64 = double(temp.f32);
	// lfs f9,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f7,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fadds f5,f6,f31
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f31.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dbd60
	ctx.lr = 0x8228D720;
	sub_822DBD60(ctx, base);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x82125050
	ctx.lr = 0x8228D728;
	sub_82125050(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f4,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f1,f4
	ctx.cr6.compare(ctx.f1.f64, ctx.f4.f64);
	// ble cr6,0x8228d740
	if (!ctx.cr6.gt) goto loc_8228D740;
	// li r27,1
	ctx.r27.s64 = 1;
	// b 0x8228d750
	goto loc_8228D750;
loc_8228D740:
	// lfs f0,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228d7ec
	if (!ctx.cr6.lt) goto loc_8228D7EC;
	// li r27,0
	ctx.r27.s64 = 0;
loc_8228D750:
	// lfs f2,296(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x8228D75C;
	sub_82125050(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f0,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8228d79c
	if (!ctx.cr6.gt) goto loc_8228D79C;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x8228d8fc
	if (!ctx.cr6.eq) goto loc_8228D8FC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stfs f13,8(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228D79C:
	// lfs f0,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228d7d8
	if (!ctx.cr6.lt) goto loc_8228D7D8;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8228d8fc
	if (ctx.cr6.eq) goto loc_8228D8FC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stfs f13,8(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228D7D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228D7EC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f31.f64));
	// stfs f11,8(r29)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228D820:
	// lfs f1,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,296(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x8228D82C;
	sub_82125050(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f0,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8228d844
	if (!ctx.cr6.gt) goto loc_8228D844;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x8228d854
	goto loc_8228D854;
loc_8228D844:
	// lfs f0,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228d7d8
	if (!ctx.cr6.lt) goto loc_8228D7D8;
	// li r26,0
	ctx.r26.s64 = 0;
loc_8228D854:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f30,296(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f30.f64 = double(temp.f32);
	// lfs f11,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f31,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	ctx.f31.f64 = double(temp.f32);
	// lfs f9,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f7,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fadds f5,f6,f31
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f31.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dbd60
	ctx.lr = 0x8228D8A0;
	sub_822DBD60(ctx, base);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x82125050
	ctx.lr = 0x8228D8A8;
	sub_82125050(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f4,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f1,f4
	ctx.cr6.compare(ctx.f1.f64, ctx.f4.f64);
	// ble cr6,0x8228d8e8
	if (!ctx.cr6.gt) goto loc_8228D8E8;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x8228d8fc
	if (!ctx.cr6.eq) goto loc_8228D8FC;
loc_8228D8C0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stfs f13,8(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8228D8E8:
	// lfs f0,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228d7ec
	if (!ctx.cr6.lt) goto loc_8228D7EC;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// bne cr6,0x8228d8c0
	if (!ctx.cr6.eq) goto loc_8228D8C0;
loc_8228D8FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228D910"))) PPC_WEAK_FUNC(sub_8228D910);
PPC_FUNC_IMPL(__imp__sub_8228D910) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8228D918;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// lwz r30,332(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// beq cr6,0x8228da18
	if (ctx.cr6.eq) goto loc_8228DA18;
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lwz r8,88(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// addi r7,r9,25224
	ctx.r7.s64 = ctx.r9.s64 + 25224;
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r28,r10,-4856
	ctx.r28.s64 = ctx.r10.s64 + -4856;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lwz r10,56(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 56);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r27,r8,r11
	ctx.r27.u64 = ctx.r8.u64 + ctx.r11.u64;
	// beq cr6,0x8228d974
	if (ctx.cr6.eq) goto loc_8228D974;
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x8228d9e0
	if (ctx.cr6.eq) goto loc_8228D9E0;
	// b 0x8228da48
	goto loc_8228DA48;
loc_8228D974:
	// addi r11,r11,250
	ctx.r11.s64 = ctx.r11.s64 + 250;
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8228d9b8
	if (!ctx.cr6.lt) goto loc_8228D9B8;
	// lfs f2,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x8228D98C;
	sub_82125050(ctx, base);
	// fabs f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f31,-8748(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8748);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8228da48
	if (!ctx.cr6.lt) goto loc_8228DA48;
	// lfs f2,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,88(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x8228D9AC;
	sub_82125050(ctx, base);
	// fabs f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8228da48
	if (!ctx.cr6.lt) goto loc_8228DA48;
loc_8228D9B8:
	// lwz r29,332(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8228d9d8
	if (!ctx.cr6.eq) goto loc_8228D9D8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,494(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 494);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x8228D9D8;
	sub_82275A88(ctx, base);
loc_8228D9D8:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
loc_8228D9E0:
	// lbz r3,2(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x8228D9E8;
	sub_82160A18(ctx, base);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bge cr6,0x8228da48
	if (!ctx.cr6.lt) goto loc_8228DA48;
	// lwz r29,332(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8228da10
	if (!ctx.cr6.eq) goto loc_8228DA10;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,494(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 494);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x8228DA10;
	sub_82275A88(ctx, base);
loc_8228DA10:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8228da44
	goto loc_8228DA44;
loc_8228DA18:
	// lwz r29,332(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228da40
	if (ctx.cr6.eq) goto loc_8228DA40;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228DA40;
	sub_82275A88(ctx, base);
loc_8228DA40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228DA44:
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
loc_8228DA48:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// ori r10,r11,64
	ctx.r10.u64 = ctx.r11.u64 | 64;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// lfs f13,4(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// lfs f12,8(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 32, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228DA78"))) PPC_WEAK_FUNC(sub_8228DA78);
PPC_FUNC_IMPL(__imp__sub_8228DA78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8228DA80;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8228d488
	ctx.lr = 0x8228DA9C;
	sub_8228D488(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228dabc
	if (!ctx.cr6.eq) goto loc_8228DABC;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,26,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8228DABC:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d910
	ctx.lr = 0x8228DAD0;
	sub_8228D910(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228DADC"))) PPC_WEAK_FUNC(sub_8228DADC);
PPC_FUNC_IMPL(__imp__sub_8228DADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228DAE0"))) PPC_WEAK_FUNC(sub_8228DAE0);
PPC_FUNC_IMPL(__imp__sub_8228DAE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8228DAE8;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa8
	ctx.lr = 0x8228DAF0;
	__savefpr_28(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplw cr6,r9,r10
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8228db3c
	if (ctx.cr6.eq) goto loc_8228DB3C;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// rlwinm r8,r9,0,29,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// lwz r10,56(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
loc_8228DB3C:
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228d5d0
	ctx.lr = 0x8228DB54;
	sub_8228D5D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228db70
	if (!ctx.cr6.eq) goto loc_8228DB70;
loc_8228DB5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x8228DB6C;
	__restfpr_28(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8228DB70:
	// lwz r31,332(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// lwz r10,56(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// lwz r9,88(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// add. r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble 0x8228ddc4
	if (!ctx.cr0.gt) goto loc_8228DDC4;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r8,r9,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8228dcec
	if (!ctx.cr6.eq) goto loc_8228DCEC;
	// ori r11,r9,8
	ctx.r11.u64 = ctx.r9.u64 | 8;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r9,r10,-4856
	ctx.r9.s64 = ctx.r10.s64 + -4856;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,250(r9)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + 250);
	// bl 0x8227abd0
	ctx.lr = 0x8228DBBC;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228db5c
	if (ctx.cr6.eq) goto loc_8228DB5C;
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x822db9a0
	ctx.lr = 0x8228DBEC;
	sub_822DB9A0(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f8,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f7,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,27164(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27164);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f8,f13
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f29,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// fmuls f13,f7,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// fmadds f3,f5,f13,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f4.f64));
	// fcmpu cr6,f3,f29
	ctx.cr6.compare(ctx.f3.f64, ctx.f29.f64);
	// blt cr6,0x8228dc40
	if (ctx.cr6.lt) goto loc_8228DC40;
	// fadds f31,f12,f0
	ctx.f31.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// fadds f30,f13,f11
	ctx.f30.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// b 0x8228dc48
	goto loc_8228DC48;
loc_8228DC40:
	// fsubs f31,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fsubs f30,f11,f13
	ctx.f30.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
loc_8228DC48:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stfs f30,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f28,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f28.f64 = double(temp.f32);
	// stfs f28,104(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8228da78
	ctx.lr = 0x8228DC70;
	sub_8228DA78(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228dcb8
	if (ctx.cr6.eq) goto loc_8228DCB8;
loc_8228DC78:
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// fsubs f13,f31,f0
	ctx.f13.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f12,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f30,f12
	ctx.f11.f64 = double(float(ctx.f30.f64 - ctx.f12.f64));
	// stfs f11,44(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f28,f10
	ctx.f9.f64 = double(float(ctx.f28.f64 - ctx.f10.f64));
	// stfs f9,48(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8228DCA4;
	sub_822DB948(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x8228DCB4;
	__restfpr_28(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8228DCB8:
	// lfs f28,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f28.f64 = double(temp.f32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// stfs f28,104(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228da78
	ctx.lr = 0x8228DCD4;
	sub_8228DA78(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228dc78
	if (!ctx.cr6.eq) goto loc_8228DC78;
	// stfs f29,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f29,44(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f29,48(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// b 0x8228ddc4
	goto loc_8228DDC4;
loc_8228DCEC:
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x8228dd2c
	if (!ctx.cr6.gt) goto loc_8228DD2C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// extsw r10,r26
	ctx.r10.s64 = ctx.r26.s32;
	// add r9,r11,r26
	ctx.r9.u64 = ctx.r11.u64 + ctx.r26.u64;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f12,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// fdivs f13,f9,f10
	ctx.f13.f64 = double(float(ctx.f9.f64 / ctx.f10.f64));
	// b 0x8228dd34
	goto loc_8228DD34;
loc_8228DD2C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
loc_8228DD34:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f12,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// lfs f10,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// fmr f8,f11
	ctx.f8.f64 = ctx.f11.f64;
	// fmr f6,f10
	ctx.f6.f64 = ctx.f10.f64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lfs f3,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lfs f0,4572(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4572);
	ctx.f0.f64 = double(temp.f32);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// fmuls f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f1,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f0,-10444(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10444);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmuls f5,f9,f0
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// lfs f0,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f12,f7
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmuls f12,f11,f7
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f11,f10,f7
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fadds f10,f5,f13
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// fadds f8,f2,f11
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// fadds f7,f10,f3
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f6,f9,f1
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f1.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f0.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8228da78
	ctx.lr = 0x8228DDBC;
	sub_8228DA78(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ddd8
	if (!ctx.cr6.eq) goto loc_8228DDD8;
loc_8228DDC4:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228d910
	ctx.lr = 0x8228DDD8;
	sub_8228D910(ctx, base);
loc_8228DDD8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x8228DDE8;
	__restfpr_28(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228DDEC"))) PPC_WEAK_FUNC(sub_8228DDEC);
PPC_FUNC_IMPL(__imp__sub_8228DDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228DDF0"))) PPC_WEAK_FUNC(sub_8228DDF0);
PPC_FUNC_IMPL(__imp__sub_8228DDF0) {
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
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8228dae0
	ctx.lr = 0x8228DE0C;
	sub_8228DAE0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228de28
	if (!ctx.cr6.eq) goto loc_8228DE28;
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
loc_8228DE28:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228DE38;
	sub_8228D188(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8228DE50"))) PPC_WEAK_FUNC(sub_8228DE50);
PPC_FUNC_IMPL(__imp__sub_8228DE50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228DE58;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplw cr6,r10,r4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8228de94
	if (ctx.cr6.eq) goto loc_8228DE94;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r4,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r4.u32);
	// addi r8,r10,25224
	ctx.r8.s64 = ctx.r10.s64 + 25224;
	// rlwinm r7,r9,0,29,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// lwz r10,56(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
loc_8228DE94:
	// addi r30,r4,284
	ctx.r30.s64 = ctx.r4.s64 + 284;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d488
	ctx.lr = 0x8228DEAC;
	sub_8228D488(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228decc
	if (!ctx.cr6.eq) goto loc_8228DECC;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,26,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228DECC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d910
	ctx.lr = 0x8228DEE0;
	sub_8228D910(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228DEF0;
	sub_8228D188(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228DEFC"))) PPC_WEAK_FUNC(sub_8228DEFC);
PPC_FUNC_IMPL(__imp__sub_8228DEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228DF00"))) PPC_WEAK_FUNC(sub_8228DF00);
PPC_FUNC_IMPL(__imp__sub_8228DF00) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r5,r7,2404
	ctx.r5.s64 = ctx.r7.s64 + 2404;
	// lis r10,128
	ctx.r10.s64 = 8388608;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// ori r10,r10,6147
	ctx.r10.u64 = ctx.r10.u64 | 6147;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c67d8
	ctx.lr = 0x8228DF50;
	sub_822C67D8(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228df80
	if (!ctx.cr6.eq) goto loc_8228DF80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c1d00
	ctx.lr = 0x8228DF68;
	sub_822C1D00(ctx, base);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-10548(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10548);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x8228df80
	if (ctx.cr6.lt) goto loc_8228DF80;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8228DF80:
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

__attribute__((alias("__imp__sub_8228DF98"))) PPC_WEAK_FUNC(sub_8228DF98);
PPC_FUNC_IMPL(__imp__sub_8228DF98) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8228DFA0;
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x82227940
	ctx.lr = 0x8228DFC0;
	sub_82227940(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,332(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 332);
	// lwz r10,324(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 324);
	// lwz r9,148(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 148);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x8228e16c
	if (!cr6.eq) goto loc_8228E16C;
	// lfs f0,232(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 232);
	f0.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,244(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,248(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f10,236(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,252(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 252);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f7,240(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 240);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// lfs f31,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f31.f64 = double(temp.f32);
	// lfs f5,284(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 284);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,288(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 288);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,292(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f11,f31
	f0.f64 = double(float(ctx.f11.f64 * f31.f64));
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f8,f31
	ctx.f12.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f11,f6,f31
	ctx.f11.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fadds f10,f5,f0
	ctx.f10.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fadds f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// fadds f8,f3,f11
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// fsubs f7,f10,f2
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f6,f9,f1
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8228E058;
	sub_822DB948(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,-8476(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8476);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bge cr6,0x8228e084
	if (!cr6.lt) goto loc_8228E084;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-64(r1)
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
loc_8228E084:
	// lfs f0,244(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 244);
	f0.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f13,232(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,248(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f10,236(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,252(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f7,240(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 240);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// lfs f5,284(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 284);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,288(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 288);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,292(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 292);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f13,f11,f31
	ctx.f13.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f12,f8,f31
	ctx.f12.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f11,f6,f31
	ctx.f11.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fadds f10,f13,f5
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// fadds f9,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// fadds f8,f3,f11
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// fsubs f7,f10,f2
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f6,f9,f1
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 - f0.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8228E0F8;
	sub_822DB948(ctx, base);
	// lfs f4,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f4
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f4.f64));
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f0,f1,f2
	ctx.f11.f64 = double(float(f0.f64 * ctx.f1.f64 + ctx.f2.f64));
	// fmadds f1,f12,f13,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f11.f64));
	// bl 0x825a9d08
	ctx.lr = 0x8228E120;
	sub_825A9D08(ctx, base);
	// lfs f10,252(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 252);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32074
	r11.s64 = -2102001664;
	// lfs f9,240(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 240);
	ctx.f9.f64 = double(temp.f32);
	// frsp f29,f1
	f29.f64 = double(float(ctx.f1.f64));
	// lfs f8,252(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f9
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f6,240(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 240);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// lwz r11,-13304(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -13304);
	// lfs f4,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fdivs f3,f4,f30
	ctx.f3.f64 = double(float(ctx.f4.f64 / f30.f64));
	// fadds f2,f7,f5
	ctx.f2.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// fmuls f1,f2,f31
	ctx.f1.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f1,f1,f3
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f3.f64));
	// bl 0x825a9930
	ctx.lr = 0x8228E15C;
	sub_825A9930(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f29,f0
	cr6.compare(f29.f64, f0.f64);
	// ble cr6,0x8228e170
	if (!cr6.gt) goto loc_8228E170;
loc_8228E16C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8228E170:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8228E184"))) PPC_WEAK_FUNC(sub_8228E184);
PPC_FUNC_IMPL(__imp__sub_8228E184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228E188"))) PPC_WEAK_FUNC(sub_8228E188);
PPC_FUNC_IMPL(__imp__sub_8228E188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228E190;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r28,332(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e1d4
	if (ctx.cr6.eq) goto loc_8228E1D4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82270180
	ctx.lr = 0x8228E1BC;
	sub_82270180(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e1d4
	if (ctx.cr6.eq) goto loc_8228E1D4;
loc_8228E1C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228E1D4:
	// addi r29,r30,284
	ctx.r29.s64 = ctx.r30.s64 + 284;
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822db668
	ctx.lr = 0x8228E1E4;
	sub_822DB668(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lfs f0,96(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8228e1c4
	if (!ctx.cr6.lt) goto loc_8228E1C4;
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8228e22c
	if (ctx.cr6.eq) goto loc_8228E22C;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x8228d5d0
	ctx.lr = 0x8228E214;
	sub_8228D5D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e1c4
	if (ctx.cr6.eq) goto loc_8228E1C4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x8228ae30
	ctx.lr = 0x8228E228;
	sub_8228AE30(ctx, base);
	// b 0x8228e25c
	goto loc_8228E25C;
loc_8228E22C:
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8228d488
	ctx.lr = 0x8228E23C;
	sub_8228D488(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e1c4
	if (ctx.cr6.eq) goto loc_8228E1C4;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_8228E25C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228df98
	ctx.lr = 0x8228E26C;
	sub_8228DF98(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e1c4
	if (!ctx.cr6.eq) goto loc_8228E1C4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lhz r6,140(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r5,140(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8228df00
	ctx.lr = 0x8228E288;
	sub_8228DF00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e1c4
	if (!ctx.cr6.eq) goto loc_8228E1C4;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8228e29c
	if (ctx.cr6.eq) goto loc_8228E29C;
	// stfs f31,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
loc_8228E29C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228E2AC"))) PPC_WEAK_FUNC(sub_8228E2AC);
PPC_FUNC_IMPL(__imp__sub_8228E2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228E2B0"))) PPC_WEAK_FUNC(sub_8228E2B0);
PPC_FUNC_IMPL(__imp__sub_8228E2B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228E2B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r11,25224
	ctx.r28.s64 = ctx.r11.s64 + 25224;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// lwz r30,332(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 332);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228e33c
	if (ctx.cr6.eq) goto loc_8228E33C;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e33c
	if (ctx.cr6.eq) goto loc_8228E33C;
	// lwz r3,324(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8228e33c
	if (ctx.cr6.eq) goto loc_8228E33C;
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r11,56(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// addi r10,r10,4000
	ctx.r10.s64 = ctx.r10.s64 + 4000;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8228e414
	if (!ctx.cr6.gt) goto loc_8228E414;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228e338
	if (!ctx.cr6.eq) goto loc_8228E338;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8228e188
	ctx.lr = 0x8228E330;
	sub_8228E188(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e33c
	if (!ctx.cr6.eq) goto loc_8228E33C;
loc_8228E338:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_8228E33C:
	// lwz r9,148(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// lwzx r5,r7,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// slw r4,r10,r5
	ctx.r4.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r5.u8 & 0x3F));
	// ble cr6,0x8228e38c
	if (!ctx.cr6.gt) goto loc_8228E38C;
	// lwz r10,24(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// mulli r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 * 120;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8228b460
	ctx.lr = 0x8228E388;
	sub_8228B460(ctx, base);
	// b 0x8228e394
	goto loc_8228E394;
loc_8228E38C:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x8228b400
	ctx.lr = 0x8228E394;
	sub_8228B400(ctx, base);
loc_8228E394:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228e408
	if (ctx.cr6.eq) goto loc_8228E408;
	// lwz r11,24(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	// li r10,120
	ctx.r10.s64 = 120;
	// subf r9,r11,r31
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// divw r8,r9,r10
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// stw r8,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r8.u32);
	// lbz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8228e410
	if (!ctx.cr6.eq) goto loc_8228E410;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8228e188
	ctx.lr = 0x8228E3D0;
	sub_8228E188(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e410
	if (ctx.cr6.eq) goto loc_8228E410;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8228e3fc
	if (ctx.cr6.eq) goto loc_8228E3FC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r3,r27,284
	ctx.r3.s64 = ctx.r27.s64 + 284;
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8228E3F0;
	sub_822DB668(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f1
	ctx.cr6.compare(ctx.f0.f64, ctx.f1.f64);
	// bge cr6,0x8228e410
	if (!ctx.cr6.lt) goto loc_8228E410;
loc_8228E3FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228E408:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r11.u32);
loc_8228E410:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_8228E414:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228E41C"))) PPC_WEAK_FUNC(sub_8228E41C);
PPC_FUNC_IMPL(__imp__sub_8228E41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228E420"))) PPC_WEAK_FUNC(sub_8228E420);
PPC_FUNC_IMPL(__imp__sub_8228E420) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8228E428;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r28,332(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8228e2b0
	ctx.lr = 0x8228E438;
	sub_8228E2B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,16(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228e474
	if (ctx.cr6.eq) goto loc_8228E474;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r6,88(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228dae0
	ctx.lr = 0x8228E460;
	sub_8228DAE0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e510
	if (!ctx.cr6.eq) goto loc_8228E510;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8228e4c8
	if (ctx.cr6.eq) goto loc_8228E4C8;
loc_8228E474:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8228e4c8
	if (ctx.cr6.eq) goto loc_8228E4C8;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e4b8
	if (ctx.cr6.eq) goto loc_8228E4B8;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8228e188
	ctx.lr = 0x8228E498;
	sub_8228E188(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e4c8
	if (ctx.cr6.eq) goto loc_8228E4C8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,88(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// bl 0x8228ddf0
	ctx.lr = 0x8228E4B4;
	sub_8228DDF0(ctx, base);
	// b 0x8228e4c0
	goto loc_8228E4C0;
loc_8228E4B8:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8228de50
	ctx.lr = 0x8228E4C0;
	sub_8228DE50(ctx, base);
loc_8228E4C0:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e520
	if (!ctx.cr6.eq) goto loc_8228E520;
loc_8228E4C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d368
	ctx.lr = 0x8228E4D0;
	sub_8228D368(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r30,332(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228e508
	if (ctx.cr6.eq) goto loc_8228E508;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228E508;
	sub_82275A88(ctx, base);
loc_8228E508:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_8228E510:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228E520;
	sub_8228D188(ctx, base);
loc_8228E520:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228E528"))) PPC_WEAK_FUNC(sub_8228E528);
PPC_FUNC_IMPL(__imp__sub_8228E528) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x8228E530;
	__savegprlr_21(ctx, base);
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8aa8
	ctx.lr = 0x8228E538;
	__savefpr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r29,332(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 332);
	// lfs f28,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r9,r10,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228ebac
	if (ctx.cr6.eq) goto loc_8228EBAC;
	// lfs f0,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	ctx.cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// bne cr6,0x8228ebac
	if (!ctx.cr6.eq) goto loc_8228EBAC;
	// lfs f0,156(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 156);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	ctx.cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// bne cr6,0x8228ebac
	if (!ctx.cr6.eq) goto loc_8228EBAC;
	// lfs f0,160(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	ctx.cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// bne cr6,0x8228ebac
	if (!ctx.cr6.eq) goto loc_8228EBAC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x8228E58C;
	sub_821EF2C0(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228e5b0
	if (ctx.cr6.eq) goto loc_8228E5B0;
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e5b0
	if (ctx.cr6.eq) goto loc_8228E5B0;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_8228E5B0:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r21,16(r29)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// li r25,120
	ctx.r25.s64 = 120;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// bne cr6,0x8228e618
	if (!ctx.cr6.eq) goto loc_8228E618;
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e60c
	if (ctx.cr6.eq) goto loc_8228E60C;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r27
	ctx.r8.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lwz r7,2140(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2140);
	// cmpw cr6,r7,r9
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8228e60c
	if (ctx.cr6.gt) goto loc_8228E60C;
	// stw r22,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r22.u32);
loc_8228E60C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8221d5b8
	ctx.lr = 0x8228E614;
	sub_8221D5B8(ctx, base);
	// b 0x8228e9c0
	goto loc_8228E9C0;
loc_8228E618:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// addi r9,r10,2000
	ctx.r9.s64 = ctx.r10.s64 + 2000;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// addi r11,r11,53
	ctx.r11.s64 = ctx.r11.s64 + 53;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r26,r11,r27
	ctx.r26.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r9,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r9.u32);
	// lfs f13,288(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lfs f12,292(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,284(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f0,f10,f11
	ctx.f0.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f9,f0,f0
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f8,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f7,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f12,f7,f12
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fmadds f6,f12,f12,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f9.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lbz r7,16(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// fmadds f31,f13,f13,f6
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f6.f64));
	// bne cr6,0x8228e9a8
	if (!ctx.cr6.eq) goto loc_8228E9A8;
	// lfs f0,96(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8228e9a8
	if (!ctx.cr6.lt) goto loc_8228E9A8;
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e6ec
	if (ctx.cr6.eq) goto loc_8228E6EC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,88(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228ddf0
	ctx.lr = 0x8228E6BC;
	sub_8228DDF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e6ec
	if (ctx.cr6.eq) goto loc_8228E6EC;
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r9,r11,0,28,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r9,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r9.u32);
	// stw r10,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r10.u32);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8af4
	ctx.lr = 0x8228E6E8;
	__restfpr_28(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_8228E6EC:
	// lwz r11,56(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 56);
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r9,1000
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1000, ctx.xer);
	// bge cr6,0x8228e70c
	if (!ctx.cr6.lt) goto loc_8228E70C;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_8228E70C:
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8228e9b0
	if (ctx.cr6.eq) goto loc_8228E9B0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r23,296
	ctx.r3.s64 = ctx.r23.s64 + 296;
	// bl 0x822df3a0
	ctx.lr = 0x8228E72C;
	sub_822DF3A0(ctx, base);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822db948
	ctx.lr = 0x8228E734;
	sub_822DB948(ctx, base);
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// li r24,1
	ctx.r24.s64 = 1;
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,76(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 76);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f11,f12
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fmadds f5,f8,f9,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f7
	ctx.cr6.compare(ctx.f5.f64, ctx.f7.f64);
	// bge cr6,0x8228e76c
	if (!ctx.cr6.lt) goto loc_8228E76C;
	// mr r24,r22
	ctx.r24.u64 = ctx.r22.u64;
loc_8228E76C:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lfs f29,9792(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9792);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,1244(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1244);
	ctx.f30.f64 = double(temp.f32);
	// beq cr6,0x8228e7bc
	if (ctx.cr6.eq) goto loc_8228E7BC;
	// cmplw cr6,r11,r30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8228e850
	if (ctx.cr6.eq) goto loc_8228E850;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// subf r8,r10,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r8,r25
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r25.s32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r11,r27
	ctx.r6.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lwz r5,2140(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 2140);
	// cmpw cr6,r5,r9
	ctx.cr6.compare<int32_t>(ctx.r5.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x8228e850
	if (ctx.cr6.gt) goto loc_8228E850;
loc_8228E7BC:
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228e7d0
	if (!ctx.cr6.eq) goto loc_8228E7D0;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// bne cr6,0x8228e850
	if (!ctx.cr6.eq) goto loc_8228E850;
loc_8228E7D0:
	// lwz r11,16(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r9,92(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8228e850
	if (!ctx.cr6.lt) goto loc_8228E850;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r26,24
	ctx.r4.s64 = ctx.r26.s64 + 24;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822db838
	ctx.lr = 0x8228E7F8;
	sub_822DB838(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// bge cr6,0x8228e850
	if (!ctx.cr6.lt) goto loc_8228E850;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x8228ae30
	ctx.lr = 0x8228E80C;
	sub_8228AE30(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228ae30
	ctx.lr = 0x8228E818;
	sub_8228AE30(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// lhz r6,140(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// lhz r5,140(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// bl 0x8228df00
	ctx.lr = 0x8228E834;
	sub_8228DF00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e850
	if (!ctx.cr6.eq) goto loc_8228E850;
	// stw r30,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r30.u32);
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bge cr6,0x8228e850
	if (!ctx.cr6.lt) goto loc_8228E850;
	// stw r22,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r22.u32);
loc_8228E850:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228e9b0
	if (ctx.cr6.eq) goto loc_8228E9B0;
	// lwz r9,100(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8228e9b0
	if (ctx.cr6.eq) goto loc_8228E9B0;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r8,56(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// subf r7,r11,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lwz r6,92(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// divw r11,r7,r25
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r25.s32);
	// addi r11,r11,53
	ctx.r11.s64 = ctx.r11.s64 + 53;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// subf r3,r4,r8
	ctx.r3.s64 = ctx.r8.s64 - ctx.r4.s64;
	// cmpw cr6,r3,r6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r6.s32, ctx.xer);
	// bge cr6,0x8228e8f8
	if (!ctx.cr6.lt) goto loc_8228E8F8;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// addi r3,r10,284
	ctx.r3.s64 = ctx.r10.s64 + 284;
	// bl 0x822db838
	ctx.lr = 0x8228E8B0;
	sub_822DB838(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// bge cr6,0x8228e8f8
	if (!ctx.cr6.lt) goto loc_8228E8F8;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// lwz r3,4(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// bl 0x8228ae30
	ctx.lr = 0x8228E8C4;
	sub_8228AE30(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,100(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// bl 0x8228ae30
	ctx.lr = 0x8228E8D0;
	sub_8228AE30(ctx, base);
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r5,140(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// lhz r6,140(r9)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r9.u32 + 140);
	// bl 0x8228df00
	ctx.lr = 0x8228E8F0;
	sub_8228DF00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228e900
	if (ctx.cr6.eq) goto loc_8228E900;
loc_8228E8F8:
	// stw r22,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r22.u32);
	// b 0x8228e9b0
	goto loc_8228E9B0;
loc_8228E900:
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// cmplw cr6,r11,r30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8228e9b0
	if (!ctx.cr6.eq) goto loc_8228E9B0;
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8228e990
	if (!ctx.cr6.eq) goto loc_8228E990;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x8228e990
	if (ctx.cr6.eq) goto loc_8228E990;
	// lwz r31,332(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 332);
	// stfs f28,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228e954
	if (ctx.cr6.eq) goto loc_8228E954;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228E954;
	sub_82275A88(ctx, base);
loc_8228E954:
	// stw r22,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r22.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228E968;
	sub_8228D188(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228e990
	if (!ctx.cr6.eq) goto loc_8228E990;
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bge cr6,0x8228ebf8
	if (!ctx.cr6.lt) goto loc_8228EBF8;
	// stw r22,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r22.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8af4
	ctx.lr = 0x8228E98C;
	__restfpr_28(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_8228E990:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r22,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r22.u32);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8af4
	ctx.lr = 0x8228E9A4;
	__restfpr_28(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_8228E9A8:
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
loc_8228E9B0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r21,r11
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8228e9c0
	if (!ctx.cr6.eq) goto loc_8228E9C0;
	// mr r21,r22
	ctx.r21.u64 = ctx.r22.u64;
loc_8228E9C0:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228eab0
	if (ctx.cr6.eq) goto loc_8228EAB0;
	// lwz r30,324(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228eab0
	if (ctx.cr6.eq) goto loc_8228EAB0;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lbz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// subf r9,r11,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// divw r11,r9,r25
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r25.s32);
	// addi r11,r11,53
	ctx.r11.s64 = ctx.r11.s64 + 53;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r8,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r26,r11,r27
	ctx.r26.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bne cr6,0x8228eab8
	if (!ctx.cr6.eq) goto loc_8228EAB8;
	// lwz r11,16(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r9,92(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 92);
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x8228eab8
	if (!ctx.cr6.lt) goto loc_8228EAB8;
	// lfs f0,24(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f13,28(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228ea48
	if (ctx.cr6.eq) goto loc_8228EA48;
	// lfs f0,32(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// b 0x8228ea5c
	goto loc_8228EA5C;
loc_8228EA48:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,32(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-9120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9120);
	ctx.f0.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
loc_8228EA5C:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228da78
	ctx.lr = 0x8228EA70;
	sub_8228DA78(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228eabc
	if (ctx.cr6.eq) goto loc_8228EABC;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228EA88;
	sub_8228D188(ctx, base);
	// stw r22,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r22.u32);
	// lwz r11,100(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 100);
	// cmplw cr6,r11,r30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8228ebf8
	if (!ctx.cr6.eq) goto loc_8228EBF8;
	// stw r22,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r22.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8af4
	ctx.lr = 0x8228EAAC;
	__restfpr_28(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_8228EAB0:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8228eabc
	if (ctx.cr6.eq) goto loc_8228EABC;
loc_8228EAB8:
	// stw r22,16(r26)
	PPC_STORE_U32(ctx.r26.u32 + 16, ctx.r22.u32);
loc_8228EABC:
	// cmplwi cr6,r21,0
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x8228eb54
	if (ctx.cr6.eq) goto loc_8228EB54;
	// addi r4,r23,284
	ctx.r4.s64 = ctx.r23.s64 + 284;
	// addi r3,r21,284
	ctx.r3.s64 = ctx.r21.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8228EAD0;
	sub_822DB668(ctx, base);
	// lfs f0,96(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228eb54
	if (!ctx.cr6.lt) goto loc_8228EB54;
	// lwz r4,324(r21)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r21.u32 + 324);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8228eb14
	if (!ctx.cr6.eq) goto loc_8228EB14;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228de50
	ctx.lr = 0x8228EAF8;
	sub_8228DE50(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228eb54
	if (ctx.cr6.eq) goto loc_8228EB54;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8af4
	ctx.lr = 0x8228EB10;
	__restfpr_28(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_8228EB14:
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// addi r11,r11,53
	ctx.r11.s64 = ctx.r11.s64 + 53;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lbzx r8,r9,r27
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r27.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8228eb54
	if (ctx.cr6.eq) goto loc_8228EB54;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,88(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228ddf0
	ctx.lr = 0x8228EB4C;
	sub_8228DDF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ebf8
	if (!ctx.cr6.eq) goto loc_8228EBF8;
loc_8228EB54:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8228eb68
	if (ctx.cr6.eq) goto loc_8228EB68;
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228eb70
	if (!ctx.cr6.eq) goto loc_8228EB70;
loc_8228EB68:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228d368
	ctx.lr = 0x8228EB70;
	sub_8228D368(ctx, base);
loc_8228EB70:
	// lwz r31,332(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 332);
	// stfs f28,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228eba0
	if (ctx.cr6.eq) goto loc_8228EBA0;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228EBA0;
	sub_82275A88(ctx, base);
loc_8228EBA0:
	// stw r22,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r22.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x8228ebec
	goto loc_8228EBEC;
loc_8228EBAC:
	// lwz r31,332(r23)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r23.u32 + 332);
	// lfs f0,80(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228ebe0
	if (ctx.cr6.eq) goto loc_8228EBE0;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228EBE0;
	sub_82275A88(ctx, base);
loc_8228EBE0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_8228EBEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228EBF8;
	sub_8228D188(ctx, base);
loc_8228EBF8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8af4
	ctx.lr = 0x8228EC08;
	__restfpr_28(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228EC0C"))) PPC_WEAK_FUNC(sub_8228EC0C);
PPC_FUNC_IMPL(__imp__sub_8228EC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228EC10"))) PPC_WEAK_FUNC(sub_8228EC10);
PPC_FUNC_IMPL(__imp__sub_8228EC10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228EC18;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// lwz r30,332(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x8228ed04
	if (ctx.cr6.eq) goto loc_8228ED04;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228ed94
	if (ctx.cr6.eq) goto loc_8228ED94;
	// lfs f0,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8228ed94
	if (!ctx.cr6.eq) goto loc_8228ED94;
	// lfs f0,156(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 156);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8228ed94
	if (!ctx.cr6.eq) goto loc_8228ED94;
	// lfs f0,160(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bne cr6,0x8228ed94
	if (!ctx.cr6.eq) goto loc_8228ED94;
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228ec94
	if (ctx.cr6.eq) goto loc_8228EC94;
loc_8228EC7C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228e528
	ctx.lr = 0x8228EC88;
	sub_8228E528(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228EC94:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x8228EC9C;
	sub_821EF2C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228ece8
	if (ctx.cr6.eq) goto loc_8228ECE8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r29,284
	ctx.r4.s64 = ctx.r29.s64 + 284;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8228ECB8;
	sub_822DB668(ctx, base);
	// lfs f0,96(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228ece8
	if (!ctx.cr6.lt) goto loc_8228ECE8;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// addi r3,r10,284
	ctx.r3.s64 = ctx.r10.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8228ECD8;
	sub_822DB668(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f0,1244(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1244);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x8228ec7c
	if (ctx.cr6.lt) goto loc_8228EC7C;
loc_8228ECE8:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// rlwinm r10,r11,0,28,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// bne cr6,0x8228ed5c
	if (!ctx.cr6.eq) goto loc_8228ED5C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8221d5b8
	ctx.lr = 0x8228ED04;
	sub_8221D5B8(ctx, base);
loc_8228ED04:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r31,16(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r28,r11,30,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228ee00
	if (ctx.cr6.eq) goto loc_8228EE00;
	// addi r4,r31,284
	ctx.r4.s64 = ctx.r31.s64 + 284;
	// addi r3,r29,284
	ctx.r3.s64 = ctx.r29.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8228ED24;
	sub_822DB668(ctx, base);
	// lfs f0,96(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228ee00
	if (!ctx.cr6.lt) goto loc_8228EE00;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x8228edf0
	if (!ctx.cr6.eq) goto loc_8228EDF0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8228de50
	ctx.lr = 0x8228ED4C;
	sub_8228DE50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228ED5C:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r9,120
	ctx.r9.s64 = 120;
	// addi r8,r11,25224
	ctx.r8.s64 = ctx.r11.s64 + 25224;
	// lwz r11,24(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24);
	// lwz r10,56(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// subf r7,r11,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r11.s64;
	// addi r6,r10,2000
	ctx.r6.s64 = ctx.r10.s64 + 2000;
	// divw r11,r7,r9
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r6,2140(r4)
	PPC_STORE_U32(ctx.r4.u32 + 2140, ctx.r6.u32);
	// b 0x8228ed04
	goto loc_8228ED04;
loc_8228ED94:
	// lwz r31,332(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// lfs f0,80(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228edc8
	if (ctx.cr6.eq) goto loc_8228EDC8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228EDC8;
	sub_82275A88(ctx, base);
loc_8228EDC8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228EDE0;
	sub_8228D188(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228EDF0:
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x8228ddf0
	ctx.lr = 0x8228EDF8;
	sub_8228DDF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ee70
	if (!ctx.cr6.eq) goto loc_8228EE70;
loc_8228EE00:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8228ee68
	if (ctx.cr6.eq) goto loc_8228EE68;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8228ee68
	if (ctx.cr6.eq) goto loc_8228EE68;
	// lwz r31,332(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228ee40
	if (ctx.cr6.eq) goto loc_8228EE40;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,494(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 494);
	// bl 0x82275a88
	ctx.lr = 0x8228EE40;
	sub_82275A88(ctx, base);
loc_8228EE40:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228d188
	ctx.lr = 0x8228EE58;
	sub_8228D188(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228EE68:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228d368
	ctx.lr = 0x8228EE70;
	sub_8228D368(ctx, base);
loc_8228EE70:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228EE80"))) PPC_WEAK_FUNC(sub_8228EE80);
PPC_FUNC_IMPL(__imp__sub_8228EE80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228EE88;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-4856
	ctx.r30.s64 = ctx.r11.s64 + -4856;
	// lwz r27,332(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lhz r4,250(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 250);
	// bl 0x8227a978
	ctx.lr = 0x8228EEB0;
	sub_8227A978(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8228f03c
	if (ctx.cr6.eq) goto loc_8228F03C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,256(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 256);
	// bl 0x8227a978
	ctx.lr = 0x8228EEC8;
	sub_8227A978(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8228f03c
	if (ctx.cr6.eq) goto loc_8228F03C;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8228EEE0;
	sub_822DF4D8(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r28,16
	ctx.r30.s64 = ctx.r28.s64 + 16;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,152
	ctx.r5.s64 = ctx.r1.s64 + 152;
	// stfs f0,212(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stfs f13,216(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f12,220(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// lfs f11,16(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,16(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f8,20(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,116(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f5,24(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,24(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f3,120(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822dcfe0
	ctx.lr = 0x8228EF3C;
	sub_822DCFE0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f29,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// addi r28,r11,-29340
	ctx.r28.s64 = ctx.r11.s64 + -29340;
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-14488(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14488);
	ctx.f30.f64 = double(temp.f32);
loc_8228EF60:
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// stfs f31,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// lfd f0,128(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f30
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x8228EF90;
	sub_822DF4D8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822dbb38
	ctx.lr = 0x8228EFA0;
	sub_822DBB38(ctx, base);
	// lfs f10,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// fadds f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f7,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfs f4,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f6,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f6,f7
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f3,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f3,f4
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dcfe0
	ctx.lr = 0x8228EFE0;
	sub_822DCFE0(ctx, base);
	// lis r7,128
	ctx.r7.s64 = 8388608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// lhz r6,140(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// ori r7,r7,2065
	ctx.r7.u64 = ctx.r7.u64 | 2065;
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82240370
	ctx.lr = 0x8228F000;
	sub_82240370(ctx, base);
	// lfs f1,272(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f29
	ctx.cr6.compare(ctx.f1.f64, ctx.f29.f64);
	// blt cr6,0x8228f02c
	if (ctx.cr6.lt) goto loc_8228F02C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,30
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 30, ctx.xer);
	// ble cr6,0x8228ef60
	if (!ctx.cr6.gt) goto loc_8228EF60;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lfd f29,-72(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228F02C:
	// lfs f0,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f12,80(r27)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r27.u32 + 80, temp.u32);
loc_8228F03C:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228F050"))) PPC_WEAK_FUNC(sub_8228F050);
PPC_FUNC_IMPL(__imp__sub_8228F050) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228F058;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r8,r11,25224
	ctx.r8.s64 = ctx.r11.s64 + 25224;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r10,524(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r11,56(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lwz r29,332(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// addi r7,r11,50
	ctx.r7.s64 = ctx.r11.s64 + 50;
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stw r7,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r7.u32);
	// beq cr6,0x8228f094
	if (ctx.cr6.eq) goto loc_8228F094;
	// bl 0x8227c0c0
	ctx.lr = 0x8228F094;
	sub_8227C0C0(ctx, base);
loc_8228F094:
	// lwz r10,308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,316(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8228f174
	if (!ctx.cr6.eq) goto loc_8228F174;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228cf80
	ctx.lr = 0x8228F0BC;
	sub_8228CF80(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228f0e8
	if (ctx.cr6.eq) goto loc_8228F0E8;
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8228f0e8
	if (!ctx.cr6.eq) goto loc_8228F0E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228e420
	ctx.lr = 0x8228F0E0;
	sub_8228E420(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228F0E8:
	// lwz r30,320(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228f104
	if (ctx.cr6.eq) goto loc_8228F104;
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x8228f124
	if (ctx.cr6.eq) goto loc_8228F124;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8228F104:
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8228f150
	if (ctx.cr6.eq) goto loc_8228F150;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d3d8
	ctx.lr = 0x8228F11C;
	sub_8228D3D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228F124:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228f150
	if (ctx.cr6.eq) goto loc_8228F150;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228e528
	ctx.lr = 0x8228F138;
	sub_8228E528(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228f174
	if (!ctx.cr6.eq) goto loc_8228F174;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8221dd58
	ctx.lr = 0x8228F148;
	sub_8221DD58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228F150:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228ec10
	ctx.lr = 0x8228F15C;
	sub_8228EC10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228f174
	if (!ctx.cr6.eq) goto loc_8228F174;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228f174
	if (ctx.cr6.eq) goto loc_8228F174;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8221dd58
	ctx.lr = 0x8228F174;
	sub_8221DD58(ctx, base);
loc_8228F174:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228F17C"))) PPC_WEAK_FUNC(sub_8228F17C);
PPC_FUNC_IMPL(__imp__sub_8228F17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228F180"))) PPC_WEAK_FUNC(sub_8228F180);
PPC_FUNC_IMPL(__imp__sub_8228F180) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228F188;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r27,332(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// bl 0x8221dcc0
	ctx.lr = 0x8228F1A4;
	sub_8221DCC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228f210
	if (ctx.cr6.eq) goto loc_8228F210;
	// lwz r11,3696(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 3696);
	// cmplw cr6,r11,r29
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8228f210
	if (ctx.cr6.eq) goto loc_8228F210;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r4,r29,284
	ctx.r4.s64 = ctx.r29.s64 + 284;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822db838
	ctx.lr = 0x8228F1CC;
	sub_822DB838(ctx, base);
	// lwz r11,3696(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 3696);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// addi r3,r10,284
	ctx.r3.s64 = ctx.r10.s64 + 284;
	// bl 0x822db838
	ctx.lr = 0x8228F1E4;
	sub_822DB838(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x8228f1f4
	if (ctx.cr6.lt) goto loc_8228F1F4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228F1F4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8228f210
	if (!ctx.cr6.eq) goto loc_8228F210;
loc_8228F200:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228F210:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x8228F218;
	sub_821EF2C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8228f30c
	if (ctx.cr6.eq) goto loc_8228F30C;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r8,92(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// li r7,120
	ctx.r7.s64 = 120;
	// addi r6,r11,25224
	ctx.r6.s64 = ctx.r11.s64 + 25224;
	// lwz r11,24(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24);
	// lwz r10,56(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 56);
	// subf r5,r11,r30
	ctx.r5.s64 = ctx.r30.s64 - ctx.r11.s64;
	// divw r11,r5,r7
	ctx.r11.s32 = PPCDivide(ctx.r5.s32, ctx.r7.s32);
	// addi r11,r11,53
	ctx.r11.s64 = ctx.r11.s64 + 53;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r4,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// subf r11,r3,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r3.s64;
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x8228f30c
	if (!ctx.cr6.lt) goto loc_8228F30C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lfs f0,284(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,292(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f10,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f9,f0,f0
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f8,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f12,f8,f12
	ctx.f12.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// fmadds f7,f12,f12,f9
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f9.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lfs f6,96(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f13,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fcmpu cr6,f5,f6
	ctx.cr6.compare(ctx.f5.f64, ctx.f6.f64);
	// bge cr6,0x8228f30c
	if (!ctx.cr6.lt) goto loc_8228F30C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r31,24
	ctx.r4.s64 = ctx.r31.s64 + 24;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822db838
	ctx.lr = 0x8228F2C4;
	sub_822DB838(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f0,9792(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9792);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228f30c
	if (!ctx.cr6.lt) goto loc_8228F30C;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228f31c
	if (ctx.cr6.eq) goto loc_8228F31C;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228ae30
	ctx.lr = 0x8228F2EC;
	sub_8228AE30(ctx, base);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228d5d0
	ctx.lr = 0x8228F304;
	sub_8228D5D0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228f368
	if (ctx.cr6.eq) goto loc_8228F368;
loc_8228F30C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228F31C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r29,296
	ctx.r3.s64 = ctx.r29.s64 + 296;
	// bl 0x822df3a0
	ctx.lr = 0x8228F330;
	sub_822DF3A0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822db948
	ctx.lr = 0x8228F338;
	sub_822DB948(ctx, base);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f11,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,76(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 76);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f11,f12
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fmadds f5,f8,f9,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f7
	ctx.cr6.compare(ctx.f5.f64, ctx.f7.f64);
	// bge cr6,0x8228f30c
	if (!ctx.cr6.lt) goto loc_8228F30C;
loc_8228F368:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r31,r11,-4856
	ctx.r31.s64 = ctx.r11.s64 + -4856;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,282(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 282);
	// bl 0x8227ac30
	ctx.lr = 0x8228F380;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228f200
	if (ctx.cr6.eq) goto loc_8228F200;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lfs f13,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lhz r4,250(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 250);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x8227ac30
	ctx.lr = 0x8228F3A8;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228f200
	if (ctx.cr6.eq) goto loc_8228F200;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x822db9a0
	ctx.lr = 0x8228F3E0;
	sub_822DB9A0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f7,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lfs f6,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f6.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f5,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,4572(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4572);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f3,f5,f0,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f7.f64));
	// stfs f3,96(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f2,f4,f0,f6
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f0.f64 + ctx.f6.f64));
	// stfs f2,100(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x8228ae30
	ctx.lr = 0x8228F414;
	sub_8228AE30(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lhz r6,140(r10)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// lhz r5,140(r9)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r9.u32 + 140);
	// bl 0x8228df00
	ctx.lr = 0x8228F430;
	sub_8228DF00(ctx, base);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228F448"))) PPC_WEAK_FUNC(sub_8228F448);
PPC_FUNC_IMPL(__imp__sub_8228F448) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x8228F46C;
	sub_821EF2C0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8228f47c
	if (!ctx.cr6.eq) goto loc_8228F47C;
loc_8228F474:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8228f4ac
	goto loc_8228F4AC;
loc_8228F47C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r10,284
	ctx.r4.s64 = ctx.r10.s64 + 284;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8228F490;
	sub_822DB668(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f0,1244(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1244);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8228f474
	if (!ctx.cr6.lt) goto loc_8228F474;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228f180
	ctx.lr = 0x8228F4AC;
	sub_8228F180(ctx, base);
loc_8228F4AC:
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

__attribute__((alias("__imp__sub_8228F4C4"))) PPC_WEAK_FUNC(sub_8228F4C4);
PPC_FUNC_IMPL(__imp__sub_8228F4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228F4C8"))) PPC_WEAK_FUNC(sub_8228F4C8);
PPC_FUNC_IMPL(__imp__sub_8228F4C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228F4D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,332(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x8221dcc0
	ctx.lr = 0x8228F4E4;
	sub_8221DCC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228f508
	if (ctx.cr6.eq) goto loc_8228F508;
	// lwz r11,3696(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3696);
	// cmplw cr6,r11,r31
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8228f508
	if (!ctx.cr6.eq) goto loc_8228F508;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228F508:
	// lbz r11,342(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 342);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228f520
	if (ctx.cr6.eq) goto loc_8228F520;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228F520:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8228f544
	if (ctx.cr6.eq) goto loc_8228F544;
	// bl 0x8228f180
	ctx.lr = 0x8228F53C;
	sub_8228F180(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8228F544:
	// bl 0x8228f448
	ctx.lr = 0x8228F548;
	sub_8228F448(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228F550"))) PPC_WEAK_FUNC(sub_8228F550);
PPC_FUNC_IMPL(__imp__sub_8228F550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228F558;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lfs f0,84(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 84);
	f0.f64 = double(temp.f32);
	// lhz r3,140(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 140);
	// lfs f13,92(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x8229ca80
	ctx.lr = 0x8228F594;
	sub_8229CA80(ctx, base);
	// li r31,254
	r31.s64 = 254;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r31.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r27,r10,-4856
	r27.s64 = ctx.r10.s64 + -4856;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lhz r4,250(r27)
	ctx.r4.u64 = PPC_LOAD_U16(r27.u32 + 250);
	// bl 0x822ee248
	ctx.lr = 0x8228F5B4;
	sub_822EE248(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// bl 0x822f0e70
	ctx.lr = 0x8228F5C8;
	sub_822F0E70(ctx, base);
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r31.u8);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lhz r4,252(r27)
	ctx.r4.u64 = PPC_LOAD_U16(r27.u32 + 252);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x822ee248
	ctx.lr = 0x8228F5DC;
	sub_822EE248(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// bl 0x822f0e70
	ctx.lr = 0x8228F5F0;
	sub_822F0E70(ctx, base);
	// lfs f10,92(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// stfs f31,92(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, r31.u8);
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lhz r4,258(r27)
	ctx.r4.u64 = PPC_LOAD_U16(r27.u32 + 258);
	// bl 0x822ee248
	ctx.lr = 0x8228F610;
	sub_822EE248(ctx, base);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822f0e70
	ctx.lr = 0x8228F624;
	sub_822F0E70(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8228F630"))) PPC_WEAK_FUNC(sub_8228F630);
PPC_FUNC_IMPL(__imp__sub_8228F630) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8228F638;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// addi r3,r10,14016
	ctx.r3.s64 = ctx.r10.s64 + 14016;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274df0
	ctx.lr = 0x8228F65C;
	sub_82274DF0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8227e5b0
	ctx.lr = 0x8228F664;
	sub_8227E5B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r29,r11,-10480
	ctx.r29.s64 = ctx.r11.s64 + -10480;
	// bne cr6,0x8228f698
	if (!ctx.cr6.eq) goto loc_8228F698;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-10384
	ctx.r6.s64 = ctx.r11.s64 + -10384;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2091
	ctx.r4.s64 = 2091;
	// bl 0x8229a700
	ctx.lr = 0x8228F698;
	sub_8229A700(ctx, base);
loc_8228F698:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8228F6A0;
	sub_82160A18(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,172(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 172);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x8228f6d0
	if (ctx.cr6.eq) goto loc_8228F6D0;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-10440
	ctx.r6.s64 = ctx.r11.s64 + -10440;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2094
	ctx.r4.s64 = 2094;
	// bl 0x8229a700
	ctx.lr = 0x8228F6D0;
	sub_8229A700(ctx, base);
loc_8228F6D0:
	// lwz r5,2216(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2216);
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// addi r11,r11,-18312
	ctx.r11.s64 = ctx.r11.s64 + -18312;
	// beq cr6,0x8228f704
	if (ctx.cr6.eq) goto loc_8228F704;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 + 196;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8224cc80
	ctx.lr = 0x8228F6FC;
	sub_8224CC80(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8228F704:
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r11,196
	ctx.r8.s64 = ctx.r11.s64 + 196;
	// addi r7,r11,200
	ctx.r7.s64 = ctx.r11.s64 + 200;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// sthx r10,r9,r7
	PPC_STORE_U16(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228F724"))) PPC_WEAK_FUNC(sub_8228F724);
PPC_FUNC_IMPL(__imp__sub_8228F724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228F728"))) PPC_WEAK_FUNC(sub_8228F728);
PPC_FUNC_IMPL(__imp__sub_8228F728) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,332(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 332);
	// lfs f13,300(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f0.f64 = double(temp.f32);
	// lfs f12,56(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,64(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 64);
	ctx.f11.f64 = double(temp.f32);
	// fabs f10,f12
	ctx.f10.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fabs f9,f11
	ctx.f9.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fadds f8,f13,f12
	ctx.f8.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f13,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	ctx.f13.f64 = double(temp.f32);
	// fadds f7,f9,f10
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fmuls f31,f7,f0
	f31.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fadds f6,f8,f31
	ctx.f6.f64 = double(float(ctx.f8.f64 + f31.f64));
	// fmuls f30,f6,f13
	f30.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fadds f1,f30,f0
	ctx.f1.f64 = double(float(f30.f64 + f0.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228F790;
	sub_825A88A8(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	f0.f64 = double(temp.f32);
	// fsubs f4,f30,f5
	ctx.f4.f64 = double(float(f30.f64 - ctx.f5.f64));
	// fmuls f1,f4,f0
	ctx.f1.f64 = double(float(ctx.f4.f64 * f0.f64));
	// bl 0x822dbff0
	ctx.lr = 0x8228F7B0;
	sub_822DBFF0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822db948
	ctx.lr = 0x8228F7B8;
	sub_822DB948(ctx, base);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lfs f3,284(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 284);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f2,284(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 284);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,288(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 288);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fsubs f12,f1,f13
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f0,f3,f2
	f0.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8228F7EC;
	sub_822DB948(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,11060(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 11060);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x8228f804
	if (!cr6.gt) goto loc_8228F804;
loc_8228F7FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8228f894
	goto loc_8228F894;
loc_8228F804:
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f11,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f11,f10,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f12.f64));
	// fmadds f1,f9,f8,f7
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + ctx.f7.f64));
	// bl 0x822db4c0
	ctx.lr = 0x8228F82C;
	sub_822DB4C0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f30,404(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 404);
	f30.f64 = double(temp.f32);
	// fmuls f6,f1,f30
	ctx.f6.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fcmpu cr6,f6,f31
	cr6.compare(ctx.f6.f64, f31.f64);
	// bgt cr6,0x8228f7fc
	if (cr6.gt) goto loc_8228F7FC;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,300(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822dbff0
	ctx.lr = 0x8228F850;
	sub_822DBFF0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822db948
	ctx.lr = 0x8228F858;
	sub_822DB948(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f10,f11,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fmadds f1,f8,f9,f7
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f7.f64));
	// bl 0x822db4c0
	ctx.lr = 0x8228F880;
	sub_822DB4C0(ctx, base);
	// fmuls f6,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64 * f30.f64));
	// li r3,0
	ctx.r3.s64 = 0;
	// fcmpu cr6,f6,f31
	cr6.compare(ctx.f6.f64, f31.f64);
	// bgt cr6,0x8228f894
	if (cr6.gt) goto loc_8228F894;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8228F894:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8228F8B4"))) PPC_WEAK_FUNC(sub_8228F8B4);
PPC_FUNC_IMPL(__imp__sub_8228F8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228F8B8"))) PPC_WEAK_FUNC(sub_8228F8B8);
PPC_FUNC_IMPL(__imp__sub_8228F8B8) {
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
	// lwz r11,332(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// rlwinm r9,r10,0,19,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8228f94c
	if (cr6.eq) goto loc_8228F94C;
	// lbz r10,342(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 342);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8228f94c
	if (!cr6.eq) goto loc_8228F94C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8228f94c
	if (cr6.eq) goto loc_8228F94C;
	// bl 0x8228f728
	ctx.lr = 0x8228F8F8;
	sub_8228F728(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228f94c
	if (cr6.eq) goto loc_8228F94C;
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8228f94c
	if (!cr6.eq) goto loc_8228F94C;
	// lwz r10,128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 128);
	// cmpwi cr6,r10,2047
	cr6.compare<int32_t>(ctx.r10.s32, 2047, ctx.xer);
	// beq cr6,0x8228f94c
	if (cr6.eq) goto loc_8228F94C;
	// lwz r10,2332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2332);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8228f94c
	if (!cr6.eq) goto loc_8228F94C;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// rlwinm r3,r10,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8228F94C:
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

__attribute__((alias("__imp__sub_8228F964"))) PPC_WEAK_FUNC(sub_8228F964);
PPC_FUNC_IMPL(__imp__sub_8228F964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8228F968"))) PPC_WEAK_FUNC(sub_8228F968);
PPC_FUNC_IMPL(__imp__sub_8228F968) {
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
	// lbz r11,342(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 342);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x8228f9cc
	if (!ctx.cr6.eq) goto loc_8228F9CC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f18
	ctx.lr = 0x8228F990;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8228f9cc
	if (ctx.cr6.eq) goto loc_8228F9CC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,492(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 492);
	// bl 0x82275a88
	ctx.lr = 0x8228F9B0;
	sub_82275A88(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r9.u8);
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
loc_8228F9CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8228F9E8"))) PPC_WEAK_FUNC(sub_8228F9E8);
PPC_FUNC_IMPL(__imp__sub_8228F9E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8228F9F0;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa8
	ctx.lr = 0x8228F9F8;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r29,316(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 316);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r31,332(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// stb r11,342(r4)
	PPC_STORE_U8(ctx.r4.u32 + 342, ctx.r11.u8);
	// stb r11,342(r30)
	PPC_STORE_U8(ctx.r30.u32 + 342, ctx.r11.u8);
	// lhz r10,140(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 140);
	// stw r10,308(r30)
	PPC_STORE_U32(ctx.r30.u32 + 308, ctx.r10.u32);
	// stw r11,2144(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2144, ctx.r11.u32);
	// lhz r9,140(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// stw r9,2148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2148, ctx.r9.u32);
	// lfs f0,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,72(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// ori r7,r8,2048
	ctx.r7.u64 = ctx.r8.u64 | 2048;
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f13,64(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stw r7,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r7.u32);
	// lfs f12,284(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 284);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,120(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 120, temp.u32);
	// lfs f11,288(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,124(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// lfs f10,292(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 292);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,128(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// clrlwi r6,r10,31
	ctx.r6.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x8228fa74
	if (ctx.cr6.eq) goto loc_8228FA74;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8228fa84
	goto loc_8228FA84;
loc_8228FA74:
	// rlwinm r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8228fa84
	if (!ctx.cr6.eq) goto loc_8228FA84;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8228FA84:
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// lfs f0,284(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// ori r10,r11,512
	ctx.r10.u64 = ctx.r11.u64 | 512;
	// stw r10,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r10.u32);
	// lfs f13,296(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f31,2424(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2424);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f28,f12,f31
	ctx.f28.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(ctx.f28.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228FAC4;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f10,300(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// lfs f29,2420(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2420);
	ctx.f29.f64 = double(temp.f32);
	// fsubs f9,f28,f11
	ctx.f9.f64 = double(float(ctx.f28.f64 - ctx.f11.f64));
	// fmuls f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f29.f64));
	// stfs f8,84(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 84, temp.u32);
	// lfs f7,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f8,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 - ctx.f5.f64));
	// fsubs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fsel f3,f4,f5,f8
	ctx.f3.f64 = ctx.f4.f64 >= 0.0 ? ctx.f5.f64 : ctx.f8.f64;
	// fsel f2,f6,f7,f3
	ctx.f2.f64 = ctx.f6.f64 >= 0.0 ? ctx.f7.f64 : ctx.f3.f64;
	// stfs f2,84(r30)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r30.u32 + 84, temp.u32);
	// lfs f1,288(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 288);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f10
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f10.f64));
	// fmuls f28,f0,f31
	ctx.f28.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(ctx.f28.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228FB10;
	sub_825A88A8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f28,f13
	ctx.f12.f64 = double(float(ctx.f28.f64 - ctx.f13.f64));
	// fmuls f11,f12,f29
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f29.f64));
	// stfs f11,88(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 88, temp.u32);
	// lfs f10,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,92(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
	// fsubs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fsubs f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fsel f6,f8,f10,f11
	ctx.f6.f64 = ctx.f8.f64 >= 0.0 ? ctx.f10.f64 : ctx.f11.f64;
	// fsel f5,f7,f9,f6
	ctx.f5.f64 = ctx.f7.f64 >= 0.0 ? ctx.f9.f64 : ctx.f6.f64;
	// stfs f5,88(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + 88, temp.u32);
	// lfs f4,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f3,f4
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// fmuls f28,f2,f31
	ctx.f28.f64 = double(float(ctx.f2.f64 * ctx.f31.f64));
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(ctx.f28.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228FB60;
	sub_825A88A8(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f29,6776(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 6776);
	ctx.f29.f64 = double(temp.f32);
	// fsubs f0,f28,f1
	ctx.f0.f64 = double(float(ctx.f28.f64 - ctx.f1.f64));
	// fmuls f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// stfs f13,328(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 328, temp.u32);
	// lfs f12,296(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// stfs f10,320(r29)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r29.u32 + 320, temp.u32);
	// fsubs f1,f10,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// bl 0x822ddc58
	ctx.lr = 0x8228FB90;
	sub_822DDC58(ctx, base);
	// stfs f1,320(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r29.u32 + 320, temp.u32);
	// lfs f9,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// fmuls f31,f7,f31
	ctx.f31.f64 = double(float(ctx.f7.f64 * ctx.f31.f64));
	// fadds f1,f31,f30
	ctx.f1.f64 = double(float(ctx.f31.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8228FBAC;
	sub_825A88A8(ctx, base);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// fsubs f5,f31,f6
	ctx.f5.f64 = double(float(ctx.f31.f64 - ctx.f6.f64));
	// fmuls f4,f5,f29
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f29.f64));
	// stfs f4,332(r29)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r29.u32 + 332, temp.u32);
	// lfs f3,300(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f2,f3
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// stfs f1,324(r29)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r29.u32 + 324, temp.u32);
	// fsubs f1,f1,f4
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// bl 0x822ddc58
	ctx.lr = 0x8228FBD4;
	sub_822DDC58(ctx, base);
	// stfs f1,324(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r29.u32 + 324, temp.u32);
	// lis r6,-31946
	ctx.r6.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r6,-4856
	ctx.r4.s64 = ctx.r6.s64 + -4856;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,496(r4)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r4.u32 + 496);
	// bl 0x82275a88
	ctx.lr = 0x8228FBF0;
	sub_82275A88(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x8228FBFC;
	__restfpr_28(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8228FC00"))) PPC_WEAK_FUNC(sub_8228FC00);
PPC_FUNC_IMPL(__imp__sub_8228FC00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8228FC08;
	__savegprlr_23(ctx, base);
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r9,r11,-4088
	ctx.r9.s64 = ctx.r11.s64 + -4088;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r9,192
	ctx.r11.s64 = ctx.r9.s64 + 192;
loc_8228FC34:
	// lbz r8,-192(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + -192);
	// addi r31,r11,-192
	ctx.r31.s64 = ctx.r11.s64 + -192;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8228fca0
	if (ctx.cr6.eq) goto loc_8228FCA0;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8228fc8c
	if (ctx.cr6.eq) goto loc_8228FC8C;
	// lbz r8,192(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// addi r31,r11,192
	ctx.r31.s64 = ctx.r11.s64 + 192;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8228fc94
	if (ctx.cr6.eq) goto loc_8228FC94;
	// lbz r8,384(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 384);
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8228fc9c
	if (ctx.cr6.eq) goto loc_8228FC9C;
	// addi r11,r11,768
	ctx.r11.s64 = ctx.r11.s64 + 768;
	// addi r8,r9,6336
	ctx.r8.s64 = ctx.r9.s64 + 6336;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8228fc34
	if (ctx.cr6.lt) goto loc_8228FC34;
	// b 0x8228fca0
	goto loc_8228FCA0;
loc_8228FC8C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// b 0x8228fca0
	goto loc_8228FCA0;
loc_8228FC94:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// b 0x8228fca0
	goto loc_8228FCA0;
loc_8228FC9C:
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
loc_8228FCA0:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// cmpwi cr6,r10,32
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 32, ctx.xer);
	// addi r29,r11,-10480
	ctx.r29.s64 = ctx.r11.s64 + -10480;
	// bne cr6,0x8228fccc
	if (!ctx.cr6.eq) goto loc_8228FCCC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-9996
	ctx.r6.s64 = ctx.r11.s64 + -9996;
	// li r7,32
	ctx.r7.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2296
	ctx.r4.s64 = 2296;
	// bl 0x8229a700
	ctx.lr = 0x8228FCCC;
	sub_8229A700(ctx, base);
loc_8228FCCC:
	// li r5,192
	ctx.r5.s64 = 192;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8228FCDC;
	sub_825A8B10(ctx, base);
	// li r23,1
	ctx.r23.s64 = 1;
	// stw r31,332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 332, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r23,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r23.u8);
	// bl 0x8227e5b0
	ctx.lr = 0x8228FCF0;
	sub_8227E5B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// stb r11,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r11.u8);
	// bne cr6,0x8228fd1c
	if (!ctx.cr6.eq) goto loc_8228FD1C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-10040
	ctx.r6.s64 = ctx.r11.s64 + -10040;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2304
	ctx.r4.s64 = 2304;
	// bl 0x8229a700
	ctx.lr = 0x8228FD1C;
	sub_8229A700(ctx, base);
loc_8228FD1C:
	// lbz r3,2(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x8228FD24;
	sub_82160A18(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,172(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 172);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x8228fd48
	if (ctx.cr6.eq) goto loc_8228FD48;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10068
	ctx.r3.s64 = ctx.r11.s64 + -10068;
	// bl 0x822eba78
	ctx.lr = 0x8228FD44;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228FD48;
	sub_822B85A0(ctx, base);
loc_8228FD48:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r26,r11,25224
	ctx.r26.s64 = ctx.r11.s64 + 25224;
	// lwz r11,40(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8228fd80
	if (!ctx.cr6.eq) goto loc_8228FD80;
	// lbz r3,2(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// bl 0x82239600
	ctx.lr = 0x8228FD64;
	sub_82239600(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228fd80
	if (!ctx.cr6.eq) goto loc_8228FD80;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10096
	ctx.r3.s64 = ctx.r11.s64 + -10096;
	// bl 0x822eba78
	ctx.lr = 0x8228FD7C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8228FD80;
	sub_822B85A0(ctx, base);
loc_8228FD80:
	// lwz r11,2216(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 2216);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228fdcc
	if (ctx.cr6.eq) goto loc_8228FDCC;
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lbz r10,2(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// addi r11,r11,-18312
	ctx.r11.s64 = ctx.r11.s64 + -18312;
	// rotlwi r9,r10,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// addi r8,r11,196
	ctx.r8.s64 = ctx.r11.s64 + 196;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x8228fdcc
	if (!ctx.cr6.eq) goto loc_8228FDCC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-10176
	ctx.r6.s64 = ctx.r11.s64 + -10176;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2316
	ctx.r4.s64 = 2316;
	// bl 0x8229a700
	ctx.lr = 0x8228FDCC;
	sub_8229A700(ctx, base);
loc_8228FDCC:
	// stw r24,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r24.u32);
	// li r25,-1
	ctx.r25.s64 = -1;
	// lwz r11,200(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 200);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r25,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r25.u32);
	// stw r24,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r24.u32);
	// lwz r11,248(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 248);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228fe00
	if (ctx.cr6.eq) goto loc_8228FE00;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227a290
	ctx.lr = 0x8228FDF8;
	sub_8227A290(ctx, base);
	// sth r3,184(r31)
	PPC_STORE_U16(ctx.r31.u32 + 184, ctx.r3.u16);
	// b 0x8228fe04
	goto loc_8228FE04;
loc_8228FE00:
	// sth r24,184(r31)
	PPC_STORE_U16(ctx.r31.u32 + 184, ctx.r24.u16);
loc_8228FE04:
	// lwz r11,252(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 252);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228fe20
	if (ctx.cr6.eq) goto loc_8228FE20;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227a290
	ctx.lr = 0x8228FE18;
	sub_8227A290(ctx, base);
	// sth r3,186(r31)
	PPC_STORE_U16(ctx.r31.u32 + 186, ctx.r3.u16);
	// b 0x8228fe24
	goto loc_8228FE24;
loc_8228FE20:
	// sth r24,186(r31)
	PPC_STORE_U16(ctx.r31.u32 + 186, ctx.r24.u16);
loc_8228FE24:
	// lwz r11,256(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 256);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228fe40
	if (ctx.cr6.eq) goto loc_8228FE40;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227a290
	ctx.lr = 0x8228FE38;
	sub_8227A290(ctx, base);
	// sth r3,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r3.u16);
	// b 0x8228fe44
	goto loc_8228FE44;
loc_8228FE40:
	// sth r24,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r24.u16);
loc_8228FE44:
	// lwz r11,260(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 260);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8228fe60
	if (ctx.cr6.eq) goto loc_8228FE60;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227a290
	ctx.lr = 0x8228FE58;
	sub_8227A290(ctx, base);
	// sth r3,190(r31)
	PPC_STORE_U16(ctx.r31.u32 + 190, ctx.r3.u16);
	// b 0x8228fe64
	goto loc_8228FE64;
loc_8228FE60:
	// sth r24,190(r31)
	PPC_STORE_U16(ctx.r31.u32 + 190, ctx.r24.u16);
loc_8228FE64:
	// lbz r9,76(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r28,r11,14192
	ctx.r28.s64 = ctx.r11.s64 + 14192;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8228fe98
	if (ctx.cr6.eq) goto loc_8228FE98;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r31,56
	ctx.r29.s64 = ctx.r31.s64 + 56;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10192
	ctx.r3.s64 = ctx.r11.s64 + -10192;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x8228FE90;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228fea4
	if (!ctx.cr6.eq) goto loc_8228FEA4;
loc_8228FE98:
	// lfs f0,2128(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2128);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,56
	ctx.r29.s64 = ctx.r31.s64 + 56;
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
loc_8228FEA4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f30,-9168(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// fmuls f13,f0,f30
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fcmpu cr6,f13,f31
	ctx.cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// ble cr6,0x8228fecc
	if (!ctx.cr6.gt) goto loc_8228FECC;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_8228FECC:
	// lbz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,68(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228ff00
	if (ctx.cr6.eq) goto loc_8228FF00;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r31,64
	ctx.r29.s64 = ctx.r31.s64 + 64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10200
	ctx.r3.s64 = ctx.r11.s64 + -10200;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x8228FEF8;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ff0c
	if (!ctx.cr6.eq) goto loc_8228FF0C;
loc_8228FF00:
	// lfs f0,2124(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2124);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,64
	ctx.r29.s64 = ctx.r31.s64 + 64;
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
loc_8228FF0C:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8228ff1c
	if (!ctx.cr6.lt) goto loc_8228FF1C;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_8228FF1C:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,68(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f11,76(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,6776(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6776);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-9140(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9140);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,6436(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6436);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// fsubs f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsel f8,f10,f0,f11
	ctx.f8.f64 = ctx.f10.f64 >= 0.0 ? ctx.f0.f64 : ctx.f11.f64;
	// fsel f7,f9,f13,f8
	ctx.f7.f64 = ctx.f9.f64 >= 0.0 ? ctx.f13.f64 : ctx.f8.f64;
	// stfs f7,76(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// fmuls f1,f7,f12
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// bl 0x825a9280
	ctx.lr = 0x8228FF64;
	sub_825A9280(ctx, base);
	// lbz r7,76(r26)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// stfs f6,76(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x8228ff98
	if (ctx.cr6.eq) goto loc_8228FF98;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r31,52
	ctx.r29.s64 = ctx.r31.s64 + 52;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10208
	ctx.r3.s64 = ctx.r11.s64 + -10208;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x8228FF90;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228ffa4
	if (!ctx.cr6.eq) goto loc_8228FFA4;
loc_8228FF98:
	// lfs f0,2132(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2132);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,52
	ctx.r29.s64 = ctx.r31.s64 + 52;
	// stfs f0,52(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
loc_8228FFA4:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f30
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fcmpu cr6,f13,f31
	ctx.cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// ble cr6,0x8228ffbc
	if (!ctx.cr6.gt) goto loc_8228FFBC;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_8228FFBC:
	// lbz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8228ffe8
	if (ctx.cr6.eq) goto loc_8228FFE8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r31,60
	ctx.r29.s64 = ctx.r31.s64 + 60;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10220
	ctx.r3.s64 = ctx.r11.s64 + -10220;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x8228FFE0;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8228fff4
	if (!ctx.cr6.eq) goto loc_8228FFF4;
loc_8228FFE8:
	// lfs f0,2136(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2136);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,60
	ctx.r29.s64 = ctx.r31.s64 + 60;
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
loc_8228FFF4:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82290004
	if (!ctx.cr6.lt) goto loc_82290004;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_82290004:
	// lbz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8229002c
	if (ctx.cr6.eq) goto loc_8229002C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10240
	ctx.r3.s64 = ctx.r11.s64 + -10240;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274e10
	ctx.lr = 0x82290024;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82290060
	if (!ctx.cr6.eq) goto loc_82290060;
loc_8229002C:
	// lbz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82290054
	if (ctx.cr6.eq) goto loc_82290054;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10256
	ctx.r3.s64 = ctx.r11.s64 + -10256;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274e10
	ctx.lr = 0x8229004C;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82290060
	if (!ctx.cr6.eq) goto loc_82290060;
loc_82290054:
	// lfs f0,2172(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2172);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x82290064
	goto loc_82290064;
loc_82290060:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
loc_82290064:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82290074
	if (!ctx.cr6.lt) goto loc_82290074;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82290074:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lbz r7,76(r26)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// li r8,88
	ctx.r8.s64 = 88;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// lfs f30,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f29.f64 = double(temp.f32);
	// fmadds f0,f0,f30,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64 + ctx.f29.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.f13.u32);
	// beq cr6,0x822900bc
	if (ctx.cr6.eq) goto loc_822900BC;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10280
	ctx.r3.s64 = ctx.r11.s64 + -10280;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274e10
	ctx.lr = 0x822900B4;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822900c8
	if (!ctx.cr6.eq) goto loc_822900C8;
loc_822900BC:
	// lfs f0,2168(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2168);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x822900cc
	goto loc_822900CC;
loc_822900C8:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
loc_822900CC:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822900dc
	if (!ctx.cr6.lt) goto loc_822900DC;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_822900DC:
	// fmadds f0,f0,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64 + ctx.f29.f64));
	// li r10,84
	ctx.r10.s64 = 84;
	// lbz r9,76(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f13.u32);
	// beq cr6,0x82290114
	if (ctx.cr6.eq) goto loc_82290114;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10296
	ctx.r3.s64 = ctx.r11.s64 + -10296;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// bl 0x82274e10
	ctx.lr = 0x8229010C;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82290120
	if (!ctx.cr6.eq) goto loc_82290120;
loc_82290114:
	// lfs f0,2176(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2176);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// b 0x82290124
	goto loc_82290124;
loc_82290120:
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
loc_82290124:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82290134
	if (!ctx.cr6.lt) goto loc_82290134;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_82290134:
	// fmadds f0,f0,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64 + ctx.f29.f64));
	// li r10,92
	ctx.r10.s64 = 92;
	// lbz r9,76(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f13.u32);
	// beq cr6,0x8229016c
	if (ctx.cr6.eq) goto loc_8229016C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10308
	ctx.r3.s64 = ctx.r11.s64 + -10308;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// bl 0x82274e10
	ctx.lr = 0x82290164;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82290178
	if (!ctx.cr6.eq) goto loc_82290178;
loc_8229016C:
	// lfs f0,2180(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2180);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x8229017c
	goto loc_8229017C;
loc_82290178:
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
loc_8229017C:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// ble cr6,0x8229018c
	if (!ctx.cr6.gt) goto loc_8229018C;
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// b 0x82290194
	goto loc_82290194;
loc_8229018C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,3260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3260);
	ctx.f0.f64 = double(temp.f32);
loc_82290194:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// stfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// lfs f0,-10312(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10312);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lwz r10,380(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822901b8
	if (!ctx.cr6.eq) goto loc_822901B8;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,380(r30)
	PPC_STORE_U32(ctx.r30.u32 + 380, ctx.r11.u32);
loc_822901B8:
	// lbz r9,76(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r28,r11,-11816
	ctx.r28.s64 = ctx.r11.s64 + -11816;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822901ec
	if (ctx.cr6.eq) goto loc_822901EC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,5308
	ctx.r3.s64 = ctx.r11.s64 + 5308;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x822901E4;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822901f8
	if (!ctx.cr6.eq) goto loc_822901F8;
loc_822901EC:
	// lfs f0,2140(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2140);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,116
	ctx.r29.s64 = ctx.r31.s64 + 116;
	// stfs f0,116(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
loc_822901F8:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8229020c
	if (!ctx.cr6.lt) goto loc_8229020C;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// b 0x82290220
	goto loc_82290220;
loc_8229020C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82290220
	if (!ctx.cr6.gt) goto loc_82290220;
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_82290220:
	// lbz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8229024c
	if (ctx.cr6.eq) goto loc_8229024C;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r31,136
	ctx.r29.s64 = ctx.r31.s64 + 136;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10324
	ctx.r3.s64 = ctx.r11.s64 + -10324;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x82290244;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82290258
	if (!ctx.cr6.eq) goto loc_82290258;
loc_8229024C:
	// lfs f0,2144(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2144);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,136
	ctx.r29.s64 = ctx.r31.s64 + 136;
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
loc_82290258:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82290268
	if (!ctx.cr6.lt) goto loc_82290268;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_82290268:
	// lbz r10,76(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 76);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82290294
	if (ctx.cr6.eq) goto loc_82290294;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r29,r31,140
	ctx.r29.s64 = ctx.r31.s64 + 140;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,-10340
	ctx.r3.s64 = ctx.r11.s64 + -10340;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82274e10
	ctx.lr = 0x8229028C;
	sub_82274E10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822902a0
	if (!ctx.cr6.eq) goto loc_822902A0;
loc_82290294:
	// lfs f0,2148(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 2148);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,140
	ctx.r29.s64 = ctx.r31.s64 + 140;
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
loc_822902A0:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x822902b0
	if (!ctx.cr6.lt) goto loc_822902B0;
	// stfs f31,0(r29)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_822902B0:
	// li r11,4099
	ctx.r11.s64 = 4099;
	// stw r24,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r24.u32);
	// li r29,3
	ctx.r29.s64 = 3;
	// stw r25,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r25.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lis r10,32
	ctx.r10.s64 = 2097152;
	// stw r29,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r29.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// ori r7,r10,4
	ctx.r7.u64 = ctx.r10.u64 | 4;
	// stw r23,364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 364, ctx.r23.u32);
	// stb r24,226(r30)
	PPC_STORE_U8(ctx.r30.u32 + 226, ctx.r24.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r7,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r7.u32);
	// stb r9,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r9.u8);
	// lwz r8,360(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 360);
	// ori r6,r8,2048
	ctx.r6.u64 = ctx.r8.u64 | 2048;
	// stw r6,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r6.u32);
	// bl 0x8227c938
	ctx.lr = 0x822902F8;
	sub_8227C938(ctx, base);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stfs f31,240(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 240, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r30,284
	ctx.r4.s64 = ctx.r30.s64 + 284;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,-10344(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -10344);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-9120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9120);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,27572(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 27572);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,232(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 232, temp.u32);
	// stfs f0,236(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 236, temp.u32);
	// stfs f13,244(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 244, temp.u32);
	// stfs f13,248(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 248, temp.u32);
	// stfs f12,252(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 252, temp.u32);
	// bl 0x8227b668
	ctx.lr = 0x82290334;
	sub_8227B668(ctx, base);
	// addi r4,r30,296
	ctx.r4.s64 = ctx.r30.s64 + 296;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x82290340;
	sub_8227B6C0(ctx, base);
	// li r9,20
	ctx.r9.s64 = 20;
	// stfs f31,84(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 84, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f31,88(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 88, temp.u32);
	// stfs f31,92(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
	// stb r9,345(r30)
	PPC_STORE_U8(ctx.r30.u32 + 345, ctx.r9.u8);
	// lwz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// addi r8,r11,50
	ctx.r8.s64 = ctx.r11.s64 + 50;
	// stw r29,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r29.u32);
	// stb r24,341(r30)
	PPC_STORE_U8(ctx.r30.u32 + 341, ctx.r24.u8);
	// stw r8,376(r30)
	PPC_STORE_U32(ctx.r30.u32 + 376, ctx.r8.u32);
	// bl 0x822c5498
	ctx.lr = 0x82290370;
	sub_822C5498(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82290384"))) PPC_WEAK_FUNC(sub_82290384);
PPC_FUNC_IMPL(__imp__sub_82290384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290388"))) PPC_WEAK_FUNC(sub_82290388);
PPC_FUNC_IMPL(__imp__sub_82290388) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// addi r3,r10,14016
	ctx.r3.s64 = ctx.r10.s64 + 14016;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82274df0
	ctx.lr = 0x822903B4;
	sub_82274DF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822903d8
	if (!ctx.cr6.eq) goto loc_822903D8;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-9944
	ctx.r6.s64 = ctx.r11.s64 + -9944;
	// addi r3,r10,-10480
	ctx.r3.s64 = ctx.r10.s64 + -10480;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2460
	ctx.r4.s64 = 2460;
	// bl 0x8229a700
	ctx.lr = 0x822903D8;
	sub_8229A700(ctx, base);
loc_822903D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8228fc00
	ctx.lr = 0x822903E4;
	sub_8228FC00(ctx, base);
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

__attribute__((alias("__imp__sub_822903F8"))) PPC_WEAK_FUNC(sub_822903F8);
PPC_FUNC_IMPL(__imp__sub_822903F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82290400;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// lwz r29,332(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r9,r11,664
	ctx.r9.s64 = ctx.r11.s64 * 664;
	// stw r28,112(r29)
	PPC_STORE_U32(ctx.r29.u32 + 112, ctx.r28.u32);
	// sth r28,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r28.u16);
	// sth r28,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r28.u16);
	// lwz r11,108(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 108);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x82290470
	if (ctx.cr6.eq) goto loc_82290470;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8229044c
	if (!ctx.cr6.eq) goto loc_8229044C;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8229045c
	goto loc_8229045C;
loc_8229044C:
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// li r4,6
	ctx.r4.s64 = 6;
	// beq cr6,0x8229045c
	if (ctx.cr6.eq) goto loc_8229045C;
	// li r4,5
	ctx.r4.s64 = 5;
loc_8229045C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227b350
	ctx.lr = 0x82290468;
	sub_8227B350(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r11.u32);
loc_82290470:
	// addi r5,r30,296
	ctx.r5.s64 = ctx.r30.s64 + 296;
	// addi r4,r29,120
	ctx.r4.s64 = ctx.r29.s64 + 120;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822410f8
	ctx.lr = 0x82290480;
	sub_822410F8(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// li r27,2047
	ctx.r27.s64 = 2047;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// rlwinm r9,r10,0,23,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r9,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r9.u32);
	// lwz r8,316(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r28,2144(r8)
	PPC_STORE_U32(ctx.r8.u32 + 2144, ctx.r28.u32);
	// lwz r7,316(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r27,2148(r7)
	PPC_STORE_U32(ctx.r7.u32 + 2148, ctx.r27.u32);
	// stb r28,342(r30)
	PPC_STORE_U8(ctx.r30.u32 + 342, ctx.r28.u8);
	// bl 0x8228f968
	ctx.lr = 0x822904B0;
	sub_8228F968(ctx, base);
	// stw r27,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r27.u32);
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r10,r11,0,21,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// lis r6,-31946
	ctx.r6.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r6,-4856
	ctx.r4.s64 = ctx.r6.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,496(r4)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r4.u32 + 496);
	// bl 0x82275a88
	ctx.lr = 0x822904D8;
	sub_82275A88(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822904E0"))) PPC_WEAK_FUNC(sub_822904E0);
PPC_FUNC_IMPL(__imp__sub_822904E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822904E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// lwz r11,308(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 308);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r9,342(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 342);
	// cmplwi cr6,r9,1
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x822905d4
	if (!ctx.cr6.eq) goto loc_822905D4;
	// lwz r11,380(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822905d4
	if (!ctx.cr6.gt) goto loc_822905D4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r31,332(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// bl 0x8228cde0
	ctx.lr = 0x82290528;
	sub_8228CDE0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228cc38
	ctx.lr = 0x82290534;
	sub_8228CC38(ctx, base);
	// lbz r3,2(r29)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x8229053C;
	sub_82160A18(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r9,2144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2144, ctx.r9.u32);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addic. r11,r8,-50
	ctx.xer.ca = ctx.r8.u32 > 49;
	ctx.r11.s64 = ctx.r8.s64 + -50;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bgt 0x822905c4
	if (ctx.cr0.gt) goto loc_822905C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r7,316(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// ori r6,r8,35676
	ctx.r6.u64 = ctx.r8.u64 | 35676;
	// lwzx r5,r7,r6
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// clrlwi r4,r5,31
	ctx.r4.u64 = ctx.r5.u32 & 0x1;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822905c0
	if (ctx.cr6.eq) goto loc_822905C0;
	// lwz r11,192(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82290598
	if (!ctx.cr6.eq) goto loc_82290598;
	// lwz r11,180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822905c4
	if (!ctx.cr6.eq) goto loc_822905C4;
loc_82290598:
	// stw r9,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r9.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,724(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 724);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x8228cef0
	ctx.lr = 0x822905B0;
	sub_8228CEF0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228cf80
	ctx.lr = 0x822905B8;
	sub_8228CF80(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822905C0:
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
loc_822905C4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228cf80
	ctx.lr = 0x822905CC;
	sub_8228CF80(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822905D4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822903f8
	ctx.lr = 0x822905DC;
	sub_822903F8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822905E4"))) PPC_WEAK_FUNC(sub_822905E4);
PPC_FUNC_IMPL(__imp__sub_822905E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822905E8"))) PPC_WEAK_FUNC(sub_822905E8);
PPC_FUNC_IMPL(__imp__sub_822905E8) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r8,r11,25224
	ctx.r8.s64 = ctx.r11.s64 + 25224;
	// li r9,21
	ctx.r9.s64 = 21;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// stb r9,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r9.u8);
	// lwz r11,56(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// addi r6,r11,50
	ctx.r6.s64 = ctx.r11.s64 + 50;
	// lwz r10,524(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lfs f0,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r6,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r6.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82290634
	if (ctx.cr6.eq) goto loc_82290634;
	// bl 0x8227c0c0
	ctx.lr = 0x82290634;
	sub_8227C0C0(ctx, base);
loc_82290634:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f13,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-9140(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9140);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82290654
	if (!ctx.cr6.eq) goto loc_82290654;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228ee80
	ctx.lr = 0x82290654;
	sub_8228EE80(ctx, base);
loc_82290654:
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

__attribute__((alias("__imp__sub_82290668"))) PPC_WEAK_FUNC(sub_82290668);
PPC_FUNC_IMPL(__imp__sub_82290668) {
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
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r9,316(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822906a4
	if (ctx.cr6.eq) goto loc_822906A4;
	// bl 0x822903f8
	ctx.lr = 0x822906A0;
	sub_822903F8(ctx, base);
	// b 0x822906b4
	goto loc_822906B4;
loc_822906A4:
	// lwz r3,320(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822906b4
	if (ctx.cr6.eq) goto loc_822906B4;
	// bl 0x8221dd58
	ctx.lr = 0x822906B4;
	sub_8221DD58(ctx, base);
loc_822906B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228f968
	ctx.lr = 0x822906BC;
	sub_8228F968(ctx, base);
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822906E0"))) PPC_WEAK_FUNC(sub_822906E0);
PPC_FUNC_IMPL(__imp__sub_822906E0) {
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
	// lis r11,-31666
	r11.s64 = -2075262976;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r31,r11,29408
	r31.s64 = r11.s64 + 29408;
	// addi r7,r10,-9888
	ctx.r7.s64 = ctx.r10.s64 + -9888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r6,r9,-9896
	ctx.r6.s64 = ctx.r9.s64 + -9896;
	// addi r4,r8,-9908
	ctx.r4.s64 = ctx.r8.s64 + -9908;
	// li r5,13038
	ctx.r5.s64 = 13038;
	// bl 0x825a9560
	ctx.lr = 0x8229071C;
	sub_825A9560(ctx, base);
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

__attribute__((alias("__imp__sub_82290734"))) PPC_WEAK_FUNC(sub_82290734);
PPC_FUNC_IMPL(__imp__sub_82290734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290738"))) PPC_WEAK_FUNC(sub_82290738);
PPC_FUNC_IMPL(__imp__sub_82290738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister reserved{};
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
	ctx.lr = 0x82290740;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822a1240
	ctx.lr = 0x82290748;
	sub_822A1240(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x822a1250
	ctx.lr = 0x82290750;
	sub_822A1250(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// lis r11,-31946
	r11.s64 = -2093613056;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r30,r11,2072
	r30.s64 = r11.s64 + 2072;
	// beq cr6,0x82290778
	if (cr6.eq) goto loc_82290778;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r11,1804(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1804);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x8229083c
	if (cr6.eq) goto loc_8229083C;
loc_82290778:
	// addi r9,r30,1808
	ctx.r9.s64 = r30.s64 + 1808;
loc_8229077C:
	// mfmsr r7
	ctx.r7.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r8,0,r9
	reserved.u32 = *(uint32_t*)(base + ctx.r9.u32);
	ctx.r8.u64 = __builtin_bswap32(reserved.u32);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stwcx. r8,0,r9
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r9.u32), reserved.s32, __builtin_bswap32(ctx.r8.s32));
	cr0.so = ctx.xer.so;
	// mtmsrd r7,1
	ctx.msr = (ctx.r7.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x8229077c
	if (!cr0.eq) goto loc_8229077C;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,2528
	ctx.r10.s64 = ctx.r10.s64 + 2528;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lis r5,-31946
	ctx.r5.s64 = -2093613056;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r30,1704
	ctx.r7.s64 = r30.s64 + 1704;
	// lwz r9,132(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 132);
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r4,r11,r6
	ctx.r4.u64 = r11.u64 + ctx.r6.u64;
	// mullw r3,r9,r11
	ctx.r3.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// add r31,r8,r7
	r31.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r8,3872(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 3872);
	// rlwinm r6,r3,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,184(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 184);
	// addi r5,r30,1224
	ctx.r5.s64 = r30.s64 + 1224;
	// rlwinm r9,r4,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 + ctx.r8.u64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r8,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r6,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_822907FC:
	// ld r8,0(r7)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r7.u32 + 0);
	// addi r7,r7,8
	ctx.r7.s64 = ctx.r7.s64 + 8;
	// std r8,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r8.u64);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bdnz 0x822907fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822907FC;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r10,188
	ctx.r4.s64 = ctx.r10.s64 + 188;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// li r5,72
	ctx.r5.s64 = 72;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// stw r3,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// bl 0x825a8c70
	ctx.lr = 0x82290830;
	sub_825A8C70(ctx, base);
	// lwz r11,1804(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1804);
	// stw r31,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r31.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
loc_8229083C:
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82290848"))) PPC_WEAK_FUNC(sub_82290848);
PPC_FUNC_IMPL(__imp__sub_82290848) {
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
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82290878
	if (ctx.cr6.eq) goto loc_82290878;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82290894
	if (!ctx.cr6.eq) goto loc_82290894;
loc_82290878:
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r6,r11,-9820
	ctx.r6.s64 = ctx.r11.s64 + -9820;
	// addi r3,r10,-9860
	ctx.r3.s64 = ctx.r10.s64 + -9860;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,170
	ctx.r4.s64 = 170;
	// bl 0x8229a700
	ctx.lr = 0x82290894;
	sub_8229A700(ctx, base);
loc_82290894:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821d3f28
	ctx.lr = 0x822908A0;
	sub_821D3F28(ctx, base);
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,3884
	ctx.r8.s64 = ctx.r9.s64 + 3884;
	// lis r7,-31946
	ctx.r7.s64 = -2093613056;
	// addi r31,r7,2528
	ctx.r31.s64 = ctx.r7.s64 + 2528;
	// lwz r10,-8(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -8);
	// stw r11,-4(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4, ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,3884(r9)
	PPC_STORE_U32(ctx.r9.u32 + 3884, ctx.r11.u32);
	// stw r10,-8(r8)
	PPC_STORE_U32(ctx.r8.u32 + -8, ctx.r10.u32);
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r3,r6,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x822e0498
	ctx.lr = 0x822908DC;
	sub_822E0498(ctx, base);
	// lis r5,-31946
	ctx.r5.s64 = -2093613056;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r3,3872(r5)
	PPC_STORE_U32(ctx.r5.u32 + 3872, ctx.r3.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8229090C"))) PPC_WEAK_FUNC(sub_8229090C);
PPC_FUNC_IMPL(__imp__sub_8229090C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290910"))) PPC_WEAK_FUNC(sub_82290910);
PPC_FUNC_IMPL(__imp__sub_82290910) {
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
	// lis r30,-31946
	r30.s64 = -2093613056;
	// li r5,324
	ctx.r5.s64 = 324;
	// addi r3,r30,2528
	ctx.r3.s64 = r30.s64 + 2528;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,2528(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 2528);
	// bl 0x822e0d58
	ctx.lr = 0x8229093C;
	sub_822E0D58(ctx, base);
	// stw r31,2528(r30)
	PPC_STORE_U32(r30.u32 + 2528, r31.u32);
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

__attribute__((alias("__imp__sub_82290958"))) PPC_WEAK_FUNC(sub_82290958);
PPC_FUNC_IMPL(__imp__sub_82290958) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,2528
	ctx.r10.s64 = ctx.r11.s64 + 2528;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// addi r3,r11,-9796
	ctx.r3.s64 = ctx.r11.s64 + -9796;
	// b 0x82307258
	sub_82307258(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82290978"))) PPC_WEAK_FUNC(sub_82290978);
PPC_FUNC_IMPL(__imp__sub_82290978) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229097C"))) PPC_WEAK_FUNC(sub_8229097C);
PPC_FUNC_IMPL(__imp__sub_8229097C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290980"))) PPC_WEAK_FUNC(sub_82290980);
PPC_FUNC_IMPL(__imp__sub_82290980) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82293258
	ctx.lr = 0x822909A0;
	sub_82293258(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f10,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,4(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f9,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,8(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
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

__attribute__((alias("__imp__sub_822909E8"))) PPC_WEAK_FUNC(sub_822909E8);
PPC_FUNC_IMPL(__imp__sub_822909E8) {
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
	ctx.lr = 0x822909F0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x82290a58
	if (!cr6.gt) goto loc_82290A58;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r9,r10,2528
	ctx.r9.s64 = ctx.r10.s64 + 2528;
	// lhz r11,0(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwz r10,160(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 160);
	// lwz r9,28(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r8,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// lhz r6,36(r7)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r7.u32 + 36);
	// extsh r11,r6
	r11.s64 = ctx.r6.s16;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// lwz r3,64(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82290A58:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// bne cr6,0x82290aa0
	if (!cr6.eq) goto loc_82290AA0;
	// li r29,0
	r29.s64 = 0;
	// addi r30,r31,16
	r30.s64 = r31.s64 + 16;
loc_82290A68:
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82290a90
	if (cr6.eq) goto loc_82290A90;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x822909e8
	ctx.lr = 0x82290A88;
	sub_822909E8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82290aa0
	if (!cr6.eq) goto loc_82290AA0;
loc_82290A90:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// blt cr6,0x82290a68
	if (cr6.lt) goto loc_82290A68;
loc_82290AA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82290AA8"))) PPC_WEAK_FUNC(sub_82290AA8);
PPC_FUNC_IMPL(__imp__sub_82290AA8) {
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
	// lis r11,-31946
	r11.s64 = -2093613056;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,2528
	r31.s64 = r11.s64 + 2528;
	// lwz r11,148(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 148);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, ctx.xer);
	// bge cr6,0x82290b04
	if (!cr6.lt) goto loc_82290B04;
	// bl 0x82293258
	ctx.lr = 0x82290AD4;
	sub_82293258(ctx, base);
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x822909e8
	ctx.lr = 0x82290AF0;
	sub_822909E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82290B04:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82290B1C"))) PPC_WEAK_FUNC(sub_82290B1C);
PPC_FUNC_IMPL(__imp__sub_82290B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290B20"))) PPC_WEAK_FUNC(sub_82290B20);
PPC_FUNC_IMPL(__imp__sub_82290B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r10,r11,2528
	ctx.r10.s64 = r11.s64 + 2528;
	// lwz r11,180(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 180);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82290B34"))) PPC_WEAK_FUNC(sub_82290B34);
PPC_FUNC_IMPL(__imp__sub_82290B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290B38"))) PPC_WEAK_FUNC(sub_82290B38);
PPC_FUNC_IMPL(__imp__sub_82290B38) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,56(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,92(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fadds f7,f12,f11
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lfs f10,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,80(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f10,f9
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f4,64(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,96(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f12,f4,f3
	ctx.f12.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// lfs f1,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,100(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	f0.f64 = double(temp.f32);
	// fadds f4,f2,f1
	ctx.f4.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fabs f13,f8
	ctx.f13.u64 = ctx.f8.u64 & ~0x8000000000000000;
	// lfs f11,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fadds f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fadds f10,f6,f7
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// ble cr6,0x82290b9c
	if (!cr6.gt) goto loc_82290B9C;
loc_82290B94:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82290B9C:
	// lfs f3,84(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	ctx.f3.f64 = double(temp.f32);
	// fabs f0,f5
	f0.u64 = ctx.f5.u64 & ~0x8000000000000000;
	// fadds f13,f3,f4
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82290b94
	if (cr6.gt) goto loc_82290B94;
	// lfs f10,88(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fabs f0,f12
	f0.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fadds f13,f10,f11
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82290b94
	if (cr6.gt) goto loc_82290B94;
	// lbz r11,133(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 133);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82290c34
	if (!cr6.eq) goto loc_82290C34;
	// lfs f13,76(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f3,f11
	f0.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// fmuls f2,f13,f5
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// lfs f9,72(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f1,f10,f4,f0
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f4.f64 + f0.f64));
	// fmsubs f0,f9,f12,f2
	f0.f64 = double(float(ctx.f9.f64 * ctx.f12.f64 - ctx.f2.f64));
	// fabs f2,f0
	ctx.f2.u64 = f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f2,f1
	cr6.compare(ctx.f2.f64, ctx.f1.f64);
	// bgt cr6,0x82290b94
	if (cr6.gt) goto loc_82290B94;
	// lfs f0,68(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	f0.f64 = double(temp.f32);
	// fmuls f11,f6,f11
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f2,f0,f12
	ctx.f2.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmadds f1,f10,f7,f11
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f7.f64 + ctx.f11.f64));
	// fmsubs f13,f13,f8,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64 - ctx.f2.f64));
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f1
	cr6.compare(ctx.f12.f64, ctx.f1.f64);
	// bgt cr6,0x82290b94
	if (cr6.gt) goto loc_82290B94;
	// fmuls f13,f9,f8
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fmuls f12,f6,f4
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// fmsubs f11,f0,f5,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f5.f64 - ctx.f13.f64));
	// fmadds f10,f3,f7,f12
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f7.f64 + ctx.f12.f64));
	// fabs f9,f11
	ctx.f9.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// bgtlr cr6
	if (cr6.gt) return;
loc_82290C34:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82290C3C"))) PPC_WEAK_FUNC(sub_82290C3C);
PPC_FUNC_IMPL(__imp__sub_82290C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290C40"))) PPC_WEAK_FUNC(sub_82290C40);
PPC_FUNC_IMPL(__imp__sub_82290C40) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8aa8
	ctx.lr = 0x82290C54;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// lis r6,-31946
	ctx.r6.s64 = -2093613056;
	// lhz r9,2(r4)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 1);
	// lhz r8,4(r4)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// rotlwi r7,r9,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// lfs f13,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// lfs f12,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r6,2528
	ctx.r4.s64 = ctx.r6.s64 + 2528;
	// lfs f11,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// rotlwi r11,r8,1
	r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// rlwinm r6,r5,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,92(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 92);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r6,r10
	r11.u64 = ctx.r6.u64 + ctx.r10.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f10,f8,f7
	ctx.f10.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// fsubs f4,f9,f6
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f6.f64));
	// lfs f3,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f5,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f9,f9,f3
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// lfs f2,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f3,f5,f2
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f2.f64));
	// fsubs f2,f8,f1
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f1.f64));
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f8,f5,f0
	ctx.f8.f64 = double(float(ctx.f5.f64 - f0.f64));
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fmuls f7,f10,f4
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f6,f3,f9
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f5,f2,f8
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// fmsubs f7,f2,f9,f7
	ctx.f7.f64 = double(float(ctx.f2.f64 * ctx.f9.f64 - ctx.f7.f64));
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmsubs f6,f4,f8,f6
	ctx.f6.f64 = double(float(ctx.f4.f64 * ctx.f8.f64 - ctx.f6.f64));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmsubs f5,f3,f10,f5
	ctx.f5.f64 = double(float(ctx.f3.f64 * ctx.f10.f64 - ctx.f5.f64));
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f1,f13,f7
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmadds f13,f12,f6,f1
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f6.f64 + ctx.f1.f64));
	// fmadds f31,f11,f5,f13
	f31.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 + ctx.f13.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x82290df0
	if (!cr6.lt) goto loc_82290DF0;
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f1,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f12,f11,f1
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f1,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// fmuls f7,f13,f7
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmadds f6,f12,f6,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f6.f64 + ctx.f7.f64));
	// fmadds f30,f11,f5,f6
	f30.f64 = double(float(ctx.f11.f64 * ctx.f5.f64 + ctx.f6.f64));
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bgt cr6,0x82290df0
	if (cr6.gt) goto loc_82290DF0;
	// lfs f7,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f31
	ctx.f6.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fcmpu cr6,f30,f6
	cr6.compare(f30.f64, ctx.f6.f64);
	// ble cr6,0x82290df0
	if (!cr6.gt) goto loc_82290DF0;
	// lfs f7,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// lfs f5,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f5.f64 = double(temp.f32);
	// lfs f1,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f29,f5,f11
	f29.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f28,f1,f13
	f28.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmsubs f11,f1,f11,f6
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 - ctx.f6.f64));
	// fmsubs f13,f7,f13,f29
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 - f29.f64));
	// fmsubs f12,f5,f12,f28
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f12.f64 - f28.f64));
	// fmuls f8,f11,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fmadds f7,f13,f10,f8
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f10.f64 + ctx.f8.f64));
	// fmadds f10,f12,f9,f7
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bgt cr6,0x82290df0
	if (cr6.gt) goto loc_82290DF0;
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// blt cr6,0x82290df0
	if (cr6.lt) goto loc_82290DF0;
	// fmuls f11,f11,f3
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// fmadds f9,f13,f2,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f2.f64 + ctx.f11.f64));
	// fmadds f13,f12,f4,f9
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f4.f64 + ctx.f9.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82290df0
	if (cr6.lt) goto loc_82290DF0;
	// fsubs f0,f10,f13
	f0.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x82290df0
	if (cr6.lt) goto loc_82290DF0;
	// li r11,0
	r11.s64 = 0;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// stb r11,42(r31)
	PPC_STORE_U8(r31.u32 + 42, r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822db9e8
	ctx.lr = 0x82290DE8;
	sub_822DB9E8(ctx, base);
	// fdivs f0,f30,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 / f31.f64));
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
loc_82290DF0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af4
	ctx.lr = 0x82290DFC;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82290E0C"))) PPC_WEAK_FUNC(sub_82290E0C);
PPC_FUNC_IMPL(__imp__sub_82290E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82290E10"))) PPC_WEAK_FUNC(sub_82290E10);
PPC_FUNC_IMPL(__imp__sub_82290E10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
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
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8a9c
	ctx.lr = 0x82290E28;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f4,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f1,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// lfs f11,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f0,f8
	ctx.f7.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f6,136(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 136);
	ctx.f6.f64 = double(temp.f32);
	// lfs f10,-8540(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8540);
	ctx.f10.f64 = double(temp.f32);
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// fadds f5,f6,f10
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// lfs f6,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f9,f2,f4
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f4.f64));
	// fsubs f13,f1,f6
	ctx.f13.f64 = double(float(ctx.f1.f64 - ctx.f6.f64));
	// lfs f1,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f6,f3,f1
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fmsubs f10,f2,f3,f7
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f3.f64 - ctx.f7.f64));
	// lfs f7,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f11,f7,f3
	ctx.f11.f64 = double(float(ctx.f7.f64 - ctx.f3.f64));
	// fmsubs f9,f0,f1,f9
	ctx.f9.f64 = double(float(f0.f64 * ctx.f1.f64 - ctx.f9.f64));
	// fmuls f2,f5,f5
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fmsubs f8,f4,f8,f6
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f8.f64 - ctx.f6.f64));
	// fmuls f1,f10,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f6,f9,f12,f1
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f12.f64 + ctx.f1.f64));
	// fmadds f4,f9,f9,f7
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fmadds f3,f8,f11,f6
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f29,f8,f8,f4
	f29.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f4.f64));
	// fmuls f27,f3,f3
	f27.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fmsubs f7,f2,f29,f27
	ctx.f7.f64 = double(float(ctx.f2.f64 * f29.f64 - f27.f64));
	// fcmpu cr6,f7,f31
	cr6.compare(ctx.f7.f64, f31.f64);
	// bgt cr6,0x82290ed4
	if (cr6.gt) goto loc_82290ED4;
loc_82290ECC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82291070
	goto loc_82291070;
loc_82290ED4:
	// lfs f4,8(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f0,f13
	ctx.f3.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmr f2,f4
	ctx.f2.f64 = ctx.f4.f64;
	// lfs f30,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	f30.f64 = double(temp.f32);
	// fmuls f1,f4,f11
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmr f28,f30
	f28.f64 = f30.f64;
	// lfs f6,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f6.f64 = double(temp.f32);
	// fdivs f25,f6,f29
	f25.f64 = double(float(ctx.f6.f64 / f29.f64));
	// fmuls f2,f2,f2
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// fmsubs f1,f0,f12,f1
	ctx.f1.f64 = double(float(f0.f64 * ctx.f12.f64 - ctx.f1.f64));
	// fmuls f26,f28,f12
	f26.f64 = double(float(f28.f64 * ctx.f12.f64));
	// fmsubs f3,f28,f11,f3
	ctx.f3.f64 = double(float(f28.f64 * ctx.f11.f64 - ctx.f3.f64));
	// fmadds f2,f30,f30,f2
	ctx.f2.f64 = double(float(f30.f64 * f30.f64 + ctx.f2.f64));
	// fmuls f1,f1,f10
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// fmsubs f4,f4,f13,f26
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f13.f64 - f26.f64));
	// fmadds f30,f0,f0,f2
	f30.f64 = double(float(f0.f64 * f0.f64 + ctx.f2.f64));
	// fmadds f10,f3,f9,f1
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f9.f64 + ctx.f1.f64));
	// fmuls f9,f30,f7
	ctx.f9.f64 = double(float(f30.f64 * ctx.f7.f64));
	// fmadds f28,f4,f8,f10
	f28.f64 = double(float(ctx.f4.f64 * ctx.f8.f64 + ctx.f10.f64));
	// fsqrts f8,f9
	ctx.f8.f64 = double(float(sqrt(ctx.f9.f64)));
	// fmuls f10,f8,f25
	ctx.f10.f64 = double(float(ctx.f8.f64 * f25.f64));
	// fmuls f9,f25,f28
	ctx.f9.f64 = double(float(f25.f64 * f28.f64));
	// fadds f7,f9,f10
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fcmpu cr6,f7,f31
	cr6.compare(ctx.f7.f64, f31.f64);
	// blt cr6,0x82290ecc
	if (cr6.lt) goto loc_82290ECC;
	// fsubs f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f10,f9
	cr6.compare(ctx.f10.f64, ctx.f9.f64);
	// bge cr6,0x82290ecc
	if (!cr6.lt) goto loc_82290ECC;
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// bge cr6,0x82291000
	if (!cr6.lt) goto loc_82291000;
	// lfs f9,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f9,f12
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f8,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f8,f13,f10
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fnmadds f10,f0,f11,f7
	ctx.f10.f64 = double(float(-(f0.f64 * ctx.f11.f64 + ctx.f7.f64)));
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// bgt cr6,0x82290f78
	if (cr6.gt) goto loc_82290F78;
loc_82290F70:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82291070
	goto loc_82291070;
loc_82290F78:
	// fcmpu cr6,f10,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f30.f64);
	// blt cr6,0x82290f88
	if (cr6.lt) goto loc_82290F88;
loc_82290F80:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82291070
	goto loc_82291070;
loc_82290F88:
	// fdivs f10,f10,f30
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f10.f64 / f30.f64));
	// lfs f7,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f13,f8,f10,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f12.f64));
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmadds f0,f0,f10,f11
	f0.f64 = double(float(f0.f64 * ctx.f10.f64 + ctx.f11.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f4,f7,f13
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmadds f3,f6,f12,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f12.f64 + ctx.f4.f64));
	// fmadds f2,f5,f0,f3
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f3.f64));
	// fcmpu cr6,f2,f31
	cr6.compare(ctx.f2.f64, f31.f64);
	// bge cr6,0x82290ecc
	if (!cr6.lt) goto loc_82290ECC;
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822db9e8
	ctx.lr = 0x82290FD0;
	sub_822DB9E8(ctx, base);
	// stfs f31,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f13,136(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f13
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmsubs f11,f12,f29,f27
	ctx.f11.f64 = double(float(ctx.f12.f64 * f29.f64 - f27.f64));
	// li r11,1
	r11.s64 = 1;
	// fmuls f0,f28,f28
	f0.f64 = double(float(f28.f64 * f28.f64));
	// fmuls f10,f11,f30
	ctx.f10.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// blt cr6,0x82290ff8
	if (cr6.lt) goto loc_82290FF8;
	// li r11,0
	r11.s64 = 0;
loc_82290FF8:
	// stb r11,41(r30)
	PPC_STORE_U8(r30.u32 + 41, r11.u8);
	// b 0x8229106c
	goto loc_8229106C;
loc_82291000:
	// lfs f9,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f12.f64));
	// lfs f7,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f9,f7,f10,f13
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f10.f64 + ctx.f13.f64));
	// lfs f4,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// lfs f7,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f11,f4,f10,f11
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f11.f64));
	// fmuls f3,f8,f12
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmadds f2,f7,f9,f3
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f9.f64 + ctx.f3.f64));
	// fnmadds f13,f0,f11,f2
	ctx.f13.f64 = double(float(-(f0.f64 * ctx.f11.f64 + ctx.f2.f64)));
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// ble cr6,0x82290f70
	if (!cr6.gt) goto loc_82290F70;
	// fcmpu cr6,f13,f30
	cr6.compare(ctx.f13.f64, f30.f64);
	// bge cr6,0x82290f80
	if (!cr6.lt) goto loc_82290F80;
	// fdivs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 / f30.f64));
	// fdivs f6,f6,f5
	ctx.f6.f64 = double(float(ctx.f6.f64 / ctx.f5.f64));
	// fmadds f5,f0,f13,f11
	ctx.f5.f64 = double(float(f0.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f4,f7,f13,f9
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 + ctx.f9.f64));
	// fmadds f3,f8,f13,f12
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fmuls f2,f6,f5
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// stfs f2,4(r30)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// fmuls f1,f4,f6
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// stfs f1,8(r30)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// fmuls f0,f3,f6
	f0.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// stfs f0,12(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 12, temp.u32);
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
loc_8229106C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82291070:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8ae8
	ctx.lr = 0x8229107C;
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

__attribute__((alias("__imp__sub_82291090"))) PPC_WEAK_FUNC(sub_82291090);
PPC_FUNC_IMPL(__imp__sub_82291090) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,4(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r3,36
	r11.s64 = ctx.r3.s64 + 36;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f8,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f11,f8,f7
	ctx.f11.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfs f5,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// lfs f10,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f4,f9,f13
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmadds f3,f6,f12,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f12.f64 + ctx.f4.f64));
	// fmadds f8,f5,f11,f3
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f11.f64 + ctx.f3.f64));
	// fcmpu cr6,f8,f10
	cr6.compare(ctx.f8.f64, ctx.f10.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// fmuls f0,f13,f13
	f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f9,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,-8540(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8540);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// fmadds f5,f12,f12,f0
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + f0.f64));
	// fmadds f0,f11,f11,f5
	f0.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fnmsubs f9,f6,f6,f0
	ctx.f9.f64 = double(float(-(ctx.f6.f64 * ctx.f6.f64 - f0.f64)));
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// bgt cr6,0x82291154
	if (cr6.gt) goto loc_82291154;
	// fsqrts f8,f0
	ctx.f8.f64 = double(float(sqrt(f0.f64)));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f9,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
	// fmuls f6,f11,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// stfs f6,4(r7)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmuls f5,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// stfs f5,8(r7)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// fmuls f4,f12,f7
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// stfs f4,12(r7)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// stfs f10,0(r7)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// stb r4,42(r7)
	PPC_STORE_U8(ctx.r7.u32 + 42, ctx.r4.u8);
	// lfs f3,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f3
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fcmpu cr6,f0,f2
	cr6.compare(f0.f64, ctx.f2.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,1
	r11.s64 = 1;
	// stb r11,41(r7)
	PPC_STORE_U8(ctx.r7.u32 + 41, r11.u8);
	// blr 
	return;
loc_82291154:
	// fmuls f5,f8,f8
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f0,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	f0.f64 = double(temp.f32);
	// lfs f6,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f6.f64 = double(temp.f32);
	// fnmsubs f10,f0,f9,f5
	ctx.f10.f64 = double(float(-(f0.f64 * ctx.f9.f64 - ctx.f5.f64)));
	// fmuls f4,f5,f6
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fcmpu cr6,f10,f4
	cr6.compare(ctx.f10.f64, ctx.f4.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// fsqrts f10,f10
	ctx.f10.f64 = double(float(sqrt(ctx.f10.f64)));
	// lfs f9,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fneg f6,f10
	ctx.f6.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fsubs f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fdivs f0,f5,f0
	f0.f64 = double(float(ctx.f5.f64 / f0.f64));
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lfs f10,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmadds f9,f10,f0,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f11.f64));
	// stfs f9,4(r7)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f8,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f6,f8,f0,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f13.f64));
	// stfs f6,8(r7)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// fmr f3,f9
	ctx.f3.f64 = ctx.f9.f64;
	// lfs f5,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f5,f0,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f12.f64));
	// stfs f4,12(r7)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfs f2,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f2,f7
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f7.f64));
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// fdivs f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f1.f64));
	// lfs f12,-8756(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8756);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r7,4
	r11.s64 = ctx.r7.s64 + 4;
	// lfs f11,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f3,f13
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// stfs f10,4(r7)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f9,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmr f3,f8
	ctx.f3.f64 = ctx.f8.f64;
	// stfs f8,8(r7)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lfs f7,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmr f5,f10
	ctx.f5.f64 = ctx.f10.f64;
	// stfs f6,12(r7)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// fmuls f2,f3,f3
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fmr f4,f6
	ctx.f4.f64 = ctx.f6.f64;
	// fmr f13,f10
	ctx.f13.f64 = ctx.f10.f64;
	// fmadds f1,f5,f5,f2
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f5.f64 + ctx.f2.f64));
	// fmadds f10,f4,f4,f1
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f1.f64));
	// fsubs f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fmuls f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f7,f13,f8
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f7,4(r7)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f6,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// stfs f5,8(r7)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lfs f4,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f8
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// stfs f3,12(r7)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// stb r4,42(r7)
	PPC_STORE_U8(ctx.r7.u32 + 42, ctx.r4.u8);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291250"))) PPC_WEAK_FUNC(sub_82291250);
PPC_FUNC_IMPL(__imp__sub_82291250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	PPCRegister f20{};
	PPCRegister f21{};
	PPCRegister f22{};
	PPCRegister f23{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82291258;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8a88
	ctx.lr = 0x82291260;
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r10,2(r5)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + 2);
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// lhz r11,0(r5)
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// lis r6,-31946
	ctx.r6.s64 = -2093613056;
	// rotlwi r7,r10,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lhz r9,4(r5)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r5.u32 + 4);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 1);
	// addi r26,r6,2528
	r26.s64 = ctx.r6.s64 + 2528;
	// add r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r6,r11,r8
	ctx.r6.u64 = r11.u64 + ctx.r8.u64;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,92(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 92);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r30,r8,r11
	r30.u64 = ctx.r8.u64 + r11.u64;
	// add r28,r7,r11
	r28.u64 = ctx.r7.u64 + r11.u64;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f8,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	ctx.f8.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// add r27,r10,r11
	r27.u64 = ctx.r10.u64 + r11.u64;
	// lfsx f7,r7,r11
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f27,f8,f7
	f27.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfs f5,8(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lfsx f4,r10,r11
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f26,f6,f5
	f26.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fsubs f23,f8,f4
	f23.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// lfs f3,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// lfs f1,8(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f22,f3,f2
	f22.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fsubs f21,f6,f1
	f21.f64 = double(float(ctx.f6.f64 - ctx.f1.f64));
	// lfs f0,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f25,f3,f0
	f25.f64 = double(float(ctx.f3.f64 - f0.f64));
	// lfs f11,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// lfs f31,-3068(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -3068);
	f31.f64 = double(temp.f32);
	// stfs f27,128(r1)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f23,144(r1)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmuls f13,f26,f23
	ctx.f13.f64 = double(float(f26.f64 * f23.f64));
	// stfs f26,136(r1)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f22,148(r1)
	temp.f32 = float(f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmuls f12,f22,f27
	ctx.f12.f64 = double(float(f22.f64 * f27.f64));
	// stfs f21,152(r1)
	temp.f32 = float(f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f25,132(r1)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f8,f21,f25
	ctx.f8.f64 = double(float(f21.f64 * f25.f64));
	// fmsubs f0,f21,f27,f13
	f0.f64 = double(float(f21.f64 * f27.f64 - ctx.f13.f64));
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmsubs f13,f23,f25,f12
	ctx.f13.f64 = double(float(f23.f64 * f25.f64 - ctx.f12.f64));
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmsubs f12,f22,f26,f8
	ctx.f12.f64 = double(float(f22.f64 * f26.f64 - ctx.f8.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmadds f6,f10,f13,f7
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fmadds f20,f12,f9,f6
	f20.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f6.f64));
	// fcmpu cr6,f20,f31
	cr6.compare(f20.f64, f31.f64);
	// bge cr6,0x82291758
	if (!cr6.lt) goto loc_82291758;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822db9e8
	ctx.lr = 0x82291364;
	sub_822DB9E8(ctx, base);
	// lfs f0,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f13,136(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// fneg f5,f13
	ctx.f5.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f4,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// li r24,1
	r24.s64 = 1;
	// lfs f2,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f3,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f3.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsel f12,f4,f0,f12
	ctx.f12.f64 = ctx.f4.f64 >= 0.0 ? f0.f64 : ctx.f12.f64;
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f0,f2,f5,f11
	f0.f64 = double(float(ctx.f2.f64 * ctx.f5.f64 + ctx.f11.f64));
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f30,f3,f5,f10
	f30.f64 = double(float(ctx.f3.f64 * ctx.f5.f64 + ctx.f10.f64));
	// fsubs f6,f13,f12
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f0,f0,f9
	f0.f64 = double(float(f0.f64 - ctx.f9.f64));
	// fsubs f13,f30,f8
	ctx.f13.f64 = double(float(f30.f64 - ctx.f8.f64));
	// fmadds f12,f5,f4,f6
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f4.f64 + ctx.f6.f64));
	// fmuls f5,f0,f2
	ctx.f5.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fsubs f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fmadds f5,f13,f3,f5
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f3.f64 + ctx.f5.f64));
	// fmadds f5,f12,f4,f5
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f4.f64 + ctx.f5.f64));
	// fcmpu cr6,f5,f31
	cr6.compare(ctx.f5.f64, f31.f64);
	// bge cr6,0x82291424
	if (!cr6.lt) goto loc_82291424;
	// fsubs f13,f11,f9
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// lfs f0,136(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 136);
	f0.f64 = double(temp.f32);
	// fsubs f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// fsubs f11,f6,f7
	ctx.f11.f64 = double(float(ctx.f6.f64 - ctx.f7.f64));
	// fmuls f10,f0,f0
	ctx.f10.f64 = double(float(f0.f64 * f0.f64));
	// fmuls f9,f13,f2
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fmadds f8,f12,f3,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f3.f64 + ctx.f9.f64));
	// fmadds f0,f11,f4,f8
	f0.f64 = double(float(ctx.f11.f64 * ctx.f4.f64 + ctx.f8.f64));
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f7,f10
	cr6.compare(ctx.f7.f64, ctx.f10.f64);
	// bge cr6,0x82291758
	if (!cr6.lt) goto loc_82291758;
	// fneg f10,f0
	ctx.f10.u64 = f0.u64 ^ 0x8000000000000000;
	// mr r20,r24
	r20.u64 = r24.u64;
	// fmr f24,f31
	f24.f64 = f31.f64;
	// fmadds f0,f2,f10,f13
	f0.f64 = double(float(ctx.f2.f64 * ctx.f10.f64 + ctx.f13.f64));
	// fmadds f13,f3,f10,f12
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f10.f64 + ctx.f12.f64));
	// fmadds f12,f10,f4,f11
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f4.f64 + ctx.f11.f64));
	// b 0x8229144c
	goto loc_8229144C;
loc_82291424:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f10,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,-8540(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8540);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f5,f11
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f11.f64));
	// fdivs f8,f9,f20
	ctx.f8.f64 = double(float(ctx.f9.f64 / f20.f64));
	// fmuls f7,f8,f1
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fneg f24,f7
	f24.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f24,f10
	cr6.compare(f24.f64, ctx.f10.f64);
	// bge cr6,0x82291758
	if (!cr6.lt) goto loc_82291758;
	// li r20,0
	r20.s64 = 0;
loc_8229144C:
	// lfs f11,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// li r22,0
	r22.s64 = 0;
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f9,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// mr r23,r24
	r23.u64 = r24.u64;
	// li r21,0
	r21.s64 = 0;
	// fmsubs f30,f8,f0,f10
	f30.f64 = double(float(ctx.f8.f64 * f0.f64 - ctx.f10.f64));
	// fmsubs f29,f11,f13,f7
	f29.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 - ctx.f7.f64));
	// fmsubs f28,f9,f12,f6
	f28.f64 = double(float(ctx.f9.f64 * ctx.f12.f64 - ctx.f6.f64));
	// fmuls f5,f30,f25
	ctx.f5.f64 = double(float(f30.f64 * f25.f64));
	// fmadds f4,f29,f26,f5
	ctx.f4.f64 = double(float(f29.f64 * f26.f64 + ctx.f5.f64));
	// fmadds f27,f28,f27,f4
	f27.f64 = double(float(f28.f64 * f27.f64 + ctx.f4.f64));
	// fcmpu cr6,f27,f31
	cr6.compare(f27.f64, f31.f64);
	// bge cr6,0x82291540
	if (!cr6.lt) goto loc_82291540;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r22,r24
	r22.u64 = r24.u64;
	// bl 0x82290e10
	ctx.lr = 0x822914AC;
	sub_82290E10(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822914f8
	if (!cr6.eq) goto loc_822914F8;
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 120);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r11,r3,1
	r11.u64 = ctx.r3.u64 ^ 1;
	// stb r11,42(r25)
	PPC_STORE_U8(r25.u32 + 42, r11.u8);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8ad4
	ctx.lr = 0x822914F4;
	// b 0x825a8a28
	return;
loc_822914F8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x82291540
	if (cr6.eq) goto loc_82291540;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// mr r21,r30
	r21.u64 = r30.u64;
	// beq cr6,0x82291510
	if (cr6.eq) goto loc_82291510;
	// mr r21,r28
	r21.u64 = r28.u64;
loc_82291510:
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 120);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r23,r3,1
	r23.u64 = ctx.r3.u64 ^ 1;
loc_82291540:
	// fmuls f0,f30,f22
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 * f22.f64));
	// fmadds f13,f29,f21,f0
	ctx.f13.f64 = double(float(f29.f64 * f21.f64 + f0.f64));
	// fmadds f30,f28,f23,f13
	f30.f64 = double(float(f28.f64 * f23.f64 + ctx.f13.f64));
	// fcmpu cr6,f30,f31
	cr6.compare(f30.f64, f31.f64);
	// ble cr6,0x82291608
	if (!cr6.gt) goto loc_82291608;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r22,r24
	r22.u64 = r24.u64;
	// bl 0x82290e10
	ctx.lr = 0x82291570;
	sub_82290E10(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822915bc
	if (!cr6.eq) goto loc_822915BC;
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 120);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r11,r3,1
	r11.u64 = ctx.r3.u64 ^ 1;
	// stb r11,42(r25)
	PPC_STORE_U8(r25.u32 + 42, r11.u8);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8ad4
	ctx.lr = 0x822915B8;
	// b 0x825a8a28
	return;
loc_822915BC:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x82291608
	if (cr6.eq) goto loc_82291608;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// mr r21,r30
	r21.u64 = r30.u64;
	// beq cr6,0x822915d4
	if (cr6.eq) goto loc_822915D4;
	// mr r21,r27
	r21.u64 = r27.u64;
loc_822915D4:
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 120);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r11,r3,1
	r11.u64 = ctx.r3.u64 ^ 1;
	// and r23,r11,r23
	r23.u64 = r11.u64 & r23.u64;
loc_82291608:
	// fsubs f0,f30,f27
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 - f27.f64));
	// fcmpu cr6,f0,f20
	cr6.compare(f0.f64, f20.f64);
	// bge cr6,0x822916f0
	if (!cr6.lt) goto loc_822916F0;
	// lfs f0,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// lfs f13,0(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// lfs f12,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,4(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lfs f9,8(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,144(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f8,148(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f6,152(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r22,r24
	r22.u64 = r24.u64;
	// bl 0x82290e10
	ctx.lr = 0x82291660;
	sub_82290E10(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822916a8
	if (!cr6.eq) goto loc_822916A8;
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 120);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r11,r3,1
	r11.u64 = ctx.r3.u64 ^ 1;
	// stb r11,42(r25)
	PPC_STORE_U8(r25.u32 + 42, r11.u8);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8ad4
	ctx.lr = 0x822916A4;
	// b 0x825a8a28
	return;
loc_822916A8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x822916f0
	if (cr6.eq) goto loc_822916F0;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// mr r21,r28
	r21.u64 = r28.u64;
	// beq cr6,0x822916c0
	if (cr6.eq) goto loc_822916C0;
	// mr r21,r27
	r21.u64 = r27.u64;
loc_822916C0:
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,120(r26)
	ctx.r10.u64 = PPC_LOAD_U32(r26.u32 + 120);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
	// clrlwi r8,r11,29
	ctx.r8.u64 = r11.u32 & 0x7;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lbzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r3,r4,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// xori r11,r3,1
	r11.u64 = ctx.r3.u64 ^ 1;
	// and r23,r11,r23
	r23.u64 = r11.u64 & r23.u64;
loc_822916F0:
	// clrlwi r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82291738
	if (!cr6.eq) goto loc_82291738;
	// fneg f0,f24
	ctx.fpscr.disableFlushMode();
	f0.u64 = f24.u64 ^ 0x8000000000000000;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,4(r25)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r25.u32 + 4, temp.u32);
	// stfs f12,8(r25)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r25.u32 + 8, temp.u32);
	// stfs f11,12(r25)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r25.u32 + 12, temp.u32);
	// stb r11,42(r25)
	PPC_STORE_U8(r25.u32 + 42, r11.u8);
	// stb r20,41(r25)
	PPC_STORE_U8(r25.u32 + 41, r20.u8);
	// fsel f10,f0,f31,f24
	ctx.f10.f64 = f0.f64 >= 0.0 ? f31.f64 : f24.f64;
	// stfs f10,0(r25)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r25.u32 + 0, temp.u32);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8ad4
	ctx.lr = 0x82291734;
	// b 0x825a8a28
	return;
loc_82291738:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, ctx.xer);
	// beq cr6,0x82291758
	if (cr6.eq) goto loc_82291758;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82291090
	ctx.lr = 0x82291758;
	sub_82291090(ctx, base);
loc_82291758:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-104
	r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8ad4
	ctx.lr = 0x82291764;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_82291768"))) PPC_WEAK_FUNC(sub_82291768);
PPC_FUNC_IMPL(__imp__sub_82291768) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f13,f2,f2
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// lfs f11,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f10,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// addi r9,r11,-3068
	ctx.r9.s64 = r11.s64 + -3068;
	// fsubs f4,f12,f10
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f7,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f10,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f0,f7
	ctx.f11.f64 = double(float(f0.f64 - ctx.f7.f64));
	// lfs f0,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f6,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmsubs f9,f1,f3,f13
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f3.f64 - ctx.f13.f64));
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f5,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f12,f12,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmadds f4,f0,f4,f12
	ctx.f4.f64 = double(float(f0.f64 * ctx.f4.f64 + ctx.f12.f64));
	// fmadds f0,f6,f11,f10
	f0.f64 = double(float(ctx.f6.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fmadds f11,f5,f11,f4
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f11.f64 + ctx.f4.f64));
	// fmadds f10,f8,f13,f0
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + f0.f64));
	// fmuls f13,f11,f3
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// fmuls f12,f10,f1
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// fmsubs f13,f10,f2,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f2.f64 - ctx.f13.f64));
	// fmsubs f12,f11,f2,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f2.f64 - ctx.f12.f64));
	// fadds f8,f12,f13
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fcmpu cr6,f8,f9
	cr6.compare(ctx.f8.f64, ctx.f9.f64);
	// bgt cr6,0x82291864
	if (cr6.gt) goto loc_82291864;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82291844
	if (!cr6.lt) goto loc_82291844;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x82291814
	if (!cr6.lt) goto loc_82291814;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// blt cr6,0x822918e8
	if (cr6.lt) goto loc_822918E8;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x82291954
	if (!cr6.lt) goto loc_82291954;
loc_82291814:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r11,r11,2416
	r11.s64 = r11.s64 + 2416;
	// lfs f8,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
loc_82291820:
	// fmr f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f0.f64;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x82291944
	if (!cr6.lt) goto loc_82291944;
	// fneg f0,f10
	f0.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f3
	cr6.compare(f0.f64, ctx.f3.f64);
	// bge cr6,0x822918e0
	if (!cr6.lt) goto loc_822918E0;
	// fdivs f0,f10,f3
	f0.f64 = double(float(ctx.f10.f64 / ctx.f3.f64));
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// b 0x82291954
	goto loc_82291954;
loc_82291844:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x822918e8
	if (cr6.lt) goto loc_822918E8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fdivs f0,f0,f9
	f0.f64 = double(float(f0.f64 / ctx.f9.f64));
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmuls f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 * ctx.f12.f64));
	// b 0x82291954
	goto loc_82291954;
loc_82291864:
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// addi r11,r8,2416
	r11.s64 = ctx.r8.s64 + 2416;
	// lfs f8,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// bge cr6,0x822918a0
	if (!cr6.lt) goto loc_822918A0;
	// fadds f9,f10,f3
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// fmr f12,f8
	ctx.f12.f64 = ctx.f8.f64;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// bgt cr6,0x82291820
	if (cr6.gt) goto loc_82291820;
	// fadds f4,f11,f2
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// fcmpu cr6,f4,f9
	cr6.compare(ctx.f4.f64, ctx.f9.f64);
	// blt cr6,0x822918c8
	if (cr6.lt) goto loc_822918C8;
	// b 0x82291954
	goto loc_82291954;
loc_822918A0:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x822918c8
	if (!cr6.lt) goto loc_822918C8;
	// fadds f9,f11,f1
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f1.f64));
	// fmr f13,f8
	ctx.f13.f64 = ctx.f8.f64;
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// bgt cr6,0x822918f4
	if (cr6.gt) goto loc_822918F4;
	// fadds f4,f10,f2
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f2.f64));
	// fcmpu cr6,f4,f9
	cr6.compare(ctx.f4.f64, ctx.f9.f64);
	// bge cr6,0x82291954
	if (!cr6.lt) goto loc_82291954;
loc_822918C8:
	// fsubs f13,f3,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fadds f12,f13,f10
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fsubs f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82291928
	if (!cr6.lt) goto loc_82291928;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_822918E0:
	// fmr f12,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f8.f64;
	// b 0x82291954
	goto loc_82291954;
loc_822918E8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r11,r11,2416
	r11.s64 = r11.s64 + 2416;
	// lfs f8,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
loc_822918F4:
	// fmr f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f0.f64;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// blt cr6,0x82291908
	if (cr6.lt) goto loc_82291908;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// b 0x82291954
	goto loc_82291954;
loc_82291908:
	// fneg f0,f11
	ctx.fpscr.disableFlushMode();
	f0.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// blt cr6,0x8229191c
	if (cr6.lt) goto loc_8229191C;
	// fmr f13,f8
	ctx.f13.f64 = ctx.f8.f64;
	// b 0x82291954
	goto loc_82291954;
loc_8229191C:
	// fdivs f0,f11,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 / ctx.f1.f64));
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// b 0x82291954
	goto loc_82291954;
loc_82291928:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f12,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	ctx.f12.f64 = double(temp.f32);
	// fnmsubs f12,f2,f12,f1
	ctx.f12.f64 = double(float(-(ctx.f2.f64 * ctx.f12.f64 - ctx.f1.f64)));
	// fadds f12,f12,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x8229194c
	if (cr6.lt) goto loc_8229194C;
	// fmr f13,f8
	ctx.f13.f64 = ctx.f8.f64;
loc_82291944:
	// fmr f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f0.f64;
	// b 0x82291954
	goto loc_82291954;
loc_8229194C:
	// fdivs f13,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// fsubs f12,f8,f13
	ctx.f12.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
loc_82291954:
	// fmuls f0,f5,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmadds f11,f6,f12,f0
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f12.f64 + f0.f64));
	// fadds f10,f11,f7
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// stfs f10,0(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f9,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f12,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmadds f5,f9,f13,f6
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f6.f64));
	// fadds f4,f5,f8
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f4,4(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f3,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f12,f1
	f0.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmadds f13,f3,f13,f0
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 + f0.f64));
	// fadds f12,f13,f2
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822919A0"))) PPC_WEAK_FUNC(sub_822919A0);
PPC_FUNC_IMPL(__imp__sub_822919A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f9
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f10,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f6,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f0,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	f0.f64 = double(temp.f32);
	// fsubs f13,f6,f5
	ctx.f13.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// lfs f9,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfd f12,-8808(r11)
	ctx.f12.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// fmuls f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmadds f10,f0,f7,f8
	ctx.f10.f64 = double(float(f0.f64 * ctx.f7.f64 + ctx.f8.f64));
	// fmadds f8,f6,f7,f11
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f7.f64 + ctx.f11.f64));
	// fmadds f0,f9,f13,f10
	f0.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fmadds f13,f5,f13,f8
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmul f7,f0,f3
	ctx.f7.f64 = f0.f64 * ctx.f3.f64;
	// fmsub f11,f13,f2,f7
	ctx.f11.f64 = ctx.f13.f64 * ctx.f2.f64 - ctx.f7.f64;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x82291a14
	if (!cr6.lt) goto loc_82291A14;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82291A14:
	// fmul f13,f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f13.f64 * ctx.f1.f64;
	// fmsub f0,f0,f2,f13
	f0.f64 = f0.f64 * ctx.f2.f64 - ctx.f13.f64;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x82291a34
	if (cr6.lt) goto loc_82291A34;
	// fadd f0,f0,f11
	f0.f64 = f0.f64 + ctx.f11.f64;
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// ble cr6,0x82291a38
	if (!cr6.gt) goto loc_82291A38;
loc_82291A34:
	// li r11,0
	r11.s64 = 0;
loc_82291A38:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291A40"))) PPC_WEAK_FUNC(sub_82291A40);
PPC_FUNC_IMPL(__imp__sub_82291A40) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// lis r6,-31946
	ctx.r6.s64 = -2093613056;
	// lhz r10,2(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 1);
	// rotlwi r7,r10,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// addi r5,r6,2528
	ctx.r5.s64 = ctx.r6.s64 + 2528;
	// rotlwi r6,r9,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// add r4,r11,r8
	ctx.r4.u64 = r11.u64 + ctx.r8.u64;
	// add r8,r10,r7
	ctx.r8.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r7,r9,r6
	ctx.r7.u64 = ctx.r9.u64 + ctx.r6.u64;
	// lwz r11,92(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 92);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lfs f10,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f9,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f9,f10
	f0.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f13,f8,f11
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fsubs f12,f7,f10
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// lfs f6,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f11,f6,f11
	ctx.f11.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// lfs f3,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f4,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f9,f3,f5
	ctx.f9.f64 = double(float(ctx.f3.f64 - ctx.f5.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f10,f4,f5
	ctx.f10.f64 = double(float(ctx.f4.f64 - ctx.f5.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f2,f0,f0
	ctx.f2.f64 = double(float(f0.f64 * f0.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f1,f13,f13
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmadds f8,f11,f11,f2
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f2.f64));
	// fmadds f7,f12,f12,f1
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f1.f64));
	// fmadds f6,f13,f11,f0
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f11.f64 + f0.f64));
	// fmadds f1,f10,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f8.f64));
	// fmadds f3,f9,f9,f7
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fmadds f2,f9,f10,f6
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f10.f64 + ctx.f6.f64));
	// bl 0x82291768
	ctx.lr = 0x82291B24;
	sub_82291768(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822db668
	ctx.lr = 0x82291B2C;
	sub_822DB668(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291B40"))) PPC_WEAK_FUNC(sub_82291B40);
PPC_FUNC_IMPL(__imp__sub_82291B40) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	// stfd f31,-8(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -8, f31.u64);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f4,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f6,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f12,f4,f2
	ctx.f12.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// lfs f7,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f3,f6,f6
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f1,f6,f7
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// lfs f4,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f7,f7
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fsubs f2,f9,f4
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f4.f64));
	// lfs f10,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f31,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	f31.f64 = double(temp.f32);
	// lfs f4,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f0,f7,f8
	f0.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// lfd f9,-8808(r11)
	ctx.f9.u64 = PPC_LOAD_U64(r11.u32 + -8808);
	// fmuls f13,f6,f8
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// fmadds f7,f10,f10,f3
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f3.f64));
	// fmadds f6,f10,f11,f1
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f1.f64));
	// fmadds f5,f11,f11,f5
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fmuls f3,f2,f2
	ctx.f3.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// fmadds f1,f11,f12,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + f0.f64));
	// fmadds f10,f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fmadds f11,f31,f31,f7
	ctx.f11.f64 = double(float(f31.f64 * f31.f64 + ctx.f7.f64));
	// fmadds f0,f31,f4,f6
	f0.f64 = double(float(f31.f64 * ctx.f4.f64 + ctx.f6.f64));
	// fmadds f13,f4,f4,f5
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f5.f64));
	// fmadds f7,f12,f12,f3
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f3.f64));
	// fmadds f12,f4,f2,f1
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f2.f64 + ctx.f1.f64));
	// fmadds f10,f31,f2,f10
	ctx.f10.f64 = double(float(f31.f64 * ctx.f2.f64 + ctx.f10.f64));
	// fmul f6,f0,f0
	ctx.f6.f64 = f0.f64 * f0.f64;
	// fmadds f8,f8,f8,f7
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f7.f64));
	// fmul f4,f12,f11
	ctx.f4.f64 = ctx.f12.f64 * ctx.f11.f64;
	// fmsub f5,f11,f13,f6
	ctx.f5.f64 = ctx.f11.f64 * ctx.f13.f64 - ctx.f6.f64;
	// fmsub f6,f10,f0,f4
	ctx.f6.f64 = ctx.f10.f64 * f0.f64 - ctx.f4.f64;
	// fcmpu cr6,f6,f9
	cr6.compare(ctx.f6.f64, ctx.f9.f64);
	// bgt cr6,0x82291c1c
	if (cr6.gt) goto loc_82291C1C;
	// fcmpu cr6,f10,f9
	cr6.compare(ctx.f10.f64, ctx.f9.f64);
	// ble cr6,0x82291c78
	if (!cr6.gt) goto loc_82291C78;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// bge cr6,0x82291cdc
	if (!cr6.lt) goto loc_82291CDC;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fdiv f13,f10,f11
	ctx.f13.f64 = ctx.f10.f64 / ctx.f11.f64;
	// lfd f0,-9072(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -9072);
	// fmul f12,f10,f0
	ctx.f12.f64 = ctx.f10.f64 * f0.f64;
	// fmsub f11,f13,f11,f12
	ctx.f11.f64 = ctx.f13.f64 * ctx.f11.f64 - ctx.f12.f64;
	// fmadd f10,f11,f13,f8
	ctx.f10.f64 = ctx.f11.f64 * ctx.f13.f64 + ctx.f8.f64;
	// frsp f1,f10
	ctx.f1.f64 = double(float(ctx.f10.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291C1C:
	// fcmpu cr6,f6,f5
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f5.f64);
	// blt cr6,0x82291c68
	if (cr6.lt) goto loc_82291C68;
	// fadd f7,f10,f0
	ctx.f7.f64 = ctx.f10.f64 + f0.f64;
	// fcmpu cr6,f7,f9
	cr6.compare(ctx.f7.f64, ctx.f9.f64);
	// ble cr6,0x82291c78
	if (!cr6.gt) goto loc_82291C78;
	// fcmpu cr6,f7,f11
	cr6.compare(ctx.f7.f64, ctx.f11.f64);
	// bge cr6,0x82291cdc
	if (!cr6.lt) goto loc_82291CDC;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fdiv f10,f7,f11
	ctx.f10.f64 = ctx.f7.f64 / ctx.f11.f64;
	// lfd f0,-9072(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -9072);
	// fmul f9,f7,f0
	ctx.f9.f64 = ctx.f7.f64 * f0.f64;
	// fmul f7,f12,f0
	ctx.f7.f64 = ctx.f12.f64 * f0.f64;
	// fmsub f6,f10,f11,f9
	ctx.f6.f64 = ctx.f10.f64 * ctx.f11.f64 - ctx.f9.f64;
	// fmadd f5,f6,f10,f7
	ctx.f5.f64 = ctx.f6.f64 * ctx.f10.f64 + ctx.f7.f64;
	// fadd f4,f5,f8
	ctx.f4.f64 = ctx.f5.f64 + ctx.f8.f64;
	// fadd f3,f4,f13
	ctx.f3.f64 = ctx.f4.f64 + ctx.f13.f64;
	// frsp f1,f3
	ctx.f1.f64 = double(float(ctx.f3.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291C68:
	// fmul f7,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = ctx.f12.f64 * f0.f64;
	// fmsub f7,f10,f13,f7
	ctx.f7.f64 = ctx.f10.f64 * ctx.f13.f64 - ctx.f7.f64;
	// fcmpu cr6,f7,f9
	cr6.compare(ctx.f7.f64, ctx.f9.f64);
	// bgt cr6,0x82291cd4
	if (cr6.gt) goto loc_82291CD4;
loc_82291C78:
	// fcmpu cr6,f12,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f9.f64);
	// blt cr6,0x82291c8c
	if (cr6.lt) goto loc_82291C8C;
	// frsp f1,f8
	ctx.f1.f64 = double(float(ctx.f8.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291C8C:
	// fneg f0,f12
	ctx.fpscr.disableFlushMode();
	f0.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// lfd f0,-9072(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -9072);
	// blt cr6,0x82291cb4
	if (cr6.lt) goto loc_82291CB4;
	// fmadd f0,f12,f0,f8
	f0.f64 = ctx.f12.f64 * f0.f64 + ctx.f8.f64;
	// fadd f13,f0,f13
	ctx.f13.f64 = f0.f64 + ctx.f13.f64;
	// frsp f1,f13
	ctx.f1.f64 = double(float(ctx.f13.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291CB4:
	// fdiv f11,f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f12.f64 / ctx.f13.f64;
	// fmul f10,f12,f0
	ctx.f10.f64 = ctx.f12.f64 * f0.f64;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fmadd f7,f9,f13,f10
	ctx.f7.f64 = ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64;
	// fmadd f6,f7,f9,f8
	ctx.f6.f64 = ctx.f7.f64 * ctx.f9.f64 + ctx.f8.f64;
	// frsp f1,f6
	ctx.f1.f64 = double(float(ctx.f6.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291CD4:
	// fcmpu cr6,f7,f5
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f5.f64);
	// blt cr6,0x82291d5c
	if (cr6.lt) goto loc_82291D5C;
loc_82291CDC:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// bgt cr6,0x82291d00
	if (cr6.gt) goto loc_82291D00;
	// lfd f0,-9072(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -9072);
	// fnmsub f0,f10,f0,f11
	f0.f64 = -(ctx.f10.f64 * f0.f64 - ctx.f11.f64);
	// fadd f13,f0,f8
	ctx.f13.f64 = f0.f64 + ctx.f8.f64;
	// frsp f1,f13
	ctx.f1.f64 = double(float(ctx.f13.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291D00:
	// fsub f9,f0,f12
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = f0.f64 - ctx.f12.f64;
	// fcmpu cr6,f9,f13
	cr6.compare(ctx.f9.f64, ctx.f13.f64);
	// blt cr6,0x82291d30
	if (cr6.lt) goto loc_82291D30;
	// fsub f10,f12,f10
	ctx.f10.f64 = ctx.f12.f64 - ctx.f10.f64;
	// lfd f12,-9072(r11)
	ctx.f12.u64 = PPC_LOAD_U64(r11.u32 + -9072);
	// fsub f9,f10,f0
	ctx.f9.f64 = ctx.f10.f64 - f0.f64;
	// fmadd f8,f9,f12,f8
	ctx.f8.f64 = ctx.f9.f64 * ctx.f12.f64 + ctx.f8.f64;
	// fadd f7,f8,f11
	ctx.f7.f64 = ctx.f8.f64 + ctx.f11.f64;
	// fadd f6,f7,f13
	ctx.f6.f64 = ctx.f7.f64 + ctx.f13.f64;
	// frsp f1,f6
	ctx.f1.f64 = double(float(ctx.f6.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291D30:
	// fdiv f9,f9,f13
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = ctx.f9.f64 / ctx.f13.f64;
	// fsub f7,f12,f0
	ctx.f7.f64 = ctx.f12.f64 - f0.f64;
	// lfd f0,-9072(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + -9072);
	// fmul f6,f9,f13
	ctx.f6.f64 = ctx.f9.f64 * ctx.f13.f64;
	// fmadd f5,f7,f0,f6
	ctx.f5.f64 = ctx.f7.f64 * f0.f64 + ctx.f6.f64;
	// fmadd f4,f5,f9,f11
	ctx.f4.f64 = ctx.f5.f64 * ctx.f9.f64 + ctx.f11.f64;
	// fnmsub f3,f10,f0,f4
	ctx.f3.f64 = -(ctx.f10.f64 * f0.f64 - ctx.f4.f64);
	// fadd f2,f3,f8
	ctx.f2.f64 = ctx.f3.f64 + ctx.f8.f64;
	// frsp f1,f2
	ctx.f1.f64 = double(float(ctx.f2.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82291D5C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfd f9,-9088(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f9.u64 = PPC_LOAD_U64(r11.u32 + -9088);
	// fdiv f5,f9,f5
	ctx.f5.f64 = ctx.f9.f64 / ctx.f5.f64;
	// lfd f9,-9072(r10)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r10.u32 + -9072);
	// fmul f4,f10,f9
	ctx.f4.f64 = ctx.f10.f64 * ctx.f9.f64;
	// fmul f3,f5,f7
	ctx.f3.f64 = ctx.f5.f64 * ctx.f7.f64;
	// fmul f2,f5,f6
	ctx.f2.f64 = ctx.f5.f64 * ctx.f6.f64;
	// fnmsub f1,f3,f0,f12
	ctx.f1.f64 = -(ctx.f3.f64 * f0.f64 - ctx.f12.f64);
	// fmul f0,f2,f13
	f0.f64 = ctx.f2.f64 * ctx.f13.f64;
	// fmsub f13,f3,f11,f4
	ctx.f13.f64 = ctx.f3.f64 * ctx.f11.f64 - ctx.f4.f64;
	// fmadd f12,f1,f9,f0
	ctx.f12.f64 = ctx.f1.f64 * ctx.f9.f64 + f0.f64;
	// fmul f11,f13,f3
	ctx.f11.f64 = ctx.f13.f64 * ctx.f3.f64;
	// fmadd f10,f12,f2,f11
	ctx.f10.f64 = ctx.f12.f64 * ctx.f2.f64 + ctx.f11.f64;
	// fadd f9,f10,f8
	ctx.f9.f64 = ctx.f10.f64 + ctx.f8.f64;
	// frsp f1,f9
	ctx.f1.f64 = double(float(ctx.f9.f64));
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82291DA4"))) PPC_WEAK_FUNC(sub_82291DA4);
PPC_FUNC_IMPL(__imp__sub_82291DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82291DA8"))) PPC_WEAK_FUNC(sub_82291DA8);
PPC_FUNC_IMPL(__imp__sub_82291DA8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f14{};
	PPCRegister f15{};
	PPCRegister f16{};
	PPCRegister f17{};
	PPCRegister f18{};
	PPCRegister f19{};
	PPCRegister f20{};
	PPCRegister f21{};
	PPCRegister f22{};
	PPCRegister f23{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8a70
	ctx.lr = 0x82291DBC;
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r6)
	r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// lis r5,-31946
	ctx.r5.s64 = -2093613056;
	// lhz r10,2(r6)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r6.u32 + 2);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lhz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r6.u32 + 4);
	// rotlwi r7,r11,1
	ctx.r7.u64 = __builtin_rotateleft32(r11.u32, 1);
	// rotlwi r6,r10,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// fmr f22,f1
	ctx.fpscr.disableFlushMode();
	f22.f64 = ctx.f1.f64;
	// addi r4,r5,2528
	ctx.r4.s64 = ctx.r5.s64 + 2528;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// rotlwi r5,r9,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// lfs f25,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f25.f64 = double(temp.f32);
	// add r3,r11,r7
	ctx.r3.u64 = r11.u64 + ctx.r7.u64;
	// lfs f24,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f24.f64 = double(temp.f32);
	// add r7,r10,r6
	ctx.r7.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lfs f23,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f23.f64 = double(temp.f32);
	// add r6,r9,r5
	ctx.r6.u64 = ctx.r9.u64 + ctx.r5.u64;
	// lwz r11,92(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 92);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f26,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	f26.f64 = double(temp.f32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f21,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f21.f64 = double(temp.f32);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f20,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	f20.f64 = double(temp.f32);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + r11.u64;
	// add r11,r6,r11
	r11.u64 = ctx.r6.u64 + r11.u64;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lfs f5,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f6,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f18,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	f18.f64 = double(temp.f32);
	// lfs f17,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f17.f64 = double(temp.f32);
	// fsubs f13,f18,f5
	ctx.f13.f64 = double(float(f18.f64 - ctx.f5.f64));
	// lfs f7,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f12,f17,f6
	ctx.f12.f64 = double(float(f17.f64 - ctx.f6.f64));
	// lfs f19,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	f19.f64 = double(temp.f32);
	// lfs f16,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f16.f64 = double(temp.f32);
	// fsubs f0,f19,f7
	f0.f64 = double(float(f19.f64 - ctx.f7.f64));
	// fsubs f11,f16,f5
	ctx.f11.f64 = double(float(f16.f64 - ctx.f5.f64));
	// lfs f15,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	f15.f64 = double(temp.f32);
	// lfs f14,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f14.f64 = double(temp.f32);
	// fsubs f10,f15,f6
	ctx.f10.f64 = double(float(f15.f64 - ctx.f6.f64));
	// fsubs f9,f14,f7
	ctx.f9.f64 = double(float(f14.f64 - ctx.f7.f64));
	// lfd f8,-8808(r5)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r5.u32 + -8808);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f4,f12,f13
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f10,92(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f3,f11,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f2,f9,f10
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmsubs f31,f11,f10,f4
	f31.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 - ctx.f4.f64));
	// fmsubs f30,f9,f13,f3
	f30.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 - ctx.f3.f64));
	// fmsubs f29,f12,f0,f2
	f29.f64 = double(float(ctx.f12.f64 * f0.f64 - ctx.f2.f64));
	// fmuls f1,f26,f31
	ctx.f1.f64 = double(float(f26.f64 * f31.f64));
	// fmuls f4,f25,f31
	ctx.f4.f64 = double(float(f25.f64 * f31.f64));
	// fmuls f6,f6,f30
	ctx.f6.f64 = double(float(ctx.f6.f64 * f30.f64));
	// fmadds f3,f21,f30,f1
	ctx.f3.f64 = double(float(f21.f64 * f30.f64 + ctx.f1.f64));
	// fmadds f1,f24,f30,f4
	ctx.f1.f64 = double(float(f24.f64 * f30.f64 + ctx.f4.f64));
	// fmadds f2,f5,f29,f6
	ctx.f2.f64 = double(float(ctx.f5.f64 * f29.f64 + ctx.f6.f64));
	// fmadds f6,f20,f29,f3
	ctx.f6.f64 = double(float(f20.f64 * f29.f64 + ctx.f3.f64));
	// fmadds f4,f23,f29,f1
	ctx.f4.f64 = double(float(f23.f64 * f29.f64 + ctx.f1.f64));
	// fmadds f5,f7,f31,f2
	ctx.f5.f64 = double(float(ctx.f7.f64 * f31.f64 + ctx.f2.f64));
	// fsub f28,f6,f5
	f28.f64 = ctx.f6.f64 - ctx.f5.f64;
	// fsub f27,f4,f5
	f27.f64 = ctx.f4.f64 - ctx.f5.f64;
	// fmul f3,f27,f28
	ctx.f3.f64 = f27.f64 * f28.f64;
	// fcmpu cr6,f3,f8
	cr6.compare(ctx.f3.f64, ctx.f8.f64);
	// bge cr6,0x82291fb8
	if (!cr6.lt) goto loc_82291FB8;
	// fmuls f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// fsub f6,f28,f27
	ctx.f6.f64 = f28.f64 - f27.f64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// fmr f7,f21
	ctx.f7.f64 = f21.f64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// fmuls f4,f13,f13
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// fmr f5,f20
	ctx.f5.f64 = f20.f64;
	// fmuls f3,f12,f12
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fsubs f12,f25,f26
	ctx.f12.f64 = double(float(f25.f64 - f26.f64));
	// fmadds f8,f11,f13,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fdiv f6,f28,f6
	ctx.f6.f64 = f28.f64 / ctx.f6.f64;
	// fsubs f2,f24,f7
	ctx.f2.f64 = double(float(f24.f64 - ctx.f7.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f4,f0,f0,f4
	ctx.f4.f64 = double(float(f0.f64 * f0.f64 + ctx.f4.f64));
	// fsubs f1,f23,f5
	ctx.f1.f64 = double(float(f23.f64 - ctx.f5.f64));
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f3,f11,f11,f3
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f3.f64));
	// fmadds f2,f9,f0,f8
	ctx.f2.f64 = double(float(ctx.f9.f64 * f0.f64 + ctx.f8.f64));
	// lfs f8,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// frsp f0,f6
	f0.f64 = double(float(ctx.f6.f64));
	// lfs f6,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f1,f10,f10,f4
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f4.f64));
	// fmadds f3,f9,f9,f3
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f3.f64));
	// fmul f13,f2,f2
	ctx.f13.f64 = ctx.f2.f64 * ctx.f2.f64;
	// fmadds f12,f12,f0,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64 + f26.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmadds f7,f8,f0,f7
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f7.f64));
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmadds f5,f6,f0,f5
	ctx.f5.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f5.f64));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmsub f4,f3,f1,f13
	ctx.f4.f64 = ctx.f3.f64 * ctx.f1.f64 - ctx.f13.f64;
	// bl 0x822919a0
	ctx.lr = 0x82291F60;
	sub_822919A0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82291f74
	if (cr6.eq) goto loc_82291F74;
loc_82291F6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8229210c
	goto loc_8229210C;
loc_82291F74:
	// fmuls f0,f30,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 * f30.f64));
	// li r11,1
	r11.s64 = 1;
	// fmul f13,f28,f28
	ctx.f13.f64 = f28.f64 * f28.f64;
	// fmadds f12,f29,f29,f0
	ctx.f12.f64 = double(float(f29.f64 * f29.f64 + f0.f64));
	// fmadds f11,f31,f31,f12
	ctx.f11.f64 = double(float(f31.f64 * f31.f64 + ctx.f12.f64));
	// fmul f0,f11,f22
	f0.f64 = ctx.f11.f64 * f22.f64;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82291f98
	if (cr6.lt) goto loc_82291F98;
	// li r11,0
	r11.s64 = 0;
loc_82291F98:
	// fmul f13,f27,f27
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f27.f64 * f27.f64;
	// clrlwi r6,r11,24
	ctx.r6.u64 = r11.u32 & 0xFF;
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82291fb0
	if (cr6.lt) goto loc_82291FB0;
	// li r11,0
	r11.s64 = 0;
loc_82291FB0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// b 0x82292034
	goto loc_82292034;
loc_82291FB8:
	// fmuls f8,f30,f30
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(f30.f64 * f30.f64));
	// li r11,1
	r11.s64 = 1;
	// fmul f7,f28,f28
	ctx.f7.f64 = f28.f64 * f28.f64;
	// fmadds f6,f29,f29,f8
	ctx.f6.f64 = double(float(f29.f64 * f29.f64 + ctx.f8.f64));
	// fmadds f5,f31,f31,f6
	ctx.f5.f64 = double(float(f31.f64 * f31.f64 + ctx.f6.f64));
	// fmul f8,f5,f22
	ctx.f8.f64 = ctx.f5.f64 * f22.f64;
	// fcmpu cr6,f7,f8
	cr6.compare(ctx.f7.f64, ctx.f8.f64);
	// blt cr6,0x82291fdc
	if (cr6.lt) goto loc_82291FDC;
	// li r11,0
	r11.s64 = 0;
loc_82291FDC:
	// fmul f7,f27,f27
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = f27.f64 * f27.f64;
	// clrlwi r6,r11,24
	ctx.r6.u64 = r11.u32 & 0xFF;
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f7,f8
	cr6.compare(ctx.f7.f64, ctx.f8.f64);
	// blt cr6,0x82291ff4
	if (cr6.lt) goto loc_82291FF4;
	// li r11,0
	r11.s64 = 0;
loc_82291FF4:
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// clrlwi r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	// or r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 | r11.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82292108
	if (cr6.eq) goto loc_82292108;
	// fmuls f8,f12,f10
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmuls f7,f13,f13
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f6,f12,f12
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f5,f11,f13,f8
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmadds f4,f0,f0,f7
	ctx.f4.f64 = double(float(f0.f64 * f0.f64 + ctx.f7.f64));
	// fmadds f3,f11,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f2,f9,f0,f5
	ctx.f2.f64 = double(float(ctx.f9.f64 * f0.f64 + ctx.f5.f64));
	// fmadds f1,f10,f10,f4
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f4.f64));
	// fmadds f3,f9,f9,f3
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f3.f64));
	// fmul f0,f2,f2
	f0.f64 = ctx.f2.f64 * ctx.f2.f64;
	// fmsub f4,f3,f1,f0
	ctx.f4.f64 = ctx.f3.f64 * ctx.f1.f64 - f0.f64;
loc_82292034:
	// clrlwi r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82292060
	if (cr6.eq) goto loc_82292060;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822919a0
	ctx.lr = 0x82292054;
	sub_822919A0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82291f6c
	if (!cr6.eq) goto loc_82291F6C;
loc_82292060:
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8229208c
	if (cr6.eq) goto loc_8229208C;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822919a0
	ctx.lr = 0x82292080;
	sub_822919A0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82291f6c
	if (!cr6.eq) goto loc_82291F6C;
loc_8229208C:
	// fsubs f0,f25,f26
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f25.f64 - f26.f64));
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f13,f24,f21
	ctx.f13.f64 = double(float(f24.f64 - f21.f64));
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fsubs f12,f23,f20
	ctx.f12.f64 = double(float(f23.f64 - f20.f64));
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82291b40
	ctx.lr = 0x822920B8;
	sub_82291B40(ctx, base);
	// fcmpu cr6,f1,f22
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f22.f64);
	// blt cr6,0x82291f6c
	if (cr6.lt) goto loc_82291F6C;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// bl 0x82291b40
	ctx.lr = 0x822920CC;
	sub_82291B40(ctx, base);
	// fcmpu cr6,f1,f22
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f22.f64);
	// blt cr6,0x82291f6c
	if (cr6.lt) goto loc_82291F6C;
	// fsubs f0,f14,f19
	f0.f64 = double(float(f14.f64 - f19.f64));
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f13,f17,f15
	ctx.f13.f64 = double(float(f17.f64 - f15.f64));
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fsubs f12,f16,f18
	ctx.f12.f64 = double(float(f16.f64 - f18.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// bl 0x82291b40
	ctx.lr = 0x822920FC;
	sub_82291B40(ctx, base);
	// fcmpu cr6,f1,f22
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f22.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// blt cr6,0x8229210c
	if (cr6.lt) goto loc_8229210C;
loc_82292108:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8229210C:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8abc
	ctx.lr = 0x82292118;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292128"))) PPC_WEAK_FUNC(sub_82292128);
PPC_FUNC_IMPL(__imp__sub_82292128) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lfs f10,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f13,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f6,f9,f8
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// lfs f7,24(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fadds f3,f7,f13
	ctx.f3.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// lfs f2,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f2,f1
	ctx.f11.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f4,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f8,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f12,f10,f13,f6
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 + ctx.f6.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fnmsubs f11,f9,f13,f5
	ctx.f11.f64 = double(float(-(ctx.f9.f64 * ctx.f13.f64 - ctx.f5.f64)));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f13,f4,f7,f0
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f7.f64 + f0.f64));
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f10,f3,f10,f6
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f10.f64 + ctx.f6.f64));
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f9,f3,f9,f5
	ctx.f9.f64 = double(float(-(ctx.f3.f64 * ctx.f9.f64 - ctx.f5.f64)));
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fsubs f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f5,f11,f9
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f5,116(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x82290e10
	ctx.lr = 0x822921E4;
	sub_82290E10(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x822921f4
	if (!cr6.eq) goto loc_822921F4;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// b 0x82292200
	goto loc_82292200;
loc_822921F4:
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x82292214
	if (!cr6.eq) goto loc_82292214;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
loc_82292200:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82291090
	ctx.lr = 0x82292214;
	sub_82291090(ctx, base);
loc_82292214:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_8229222C"))) PPC_WEAK_FUNC(sub_8229222C);
PPC_FUNC_IMPL(__imp__sub_8229222C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292230"))) PPC_WEAK_FUNC(sub_82292230);
PPC_FUNC_IMPL(__imp__sub_82292230) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stfd f29,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, f29.u64);
	// stfd f30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f12,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	f0.f64 = double(temp.f32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f6,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f10,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r3,36
	r11.s64 = ctx.r3.s64 + 36;
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f9,f10,f6,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f6.f64 + ctx.f11.f64));
	// fcmpu cr6,f9,f13
	cr6.compare(ctx.f9.f64, ctx.f13.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmuls f7,f11,f6
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// lfs f10,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f2,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f5,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,-8540(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8540);
	f0.f64 = double(temp.f32);
	// fadds f8,f2,f0
	ctx.f8.f64 = double(float(ctx.f2.f64 + f0.f64));
	// fmadds f3,f10,f12,f7
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 + ctx.f7.f64));
	// fsubs f1,f3,f5
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f5.f64));
	// fsubs f0,f8,f1
	f0.f64 = double(float(ctx.f8.f64 - ctx.f1.f64));
	// fdivs f0,f0,f9
	f0.f64 = double(float(f0.f64 / ctx.f9.f64));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// lfs f9,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f9.f64 = double(temp.f32);
	// fneg f7,f8
	ctx.f7.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// fmuls f5,f9,f0
	ctx.f5.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fcmpu cr6,f5,f7
	cr6.compare(ctx.f5.f64, ctx.f7.f64);
	// blt cr6,0x82292554
	if (cr6.lt) goto loc_82292554;
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f5,f9,f0,f11
	ctx.f5.f64 = double(float(ctx.f9.f64 * f0.f64 + ctx.f11.f64));
	// lfs f3,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f1,f3,f0,f10
	ctx.f1.f64 = double(float(ctx.f3.f64 * f0.f64 + ctx.f10.f64));
	// lfs f9,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f3,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f7,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f7,f7,f0,f3
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f3.f64));
	// fmuls f5,f12,f5
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fmsubs f1,f6,f1,f5
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f1.f64 - ctx.f5.f64));
	// fsubs f9,f1,f9
	ctx.f9.f64 = double(float(ctx.f1.f64 - ctx.f9.f64));
	// fcmpu cr6,f9,f13
	cr6.compare(ctx.f9.f64, ctx.f13.f64);
	// bge cr6,0x822923dc
	if (!cr6.lt) goto loc_822923DC;
	// lfs f0,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// fmuls f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lfs f7,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f1,f7,f12
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// lfs f31,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f31.f64 = double(temp.f32);
	// lfs f30,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f30.f64 = double(temp.f32);
	// fmadds f9,f5,f7,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f7.f64 + ctx.f9.f64));
	// fmsubs f7,f0,f5,f1
	ctx.f7.f64 = double(float(f0.f64 * ctx.f5.f64 - ctx.f1.f64));
	// fsubs f0,f10,f9
	f0.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fsubs f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f7.f64));
	// fmuls f5,f31,f0
	ctx.f5.f64 = double(float(f31.f64 * f0.f64));
	// fmadds f10,f30,f11,f5
	ctx.f10.f64 = double(float(f30.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f11,f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + f0.f64));
	// fnmsubs f0,f8,f8,f11
	f0.f64 = double(float(-(ctx.f8.f64 * ctx.f8.f64 - ctx.f11.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82292398
	if (!cr6.lt) goto loc_82292398;
	// lfs f0,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// fsubs f10,f0,f3
	ctx.f10.f64 = double(float(f0.f64 - ctx.f3.f64));
	// lfs f9,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f9.f64 = double(temp.f32);
	// fabs f8,f10
	ctx.f8.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f8,f9
	cr6.compare(ctx.f8.f64, ctx.f9.f64);
	// bgt cr6,0x82292554
	if (cr6.gt) goto loc_82292554;
	// li r11,0
	r11.s64 = 0;
	// stfs f13,12(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// stfs f6,8(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// stb r11,42(r6)
	PPC_STORE_U8(ctx.r6.u32 + 42, r11.u8);
	// stfs f13,0(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f0,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// li r11,1
	r11.s64 = 1;
	// stb r11,41(r6)
	PPC_STORE_U8(ctx.r6.u32 + 41, r11.u8);
	// b 0x82292554
	goto loc_82292554;
loc_82292398:
	// lfs f12,52(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmsubs f0,f10,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 - f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82292554
	if (cr6.lt) goto loc_82292554;
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fneg f11,f10
	ctx.f11.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fdivs f0,f10,f12
	f0.f64 = double(float(ctx.f10.f64 / ctx.f12.f64));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82292554
	if (!cr6.gt) goto loc_82292554;
	// lfs f12,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fmr f9,f13
	ctx.f9.f64 = ctx.f13.f64;
	// fmadds f7,f12,f0,f3
	ctx.f7.f64 = double(float(ctx.f12.f64 * f0.f64 + ctx.f3.f64));
	// b 0x822924e4
	goto loc_822924E4;
loc_822923DC:
	// lfs f5,24(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f9,f5
	cr6.compare(ctx.f9.f64, ctx.f5.f64);
	// ble cr6,0x822924d8
	if (!cr6.gt) goto loc_822924D8;
	// fmr f0,f5
	f0.f64 = ctx.f5.f64;
	// lfs f9,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f1,f9,f12
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f31,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f31.f64 = double(temp.f32);
	// lfs f30,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f30.f64 = double(temp.f32);
	// lfs f29,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f29.f64 = double(temp.f32);
	// fadds f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 + f0.f64));
	// fmadds f1,f31,f7,f1
	ctx.f1.f64 = double(float(f31.f64 * ctx.f7.f64 + ctx.f1.f64));
	// fmuls f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fsubs f0,f10,f1
	f0.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// fmsubs f1,f9,f31,f7
	ctx.f1.f64 = double(float(ctx.f9.f64 * f31.f64 - ctx.f7.f64));
	// fmuls f10,f30,f0
	ctx.f10.f64 = double(float(f30.f64 * f0.f64));
	// fsubs f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// fmadds f10,f29,f11,f10
	ctx.f10.f64 = double(float(f29.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f11,f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + f0.f64));
	// fnmsubs f0,f8,f8,f11
	f0.f64 = double(float(-(ctx.f8.f64 * ctx.f8.f64 - ctx.f11.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82292494
	if (!cr6.lt) goto loc_82292494;
	// lfs f0,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f10,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f0,f5,f10
	ctx.f9.f64 = double(float(f0.f64 * ctx.f5.f64 + ctx.f10.f64));
	// lfs f8,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f3,f9
	ctx.f7.f64 = double(float(ctx.f3.f64 - ctx.f9.f64));
	// fabs f5,f7
	ctx.f5.u64 = ctx.f7.u64 & ~0x8000000000000000;
	// fcmpu cr6,f5,f8
	cr6.compare(ctx.f5.f64, ctx.f8.f64);
	// bgt cr6,0x82292554
	if (cr6.gt) goto loc_82292554;
	// li r11,0
	r11.s64 = 0;
	// stfs f13,12(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// stfs f6,8(r6)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// stb r11,42(r6)
	PPC_STORE_U8(ctx.r6.u32 + 42, r11.u8);
	// stfs f13,0(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f0,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// li r11,1
	r11.s64 = 1;
	// stb r11,41(r6)
	PPC_STORE_U8(ctx.r6.u32 + 41, r11.u8);
	// b 0x82292554
	goto loc_82292554;
loc_82292494:
	// lfs f12,52(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmsubs f0,f10,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 - f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82292554
	if (cr6.lt) goto loc_82292554;
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fneg f11,f10
	ctx.f11.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fdivs f0,f10,f12
	f0.f64 = double(float(ctx.f10.f64 / ctx.f12.f64));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82292554
	if (!cr6.gt) goto loc_82292554;
	// lfs f12,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fmr f9,f5
	ctx.f9.f64 = ctx.f5.f64;
	// fmadds f7,f12,f0,f3
	ctx.f7.f64 = double(float(ctx.f12.f64 * f0.f64 + ctx.f3.f64));
	// b 0x822924e4
	goto loc_822924E4;
loc_822924D8:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x822924e4
	if (!cr6.lt) goto loc_822924E4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_822924E4:
	// lfs f12,16(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f12,f9,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f11.f64));
	// lfs f1,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f12,f10,f7
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fcmpu cr6,f12,f1
	cr6.compare(ctx.f12.f64, ctx.f1.f64);
	// ble cr6,0x82292514
	if (!cr6.gt) goto loc_82292514;
	// fadds f0,f1,f2
	f0.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x82292554
	if (!cr6.lt) goto loc_82292554;
	// bl 0x82292128
	ctx.lr = 0x82292510;
	sub_82292128(ctx, base);
	// b 0x82292554
	goto loc_82292554;
loc_82292514:
	// fneg f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f12,f1
	cr6.compare(ctx.f12.f64, ctx.f1.f64);
	// bge cr6,0x82292534
	if (!cr6.lt) goto loc_82292534;
	// fsubs f0,f1,f2
	f0.f64 = double(float(ctx.f1.f64 - ctx.f2.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x82292554
	if (!cr6.gt) goto loc_82292554;
	// bl 0x82292128
	ctx.lr = 0x82292530;
	sub_82292128(ctx, base);
	// b 0x82292554
	goto loc_82292554;
loc_82292534:
	// li r11,0
	r11.s64 = 0;
	// stfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// stb r11,42(r6)
	PPC_STORE_U8(ctx.r6.u32 + 42, r11.u8);
	// lfs f0,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f12,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// stfs f0,8(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// stfs f13,12(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + 12, temp.u32);
loc_82292554:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-32(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f30,-24(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292570"))) PPC_WEAK_FUNC(sub_82292570);
PPC_FUNC_IMPL(__imp__sub_82292570) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82292578;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// addi r5,r28,12
	ctx.r5.s64 = r28.s64 + 12;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82290b38
	ctx.lr = 0x82292590;
	sub_82290B38(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82292748
	if (!cr6.eq) goto loc_82292748;
	// lhz r11,26(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 26);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822925f8
	if (cr6.eq) goto loc_822925F8;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r9,28(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r8,r10,2528
	ctx.r8.s64 = ctx.r10.s64 + 2528;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,144(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 144);
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// ble cr6,0x82292748
	if (!cr6.gt) goto loc_82292748;
loc_822925CC:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82292570
	ctx.lr = 0x822925DC;
	sub_82292570(ctx, base);
	// lhz r11,26(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 26);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,32
	r30.s64 = r30.s64 + 32;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x822925cc
	if (cr6.lt) goto loc_822925CC;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_822925F8:
	// lwz r11,28(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 28);
	// lwz r9,164(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 164);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,160(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 160);
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x82292748
	if (cr6.eq) goto loc_82292748;
	// stwx r10,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r7,-31946
	ctx.r7.s64 = -2093613056;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r9,132(r29)
	ctx.r9.u64 = PPC_LOAD_U8(r29.u32 + 132);
	// addi r27,r7,2528
	r27.s64 = ctx.r7.s64 + 2528;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,136(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 136);
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// lwz r30,4(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// beq cr6,0x82292698
	if (cr6.eq) goto loc_82292698;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// bge cr6,0x82292748
	if (!cr6.lt) goto loc_82292748;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// rlwinm r28,r11,1,0,30
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_82292660:
	// lwz r11,116(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 116);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// add r4,r28,r11
	ctx.r4.u64 = r28.u64 + r11.u64;
	// bl 0x82290c40
	ctx.lr = 0x82292674;
	sub_82290C40(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,6
	r28.s64 = r28.s64 + 6;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x82292660
	if (cr6.lt) goto loc_82292660;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82292698:
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// bge cr6,0x822926e0
	if (!cr6.lt) goto loc_822926E0;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// rlwinm r28,r11,1,0,30
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_822926AC:
	// lwz r11,116(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 116);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// add r5,r28,r11
	ctx.r5.u64 = r28.u64 + r11.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82291250
	ctx.lr = 0x822926C4;
	sub_82291250(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,6
	r28.s64 = r28.s64 + 6;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x822926ac
	if (cr6.lt) goto loc_822926AC;
loc_822926E0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,36(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82292700
	if (!cr6.eq) goto loc_82292700;
	// lfs f13,40(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82292748
	if (cr6.eq) goto loc_82292748;
loc_82292700:
	// lfs f13,140(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82292748
	if (cr6.eq) goto loc_82292748;
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82292748
	if (cr6.eq) goto loc_82292748;
	// li r30,0
	r30.s64 = 0;
loc_82292720:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// add r4,r30,r11
	ctx.r4.u64 = r30.u64 + r11.u64;
	// bl 0x82292230
	ctx.lr = 0x82292734;
	sub_82292230(ctx, base);
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// blt cr6,0x82292720
	if (cr6.lt) goto loc_82292720;
loc_82292748:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82292750"))) PPC_WEAK_FUNC(sub_82292750);
PPC_FUNC_IMPL(__imp__sub_82292750) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82292758;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// addi r5,r30,12
	ctx.r5.s64 = r30.s64 + 12;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82290b38
	ctx.lr = 0x82292774;
	sub_82290B38(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822928fc
	if (!cr6.eq) goto loc_822928FC;
	// lhz r11,26(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 26);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822927ec
	if (cr6.eq) goto loc_822927EC;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r9,28(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r8,r10,2528
	ctx.r8.s64 = ctx.r10.s64 + 2528;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// li r29,0
	r29.s64 = 0;
	// lwz r11,144(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 144);
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// ble cr6,0x822928fc
	if (!cr6.gt) goto loc_822928FC;
loc_822927B0:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82292750
	ctx.lr = 0x822927C0;
	sub_82292750(ctx, base);
	// lbz r11,41(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 41);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822928fc
	if (!cr6.eq) goto loc_822928FC;
	// lhz r11,26(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 26);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,32
	r31.s64 = r31.s64 + 32;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x822927b0
	if (cr6.lt) goto loc_822927B0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
loc_822927EC:
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// lwz r8,164(r28)
	ctx.r8.u64 = PPC_LOAD_U32(r28.u32 + 164);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,160(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 160);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// lwzx r6,r8,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpw cr6,r6,r10
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x822928fc
	if (cr6.eq) goto loc_822928FC;
	// lis r7,-31946
	ctx.r7.s64 = -2093613056;
	// stwx r10,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r7,2528
	ctx.r6.s64 = ctx.r7.s64 + 2528;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,116(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 116);
	// lwz r11,136(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 136);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lbz r31,0(r11)
	r31.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r30,r11,r9
	r30.u64 = r11.u64 + ctx.r9.u64;
	// beq cr6,0x822928fc
	if (cr6.eq) goto loc_822928FC;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r29,1
	r29.s64 = 1;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
loc_8229285C:
	// lfs f0,140(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 140);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x822928bc
	if (cr6.eq) goto loc_822928BC;
	// lfs f13,8(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lfs f12,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f10,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f8,136(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 136);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f1,f8,f8
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// bl 0x82291da8
	ctx.lr = 0x822928AC;
	sub_82291DA8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822928e4
	if (cr6.eq) goto loc_822928E4;
	// b 0x822928d8
	goto loc_822928D8;
loc_822928BC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82291a40
	ctx.lr = 0x822928C8;
	sub_82291A40(ctx, base);
	// lfs f0,136(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 136);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x822928e4
	if (!cr6.lt) goto loc_822928E4;
loc_822928D8:
	// stfs f31,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// stb r29,40(r27)
	PPC_STORE_U8(r27.u32 + 40, r29.u8);
	// stb r29,41(r27)
	PPC_STORE_U8(r27.u32 + 41, r29.u8);
loc_822928E4:
	// lbz r11,41(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 41);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822928fc
	if (!cr6.eq) goto loc_822928FC;
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,6
	r30.s64 = r30.s64 + 6;
	// bne 0x8229285c
	if (!cr0.eq) goto loc_8229285C;
loc_822928FC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82292908"))) PPC_WEAK_FUNC(sub_82292908);
PPC_FUNC_IMPL(__imp__sub_82292908) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,24(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 24);
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r8,128(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// rotlwi r10,r11,3
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 3);
	// addi r7,r9,2528
	ctx.r7.s64 = ctx.r9.s64 + 2528;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r6,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,28(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// lwz r5,68(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// and r11,r8,r5
	r11.u64 = ctx.r8.u64 & ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82292984
	if (cr6.eq) goto loc_82292984;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lfs f31,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f31.f64 = double(temp.f32);
	// bl 0x82292570
	ctx.lr = 0x82292964;
	sub_82292570(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x82292984
	if (!cr6.lt) goto loc_82292984;
	// lwz r11,64(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r10,68(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r30.u32);
loc_82292984:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822929A0"))) PPC_WEAK_FUNC(sub_822929A0);
PPC_FUNC_IMPL(__imp__sub_822929A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lhz r11,24(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 24);
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// lwz r8,128(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// rotlwi r10,r11,3
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 3);
	// addi r7,r9,2528
	ctx.r7.s64 = ctx.r9.s64 + 2528;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r6,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,28(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// and r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 & ctx.r8.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82292908
	sub_82292908(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822929D8"))) PPC_WEAK_FUNC(sub_822929D8);
PPC_FUNC_IMPL(__imp__sub_822929D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822929DC"))) PPC_WEAK_FUNC(sub_822929DC);
PPC_FUNC_IMPL(__imp__sub_822929DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822929E0"))) PPC_WEAK_FUNC(sub_822929E0);
PPC_FUNC_IMPL(__imp__sub_822929E0) {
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
	ctx.lr = 0x822929E8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// li r29,0
	r29.s64 = 0;
	// lhz r11,2(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 2);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82292a94
	if (cr6.eq) goto loc_82292A94;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r30,r11,2528
	r30.s64 = r11.s64 + 2528;
loc_82292A10:
	// lhz r11,0(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 0);
	// lwz r9,144(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 144);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// lwz r8,128(r28)
	ctx.r8.u64 = PPC_LOAD_U32(r28.u32 + 128);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// lhz r11,24(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 24);
	// rotlwi r9,r11,3
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// lwz r6,68(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// and r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 & ctx.r8.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82292a68
	if (cr6.eq) goto loc_82292A68;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82292750
	ctx.lr = 0x82292A5C;
	sub_82292750(ctx, base);
	// lbz r11,40(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82292a80
	if (!cr6.eq) goto loc_82292A80;
loc_82292A68:
	// lhz r11,2(r27)
	r11.u64 = PPC_LOAD_U16(r27.u32 + 2);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x82292a10
	if (cr6.lt) goto loc_82292A10;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82292A80:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// stw r11,16(r26)
	PPC_STORE_U32(r26.u32 + 16, r11.u32);
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// stw r10,20(r26)
	PPC_STORE_U32(r26.u32 + 20, ctx.r10.u32);
	// stw r31,24(r26)
	PPC_STORE_U32(r26.u32 + 24, r31.u32);
loc_82292A94:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82292A9C"))) PPC_WEAK_FUNC(sub_82292A9C);
PPC_FUNC_IMPL(__imp__sub_82292A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292AA0"))) PPC_WEAK_FUNC(sub_82292AA0);
PPC_FUNC_IMPL(__imp__sub_82292AA0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89f4
	ctx.lr = 0x82292AA8;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// addi r29,r31,20
	r29.s64 = r31.s64 + 20;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lfs f7,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x82292B08;
	sub_822DBB38(ctx, base);
	// lfs f5,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f3,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f5,f4
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// lfs f1,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f0,8(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 8);
	f0.f64 = double(temp.f32);
	// fsubs f13,f3,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// lfs f12,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 - ctx.f12.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x82292B48;
	sub_822DBB38(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822fda18
	ctx.lr = 0x82292B60;
	sub_822FDA18(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82292ba8
	if (cr6.lt) goto loc_82292BA8;
	// li r11,1
	r11.s64 = 1;
	// li r10,2046
	ctx.r10.s64 = 2046;
	// stw r11,28(r30)
	PPC_STORE_U32(r30.u32 + 28, r11.u32);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// sth r10,32(r30)
	PPC_STORE_U16(r30.u32 + 32, ctx.r10.u16);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x822dcf60
	ctx.lr = 0x82292B88;
	sub_822DCF60(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822db948
	ctx.lr = 0x82292B90;
	sub_822DB948(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,4(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f13,8(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// stfs f12,12(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 12, temp.u32);
loc_82292BA8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82292BB0"))) PPC_WEAK_FUNC(sub_82292BB0);
PPC_FUNC_IMPL(__imp__sub_82292BB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82292BB8;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addi r30,r31,20
	r30.s64 = r31.s64 + 20;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lfs f7,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x82292C14;
	sub_822DBB38(ctx, base);
	// lfs f5,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f3,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f5,f4
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// lfs f1,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	f0.f64 = double(temp.f32);
	// fsubs f13,f3,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// lfs f12,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 - ctx.f12.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x82292C54;
	sub_822DBB38(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822fda18
	ctx.lr = 0x82292C78;
	sub_822FDA18(ctx, base);
	// cntlzw r9,r3
	ctx.r9.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r8,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82292C8C"))) PPC_WEAK_FUNC(sub_82292C8C);
PPC_FUNC_IMPL(__imp__sub_82292C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292C90"))) PPC_WEAK_FUNC(sub_82292C90);
PPC_FUNC_IMPL(__imp__sub_82292C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x82292d24
	if (cr6.lt) goto loc_82292D24;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r11,2528
	ctx.r9.s64 = r11.s64 + 2528;
	// lfs f13,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lwz r8,52(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 52);
loc_82292CAC:
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r11,r8
	ctx.r9.u64 = r11.u64 + ctx.r8.u64;
	// lwzx r11,r11,r8
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 16);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// bge cr6,0x82292cd8
	if (!cr6.lt) goto loc_82292CD8;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfsx f12,r10,r3
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 - f0.f64));
	// b 0x82292d04
	goto loc_82292D04;
loc_82292CD8:
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lfs f10,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f10,f9,f11
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f4,f8,f7,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fsubs f0,f4,f6
	f0.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
loc_82292D04:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82292d14
	if (!cr6.lt) goto loc_82292D14;
	// lhz r11,6(r9)
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 6);
	// b 0x82292d18
	goto loc_82292D18;
loc_82292D14:
	// lhz r11,4(r9)
	r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 4);
loc_82292D18:
	// extsh r4,r11
	ctx.r4.s64 = r11.s16;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x82292cac
	if (!cr6.lt) goto loc_82292CAC;
loc_82292D24:
	// subfic r3,r4,-1
	xer.ca = ctx.r4.u32 <= 4294967295;
	ctx.r3.s64 = -1 - ctx.r4.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82292D2C"))) PPC_WEAK_FUNC(sub_82292D2C);
PPC_FUNC_IMPL(__imp__sub_82292D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82292D30"))) PPC_WEAK_FUNC(sub_82292D30);
PPC_FUNC_IMPL(__imp__sub_82292D30) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82292D38;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x82292dbc
	if (cr6.lt) goto loc_82292DBC;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r28,r30,28
	r28.s64 = r30.s64 + 28;
	// addi r27,r30,16
	r27.s64 = r30.s64 + 16;
	// addi r29,r11,2528
	r29.s64 = r11.s64 + 2528;
loc_82292D58:
	// lwz r11,52(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 52);
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x822de360
	ctx.lr = 0x82292D74;
	sub_822DE360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x82292d88
	if (!cr6.eq) goto loc_82292D88;
	// lhz r11,4(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4);
	// extsh r4,r11
	ctx.r4.s64 = r11.s16;
	// b 0x82292db4
	goto loc_82292DB4;
loc_82292D88:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x82292d9c
	if (!cr6.eq) goto loc_82292D9C;
	// lhz r11,6(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 6);
	// extsh r4,r11
	ctx.r4.s64 = r11.s16;
	// b 0x82292db4
	goto loc_82292DB4;
loc_82292D9C:
	// lhz r11,4(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// extsh r4,r11
	ctx.r4.s64 = r11.s16;
	// bl 0x82292d30
	ctx.lr = 0x82292DAC;
	sub_82292D30(ctx, base);
	// lhz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U16(r31.u32 + 6);
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
loc_82292DB4:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x82292d58
	if (!cr6.lt) goto loc_82292D58;
loc_82292DBC:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82292ddc
	if (cr6.lt) goto loc_82292DDC;
	// li r11,1
	r11.s64 = 1;
	// stw r11,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_82292DDC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// ori r7,r10,65535
	ctx.r7.u64 = ctx.r10.u64 | 65535;
	// subf r6,r4,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r4.s64;
	// sthx r6,r8,r9
	PPC_STORE_U16(ctx.r8.u32 + ctx.r9.u32, ctx.r6.u16);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// stw r4,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r4.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82292E08"))) PPC_WEAK_FUNC(sub_82292E08);
PPC_FUNC_IMPL(__imp__sub_82292E08) {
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
	ctx.lr = 0x82292E10;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r29,0
	r29.s64 = 0;
loc_82292E20:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82292e44
	if (cr6.eq) goto loc_82292E44;
	// bgt cr6,0x82292e84
	if (cr6.gt) goto loc_82292E84;
	// addi r4,r31,20
	ctx.r4.s64 = r31.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82292e08
	ctx.lr = 0x82292E40;
	sub_82292E08(ctx, base);
	// or r29,r3,r29
	r29.u64 = ctx.r3.u64 | r29.u64;
loc_82292E44:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// li r11,1
	r11.s64 = 1;
	// lfsx f13,r10,r30
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82292e64
	if (!cr6.gt) goto loc_82292E64;
	// li r11,0
	r11.s64 = 0;
loc_82292E64:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r10,r31
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + r31.u32);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// b 0x82292e20
	goto loc_82292E20;
loc_82292E84:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x82292f5c
	if (!cr6.gt) goto loc_82292F5C;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r10,r11,2528
	ctx.r10.s64 = r11.s64 + 2528;
	// lwz r5,160(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 160);
loc_82292EA8:
	// lhz r11,0(r6)
	r11.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// rotlwi r9,r11,2
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r11,r5
	ctx.r9.u64 = r11.u64 + ctx.r5.u64;
	// subf r7,r30,r9
	ctx.r7.s64 = ctx.r9.s64 - r30.s64;
loc_82292EC8:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// add r11,r7,r10
	r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lfsx f13,r7,r10
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82292f50
	if (cr6.lt) goto loc_82292F50;
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82292f50
	if (cr6.gt) goto loc_82292F50;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// blt cr6,0x82292ec8
	if (cr6.lt) goto loc_82292EC8;
	// lwz r11,28(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// lwz r10,32(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82292f48
	if (cr6.eq) goto loc_82292F48;
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
loc_82292F14:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f11,8(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f9,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f9,f13,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fmadds f5,f12,f8,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f7
	cr6.compare(ctx.f5.f64, ctx.f7.f64);
	// bgt cr6,0x82292f50
	if (cr6.gt) goto loc_82292F50;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// bne 0x82292f14
	if (!cr0.eq) goto loc_82292F14;
loc_82292F48:
	// lwz r11,12(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// or r29,r11,r29
	r29.u64 = r11.u64 | r29.u64;
loc_82292F50:
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// bne 0x82292ea8
	if (!cr0.eq) goto loc_82292EA8;
loc_82292F5C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82292F68"))) PPC_WEAK_FUNC(sub_82292F68);
PPC_FUNC_IMPL(__imp__sub_82292F68) {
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
	// lis r11,-31946
	r11.s64 = -2093613056;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// addi r30,r11,2528
	r30.s64 = r11.s64 + 2528;
	// beq cr6,0x82292fa0
	if (cr6.eq) goto loc_82292FA0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82293258
	ctx.lr = 0x82292F98;
	sub_82293258(ctx, base);
	// addi r11,r3,28
	r11.s64 = ctx.r3.s64 + 28;
	// b 0x82292fb8
	goto loc_82292FB8;
loc_82292FA0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82292c90
	ctx.lr = 0x82292FAC;
	sub_82292C90(ctx, base);
	// lwz r11,60(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 60);
	// mulli r10,r3,44
	ctx.r10.s64 = ctx.r3.s64 * 44;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_82292FB8:
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82292fcc
	if (!cr6.eq) goto loc_82292FCC;
loc_82292FC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82293024
	goto loc_82293024;
loc_82292FCC:
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
loc_82292FD8:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,-12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82292fc4
	if (!cr6.gt) goto loc_82292FC4;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82292fc4
	if (!cr6.lt) goto loc_82292FC4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// blt cr6,0x82292fd8
	if (cr6.lt) goto loc_82292FD8;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,68(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82292e08
	ctx.lr = 0x82293024;
	sub_82292E08(ctx, base);
loc_82293024:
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

__attribute__((alias("__imp__sub_8229303C"))) PPC_WEAK_FUNC(sub_8229303C);
PPC_FUNC_IMPL(__imp__sub_8229303C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293040"))) PPC_WEAK_FUNC(sub_82293040);
PPC_FUNC_IMPL(__imp__sub_82293040) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bne cr6,0x822930b0
	if (!cr6.eq) goto loc_822930B0;
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x822930b0
	if (!cr6.eq) goto loc_822930B0;
	// lfs f13,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82293120
	if (cr6.eq) goto loc_82293120;
loc_822930B0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x822df4d8
	ctx.lr = 0x822930BC;
	sub_822DF4D8(ctx, base);
	// lfs f12,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f3,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f3.f64 = double(temp.f32);
	// lfs f4,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmadds f7,f3,f11,f6
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f11.f64 + ctx.f6.f64));
	// fmadds f8,f4,f13,f8
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f13.f64 + ctx.f8.f64));
	// lfs f10,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f6,f2,f0,f5
	ctx.f6.f64 = double(float(ctx.f2.f64 * f0.f64 + ctx.f5.f64));
	// lfs f9,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f4,f10,f0,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f7.f64));
	// stfs f4,84(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f5,f1,f12,f8
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f12.f64 + ctx.f8.f64));
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f3,f9,f13,f6
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f6.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82293120:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82292f68
	ctx.lr = 0x8229312C;
	sub_82292F68(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293140"))) PPC_WEAK_FUNC(sub_82293140);
PPC_FUNC_IMPL(__imp__sub_82293140) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x82293174
	if (cr6.eq) goto loc_82293174;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x82293174
	if (cr6.eq) goto loc_82293174;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x82293168
	if (!cr6.eq) goto loc_82293168;
	// lhz r11,32(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// blr 
	return;
loc_82293168:
	// li r11,2047
	r11.s64 = 2047;
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// blr 
	return;
loc_82293174:
	// li r3,2046
	ctx.r3.s64 = 2046;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8229317C"))) PPC_WEAK_FUNC(sub_8229317C);
PPC_FUNC_IMPL(__imp__sub_8229317C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293180"))) PPC_WEAK_FUNC(sub_82293180);
PPC_FUNC_IMPL(__imp__sub_82293180) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x8229319c
	if (!cr6.eq) goto loc_8229319C;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lhz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// blr 
	return;
loc_8229319C:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x822931b4
	if (!cr6.eq) goto loc_822931B4;
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lhz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// blr 
	return;
loc_822931B4:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822931BC"))) PPC_WEAK_FUNC(sub_822931BC);
PPC_FUNC_IMPL(__imp__sub_822931BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822931C0"))) PPC_WEAK_FUNC(sub_822931C0);
PPC_FUNC_IMPL(__imp__sub_822931C0) {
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
	ctx.lr = 0x822931C8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82290738
	ctx.lr = 0x822931DC;
	sub_82290738(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r3,4095
	ctx.r3.s64 = 4095;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// lfs f8,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,0(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f7,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,4(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// lfs f6,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,8(r9)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lfs f5,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,16(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// lfs f4,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,20(r9)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// lfs f3,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,24(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// stw r29,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82293258"))) PPC_WEAK_FUNC(sub_82293258);
PPC_FUNC_IMPL(__imp__sub_82293258) {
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
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r11,r11,2528
	r11.s64 = r11.s64 + 2528;
	// lwz r10,148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 148);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x8229329c
	if (!cr6.lt) goto loc_8229329C;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,152(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 152);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_8229329C:
	// bl 0x82290738
	ctx.lr = 0x822932A0;
	sub_82290738(ctx, base);
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822932B4"))) PPC_WEAK_FUNC(sub_822932B4);
PPC_FUNC_IMPL(__imp__sub_822932B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822932B8"))) PPC_WEAK_FUNC(sub_822932B8);
PPC_FUNC_IMPL(__imp__sub_822932B8) {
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
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r11,r11,2528
	r11.s64 = r11.s64 + 2528;
	// lwz r10,148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 148);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x822932f0
	if (!cr6.lt) goto loc_822932F0;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,152(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 152);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x822932f8
	goto loc_822932F8;
loc_822932F0:
	// bl 0x82290738
	ctx.lr = 0x822932F4;
	sub_82290738(ctx, base);
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
loc_822932F8:
	// lwz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// or r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 | ctx.r9.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293314"))) PPC_WEAK_FUNC(sub_82293314);
PPC_FUNC_IMPL(__imp__sub_82293314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293318"))) PPC_WEAK_FUNC(sub_82293318);
PPC_FUNC_IMPL(__imp__sub_82293318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,104(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lfs f0,108(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lfs f0,112(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	f0.f64 = double(temp.f32);
	// lfs f13,24(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// lfs f0,116(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blelr cr6
	if (!cr6.gt) return;
	// lfs f0,120(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blelr cr6
	if (!cr6.gt) return;
	// lfs f0,124(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blelr cr6
	if (!cr6.gt) return;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r11,28(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lwz r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lfs f9,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f9.f64 = double(temp.f32);
	// beq cr6,0x822933ec
	if (cr6.eq) goto loc_822933EC;
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f10.f64 = double(temp.f32);
loc_822933A4:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lfs f8,8(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f11,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// lfs f6,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f0,f8
	ctx.f5.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f4,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fabs f2,f7
	ctx.f2.u64 = ctx.f7.u64 & ~0x8000000000000000;
	// fmadds f1,f6,f13,f5
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f13.f64 + ctx.f5.f64));
	// fadds f8,f2,f4
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// fmadds f7,f3,f12,f1
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f12.f64 + ctx.f1.f64));
	// fadds f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// fsubs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fcmpu cr6,f5,f9
	cr6.compare(ctx.f5.f64, ctx.f9.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// bne 0x822933a4
	if (!cr0.eq) goto loc_822933A4;
loc_822933EC:
	// li r11,1
	r11.s64 = 1;
	// stfs f9,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,41(r5)
	PPC_STORE_U8(ctx.r5.u32 + 41, r11.u8);
	// stb r11,40(r5)
	PPC_STORE_U8(ctx.r5.u32 + 40, r11.u8);
	// lwz r9,12(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r9,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, ctx.r9.u32);
	// stw r10,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82293410"))) PPC_WEAK_FUNC(sub_82293410);
PPC_FUNC_IMPL(__imp__sub_82293410) {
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
	ctx.lr = 0x82293418;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 128);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229357c
	if (cr6.eq) goto loc_8229357C;
loc_8229343C:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8229346c
	if (cr6.eq) goto loc_8229346C;
	// bgt cr6,0x82293500
	if (cr6.gt) goto loc_82293500;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r31,20
	ctx.r4.s64 = r31.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82293410
	ctx.lr = 0x82293460;
	sub_82293410(ctx, base);
	// lbz r11,40(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8229357c
	if (!cr6.eq) goto loc_8229357C;
loc_8229346C:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// addi r10,r11,26
	ctx.r10.s64 = r11.s64 + 26;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r9,r30
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82293490
	if (!cr6.gt) goto loc_82293490;
	// lhz r11,16(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// b 0x822934d4
	goto loc_822934D4;
loc_82293490:
	// addi r11,r11,29
	r11.s64 = r11.s64 + 29;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r10,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x822934d0
	if (cr6.lt) goto loc_822934D0;
	// lhz r11,16(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// bl 0x82293410
	ctx.lr = 0x822934C4;
	sub_82293410(ctx, base);
	// lbz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U8(r29.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8229357c
	if (!cr6.eq) goto loc_8229357C;
loc_822934D0:
	// lhz r11,18(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 18);
loc_822934D4:
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 128);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8229343c
	if (!cr6.eq) goto loc_8229343C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82293500:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8229357c
	if (!cr6.gt) goto loc_8229357C;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r7,r11,2528
	ctx.r7.s64 = r11.s64 + 2528;
loc_82293520:
	// lhz r11,0(r8)
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// lwz r10,160(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 160);
	// rotlwi r9,r11,2
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwz r5,128(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 128);
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// lwz r3,12(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// and r11,r3,r5
	r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82293564
	if (cr6.eq) goto loc_82293564;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82293318
	ctx.lr = 0x82293558;
	sub_82293318(ctx, base);
	// lbz r11,40(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8229357c
	if (!cr6.eq) goto loc_8229357C;
loc_82293564:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpw cr6,r6,r10
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82293520
	if (cr6.lt) goto loc_82293520;
loc_8229357C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82293584"))) PPC_WEAK_FUNC(sub_82293584);
PPC_FUNC_IMPL(__imp__sub_82293584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293588"))) PPC_WEAK_FUNC(sub_82293588);
PPC_FUNC_IMPL(__imp__sub_82293588) {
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
	ctx.lr = 0x82293590;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8229362c
	if (cr6.eq) goto loc_8229362C;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r30,24
	ctx.r10.s64 = r30.s64 + 24;
	// addi r11,r31,104
	r11.s64 = r31.s64 + 104;
loc_822935C0:
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x8229362c
	if (!cr6.gt) goto loc_8229362C;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x8229362c
	if (!cr6.lt) goto loc_8229362C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// blt cr6,0x822935c0
	if (cr6.lt) goto loc_822935C0;
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r9,2528
	ctx.r8.s64 = ctx.r9.s64 + 2528;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,68(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 68);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82293410
	ctx.lr = 0x82293620;
	sub_82293410(ctx, base);
	// lbz r6,40(r29)
	ctx.r6.u64 = PPC_LOAD_U8(r29.u32 + 40);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x82293650
	if (!cr6.eq) goto loc_82293650;
loc_8229362C:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 128);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82293650
	if (cr6.eq) goto loc_82293650;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822929e0
	ctx.lr = 0x82293650;
	sub_822929E0(ctx, base);
loc_82293650:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82293658"))) PPC_WEAK_FUNC(sub_82293658);
PPC_FUNC_IMPL(__imp__sub_82293658) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// stfd f30,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, f30.u64);
	// stfd f31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, f31.u64);
	// lwz r11,172(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,140(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fadds f4,f0,f13
	ctx.f4.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f6,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fadds f5,f11,f9
	ctx.f5.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fadds f3,f8,f10
	ctx.f3.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f2,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fadds f8,f2,f13
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f13.f64));
	// fmuls f12,f5,f0
	ctx.f12.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f9,f3,f0
	ctx.f9.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fsubs f13,f11,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fsubs f0,f10,f9
	f0.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x822936c8
	if (!cr6.gt) goto loc_822936C8;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
loc_822936C8:
	// fsubs f8,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	f0.f64 = double(temp.f32);
	// fsubs f11,f5,f6
	ctx.f11.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// fadds f3,f0,f13
	ctx.f3.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fsubs f10,f12,f7
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fadds f13,f9,f8
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fmr f2,f11
	ctx.f2.f64 = ctx.f11.f64;
	// fmuls f0,f3,f3
	f0.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fmr f3,f10
	ctx.f3.f64 = ctx.f10.f64;
	// fsubs f31,f13,f4
	f31.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// fmuls f2,f2,f2
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// fmadds f2,f31,f31,f2
	ctx.f2.f64 = double(float(f31.f64 * f31.f64 + ctx.f2.f64));
	// fmadds f3,f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f2.f64));
	// fcmpu cr6,f3,f0
	cr6.compare(ctx.f3.f64, f0.f64);
	// blt cr6,0x8229379c
	if (cr6.lt) goto loc_8229379C;
	// fsubs f3,f5,f6
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// fsubs f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f1.f64));
	// fsubs f2,f12,f7
	ctx.f2.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fmr f31,f3
	f31.f64 = ctx.f3.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// fmuls f31,f31,f31
	f31.f64 = double(float(f31.f64 * f31.f64));
	// fmadds f13,f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + f31.f64));
	// fmadds f13,f30,f30,f13
	ctx.f13.f64 = double(float(f30.f64 * f30.f64 + ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x8229379c
	if (cr6.lt) goto loc_8229379C;
	// fsubs f13,f9,f8
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// fmuls f11,f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fsubs f4,f13,f4
	ctx.f4.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// fmadds f4,f4,f4,f11
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f11.f64));
	// fmadds f11,f10,f10,f4
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f4.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// blt cr6,0x8229379c
	if (cr6.lt) goto loc_8229379C;
	// fsubs f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f1.f64));
	// fmuls f11,f3,f3
	ctx.f11.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f4,f2,f2,f10
	ctx.f4.f64 = double(float(ctx.f2.f64 * ctx.f2.f64 + ctx.f10.f64));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// blt cr6,0x8229379c
	if (cr6.lt) goto loc_8229379C;
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,100(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f13,f9
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fadds f9,f11,f8
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// lfs f8,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f8.f64 = double(temp.f32);
	// fabs f4,f10
	ctx.f4.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fsubs f3,f9,f8
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// fcmpu cr6,f4,f3
	cr6.compare(ctx.f4.f64, ctx.f3.f64);
	// bgt cr6,0x822937bc
	if (cr6.gt) goto loc_822937BC;
	// fsubs f13,f7,f12
	ctx.f13.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fsubs f12,f6,f5
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f10,f12,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f11.f64));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x822937bc
	if (!cr6.lt) goto loc_822937BC;
loc_8229379C:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r11,1
	r11.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,41(r4)
	PPC_STORE_U8(ctx.r4.u32 + 41, r11.u8);
	// stb r11,40(r4)
	PPC_STORE_U8(ctx.r4.u32 + 40, r11.u8);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stw r9,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r9.u32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_822937BC:
	// lfd f30,-16(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822937C8"))) PPC_WEAK_FUNC(sub_822937C8);
PPC_FUNC_IMPL(__imp__sub_822937C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89f4
	ctx.lr = 0x822937D0;
	// stwu r1,-2224(r1)
	ea = -2224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lbz r11,40(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822938dc
	if (!cr6.eq) goto loc_822938DC;
	// lfs f10,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,92(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// fmr f4,f10
	ctx.f4.f64 = ctx.f10.f64;
	// lfs f8,100(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// fmr f6,f11
	ctx.f6.f64 = ctx.f11.f64;
	// fmr f2,f8
	ctx.f2.f64 = ctx.f8.f64;
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f5,f12,f8
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// li r30,0
	r30.s64 = 0;
	// li r10,1024
	ctx.r10.s64 = 1024;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fadds f1,f4,f13
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// fadds f3,f0,f6
	ctx.f3.f64 = double(float(f0.f64 + ctx.f6.f64));
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fadds f13,f2,f12
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f12.f64));
	// addi r11,r31,92
	r11.s64 = r31.s64 + 92;
	// fsubs f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 - f0.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f11,f7,f0
	ctx.f11.f64 = double(float(ctx.f7.f64 - f0.f64));
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f10,f5,f0
	ctx.f10.f64 = double(float(ctx.f5.f64 - f0.f64));
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f8,f1,f0
	ctx.f8.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f9,f3,f0
	ctx.f9.f64 = double(float(ctx.f3.f64 + f0.f64));
	// stfs f9,108(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x82292d30
	ctx.lr = 0x82293888;
	sub_82292D30(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x822938dc
	if (!cr6.gt) goto loc_822938DC;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r29,r1,128
	r29.s64 = ctx.r1.s64 + 128;
	// addi r28,r11,2528
	r28.s64 = r11.s64 + 2528;
loc_822938A0:
	// lbz r11,40(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x822938dc
	if (!cr6.eq) goto loc_822938DC;
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(r29.u32 + 0);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r11,60(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mulli r10,r10,44
	ctx.r10.s64 = ctx.r10.s64 * 44;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82293588
	ctx.lr = 0x822938C8;
	sub_82293588(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,2
	r29.s64 = r29.s64 + 2;
	// cmpw cr6,r30,r9
	cr6.compare<int32_t>(r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822938a0
	if (cr6.lt) goto loc_822938A0;
loc_822938DC:
	// addi r1,r1,2224
	ctx.r1.s64 = ctx.r1.s64 + 2224;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_822938E4"))) PPC_WEAK_FUNC(sub_822938E4);
PPC_FUNC_IMPL(__imp__sub_822938E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822938E8"))) PPC_WEAK_FUNC(sub_822938E8);
PPC_FUNC_IMPL(__imp__sub_822938E8) {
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
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x822938F0;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa8
	ctx.lr = 0x822938F8;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f2,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r27,0
	r27.s64 = 0;
	// li r26,1
	r26.s64 = 1;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lfs f4,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f4.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r29,r26
	r29.u64 = r26.u64;
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mr r30,r27
	r30.u64 = r27.u64;
	// lfs f11,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f11.f64 = double(temp.f32);
	// addi r28,r3,144
	r28.s64 = ctx.r3.s64 + 144;
	// lfs f1,-8540(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8540);
	ctx.f1.f64 = double(temp.f32);
loc_8229393C:
	// addi r11,r1,-112
	r11.s64 = ctx.r1.s64 + -112;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// subf r31,r9,r11
	r31.s64 = r11.s64 - ctx.r9.s64;
loc_8229394C:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f12,-144(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f8,-132(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -132);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 - f0.f64));
	// fmsubs f0,f10,f13,f9
	f0.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 - ctx.f9.f64));
	// fmsubs f12,f7,f13,f9
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f13.f64 - ctx.f9.f64));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// ble cr6,0x82293a00
	if (!cr6.gt) goto loc_82293A00;
	// fsubs f10,f1,f0
	ctx.f10.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fsel f9,f10,f0,f1
	ctx.f9.f64 = ctx.f10.f64 >= 0.0 ? f0.f64 : ctx.f1.f64;
	// fcmpu cr6,f12,f9
	cr6.compare(ctx.f12.f64, ctx.f9.f64);
	// bge cr6,0x82293bfc
	if (!cr6.lt) goto loc_82293BFC;
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
	// lfs f10,-120(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -120);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f0,f9,f13
	f0.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f2
	cr6.compare(f0.f64, ctx.f2.f64);
	// bge cr6,0x82293bfc
	if (!cr6.lt) goto loc_82293BFC;
	// fcmpu cr6,f12,f4
	cr6.compare(ctx.f12.f64, ctx.f4.f64);
	// ble cr6,0x822939a8
	if (!cr6.gt) goto loc_822939A8;
	// mr r29,r27
	r29.u64 = r27.u64;
loc_822939A8:
	// fcmpu cr6,f0,f3
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f3.f64);
	// ble cr6,0x822939b8
	if (!cr6.gt) goto loc_822939B8;
	// fmr f3,f0
	ctx.f3.f64 = f0.f64;
	// b 0x822939c0
	goto loc_822939C0;
loc_822939B8:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82293a28
	if (!cr6.eq) goto loc_82293A28;
loc_822939C0:
	// addi r11,r30,6
	r11.s64 = r30.s64 + 6;
	// stfs f4,-112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// addi r6,r1,-112
	ctx.r6.s64 = ctx.r1.s64 + -112;
	// stfs f4,-108(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -108, temp.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stfs f4,-104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + -104, temp.u32);
	// stw r6,-128(r1)
	PPC_STORE_U32(ctx.r1.u32 + -128, ctx.r6.u32);
	// stfsx f13,r31,r9
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, temp.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r6,r1,-128
	ctx.r6.s64 = ctx.r1.s64 + -128;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r10,r4
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// stw r10,-124(r1)
	PPC_STORE_U32(ctx.r1.u32 + -124, ctx.r10.u32);
	// b 0x82293a28
	goto loc_82293A28;
loc_82293A00:
	// fcmpu cr6,f12,f4
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f4.f64);
	// ble cr6,0x82293a28
	if (!cr6.gt) goto loc_82293A28;
	// lfs f12,-120(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -120);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f0,f10,f13
	f0.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f3
	cr6.compare(f0.f64, ctx.f3.f64);
	// ble cr6,0x82293bfc
	if (!cr6.gt) goto loc_82293BFC;
	// fsubs f12,f0,f2
	ctx.f12.f64 = double(float(f0.f64 - ctx.f2.f64));
	// mr r29,r27
	r29.u64 = r27.u64;
	// fsel f2,f12,f2,f0
	ctx.f2.f64 = ctx.f12.f64 >= 0.0 ? ctx.f2.f64 : f0.f64;
loc_82293A28:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// blt cr6,0x8229394c
	if (cr6.lt) goto loc_8229394C;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x82293a54
	if (!cr6.eq) goto loc_82293A54;
	// fmr f13,f11
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f11.f64;
	// addi r9,r4,16
	ctx.r9.s64 = ctx.r4.s64 + 16;
	// mr r30,r26
	r30.u64 = r26.u64;
	// b 0x8229393c
	goto loc_8229393C;
loc_82293A54:
	// lwz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lwz r11,32(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82293b5c
	if (cr6.eq) goto loc_82293B5C;
	// lfs f12,140(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
loc_82293A84:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// lfs f0,8(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f31,f9,f0
	f31.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f30,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f30.f64 = double(temp.f32);
	// lfs f29,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	f29.f64 = double(temp.f32);
	// fmuls f0,f6,f0
	f0.f64 = double(float(ctx.f6.f64 * f0.f64));
	// lfs f28,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	f28.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fmadds f31,f8,f30,f31
	f31.f64 = double(float(ctx.f8.f64 * f30.f64 + f31.f64));
	// fmadds f0,f5,f30,f0
	f0.f64 = double(float(ctx.f5.f64 * f30.f64 + f0.f64));
	// fadds f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 + f29.f64));
	// fmadds f31,f10,f28,f31
	f31.f64 = double(float(ctx.f10.f64 * f28.f64 + f31.f64));
	// fmadds f30,f7,f28,f0
	f30.f64 = double(float(ctx.f7.f64 * f28.f64 + f0.f64));
	// fadds f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// fsubs f0,f31,f13
	f0.f64 = double(float(f31.f64 - ctx.f13.f64));
	// fsubs f13,f30,f13
	ctx.f13.f64 = double(float(f30.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// ble cr6,0x82293b28
	if (!cr6.gt) goto loc_82293B28;
	// fsubs f31,f1,f0
	f31.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fsel f31,f31,f0,f1
	f31.f64 = f31.f64 >= 0.0 ? f0.f64 : ctx.f1.f64;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// bge cr6,0x82293bfc
	if (!cr6.lt) goto loc_82293BFC;
	// fcmpu cr6,f13,f4
	cr6.compare(ctx.f13.f64, ctx.f4.f64);
	// ble cr6,0x82293af0
	if (!cr6.gt) goto loc_82293AF0;
	// mr r29,r27
	r29.u64 = r27.u64;
loc_82293AF0:
	// fsubs f13,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
	// fmuls f31,f13,f3
	f31.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82293b18
	if (!cr6.gt) goto loc_82293B18;
	// fdivs f3,f0,f13
	ctx.f3.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f3,f2
	cr6.compare(ctx.f3.f64, ctx.f2.f64);
	// bge cr6,0x82293bfc
	if (!cr6.lt) goto loc_82293BFC;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// b 0x82293b50
	goto loc_82293B50;
loc_82293B18:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82293b50
	if (!cr6.eq) goto loc_82293B50;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// b 0x82293b50
	goto loc_82293B50;
loc_82293B28:
	// fcmpu cr6,f13,f4
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f4.f64);
	// ble cr6,0x82293b50
	if (!cr6.gt) goto loc_82293B50;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f31,f13,f2
	f31.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82293b4c
	if (!cr6.gt) goto loc_82293B4C;
	// fdivs f2,f0,f13
	ctx.f2.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fcmpu cr6,f3,f2
	cr6.compare(ctx.f3.f64, ctx.f2.f64);
	// bge cr6,0x82293bfc
	if (!cr6.lt) goto loc_82293BFC;
loc_82293B4C:
	// mr r29,r27
	r29.u64 = r27.u64;
loc_82293B50:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// bne 0x82293a84
	if (!cr0.eq) goto loc_82293A84;
loc_82293B5C:
	// lwz r11,12(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// stw r11,20(r5)
	PPC_STORE_U32(ctx.r5.u32 + 20, r11.u32);
	// bne cr6,0x82293b94
	if (!cr6.eq) goto loc_82293B94;
	// clrlwi r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	// stb r26,41(r5)
	PPC_STORE_U8(ctx.r5.u32 + 41, r26.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82293bfc
	if (cr6.eq) goto loc_82293BFC;
	// stfs f4,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// stb r26,40(r5)
	PPC_STORE_U8(ctx.r5.u32 + 40, r26.u8);
	// stw r27,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, r27.u32);
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x82293B90;
	// b 0x825a8a40
	return;
loc_82293B94:
	// stfs f3,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lwz r11,0(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stfs f0,4(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r10,2528
	ctx.r8.s64 = ctx.r10.s64 + 2528;
	// stfs f13,8(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// lwz r10,28(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// lwz r11,4(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// lwz r3,64(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// stw r3,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r3.u32);
	// lwz r10,28(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// lwz r11,4(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stb r27,42(r5)
	PPC_STORE_U8(ctx.r5.u32 + 42, r27.u8);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// stw r10,24(r5)
	PPC_STORE_U32(ctx.r5.u32 + 24, ctx.r10.u32);
loc_82293BFC:
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x82293C04;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82293C08"))) PPC_WEAK_FUNC(sub_82293C08);
PPC_FUNC_IMPL(__imp__sub_82293C08) {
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
	PPCRegister f0{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82293C10;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa4
	ctx.lr = 0x82293C18;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lfs f9,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lfs f8,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lfs f10,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r11,128(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 128);
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & r11.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82293f1c
	if (cr6.eq) goto loc_82293F1C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfs f30,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f30.f64 = double(temp.f32);
	// lfs f27,-9752(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9752);
	f27.f64 = double(temp.f32);
	// lfs f29,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f29.f64 = double(temp.f32);
	// lfs f28,-8540(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8540);
	f28.f64 = double(temp.f32);
loc_82293C80:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82293cbc
	if (cr6.eq) goto loc_82293CBC;
	// bgt cr6,0x82293eac
	if (cr6.gt) goto loc_82293EAC;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r31,20
	ctx.r4.s64 = r31.s64 + 20;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82293c08
	ctx.lr = 0x82293CAC;
	sub_82293C08(ctx, base);
	// lfs f10,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
loc_82293CBC:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// rotlwi r9,r11,2
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lfs f12,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r11,23
	ctx.r8.s64 = r11.s64 + 23;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f11,r9,r10
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f6,r9,r30
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + r30.u32);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f0,f11,f13
	f0.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fsubs f5,f6,f13
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// lfsx f4,r7,r28
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + r28.u32);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f4,f28
	ctx.f3.f64 = double(float(ctx.f4.f64 + f28.f64));
	// fsubs f13,f5,f0
	ctx.f13.f64 = double(float(ctx.f5.f64 - f0.f64));
	// fsubs f2,f0,f5
	ctx.f2.f64 = double(float(f0.f64 - ctx.f5.f64));
	// fsubs f12,f3,f12
	ctx.f12.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// fsel f1,f13,f0,f5
	ctx.f1.f64 = ctx.f13.f64 >= 0.0 ? f0.f64 : ctx.f5.f64;
	// fsel f11,f2,f0,f5
	ctx.f11.f64 = ctx.f2.f64 >= 0.0 ? f0.f64 : ctx.f5.f64;
	// fcmpu cr6,f1,f12
	cr6.compare(ctx.f1.f64, ctx.f12.f64);
	// blt cr6,0x82293d2c
	if (cr6.lt) goto loc_82293D2C;
	// fneg f0,f12
	f0.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// ble cr6,0x82293f1c
	if (!cr6.gt) goto loc_82293F1C;
	// lhz r11,16(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 16);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x82293e84
	goto loc_82293E84;
loc_82293D2C:
	// fneg f6,f12
	ctx.fpscr.disableFlushMode();
	ctx.f6.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f11,f6
	cr6.compare(ctx.f11.f64, ctx.f6.f64);
	// bgt cr6,0x82293d4c
	if (cr6.gt) goto loc_82293D4C;
	// lhz r11,18(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 18);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x82293e84
	goto loc_82293E84;
loc_82293D4C:
	// lfs f11,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// ble cr6,0x82293f1c
	if (!cr6.gt) goto loc_82293F1C;
	// fabs f11,f13
	ctx.f11.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f27
	cr6.compare(ctx.f11.f64, f27.f64);
	// ble cr6,0x82293d94
	if (!cr6.gt) goto loc_82293D94;
	// fneg f6,f0
	ctx.f6.u64 = f0.u64 ^ 0x8000000000000000;
	// fsel f5,f13,f30,f29
	ctx.f5.f64 = ctx.f13.f64 >= 0.0 ? f30.f64 : f29.f64;
	// fdivs f4,f30,f11
	ctx.f4.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fsel f3,f13,f6,f0
	ctx.f3.f64 = ctx.f13.f64 >= 0.0 ? ctx.f6.f64 : f0.f64;
	// fctiwz f2,f5
	ctx.f2.s64 = (ctx.f5.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfd f2,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f2.u64);
	// lwz r29,84(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fsubs f1,f3,f12
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// fadds f0,f3,f12
	f0.f64 = double(float(ctx.f3.f64 + ctx.f12.f64));
	// fmuls f31,f1,f4
	f31.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f0,f0,f4
	f0.f64 = double(float(f0.f64 * ctx.f4.f64));
	// b 0x82293da0
	goto loc_82293DA0;
loc_82293D94:
	// li r29,0
	r29.s64 = 0;
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = f30.f64;
	// fmr f31,f29
	f31.f64 = f29.f64;
loc_82293DA0:
	// fsubs f13,f30,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f30.f64 - f0.f64));
	// lfs f12,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f6,f12,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// lfs f5,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f11,f8
	ctx.f4.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// lfs f3,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f5,f7
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// fsubs f1,f3,f10
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f10.f64));
	// addi r11,r29,8
	r11.s64 = r29.s64 + 8;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fsel f0,f13,f0,f30
	f0.f64 = ctx.f13.f64 >= 0.0 ? f0.f64 : f30.f64;
	// fmadds f13,f6,f0,f9
	ctx.f13.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f9.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f12,f4,f0,f8
	ctx.f12.f64 = double(float(ctx.f4.f64 * f0.f64 + ctx.f8.f64));
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f11,f2,f0,f7
	ctx.f11.f64 = double(float(ctx.f2.f64 * f0.f64 + ctx.f7.f64));
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmadds f10,f1,f0,f10
	ctx.f10.f64 = double(float(ctx.f1.f64 * f0.f64 + ctx.f10.f64));
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lhzx r11,r10,r31
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + r31.u32);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// bl 0x82293c08
	ctx.lr = 0x82293E18;
	sub_82293C08(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// lfs f5,0(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsel f6,f31,f31,f29
	ctx.f6.f64 = f31.f64 >= 0.0 ? f31.f64 : f29.f64;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f3,f5,f0
	ctx.f3.f64 = double(float(ctx.f5.f64 - f0.f64));
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// subfic r8,r29,9
	xer.ca = r29.u32 <= 9;
	ctx.r8.s64 = 9 - r29.s64;
	// lfs f11,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f4,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f5,f10,f11
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f2,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f4,f13
	ctx.f1.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// fsubs f7,f2,f12
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f12.f64));
	// fmadds f9,f3,f6,f0
	ctx.f9.f64 = double(float(ctx.f3.f64 * ctx.f6.f64 + f0.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f10,f5,f6,f11
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 + ctx.f11.f64));
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmadds f8,f1,f6,f13
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f6.f64 + ctx.f13.f64));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f7,f7,f6,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f6.f64 + ctx.f12.f64));
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lhzx r11,r7,r31
	r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + r31.u32);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
loc_82293E84:
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// lwz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 128);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82293c80
	if (!cr6.eq) goto loc_82293C80;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af0
	ctx.lr = 0x82293EA8;
	// b 0x825a8a40
	return;
loc_82293EAC:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// li r27,0
	r27.s64 = 0;
	// lwz r30,8(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82293f1c
	if (!cr6.gt) goto loc_82293F1C;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r29,r11,2528
	r29.s64 = r11.s64 + 2528;
loc_82293ECC:
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// lwz r9,160(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 160);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwz r8,128(r28)
	ctx.r8.u64 = PPC_LOAD_U32(r28.u32 + 128);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// lwz r6,12(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// and r5,r6,r8
	ctx.r5.u64 = ctx.r6.u64 & ctx.r8.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82293f04
	if (cr6.eq) goto loc_82293F04;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822938e8
	ctx.lr = 0x82293F04;
	sub_822938E8(ctx, base);
loc_82293F04:
	// lhz r11,2(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 2);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpw cr6,r27,r10
	cr6.compare<int32_t>(r27.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82293ecc
	if (cr6.lt) goto loc_82293ECC;
loc_82293F1C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af0
	ctx.lr = 0x82293F28;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82293F2C"))) PPC_WEAK_FUNC(sub_82293F2C);
PPC_FUNC_IMPL(__imp__sub_82293F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82293F30"))) PPC_WEAK_FUNC(sub_82293F30);
PPC_FUNC_IMPL(__imp__sub_82293F30) {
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
	ctx.lr = 0x82293F38;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,92(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	f0.f64 = double(temp.f32);
	// addi r11,r31,92
	r11.s64 = r31.s64 + 92;
	// lfs f13,96(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fmr f11,f0
	ctx.f11.f64 = f0.f64;
	// lfs f12,100(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// lfs f7,16(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f4,f7,f13
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// lfs f5,20(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 - f0.f64));
	// lfs f3,24(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f5,f12
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// lfs f1,28(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,32(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f4,84(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f0,f3,f11
	f0.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f12,f1,f10
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f11,f13,f9
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f1,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822968f8
	ctx.lr = 0x82293FC0;
	sub_822968F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82293fd8
	if (cr6.eq) goto loc_82293FD8;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_82293FD8:
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,36(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r8,2528
	ctx.r5.s64 = ctx.r8.s64 + 2528;
	// lfs f9,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// lfs f8,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f31.f64 = double(temp.f32);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// stfs f31,124(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r11,68(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 68);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f9,136(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f8,140(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x82293c08
	ctx.lr = 0x82294050;
	sub_82293C08(ctx, base);
	// lfs f7,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f7,f31
	cr6.compare(ctx.f7.f64, f31.f64);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x82294064
	if (cr6.eq) goto loc_82294064;
	// li r11,0
	r11.s64 = 0;
loc_82294064:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82294074"))) PPC_WEAK_FUNC(sub_82294074);
PPC_FUNC_IMPL(__imp__sub_82294074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82294078"))) PPC_WEAK_FUNC(sub_82294078);
PPC_FUNC_IMPL(__imp__sub_82294078) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82294080;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f0,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x82294134
	if (cr6.eq) goto loc_82294134;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r10,128(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 128);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822940cc
	if (cr6.eq) goto loc_822940CC;
	// bl 0x82293f30
	ctx.lr = 0x822940C0;
	sub_82293F30(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82294134
	if (!cr6.eq) goto loc_82294134;
loc_822940CC:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r10,128(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 128);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82294134
	if (cr6.eq) goto loc_82294134;
	// lhz r11,2(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82294134
	if (cr6.eq) goto loc_82294134;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r27,r11,2528
	r27.s64 = r11.s64 + 2528;
loc_822940F8:
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x82294134
	if (cr6.eq) goto loc_82294134;
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r11,144(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 144);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82292908
	ctx.lr = 0x82294124;
	sub_82292908(ctx, base);
	// lhz r9,2(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(r31.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822940f8
	if (cr6.lt) goto loc_822940F8;
loc_82294134:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

