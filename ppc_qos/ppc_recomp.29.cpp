#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8224DC28"))) PPC_WEAK_FUNC(sub_8224DC28);
PPC_FUNC_IMPL(__imp__sub_8224DC28) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8224DC4C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x8224dc60
	if (!ctx.cr6.eq) goto loc_8224DC60;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224DC5C;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8224DC60:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x8224DC68;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x8224dc7c
	if (!ctx.cr6.eq) goto loc_8224DC7C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x8224DC78;
	sub_822BC890(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8224DC7C:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8224dc94
	if (!ctx.cr6.eq) goto loc_8224DC94;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,7728
	ctx.r3.s64 = ctx.r11.s64 + 7728;
	// bl 0x822eba78
	ctx.lr = 0x8224DC90;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224DC94;
	sub_822B85A0(ctx, base);
loc_8224DC94:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8224dcac
	if (!ctx.cr6.eq) goto loc_8224DCAC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,7684
	ctx.r3.s64 = ctx.r11.s64 + 7684;
	// bl 0x822eba78
	ctx.lr = 0x8224DCA8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224DCAC;
	sub_822B85A0(ctx, base);
loc_8224DCAC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2440
	ctx.lr = 0x8224DCB4;
	sub_822C2440(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822fe1a0
	ctx.lr = 0x8224DCC4;
	sub_822FE1A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8224dcd4
	if (!ctx.cr6.eq) goto loc_8224DCD4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DCD4:
	// bl 0x822b7f58
	ctx.lr = 0x8224DCD8;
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

__attribute__((alias("__imp__sub_8224DCF0"))) PPC_WEAK_FUNC(sub_8224DCF0);
PPC_FUNC_IMPL(__imp__sub_8224DCF0) {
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
	// bl 0x822bcf70
	ctx.lr = 0x8224DD04;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224dd64
	if (!ctx.cr6.eq) goto loc_8224DD64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224DD14;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x8224dd64
	if (!ctx.cr6.eq) goto loc_8224DD64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224DD24;
	sub_82275970(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224dd54
	if (ctx.cr6.eq) goto loc_8224DD54;
	// lwz r11,612(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 612);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8224dd64
	if (ctx.cr6.eq) goto loc_8224DD64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x8224DD44;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8224DD54:
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x8224dd68
	if (ctx.cr6.gt) goto loc_8224DD68;
loc_8224DD64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DD68:
	// bl 0x822b7f58
	ctx.lr = 0x8224DD6C;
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

__attribute__((alias("__imp__sub_8224DD7C"))) PPC_WEAK_FUNC(sub_8224DD7C);
PPC_FUNC_IMPL(__imp__sub_8224DD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224DD80"))) PPC_WEAK_FUNC(sub_8224DD80);
PPC_FUNC_IMPL(__imp__sub_8224DD80) {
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
	// bl 0x822bcf70
	ctx.lr = 0x8224DD94;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224ddb0
	if (!ctx.cr6.eq) goto loc_8224DDB0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224DDA4;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,19
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 19, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x8224ddb4
	if (ctx.cr6.eq) goto loc_8224DDB4;
loc_8224DDB0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DDB4:
	// bl 0x822b7f58
	ctx.lr = 0x8224DDB8;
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

__attribute__((alias("__imp__sub_8224DDC8"))) PPC_WEAK_FUNC(sub_8224DDC8);
PPC_FUNC_IMPL(__imp__sub_8224DDC8) {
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
	// bl 0x822bcf70
	ctx.lr = 0x8224DDDC;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224de0c
	if (!ctx.cr6.eq) goto loc_8224DE0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224DDEC;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x8224de0c
	if (!ctx.cr6.eq) goto loc_8224DE0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224DDFC;
	sub_82275970(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224de10
	if (!ctx.cr6.eq) goto loc_8224DE10;
loc_8224DE0C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DE10:
	// bl 0x822b7f58
	ctx.lr = 0x8224DE14;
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

__attribute__((alias("__imp__sub_8224DE24"))) PPC_WEAK_FUNC(sub_8224DE24);
PPC_FUNC_IMPL(__imp__sub_8224DE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224DE28"))) PPC_WEAK_FUNC(sub_8224DE28);
PPC_FUNC_IMPL(__imp__sub_8224DE28) {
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
	// bl 0x822bcf70
	ctx.lr = 0x8224DE3C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224de6c
	if (!ctx.cr6.eq) goto loc_8224DE6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224DE4C;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x8224de6c
	if (!ctx.cr6.eq) goto loc_8224DE6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224DE5C;
	sub_82275970(ctx, base);
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224de70
	if (!ctx.cr6.eq) goto loc_8224DE70;
loc_8224DE6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DE70:
	// bl 0x822b7f58
	ctx.lr = 0x8224DE74;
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

__attribute__((alias("__imp__sub_8224DE84"))) PPC_WEAK_FUNC(sub_8224DE84);
PPC_FUNC_IMPL(__imp__sub_8224DE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224DE88"))) PPC_WEAK_FUNC(sub_8224DE88);
PPC_FUNC_IMPL(__imp__sub_8224DE88) {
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
	// bl 0x8234cd38
	ctx.lr = 0x8224DE98;
	sub_8234CD38(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8224DEA0;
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

__attribute__((alias("__imp__sub_8224DEB0"))) PPC_WEAK_FUNC(sub_8224DEB0);
PPC_FUNC_IMPL(__imp__sub_8224DEB0) {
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
	// bl 0x822bcf70
	ctx.lr = 0x8224DEC4;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224def4
	if (!ctx.cr6.eq) goto loc_8224DEF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224DED4;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x8224def4
	if (!ctx.cr6.eq) goto loc_8224DEF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224DEE4;
	sub_82275970(ctx, base);
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224def8
	if (!ctx.cr6.eq) goto loc_8224DEF8;
loc_8224DEF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DEF8:
	// bl 0x822b7f58
	ctx.lr = 0x8224DEFC;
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

__attribute__((alias("__imp__sub_8224DF0C"))) PPC_WEAK_FUNC(sub_8224DF0C);
PPC_FUNC_IMPL(__imp__sub_8224DF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224DF10"))) PPC_WEAK_FUNC(sub_8224DF10);
PPC_FUNC_IMPL(__imp__sub_8224DF10) {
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
	// bl 0x822bcf70
	ctx.lr = 0x8224DF24;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224df58
	if (!ctx.cr6.eq) goto loc_8224DF58;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224DF34;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x8224df58
	if (!ctx.cr6.eq) goto loc_8224DF58;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224DF44;
	sub_82275970(ctx, base);
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r10,r11,30
	ctx.r10.u64 = ctx.r11.u32 & 0x3;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224df5c
	if (!ctx.cr6.eq) goto loc_8224DF5C;
loc_8224DF58:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8224DF5C:
	// bl 0x822b7f58
	ctx.lr = 0x8224DF60;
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

__attribute__((alias("__imp__sub_8224DF70"))) PPC_WEAK_FUNC(sub_8224DF70);
PPC_FUNC_IMPL(__imp__sub_8224DF70) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224DF84;
	sub_822BC9B8(ctx, base);
	// bl 0x822c2eb0
	ctx.lr = 0x8224DF88;
	sub_822C2EB0(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x8224DF8C;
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

__attribute__((alias("__imp__sub_8224DF9C"))) PPC_WEAK_FUNC(sub_8224DF9C);
PPC_FUNC_IMPL(__imp__sub_8224DF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224DFA0"))) PPC_WEAK_FUNC(sub_8224DFA0);
PPC_FUNC_IMPL(__imp__sub_8224DFA0) {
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
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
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
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822bc9b8
	ctx.lr = 0x8224DFC8;
	sub_822BC9B8(ctx, base);
	// bl 0x822c2eb0
	ctx.lr = 0x8224DFCC;
	sub_822C2EB0(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r4,r10,-28264
	ctx.r4.s64 = ctx.r10.s64 + -28264;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x825aa7b0
	ctx.lr = 0x8224DFE4;
	sub_825AA7B0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x8224DFEC;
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

__attribute__((alias("__imp__sub_8224DFFC"))) PPC_WEAK_FUNC(sub_8224DFFC);
PPC_FUNC_IMPL(__imp__sub_8224DFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E000"))) PPC_WEAK_FUNC(sub_8224E000);
PPC_FUNC_IMPL(__imp__sub_8224E000) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224E014;
	sub_822BC9B8(ctx, base);
	// bl 0x822c2eb0
	ctx.lr = 0x8224E018;
	sub_822C2EB0(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x8224E01C;
	sub_825A9460(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8224E020;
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

__attribute__((alias("__imp__sub_8224E030"))) PPC_WEAK_FUNC(sub_8224E030);
PPC_FUNC_IMPL(__imp__sub_8224E030) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224E044;
	sub_822BC9B8(ctx, base);
	// bl 0x822c2eb0
	ctx.lr = 0x8224E048;
	sub_822C2EB0(ctx, base);
	// bl 0x825a9e08
	ctx.lr = 0x8224E04C;
	sub_825A9E08(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x8224E054;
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

__attribute__((alias("__imp__sub_8224E064"))) PPC_WEAK_FUNC(sub_8224E064);
PPC_FUNC_IMPL(__imp__sub_8224E064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E068"))) PPC_WEAK_FUNC(sub_8224E068);
PPC_FUNC_IMPL(__imp__sub_8224E068) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224E07C;
	sub_822BC9B8(ctx, base);
	// bl 0x822e3278
	ctx.lr = 0x8224E080;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8224e0a0
	if (ctx.cr6.eq) goto loc_8224E0A0;
	// bl 0x822e21a0
	ctx.lr = 0x8224E08C;
	sub_822E21A0(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x8224E090;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8224E0A0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b8230
	ctx.lr = 0x8224E0AC;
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

__attribute__((alias("__imp__sub_8224E0BC"))) PPC_WEAK_FUNC(sub_8224E0BC);
PPC_FUNC_IMPL(__imp__sub_8224E0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E0C0"))) PPC_WEAK_FUNC(sub_8224E0C0);
PPC_FUNC_IMPL(__imp__sub_8224E0C0) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224E0D4;
	sub_822BC9B8(ctx, base);
	// bl 0x822e34e0
	ctx.lr = 0x8224E0D8;
	sub_822E34E0(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x8224E0DC;
	sub_825A9460(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8224E0E0;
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

__attribute__((alias("__imp__sub_8224E0F0"))) PPC_WEAK_FUNC(sub_8224E0F0);
PPC_FUNC_IMPL(__imp__sub_8224E0F0) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224E104;
	sub_822BC9B8(ctx, base);
	// bl 0x822e34e0
	ctx.lr = 0x8224E108;
	sub_822E34E0(ctx, base);
	// bl 0x825a9e08
	ctx.lr = 0x8224E10C;
	sub_825A9E08(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x8224E114;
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

__attribute__((alias("__imp__sub_8224E124"))) PPC_WEAK_FUNC(sub_8224E124);
PPC_FUNC_IMPL(__imp__sub_8224E124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E128"))) PPC_WEAK_FUNC(sub_8224E128);
PPC_FUNC_IMPL(__imp__sub_8224E128) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224E130;
	__savegprlr_29(ctx, base);
	// stwu r1,-2160(r1)
	ea = -2160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E13C;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x8224E148;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x8224e180
	if (!ctx.cr6.eq) goto loc_8224E180;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r31,r1,1104
	ctx.r31.s64 = ctx.r1.s64 + 1104;
	// addi r29,r11,8020
	ctx.r29.s64 = ctx.r11.s64 + 8020;
	// bl 0x822b7f48
	ctx.lr = 0x8224E160;
	sub_822B7F48(ctx, base);
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// bl 0x8224d500
	ctx.lr = 0x8224E178;
	sub_8224D500(ctx, base);
	// addi r31,r1,1104
	ctx.r31.s64 = ctx.r1.s64 + 1104;
	// b 0x8224e18c
	goto loc_8224E18C;
loc_8224E180:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E188;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8224E18C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a8b10
	ctx.lr = 0x8224E19C;
	sub_825A8B10(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// subf r8,r11,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// li r7,39
	ctx.r7.s64 = 39;
loc_8224E1AC:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8224e1e0
	if (ctx.cr6.eq) goto loc_8224E1E0;
	// extsb r6,r10
	ctx.r6.s64 = ctx.r10.s8;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// cmpwi cr6,r6,34
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 34, ctx.xer);
	// bne cr6,0x8224e1d4
	if (!ctx.cr6.eq) goto loc_8224E1D4;
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
loc_8224E1D4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8192
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8192, ctx.xer);
	// blt cr6,0x8224e1ac
	if (ctx.cr6.lt) goto loc_8224E1AC;
loc_8224E1E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e1648
	ctx.lr = 0x8224E1E8;
	sub_822E1648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224e210
	if (!ctx.cr6.eq) goto loc_8224E210;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,27008
	ctx.r3.s64 = ctx.r11.s64 + 27008;
	// bl 0x822eba78
	ctx.lr = 0x8224E204;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224E208;
	sub_822B85A0(ctx, base);
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E210:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3278
	ctx.lr = 0x8224E218;
	sub_822E3278(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8224e2a4
	if (ctx.cr6.eq) goto loc_8224E2A4;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224e294
	if (!ctx.cr6.eq) goto loc_8224E294;
	// rlwinm r11,r11,0,20,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224e280
	if (ctx.cr6.eq) goto loc_8224E280;
	// bl 0x8229a130
	ctx.lr = 0x8224E244;
	sub_8229A130(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224e264
	if (ctx.cr6.eq) goto loc_8224E264;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e4dd8
	ctx.lr = 0x8224E260;
	sub_822E4DD8(ctx, base);
	// b 0x8224e294
	goto loc_8224E294;
loc_8224E264:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r5,r11,8012
	ctx.r5.s64 = ctx.r11.s64 + 8012;
	// addi r3,r10,7896
	ctx.r3.s64 = ctx.r10.s64 + 7896;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224E27C;
	sub_822EBA78(ctx, base);
	// b 0x8224e290
	goto loc_8224E290;
loc_8224E280:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,7776
	ctx.r3.s64 = ctx.r11.s64 + 7776;
	// bl 0x822eba78
	ctx.lr = 0x8224E290;
	sub_822EBA78(ctx, base);
loc_8224E290:
	// bl 0x822b85a0
	ctx.lr = 0x8224E294;
	sub_822B85A0(ctx, base);
loc_8224E294:
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8224e2b4
	if (ctx.cr6.eq) goto loc_8224E2B4;
loc_8224E2A4:
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e4dd8
	ctx.lr = 0x8224E2B4;
	sub_822E4DD8(ctx, base);
loc_8224E2B4:
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E2BC"))) PPC_WEAK_FUNC(sub_8224E2BC);
PPC_FUNC_IMPL(__imp__sub_8224E2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E2C0"))) PPC_WEAK_FUNC(sub_8224E2C0);
PPC_FUNC_IMPL(__imp__sub_8224E2C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224E2C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-2160(r1)
	ea = -2160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E2D4;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x8224E2E0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// bne cr6,0x8224e318
	if (!ctx.cr6.eq) goto loc_8224E318;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r31,r1,1104
	ctx.r31.s64 = ctx.r1.s64 + 1104;
	// addi r29,r11,8020
	ctx.r29.s64 = ctx.r11.s64 + 8020;
	// bl 0x822b7f48
	ctx.lr = 0x8224E2F8;
	sub_822B7F48(ctx, base);
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// bl 0x8224d500
	ctx.lr = 0x8224E310;
	sub_8224D500(ctx, base);
	// addi r31,r1,1104
	ctx.r31.s64 = ctx.r1.s64 + 1104;
	// b 0x8224e324
	goto loc_8224E324;
loc_8224E318:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E320;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_8224E324:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a8b10
	ctx.lr = 0x8224E334;
	sub_825A8B10(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// subf r8,r11,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// li r7,39
	ctx.r7.s64 = 39;
loc_8224E344:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8224e378
	if (ctx.cr6.eq) goto loc_8224E378;
	// extsb r6,r10
	ctx.r6.s64 = ctx.r10.s8;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// cmpwi cr6,r6,34
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 34, ctx.xer);
	// bne cr6,0x8224e36c
	if (!ctx.cr6.eq) goto loc_8224E36C;
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
loc_8224E36C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8192
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8192, ctx.xer);
	// blt cr6,0x8224e344
	if (ctx.cr6.lt) goto loc_8224E344;
loc_8224E378:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e1648
	ctx.lr = 0x8224E380;
	sub_822E1648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224e3a8
	if (!ctx.cr6.eq) goto loc_8224E3A8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,27008
	ctx.r3.s64 = ctx.r11.s64 + 27008;
	// bl 0x822eba78
	ctx.lr = 0x8224E39C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224E3A0;
	sub_822B85A0(ctx, base);
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E3A8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3278
	ctx.lr = 0x8224E3B0;
	sub_822E3278(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8224e3d4
	if (!ctx.cr6.eq) goto loc_8224E3D4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,8100
	ctx.r3.s64 = ctx.r11.s64 + 8100;
	// bl 0x822eba78
	ctx.lr = 0x8224E3C8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224E3CC;
	sub_822B85A0(ctx, base);
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E3D4:
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224e3f8
	if (!ctx.cr6.eq) goto loc_8224E3F8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,8032
	ctx.r3.s64 = ctx.r11.s64 + 8032;
	// bl 0x822b85a0
	ctx.lr = 0x8224E3F0;
	sub_822B85A0(ctx, base);
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E3F8:
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e4dd8
	ctx.lr = 0x8224E408;
	sub_822E4DD8(ctx, base);
	// addi r1,r1,2160
	ctx.r1.s64 = ctx.r1.s64 + 2160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E410"))) PPC_WEAK_FUNC(sub_8224E410);
PPC_FUNC_IMPL(__imp__sub_8224E410) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r3,56(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E420"))) PPC_WEAK_FUNC(sub_8224E420);
PPC_FUNC_IMPL(__imp__sub_8224E420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r9,r10,-27320
	ctx.r9.s64 = ctx.r10.s64 + -27320;
	// lwz r11,17528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17528);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E440"))) PPC_WEAK_FUNC(sub_8224E440);
PPC_FUNC_IMPL(__imp__sub_8224E440) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r9,r10,-27320
	ctx.r9.s64 = ctx.r10.s64 + -27320;
	// lwz r11,16304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16304);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E460"))) PPC_WEAK_FUNC(sub_8224E460);
PPC_FUNC_IMPL(__imp__sub_8224E460) {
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
	// bl 0x822bc378
	ctx.lr = 0x8224E474;
	sub_822BC378(ctx, base);
	// cmplwi cr6,r3,2048
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2048, ctx.xer);
	// bge cr6,0x8224e49c
	if (!ctx.cr6.lt) goto loc_8224E49C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mulli r11,r3,664
	ctx.r11.s64 = ctx.r3.s64 * 664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r9,228(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 228);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8224e49c
	if (ctx.cr6.eq) goto loc_8224E49C;
	// bl 0x822758e0
	ctx.lr = 0x8224E49C;
	sub_822758E0(ctx, base);
loc_8224E49C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8224E4AC"))) PPC_WEAK_FUNC(sub_8224E4AC);
PPC_FUNC_IMPL(__imp__sub_8224E4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E4B0"))) PPC_WEAK_FUNC(sub_8224E4B0);
PPC_FUNC_IMPL(__imp__sub_8224E4B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224E4B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,8552
	ctx.r4.s64 = ctx.r11.s64 + 8552;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x822eb6c0
	ctx.lr = 0x8224E4D4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224e4e8
	if (!ctx.cr6.eq) goto loc_8224E4E8;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E4E8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8544
	ctx.r4.s64 = ctx.r11.s64 + 8544;
	// bl 0x822eb6c0
	ctx.lr = 0x8224E4F8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224e50c
	if (!ctx.cr6.eq) goto loc_8224E50C;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E50C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8536
	ctx.r4.s64 = ctx.r11.s64 + 8536;
	// bl 0x822eb6c0
	ctx.lr = 0x8224E51C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224e530
	if (!ctx.cr6.eq) goto loc_8224E530;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E530:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8880
	ctx.r4.s64 = ctx.r11.s64 + 8880;
	// bl 0x822eb6c0
	ctx.lr = 0x8224E540;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224e554
	if (!ctx.cr6.eq) goto loc_8224E554;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E554:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r11,8148
	ctx.r3.s64 = ctx.r11.s64 + 8148;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224E568;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224E56C;
	sub_822B85A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E578"))) PPC_WEAK_FUNC(sub_8224E578);
PPC_FUNC_IMPL(__imp__sub_8224E578) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224E580;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x8224E594;
	sub_822B7F48(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x8224e5c0
	if (!ctx.cr6.lt) goto loc_8224E5C0;
loc_8224E59C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E5A4;
	sub_822BC9B8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8224e4b0
	ctx.lr = 0x8224E5AC;
	sub_8224E4B0(ctx, base);
	// or r30,r3,r30
	ctx.r30.u64 = ctx.r3.u64 | ctx.r30.u64;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x822b7f48
	ctx.lr = 0x8224E5B8;
	sub_822B7F48(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x8224e59c
	if (ctx.cr6.lt) goto loc_8224E59C;
loc_8224E5C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E5CC"))) PPC_WEAK_FUNC(sub_8224E5CC);
PPC_FUNC_IMPL(__imp__sub_8224E5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E5D0"))) PPC_WEAK_FUNC(sub_8224E5D0);
PPC_FUNC_IMPL(__imp__sub_8224E5D0) {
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
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,2752
	ctx.r4.s64 = ctx.r11.s64 + 2752;
	// bl 0x8224e578
	ctx.lr = 0x8224E5F4;
	sub_8224E578(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x8224e604
	if (!ctx.cr6.eq) goto loc_8224E604;
	// li r30,14
	ctx.r30.s64 = 14;
loc_8224E604:
	// bl 0x822b8460
	ctx.lr = 0x8224E608;
	sub_822B8460(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821eed00
	ctx.lr = 0x8224E610;
	sub_821EED00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8224e658
	if (ctx.cr6.eq) goto loc_8224E658;
loc_8224E61C:
	// lwz r11,612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 612);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8224e640
	if (ctx.cr6.eq) goto loc_8224E640;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8224e640
	if (!ctx.cr6.eq) goto loc_8224E640;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822758e0
	ctx.lr = 0x8224E63C;
	sub_822758E0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x8224E640;
	sub_822B84D8(ctx, base);
loc_8224E640:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821eed68
	ctx.lr = 0x8224E64C;
	sub_821EED68(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8224e61c
	if (!ctx.cr6.eq) goto loc_8224E61C;
loc_8224E658:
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

__attribute__((alias("__imp__sub_8224E670"))) PPC_WEAK_FUNC(sub_8224E670);
PPC_FUNC_IMPL(__imp__sub_8224E670) {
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
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,2716
	ctx.r4.s64 = ctx.r11.s64 + 2716;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x8224e578
	ctx.lr = 0x8224E698;
	sub_8224E578(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x8224e6a8
	if (!ctx.cr6.eq) goto loc_8224E6A8;
	// li r31,14
	ctx.r31.s64 = 14;
loc_8224E6A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821eed00
	ctx.lr = 0x8224E6B0;
	sub_821EED00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8224e6dc
	if (ctx.cr6.eq) goto loc_8224E6DC;
loc_8224E6B8:
	// lwz r11,612(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 612);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8224e6d8
	if (ctx.cr6.eq) goto loc_8224E6D8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821eed68
	ctx.lr = 0x8224E6CC;
	sub_821EED68(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8224e6b8
	if (!ctx.cr6.eq) goto loc_8224E6B8;
	// b 0x8224e6dc
	goto loc_8224E6DC;
loc_8224E6D8:
	// li r30,1
	ctx.r30.s64 = 1;
loc_8224E6DC:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8224E6E4;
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

__attribute__((alias("__imp__sub_8224E6FC"))) PPC_WEAK_FUNC(sub_8224E6FC);
PPC_FUNC_IMPL(__imp__sub_8224E6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224E700"))) PPC_WEAK_FUNC(sub_8224E700);
PPC_FUNC_IMPL(__imp__sub_8224E700) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224E708;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8224E710;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8224e738
	if (ctx.cr6.eq) goto loc_8224E738;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r31,r11,2752
	ctx.r31.s64 = ctx.r11.s64 + 2752;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E728;
	sub_822BC9B8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8224e4b0
	ctx.lr = 0x8224E730;
	sub_8224E4B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x8224e73c
	goto loc_8224E73C;
loc_8224E738:
	// li r29,14
	ctx.r29.s64 = 14;
loc_8224E73C:
	// bl 0x822b7f48
	ctx.lr = 0x8224E740;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x8224e7b8
	if (!ctx.cr6.gt) goto loc_8224E7B8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8224E750;
	sub_822BC7E0(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r9,r10,-4856
	ctx.r9.s64 = ctx.r10.s64 + -4856;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lhz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 12);
	// cmplw cr6,r11,r8
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8224e7b8
	if (ctx.cr6.eq) goto loc_8224E7B8;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-29952
	ctx.r9.s64 = ctx.r11.s64 + -29952;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8224E77C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r3,r7
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x8224e820
	if (ctx.cr6.eq) goto loc_8224E820;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r9,8
	ctx.r8.s64 = ctx.r9.s64 + 8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8224e77c
	if (ctx.cr6.lt) goto loc_8224E77C;
	// bl 0x822bc9b8
	ctx.lr = 0x8224E7A4;
	sub_822BC9B8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8212
	ctx.r3.s64 = ctx.r11.s64 + 8212;
	// bl 0x822eba78
	ctx.lr = 0x8224E7B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224E7B8;
	sub_822B85A0(ctx, base);
loc_8224E7B8:
	// li r30,2
	ctx.r30.s64 = 2;
loc_8224E7BC:
	// bl 0x822b8460
	ctx.lr = 0x8224E7C0;
	sub_822B8460(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821eed00
	ctx.lr = 0x8224E7C8;
	sub_821EED00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8224e818
	if (ctx.cr6.eq) goto loc_8224E818;
loc_8224E7D4:
	// lwz r11,612(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 612);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8224e800
	if (ctx.cr6.eq) goto loc_8224E800;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8224e7f4
	if (ctx.cr6.eq) goto loc_8224E7F4;
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// bne cr6,0x8224e800
	if (!ctx.cr6.eq) goto loc_8224E800;
loc_8224E7F4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822758e0
	ctx.lr = 0x8224E7FC;
	sub_822758E0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x8224E800;
	sub_822B84D8(ctx, base);
loc_8224E800:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821eed68
	ctx.lr = 0x8224E80C;
	sub_821EED68(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8224e7d4
	if (!ctx.cr6.eq) goto loc_8224E7D4;
loc_8224E818:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224E820:
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// b 0x8224e7bc
	goto loc_8224E7BC;
}

__attribute__((alias("__imp__sub_8224E828"))) PPC_WEAK_FUNC(sub_8224E828);
PPC_FUNC_IMPL(__imp__sub_8224E828) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224E830;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8224E838;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8224e84c
	if (ctx.cr6.eq) goto loc_8224E84C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,8264
	ctx.r3.s64 = ctx.r11.s64 + 8264;
	// bl 0x822b85a0
	ctx.lr = 0x8224E84C;
	sub_822B85A0(ctx, base);
loc_8224E84C:
	// bl 0x822b8460
	ctx.lr = 0x8224E850;
	sub_822B8460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8224e8a8
	if (!ctx.cr6.gt) goto loc_8224E8A8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224E86C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224e898
	if (ctx.cr6.eq) goto loc_8224E898;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// bne cr6,0x8224e898
	if (!ctx.cr6.eq) goto loc_8224E898;
	// bl 0x822758e0
	ctx.lr = 0x8224E890;
	sub_822758E0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x8224E894;
	sub_822B84D8(ctx, base);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
loc_8224E898:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8224e86c
	if (ctx.cr6.lt) goto loc_8224E86C;
loc_8224E8A8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E8B0"))) PPC_WEAK_FUNC(sub_8224E8B0);
PPC_FUNC_IMPL(__imp__sub_8224E8B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8224E8B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,2680
	ctx.r4.s64 = ctx.r11.s64 + 2680;
	// bl 0x8224e578
	ctx.lr = 0x8224E8CC;
	sub_8224E578(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x8224e8e4
	if (!ctx.cr6.eq) goto loc_8224E8E4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,8308
	ctx.r3.s64 = ctx.r11.s64 + 8308;
	// bl 0x822b85a0
	ctx.lr = 0x8224E8E4;
	sub_822B85A0(ctx, base);
loc_8224E8E4:
	// bl 0x822b8460
	ctx.lr = 0x8224E8E8;
	sub_822B8460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8224e958
	if (!ctx.cr6.gt) goto loc_8224E958;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
loc_8224E908:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224e948
	if (ctx.cr6.eq) goto loc_8224E948;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// bne cr6,0x8224e948
	if (!ctx.cr6.eq) goto loc_8224E948;
	// lwz r11,408(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// slw r9,r28,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r11.u8 & 0x3F));
	// and r8,r9,r27
	ctx.r8.u64 = ctx.r9.u64 & ctx.r27.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8224e948
	if (ctx.cr6.eq) goto loc_8224E948;
	// bl 0x822758e0
	ctx.lr = 0x8224E940;
	sub_822758E0(ctx, base);
	// bl 0x822b84d8
	ctx.lr = 0x8224E944;
	sub_822B84D8(ctx, base);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
loc_8224E948:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8224e908
	if (ctx.cr6.lt) goto loc_8224E908;
loc_8224E958:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224E960"))) PPC_WEAK_FUNC(sub_8224E960);
PPC_FUNC_IMPL(__imp__sub_8224E960) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224E97C;
	sub_822BC9B8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_8224E990:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x8224e9b4
	if (ctx.cr6.eq) goto loc_8224E9B4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8224e990
	if (ctx.cr6.eq) goto loc_8224E990;
loc_8224E9B4:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8224e9c4
	if (!ctx.cr6.eq) goto loc_8224E9C4;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r31,r11,6084
	ctx.r31.s64 = ctx.r11.s64 + 6084;
loc_8224E9C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8224E9CC;
	sub_8227E5B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224ea1c
	if (!ctx.cr6.eq) goto loc_8224EA1C;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224ea14
	if (ctx.cr6.eq) goto loc_8224EA14;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8760
	ctx.r4.s64 = ctx.r11.s64 + 8760;
	// bl 0x822eb6c0
	ctx.lr = 0x8224E9F0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8224ea14
	if (ctx.cr6.eq) goto loc_8224EA14;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,8360
	ctx.r3.s64 = ctx.r11.s64 + 8360;
	// bl 0x822eba78
	ctx.lr = 0x8224EA08;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x8224EA14;
	sub_8229A258(ctx, base);
loc_8224EA14:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8224ea28
	goto loc_8224EA28;
loc_8224EA1C:
	// bl 0x82160a18
	ctx.lr = 0x8224EA20;
	sub_82160A18(ctx, base);
	// lwz r3,604(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 604);
	// bl 0x8253f548
	ctx.lr = 0x8224EA28;
	sub_8253F548(ctx, base);
loc_8224EA28:
	// bl 0x822b8230
	ctx.lr = 0x8224EA2C;
	sub_822B8230(ctx, base);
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

__attribute__((alias("__imp__sub_8224EA44"))) PPC_WEAK_FUNC(sub_8224EA44);
PPC_FUNC_IMPL(__imp__sub_8224EA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224EA48"))) PPC_WEAK_FUNC(sub_8224EA48);
PPC_FUNC_IMPL(__imp__sub_8224EA48) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224EA64;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8224EA6C;
	sub_8227E5B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x8224eadc
	if (!ctx.cr6.eq) goto loc_8224EADC;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224eab8
	if (ctx.cr6.eq) goto loc_8224EAB8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8760
	ctx.r4.s64 = ctx.r11.s64 + 8760;
	// bl 0x822eb6c0
	ctx.lr = 0x8224EA94;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8224eab8
	if (ctx.cr6.eq) goto loc_8224EAB8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,8400
	ctx.r3.s64 = ctx.r11.s64 + 8400;
	// bl 0x822eba78
	ctx.lr = 0x8224EAAC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x8224EAB8;
	sub_8229A258(ctx, base);
loc_8224EAB8:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_8224EAC0:
	// bl 0x822b8230
	ctx.lr = 0x8224EAC4;
	sub_822B8230(ctx, base);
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
loc_8224EADC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8224EAE4;
	sub_82160A18(ctx, base);
	// lwz r11,608(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 608);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224eab8
	if (ctx.cr6.eq) goto loc_8224EAB8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8224EAF8;
	sub_82160A18(ctx, base);
	// lwz r3,608(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 608);
	// bl 0x8253f548
	ctx.lr = 0x8224EB00;
	sub_8253F548(ctx, base);
	// b 0x8224eac0
	goto loc_8224EAC0;
}

__attribute__((alias("__imp__sub_8224EB04"))) PPC_WEAK_FUNC(sub_8224EB04);
PPC_FUNC_IMPL(__imp__sub_8224EB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224EB08"))) PPC_WEAK_FUNC(sub_8224EB08);
PPC_FUNC_IMPL(__imp__sub_8224EB08) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8224EB28;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bl 0x822a2378
	ctx.lr = 0x8224EB34;
	sub_822A2378(ctx, base);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f3e38
	ctx.lr = 0x8224EB44;
	sub_822F3E38(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8224eb60
	if (!ctx.cr6.eq) goto loc_8224EB60;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8444
	ctx.r4.s64 = ctx.r11.s64 + 8444;
	// bl 0x822b86d8
	ctx.lr = 0x8224EB60;
	sub_822B86D8(ctx, base);
loc_8224EB60:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f2668
	ctx.lr = 0x8224EB6C;
	sub_822F2668(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x8224EB70;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_8224EB88"))) PPC_WEAK_FUNC(sub_8224EB88);
PPC_FUNC_IMPL(__imp__sub_8224EB88) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8224EBA8;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bl 0x822a2378
	ctx.lr = 0x8224EBB4;
	sub_822A2378(ctx, base);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f3e38
	ctx.lr = 0x8224EBC4;
	sub_822F3E38(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8224ebe0
	if (!ctx.cr6.eq) goto loc_8224EBE0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8444
	ctx.r4.s64 = ctx.r11.s64 + 8444;
	// bl 0x822b86d8
	ctx.lr = 0x8224EBE0;
	sub_822B86D8(ctx, base);
loc_8224EBE0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f26a0
	ctx.lr = 0x8224EBEC;
	sub_822F26A0(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8224EBF0;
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

__attribute__((alias("__imp__sub_8224EC08"))) PPC_WEAK_FUNC(sub_8224EC08);
PPC_FUNC_IMPL(__imp__sub_8224EC08) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8224EC24;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8224EC30;
	sub_822BC7E0(ctx, base);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822a2378
	ctx.lr = 0x8224EC40;
	sub_822A2378(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x822f3e58
	ctx.lr = 0x8224EC4C;
	sub_822F3E58(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8224EC54;
	sub_822B7F58(ctx, base);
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

__attribute__((alias("__imp__sub_8224EC68"))) PPC_WEAK_FUNC(sub_8224EC68);
PPC_FUNC_IMPL(__imp__sub_8224EC68) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8224EC84;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8224EC90;
	sub_822BC7E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b8460
	ctx.lr = 0x8224EC98;
	sub_822B8460(ctx, base);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bl 0x822a2378
	ctx.lr = 0x8224ECA0;
	sub_822A2378(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x822f3eb8
	ctx.lr = 0x8224ECAC;
	sub_822F3EB8(ctx, base);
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

__attribute__((alias("__imp__sub_8224ECC0"))) PPC_WEAK_FUNC(sub_8224ECC0);
PPC_FUNC_IMPL(__imp__sub_8224ECC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,8496
	ctx.r3.s64 = ctx.r11.s64 + 8496;
	// b 0x822b85a0
	sub_822B85A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224ECCC"))) PPC_WEAK_FUNC(sub_8224ECCC);
PPC_FUNC_IMPL(__imp__sub_8224ECCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224ECD0"))) PPC_WEAK_FUNC(sub_8224ECD0);
PPC_FUNC_IMPL(__imp__sub_8224ECD0) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224ECEC;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bbd48
	ctx.lr = 0x8224ECFC;
	sub_821BBD48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b8460
	ctx.lr = 0x8224ED04;
	sub_822B8460(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b82c0
	ctx.lr = 0x8224ED0C;
	sub_822B82C0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-4856
	ctx.r30.s64 = ctx.r11.s64 + -4856;
	// lhz r3,160(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 160);
	// bl 0x822b8540
	ctx.lr = 0x8224ED1C;
	sub_822B8540(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x822b82c0
	ctx.lr = 0x8224ED24;
	sub_822B82C0(ctx, base);
	// lhz r3,162(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 162);
	// bl 0x822b8540
	ctx.lr = 0x8224ED2C;
	sub_822B8540(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b7f58
	ctx.lr = 0x8224ED34;
	sub_822B7F58(ctx, base);
	// lhz r3,534(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 534);
	// bl 0x822b8540
	ctx.lr = 0x8224ED3C;
	sub_822B8540(ctx, base);
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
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

__attribute__((alias("__imp__sub_8224ED54"))) PPC_WEAK_FUNC(sub_8224ED54);
PPC_FUNC_IMPL(__imp__sub_8224ED54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224ED58"))) PPC_WEAK_FUNC(sub_8224ED58);
PPC_FUNC_IMPL(__imp__sub_8224ED58) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x8224ED6C;
	sub_822BC9B8(ctx, base);
	// bl 0x821bbdd0
	ctx.lr = 0x8224ED70;
	sub_821BBDD0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8224ed80
	if (!ctx.cr6.eq) goto loc_8224ED80;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_8224ED80:
	// bl 0x822b8230
	ctx.lr = 0x8224ED84;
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

__attribute__((alias("__imp__sub_8224ED94"))) PPC_WEAK_FUNC(sub_8224ED94);
PPC_FUNC_IMPL(__imp__sub_8224ED94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224ED98"))) PPC_WEAK_FUNC(sub_8224ED98);
PPC_FUNC_IMPL(__imp__sub_8224ED98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224EDA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8224EDAC;
	sub_822BC7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8224EDBC;
	sub_822BCBA0(ctx, base);
	// bl 0x822b7f48
	ctx.lr = 0x8224EDC0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x8224edd8
	if (!ctx.cr6.gt) goto loc_8224EDD8;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x8224EDD0;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8224eddc
	goto loc_8224EDDC;
loc_8224EDD8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8224EDDC:
	// bl 0x8227aff0
	ctx.lr = 0x8224EDE0;
	sub_8227AFF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// bl 0x822afad8
	ctx.lr = 0x8224EDF0;
	sub_822AFAD8(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// bl 0x822756d8
	ctx.lr = 0x8224EE14;
	sub_822756D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8224ee2c
	if (ctx.cr6.eq) goto loc_8224EE2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758e0
	ctx.lr = 0x8224EE24;
	sub_822758E0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8224EE2C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224EE34;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8528
	ctx.r3.s64 = ctx.r11.s64 + 8528;
	// bl 0x822eba78
	ctx.lr = 0x8224EE44;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224EE48;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224EE50"))) PPC_WEAK_FUNC(sub_8224EE50);
PPC_FUNC_IMPL(__imp__sub_8224EE50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8224EE58;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224EE64;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8224EE70;
	sub_822BC7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc7e0
	ctx.lr = 0x8224EE7C;
	sub_822BC7E0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcba0
	ctx.lr = 0x8224EE8C;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bcba0
	ctx.lr = 0x8224EE98;
	sub_822BCBA0(ctx, base);
	// bl 0x8227aff0
	ctx.lr = 0x8224EE9C;
	sub_8227AFF0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// lhz r4,468(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 468);
	// bl 0x822afad8
	ctx.lr = 0x8224EEB4;
	sub_822AFAD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227a4f0
	ctx.lr = 0x8224EEC0;
	sub_8227A4F0(ctx, base);
	// addi r3,r31,222
	ctx.r3.s64 = ctx.r31.s64 + 222;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822afad8
	ctx.lr = 0x8224EECC;
	sub_822AFAD8(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,296(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,300(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// lfs f9,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,304(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// bl 0x822aea28
	ctx.lr = 0x8224EF04;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82274670
	ctx.lr = 0x8224EF14;
	sub_82274670(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758e0
	ctx.lr = 0x8224EF1C;
	sub_822758E0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224EF24"))) PPC_WEAK_FUNC(sub_8224EF24);
PPC_FUNC_IMPL(__imp__sub_8224EF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224EF28"))) PPC_WEAK_FUNC(sub_8224EF28);
PPC_FUNC_IMPL(__imp__sub_8224EF28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224EF30;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8224EF3C;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8224EF4C;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc9b8
	ctx.lr = 0x8224EF54;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227aff0
	ctx.lr = 0x8224EF5C;
	sub_8227AFF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// bl 0x822afad8
	ctx.lr = 0x8224EF6C;
	sub_822AFAD8(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x8228fc00
	ctx.lr = 0x8224EF90;
	sub_8228FC00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758e0
	ctx.lr = 0x8224EF98;
	sub_822758E0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224EFA0"))) PPC_WEAK_FUNC(sub_8224EFA0);
PPC_FUNC_IMPL(__imp__sub_8224EFA0) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8224efcc
	if (!ctx.cr6.eq) goto loc_8224EFCC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,8560
	ctx.r3.s64 = ctx.r11.s64 + 8560;
	// bl 0x822b85a0
	ctx.lr = 0x8224EFCC;
	sub_822B85A0(ctx, base);
loc_8224EFCC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224EFD4;
	sub_822BC9B8(ctx, base);
	// bl 0x8227e5b0
	ctx.lr = 0x8224EFD8;
	sub_8227E5B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8224EFE8"))) PPC_WEAK_FUNC(sub_8224EFE8);
PPC_FUNC_IMPL(__imp__sub_8224EFE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8224EFF0;
	__savegprlr_28(ctx, base);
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
	// bne cr6,0x8224f01c
	if (!ctx.cr6.eq) goto loc_8224F01C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f02c
	goto loc_8224F02C;
loc_8224F01C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F028;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8224F02C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224F034;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224F03C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8224f054
	if (ctx.cr6.lt) goto loc_8224F054;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x8224F04C;
	sub_822BC890(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8224f05c
	goto loc_8224F05C;
loc_8224F054:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r31,-4856(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
loc_8224F05C:
	// bl 0x822b7f48
	ctx.lr = 0x8224F060;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x8224f078
	if (ctx.cr6.lt) goto loc_8224F078;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x8224F070;
	sub_822BC378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x8224f07c
	goto loc_8224F07C;
loc_8224F078:
	// li r28,0
	ctx.r28.s64 = 0;
loc_8224F07C:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227cb08
	ctx.lr = 0x8224F090;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8224f0b8
	if (ctx.cr6.eq) goto loc_8224F0B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F0A0;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r11,8680
	ctx.r3.s64 = ctx.r11.s64 + 8680;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224F0B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224F0B8;
	sub_822B85A0(ctx, base);
loc_8224F0B8:
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227d0b8
	ctx.lr = 0x8224F0D0;
	sub_8227D0B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f0f8
	if (!ctx.cr6.eq) goto loc_8224F0F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F0E0;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r11,8640
	ctx.r3.s64 = ctx.r11.s64 + 8640;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224F0F4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224F0F8;
	sub_822B85A0(ctx, base);
loc_8224F0F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224F100"))) PPC_WEAK_FUNC(sub_8224F100);
PPC_FUNC_IMPL(__imp__sub_8224F100) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8224F108;
	__savegprlr_28(ctx, base);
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
	// bne cr6,0x8224f134
	if (!ctx.cr6.eq) goto loc_8224F134;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f144
	goto loc_8224F144;
loc_8224F134:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F140;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8224F144:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224F14C;
	sub_822BC9B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224F154;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8224f16c
	if (ctx.cr6.lt) goto loc_8224F16C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8224F164;
	sub_822BC378(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x8224f170
	goto loc_8224F170;
loc_8224F16C:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8224F170:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8224F178;
	sub_8227E5B0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227cf00
	ctx.lr = 0x8224F188;
	sub_8227CF00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8224f1a4
	if (ctx.cr6.eq) goto loc_8224F1A4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,8752
	ctx.r3.s64 = ctx.r11.s64 + 8752;
	// bl 0x822eba78
	ctx.lr = 0x8224F1A0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224F1A4;
	sub_822B85A0(ctx, base);
loc_8224F1A4:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227d1a8
	ctx.lr = 0x8224F1B8;
	sub_8227D1A8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f1d4
	if (!ctx.cr6.eq) goto loc_8224F1D4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,8720
	ctx.r3.s64 = ctx.r11.s64 + 8720;
	// bl 0x822eba78
	ctx.lr = 0x8224F1D0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224F1D4;
	sub_822B85A0(ctx, base);
loc_8224F1D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224F1DC"))) PPC_WEAK_FUNC(sub_8224F1DC);
PPC_FUNC_IMPL(__imp__sub_8224F1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224F1E0"))) PPC_WEAK_FUNC(sub_8224F1E0);
PPC_FUNC_IMPL(__imp__sub_8224F1E0) {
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
	// bne cr6,0x8224f21c
	if (!ctx.cr6.eq) goto loc_8224F21C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f22c
	goto loc_8224F22C;
loc_8224F21C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F228;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224F22C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224F234;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224F23C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8224f24c
	if (ctx.cr6.lt) goto loc_8224F24C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8224F24C;
	sub_822BC378(ctx, base);
loc_8224F24C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x8224F254;
	sub_8227E5B0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cf00
	ctx.lr = 0x8224F260;
	sub_8227CF00(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f27c
	if (!ctx.cr6.eq) goto loc_8224F27C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,8784
	ctx.r3.s64 = ctx.r11.s64 + 8784;
	// bl 0x822eba78
	ctx.lr = 0x8224F278;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224F27C;
	sub_822B85A0(ctx, base);
loc_8224F27C:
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

__attribute__((alias("__imp__sub_8224F294"))) PPC_WEAK_FUNC(sub_8224F294);
PPC_FUNC_IMPL(__imp__sub_8224F294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224F298"))) PPC_WEAK_FUNC(sub_8224F298);
PPC_FUNC_IMPL(__imp__sub_8224F298) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8224F2A0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f2cc
	if (!ctx.cr6.eq) goto loc_8224F2CC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,164(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f2dc
	goto loc_8224F2DC;
loc_8224F2CC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F2D8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8224F2DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8224F2E4;
	sub_822BC9B8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224F2EC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8224f304
	if (ctx.cr6.lt) goto loc_8224F304;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x8224F2FC;
	sub_822BC890(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x8224f30c
	goto loc_8224F30C;
loc_8224F304:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r27,-4856(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
loc_8224F30C:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227cb08
	ctx.lr = 0x8224F320;
	sub_8227CB08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f3bc
	if (!ctx.cr6.eq) goto loc_8224F3BC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,8880
	ctx.r4.s64 = ctx.r11.s64 + 8880;
	// bl 0x8229a258
	ctx.lr = 0x8224F338;
	sub_8229A258(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r31,r30,536
	ctx.r31.s64 = ctx.r30.s64 + 536;
	// addi r30,r30,568
	ctx.r30.s64 = ctx.r30.s64 + 568;
	// li r29,31
	ctx.r29.s64 = 31;
	// addi r28,r11,8856
	ctx.r28.s64 = ctx.r11.s64 + 8856;
loc_8224F34C:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224f38c
	if (ctx.cr6.eq) goto loc_8224F38C;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8224f38c
	if (ctx.cr6.eq) goto loc_8224F38C;
	// bl 0x822aea28
	ctx.lr = 0x8224F368;
	sub_822AEA28(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// bl 0x82279f60
	ctx.lr = 0x8224F374;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x8224F378;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// bl 0x8229a258
	ctx.lr = 0x8224F38C;
	sub_8229A258(ctx, base);
loc_8224F38C:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x8224f34c
	if (!ctx.cr0.eq) goto loc_8224F34C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F3A4;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r11,8812
	ctx.r3.s64 = ctx.r11.s64 + 8812;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224F3B8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224F3BC;
	sub_822B85A0(ctx, base);
loc_8224F3BC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224F3C4"))) PPC_WEAK_FUNC(sub_8224F3C4);
PPC_FUNC_IMPL(__imp__sub_8224F3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224F3C8"))) PPC_WEAK_FUNC(sub_8224F3C8);
PPC_FUNC_IMPL(__imp__sub_8224F3C8) {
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
	// bne cr6,0x8224f40c
	if (!ctx.cr6.eq) goto loc_8224F40C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8227cc60
	ctx.lr = 0x8224F3FC;
	sub_8227CC60(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8224F40C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F418;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227cc60
	ctx.lr = 0x8224F420;
	sub_8227CC60(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8224F430"))) PPC_WEAK_FUNC(sub_8224F430);
PPC_FUNC_IMPL(__imp__sub_8224F430) {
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
	// bne cr6,0x8224f464
	if (!ctx.cr6.eq) goto loc_8224F464;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f474
	goto loc_8224F474;
loc_8224F464:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F470;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8224F474:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,536
	ctx.r11.s64 = ctx.r11.s64 + 536;
loc_8224F47C:
	// lbzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8224f494
	if (ctx.cr6.eq) goto loc_8224F494;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r3,31
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 31, ctx.xer);
	// blt cr6,0x8224f47c
	if (ctx.cr6.lt) goto loc_8224F47C;
loc_8224F494:
	// bl 0x822b7f58
	ctx.lr = 0x8224F498;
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

__attribute__((alias("__imp__sub_8224F4A8"))) PPC_WEAK_FUNC(sub_8224F4A8);
PPC_FUNC_IMPL(__imp__sub_8224F4A8) {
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
	// bne cr6,0x8224f4e4
	if (!ctx.cr6.eq) goto loc_8224F4E4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f4f4
	goto loc_8224F4F4;
loc_8224F4E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F4F0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224F4F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8224F4FC;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,31
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 31, ctx.xer);
	// bge cr6,0x8224f518
	if (!ctx.cr6.lt) goto loc_8224F518;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r10,536(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f528
	if (!ctx.cr6.eq) goto loc_8224F528;
loc_8224F518:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8904
	ctx.r4.s64 = ctx.r11.s64 + 8904;
	// bl 0x822b86d8
	ctx.lr = 0x8224F528;
	sub_822B86D8(ctx, base);
loc_8224F528:
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r3,536(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// bl 0x82279f60
	ctx.lr = 0x8224F534;
	sub_82279F60(ctx, base);
	// bl 0x822b8350
	ctx.lr = 0x8224F538;
	sub_822B8350(ctx, base);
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

__attribute__((alias("__imp__sub_8224F550"))) PPC_WEAK_FUNC(sub_8224F550);
PPC_FUNC_IMPL(__imp__sub_8224F550) {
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
	// bne cr6,0x8224f58c
	if (!ctx.cr6.eq) goto loc_8224F58C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f59c
	goto loc_8224F59C;
loc_8224F58C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F598;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224F59C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8224F5A4;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,31
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 31, ctx.xer);
	// bge cr6,0x8224f5c0
	if (!ctx.cr6.lt) goto loc_8224F5C0;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r10,536(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f5d0
	if (!ctx.cr6.eq) goto loc_8224F5D0;
loc_8224F5C0:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8904
	ctx.r4.s64 = ctx.r11.s64 + 8904;
	// bl 0x822b86d8
	ctx.lr = 0x8224F5D0;
	sub_822B86D8(ctx, base);
loc_8224F5D0:
	// addi r11,r30,284
	ctx.r11.s64 = ctx.r30.s64 + 284;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x822b8350
	ctx.lr = 0x8224F5E0;
	sub_822B8350(ctx, base);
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

__attribute__((alias("__imp__sub_8224F5F8"))) PPC_WEAK_FUNC(sub_8224F5F8);
PPC_FUNC_IMPL(__imp__sub_8224F5F8) {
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
	// bne cr6,0x8224f634
	if (!ctx.cr6.eq) goto loc_8224F634;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f644
	goto loc_8224F644;
loc_8224F634:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F640;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224F644:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8224F64C;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,31
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 31, ctx.xer);
	// bge cr6,0x8224f668
	if (!ctx.cr6.lt) goto loc_8224F668;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r10,536(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 536);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f678
	if (!ctx.cr6.eq) goto loc_8224F678;
loc_8224F668:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8904
	ctx.r4.s64 = ctx.r11.s64 + 8904;
	// bl 0x822b86d8
	ctx.lr = 0x8224F678;
	sub_822B86D8(ctx, base);
loc_8224F678:
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,352(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 352);
	// slw r9,r11,r30
	ctx.r9.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// and r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ctx.r9.u64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r3,r6,1
	ctx.r3.u64 = ctx.r6.u64 ^ 1;
	// bl 0x822b7f58
	ctx.lr = 0x8224F698;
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

__attribute__((alias("__imp__sub_8224F6B0"))) PPC_WEAK_FUNC(sub_8224F6B0);
PPC_FUNC_IMPL(__imp__sub_8224F6B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224F6B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f6e4
	if (!ctx.cr6.eq) goto loc_8224F6E4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f6f4
	goto loc_8224F6F4;
loc_8224F6E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F6F0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8224F6F4:
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8224F6FC;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8224f714
	if (!ctx.cr6.eq) goto loc_8224F714;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9000
	ctx.r3.s64 = ctx.r11.s64 + 9000;
	// bl 0x822b85a0
	ctx.lr = 0x8224F714;
	sub_822B85A0(ctx, base);
loc_8224F714:
	// li r11,254
	ctx.r11.s64 = 254;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x822bc890
	ctx.lr = 0x8224F724;
	sub_822BC890(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224F72C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8224f768
	if (!ctx.cr6.eq) goto loc_8224F768;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ee248
	ctx.lr = 0x8224F744;
	sub_822EE248(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f7b0
	if (!ctx.cr6.eq) goto loc_8224F7B0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F754;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8960
	ctx.r3.s64 = ctx.r11.s64 + 8960;
	// bl 0x822eba78
	ctx.lr = 0x8224F764;
	sub_822EBA78(ctx, base);
	// b 0x8224f7ac
	goto loc_8224F7AC;
loc_8224F768:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8224F770;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ee330
	ctx.lr = 0x8224F788;
	sub_822EE330(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f7b0
	if (!ctx.cr6.eq) goto loc_8224F7B0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F798;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8916
	ctx.r3.s64 = ctx.r11.s64 + 8916;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224F7AC;
	sub_822EBA78(ctx, base);
loc_8224F7AC:
	// bl 0x822b85a0
	ctx.lr = 0x8224F7B0;
	sub_822B85A0(ctx, base);
loc_8224F7B0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c18
	ctx.lr = 0x8224F7BC;
	sub_822F0C18(ctx, base);
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r9,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// srw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// or r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u32);
	// bl 0x822ee4f8
	ctx.lr = 0x8224F7EC;
	sub_822EE4F8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224F7F4"))) PPC_WEAK_FUNC(sub_8224F7F4);
PPC_FUNC_IMPL(__imp__sub_8224F7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224F7F8"))) PPC_WEAK_FUNC(sub_8224F7F8);
PPC_FUNC_IMPL(__imp__sub_8224F7F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8224F800;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f82c
	if (!ctx.cr6.eq) goto loc_8224F82C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f83c
	goto loc_8224F83C;
loc_8224F82C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F838;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8224F83C:
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8224F844;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8224f85c
	if (!ctx.cr6.eq) goto loc_8224F85C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9000
	ctx.r3.s64 = ctx.r11.s64 + 9000;
	// bl 0x822b85a0
	ctx.lr = 0x8224F85C;
	sub_822B85A0(ctx, base);
loc_8224F85C:
	// li r11,254
	ctx.r11.s64 = 254;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x822bc890
	ctx.lr = 0x8224F86C;
	sub_822BC890(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224F874;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8224f8b0
	if (!ctx.cr6.eq) goto loc_8224F8B0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ee248
	ctx.lr = 0x8224F88C;
	sub_822EE248(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f8f8
	if (!ctx.cr6.eq) goto loc_8224F8F8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F89C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8960
	ctx.r3.s64 = ctx.r11.s64 + 8960;
	// bl 0x822eba78
	ctx.lr = 0x8224F8AC;
	sub_822EBA78(ctx, base);
	// b 0x8224f8f4
	goto loc_8224F8F4;
loc_8224F8B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8224F8B8;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ee330
	ctx.lr = 0x8224F8D0;
	sub_822EE330(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224f8f8
	if (!ctx.cr6.eq) goto loc_8224F8F8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224F8E0;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,8916
	ctx.r3.s64 = ctx.r11.s64 + 8916;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224F8F4;
	sub_822EBA78(ctx, base);
loc_8224F8F4:
	// bl 0x822b85a0
	ctx.lr = 0x8224F8F8;
	sub_822B85A0(ctx, base);
loc_8224F8F8:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f0c18
	ctx.lr = 0x8224F904;
	sub_822F0C18(ctx, base);
	// lbz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r9,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// lis r8,-32768
	ctx.r8.s64 = -2147483648;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// srw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r9.u8 & 0x3F));
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// andc r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ~ctx.r7.u64;
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u32);
	// bl 0x822ee4f8
	ctx.lr = 0x8224F934;
	sub_822EE4F8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224F93C"))) PPC_WEAK_FUNC(sub_8224F93C);
PPC_FUNC_IMPL(__imp__sub_8224F93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224F940"))) PPC_WEAK_FUNC(sub_8224F940);
PPC_FUNC_IMPL(__imp__sub_8224F940) {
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
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8224f980
	if (!ctx.cr6.eq) goto loc_8224F980;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224f990
	goto loc_8224F990;
loc_8224F980:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8224F98C;
	sub_822B8740(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8224F990:
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8224F998;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8224f9b0
	if (!ctx.cr6.eq) goto loc_8224F9B0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9000
	ctx.r3.s64 = ctx.r11.s64 + 9000;
	// bl 0x822b85a0
	ctx.lr = 0x8224F9B0;
	sub_822B85A0(ctx, base);
loc_8224F9B0:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r30,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r30.u64);
	// std r30,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r30.u64);
	// std r30,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r30.u64);
	// bl 0x822ee4f8
	ctx.lr = 0x8224F9CC;
	sub_822EE4F8(ctx, base);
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

__attribute__((alias("__imp__sub_8224F9E4"))) PPC_WEAK_FUNC(sub_8224F9E4);
PPC_FUNC_IMPL(__imp__sub_8224F9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224F9E8"))) PPC_WEAK_FUNC(sub_8224F9E8);
PPC_FUNC_IMPL(__imp__sub_8224F9E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8224F9F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r9,182(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// bne cr6,0x8224fa24
	if (!ctx.cr6.eq) goto loc_8224FA24;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224fa30
	goto loc_8224FA30;
loc_8224FA24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b8740
	ctx.lr = 0x8224FA2C;
	sub_822B8740(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_8224FA30:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8224FA38;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224fa50
	if (!ctx.cr6.eq) goto loc_8224FA50;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224FA48;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x8224fa5c
	if (ctx.cr6.eq) goto loc_8224FA5C;
loc_8224FA50:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8224FA5C;
	sub_822B86D8(ctx, base);
loc_8224FA5C:
	// lwz r11,360(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 360);
	// rlwinm r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224fa98
	if (!ctx.cr6.eq) goto loc_8224FA98;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227b768
	ctx.lr = 0x8224FA74;
	sub_8227B768(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,346(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x8224FA80;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,9232
	ctx.r3.s64 = ctx.r11.s64 + 9232;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224FA94;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8224FA98;
	sub_822B8740(ctx, base);
loc_8224FA98:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224FAA0;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224FAA8;
	sub_822B7F48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// blt cr6,0x8224fae0
	if (ctx.cr6.lt) goto loc_8224FAE0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x8224FAC0;
	sub_822BC890(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,-4856(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
	// cmplw cr6,r31,r10
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8224fad8
	if (!ctx.cr6.eq) goto loc_8224FAD8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224FAD8:
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// bgt cr6,0x8224faf4
	if (ctx.cr6.gt) goto loc_8224FAF4;
loc_8224FAE0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227ce10
	ctx.lr = 0x8224FAF0;
	sub_8227CE10(ctx, base);
	// b 0x8224fb24
	goto loc_8224FB24;
loc_8224FAF4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcba0
	ctx.lr = 0x8224FB00;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcba0
	ctx.lr = 0x8224FB0C;
	sub_822BCBA0(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227cea0
	ctx.lr = 0x8224FB24;
	sub_8227CEA0(ctx, base);
loc_8224FB24:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224fbd4
	if (!ctx.cr6.eq) goto loc_8224FBD4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2c68
	ctx.lr = 0x8224FB34;
	sub_822C2C68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224fb74
	if (!ctx.cr6.eq) goto loc_8224FB74;
	// lbz r11,344(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 344);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224fb54
	if (!ctx.cr6.eq) goto loc_8224FB54;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9184
	ctx.r3.s64 = ctx.r11.s64 + 9184;
	// bl 0x822b85a0
	ctx.lr = 0x8224FB54;
	sub_822B85A0(ctx, base);
loc_8224FB54:
	// lbz r3,344(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 344);
	// bl 0x82279f60
	ctx.lr = 0x8224FB5C;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x8224FB60;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,9124
	ctx.r3.s64 = ctx.r11.s64 + 9124;
	// bl 0x822eba78
	ctx.lr = 0x8224FB70;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224FB74;
	sub_822B85A0(ctx, base);
loc_8224FB74:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8224fbc8
	if (ctx.cr6.eq) goto loc_8224FBC8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2798
	ctx.lr = 0x8224FB88;
	sub_822C2798(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x8224fbc8
	if (!ctx.cr6.lt) goto loc_8224FBC8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2458
	ctx.lr = 0x8224FB98;
	sub_822C2458(ctx, base);
	// lbz r3,344(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 344);
	// bl 0x82279f60
	ctx.lr = 0x8224FBA0;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x8224FBA4;
	sub_822AEA28(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x8224FBB0;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,9048
	ctx.r3.s64 = ctx.r11.s64 + 9048;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x8224FBC4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8224FBC8;
	sub_822B85A0(ctx, base);
loc_8224FBC8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9020
	ctx.r3.s64 = ctx.r11.s64 + 9020;
	// bl 0x822b85a0
	ctx.lr = 0x8224FBD4;
	sub_822B85A0(ctx, base);
loc_8224FBD4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224FBDC"))) PPC_WEAK_FUNC(sub_8224FBDC);
PPC_FUNC_IMPL(__imp__sub_8224FBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224FBE0"))) PPC_WEAK_FUNC(sub_8224FBE0);
PPC_FUNC_IMPL(__imp__sub_8224FBE0) {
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
	// bl 0x8224d048
	ctx.lr = 0x8224FBF4;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8224FC00;
	sub_822BC6D8(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r10,r10,35656
	ctx.r10.u64 = ctx.r10.u64 | 35656;
	// stfsx f1,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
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

__attribute__((alias("__imp__sub_8224FC24"))) PPC_WEAK_FUNC(sub_8224FC24);
PPC_FUNC_IMPL(__imp__sub_8224FC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224FC28"))) PPC_WEAK_FUNC(sub_8224FC28);
PPC_FUNC_IMPL(__imp__sub_8224FC28) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r9,134(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// bne cr6,0x8224fc6c
	if (!ctx.cr6.eq) goto loc_8224FC6C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224fc78
	goto loc_8224FC78;
loc_8224FC6C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b8740
	ctx.lr = 0x8224FC74;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224FC78:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224fc90
	if (!ctx.cr6.eq) goto loc_8224FC90;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9304
	ctx.r3.s64 = ctx.r11.s64 + 9304;
	// bl 0x822b8740
	ctx.lr = 0x8224FC90;
	sub_822B8740(ctx, base);
loc_8224FC90:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8224FC98;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224fca8
	if (!ctx.cr6.eq) goto loc_8224FCA8;
	// li r9,2047
	ctx.r9.s64 = 2047;
	// b 0x8224fce0
	goto loc_8224FCE0;
loc_8224FCA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8224FCB0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224fcc8
	if (!ctx.cr6.eq) goto loc_8224FCC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224FCC0;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x8224fcd4
	if (ctx.cr6.eq) goto loc_8224FCD4;
loc_8224FCC8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8224FCD4;
	sub_822B86D8(ctx, base);
loc_8224FCD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224FCDC;
	sub_82275970(ctx, base);
	// lhz r9,140(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
loc_8224FCE0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r8,r11,35880
	ctx.r8.u64 = ctx.r11.u64 | 35880;
	// stwx r9,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8224FD08"))) PPC_WEAK_FUNC(sub_8224FD08);
PPC_FUNC_IMPL(__imp__sub_8224FD08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8224FD10;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// lhz r9,214(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8224fd50
	if (!ctx.cr6.eq) goto loc_8224FD50;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,212(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224fd5c
	goto loc_8224FD5C;
loc_8224FD50:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b8740
	ctx.lr = 0x8224FD58;
	sub_822B8740(ctx, base);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_8224FD5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8224FD64;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8224fd7c
	if (!ctx.cr6.eq) goto loc_8224FD7C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8224FD74;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x8224fd88
	if (ctx.cr6.eq) goto loc_8224FD88;
loc_8224FD7C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8224FD88;
	sub_822B86D8(ctx, base);
loc_8224FD88:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224fda0
	if (!ctx.cr6.eq) goto loc_8224FDA0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9304
	ctx.r3.s64 = ctx.r11.s64 + 9304;
	// bl 0x822b8740
	ctx.lr = 0x8224FDA0;
	sub_822B8740(ctx, base);
loc_8224FDA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8224FDA8;
	sub_82275970(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8224FDB0;
	sub_822B7F48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// ble cr6,0x8224fdf0
	if (!ctx.cr6.gt) goto loc_8224FDF0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x8224FDC8;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8224fdf0
	if (ctx.cr6.eq) goto loc_8224FDF0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x8224FDD8;
	sub_822BC890(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lhz r10,-4856(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8224fdf0
	if (!ctx.cr6.eq) goto loc_8224FDF0;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_8224FDF0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// ble cr6,0x8224fe0c
	if (!ctx.cr6.gt) goto loc_8224FE0C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8224FE08;
	sub_822BC6D8(ctx, base);
	// b 0x8224fe10
	goto loc_8224FE10;
loc_8224FE0C:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
loc_8224FE10:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,35780
	ctx.r8.u64 = ctx.r11.u64 | 35780;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r9,35784
	ctx.r6.u64 = ctx.r9.u64 | 35784;
	// ori r5,r7,35804
	ctx.r5.u64 = ctx.r7.u64 | 35804;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// stfsx f1,r10,r8
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r30,3
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 3, ctx.xer);
	// stbx r27,r3,r6
	PPC_STORE_U8(ctx.r3.u32 + ctx.r6.u32, ctx.r27.u8);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f31,6776(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 6776);
	ctx.f31.f64 = double(temp.f32);
	// stbx r27,r11,r5
	PPC_STORE_U8(ctx.r11.u32 + ctx.r5.u32, ctx.r27.u8);
	// ble cr6,0x8224fe5c
	if (!ctx.cr6.gt) goto loc_8224FE5C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8224FE58;
	sub_822BC6D8(ctx, base);
	// b 0x8224fe60
	goto loc_8224FE60;
loc_8224FE5C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_8224FE60:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35792
	ctx.r9.u64 = ctx.r11.u64 | 35792;
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfsx f10,r10,r9
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// ble cr6,0x8224fe98
	if (!ctx.cr6.gt) goto loc_8224FE98;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x8224FE94;
	sub_822BC6D8(ctx, base);
	// b 0x8224fe9c
	goto loc_8224FE9C;
loc_8224FE98:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_8224FE9C:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35800
	ctx.r9.u64 = ctx.r11.u64 | 35800;
	// cmpwi cr6,r30,5
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 5, ctx.xer);
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// stfsx f11,r10,r9
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// ble cr6,0x8224fed0
	if (!ctx.cr6.gt) goto loc_8224FED0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc6d8
	ctx.lr = 0x8224FECC;
	sub_822BC6D8(ctx, base);
	// b 0x8224fed4
	goto loc_8224FED4;
loc_8224FED0:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_8224FED4:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35788
	ctx.r9.u64 = ctx.r11.u64 | 35788;
	// cmpwi cr6,r30,6
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 6, ctx.xer);
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfsx f10,r10,r9
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// ble cr6,0x8224ff0c
	if (!ctx.cr6.gt) goto loc_8224FF0C;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822bc6d8
	ctx.lr = 0x8224FF08;
	sub_822BC6D8(ctx, base);
	// b 0x8224ff10
	goto loc_8224FF10;
loc_8224FF0C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_8224FF10:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35796
	ctx.r9.u64 = ctx.r11.u64 | 35796;
	// addi r4,r28,296
	ctx.r4.s64 = ctx.r28.s64 + 296;
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// stfsx f11,r10,r9
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x8227a5b0
	ctx.lr = 0x8224FF3C;
	sub_8227A5B0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// rlwinm r7,r8,0,4,2
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// bl 0x8227ce10
	ctx.lr = 0x8224FF5C;
	sub_8227CE10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8224ff8c
	if (!ctx.cr6.eq) goto loc_8224FF8C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227ba18
	ctx.lr = 0x8224FF70;
	sub_8227BA18(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2156
	ctx.r4.s64 = ctx.r11.s64 + 2156;
	// bl 0x822de060
	ctx.lr = 0x8224FF80;
	sub_822DE060(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9020
	ctx.r3.s64 = ctx.r11.s64 + 9020;
	// bl 0x822b85a0
	ctx.lr = 0x8224FF8C;
	sub_822B85A0(ctx, base);
loc_8224FF8C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8224FF9C"))) PPC_WEAK_FUNC(sub_8224FF9C);
PPC_FUNC_IMPL(__imp__sub_8224FF9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8224FFA0"))) PPC_WEAK_FUNC(sub_8224FFA0);
PPC_FUNC_IMPL(__imp__sub_8224FFA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8224FFA8;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// lhz r9,214(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// bne cr6,0x8224ffe4
	if (!ctx.cr6.eq) goto loc_8224FFE4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,212(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8224fff0
	goto loc_8224FFF0;
loc_8224FFE4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b8740
	ctx.lr = 0x8224FFEC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8224FFF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8224FFF8;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x82250010
	if (!ctx.cr6.eq) goto loc_82250010;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x82250008;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x8225001c
	if (ctx.cr6.eq) goto loc_8225001C;
loc_82250010:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8225001C;
	sub_822B86D8(ctx, base);
loc_8225001C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82250034
	if (!ctx.cr6.eq) goto loc_82250034;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9304
	ctx.r3.s64 = ctx.r11.s64 + 9304;
	// bl 0x822b8740
	ctx.lr = 0x82250034;
	sub_822B8740(ctx, base);
loc_82250034:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8225003C;
	sub_82275970(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82250044;
	sub_822B7F48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// ble cr6,0x82250084
	if (!ctx.cr6.gt) goto loc_82250084;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x8225005C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82250084
	if (ctx.cr6.eq) goto loc_82250084;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x8225006C;
	sub_822BC890(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lhz r10,-4856(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82250084
	if (!ctx.cr6.eq) goto loc_82250084;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82250084:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// ble cr6,0x822500a0
	if (!ctx.cr6.gt) goto loc_822500A0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8225009C;
	sub_822BC6D8(ctx, base);
	// b 0x822500a4
	goto loc_822500A4;
loc_822500A0:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
loc_822500A4:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r11,35780
	ctx.r8.u64 = ctx.r11.u64 | 35780;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r9,35784
	ctx.r6.u64 = ctx.r9.u64 | 35784;
	// ori r5,r7,35804
	ctx.r5.u64 = ctx.r7.u64 | 35804;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// li r3,0
	ctx.r3.s64 = 0;
	// stfsx f1,r10,r8
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r3,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r3.u8);
	// cmpwi cr6,r30,3
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 3, ctx.xer);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f31,6776(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 6776);
	ctx.f31.f64 = double(temp.f32);
	// stbx r10,r9,r5
	PPC_STORE_U8(ctx.r9.u32 + ctx.r5.u32, ctx.r10.u8);
	// ble cr6,0x822500f8
	if (!ctx.cr6.gt) goto loc_822500F8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x822500F4;
	sub_822BC6D8(ctx, base);
	// b 0x822500fc
	goto loc_822500FC;
loc_822500F8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_822500FC:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35792
	ctx.r9.u64 = ctx.r11.u64 | 35792;
	// cmpwi cr6,r30,4
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 4, ctx.xer);
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfsx f10,r10,r9
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// ble cr6,0x82250134
	if (!ctx.cr6.gt) goto loc_82250134;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x82250130;
	sub_822BC6D8(ctx, base);
	// b 0x82250138
	goto loc_82250138;
loc_82250134:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_82250138:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35800
	ctx.r9.u64 = ctx.r11.u64 | 35800;
	// cmpwi cr6,r30,5
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 5, ctx.xer);
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// stfsx f11,r10,r9
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// ble cr6,0x8225016c
	if (!ctx.cr6.gt) goto loc_8225016C;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc6d8
	ctx.lr = 0x82250168;
	sub_822BC6D8(ctx, base);
	// b 0x82250170
	goto loc_82250170;
loc_8225016C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_82250170:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35788
	ctx.r9.u64 = ctx.r11.u64 | 35788;
	// cmpwi cr6,r30,6
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 6, ctx.xer);
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfsx f10,r10,r9
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// ble cr6,0x822501a8
	if (!ctx.cr6.gt) goto loc_822501A8;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822bc6d8
	ctx.lr = 0x822501A4;
	sub_822BC6D8(ctx, base);
	// b 0x822501ac
	goto loc_822501AC;
loc_822501A8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_822501AC:
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,0
	ctx.r11.s64 = 0;
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// ori r9,r11,35796
	ctx.r9.u64 = ctx.r11.u64 | 35796;
	// addi r4,r28,296
	ctx.r4.s64 = ctx.r28.s64 + 296;
	// fsel f12,f0,f31,f1
	ctx.f12.f64 = ctx.f0.f64 >= 0.0 ? ctx.f31.f64 : ctx.f1.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// stfsx f11,r10,r9
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x8227a5b0
	ctx.lr = 0x822501D8;
	sub_8227A5B0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// rlwinm r7,r8,0,4,2
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// bl 0x8227ce10
	ctx.lr = 0x822501F8;
	sub_8227CE10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82250228
	if (!ctx.cr6.eq) goto loc_82250228;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227ba18
	ctx.lr = 0x8225020C;
	sub_8227BA18(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,9020
	ctx.r3.s64 = ctx.r10.s64 + 9020;
	// stfs f30,2156(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2156, temp.u32);
	// stfs f30,2160(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2160, temp.u32);
	// stfs f30,2164(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2164, temp.u32);
	// bl 0x822b85a0
	ctx.lr = 0x82250228;
	sub_822B85A0(ctx, base);
loc_82250228:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82250238"))) PPC_WEAK_FUNC(sub_82250238);
PPC_FUNC_IMPL(__imp__sub_82250238) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82250240;
	__savegprlr_29(ctx, base);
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
	// bne cr6,0x8225026c
	if (!ctx.cr6.eq) goto loc_8225026C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225027c
	goto loc_8225027C;
loc_8225026C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250278;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225027C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x82250284;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8225029c
	if (!ctx.cr6.eq) goto loc_8225029C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x82250294;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x822502ac
	if (ctx.cr6.eq) goto loc_822502AC;
loc_8225029C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,21292
	ctx.r4.s64 = ctx.r11.s64 + 21292;
	// bl 0x822b86d8
	ctx.lr = 0x822502AC;
	sub_822B86D8(ctx, base);
loc_822502AC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822502c4
	if (!ctx.cr6.eq) goto loc_822502C4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9348
	ctx.r3.s64 = ctx.r11.s64 + 9348;
	// bl 0x822b8740
	ctx.lr = 0x822502C4;
	sub_822B8740(ctx, base);
loc_822502C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822502CC;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x822502D8;
	sub_822B7F48(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// ble cr6,0x82250310
	if (!ctx.cr6.gt) goto loc_82250310;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x822502E8;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82250310
	if (ctx.cr6.eq) goto loc_82250310;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x822502F8;
	sub_822BC890(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r10,-4856(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4856);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82250310
	if (!ctx.cr6.eq) goto loc_82250310;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82250310:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,0
	ctx.r7.s64 = 0;
	// ori r6,r11,35780
	ctx.r6.u64 = ctx.r11.u64 | 35780;
	// ori r5,r7,35784
	ctx.r5.u64 = ctx.r7.u64 | 35784;
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f0,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// lis r3,0
	ctx.r3.s64 = 0;
	// stfsx f0,r9,r6
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r6.u32, temp.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stbx r10,r11,r5
	PPC_STORE_U8(ctx.r11.u32 + ctx.r5.u32, ctx.r10.u8);
	// ori r9,r3,35804
	ctx.r9.u64 = ctx.r3.u64 | 35804;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f0,-3068(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r7,r8,4096
	ctx.r7.u64 = ctx.r8.u64 | 268435456;
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f0,2156(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2156, temp.u32);
	// stfs f0,2160(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2160, temp.u32);
	// stfs f0,2164(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2164, temp.u32);
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stbx r10,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r10.u8);
	// bl 0x8227ce10
	ctx.lr = 0x82250384;
	sub_8227CE10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82250398
	if (!ctx.cr6.eq) goto loc_82250398;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9324
	ctx.r3.s64 = ctx.r11.s64 + 9324;
	// bl 0x822b85a0
	ctx.lr = 0x82250398;
	sub_822B85A0(ctx, base);
loc_82250398:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822503A0"))) PPC_WEAK_FUNC(sub_822503A0);
PPC_FUNC_IMPL(__imp__sub_822503A0) {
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
	// bl 0x8224d048
	ctx.lr = 0x822503B4;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2512(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2512);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,2512(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2512, ctx.r9.u32);
	// bl 0x822bc9b8
	ctx.lr = 0x822503D0;
	sub_822BC9B8(ctx, base);
	// bl 0x82128c50
	ctx.lr = 0x822503D4;
	sub_82128C50(ctx, base);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r3,2520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 2520, ctx.r3.u32);
	// bl 0x822b7f48
	ctx.lr = 0x822503E0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x82250440
	if (!ctx.cr6.eq) goto loc_82250440;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x822503F0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x82250408
	if (!ctx.cr6.eq) goto loc_82250408;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x82250400;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x82250418
	if (ctx.cr6.eq) goto loc_82250418;
loc_82250408:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,21292
	ctx.r4.s64 = ctx.r11.s64 + 21292;
	// bl 0x822b86d8
	ctx.lr = 0x82250418;
	sub_822B86D8(ctx, base);
loc_82250418:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82250420;
	sub_82275970(ctx, base);
	// bl 0x822c1e08
	ctx.lr = 0x82250424;
	sub_822C1E08(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r3,2516(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2516, ctx.r3.u32);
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
loc_82250440:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r10,2047
	ctx.r10.s64 = 2047;
	// stw r10,2516(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2516, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82250460"))) PPC_WEAK_FUNC(sub_82250460);
PPC_FUNC_IMPL(__imp__sub_82250460) {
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
	// bl 0x8224d048
	ctx.lr = 0x82250474;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lwz r9,2468(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2468);
	// rlwinm r8,r9,0,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFF8;
	// stw r8,2468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2468, ctx.r8.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f0,2472(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2472, temp.u32);
	// stfs f0,2476(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2476, temp.u32);
	// stfs f0,2480(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2480, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x822504A4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82250540
	if (ctx.cr6.eq) goto loc_82250540;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822504B4;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82250540
	if (ctx.cr6.eq) goto loc_82250540;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2468);
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,2468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2468, ctx.r9.u32);
	// bl 0x822b7f48
	ctx.lr = 0x822504D0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x822504e8
	if (!ctx.cr6.gt) goto loc_822504E8;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,2472
	ctx.r4.s64 = ctx.r11.s64 + 2472;
	// bl 0x822bcba0
	ctx.lr = 0x822504E8;
	sub_822BCBA0(ctx, base);
loc_822504E8:
	// bl 0x822b7f48
	ctx.lr = 0x822504EC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x82250504
	if (ctx.cr6.lt) goto loc_82250504;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822504FC;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82250514
	if (ctx.cr6.eq) goto loc_82250514;
loc_82250504:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2468);
	// ori r9,r10,2
	ctx.r9.u64 = ctx.r10.u64 | 2;
	// stw r9,2468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2468, ctx.r9.u32);
loc_82250514:
	// bl 0x822b7f48
	ctx.lr = 0x82250518;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x8225056c
	if (!ctx.cr6.gt) goto loc_8225056C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc378
	ctx.lr = 0x82250528;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8225056c
	if (ctx.cr6.eq) goto loc_8225056C;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2468);
	// ori r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 4;
	// b 0x82250568
	goto loc_82250568;
loc_82250540:
	// bl 0x822b7f48
	ctx.lr = 0x82250544;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8225055c
	if (ctx.cr6.lt) goto loc_8225055C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82250554;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8225056c
	if (ctx.cr6.eq) goto loc_8225056C;
loc_8225055C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,2468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2468);
	// ori r9,r10,2048
	ctx.r9.u64 = ctx.r10.u64 | 2048;
loc_82250568:
	// stw r9,2468(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2468, ctx.r9.u32);
loc_8225056C:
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

__attribute__((alias("__imp__sub_82250580"))) PPC_WEAK_FUNC(sub_82250580);
PPC_FUNC_IMPL(__imp__sub_82250580) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822505b8
	if (!ctx.cr6.eq) goto loc_822505B8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822505c8
	goto loc_822505C8;
loc_822505B8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822505C4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822505C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c3a0
	ctx.lr = 0x822505D0;
	sub_8227C3A0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82250614
	if (ctx.cr6.eq) goto loc_82250614;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r7,r10,35780
	ctx.r7.u64 = ctx.r10.u64 | 35780;
	// ori r6,r8,35784
	ctx.r6.u64 = ctx.r8.u64 | 35784;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r7
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// lwz r4,316(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stbx r5,r4,r6
	PPC_STORE_U8(ctx.r4.u32 + ctx.r6.u32, ctx.r5.u8);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r3,0,4,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFFEFFFFFFF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_82250614:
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

__attribute__((alias("__imp__sub_82250628"))) PPC_WEAK_FUNC(sub_82250628);
PPC_FUNC_IMPL(__imp__sub_82250628) {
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
	// bne cr6,0x82250664
	if (!ctx.cr6.eq) goto loc_82250664;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250674
	goto loc_82250674;
loc_82250664:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250670;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82250674:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82250690
	if (ctx.cr6.eq) goto loc_82250690;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9448
	ctx.r3.s64 = ctx.r11.s64 + 9448;
	// bl 0x822b8740
	ctx.lr = 0x82250690;
	sub_822B8740(ctx, base);
loc_82250690:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822506a4
	if (ctx.cr6.eq) goto loc_822506A4;
	// cmplwi cr6,r11,21
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 21, ctx.xer);
	// bne cr6,0x822506b0
	if (!ctx.cr6.eq) goto loc_822506B0;
loc_822506A4:
	// lbz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822506dc
	if (ctx.cr6.eq) goto loc_822506DC;
loc_822506B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b768
	ctx.lr = 0x822506B8;
	sub_8227B768(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822506C4;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,9368
	ctx.r3.s64 = ctx.r11.s64 + 9368;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x822506D8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822506DC;
	sub_822B8740(ctx, base);
loc_822506DC:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// ori r10,r11,2048
	ctx.r10.u64 = ctx.r11.u64 | 2048;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82250700"))) PPC_WEAK_FUNC(sub_82250700);
PPC_FUNC_IMPL(__imp__sub_82250700) {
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
	// bne cr6,0x82250734
	if (!ctx.cr6.eq) goto loc_82250734;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250744
	goto loc_82250744;
loc_82250734:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250740;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82250744:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8225076c
	if (ctx.cr6.eq) goto loc_8225076C;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// xori r9,r11,2
	ctx.r9.u64 = ctx.r11.u64 ^ 2;
	// stw r9,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8225076C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// xori r9,r10,2
	ctx.r9.u64 = ctx.r10.u64 ^ 2;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82250788"))) PPC_WEAK_FUNC(sub_82250788);
PPC_FUNC_IMPL(__imp__sub_82250788) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82250790;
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
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822507c8
	if (!ctx.cr6.eq) goto loc_822507C8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,164(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822507d8
	goto loc_822507D8;
loc_822507C8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822507D4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822507D8:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// beq cr6,0x82250854
	if (ctx.cr6.eq) goto loc_82250854;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822507fc
	if (ctx.cr6.eq) goto loc_822507FC;
	// bl 0x822aea28
	ctx.lr = 0x822507F4;
	sub_822AEA28(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82250804
	goto loc_82250804;
loc_822507FC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r30,r11,18736
	ctx.r30.s64 = ctx.r11.s64 + 18736;
loc_82250804:
	// lfs f31,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f31.f64 = double(temp.f32);
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// lfs f30,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x822aea28
	ctx.lr = 0x82250818;
	sub_822AEA28(ctx, base);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stfd f3,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// addi r3,r11,9488
	ctx.r3.s64 = ctx.r11.s64 + 9488;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x82250850;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82250854;
	sub_822B85A0(ctx, base);
loc_82250854:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r10,412(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822508ac
	if (!ctx.cr6.lt) goto loc_822508AC;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x82250874;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x82250888
	if (!ctx.cr6.eq) goto loc_82250888;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82250884;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82250888:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219c00
	ctx.lr = 0x82250898;
	sub_82219C00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822508ac
	if (ctx.cr6.eq) goto loc_822508AC;
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// bl 0x822758e0
	ctx.lr = 0x822508AC;
	sub_822758E0(ctx, base);
loc_822508AC:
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

__attribute__((alias("__imp__sub_822508C0"))) PPC_WEAK_FUNC(sub_822508C0);
PPC_FUNC_IMPL(__imp__sub_822508C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822508C8;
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
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82250900
	if (!ctx.cr6.eq) goto loc_82250900;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,164(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250910
	goto loc_82250910;
loc_82250900:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225090C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82250910:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// beq cr6,0x8225098c
	if (ctx.cr6.eq) goto loc_8225098C;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82250934
	if (ctx.cr6.eq) goto loc_82250934;
	// bl 0x822aea28
	ctx.lr = 0x8225092C;
	sub_822AEA28(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8225093c
	goto loc_8225093C;
loc_82250934:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r30,r11,18736
	ctx.r30.s64 = ctx.r11.s64 + 18736;
loc_8225093C:
	// lfs f31,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f31.f64 = double(temp.f32);
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// lfs f30,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x822aea28
	ctx.lr = 0x82250950;
	sub_822AEA28(ctx, base);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stfd f3,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// addi r3,r11,9488
	ctx.r3.s64 = ctx.r11.s64 + 9488;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x82250988;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225098C;
	sub_822B85A0(ctx, base);
loc_8225098C:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r10,412(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x822509e4
	if (!ctx.cr6.lt) goto loc_822509E4;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x822509AC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x822509c0
	if (!ctx.cr6.eq) goto loc_822509C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822509BC;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_822509C0:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82219c00
	ctx.lr = 0x822509D0;
	sub_82219C00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822509e4
	if (ctx.cr6.eq) goto loc_822509E4;
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// bl 0x822758e0
	ctx.lr = 0x822509E4;
	sub_822758E0(ctx, base);
loc_822509E4:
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

__attribute__((alias("__imp__sub_822509F8"))) PPC_WEAK_FUNC(sub_822509F8);
PPC_FUNC_IMPL(__imp__sub_822509F8) {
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
	// bne cr6,0x82250a2c
	if (!ctx.cr6.eq) goto loc_82250A2C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250a3c
	goto loc_82250A3C;
loc_82250A2C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250A38;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82250A3C:
	// lbz r11,225(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 225);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82250a54
	if (ctx.cr6.eq) goto loc_82250A54;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82279f68
	ctx.lr = 0x82250A50;
	sub_82279F68(ctx, base);
	// b 0x82250a6c
	goto loc_82250A6C;
loc_82250A54:
	// lfs f0,284(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,292(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 292);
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
loc_82250A6C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82250A74;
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

__attribute__((alias("__imp__sub_82250A84"))) PPC_WEAK_FUNC(sub_82250A84);
PPC_FUNC_IMPL(__imp__sub_82250A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82250A88"))) PPC_WEAK_FUNC(sub_82250A88);
PPC_FUNC_IMPL(__imp__sub_82250A88) {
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
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r9,134(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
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
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bne cr6,0x82250ad0
	if (!ctx.cr6.eq) goto loc_82250AD0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250ae0
	goto loc_82250AE0;
loc_82250AD0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250ADC;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82250AE0:
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82250b04
	if (ctx.cr6.eq) goto loc_82250B04;
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f13,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f12,52(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82250B04:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82250B0C;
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

__attribute__((alias("__imp__sub_82250B1C"))) PPC_WEAK_FUNC(sub_82250B1C);
PPC_FUNC_IMPL(__imp__sub_82250B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82250B20"))) PPC_WEAK_FUNC(sub_82250B20);
PPC_FUNC_IMPL(__imp__sub_82250B20) {
	PPC_FUNC_PROLOGUE();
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
	// bne cr6,0x82250b54
	if (!ctx.cr6.eq) goto loc_82250B54;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250b64
	goto loc_82250B64;
loc_82250B54:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250B60;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82250B64:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82279f68
	ctx.lr = 0x82250B6C;
	sub_82279F68(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82250B74;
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

__attribute__((alias("__imp__sub_82250B84"))) PPC_WEAK_FUNC(sub_82250B84);
PPC_FUNC_IMPL(__imp__sub_82250B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82250B88"))) PPC_WEAK_FUNC(sub_82250B88);
PPC_FUNC_IMPL(__imp__sub_82250B88) {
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
	// bne cr6,0x82250bbc
	if (!ctx.cr6.eq) goto loc_82250BBC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250bcc
	goto loc_82250BCC;
loc_82250BBC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250BC8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82250BCC:
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82250c4c
	if (ctx.cr6.eq) goto loc_82250C4C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82250c08
	if (ctx.cr6.eq) goto loc_82250C08;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r3,198(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 198);
	// bl 0x822b8350
	ctx.lr = 0x82250BF8;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82250C08:
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// beq cr6,0x82250c34
	if (ctx.cr6.eq) goto loc_82250C34;
	// lhz r3,536(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 536);
	// bl 0x822b8350
	ctx.lr = 0x82250C24;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82250C34:
	// lhz r3,240(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 240);
	// bl 0x822b8350
	ctx.lr = 0x82250C3C;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82250C4C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9620
	ctx.r3.s64 = ctx.r11.s64 + 9620;
	// bl 0x822b85a0
	ctx.lr = 0x82250C58;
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

__attribute__((alias("__imp__sub_82250C68"))) PPC_WEAK_FUNC(sub_82250C68);
PPC_FUNC_IMPL(__imp__sub_82250C68) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82250ca0
	if (!ctx.cr6.eq) goto loc_82250CA0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250cb0
	goto loc_82250CB0;
loc_82250CA0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250CAC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82250CB0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82250CB8;
	sub_822BC7E0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82250dbc
	if (ctx.cr6.eq) goto loc_82250DBC;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r9,r9,-4856
	ctx.r9.s64 = ctx.r9.s64 + -4856;
	// lhz r8,240(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 240);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82250d18
	if (!ctx.cr6.eq) goto loc_82250D18;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r9,60
	ctx.r9.s64 = 60;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r8,r10,0,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r9,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r9.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b350
	ctx.lr = 0x82250D04;
	sub_8227B350(ctx, base);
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
loc_82250D18:
	// lhz r8,536(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 536);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82250d60
	if (!ctx.cr6.eq) goto loc_82250D60;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,40
	ctx.r8.s64 = 40;
	// rlwimi r10,r9,1,30,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 1) & 0x3) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFC);
	// stw r8,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r8.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b350
	ctx.lr = 0x82250D4C;
	sub_8227B350(ctx, base);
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
loc_82250D60:
	// lhz r9,198(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 198);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82250dc8
	if (!ctx.cr6.eq) goto loc_82250DC8;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82250d84
	if (!ctx.cr6.eq) goto loc_82250D84;
	// lfs f0,288(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2132(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2132, temp.u32);
loc_82250D84:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,11
	ctx.r8.s64 = 11;
	// rlwimi r10,r9,0,30,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x3) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFC);
	// stw r8,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r8.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b350
	ctx.lr = 0x82250DA8;
	sub_8227B350(ctx, base);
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
loc_82250DBC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9660
	ctx.r3.s64 = ctx.r11.s64 + 9660;
	// bl 0x822b85a0
	ctx.lr = 0x82250DC8;
	sub_822B85A0(ctx, base);
loc_82250DC8:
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

__attribute__((alias("__imp__sub_82250DDC"))) PPC_WEAK_FUNC(sub_82250DDC);
PPC_FUNC_IMPL(__imp__sub_82250DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82250DE0"))) PPC_WEAK_FUNC(sub_82250DE0);
PPC_FUNC_IMPL(__imp__sub_82250DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82250DE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// lhz r10,230(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 230);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82250e14
	if (!ctx.cr6.eq) goto loc_82250E14;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,228(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 228);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82250e24
	goto loc_82250E24;
loc_82250E14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82250E20;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_82250E24:
	// lwz r31,320(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82250fc0
	if (ctx.cr6.eq) goto loc_82250FC0;
	// bl 0x822b7f48
	ctx.lr = 0x82250E34;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82250e54
	if (ctx.cr6.eq) goto loc_82250E54;
	// bl 0x822b7f48
	ctx.lr = 0x82250E40;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82250e54
	if (ctx.cr6.eq) goto loc_82250E54;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9856
	ctx.r3.s64 = ctx.r11.s64 + 9856;
	// bl 0x822b85a0
	ctx.lr = 0x82250E54;
	sub_822B85A0(ctx, base);
loc_82250E54:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82250E60;
	sub_822BCBA0(ctx, base);
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x822bcba0
	ctx.lr = 0x82250E84;
	sub_822BCBA0(ctx, base);
	// lfs f11,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// lfs f9,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f9.f64 = double(temp.f32);
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stfs f10,156(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f9,160(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lwz r6,3628(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// bl 0x82202b90
	ctx.lr = 0x82250EB0;
	sub_82202B90(ctx, base);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82202ff0
	ctx.lr = 0x82250EC4;
	sub_82202FF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82250f40
	if (!ctx.cr6.eq) goto loc_82250F40;
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82202e60
	ctx.lr = 0x82250EE4;
	sub_82202E60(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82250f40
	if (!ctx.cr6.eq) goto loc_82250F40;
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82202e60
	ctx.lr = 0x82250F04;
	sub_82202E60(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82250f40
	if (!ctx.cr6.eq) goto loc_82250F40;
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822030b0
	ctx.lr = 0x82250F20;
	sub_822030B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82250f40
	if (!ctx.cr6.eq) goto loc_82250F40;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,9736
	ctx.r4.s64 = ctx.r11.s64 + 9736;
	// bl 0x8229a2d8
	ctx.lr = 0x82250F38;
	sub_8229A2D8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82250F40:
	// bl 0x822b7f48
	ctx.lr = 0x82250F44;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x82250f70
	if (!ctx.cr6.eq) goto loc_82250F70;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82250F54;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82250f74
	goto loc_82250F74;
loc_82250F70:
	// li r30,5000
	ctx.r30.s64 = 5000;
loc_82250F74:
	// lwz r11,3628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82250f9c
	if (!ctx.cr6.eq) goto loc_82250F9C;
	// lhz r3,346(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82250F88;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,16600
	ctx.r3.s64 = ctx.r11.s64 + 16600;
	// bl 0x822eba78
	ctx.lr = 0x82250F98;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82250F9C;
	sub_822B85A0(ctx, base);
loc_82250F9C:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r6,3628(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82245ef0
	ctx.lr = 0x82250FB8;
	sub_82245EF0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82250FC0:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9700
	ctx.r3.s64 = ctx.r11.s64 + 9700;
	// bl 0x822b85a0
	ctx.lr = 0x82250FCC;
	sub_822B85A0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82250FD4"))) PPC_WEAK_FUNC(sub_82250FD4);
PPC_FUNC_IMPL(__imp__sub_82250FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82250FD8"))) PPC_WEAK_FUNC(sub_82250FD8);
PPC_FUNC_IMPL(__imp__sub_82250FD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82250FE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// lhz r10,198(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 198);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225100c
	if (!ctx.cr6.eq) goto loc_8225100C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,196(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225101c
	goto loc_8225101C;
loc_8225100C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251018;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225101C:
	// lwz r30,320(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82251114
	if (ctx.cr6.eq) goto loc_82251114;
	// bl 0x822b7f48
	ctx.lr = 0x8225102C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8225104c
	if (ctx.cr6.eq) goto loc_8225104C;
	// bl 0x822b7f48
	ctx.lr = 0x82251038;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x8225104c
	if (ctx.cr6.eq) goto loc_8225104C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9976
	ctx.r3.s64 = ctx.r11.s64 + 9976;
	// bl 0x822b85a0
	ctx.lr = 0x8225104C;
	sub_822B85A0(ctx, base);
loc_8225104C:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82251058;
	sub_822BCBA0(ctx, base);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822bcba0
	ctx.lr = 0x8225107C;
	sub_822BCBA0(ctx, base);
	// lfs f11,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x82251098;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x822510c4
	if (!ctx.cr6.eq) goto loc_822510C4;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822510A8;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x822510c8
	goto loc_822510C8;
loc_822510C4:
	// li r29,5000
	ctx.r29.s64 = 5000;
loc_822510C8:
	// lwz r11,3628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3628);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822510f0
	if (!ctx.cr6.eq) goto loc_822510F0;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822510DC;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,16600
	ctx.r3.s64 = ctx.r11.s64 + 16600;
	// bl 0x822eba78
	ctx.lr = 0x822510EC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822510F0;
	sub_822B85A0(ctx, base);
loc_822510F0:
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lwz r6,3628(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3628);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82245ef0
	ctx.lr = 0x8225110C;
	sub_82245EF0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82251114:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,9932
	ctx.r3.s64 = ctx.r11.s64 + 9932;
	// bl 0x822b85a0
	ctx.lr = 0x82251120;
	sub_822B85A0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82251128"))) PPC_WEAK_FUNC(sub_82251128);
PPC_FUNC_IMPL(__imp__sub_82251128) {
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
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251210
	if (!ctx.cr6.eq) goto loc_82251210;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82251248
	if (ctx.cr6.eq) goto loc_82251248;
	// bl 0x822b7f48
	ctx.lr = 0x8225116C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82251198
	if (ctx.cr6.eq) goto loc_82251198;
	// bl 0x822b7f48
	ctx.lr = 0x82251178;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82251198
	if (ctx.cr6.eq) goto loc_82251198;
	// bl 0x822b7f48
	ctx.lr = 0x82251184;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// beq cr6,0x82251198
	if (ctx.cr6.eq) goto loc_82251198;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10056
	ctx.r3.s64 = ctx.r11.s64 + 10056;
	// bl 0x822b85a0
	ctx.lr = 0x82251198;
	sub_822B85A0(ctx, base);
loc_82251198:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x822511A4;
	sub_822BCBA0(ctx, base);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822bcba0
	ctx.lr = 0x822511C8;
	sub_822BCBA0(ctx, base);
	// lfs f11,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x822511E4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x82251220
	if (!ctx.cr6.eq) goto loc_82251220;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822511F4;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82251224
	goto loc_82251224;
loc_82251210:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225121C;
	sub_822B8740(ctx, base);
	// b 0x82251248
	goto loc_82251248;
loc_82251220:
	// li r31,5000
	ctx.r31.s64 = 5000;
loc_82251224:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc378
	ctx.lr = 0x8225122C;
	sub_822BC378(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82245ef0
	ctx.lr = 0x82251248;
	sub_82245EF0(ctx, base);
loc_82251248:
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

__attribute__((alias("__imp__sub_82251260"))) PPC_WEAK_FUNC(sub_82251260);
PPC_FUNC_IMPL(__imp__sub_82251260) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8225127C;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82251288;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82251290;
	sub_822BC6D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82160a18
	ctx.lr = 0x8225129C;
	sub_82160A18(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// stw r3,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r3.u32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f11,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// lfs f8,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f12,156(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f6,120(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822512E4;
	sub_822DB948(ctx, base);
	// lfs f5,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f4.f64 = double(temp.f32);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// lfs f3,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f3.f64 = double(temp.f32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// stfs f5,160(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stfs f4,164(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f3,168(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// bl 0x822df0f0
	ctx.lr = 0x8225130C;
	sub_822DF0F0(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r5,r11,25224
	ctx.r5.s64 = ctx.r11.s64 + 25224;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f2,-8268(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8268);
	ctx.f2.f64 = double(temp.f32);
	// lwz r3,56(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 56);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x8221ef90
	ctx.lr = 0x8225133C;
	sub_8221EF90(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82251344;
	sub_822B83D8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_82251358"))) PPC_WEAK_FUNC(sub_82251358);
PPC_FUNC_IMPL(__imp__sub_82251358) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82251374;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82251380;
	sub_822BCBA0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,44
	ctx.r4.s64 = 44;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x8227c2f0
	ctx.lr = 0x822513A0;
	sub_8227C2F0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// lis r9,640
	ctx.r9.s64 = 41943040;
	// li r8,0
	ctx.r8.s64 = 0;
	// ori r9,r9,59441
	ctx.r9.u64 = ctx.r9.u64 | 59441;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822402c8
	ctx.lr = 0x822513D0;
	sub_822402C8(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82251484
	if (!ctx.cr6.lt) goto loc_82251484;
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8225141C;
	sub_822DB948(ctx, base);
	// lfs f5,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f1,f5
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// lfs f3,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f0,f3,f4
	ctx.f0.f64 = double(float(ctx.f3.f64 * ctx.f4.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f4.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f12,f1,f4
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f7,f12,f9
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// stfs f7,88(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lfs f6,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,88(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lfs f5,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,92(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// b 0x8225149c
	goto loc_8225149C;
loc_82251484:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,88(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,92(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
loc_8225149C:
	// bl 0x822b7f48
	ctx.lr = 0x822514A0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x822514d4
	if (!ctx.cr6.eq) goto loc_822514D4;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822514B0;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// stw r9,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r9.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822514D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822514F0"))) PPC_WEAK_FUNC(sub_822514F0);
PPC_FUNC_IMPL(__imp__sub_822514F0) {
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
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82251514;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82251528
	if (ctx.cr6.eq) goto loc_82251528;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10336
	ctx.r3.s64 = ctx.r11.s64 + 10336;
	// bl 0x822b85a0
	ctx.lr = 0x82251528;
	sub_822B85A0(ctx, base);
loc_82251528:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82251530;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227e5b0
	ctx.lr = 0x82251538;
	sub_8227E5B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x82251558
	if (!ctx.cr6.eq) goto loc_82251558;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,10288
	ctx.r3.s64 = ctx.r11.s64 + 10288;
	// bl 0x822eba78
	ctx.lr = 0x82251554;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82251558;
	sub_822B85A0(ctx, base);
loc_82251558:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82251564;
	sub_822BCBA0(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// li r3,2
	ctx.r3.s64 = 2;
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822bcba0
	ctx.lr = 0x82251588;
	sub_822BCBA0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x82160a18
	ctx.lr = 0x8225159C;
	sub_82160A18(ctx, base);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// stw r3,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r3.u32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f31,f0
	ctx.f11.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f30,f13
	ctx.f10.f64 = double(float(ctx.f30.f64 - ctx.f13.f64));
	// fsubs f9,f29,f12
	ctx.f9.f64 = double(float(ctx.f29.f64 - ctx.f12.f64));
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f13,168(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f12,172(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822515D8;
	sub_822DB948(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,188(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// lfs f8,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f6.f64 = double(temp.f32);
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,140(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f31,156(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f31,160(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f7,132(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f6,136(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lwz r9,168(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x82251630
	if (!ctx.cr6.eq) goto loc_82251630;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10232
	ctx.r3.s64 = ctx.r11.s64 + 10232;
	// bl 0x822b85a0
	ctx.lr = 0x8225162C;
	sub_822B85A0(ctx, base);
	// lwz r11,188(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
loc_82251630:
	// lwz r3,168(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822516d8
	if (ctx.cr6.eq) goto loc_822516D8;
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x82251660
	if (ctx.cr6.eq) goto loc_82251660;
	// bl 0x821683e0
	ctx.lr = 0x82251648;
	sub_821683E0(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10188
	ctx.r3.s64 = ctx.r11.s64 + 10188;
	// bl 0x822eba78
	ctx.lr = 0x82251658;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225165C;
	sub_822B85A0(ctx, base);
	// b 0x822516f8
	goto loc_822516F8;
loc_82251660:
	// lwz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x8225168c
	if (!ctx.cr6.eq) goto loc_8225168C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r10,r11,-13224
	ctx.r10.s64 = ctx.r11.s64 + -13224;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addis r11,r10,21
	ctx.r11.s64 = ctx.r10.s64 + 1376256;
	// addi r3,r11,-17712
	ctx.r3.s64 = ctx.r11.s64 + -17712;
	// bl 0x8227dc20
	ctx.lr = 0x82251688;
	sub_8227DC20(ctx, base);
	// b 0x822516f8
	goto loc_822516F8;
loc_8225168C:
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x822516c8
	if (!ctx.cr6.eq) goto loc_822516C8;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r11,-13224
	ctx.r9.s64 = ctx.r11.s64 + -13224;
	// addi r7,r10,2404
	ctx.r7.s64 = ctx.r10.s64 + 2404;
	// addis r11,r9,21
	ctx.r11.s64 = ctx.r9.s64 + 1376256;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,-17712
	ctx.r3.s64 = ctx.r11.s64 + -17712;
	// bl 0x8227dd40
	ctx.lr = 0x822516C4;
	sub_8227DD40(ctx, base);
	// b 0x822516f8
	goto loc_822516F8;
loc_822516C8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10140
	ctx.r3.s64 = ctx.r11.s64 + 10140;
	// bl 0x822b85a0
	ctx.lr = 0x822516D4;
	sub_822B85A0(ctx, base);
	// b 0x822516f8
	goto loc_822516F8;
loc_822516D8:
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r10,r11,-13224
	ctx.r10.s64 = ctx.r11.s64 + -13224;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addis r11,r10,21
	ctx.r11.s64 = ctx.r10.s64 + 1376256;
	// addi r3,r11,-17712
	ctx.r3.s64 = ctx.r11.s64 + -17712;
	// bl 0x822207b8
	ctx.lr = 0x822516F8;
	sub_822207B8(ctx, base);
loc_822516F8:
	// li r4,28
	ctx.r4.s64 = 28;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8227c2f0
	ctx.lr = 0x82251704;
	sub_8227C2F0(ctx, base);
	// lwz r9,172(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r30,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r30.u8);
	// clrlwi r11,r9,30
	ctx.r11.u64 = ctx.r9.u32 & 0x3;
	// addi r8,r11,45
	ctx.r8.s64 = ctx.r11.s64 + 45;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r10.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82251744"))) PPC_WEAK_FUNC(sub_82251744);
PPC_FUNC_IMPL(__imp__sub_82251744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82251748"))) PPC_WEAK_FUNC(sub_82251748);
PPC_FUNC_IMPL(__imp__sub_82251748) {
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
	// bne cr6,0x82251780
	if (!ctx.cr6.eq) goto loc_82251780;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251790
	goto loc_82251790;
loc_82251780:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225178C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251790:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822517b8
	if (!ctx.cr6.eq) goto loc_822517B8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822517A4;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x822517B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822517B8;
	sub_822B85A0(ctx, base);
loc_822517B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d350
	ctx.lr = 0x822517C0;
	sub_8228D350(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822517C4;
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

__attribute__((alias("__imp__sub_822517D8"))) PPC_WEAK_FUNC(sub_822517D8);
PPC_FUNC_IMPL(__imp__sub_822517D8) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251814
	if (!ctx.cr6.eq) goto loc_82251814;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251824
	goto loc_82251824;
loc_82251814:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251820;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82251824:
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8225183c
	if (!ctx.cr6.eq) goto loc_8225183C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10552
	ctx.r3.s64 = ctx.r11.s64 + 10552;
	// bl 0x822b85a0
	ctx.lr = 0x8225183C;
	sub_822B85A0(ctx, base);
loc_8225183C:
	// bl 0x822b7f48
	ctx.lr = 0x82251840;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82251854
	if (ctx.cr6.eq) goto loc_82251854;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10480
	ctx.r3.s64 = ctx.r11.s64 + 10480;
	// bl 0x822b85a0
	ctx.lr = 0x82251854;
	sub_822B85A0(ctx, base);
loc_82251854:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x8225185C;
	sub_8227EE48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 56);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bge cr6,0x822518b8
	if (!ctx.cr6.lt) goto loc_822518B8;
	// bl 0x8227ef98
	ctx.lr = 0x82251874;
	sub_8227EF98(ctx, base);
	// lfs f3,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f1,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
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
	// addi r3,r11,10416
	ctx.r3.s64 = ctx.r11.s64 + 10416;
	// bl 0x822eba78
	ctx.lr = 0x822518A8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822518AC;
	sub_822B85A0(ctx, base);
	// lwz r10,324(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// stw r31,88(r10)
	PPC_STORE_U32(ctx.r10.u32 + 88, ctx.r31.u32);
	// b 0x822518c0
	goto loc_822518C0;
loc_822518B8:
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// stw r31,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r31.u32);
loc_822518C0:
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

__attribute__((alias("__imp__sub_822518D8"))) PPC_WEAK_FUNC(sub_822518D8);
PPC_FUNC_IMPL(__imp__sub_822518D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822518E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lhz r10,140(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// addi r28,r11,25224
	ctx.r28.s64 = ctx.r11.s64 + 25224;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x82251928
	if (!ctx.cr6.eq) goto loc_82251928;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,56(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82251928
	if (!ctx.cr6.eq) goto loc_82251928;
	// lhz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 8);
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822519f0
	if (ctx.cr6.eq) goto loc_822519F0;
loc_82251928:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2c68
	ctx.lr = 0x82251930;
	sub_822C2C68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82251968
	if (!ctx.cr6.eq) goto loc_82251968;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8225195c
	if (ctx.cr6.eq) goto loc_8225195C;
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82251948;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10644
	ctx.r3.s64 = ctx.r11.s64 + 10644;
	// bl 0x822eba78
	ctx.lr = 0x82251958;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x8225195C;
	sub_822B8740(ctx, base);
loc_8225195C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82251968:
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227abd0
	ctx.lr = 0x82251978;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822519d4
	if (!ctx.cr6.eq) goto loc_822519D4;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x822519c8
	if (ctx.cr6.eq) goto loc_822519C8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2458
	ctx.lr = 0x82251990;
	sub_822C2458(ctx, base);
	// lbz r3,344(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 344);
	// bl 0x82279f60
	ctx.lr = 0x82251998;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x8225199C;
	sub_822AEA28(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822aea28
	ctx.lr = 0x822519A8;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10576
	ctx.r3.s64 = ctx.r11.s64 + 10576;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x822519BC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822519C8;
	sub_822B86D8(ctx, base);
loc_822519C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_822519D4:
	// lhz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,56(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822afad8
	ctx.lr = 0x822519F0;
	sub_822AFAD8(ctx, base);
loc_822519F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822519FC"))) PPC_WEAK_FUNC(sub_822519FC);
PPC_FUNC_IMPL(__imp__sub_822519FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82251A00"))) PPC_WEAK_FUNC(sub_82251A00);
PPC_FUNC_IMPL(__imp__sub_82251A00) {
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
	// bne cr6,0x82251a3c
	if (!ctx.cr6.eq) goto loc_82251A3C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251a4c
	goto loc_82251A4C;
loc_82251A3C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251A48;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251A4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc890
	ctx.lr = 0x82251A54;
	sub_822BC890(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r30,2936
	ctx.r5.s64 = ctx.r30.s64 + 2936;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822518d8
	ctx.lr = 0x82251A70;
	sub_822518D8(ctx, base);
	// addi r3,r30,2984
	ctx.r3.s64 = ctx.r30.s64 + 2984;
	// bl 0x822b83d8
	ctx.lr = 0x82251A78;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_82251A90"))) PPC_WEAK_FUNC(sub_82251A90);
PPC_FUNC_IMPL(__imp__sub_82251A90) {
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
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251acc
	if (!ctx.cr6.eq) goto loc_82251ACC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251adc
	goto loc_82251ADC;
loc_82251ACC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251AD8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251ADC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc890
	ctx.lr = 0x82251AE4;
	sub_822BC890(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r30,2936
	ctx.r5.s64 = ctx.r30.s64 + 2936;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822518d8
	ctx.lr = 0x82251B00;
	sub_822518D8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,2948
	ctx.r3.s64 = ctx.r30.s64 + 2948;
	// bl 0x822de060
	ctx.lr = 0x82251B0C;
	sub_822DE060(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82251B14;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_82251B2C"))) PPC_WEAK_FUNC(sub_82251B2C);
PPC_FUNC_IMPL(__imp__sub_82251B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82251B30"))) PPC_WEAK_FUNC(sub_82251B30);
PPC_FUNC_IMPL(__imp__sub_82251B30) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251b68
	if (!ctx.cr6.eq) goto loc_82251B68;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251b78
	goto loc_82251B78;
loc_82251B68:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251B74;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251B78:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82251ba0
	if (!ctx.cr6.eq) goto loc_82251BA0;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82251B8C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10692
	ctx.r3.s64 = ctx.r11.s64 + 10692;
	// bl 0x822eba78
	ctx.lr = 0x82251B9C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82251BA0;
	sub_822B85A0(ctx, base);
loc_82251BA0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8228ae30
	ctx.lr = 0x82251BAC;
	sub_8228AE30(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82251BB4;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_82251BC8"))) PPC_WEAK_FUNC(sub_82251BC8);
PPC_FUNC_IMPL(__imp__sub_82251BC8) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251c00
	if (!ctx.cr6.eq) goto loc_82251C00;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251c10
	goto loc_82251C10;
loc_82251C00:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251C0C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251C10:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82251c38
	if (!ctx.cr6.eq) goto loc_82251C38;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82251C24;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10748
	ctx.r3.s64 = ctx.r11.s64 + 10748;
	// bl 0x822eba78
	ctx.lr = 0x82251C34;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82251C38;
	sub_822B85A0(ctx, base);
loc_82251C38:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8228af50
	ctx.lr = 0x82251C44;
	sub_8228AF50(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82251C4C;
	sub_822B83D8(ctx, base);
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

__attribute__((alias("__imp__sub_82251C60"))) PPC_WEAK_FUNC(sub_82251C60);
PPC_FUNC_IMPL(__imp__sub_82251C60) {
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
	// bne cr6,0x82251c9c
	if (!ctx.cr6.eq) goto loc_82251C9C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251cac
	goto loc_82251CAC;
loc_82251C9C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251CA8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251CAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82251CB4;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822758e0
	ctx.lr = 0x82251CBC;
	sub_822758E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,330(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 330);
	// bl 0x82275a88
	ctx.lr = 0x82251CD4;
	sub_82275A88(ctx, base);
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// lbz r7,345(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addi r11,r9,-28904
	ctx.r11.s64 = ctx.r9.s64 + -28904;
	// mulli r6,r7,44
	ctx.r6.s64 = ctx.r7.s64 * 44;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// lwzx r11,r6,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82251d08
	if (ctx.cr6.eq) goto loc_82251D08;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82251D08;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82251D08:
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

__attribute__((alias("__imp__sub_82251D20"))) PPC_WEAK_FUNC(sub_82251D20);
PPC_FUNC_IMPL(__imp__sub_82251D20) {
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
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251d5c
	if (!ctx.cr6.eq) goto loc_82251D5C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,164(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251d6c
	goto loc_82251D6C;
loc_82251D5C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251D68;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251D6C:
	// lbz r11,225(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 225);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82251d98
	if (!ctx.cr6.eq) goto loc_82251D98;
	// lbz r11,226(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// rlwinm r10,r11,0,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251d98
	if (!ctx.cr6.eq) goto loc_82251D98;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82251D90;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82251dd0
	goto loc_82251DD0;
loc_82251D98:
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// bl 0x82275970
	ctx.lr = 0x82251DA4;
	sub_82275970(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,225(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 225);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82251dc4
	if (!ctx.cr6.eq) goto loc_82251DC4;
	// lbz r11,226(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// rlwinm r10,r11,0,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82251dd0
	if (ctx.cr6.eq) goto loc_82251DD0;
loc_82251DC4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10812
	ctx.r3.s64 = ctx.r11.s64 + 10812;
	// bl 0x822b85a0
	ctx.lr = 0x82251DD0;
	sub_822B85A0(ctx, base);
loc_82251DD0:
	// lfs f0,232(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f13,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f11,236(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r31,284
	ctx.r11.s64 = ctx.r31.s64 + 284;
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f8,240(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f5,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,244(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f2,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,248(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f2,f1
	ctx.f0.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f13,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,252(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822ddd80
	ctx.lr = 0x82251E40;
	sub_822DDD80(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c20b0
	ctx.lr = 0x82251E50;
	sub_822C20B0(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82251E54;
	sub_822B7F58(ctx, base);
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

__attribute__((alias("__imp__sub_82251E6C"))) PPC_WEAK_FUNC(sub_82251E6C);
PPC_FUNC_IMPL(__imp__sub_82251E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82251E70"))) PPC_WEAK_FUNC(sub_82251E70);
PPC_FUNC_IMPL(__imp__sub_82251E70) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82251E78;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82251eac
	if (!ctx.cr6.eq) goto loc_82251EAC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,164(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251ebc
	goto loc_82251EBC;
loc_82251EAC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251EB8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251EBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82251EC4;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822e0dc0
	ctx.lr = 0x82251ECC;
	sub_822E0DC0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82251f58
	if (ctx.cr6.eq) goto loc_82251F58;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227a168
	ctx.lr = 0x82251EDC;
	sub_8227A168(ctx, base);
	// lbz r11,226(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r10,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r10.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x82251EF8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82251f3c
	if (ctx.cr6.eq) goto loc_82251F3C;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82251f30
	if (ctx.cr6.eq) goto loc_82251F30;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82251f24
	if (ctx.cr6.eq) goto loc_82251F24;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26896
	ctx.r3.s64 = ctx.r11.s64 + 26896;
	// bl 0x822b85a0
	ctx.lr = 0x82251F1C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82251F24:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82251F2C;
	sub_822BC378(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82251F30:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82251F38;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82251F3C:
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b598
	ctx.lr = 0x82251F58;
	sub_8227B598(ctx, base);
loc_82251F58:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82251F60"))) PPC_WEAK_FUNC(sub_82251F60);
PPC_FUNC_IMPL(__imp__sub_82251F60) {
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
	// bl 0x822bc9b8
	ctx.lr = 0x82251F74;
	sub_822BC9B8(ctx, base);
	// bl 0x822e0dc0
	ctx.lr = 0x82251F78;
	sub_822E0DC0(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r3,r10,1
	ctx.r3.u64 = ctx.r10.u64 ^ 1;
	// bl 0x822b7f58
	ctx.lr = 0x82251F88;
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

__attribute__((alias("__imp__sub_82251F98"))) PPC_WEAK_FUNC(sub_82251F98);
PPC_FUNC_IMPL(__imp__sub_82251F98) {
	PPC_FUNC_PROLOGUE();
	// li r5,45
	ctx.r5.s64 = 45;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82251e70
	sub_82251E70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82251FA4"))) PPC_WEAK_FUNC(sub_82251FA4);
PPC_FUNC_IMPL(__imp__sub_82251FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82251FA8"))) PPC_WEAK_FUNC(sub_82251FA8);
PPC_FUNC_IMPL(__imp__sub_82251FA8) {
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
	// bne cr6,0x82251fe4
	if (!ctx.cr6.eq) goto loc_82251FE4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82251ff4
	goto loc_82251FF4;
loc_82251FE4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82251FF0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82251FF4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82251FFC;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822e0dc0
	ctx.lr = 0x82252004;
	sub_822E0DC0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82252028
	if (!ctx.cr6.eq) goto loc_82252028;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,26908
	ctx.r3.s64 = ctx.r11.s64 + 26908;
	// bl 0x822eba78
	ctx.lr = 0x8225201C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82252028;
	sub_822B86D8(ctx, base);
loc_82252028:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227a168
	ctx.lr = 0x82252030;
	sub_8227A168(ctx, base);
	// lbz r11,226(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r10.u8);
	// bl 0x8227b5f8
	ctx.lr = 0x82252048;
	sub_8227B5F8(ctx, base);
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

__attribute__((alias("__imp__sub_82252060"))) PPC_WEAK_FUNC(sub_82252060);
PPC_FUNC_IMPL(__imp__sub_82252060) {
	PPC_FUNC_PROLOGUE();
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82251e70
	sub_82251E70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225206C"))) PPC_WEAK_FUNC(sub_8225206C);
PPC_FUNC_IMPL(__imp__sub_8225206C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82252070"))) PPC_WEAK_FUNC(sub_82252070);
PPC_FUNC_IMPL(__imp__sub_82252070) {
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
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
	// bne cr6,0x822520b4
	if (!ctx.cr6.eq) goto loc_822520B4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822520c4
	goto loc_822520C4;
loc_822520B4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822520C0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822520C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822520CC;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822e0dc0
	ctx.lr = 0x822520D4;
	sub_822E0DC0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822520f8
	if (!ctx.cr6.eq) goto loc_822520F8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,26908
	ctx.r3.s64 = ctx.r11.s64 + 26908;
	// bl 0x822eba78
	ctx.lr = 0x822520EC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822520F8;
	sub_822B86D8(ctx, base);
loc_822520F8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227a290
	ctx.lr = 0x82252100;
	sub_8227A290(ctx, base);
	// lbz r11,226(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// sth r3,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r3.u16);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// rlwinm r9,r11,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r9,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r9.u8);
	// lfs f30,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// bl 0x822b7f48
	ctx.lr = 0x82252120;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// blt cr6,0x8225217c
	if (ctx.cr6.lt) goto loc_8225217C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82252130;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// blt cr6,0x8225214c
	if (ctx.cr6.lt) goto loc_8225214C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9120);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82252170
	if (!ctx.cr6.gt) goto loc_82252170;
loc_8225214C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10872
	ctx.r3.s64 = ctx.r11.s64 + 10872;
	// bl 0x822eba78
	ctx.lr = 0x82252164;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82252170;
	sub_822B86D8(ctx, base);
loc_82252170:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f31,f0
	ctx.f31.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
loc_8225217C:
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// sth r11,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r11.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-40(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822521AC"))) PPC_WEAK_FUNC(sub_822521AC);
PPC_FUNC_IMPL(__imp__sub_822521AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822521B0"))) PPC_WEAK_FUNC(sub_822521B0);
PPC_FUNC_IMPL(__imp__sub_822521B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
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
	// bne cr6,0x822521f0
	if (!ctx.cr6.eq) goto loc_822521F0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252200
	goto loc_82252200;
loc_822521F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822521FC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82252200:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// bl 0x822b7f48
	ctx.lr = 0x82252210;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82252224
	if (!ctx.cr6.eq) goto loc_82252224;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r11.u16);
	// b 0x82252278
	goto loc_82252278;
loc_82252224:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225222C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// blt cr6,0x82252248
	if (ctx.cr6.lt) goto loc_82252248;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9120);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8225226c
	if (!ctx.cr6.gt) goto loc_8225226C;
loc_82252248:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,10952
	ctx.r3.s64 = ctx.r11.s64 + 10952;
	// bl 0x822eba78
	ctx.lr = 0x82252260;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8225226C;
	sub_822B86D8(ctx, base);
loc_8225226C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,31952(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31952);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f31,f0
	ctx.f31.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
loc_82252278:
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// sth r11,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r11.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-32(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822522A4"))) PPC_WEAK_FUNC(sub_822522A4);
PPC_FUNC_IMPL(__imp__sub_822522A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822522A8"))) PPC_WEAK_FUNC(sub_822522A8);
PPC_FUNC_IMPL(__imp__sub_822522A8) {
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
	// bne cr6,0x822522dc
	if (!ctx.cr6.eq) goto loc_822522DC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822522ec
	goto loc_822522EC;
loc_822522DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822522E8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822522EC:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82252314
	if (ctx.cr6.eq) goto loc_82252314;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// rlwinm r9,r11,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82252314:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82252330"))) PPC_WEAK_FUNC(sub_82252330);
PPC_FUNC_IMPL(__imp__sub_82252330) {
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
	// bne cr6,0x82252364
	if (!ctx.cr6.eq) goto loc_82252364;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252374
	goto loc_82252374;
loc_82252364:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252370;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82252374:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8225239c
	if (ctx.cr6.eq) goto loc_8225239C;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// ori r9,r11,4
	ctx.r9.u64 = ctx.r11.u64 | 4;
	// stw r9,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8225239C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 4;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822523B8"))) PPC_WEAK_FUNC(sub_822523B8);
PPC_FUNC_IMPL(__imp__sub_822523B8) {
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
	// bne cr6,0x822523ec
	if (!ctx.cr6.eq) goto loc_822523EC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822523fc
	goto loc_822523FC;
loc_822523EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822523F8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822523FC:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82252424
	if (ctx.cr6.eq) goto loc_82252424;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// rlwinm r9,r11,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r9,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82252424:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82252440"))) PPC_WEAK_FUNC(sub_82252440);
PPC_FUNC_IMPL(__imp__sub_82252440) {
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
	// bne cr6,0x82252474
	if (!ctx.cr6.eq) goto loc_82252474;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252484
	goto loc_82252484;
loc_82252474:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252480;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82252484:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822524ac
	if (ctx.cr6.eq) goto loc_822524AC;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// oris r9,r11,32
	ctx.r9.u64 = ctx.r11.u64 | 2097152;
	// stw r9,188(r10)
	PPC_STORE_U32(ctx.r10.u32 + 188, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822524AC:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// oris r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 2097152;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822524C8"))) PPC_WEAK_FUNC(sub_822524C8);
PPC_FUNC_IMPL(__imp__sub_822524C8) {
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
	// bne cr6,0x822524fc
	if (!ctx.cr6.eq) goto loc_822524FC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225250c
	goto loc_8225250C;
loc_822524FC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252508;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225250C:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82252520
	if (ctx.cr6.eq) goto loc_82252520;
	// lwz r11,188(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// b 0x82252524
	goto loc_82252524;
loc_82252520:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82252524:
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// rlwinm r3,r10,11,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x82252530;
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

__attribute__((alias("__imp__sub_82252540"))) PPC_WEAK_FUNC(sub_82252540);
PPC_FUNC_IMPL(__imp__sub_82252540) {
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
	// bne cr6,0x82252574
	if (!ctx.cr6.eq) goto loc_82252574;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252584
	goto loc_82252584;
loc_82252574:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252580;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82252584:
	// lhz r11,508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 508);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// bl 0x822b7f58
	ctx.lr = 0x82252598;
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

__attribute__((alias("__imp__sub_822525A8"))) PPC_WEAK_FUNC(sub_822525A8);
PPC_FUNC_IMPL(__imp__sub_822525A8) {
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
	// bne cr6,0x822525e0
	if (!ctx.cr6.eq) goto loc_822525E0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822525f0
	goto loc_822525F0;
loc_822525E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822525EC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822525F0:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82252608
	if (ctx.cr6.eq) goto loc_82252608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11068
	ctx.r3.s64 = ctx.r11.s64 + 11068;
	// bl 0x822b85a0
	ctx.lr = 0x82252608;
	sub_822B85A0(ctx, base);
loc_82252608:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lhz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2916(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2916);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8225262c
	if (!ctx.cr6.eq) goto loc_8225262C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11028
	ctx.r3.s64 = ctx.r11.s64 + 11028;
	// bl 0x822b85a0
	ctx.lr = 0x8225262C;
	sub_822B85A0(ctx, base);
loc_8225262C:
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8225266c
	if (ctx.cr6.eq) goto loc_8225266C;
	// bl 0x8234bb68
	ctx.lr = 0x8225263C;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8225266c
	if (ctx.cr6.eq) goto loc_8225266C;
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 656, ctx.r11.u8);
	// stw r11,-14728(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14728, ctx.r11.u32);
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
loc_8225266C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,82(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// bl 0x82275a88
	ctx.lr = 0x82252684;
	sub_82275A88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x8225268C;
	sub_8227C8F0(ctx, base);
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

__attribute__((alias("__imp__sub_822526A0"))) PPC_WEAK_FUNC(sub_822526A0);
PPC_FUNC_IMPL(__imp__sub_822526A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822526A8;
	__savegprlr_29(ctx, base);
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
	// bne cr6,0x822526d4
	if (!ctx.cr6.eq) goto loc_822526D4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822526e4
	goto loc_822526E4;
loc_822526D4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822526E0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822526E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822526EC;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227a4f0
	ctx.lr = 0x822526FC;
	sub_8227A4F0(ctx, base);
	// lbz r3,344(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 344);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82252734
	if (ctx.cr6.eq) goto loc_82252734;
	// bl 0x82279f48
	ctx.lr = 0x8225270C;
	sub_82279F48(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82252734
	if (ctx.cr6.eq) goto loc_82252734;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82252734
	if (ctx.cr6.eq) goto loc_82252734;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-7272
	ctx.r4.s64 = ctx.r11.s64 + -7272;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a470
	ctx.lr = 0x82252734;
	sub_8229A470(ctx, base);
loc_82252734:
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x822b7f48
	ctx.lr = 0x8225273C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82252784
	if (!ctx.cr6.gt) goto loc_82252784;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
loc_82252748:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822bc9b8
	ctx.lr = 0x82252750;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82252774
	if (ctx.cr6.eq) goto loc_82252774;
	// li r7,1
	ctx.r7.s64 = 1;
	// lhz r5,-4856(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + -4856);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227d0b8
	ctx.lr = 0x82252774;
	sub_8227D0B8(ctx, base);
loc_82252774:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x822b7f48
	ctx.lr = 0x8225277C;
	sub_822B7F48(ctx, base);
	// cmplw cr6,r29,r3
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82252748
	if (ctx.cr6.lt) goto loc_82252748;
loc_82252784:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c938
	ctx.lr = 0x8225278C;
	sub_8227C938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82252794;
	sub_822C5498(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225279C"))) PPC_WEAK_FUNC(sub_8225279C);
PPC_FUNC_IMPL(__imp__sub_8225279C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822527A0"))) PPC_WEAK_FUNC(sub_822527A0);
PPC_FUNC_IMPL(__imp__sub_822527A0) {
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
	// bne cr6,0x822527dc
	if (!ctx.cr6.eq) goto loc_822527DC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822527ec
	goto loc_822527EC;
loc_822527DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822527E8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822527EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822527F4;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,186(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 186);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82252884
	if (ctx.cr6.eq) goto loc_82252884;
	// lhz r10,614(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 614);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82252820
	if (!ctx.cr6.eq) goto loc_82252820;
	// li r31,8192
	ctx.r31.s64 = 8192;
	// b 0x82252884
	goto loc_82252884;
loc_82252820:
	// lhz r10,584(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82252834
	if (!ctx.cr6.eq) goto loc_82252834;
	// li r31,24576
	ctx.r31.s64 = 24576;
	// b 0x82252884
	goto loc_82252884;
loc_82252834:
	// lhz r10,592(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 592);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82252848
	if (!ctx.cr6.eq) goto loc_82252848;
	// li r31,16384
	ctx.r31.s64 = 16384;
	// b 0x82252884
	goto loc_82252884;
loc_82252848:
	// lhz r10,514(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 514);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82252860
	if (!ctx.cr6.eq) goto loc_82252860;
	// lis r31,0
	ctx.r31.s64 = 0;
	// ori r31,r31,32768
	ctx.r31.u64 = ctx.r31.u64 | 32768;
	// b 0x82252884
	goto loc_82252884;
loc_82252860:
	// lhz r11,638(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 638);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82252878
	if (!ctx.cr6.eq) goto loc_82252878;
	// lis r31,0
	ctx.r31.s64 = 0;
	// ori r31,r31,40960
	ctx.r31.u64 = ctx.r31.u64 | 40960;
	// b 0x82252884
	goto loc_82252884;
loc_82252878:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11104
	ctx.r3.s64 = ctx.r11.s64 + 11104;
	// bl 0x822b85a0
	ctx.lr = 0x82252884;
	sub_822B85A0(ctx, base);
loc_82252884:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,19,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFF1FFF;
	// or r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 | ctx.r31.u64;
	// stw r9,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_822528AC"))) PPC_WEAK_FUNC(sub_822528AC);
PPC_FUNC_IMPL(__imp__sub_822528AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822528B0"))) PPC_WEAK_FUNC(sub_822528B0);
PPC_FUNC_IMPL(__imp__sub_822528B0) {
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
	// bne cr6,0x822528e4
	if (!ctx.cr6.eq) goto loc_822528E4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822528f4
	goto loc_822528F4;
loc_822528E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822528F0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822528F4:
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82252974
	if (ctx.cr6.eq) goto loc_82252974;
	// lwz r11,380(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82252958
	if (ctx.cr6.eq) goto loc_82252958;
	// lis r9,0
	ctx.r9.s64 = 0;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// ori r7,r9,35652
	ctx.r7.u64 = ctx.r9.u64 | 35652;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lwzx r6,r10,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f1,f12,f9
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f9.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x82252948;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82252958:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x82252964;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82252974:
	// lwz r10,384(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822529c4
	if (ctx.cr6.eq) goto loc_822529C4;
	// lwz r9,380(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f1,f11,f9
	ctx.f1.f64 = double(float(ctx.f11.f64 / ctx.f9.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822529B4;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822529C4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x822529D0;
	sub_822B7FD8(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r10,11212
	ctx.r4.s64 = ctx.r10.s64 + 11212;
	// bl 0x8229a470
	ctx.lr = 0x822529E0;
	sub_8229A470(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822529F0"))) PPC_WEAK_FUNC(sub_822529F0);
PPC_FUNC_IMPL(__imp__sub_822529F0) {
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
	// bne cr6,0x82252a30
	if (!ctx.cr6.eq) goto loc_82252A30;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252a40
	goto loc_82252A40;
loc_82252A30:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252A3C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82252A40:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82252A48;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r30,r11,11528
	ctx.r30.s64 = ctx.r11.s64 + 11528;
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82252a6c
	if (!ctx.cr6.gt) goto loc_82252A6C;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
	// b 0x82252ab8
	goto loc_82252AB8;
loc_82252A6C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82252ab8
	if (ctx.cr6.gt) goto loc_82252AB8;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82252a94
	if (ctx.cr6.eq) goto loc_82252A94;
	// bl 0x822aea28
	ctx.lr = 0x82252A8C;
	sub_822AEA28(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x82252a98
	goto loc_82252A98;
loc_82252A94:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82252A98:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r5,140(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r3,r11,11448
	ctx.r3.s64 = ctx.r11.s64 + 11448;
	// bl 0x822eba78
	ctx.lr = 0x82252AB4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82252AB8;
	sub_822B85A0(ctx, base);
loc_82252AB8:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82252b34
	if (ctx.cr6.eq) goto loc_82252B34;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// ori r8,r10,35652
	ctx.r8.u64 = ctx.r10.u64 | 35652;
	// lfs f0,8824(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f31.f64));
	// fadds f1,f10,f0
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f0.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82252AF8;
	sub_825A88A8(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r5,31472
	ctx.r3.s64 = ctx.r5.s64 + 31472;
	// fctiwz f8,f9
	ctx.f8.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfd f8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f8.u64);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822eba78
	ctx.lr = 0x82252B18;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82252B24;
	sub_822C1F50(ctx, base);
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x82252c04
	if (!ctx.cr6.gt) goto loc_82252C04;
	// b 0x82252bc0
	goto loc_82252BC0;
loc_82252B34:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82252bd4
	if (!ctx.cr6.gt) goto loc_82252BD4;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82252b84
	if (ctx.cr6.gt) goto loc_82252B84;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82252b64
	if (ctx.cr6.eq) goto loc_82252B64;
	// bl 0x822aea28
	ctx.lr = 0x82252B5C;
	sub_822AEA28(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// b 0x82252b68
	goto loc_82252B68;
loc_82252B64:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
loc_82252B68:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r7,140(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r6,384(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// addi r4,r11,11368
	ctx.r4.s64 = ctx.r11.s64 + 11368;
	// lwz r5,380(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x8229a2d8
	ctx.lr = 0x82252B84;
	sub_8229A2D8(ctx, base);
loc_82252B84:
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fadds f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82252BB0;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82252BC0:
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// bge cr6,0x82252bcc
	if (!ctx.cr6.lt) goto loc_82252BCC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82252BCC:
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// b 0x82252c04
	goto loc_82252C04;
loc_82252BD4:
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82252bec
	if (ctx.cr6.eq) goto loc_82252BEC;
	// bl 0x822aea28
	ctx.lr = 0x82252BE4;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82252bf0
	goto loc_82252BF0;
loc_82252BEC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_82252BF0:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r3,r11,11280
	ctx.r3.s64 = ctx.r11.s64 + 11280;
	// bl 0x822eba78
	ctx.lr = 0x82252C00;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82252C04;
	sub_822B85A0(ctx, base);
loc_82252C04:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82252C20"))) PPC_WEAK_FUNC(sub_82252C20);
PPC_FUNC_IMPL(__imp__sub_82252C20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82252C28;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x82252C38;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82252c68
	if (ctx.cr6.eq) goto loc_82252C68;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82252c5c
	if (ctx.cr6.eq) goto loc_82252C5C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11584
	ctx.r3.s64 = ctx.r11.s64 + 11584;
	// bl 0x822b85a0
	ctx.lr = 0x82252C54;
	sub_822B85A0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82252C5C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82275970
	ctx.lr = 0x82252C64;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82252C68:
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82252c8c
	if (!ctx.cr6.eq) goto loc_82252C8C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252c9c
	goto loc_82252C9C;
loc_82252C8C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252C98;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82252C9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82252CA4;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82252CB4;
	sub_822BCBA0(ctx, base);
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,32640
	ctx.r11.s64 = 2139095040;
	// lfs f13,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// lfs f12,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82252d00
	if (ctx.cr6.eq) goto loc_82252D00;
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82252d00
	if (ctx.cr6.eq) goto loc_82252D00;
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82252d64
	if (!ctx.cr6.eq) goto loc_82252D64;
loc_82252D00:
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r6,r9,0,1,8
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x7F800000;
	// rlwinm r7,r8,0,1,8
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x7F800000;
	// rlwinm r5,r10,0,1,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// subf r4,r6,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subf r3,r7,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cntlzw r9,r4
	ctx.r9.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// cntlzw r7,r11
	ctx.r7.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r10,11540
	ctx.r3.s64 = ctx.r10.s64 + 11540;
	// rlwinm r6,r9,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r5,r8,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r4,r7,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// bl 0x822eba78
	ctx.lr = 0x82252D54;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82252D58;
	sub_822B85A0(ctx, base);
	// lfs f13,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
loc_82252D64:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82252d94
	if (ctx.cr6.eq) goto loc_82252D94;
	// lfs f11,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f9,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f7,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// b 0x82252db4
	goto loc_82252DB4;
loc_82252D94:
	// lfs f11,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// lfs f8,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// stfs f7,92(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
loc_82252DB4:
	// stfs f6,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822db948
	ctx.lr = 0x82252DC0;
	sub_822DB948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x82252dd8
	if (ctx.cr6.eq) goto loc_82252DD8;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
loc_82252DD8:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82232c48
	ctx.lr = 0x82252DE8;
	sub_82232C48(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82252DF0"))) PPC_WEAK_FUNC(sub_82252DF0);
PPC_FUNC_IMPL(__imp__sub_82252DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82252DF8;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r3,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82252E14;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82252e5c
	if (ctx.cr6.eq) goto loc_82252E5C;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82252e50
	if (ctx.cr6.eq) goto loc_82252E50;
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// beq cr6,0x82252e44
	if (ctx.cr6.eq) goto loc_82252E44;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11584
	ctx.r3.s64 = ctx.r11.s64 + 11584;
	// bl 0x822b85a0
	ctx.lr = 0x82252E38;
	sub_822B85A0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82252E44:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82275970
	ctx.lr = 0x82252E4C;
	sub_82275970(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82252E50:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82275970
	ctx.lr = 0x82252E58;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82252E5C:
	// lhz r10,230(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 230);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82252e80
	if (!ctx.cr6.eq) goto loc_82252E80;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,228(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 228);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82252e90
	goto loc_82252E90;
loc_82252E80:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82252E8C;
	sub_822B8740(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82252E90:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82252E98;
	sub_822BC6D8(ctx, base);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bcba0
	ctx.lr = 0x82252EA8;
	sub_822BCBA0(ctx, base);
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r11,32640
	ctx.r11.s64 = 2139095040;
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82252ef4
	if (ctx.cr6.eq) goto loc_82252EF4;
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82252ef4
	if (ctx.cr6.eq) goto loc_82252EF4;
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82252f58
	if (!ctx.cr6.eq) goto loc_82252F58;
loc_82252EF4:
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r6,r9,0,1,8
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x7F800000;
	// rlwinm r7,r8,0,1,8
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x7F800000;
	// rlwinm r5,r10,0,1,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// subf r4,r6,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subf r3,r7,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cntlzw r9,r4
	ctx.r9.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// cntlzw r7,r11
	ctx.r7.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r10,11540
	ctx.r3.s64 = ctx.r10.s64 + 11540;
	// rlwinm r6,r9,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r5,r8,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r4,r7,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// bl 0x822eba78
	ctx.lr = 0x82252F48;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82252F4C;
	sub_822B85A0(ctx, base);
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
loc_82252F58:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82252f88
	if (ctx.cr6.eq) goto loc_82252F88;
	// lfs f11,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lfs f9,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f7,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// b 0x82252fa8
	goto loc_82252FA8;
loc_82252F88:
	// lfs f11,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// lfs f8,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
loc_82252FA8:
	// stfs f6,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822db948
	ctx.lr = 0x82252FB4;
	sub_822DB948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x82252fcc
	if (ctx.cr6.eq) goto loc_82252FCC;
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
loc_82252FCC:
	// li r8,-1
	ctx.r8.s64 = -1;
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f0.u64);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// stw r29,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r29.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82232ef8
	ctx.lr = 0x8225300C;
	sub_82232EF8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82253018"))) PPC_WEAK_FUNC(sub_82253018);
PPC_FUNC_IMPL(__imp__sub_82253018) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82253020;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r3,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225303C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82253084
	if (ctx.cr6.eq) goto loc_82253084;
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// beq cr6,0x82253078
	if (ctx.cr6.eq) goto loc_82253078;
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// beq cr6,0x8225306c
	if (ctx.cr6.eq) goto loc_8225306C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11584
	ctx.r3.s64 = ctx.r11.s64 + 11584;
	// bl 0x822b85a0
	ctx.lr = 0x82253060;
	sub_822B85A0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8225306C:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82275970
	ctx.lr = 0x82253074;
	sub_82275970(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82253078:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82275970
	ctx.lr = 0x82253080;
	sub_82275970(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82253084:
	// lhz r10,230(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 230);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822530a8
	if (!ctx.cr6.eq) goto loc_822530A8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,228(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 228);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822530b8
	goto loc_822530B8;
loc_822530A8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822530B4;
	sub_822B8740(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_822530B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x822530C0;
	sub_822BC6D8(ctx, base);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bcba0
	ctx.lr = 0x822530D0;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822530D8;
	sub_822BC378(ctx, base);
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r11,32640
	ctx.r11.s64 = 2139095040;
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82253128
	if (ctx.cr6.eq) goto loc_82253128;
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82253128
	if (ctx.cr6.eq) goto loc_82253128;
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8225318c
	if (!ctx.cr6.eq) goto loc_8225318C;
loc_82253128:
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// rlwinm r6,r9,0,1,8
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x7F800000;
	// rlwinm r7,r8,0,1,8
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x7F800000;
	// rlwinm r5,r10,0,1,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// subf r4,r6,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r6.s64;
	// subf r3,r7,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r7.s64;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cntlzw r9,r4
	ctx.r9.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// cntlzw r7,r11
	ctx.r7.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r10,11540
	ctx.r3.s64 = ctx.r10.s64 + 11540;
	// rlwinm r6,r9,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r5,r8,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r4,r7,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// bl 0x822eba78
	ctx.lr = 0x8225317C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253180;
	sub_822B85A0(ctx, base);
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
loc_8225318C:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822531bc
	if (ctx.cr6.eq) goto loc_822531BC;
	// lfs f11,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lfs f9,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f7,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// b 0x822531dc
	goto loc_822531DC;
loc_822531BC:
	// lfs f11,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// lfs f8,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
loc_822531DC:
	// stfs f6,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822db948
	ctx.lr = 0x822531E8;
	sub_822DB948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x82253200
	if (ctx.cr6.eq) goto loc_82253200;
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
loc_82253200:
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f0.u64);
	// lwz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r29,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r29.u32);
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82232ef8
	ctx.lr = 0x8225323C;
	sub_82232EF8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82253248"))) PPC_WEAK_FUNC(sub_82253248);
PPC_FUNC_IMPL(__imp__sub_82253248) {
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
	// bne cr6,0x8225327c
	if (!ctx.cr6.eq) goto loc_8225327C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225328c
	goto loc_8225328C;
loc_8225327C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253288;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225328C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,27,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822532A8"))) PPC_WEAK_FUNC(sub_822532A8);
PPC_FUNC_IMPL(__imp__sub_822532A8) {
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
	// bne cr6,0x822532dc
	if (!ctx.cr6.eq) goto loc_822532DC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822532ec
	goto loc_822532EC;
loc_822532DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822532E8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822532EC:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 32;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82253308"))) PPC_WEAK_FUNC(sub_82253308);
PPC_FUNC_IMPL(__imp__sub_82253308) {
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
	// bne cr6,0x8225333c
	if (!ctx.cr6.eq) goto loc_8225333C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225334c
	goto loc_8225334C;
loc_8225333C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253348;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225334C:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,16384
	ctx.r9.u64 = ctx.r10.u64 | 16384;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82253368"))) PPC_WEAK_FUNC(sub_82253368);
PPC_FUNC_IMPL(__imp__sub_82253368) {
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
	// bne cr6,0x8225339c
	if (!ctx.cr6.eq) goto loc_8225339C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822533ac
	goto loc_822533AC;
loc_8225339C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822533A8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822533AC:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,18,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822533C8"))) PPC_WEAK_FUNC(sub_822533C8);
PPC_FUNC_IMPL(__imp__sub_822533C8) {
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
	// bne cr6,0x82253404
	if (!ctx.cr6.eq) goto loc_82253404;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253414
	goto loc_82253414;
loc_82253404:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253410;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253414:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8225341C;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// bl 0x822b7f58
	ctx.lr = 0x82253428;
	sub_822B7F58(ctx, base);
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82253434;
	sub_822C5498(ctx, base);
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

__attribute__((alias("__imp__sub_8225344C"))) PPC_WEAK_FUNC(sub_8225344C);
PPC_FUNC_IMPL(__imp__sub_8225344C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253450"))) PPC_WEAK_FUNC(sub_82253450);
PPC_FUNC_IMPL(__imp__sub_82253450) {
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
	// bne cr6,0x8225348c
	if (!ctx.cr6.eq) goto loc_8225348C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225349c
	goto loc_8225349C;
loc_8225348C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253498;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225349C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822534A4;
	sub_822BC378(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,15
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 15, ctx.xer);
	// beq cr6,0x822534d0
	if (ctx.cr6.eq) goto loc_822534D0;
	// cmplwi cr6,r11,12
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 12, ctx.xer);
	// beq cr6,0x822534d0
	if (ctx.cr6.eq) goto loc_822534D0;
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// beq cr6,0x822534d0
	if (ctx.cr6.eq) goto loc_822534D0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11660
	ctx.r3.s64 = ctx.r11.s64 + 11660;
	// bl 0x822b85a0
	ctx.lr = 0x822534D0;
	sub_822B85A0(ctx, base);
loc_822534D0:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// oris r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 131072;
	// bne cr6,0x822534e4
	if (!ctx.cr6.eq) goto loc_822534E4;
	// rlwinm r10,r11,0,15,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFDFFFF;
loc_822534E4:
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82253500"))) PPC_WEAK_FUNC(sub_82253500);
PPC_FUNC_IMPL(__imp__sub_82253500) {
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
	// bne cr6,0x82253538
	if (!ctx.cr6.eq) goto loc_82253538;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253548
	goto loc_82253548;
loc_82253538:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253544;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253548:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227f3f8
	ctx.lr = 0x82253550;
	sub_8227F3F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82253598
	if (!ctx.cr6.eq) goto loc_82253598;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// lhz r8,214(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 214);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x8225357c
	if (!ctx.cr6.eq) goto loc_8225357C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11752
	ctx.r3.s64 = ctx.r11.s64 + 11752;
	// bl 0x822b85a0
	ctx.lr = 0x8225357C;
	sub_822B85A0(ctx, base);
loc_8225357C:
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253584;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,11700
	ctx.r3.s64 = ctx.r11.s64 + 11700;
	// bl 0x822eba78
	ctx.lr = 0x82253594;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253598;
	sub_822B85A0(ctx, base);
loc_82253598:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82281918
	ctx.lr = 0x822535A0;
	sub_82281918(ctx, base);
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

__attribute__((alias("__imp__sub_822535B4"))) PPC_WEAK_FUNC(sub_822535B4);
PPC_FUNC_IMPL(__imp__sub_822535B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822535B8"))) PPC_WEAK_FUNC(sub_822535B8);
PPC_FUNC_IMPL(__imp__sub_822535B8) {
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
	// bne cr6,0x822535f0
	if (!ctx.cr6.eq) goto loc_822535F0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253600
	goto loc_82253600;
loc_822535F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822535FC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253600:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227f3f8
	ctx.lr = 0x82253608;
	sub_8227F3F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82253650
	if (!ctx.cr6.eq) goto loc_82253650;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// lhz r8,214(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 214);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82253634
	if (!ctx.cr6.eq) goto loc_82253634;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11860
	ctx.r3.s64 = ctx.r11.s64 + 11860;
	// bl 0x822b85a0
	ctx.lr = 0x82253634;
	sub_822B85A0(ctx, base);
loc_82253634:
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x8225363C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,11816
	ctx.r3.s64 = ctx.r11.s64 + 11816;
	// bl 0x822eba78
	ctx.lr = 0x8225364C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253650;
	sub_822B85A0(ctx, base);
loc_82253650:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82281868
	ctx.lr = 0x82253658;
	sub_82281868(ctx, base);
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

__attribute__((alias("__imp__sub_8225366C"))) PPC_WEAK_FUNC(sub_8225366C);
PPC_FUNC_IMPL(__imp__sub_8225366C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253670"))) PPC_WEAK_FUNC(sub_82253670);
PPC_FUNC_IMPL(__imp__sub_82253670) {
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
	// bne cr6,0x822536a8
	if (!ctx.cr6.eq) goto loc_822536A8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822536b8
	goto loc_822536B8;
loc_822536A8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822536B4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822536B8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822536e0
	if (!ctx.cr6.eq) goto loc_822536E0;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822536CC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x822536DC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822536E0;
	sub_822B85A0(ctx, base);
loc_822536E0:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,4
	ctx.r9.u64 = ctx.r10.u64 | 4;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82253704"))) PPC_WEAK_FUNC(sub_82253704);
PPC_FUNC_IMPL(__imp__sub_82253704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253708"))) PPC_WEAK_FUNC(sub_82253708);
PPC_FUNC_IMPL(__imp__sub_82253708) {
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
	// bne cr6,0x82253740
	if (!ctx.cr6.eq) goto loc_82253740;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253750
	goto loc_82253750;
loc_82253740:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225374C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253750:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253778
	if (!ctx.cr6.eq) goto loc_82253778;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253764;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253774;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253778;
	sub_822B85A0(ctx, base);
loc_82253778:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_8225379C"))) PPC_WEAK_FUNC(sub_8225379C);
PPC_FUNC_IMPL(__imp__sub_8225379C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822537A0"))) PPC_WEAK_FUNC(sub_822537A0);
PPC_FUNC_IMPL(__imp__sub_822537A0) {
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
	// bne cr6,0x822537d8
	if (!ctx.cr6.eq) goto loc_822537D8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822537e8
	goto loc_822537E8;
loc_822537D8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822537E4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822537E8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253810
	if (!ctx.cr6.eq) goto loc_82253810;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822537FC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x8225380C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253810;
	sub_822B85A0(ctx, base);
loc_82253810:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d470
	ctx.lr = 0x82253818;
	sub_8228D470(ctx, base);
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

__attribute__((alias("__imp__sub_8225382C"))) PPC_WEAK_FUNC(sub_8225382C);
PPC_FUNC_IMPL(__imp__sub_8225382C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253830"))) PPC_WEAK_FUNC(sub_82253830);
PPC_FUNC_IMPL(__imp__sub_82253830) {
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
	// bne cr6,0x82253868
	if (!ctx.cr6.eq) goto loc_82253868;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253878
	goto loc_82253878;
loc_82253868:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253874;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253878:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822538a0
	if (!ctx.cr6.eq) goto loc_822538A0;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x8225388C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x8225389C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822538A0;
	sub_822B85A0(ctx, base);
loc_822538A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r31,332(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// bl 0x822bc7e0
	ctx.lr = 0x822538AC;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,518(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 518);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822538e0
	if (!ctx.cr6.eq) goto loc_822538E0;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// ori r10,r11,3
	ctx.r10.u64 = ctx.r11.u64 | 3;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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
loc_822538E0:
	// lhz r10,596(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 596);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8225390c
	if (!ctx.cr6.eq) goto loc_8225390C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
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
loc_8225390C:
	// lhz r10,598(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 598);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8225393c
	if (!ctx.cr6.eq) goto loc_8225393C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,0,30,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFC);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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
loc_8225393C:
	// lhz r11,520(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 520);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8225396c
	if (!ctx.cr6.eq) goto loc_8225396C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,1,30,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0x3) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFC);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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
loc_8225396C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11924
	ctx.r3.s64 = ctx.r11.s64 + 11924;
	// bl 0x822b85a0
	ctx.lr = 0x82253978;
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
}

__attribute__((alias("__imp__sub_8225398C"))) PPC_WEAK_FUNC(sub_8225398C);
PPC_FUNC_IMPL(__imp__sub_8225398C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253990"))) PPC_WEAK_FUNC(sub_82253990);
PPC_FUNC_IMPL(__imp__sub_82253990) {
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
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r9,134(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r30,r11,-13224
	ctx.r30.s64 = ctx.r11.s64 + -13224;
	// bne cr6,0x822539cc
	if (!ctx.cr6.eq) goto loc_822539CC;
	// lhz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// mulli r11,r10,664
	ctx.r11.s64 = ctx.r10.s64 * 664;
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x822539dc
	goto loc_822539DC;
loc_822539CC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822539D8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822539DC:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253a04
	if (!ctx.cr6.eq) goto loc_82253A04;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822539F0;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253A00;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253A04;
	sub_822B85A0(ctx, base);
loc_82253A04:
	// lbz r11,342(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 342);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82253a20
	if (ctx.cr6.eq) goto loc_82253A20;
	// lwz r11,308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822758e0
	ctx.lr = 0x82253A20;
	sub_822758E0(ctx, base);
loc_82253A20:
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

__attribute__((alias("__imp__sub_82253A38"))) PPC_WEAK_FUNC(sub_82253A38);
PPC_FUNC_IMPL(__imp__sub_82253A38) {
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
	// bne cr6,0x82253a70
	if (!ctx.cr6.eq) goto loc_82253A70;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253a80
	goto loc_82253A80;
loc_82253A70:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253A7C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253A80:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253aa8
	if (!ctx.cr6.eq) goto loc_82253AA8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253A94;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253AA4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253AA8;
	sub_822B85A0(ctx, base);
loc_82253AA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82253AB0;
	sub_82275970(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stw r3,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82253ACC"))) PPC_WEAK_FUNC(sub_82253ACC);
PPC_FUNC_IMPL(__imp__sub_82253ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253AD0"))) PPC_WEAK_FUNC(sub_82253AD0);
PPC_FUNC_IMPL(__imp__sub_82253AD0) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82253b08
	if (!ctx.cr6.eq) goto loc_82253B08;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253b18
	goto loc_82253B18;
loc_82253B08:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253B14;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253B18:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253b40
	if (!ctx.cr6.eq) goto loc_82253B40;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253B2C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253B3C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253B40;
	sub_822B85A0(ctx, base);
loc_82253B40:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82253B48;
	sub_822BC6D8(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stfs f1,136(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 136, temp.u32);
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

__attribute__((alias("__imp__sub_82253B64"))) PPC_WEAK_FUNC(sub_82253B64);
PPC_FUNC_IMPL(__imp__sub_82253B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253B68"))) PPC_WEAK_FUNC(sub_82253B68);
PPC_FUNC_IMPL(__imp__sub_82253B68) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82253ba0
	if (!ctx.cr6.eq) goto loc_82253BA0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253bb0
	goto loc_82253BB0;
loc_82253BA0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253BAC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253BB0:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253bd8
	if (!ctx.cr6.eq) goto loc_82253BD8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253BC4;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253BD4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253BD8;
	sub_822B85A0(ctx, base);
loc_82253BD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82253BE0;
	sub_822BC6D8(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// stfs f1,140(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 140, temp.u32);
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

__attribute__((alias("__imp__sub_82253BFC"))) PPC_WEAK_FUNC(sub_82253BFC);
PPC_FUNC_IMPL(__imp__sub_82253BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253C00"))) PPC_WEAK_FUNC(sub_82253C00);
PPC_FUNC_IMPL(__imp__sub_82253C00) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82253c3c
	if (!ctx.cr6.eq) goto loc_82253C3C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253c4c
	goto loc_82253C4C;
loc_82253C3C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253C48;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82253C4C:
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253c74
	if (!ctx.cr6.eq) goto loc_82253C74;
	// lhz r3,346(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253C60;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253C70;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253C74;
	sub_822B85A0(ctx, base);
loc_82253C74:
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x822b7f48
	ctx.lr = 0x82253C7C;
	sub_822B7F48(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// ble cr6,0x82253d18
	if (!ctx.cr6.gt) goto loc_82253D18;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82253C8C;
	sub_822BC9B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r9,r9,12024
	ctx.r9.s64 = ctx.r9.s64 + 12024;
loc_82253C9C:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// beq cr6,0x82253cc0
	if (ctx.cr6.eq) goto loc_82253CC0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82253c9c
	if (ctx.cr6.eq) goto loc_82253C9C;
loc_82253CC0:
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82253cd0
	if (!ctx.cr6.eq) goto loc_82253CD0;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82253d18
	goto loc_82253D18;
loc_82253CD0:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r10,r10,12016
	ctx.r10.s64 = ctx.r10.s64 + 12016;
loc_82253CD8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x82253cfc
	if (ctx.cr6.eq) goto loc_82253CFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82253cd8
	if (ctx.cr6.eq) goto loc_82253CD8;
loc_82253CFC:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82253d0c
	if (!ctx.cr6.eq) goto loc_82253D0C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82253d18
	goto loc_82253D18;
loc_82253D0C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,11964
	ctx.r3.s64 = ctx.r11.s64 + 11964;
	// bl 0x822b85a0
	ctx.lr = 0x82253D18;
	sub_822B85A0(ctx, base);
loc_82253D18:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82253D20;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r10,r31,21
	ctx.r10.s64 = ctx.r31.s64 + 21;
	// lwz r9,332(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.f13.u32);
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

__attribute__((alias("__imp__sub_82253D58"))) PPC_WEAK_FUNC(sub_82253D58);
PPC_FUNC_IMPL(__imp__sub_82253D58) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82253d90
	if (!ctx.cr6.eq) goto loc_82253D90;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253da0
	goto loc_82253DA0;
loc_82253D90:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253D9C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253DA0:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253dc8
	if (!ctx.cr6.eq) goto loc_82253DC8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253DB4;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253DC4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253DC8;
	sub_822B85A0(ctx, base);
loc_82253DC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82253DD0;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r10,332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r9,92
	ctx.r9.s64 = 92;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.f13.u32);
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

__attribute__((alias("__imp__sub_82253E00"))) PPC_WEAK_FUNC(sub_82253E00);
PPC_FUNC_IMPL(__imp__sub_82253E00) {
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
	// bne cr6,0x82253e38
	if (!ctx.cr6.eq) goto loc_82253E38;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253e48
	goto loc_82253E48;
loc_82253E38:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253E44;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253E48:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253e70
	if (!ctx.cr6.eq) goto loc_82253E70;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253E5C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253E6C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253E70;
	sub_822B85A0(ctx, base);
loc_82253E70:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82253E90"))) PPC_WEAK_FUNC(sub_82253E90);
PPC_FUNC_IMPL(__imp__sub_82253E90) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82253EB0;
	sub_822BC9B8(ctx, base);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82253ed8
	if (!ctx.cr6.eq) goto loc_82253ED8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253ee8
	goto loc_82253EE8;
loc_82253ED8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253EE4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253EE8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82253f10
	if (!ctx.cr6.eq) goto loc_82253F10;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253EFC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253F0C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253F10;
	sub_822B85A0(ctx, base);
loc_82253F10:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,8552
	ctx.r4.s64 = ctx.r11.s64 + 8552;
	// bl 0x822eb6c0
	ctx.lr = 0x82253F20;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82253f38
	if (!ctx.cr6.eq) goto loc_82253F38;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r10.u32);
	// b 0x82253f74
	goto loc_82253F74;
loc_82253F38:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,8544
	ctx.r4.s64 = ctx.r11.s64 + 8544;
	// bl 0x822eb6c0
	ctx.lr = 0x82253F48;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82253f60
	if (!ctx.cr6.eq) goto loc_82253F60;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r10.u32);
	// b 0x82253f74
	goto loc_82253F74;
loc_82253F60:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,12028
	ctx.r3.s64 = ctx.r11.s64 + 12028;
	// bl 0x822eba78
	ctx.lr = 0x82253F70;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82253F74;
	sub_822B85A0(ctx, base);
loc_82253F74:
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

__attribute__((alias("__imp__sub_82253F8C"))) PPC_WEAK_FUNC(sub_82253F8C);
PPC_FUNC_IMPL(__imp__sub_82253F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82253F90"))) PPC_WEAK_FUNC(sub_82253F90);
PPC_FUNC_IMPL(__imp__sub_82253F90) {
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
	// bne cr6,0x82253fc8
	if (!ctx.cr6.eq) goto loc_82253FC8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82253fd8
	goto loc_82253FD8;
loc_82253FC8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82253FD4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82253FD8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82254000
	if (!ctx.cr6.eq) goto loc_82254000;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82253FEC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x82253FFC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254000;
	sub_822B85A0(ctx, base);
loc_82254000:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82254008;
	sub_822BC378(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,8192
	ctx.r9.u64 = ctx.r10.u64 | 8192;
	// bne cr6,0x82254020
	if (!ctx.cr6.eq) goto loc_82254020;
	// rlwinm r9,r10,0,19,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFDFFF;
loc_82254020:
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82254038"))) PPC_WEAK_FUNC(sub_82254038);
PPC_FUNC_IMPL(__imp__sub_82254038) {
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
	// bne cr6,0x82254070
	if (!ctx.cr6.eq) goto loc_82254070;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82254080
	goto loc_82254080;
loc_82254070:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225407C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82254080:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822540a8
	if (!ctx.cr6.eq) goto loc_822540A8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82254094;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x822540A4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822540A8;
	sub_822B85A0(ctx, base);
loc_822540A8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,4096
	ctx.r9.u64 = ctx.r10.u64 | 4096;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_822540CC"))) PPC_WEAK_FUNC(sub_822540CC);
PPC_FUNC_IMPL(__imp__sub_822540CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822540D0"))) PPC_WEAK_FUNC(sub_822540D0);
PPC_FUNC_IMPL(__imp__sub_822540D0) {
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
	// bne cr6,0x82254108
	if (!ctx.cr6.eq) goto loc_82254108;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82254118
	goto loc_82254118;
loc_82254108:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82254114;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82254118:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82254140
	if (!ctx.cr6.eq) goto loc_82254140;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x8225412C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x8225413C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254140;
	sub_822B85A0(ctx, base);
loc_82254140:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,20,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82254164"))) PPC_WEAK_FUNC(sub_82254164);
PPC_FUNC_IMPL(__imp__sub_82254164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82254168"))) PPC_WEAK_FUNC(sub_82254168);
PPC_FUNC_IMPL(__imp__sub_82254168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,12080
	ctx.r4.s64 = ctx.r11.s64 + 12080;
	// b 0x8229a470
	sub_8229A470(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82254178"))) PPC_WEAK_FUNC(sub_82254178);
PPC_FUNC_IMPL(__imp__sub_82254178) {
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
	// bne cr6,0x822541b0
	if (!ctx.cr6.eq) goto loc_822541B0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822541c0
	goto loc_822541C0;
loc_822541B0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822541BC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822541C0:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822541e8
	if (!ctx.cr6.eq) goto loc_822541E8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822541D4;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,10380
	ctx.r3.s64 = ctx.r11.s64 + 10380;
	// bl 0x822eba78
	ctx.lr = 0x822541E4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822541E8;
	sub_822B85A0(ctx, base);
loc_822541E8:
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// lwz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8225420c
	if (ctx.cr6.eq) goto loc_8225420C;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8225420c
	if (ctx.cr6.eq) goto loc_8225420C;
	// bl 0x822758e0
	ctx.lr = 0x8225420C;
	sub_822758E0(ctx, base);
loc_8225420C:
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

__attribute__((alias("__imp__sub_82254220"))) PPC_WEAK_FUNC(sub_82254220);
PPC_FUNC_IMPL(__imp__sub_82254220) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82254228;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82254254
	if (!ctx.cr6.eq) goto loc_82254254;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,164(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82254264
	goto loc_82254264;
loc_82254254:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82254260;
	sub_822B8740(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
loc_82254264:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225426C;
	sub_822BC9B8(ctx, base);
	// lwz r11,316(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82254314
	if (ctx.cr6.eq) goto loc_82254314;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,-27640
	ctx.r30.s64 = ctx.r11.s64 + -27640;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8225428C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x82254298;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822542fc
	if (ctx.cr6.eq) goto loc_822542FC;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r30,620
	ctx.r11.s64 = ctx.r30.s64 + 620;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8225428c
	if (ctx.cr6.lt) goto loc_8225428C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,12276
	ctx.r4.s64 = ctx.r11.s64 + 12276;
	// bl 0x8229a258
	ctx.lr = 0x822542C4;
	sub_8229A258(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r31,r30,4
	ctx.r31.s64 = ctx.r30.s64 + 4;
	// addi r29,r11,-18508
	ctx.r29.s64 = ctx.r11.s64 + -18508;
loc_822542D0:
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82254428
	if (ctx.cr6.eq) goto loc_82254428;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x822542E8;
	sub_8229A258(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r30,620
	ctx.r11.s64 = ctx.r30.s64 + 620;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822542d0
	if (ctx.cr6.lt) goto loc_822542D0;
	// b 0x82254428
	goto loc_82254428;
loc_822542FC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,316(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// ori r9,r11,35892
	ctx.r9.u64 = ctx.r11.u64 | 35892;
	// stwx r29,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r29.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82254314:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r28,r11,-4856
	ctx.r28.s64 = ctx.r11.s64 + -4856;
	// lhz r11,346(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 346);
	// lhz r10,334(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 334);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254348
	if (ctx.cr6.eq) goto loc_82254348;
	// lhz r10,336(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 336);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254348
	if (ctx.cr6.eq) goto loc_82254348;
	// lwz r11,256(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 256);
	// rlwinm r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82254370
	if (ctx.cr6.eq) goto loc_82254370;
loc_82254348:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,-10084
	ctx.r4.s64 = ctx.r11.s64 + -10084;
	// bl 0x822eb6c0
	ctx.lr = 0x82254358;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82254370
	if (!ctx.cr6.eq) goto loc_82254370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,216(r27)
	PPC_STORE_U32(ctx.r27.u32 + 216, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82254370:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,-27640
	ctx.r29.s64 = ctx.r11.s64 + -27640;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82254380:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x8225438C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82254444
	if (ctx.cr6.eq) goto loc_82254444;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r29,108
	ctx.r11.s64 = ctx.r29.s64 + 108;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82254380
	if (ctx.cr6.lt) goto loc_82254380;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,12276
	ctx.r4.s64 = ctx.r11.s64 + 12276;
	// bl 0x8229a258
	ctx.lr = 0x822543B8;
	sub_8229A258(ctx, base);
	// lhz r10,334(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 334);
	// lhz r11,346(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 346);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822543e4
	if (ctx.cr6.eq) goto loc_822543E4;
	// lhz r10,336(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 336);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822543e4
	if (ctx.cr6.eq) goto loc_822543E4;
	// lwz r11,256(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 256);
	// rlwinm r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822543f4
	if (ctx.cr6.eq) goto loc_822543F4;
loc_822543E4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,12208
	ctx.r4.s64 = ctx.r11.s64 + 12208;
	// bl 0x8229a258
	ctx.lr = 0x822543F4;
	sub_8229A258(ctx, base);
loc_822543F4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
	// addi r30,r11,-18508
	ctx.r30.s64 = ctx.r11.s64 + -18508;
loc_82254400:
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82254428
	if (ctx.cr6.eq) goto loc_82254428;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x82254418;
	sub_8229A258(ctx, base);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r29,620
	ctx.r11.s64 = ctx.r29.s64 + 620;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82254400
	if (ctx.cr6.lt) goto loc_82254400;
loc_82254428:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r11,12136
	ctx.r3.s64 = ctx.r11.s64 + 12136;
	// bl 0x822eba78
	ctx.lr = 0x82254438;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225443C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82254444:
	// stw r30,216(r27)
	PPC_STORE_U32(ctx.r27.u32 + 216, ctx.r30.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82254450"))) PPC_WEAK_FUNC(sub_82254450);
PPC_FUNC_IMPL(__imp__sub_82254450) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82254458;
	__savegprlr_29(ctx, base);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82254468:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,85
	ctx.r3.s64 = ctx.r31.s64 + 85;
	// bl 0x822c2f30
	ctx.lr = 0x82254478;
	sub_822C2F30(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822544d8
	if (ctx.cr6.eq) goto loc_822544D8;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8225448C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x822544b0
	if (ctx.cr6.eq) goto loc_822544B0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8225448c
	if (ctx.cr6.eq) goto loc_8225448C;
loc_822544B0:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822544e4
	if (ctx.cr6.eq) goto loc_822544E4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x82254468
	if (ctx.cr6.lt) goto loc_82254468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822544D8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,85
	ctx.r3.s64 = ctx.r31.s64 + 85;
	// bl 0x822c3828
	ctx.lr = 0x822544E4;
	sub_822C3828(ctx, base);
loc_822544E4:
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822544F4"))) PPC_WEAK_FUNC(sub_822544F4);
PPC_FUNC_IMPL(__imp__sub_822544F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822544F8"))) PPC_WEAK_FUNC(sub_822544F8);
PPC_FUNC_IMPL(__imp__sub_822544F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82254500;
	__savegprlr_28(ctx, base);
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,1188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1188, ctx.r3.u32);
	// lhz r10,1190(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1190);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225452c
	if (!ctx.cr6.eq) goto loc_8225452C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,1188(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1188);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225453c
	goto loc_8225453C;
loc_8225452C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82254538;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225453C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-4856
	ctx.r30.s64 = ctx.r11.s64 + -4856;
	// lhz r11,346(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// lhz r10,334(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 334);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254594
	if (ctx.cr6.eq) goto loc_82254594;
	// lhz r10,336(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 336);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254594
	if (ctx.cr6.eq) goto loc_82254594;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82254594
	if (!ctx.cr6.eq) goto loc_82254594;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// rlwinm r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82254594
	if (!ctx.cr6.eq) goto loc_82254594;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82254594
	if (!ctx.cr6.eq) goto loc_82254594;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,12392
	ctx.r3.s64 = ctx.r11.s64 + 12392;
	// bl 0x822b85a0
	ctx.lr = 0x82254594;
	sub_822B85A0(ctx, base);
loc_82254594:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8225459C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// bne cr6,0x82254638
	if (!ctx.cr6.eq) goto loc_82254638;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r29,r11,14192
	ctx.r29.s64 = ctx.r11.s64 + 14192;
	// bl 0x822bc9b8
	ctx.lr = 0x822545B4;
	sub_822BC9B8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x822545BC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82254638
	if (!ctx.cr6.eq) goto loc_82254638;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822545e8
	if (ctx.cr6.eq) goto loc_822545E8;
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r8,r10,35900
	ctx.r8.u64 = ctx.r10.u64 | 35900;
	// stwx r9,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822545E8:
	// lhz r10,334(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 334);
	// lhz r11,346(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254628
	if (ctx.cr6.eq) goto loc_82254628;
	// lhz r10,336(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 336);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254628
	if (ctx.cr6.eq) goto loc_82254628;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// rlwinm r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82254628
	if (!ctx.cr6.eq) goto loc_82254628;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,3692(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3692, ctx.r10.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82254628:
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82254638:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r29,r1,96
	ctx.r29.s64 = ctx.r1.s64 + 96;
	// addi r28,r11,-30544
	ctx.r28.s64 = ctx.r11.s64 + -30544;
	// bl 0x822b7f48
	ctx.lr = 0x82254648;
	sub_822B7F48(ctx, base);
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// bl 0x8224d500
	ctx.lr = 0x82254660;
	sub_8224D500(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82254450
	ctx.lr = 0x8225466C;
	sub_82254450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82254688
	if (!ctx.cr6.eq) goto loc_82254688;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r11,12312
	ctx.r3.s64 = ctx.r11.s64 + 12312;
	// bl 0x822eba78
	ctx.lr = 0x82254684;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254688;
	sub_822B85A0(ctx, base);
loc_82254688:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822546ac
	if (ctx.cr6.eq) goto loc_822546AC;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// ori r8,r10,35900
	ctx.r8.u64 = ctx.r10.u64 | 35900;
	// stwx r9,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822546AC:
	// lhz r10,334(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 334);
	// lhz r11,346(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822546ec
	if (ctx.cr6.eq) goto loc_822546EC;
	// lhz r10,336(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 336);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822546ec
	if (ctx.cr6.eq) goto loc_822546EC;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// rlwinm r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822546ec
	if (!ctx.cr6.eq) goto loc_822546EC;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,3692(r11)
	PPC_STORE_U32(ctx.r11.u32 + 3692, ctx.r10.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822546EC:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822546FC"))) PPC_WEAK_FUNC(sub_822546FC);
PPC_FUNC_IMPL(__imp__sub_822546FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82254700"))) PPC_WEAK_FUNC(sub_82254700);
PPC_FUNC_IMPL(__imp__sub_82254700) {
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
	// bne cr6,0x82254738
	if (!ctx.cr6.eq) goto loc_82254738;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82254748
	goto loc_82254748;
loc_82254738:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82254744;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82254748:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82254750;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// stb r9,205(r31)
	PPC_STORE_U8(ctx.r31.u32 + 205, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82254774"))) PPC_WEAK_FUNC(sub_82254774);
PPC_FUNC_IMPL(__imp__sub_82254774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82254778"))) PPC_WEAK_FUNC(sub_82254778);
PPC_FUNC_IMPL(__imp__sub_82254778) {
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
	// beq cr6,0x822547a0
	if (ctx.cr6.eq) goto loc_822547A0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822547A0;
	sub_822B8740(ctx, base);
loc_822547A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822547A8;
	sub_822BC378(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822547B8"))) PPC_WEAK_FUNC(sub_822547B8);
PPC_FUNC_IMPL(__imp__sub_822547B8) {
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
	// bne cr6,0x822547f0
	if (!ctx.cr6.eq) goto loc_822547F0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82254800
	goto loc_82254800;
loc_822547F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822547FC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82254800:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// lhz r8,334(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 334);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82254834
	if (ctx.cr6.eq) goto loc_82254834;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// rlwinm r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82254834
	if (!ctx.cr6.eq) goto loc_82254834;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,12480
	ctx.r3.s64 = ctx.r11.s64 + 12480;
	// bl 0x822b85a0
	ctx.lr = 0x82254834;
	sub_822B85A0(ctx, base);
loc_82254834:
	// bl 0x822b7f48
	ctx.lr = 0x82254838;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x8225486c
	if (ctx.cr6.lt) goto loc_8225486C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82254848;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 ^ 1;
	// stb r9,420(r31)
	PPC_STORE_U8(ctx.r31.u32 + 420, ctx.r9.u8);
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
loc_8225486C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,420(r31)
	PPC_STORE_U8(ctx.r31.u32 + 420, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82254888"))) PPC_WEAK_FUNC(sub_82254888);
PPC_FUNC_IMPL(__imp__sub_82254888) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225489C:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,11
	ctx.r3.s64 = ctx.r31.s64 + 11;
	// bl 0x822c3828
	ctx.lr = 0x822548A8;
	sub_822C3828(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x8225489c
	if (ctx.cr6.lt) goto loc_8225489C;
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

__attribute__((alias("__imp__sub_822548C8"))) PPC_WEAK_FUNC(sub_822548C8);
PPC_FUNC_IMPL(__imp__sub_822548C8) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// addi r11,r10,-4856
	ctx.r11.s64 = ctx.r10.s64 + -4856;
	// lwz r10,2656(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// lwz r9,56(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lhz r8,78(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 78);
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82254920
	if (!ctx.cr6.gt) goto loc_82254920;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82254920
	if (!ctx.cr6.eq) goto loc_82254920;
loc_82254908:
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
loc_82254920:
	// lhz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254970
	if (ctx.cr6.eq) goto loc_82254970;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82254970
	if (ctx.cr6.eq) goto loc_82254970;
	// lhz r10,90(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 90);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82254954
	if (!ctx.cr6.eq) goto loc_82254954;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,12608
	ctx.r3.s64 = ctx.r11.s64 + 12608;
	// bl 0x822eba78
	ctx.lr = 0x82254950;
	sub_822EBA78(ctx, base);
	// b 0x8225497c
	goto loc_8225497C;
loc_82254954:
	// lhz r11,110(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 110);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82254908
	if (!ctx.cr6.eq) goto loc_82254908;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,12572
	ctx.r3.s64 = ctx.r11.s64 + 12572;
	// bl 0x822eba78
	ctx.lr = 0x8225496C;
	sub_822EBA78(ctx, base);
	// b 0x8225497c
	goto loc_8225497C;
loc_82254970:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,12556
	ctx.r3.s64 = ctx.r11.s64 + 12556;
	// bl 0x822eba78
	ctx.lr = 0x8225497C;
	sub_822EBA78(ctx, base);
loc_8225497C:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82254988;
	sub_822C1F50(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// stw r11,2656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2656, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_822549AC"))) PPC_WEAK_FUNC(sub_822549AC);
PPC_FUNC_IMPL(__imp__sub_822549AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822549B0"))) PPC_WEAK_FUNC(sub_822549B0);
PPC_FUNC_IMPL(__imp__sub_822549B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31946
	r11.s64 = -2093613056;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,-4856
	r11.s64 = r11.s64 + -4856;
	// lhz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 92);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822549d8
	if (!cr6.eq) goto loc_822549D8;
	// li r11,0
	r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
loc_822549D8:
	// lhz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822549f4
	if (!cr6.eq) goto loc_822549F4;
	// li r11,1
	r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
loc_822549F4:
	// lhz r10,158(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 158);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82254a10
	if (!cr6.eq) goto loc_82254A10;
	// li r11,2
	r11.s64 = 2;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
loc_82254A10:
	// lhz r10,90(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 90);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82254a2c
	if (!cr6.eq) goto loc_82254A2C;
	// li r11,3
	r11.s64 = 3;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
loc_82254A2C:
	// lhz r10,78(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 78);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82254a48
	if (!cr6.eq) goto loc_82254A48;
	// li r11,4
	r11.s64 = 4;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
loc_82254A48:
	// lhz r11,110(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 110);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// bne cr6,0x82254a64
	if (!cr6.eq) goto loc_82254A64;
	// li r11,5
	r11.s64 = 5;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
loc_82254A64:
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82254A74"))) PPC_WEAK_FUNC(sub_82254A74);
PPC_FUNC_IMPL(__imp__sub_82254A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82254A78"))) PPC_WEAK_FUNC(sub_82254A78);
PPC_FUNC_IMPL(__imp__sub_82254A78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82254A80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822bc9b8
	ctx.lr = 0x82254A90;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82254b18
	if (ctx.cr6.eq) goto loc_82254B18;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r29,r11,12692
	ctx.r29.s64 = ctx.r11.s64 + 12692;
loc_82254AAC:
	// lbzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r31.u32);
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// cmpwi cr6,r4,31
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 31, ctx.xer);
	// ble cr6,0x82254ac4
	if (!ctx.cr6.gt) goto loc_82254AC4;
	// cmpwi cr6,r4,127
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 127, ctx.xer);
	// blt cr6,0x82254ae0
	if (ctx.cr6.lt) goto loc_82254AE0;
loc_82254AC4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822eba78
	ctx.lr = 0x82254AD4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822b86d8
	ctx.lr = 0x82254AE0;
	sub_822B86D8(ctx, base);
loc_82254AE0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lbzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82254aac
	if (!ctx.cr6.eq) goto loc_82254AAC;
	// cmpwi cr6,r30,64
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 64, ctx.xer);
	// blt cr6,0x82254b18
	if (ctx.cr6.lt) goto loc_82254B18;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r11,12648
	ctx.r3.s64 = ctx.r11.s64 + 12648;
	// li r4,63
	ctx.r4.s64 = 63;
	// bl 0x822eba78
	ctx.lr = 0x82254B0C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822b86d8
	ctx.lr = 0x82254B18;
	sub_822B86D8(ctx, base);
loc_82254B18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82279d08
	ctx.lr = 0x82254B20;
	sub_82279D08(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x82254B30;
	sub_822EBA78(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-28288
	ctx.r4.s64 = ctx.r10.s64 + -28288;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ec090
	ctx.lr = 0x82254B44;
	sub_822EC090(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82254B4C"))) PPC_WEAK_FUNC(sub_82254B4C);
PPC_FUNC_IMPL(__imp__sub_82254B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82254B50"))) PPC_WEAK_FUNC(sub_82254B50);
PPC_FUNC_IMPL(__imp__sub_82254B50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82254B58;
	__savegprlr_24(ctx, base);
	// stwu r1,-2240(r1)
	ea = -2240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82254B60;
	sub_822B7F48(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// bge cr6,0x82254b78
	if (!ctx.cr6.lt) goto loc_82254B78;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,13400
	ctx.r3.s64 = ctx.r11.s64 + 13400;
	// bl 0x822b85a0
	ctx.lr = 0x82254B78;
	sub_822B85A0(ctx, base);
loc_82254B78:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82254B80;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82254b94
	if (ctx.cr6.lt) goto loc_82254B94;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x82254bac
	if (ctx.cr6.lt) goto loc_82254BAC;
loc_82254B94:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82254BA8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254BAC;
	sub_822B85A0(ctx, base);
loc_82254BAC:
	// addi r25,r31,11
	ctx.r25.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822c2f30
	ctx.lr = 0x82254BC0;
	sub_822C2F30(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82254BC8;
	sub_822BC7E0(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x822549b0
	ctx.lr = 0x82254BD8;
	sub_822549B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82254bfc
	if (!ctx.cr6.eq) goto loc_82254BFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82254BE8;
	sub_822BC9B8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,13216
	ctx.r3.s64 = ctx.r11.s64 + 13216;
	// bl 0x822eba78
	ctx.lr = 0x82254BF8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254BFC;
	sub_822B85A0(ctx, base);
loc_82254BFC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x82254C0C;
	sub_822EBA78(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,10556
	ctx.r4.s64 = ctx.r10.s64 + 10556;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822ec090
	ctx.lr = 0x82254C20;
	sub_822EC090(ctx, base);
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// ble cr6,0x82254f10
	if (!ctx.cr6.gt) goto loc_82254F10;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcf70
	ctx.lr = 0x82254C30;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// li r3,2
	ctx.r3.s64 = 2;
	// bne cr6,0x82254cc8
	if (!ctx.cr6.eq) goto loc_82254CC8;
	// bl 0x822bcb78
	ctx.lr = 0x82254C40;
	sub_822BCB78(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82254C48:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82254c48
	if (!ctx.cr6.eq) goto loc_82254C48;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// ble cr6,0x82254d60
	if (!ctx.cr6.gt) goto loc_82254D60;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82254d60
	if (!ctx.cr6.gt) goto loc_82254D60;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r28,r11,13112
	ctx.r28.s64 = ctx.r11.s64 + 13112;
loc_82254C80:
	// lbzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r31.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa950
	ctx.lr = 0x82254C8C;
	sub_825AA950(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82254cb8
	if (!ctx.cr6.eq) goto loc_82254CB8;
	// lbzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,95
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 95, ctx.xer);
	// beq cr6,0x82254cb8
	if (ctx.cr6.eq) goto loc_82254CB8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82254CAC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82254CB8;
	sub_822B86D8(ctx, base);
loc_82254CB8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x82254c80
	if (ctx.cr6.lt) goto loc_82254C80;
	// b 0x82254d60
	goto loc_82254D60;
loc_82254CC8:
	// bl 0x822bc9b8
	ctx.lr = 0x82254CCC;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82254CD4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82254cd4
	if (!ctx.cr6.eq) goto loc_82254CD4;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r30,r11,13092
	ctx.r30.s64 = ctx.r11.s64 + 13092;
	// rotlwi r29,r10,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8224d358
	ctx.lr = 0x82254D0C;
	sub_8224D358(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82254d60
	if (!ctx.cr6.eq) goto loc_82254D60;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r8,r1,1136
	ctx.r8.s64 = ctx.r1.s64 + 1136;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8224d470
	ctx.lr = 0x82254D34;
	sub_8224D470(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r1,1136
	ctx.r11.s64 = ctx.r1.s64 + 1136;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82254D4C;
	sub_825A8C70(ctx, base);
	// add r11,r30,r29
	ctx.r11.u64 = ctx.r30.u64 + ctx.r29.u64;
	// addi r10,r1,1136
	ctx.r10.s64 = ctx.r1.s64 + 1136;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r1,1136
	ctx.r31.s64 = ctx.r1.s64 + 1136;
	// stbx r9,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u8);
loc_82254D60:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmpwi cr6,r29,1024
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1024, ctx.xer);
	// addi r27,r11,13048
	ctx.r27.s64 = ctx.r11.s64 + 13048;
	// blt cr6,0x82254d84
	if (ctx.cr6.lt) goto loc_82254D84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1023
	ctx.r4.s64 = 1023;
	// bl 0x822eba78
	ctx.lr = 0x82254D80;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254D84;
	sub_822B85A0(ctx, base);
loc_82254D84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822ec028
	ctx.lr = 0x82254D8C;
	sub_822EC028(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82254da8
	if (ctx.cr6.eq) goto loc_82254DA8;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x82254DA0;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82254dbc
	if (ctx.cr6.eq) goto loc_82254DBC;
loc_82254DA8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,12960
	ctx.r3.s64 = ctx.r11.s64 + 12960;
	// bl 0x822eba78
	ctx.lr = 0x82254DB8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254DBC;
	sub_822B85A0(ctx, base);
loc_82254DBC:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82254e10
	if (!ctx.cr6.gt) goto loc_82254E10;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r28,r11,12900
	ctx.r28.s64 = ctx.r11.s64 + 12900;
loc_82254DD0:
	// lbzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r31.u32);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// cmplwi cr6,r5,1
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 1, ctx.xer);
	// blt cr6,0x82254de8
	if (ctx.cr6.lt) goto loc_82254DE8;
	// cmplwi cr6,r5,31
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 31, ctx.xer);
	// ble cr6,0x82254df0
	if (!ctx.cr6.gt) goto loc_82254DF0;
loc_82254DE8:
	// cmplwi cr6,r5,127
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 127, ctx.xer);
	// blt cr6,0x82254e04
	if (ctx.cr6.lt) goto loc_82254E04;
loc_82254DF0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// bl 0x822eba78
	ctx.lr = 0x82254E00;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254E04;
	sub_822B85A0(ctx, base);
loc_82254E04:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x82254dd0
	if (ctx.cr6.lt) goto loc_82254DD0;
loc_82254E10:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-28244
	ctx.r4.s64 = ctx.r11.s64 + -28244;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822ec090
	ctx.lr = 0x82254E24;
	sub_822EC090(ctx, base);
	// cmpwi cr6,r26,3
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 3, ctx.xer);
	// ble cr6,0x82254f18
	if (!ctx.cr6.gt) goto loc_82254F18;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcba0
	ctx.lr = 0x82254E38;
	sub_822BCBA0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fctiwz f12,f0
	ctx.f12.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// addi r3,r11,12888
	ctx.r3.s64 = ctx.r11.s64 + 12888;
	// fctiwz f9,f11
	ctx.f9.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f10.u64);
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r5,108(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822eba78
	ctx.lr = 0x82254E74;
	sub_822EBA78(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,12880
	ctx.r4.s64 = ctx.r10.s64 + 12880;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822ec090
	ctx.lr = 0x82254E88;
	sub_822EC090(ctx, base);
	// cmpwi cr6,r26,4
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 4, ctx.xer);
	// ble cr6,0x82254f18
	if (!ctx.cr6.gt) goto loc_82254F18;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bcf70
	ctx.lr = 0x82254E98;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// beq cr6,0x82254eb0
	if (ctx.cr6.eq) goto loc_82254EB0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r4,r11,12784
	ctx.r4.s64 = ctx.r11.s64 + 12784;
	// bl 0x822b86d8
	ctx.lr = 0x82254EB0;
	sub_822B86D8(ctx, base);
loc_82254EB0:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bcb78
	ctx.lr = 0x82254EB8;
	sub_822BCB78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82254EC0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82254ec0
	if (!ctx.cr6.eq) goto loc_82254EC0;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r10,1024
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1024, ctx.xer);
	// blt cr6,0x82254ef8
	if (ctx.cr6.lt) goto loc_82254EF8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,1023
	ctx.r4.s64 = 1023;
	// bl 0x822eba78
	ctx.lr = 0x82254EF4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254EF8;
	sub_822B85A0(ctx, base);
loc_82254EF8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-28252
	ctx.r4.s64 = ctx.r11.s64 + -28252;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822ec090
	ctx.lr = 0x82254F0C;
	sub_822EC090(ctx, base);
	// b 0x82254f18
	goto loc_82254F18;
loc_82254F10:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r31,r11,12756
	ctx.r31.s64 = ctx.r11.s64 + 12756;
loc_82254F18:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822c3828
	ctx.lr = 0x82254F24;
	sub_822C3828(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,31472
	ctx.r3.s64 = ctx.r11.s64 + 31472;
	// bl 0x822eba78
	ctx.lr = 0x82254F34;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82254F40;
	sub_822C1F50(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822548c8
	ctx.lr = 0x82254F4C;
	sub_822548C8(ctx, base);
	// addi r1,r1,2240
	ctx.r1.s64 = ctx.r1.s64 + 2240;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82254F54"))) PPC_WEAK_FUNC(sub_82254F54);
PPC_FUNC_IMPL(__imp__sub_82254F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82254F58"))) PPC_WEAK_FUNC(sub_82254F58);
PPC_FUNC_IMPL(__imp__sub_82254F58) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82254F70;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82254f84
	if (ctx.cr6.lt) goto loc_82254F84;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x82254f9c
	if (ctx.cr6.lt) goto loc_82254F9C;
loc_82254F84:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82254F98;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82254F9C;
	sub_822B85A0(ctx, base);
loc_82254F9C:
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822c2f30
	ctx.lr = 0x82254FB0;
	sub_822C2F30(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82254FC4;
	sub_822C3828(ctx, base);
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

__attribute__((alias("__imp__sub_82254FD8"))) PPC_WEAK_FUNC(sub_82254FD8);
PPC_FUNC_IMPL(__imp__sub_82254FD8) {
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
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82254FF4;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82255008
	if (ctx.cr6.lt) goto loc_82255008;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x82255020
	if (ctx.cr6.lt) goto loc_82255020;
loc_82255008:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8225501C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255020;
	sub_822B85A0(ctx, base);
loc_82255020:
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2f30
	ctx.lr = 0x82255034;
	sub_822C2F30(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x8225503C;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822549b0
	ctx.lr = 0x8225504C;
	sub_822549B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82255070
	if (!ctx.cr6.eq) goto loc_82255070;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8225505C;
	sub_822BC9B8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,13216
	ctx.r3.s64 = ctx.r11.s64 + 13216;
	// bl 0x822eba78
	ctx.lr = 0x8225506C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255070;
	sub_822B85A0(ctx, base);
loc_82255070:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x82255080;
	sub_822EBA78(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,10556
	ctx.r4.s64 = ctx.r10.s64 + 10556;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822ec090
	ctx.lr = 0x82255094;
	sub_822EC090(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x822550A0;
	sub_822C3828(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r9,12756
	ctx.r4.s64 = ctx.r9.s64 + 12756;
	// bl 0x822548c8
	ctx.lr = 0x822550B0;
	sub_822548C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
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

__attribute__((alias("__imp__sub_822550C8"))) PPC_WEAK_FUNC(sub_822550C8);
PPC_FUNC_IMPL(__imp__sub_822550C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822550D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-2176(r1)
	ea = -2176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822550E0;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x822550f4
	if (ctx.cr6.lt) goto loc_822550F4;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x8225510c
	if (ctx.cr6.lt) goto loc_8225510C;
loc_822550F4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255108;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225510C;
	sub_822B85A0(ctx, base);
loc_8225510C:
	// addi r28,r31,11
	ctx.r28.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,1104
	ctx.r4.s64 = ctx.r1.s64 + 1104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822c2f30
	ctx.lr = 0x82255120;
	sub_822C2F30(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,13092
	ctx.r30.s64 = ctx.r11.s64 + 13092;
	// bl 0x822b7f48
	ctx.lr = 0x82255130;
	sub_822B7F48(ctx, base);
	// addi r4,r3,-1
	ctx.r4.s64 = ctx.r3.s64 + -1;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// bl 0x8224d500
	ctx.lr = 0x82255148;
	sub_8224D500(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82255150:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82255150
	if (!ctx.cr6.eq) goto loc_82255150;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r30,1024
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1024, ctx.xer);
	// blt cr6,0x8225518c
	if (ctx.cr6.lt) goto loc_8225518C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,13048
	ctx.r3.s64 = ctx.r11.s64 + 13048;
	// li r4,1023
	ctx.r4.s64 = 1023;
	// bl 0x822eba78
	ctx.lr = 0x82255188;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225518C;
	sub_822B85A0(ctx, base);
loc_8225518C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec028
	ctx.lr = 0x82255194;
	sub_822EC028(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822551b0
	if (ctx.cr6.eq) goto loc_822551B0;
	// li r4,92
	ctx.r4.s64 = 92;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825aa9a0
	ctx.lr = 0x822551A8;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822551c4
	if (ctx.cr6.eq) goto loc_822551C4;
loc_822551B0:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,12960
	ctx.r3.s64 = ctx.r11.s64 + 12960;
	// bl 0x822eba78
	ctx.lr = 0x822551C0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822551C4;
	sub_822B85A0(ctx, base);
loc_822551C4:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x8225522c
	if (!ctx.cr6.gt) goto loc_8225522C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r29,r11,12900
	ctx.r29.s64 = ctx.r11.s64 + 12900;
loc_822551D8:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// cmplwi cr6,r5,1
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 1, ctx.xer);
	// blt cr6,0x82255204
	if (ctx.cr6.lt) goto loc_82255204;
	// cmplwi cr6,r5,31
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 31, ctx.xer);
	// bgt cr6,0x82255204
	if (ctx.cr6.gt) goto loc_82255204;
	// cmplwi cr6,r5,20
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 20, ctx.xer);
	// beq cr6,0x82255204
	if (ctx.cr6.eq) goto loc_82255204;
	// cmplwi cr6,r5,21
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 21, ctx.xer);
	// bne cr6,0x8225520c
	if (!ctx.cr6.eq) goto loc_8225520C;
loc_82255204:
	// cmplwi cr6,r5,127
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 127, ctx.xer);
	// blt cr6,0x82255220
	if (ctx.cr6.lt) goto loc_82255220;
loc_8225520C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// bl 0x822eba78
	ctx.lr = 0x8225521C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255220;
	sub_822B85A0(ctx, base);
loc_82255220:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r30
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x822551d8
	if (ctx.cr6.lt) goto loc_822551D8;
loc_8225522C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-28244
	ctx.r4.s64 = ctx.r11.s64 + -28244;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822ec090
	ctx.lr = 0x82255240;
	sub_822EC090(ctx, base);
	// addi r4,r1,1104
	ctx.r4.s64 = ctx.r1.s64 + 1104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822c3828
	ctx.lr = 0x8225524C;
	sub_822C3828(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r4,r10,10556
	ctx.r4.s64 = ctx.r10.s64 + 10556;
	// bl 0x822ebb48
	ctx.lr = 0x8225525C;
	sub_822EBB48(ctx, base);
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82255270
	if (!ctx.cr6.eq) goto loc_82255270;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8225527c
	goto loc_8225527C;
loc_82255270:
	// bl 0x825a9460
	ctx.lr = 0x82255274;
	sub_825A9460(ctx, base);
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// bgt cr6,0x82255304
	if (ctx.cr6.gt) goto loc_82255304;
loc_8225527C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,90(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 90);
	// lis r12,-32219
	ctx.r12.s64 = -2111504384;
	// addi r12,r12,21152
	ctx.r12.s64 = ctx.r12.s64 + 21152;
	// rlwinm r0,r3,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_822552B8;
	case 1:
		goto loc_822552C0;
	case 2:
		goto loc_822552C8;
	case 3:
		goto loc_822552D0;
	case 4:
		goto loc_822552D8;
	case 5:
		goto loc_822552E0;
	default:
		return;
	}
	// lwz r17,21176(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + 21176);
	// lwz r17,21184(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + 21184);
	// lwz r17,21192(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + 21192);
	// lwz r17,21200(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + 21200);
	// lwz r17,21208(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + 21208);
	// lwz r17,21216(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + 21216);
loc_822552B8:
	// lhz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 92);
	// b 0x822552e4
	goto loc_822552E4;
loc_822552C0:
	// lhz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// b 0x822552e4
	goto loc_822552E4;
loc_822552C8:
	// lhz r11,158(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 158);
	// b 0x822552e4
	goto loc_822552E4;
loc_822552D0:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x822552e4
	goto loc_822552E4;
loc_822552D8:
	// lhz r11,78(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 78);
	// b 0x822552e4
	goto loc_822552E4;
loc_822552E0:
	// lhz r11,110(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 110);
loc_822552E4:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82255304
	if (ctx.cr6.eq) goto loc_82255304;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82255304
	if (ctx.cr6.eq) goto loc_82255304;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822548c8
	ctx.lr = 0x82255304;
	sub_822548C8(ctx, base);
loc_82255304:
	// addi r1,r1,2176
	ctx.r1.s64 = ctx.r1.s64 + 2176;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225530C"))) PPC_WEAK_FUNC(sub_8225530C);
PPC_FUNC_IMPL(__imp__sub_8225530C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82255310"))) PPC_WEAK_FUNC(sub_82255310);
PPC_FUNC_IMPL(__imp__sub_82255310) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822550c8
	sub_822550C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82255318"))) PPC_WEAK_FUNC(sub_82255318);
PPC_FUNC_IMPL(__imp__sub_82255318) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822550c8
	sub_822550C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82255320"))) PPC_WEAK_FUNC(sub_82255320);
PPC_FUNC_IMPL(__imp__sub_82255320) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-1120(r1)
	ea = -1120 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82255338;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x8225534c
	if (ctx.cr6.lt) goto loc_8225534C;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x8225536c
	if (ctx.cr6.lt) goto loc_8225536C;
loc_8225534C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255360;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8225536C;
	sub_822B86D8(ctx, base);
loc_8225536C:
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822c2f30
	ctx.lr = 0x82255380;
	sub_822C2F30(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82254a78
	ctx.lr = 0x8225538C;
	sub_82254A78(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82255398;
	sub_822C3828(ctx, base);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822553AC"))) PPC_WEAK_FUNC(sub_822553AC);
PPC_FUNC_IMPL(__imp__sub_822553AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822553B0"))) PPC_WEAK_FUNC(sub_822553B0);
PPC_FUNC_IMPL(__imp__sub_822553B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822553C8;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x822553dc
	if (ctx.cr6.lt) goto loc_822553DC;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x822553f4
	if (ctx.cr6.lt) goto loc_822553F4;
loc_822553DC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x822553F0;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822553F4;
	sub_822B85A0(ctx, base);
loc_822553F4:
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822c2f30
	ctx.lr = 0x82255408;
	sub_822C2F30(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82255414;
	sub_822BCBA0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fctiwz f12,f0
	ctx.f12.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// addi r3,r11,12888
	ctx.r3.s64 = ctx.r11.s64 + 12888;
	// fctiwz f9,f11
	ctx.f9.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f10.u64);
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r5,108(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822eba78
	ctx.lr = 0x82255450;
	sub_822EBA78(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,12880
	ctx.r4.s64 = ctx.r10.s64 + 12880;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822ec090
	ctx.lr = 0x82255464;
	sub_822EC090(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82255470;
	sub_822C3828(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82255484"))) PPC_WEAK_FUNC(sub_82255484);
PPC_FUNC_IMPL(__imp__sub_82255484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82255488"))) PPC_WEAK_FUNC(sub_82255488);
PPC_FUNC_IMPL(__imp__sub_82255488) {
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
	// stwu r1,-1184(r1)
	ea = -1184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822554A4;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x822554b8
	if (ctx.cr6.lt) goto loc_822554B8;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x822554d0
	if (ctx.cr6.lt) goto loc_822554D0;
loc_822554B8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x822554CC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822554D0;
	sub_822B85A0(ctx, base);
loc_822554D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x822554D8;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x822554ec
	if (ctx.cr6.lt) goto loc_822554EC;
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// blt cr6,0x82255504
	if (ctx.cr6.lt) goto loc_82255504;
loc_822554EC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13520
	ctx.r3.s64 = ctx.r11.s64 + 13520;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255500;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255504;
	sub_822B85A0(ctx, base);
loc_82255504:
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x822c2f30
	ctx.lr = 0x82255518;
	sub_822C2F30(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcba0
	ctx.lr = 0x82255524;
	sub_822BCBA0(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-28272
	ctx.r4.s64 = ctx.r11.s64 + -28272;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x825a9560
	ctx.lr = 0x82255538;
	sub_825A9560(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fctiwz f12,f0
	ctx.f12.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// addi r3,r10,12888
	ctx.r3.s64 = ctx.r10.s64 + 12888;
	// fctiwz f9,f11
	ctx.f9.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f10.u64);
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r5,116(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822eba78
	ctx.lr = 0x82255574;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822ec090
	ctx.lr = 0x82255584;
	sub_822EC090(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82255590;
	sub_822C3828(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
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

__attribute__((alias("__imp__sub_822555A8"))) PPC_WEAK_FUNC(sub_822555A8);
PPC_FUNC_IMPL(__imp__sub_822555A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822555B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-1216(r1)
	ea = -1216 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x822555B8;
	sub_822B7F48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_822555CC:
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x822555cc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822555CC;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82255638
	if (!ctx.cr6.gt) goto loc_82255638;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r27,r11,13328
	ctx.r27.s64 = ctx.r11.s64 + 13328;
loc_822555F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822bc378
	ctx.lr = 0x822555F8;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x8225560c
	if (ctx.cr6.lt) goto loc_8225560C;
	// cmpwi cr6,r30,16
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 16, ctx.xer);
	// blt cr6,0x82255620
	if (ctx.cr6.lt) goto loc_82255620;
loc_8225560C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x8225561C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255620;
	sub_822B85A0(ctx, base);
loc_82255620:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// stwx r28,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r28.u32);
	// blt cr6,0x822555f0
	if (ctx.cr6.lt) goto loc_822555F0;
loc_82255638:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r31,11
	ctx.r31.s64 = 11;
	// addi r27,r1,80
	ctx.r27.s64 = ctx.r1.s64 + 80;
	// li r28,16
	ctx.r28.s64 = 16;
	// addi r29,r10,14488
	ctx.r29.s64 = ctx.r10.s64 + 14488;
	// addi r30,r11,10556
	ctx.r30.s64 = ctx.r11.s64 + 10556;
loc_82255654:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2f30
	ctx.lr = 0x82255664;
	sub_822C2F30(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822ebb48
	ctx.lr = 0x82255670;
	sub_822EBB48(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82255684
	if (!ctx.cr6.eq) goto loc_82255684;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82255688
	goto loc_82255688;
loc_82255684:
	// bl 0x825a9460
	ctx.lr = 0x82255688;
	sub_825A9460(ctx, base);
loc_82255688:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822556a4
	if (ctx.cr6.eq) goto loc_822556A4;
	// cmpwi cr6,r3,4
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 4, ctx.xer);
	// beq cr6,0x822556d4
	if (ctx.cr6.eq) goto loc_822556D4;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x822556b0
	goto loc_822556B0;
loc_822556A4:
	// cmpwi cr6,r3,4
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 4, ctx.xer);
	// bne cr6,0x822556d4
	if (!ctx.cr6.eq) goto loc_822556D4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_822556B0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x822556B8;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822ec090
	ctx.lr = 0x822556C8;
	sub_822EC090(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x822556D4;
	sub_822C3828(ctx, base);
loc_822556D4:
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82255654
	if (!ctx.cr0.eq) goto loc_82255654;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// addi r4,r10,12756
	ctx.r4.s64 = ctx.r10.s64 + 12756;
	// lhz r3,78(r9)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + 78);
	// bl 0x822548c8
	ctx.lr = 0x822556FC;
	sub_822548C8(ctx, base);
	// addi r1,r1,1216
	ctx.r1.s64 = ctx.r1.s64 + 1216;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82255704"))) PPC_WEAK_FUNC(sub_82255704);
PPC_FUNC_IMPL(__imp__sub_82255704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82255708"))) PPC_WEAK_FUNC(sub_82255708);
PPC_FUNC_IMPL(__imp__sub_82255708) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82255710;
	__savegprlr_27(ctx, base);
	// stwu r1,-1216(r1)
	ea = -1216 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82255718;
	sub_822B7F48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_8225572C:
	// std r9,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r9.u64);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x8225572c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8225572C;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82255798
	if (!ctx.cr6.gt) goto loc_82255798;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r27,r11,13328
	ctx.r27.s64 = ctx.r11.s64 + 13328;
loc_82255750:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822bc378
	ctx.lr = 0x82255758;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x8225576c
	if (ctx.cr6.lt) goto loc_8225576C;
	// cmpwi cr6,r30,16
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 16, ctx.xer);
	// blt cr6,0x82255780
	if (ctx.cr6.lt) goto loc_82255780;
loc_8225576C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x8225577C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255780;
	sub_822B85A0(ctx, base);
loc_82255780:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// stwx r28,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r28.u32);
	// blt cr6,0x82255750
	if (ctx.cr6.lt) goto loc_82255750;
loc_82255798:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r31,11
	ctx.r31.s64 = 11;
	// addi r28,r1,80
	ctx.r28.s64 = ctx.r1.s64 + 80;
	// li r29,16
	ctx.r29.s64 = 16;
	// addi r27,r10,14488
	ctx.r27.s64 = ctx.r10.s64 + 14488;
	// addi r30,r11,10556
	ctx.r30.s64 = ctx.r11.s64 + 10556;
loc_822557B4:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2f30
	ctx.lr = 0x822557C4;
	sub_822C2F30(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822ebb48
	ctx.lr = 0x822557D0;
	sub_822EBB48(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822557e4
	if (!ctx.cr6.eq) goto loc_822557E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822557e8
	goto loc_822557E8;
loc_822557E4:
	// bl 0x825a9460
	ctx.lr = 0x822557E8;
	sub_825A9460(ctx, base);
loc_822557E8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82255824
	if (ctx.cr6.eq) goto loc_82255824;
	// cmpwi cr6,r3,4
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 4, ctx.xer);
	// beq cr6,0x82255824
	if (ctx.cr6.eq) goto loc_82255824;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x822eba78
	ctx.lr = 0x82255808;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822ec090
	ctx.lr = 0x82255818;
	sub_822EC090(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82255824;
	sub_822C3828(ctx, base);
loc_82255824:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x822557b4
	if (!ctx.cr0.eq) goto loc_822557B4;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// addi r4,r10,12756
	ctx.r4.s64 = ctx.r10.s64 + 12756;
	// lhz r3,78(r9)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + 78);
	// bl 0x822548c8
	ctx.lr = 0x8225584C;
	sub_822548C8(ctx, base);
	// addi r1,r1,1216
	ctx.r1.s64 = ctx.r1.s64 + 1216;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82255854"))) PPC_WEAK_FUNC(sub_82255854);
PPC_FUNC_IMPL(__imp__sub_82255854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82255858"))) PPC_WEAK_FUNC(sub_82255858);
PPC_FUNC_IMPL(__imp__sub_82255858) {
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
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82255874;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82255888
	if (ctx.cr6.lt) goto loc_82255888;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x822558a0
	if (ctx.cr6.lt) goto loc_822558A0;
loc_82255888:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8225589C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822558A0;
	sub_822B85A0(ctx, base);
loc_822558A0:
	// addi r31,r31,11
	ctx.r31.s64 = ctx.r31.s64 + 11;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2f30
	ctx.lr = 0x822558B4;
	sub_822C2F30(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-28280
	ctx.r30.s64 = ctx.r11.s64 + -28280;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822ebb48
	ctx.lr = 0x822558C8;
	sub_822EBB48(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822558dc
	if (!ctx.cr6.eq) goto loc_822558DC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822558e0
	goto loc_822558E0;
loc_822558DC:
	// bl 0x825a9460
	ctx.lr = 0x822558E0;
	sub_825A9460(ctx, base);
loc_822558E0:
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r10,14488
	ctx.r3.s64 = ctx.r10.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x822558F4;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec090
	ctx.lr = 0x82255904;
	sub_822EC090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82255910;
	sub_822C3828(ctx, base);
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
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

__attribute__((alias("__imp__sub_82255928"))) PPC_WEAK_FUNC(sub_82255928);
PPC_FUNC_IMPL(__imp__sub_82255928) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225593C:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,59
	ctx.r3.s64 = ctx.r31.s64 + 59;
	// bl 0x822c3828
	ctx.lr = 0x82255948;
	sub_822C3828(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 10, ctx.xer);
	// blt cr6,0x8225593c
	if (ctx.cr6.lt) goto loc_8225593C;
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

__attribute__((alias("__imp__sub_82255968"))) PPC_WEAK_FUNC(sub_82255968);
PPC_FUNC_IMPL(__imp__sub_82255968) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82255970;
	__savegprlr_28(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82255978;
	sub_822B7F48(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x8225598c
	if (ctx.cr6.eq) goto loc_8225598C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,13696
	ctx.r3.s64 = ctx.r11.s64 + 13696;
	// bl 0x822b85a0
	ctx.lr = 0x8225598C;
	sub_822B85A0(ctx, base);
loc_8225598C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82255994;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82255a10
	if (ctx.cr6.lt) goto loc_82255A10;
	// cmpwi cr6,r3,10
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 10, ctx.xer);
	// bgt cr6,0x82255a10
	if (ctx.cr6.gt) goto loc_82255A10;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82255a24
	if (!ctx.cr6.gt) goto loc_82255A24;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// li r31,59
	ctx.r31.s64 = 59;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r11,-28224
	ctx.r29.s64 = ctx.r11.s64 + -28224;
	// addi r28,r10,14488
	ctx.r28.s64 = ctx.r10.s64 + 14488;
loc_822559C4:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c2f30
	ctx.lr = 0x822559D4;
	sub_822C2F30(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822eba78
	ctx.lr = 0x822559E0;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822ec090
	ctx.lr = 0x822559F0;
	sub_822EC090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x822559FC;
	sub_822C3828(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x822559c4
	if (!ctx.cr0.eq) goto loc_822559C4;
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82255A10:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r11,13632
	ctx.r3.s64 = ctx.r11.s64 + 13632;
	// bl 0x822eba78
	ctx.lr = 0x82255A20;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255A24;
	sub_822B85A0(ctx, base);
loc_82255A24:
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82255A2C"))) PPC_WEAK_FUNC(sub_82255A2C);
PPC_FUNC_IMPL(__imp__sub_82255A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82255A30"))) PPC_WEAK_FUNC(sub_82255A30);
PPC_FUNC_IMPL(__imp__sub_82255A30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82255A38;
	__savegprlr_19(ctx, base);
	// stwu r1,-2240(r1)
	ea = -2240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82255A40;
	sub_822B7F48(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// cmpwi cr6,r19,3
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 3, ctx.xer);
	// bge cr6,0x82255a58
	if (!ctx.cr6.lt) goto loc_82255A58;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,14152
	ctx.r3.s64 = ctx.r11.s64 + 14152;
	// bl 0x822b85a0
	ctx.lr = 0x82255A58;
	sub_822B85A0(ctx, base);
loc_82255A58:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82255A60;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82255a74
	if (ctx.cr6.lt) goto loc_82255A74;
	// cmpwi cr6,r31,10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 10, ctx.xer);
	// blt cr6,0x82255a8c
	if (ctx.cr6.lt) goto loc_82255A8C;
loc_82255A74:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r3,r11,14080
	ctx.r3.s64 = ctx.r11.s64 + 14080;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255A88;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255A8C;
	sub_822B85A0(ctx, base);
loc_82255A8C:
	// addi r20,r31,59
	ctx.r20.s64 = ctx.r31.s64 + 59;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,1104
	ctx.r4.s64 = ctx.r1.s64 + 1104;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822c2f30
	ctx.lr = 0x82255AA0;
	sub_822C2F30(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82255AA8;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// addi r21,r11,-4856
	ctx.r21.s64 = ctx.r11.s64 + -4856;
	// li r24,0
	ctx.r24.s64 = 0;
	// lhz r11,682(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 682);
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82255acc
	if (!ctx.cr6.eq) goto loc_82255ACC;
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82255b14
	goto loc_82255B14;
loc_82255ACC:
	// lhz r11,586(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 586);
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82255ae0
	if (!ctx.cr6.eq) goto loc_82255AE0;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82255b14
	goto loc_82255B14;
loc_82255AE0:
	// lhz r11,516(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 516);
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82255af4
	if (!ctx.cr6.eq) goto loc_82255AF4;
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x82255b14
	goto loc_82255B14;
loc_82255AF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// bl 0x822bc9b8
	ctx.lr = 0x82255B00;
	sub_822BC9B8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,14000
	ctx.r3.s64 = ctx.r11.s64 + 14000;
	// bl 0x822eba78
	ctx.lr = 0x82255B10;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255B14;
	sub_822B85A0(ctx, base);
loc_82255B14:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,14488
	ctx.r3.s64 = ctx.r11.s64 + 14488;
	// bl 0x822eba78
	ctx.lr = 0x82255B24;
	sub_822EBA78(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r10,-28224
	ctx.r4.s64 = ctx.r10.s64 + -28224;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822ec090
	ctx.lr = 0x82255B38;
	sub_822EC090(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcf70
	ctx.lr = 0x82255B40;
	sub_822BCF70(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// addi r27,r11,13976
	ctx.r27.s64 = ctx.r11.s64 + 13976;
	// addi r23,r10,13112
	ctx.r23.s64 = ctx.r10.s64 + 13112;
	// li r3,2
	ctx.r3.s64 = 2;
	// bne cr6,0x82255be0
	if (!ctx.cr6.eq) goto loc_82255BE0;
	// bl 0x822bcb78
	ctx.lr = 0x82255B60;
	sub_822BCB78(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82255B68:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255b68
	if (!ctx.cr6.eq) goto loc_82255B68;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r30,1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 1, ctx.xer);
	// ble cr6,0x82255c6c
	if (!ctx.cr6.gt) goto loc_82255C6C;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82255c6c
	if (!ctx.cr6.gt) goto loc_82255C6C;
loc_82255B98:
	// lbzx r11,r31,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa950
	ctx.lr = 0x82255BA4;
	sub_825AA950(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82255bd0
	if (!ctx.cr6.eq) goto loc_82255BD0;
	// lbzx r11,r31,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,95
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 95, ctx.xer);
	// beq cr6,0x82255bd0
	if (ctx.cr6.eq) goto loc_82255BD0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255BC4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82255BD0;
	sub_822B86D8(ctx, base);
loc_82255BD0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r30
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, ctx.xer);
	// blt cr6,0x82255b98
	if (ctx.cr6.lt) goto loc_82255B98;
	// b 0x82255c6c
	goto loc_82255C6C;
loc_82255BE0:
	// bl 0x822bc9b8
	ctx.lr = 0x82255BE4;
	sub_822BC9B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82255BEC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255bec
	if (!ctx.cr6.eq) goto loc_82255BEC;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// rotlwi r31,r11,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x8224d358
	ctx.lr = 0x82255C1C;
	sub_8224D358(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255c6c
	if (!ctx.cr6.eq) goto loc_82255C6C;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8224d470
	ctx.lr = 0x82255C44;
	sub_8224D470(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// add r3,r30,r11
	ctx.r3.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82255C5C;
	sub_825A8C70(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r28,r1,80
	ctx.r28.s64 = ctx.r1.s64 + 80;
	// stbx r24,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r24.u8);
loc_82255C6C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82255C70:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255c70
	if (!ctx.cr6.eq) goto loc_82255C70;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r26,r10,13936
	ctx.r26.s64 = ctx.r10.s64 + 13936;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r29,1024
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1024, ctx.xer);
	// blt cr6,0x82255cb0
	if (ctx.cr6.lt) goto loc_82255CB0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1023
	ctx.r4.s64 = 1023;
	// bl 0x822eba78
	ctx.lr = 0x82255CAC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255CB0;
	sub_822B85A0(ctx, base);
loc_82255CB0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ec028
	ctx.lr = 0x82255CB8;
	sub_822EC028(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r25,r11,13848
	ctx.r25.s64 = ctx.r11.s64 + 13848;
	// beq cr6,0x82255cdc
	if (ctx.cr6.eq) goto loc_82255CDC;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x82255CD4;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82255cec
	if (ctx.cr6.eq) goto loc_82255CEC;
loc_82255CDC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255CE8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255CEC;
	sub_822B85A0(ctx, base);
loc_82255CEC:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82255d40
	if (!ctx.cr6.gt) goto loc_82255D40;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r30,r11,13788
	ctx.r30.s64 = ctx.r11.s64 + 13788;
loc_82255D00:
	// lbzx r11,r31,r28
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r28.u32);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// cmplwi cr6,r5,1
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 1, ctx.xer);
	// blt cr6,0x82255d18
	if (ctx.cr6.lt) goto loc_82255D18;
	// cmplwi cr6,r5,31
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 31, ctx.xer);
	// ble cr6,0x82255d20
	if (!ctx.cr6.gt) goto loc_82255D20;
loc_82255D18:
	// cmplwi cr6,r5,127
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 127, ctx.xer);
	// blt cr6,0x82255d34
	if (ctx.cr6.lt) goto loc_82255D34;
loc_82255D20:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
	// bl 0x822eba78
	ctx.lr = 0x82255D30;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255D34;
	sub_822B85A0(ctx, base);
loc_82255D34:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x82255d00
	if (ctx.cr6.lt) goto loc_82255D00;
loc_82255D40:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r11,-28244
	ctx.r4.s64 = ctx.r11.s64 + -28244;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822ec090
	ctx.lr = 0x82255D54;
	sub_822EC090(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcf70
	ctx.lr = 0x82255D5C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r19,3
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 3, ctx.xer);
	// ble cr6,0x82255f04
	if (!ctx.cr6.gt) goto loc_82255F04;
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// li r3,3
	ctx.r3.s64 = 3;
	// bne cr6,0x82255df4
	if (!ctx.cr6.eq) goto loc_82255DF4;
	// bl 0x822bcb78
	ctx.lr = 0x82255D74;
	sub_822BCB78(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82255D7C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255d7c
	if (!ctx.cr6.eq) goto loc_82255D7C;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// ble cr6,0x82255e80
	if (!ctx.cr6.gt) goto loc_82255E80;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82255e80
	if (!ctx.cr6.gt) goto loc_82255E80;
loc_82255DAC:
	// lbzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa950
	ctx.lr = 0x82255DB8;
	sub_825AA950(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82255de4
	if (!ctx.cr6.eq) goto loc_82255DE4;
	// lbzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,95
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 95, ctx.xer);
	// beq cr6,0x82255de4
	if (ctx.cr6.eq) goto loc_82255DE4;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255DD8;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82255DE4;
	sub_822B86D8(ctx, base);
loc_82255DE4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x82255dac
	if (ctx.cr6.lt) goto loc_82255DAC;
	// b 0x82255e80
	goto loc_82255E80;
loc_82255DF4:
	// bl 0x822bc9b8
	ctx.lr = 0x82255DF8;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82255E00:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255e00
	if (!ctx.cr6.eq) goto loc_82255E00;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8224d358
	ctx.lr = 0x82255E30;
	sub_8224D358(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255e80
	if (!ctx.cr6.eq) goto loc_82255E80;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8224d470
	ctx.lr = 0x82255E58;
	sub_8224D470(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82255E70;
	sub_825A8C70(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// stbx r24,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r24.u8);
loc_82255E80:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82255E84:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255e84
	if (!ctx.cr6.eq) goto loc_82255E84;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r10,1024
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1024, ctx.xer);
	// blt cr6,0x82255ebc
	if (ctx.cr6.lt) goto loc_82255EBC;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1023
	ctx.r4.s64 = 1023;
	// bl 0x822eba78
	ctx.lr = 0x82255EB8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255EBC;
	sub_822B85A0(ctx, base);
loc_82255EBC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ec028
	ctx.lr = 0x82255EC4;
	sub_822EC028(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82255ee0
	if (ctx.cr6.eq) goto loc_82255EE0;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x82255ED8;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82255ef0
	if (ctx.cr6.eq) goto loc_82255EF0;
loc_82255EE0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255EEC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82255EF0;
	sub_822B85A0(ctx, base);
loc_82255EF0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-28232
	ctx.r4.s64 = ctx.r11.s64 + -28232;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822ec090
	ctx.lr = 0x82255F04;
	sub_822EC090(ctx, base);
loc_82255F04:
	// cmpwi cr6,r19,4
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 4, ctx.xer);
	// ble cr6,0x822560f4
	if (!ctx.cr6.gt) goto loc_822560F4;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bcf70
	ctx.lr = 0x82255F14;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,3
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// li r3,4
	ctx.r3.s64 = 4;
	// bne cr6,0x82255fa4
	if (!ctx.cr6.eq) goto loc_82255FA4;
	// bl 0x822bcb78
	ctx.lr = 0x82255F24;
	sub_822BCB78(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82255F2C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255f2c
	if (!ctx.cr6.eq) goto loc_82255F2C;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// ble cr6,0x82256070
	if (!ctx.cr6.gt) goto loc_82256070;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82256070
	if (!ctx.cr6.gt) goto loc_82256070;
loc_82255F5C:
	// lbzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x825aa950
	ctx.lr = 0x82255F68;
	sub_825AA950(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82255f94
	if (!ctx.cr6.eq) goto loc_82255F94;
	// lbzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,95
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 95, ctx.xer);
	// beq cr6,0x82255f94
	if (ctx.cr6.eq) goto loc_82255F94;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82255F88;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82255F94;
	sub_822B86D8(ctx, base);
loc_82255F94:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x82255f5c
	if (ctx.cr6.lt) goto loc_82255F5C;
	// b 0x82256070
	goto loc_82256070;
loc_82255FA4:
	// bl 0x822bc9b8
	ctx.lr = 0x82255FA8;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82255FB0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82255fb0
	if (!ctx.cr6.eq) goto loc_82255FB0;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x8224d358
	ctx.lr = 0x82255FE0;
	sub_8224D358(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82256070
	if (!ctx.cr6.eq) goto loc_82256070;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,17648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17648);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82256008
	if (!ctx.cr6.eq) goto loc_82256008;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// b 0x8225604c
	goto loc_8225604C;
loc_82256008:
	// addi r11,r30,14
	ctx.r11.s64 = ctx.r30.s64 + 14;
	// cmplwi cr6,r11,1024
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1024, ctx.xer);
	// blt cr6,0x82256034
	if (ctx.cr6.lt) goto loc_82256034;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r11,7420
	ctx.r3.s64 = ctx.r11.s64 + 7420;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// bl 0x822eba78
	ctx.lr = 0x82256028;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82256034;
	sub_822B86D8(ctx, base);
loc_82256034:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,7404
	ctx.r4.s64 = ctx.r11.s64 + 7404;
	// li r5,13
	ctx.r5.s64 = 13;
	// bl 0x825a8c70
	ctx.lr = 0x82256048;
	sub_825A8C70(ctx, base);
	// li r29,13
	ctx.r29.s64 = 13;
loc_8225604C:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82256060;
	sub_825A8C70(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// stbx r24,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r24.u8);
loc_82256070:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82256074:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82256074
	if (!ctx.cr6.eq) goto loc_82256074;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpwi cr6,r10,1024
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1024, ctx.xer);
	// blt cr6,0x822560ac
	if (ctx.cr6.lt) goto loc_822560AC;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1023
	ctx.r4.s64 = 1023;
	// bl 0x822eba78
	ctx.lr = 0x822560A8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822560AC;
	sub_822B85A0(ctx, base);
loc_822560AC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822ec028
	ctx.lr = 0x822560B4;
	sub_822EC028(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822560d0
	if (ctx.cr6.eq) goto loc_822560D0;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825aa9a0
	ctx.lr = 0x822560C8;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822560e0
	if (ctx.cr6.eq) goto loc_822560E0;
loc_822560D0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x822560DC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822560E0;
	sub_822B85A0(ctx, base);
loc_822560E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-28240
	ctx.r4.s64 = ctx.r11.s64 + -28240;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822ec090
	ctx.lr = 0x822560F4;
	sub_822EC090(ctx, base);
loc_822560F4:
	// addi r4,r1,1104
	ctx.r4.s64 = ctx.r1.s64 + 1104;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x822c3828
	ctx.lr = 0x82256100;
	sub_822C3828(ctx, base);
	// cmpwi cr6,r19,5
	ctx.cr6.compare<int32_t>(ctx.r19.s32, 5, ctx.xer);
	// ble cr6,0x82256118
	if (!ctx.cr6.gt) goto loc_82256118;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc378
	ctx.lr = 0x82256110;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225614c
	if (!ctx.cr6.eq) goto loc_8225614C;
loc_82256118:
	// lhz r11,682(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 682);
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8225613c
	if (ctx.cr6.eq) goto loc_8225613C;
	// lhz r11,586(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 586);
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8225613c
	if (ctx.cr6.eq) goto loc_8225613C;
	// lhz r11,516(r21)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r21.u32 + 516);
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8225614c
	if (!ctx.cr6.eq) goto loc_8225614C;
loc_8225613C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r11,13588
	ctx.r4.s64 = ctx.r11.s64 + 13588;
	// bl 0x822c1f50
	ctx.lr = 0x8225614C;
	sub_822C1F50(ctx, base);
loc_8225614C:
	// addi r1,r1,2240
	ctx.r1.s64 = ctx.r1.s64 + 2240;
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82256154"))) PPC_WEAK_FUNC(sub_82256154);
PPC_FUNC_IMPL(__imp__sub_82256154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256158"))) PPC_WEAK_FUNC(sub_82256158);
PPC_FUNC_IMPL(__imp__sub_82256158) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,640
	ctx.r30.s64 = 41943040;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,2047
	ctx.r31.s64 = 2047;
	// ori r30,r30,59441
	ctx.r30.u64 = ctx.r30.u64 | 59441;
	// bl 0x822bcba0
	ctx.lr = 0x82256184;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82256190;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82256198;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822561a8
	if (!ctx.cr6.eq) goto loc_822561A8;
	// lis r30,128
	ctx.r30.s64 = 8388608;
	// ori r30,r30,10289
	ctx.r30.u64 = ctx.r30.u64 | 10289;
loc_822561A8:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcf70
	ctx.lr = 0x822561B0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822561d4
	if (!ctx.cr6.eq) goto loc_822561D4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bd050
	ctx.lr = 0x822561C0;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x822561d4
	if (!ctx.cr6.eq) goto loc_822561D4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82275970
	ctx.lr = 0x822561D0;
	sub_82275970(ctx, base);
	// lhz r31,140(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
loc_822561D4:
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82240370
	ctx.lr = 0x822561F0;
	sub_82240370(ctx, base);
	// bl 0x822b8460
	ctx.lr = 0x822561F4;
	sub_822B8460(ctx, base);
	// lfs f1,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x822561FC;
	sub_822B7FD8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-4856
	ctx.r31.s64 = ctx.r11.s64 + -4856;
	// lhz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 116);
	// bl 0x822b8540
	ctx.lr = 0x8225620C;
	sub_822B8540(ctx, base);
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f0,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f4,f8,f0,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f3,f6,f0,f12
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f3,132(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f2,f5,f0,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f2,136(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82256254;
	sub_822B83D8(ctx, base);
	// lhz r3,194(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 194);
	// bl 0x822b8540
	ctx.lr = 0x8225625C;
	sub_822B8540(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82293140
	ctx.lr = 0x82256264;
	sub_82293140(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,2047
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 2047, ctx.xer);
	// beq cr6,0x82256290
	if (ctx.cr6.eq) goto loc_82256290;
	// cmplwi cr6,r11,2046
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 2046, ctx.xer);
	// beq cr6,0x82256290
	if (ctx.cr6.eq) goto loc_82256290;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// mulli r10,r11,664
	ctx.r10.s64 = ctx.r11.s64 * 664;
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x822758e0
	ctx.lr = 0x8225628C;
	sub_822758E0(ctx, base);
	// b 0x82256294
	goto loc_82256294;
loc_82256290:
	// bl 0x822b80d8
	ctx.lr = 0x82256294;
	sub_822B80D8(ctx, base);
loc_82256294:
	// lhz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 104);
	// bl 0x822b8540
	ctx.lr = 0x8225629C;
	sub_822B8540(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x822562d8
	if (!ctx.cr6.lt) goto loc_822562D8;
	// addi r3,r1,148
	ctx.r3.s64 = ctx.r1.s64 + 148;
	// bl 0x822b83d8
	ctx.lr = 0x822562B8;
	sub_822B83D8(ctx, base);
	// lhz r3,186(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 186);
	// bl 0x822b8540
	ctx.lr = 0x822562C0;
	sub_822B8540(ctx, base);
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// srawi r10,r11,20
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 20;
	// clrlwi r3,r10,27
	ctx.r3.u64 = ctx.r10.u32 & 0x1F;
	// bl 0x822ecbd0
	ctx.lr = 0x822562D0;
	sub_822ECBD0(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x822562D4;
	sub_822B8230(ctx, base);
	// b 0x82256328
	goto loc_82256328;
loc_822562D8:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f8,116(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f6,120(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82256310;
	sub_822DB948(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b83d8
	ctx.lr = 0x82256318;
	sub_822B83D8(ctx, base);
	// lhz r3,186(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 186);
	// bl 0x822b8540
	ctx.lr = 0x82256320;
	sub_822B8540(ctx, base);
	// lhz r3,184(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 184);
	// bl 0x822b8350
	ctx.lr = 0x82256328;
	sub_822B8350(ctx, base);
loc_82256328:
	// lhz r3,248(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 248);
	// bl 0x822b8540
	ctx.lr = 0x82256330;
	sub_822B8540(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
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

__attribute__((alias("__imp__sub_82256348"))) PPC_WEAK_FUNC(sub_82256348);
PPC_FUNC_IMPL(__imp__sub_82256348) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,640
	ctx.r30.s64 = 41943040;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,2047
	ctx.r31.s64 = 2047;
	// ori r30,r30,59441
	ctx.r30.u64 = ctx.r30.u64 | 59441;
	// bl 0x822bcba0
	ctx.lr = 0x82256374;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82256380;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82256388;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82256398
	if (!ctx.cr6.eq) goto loc_82256398;
	// lis r30,128
	ctx.r30.s64 = 8388608;
	// ori r30,r30,10289
	ctx.r30.u64 = ctx.r30.u64 | 10289;
loc_82256398:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcf70
	ctx.lr = 0x822563A0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822563c4
	if (!ctx.cr6.eq) goto loc_822563C4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bd050
	ctx.lr = 0x822563B0;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x822563c4
	if (!ctx.cr6.eq) goto loc_822563C4;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82275970
	ctx.lr = 0x822563C0;
	sub_82275970(ctx, base);
	// lhz r31,140(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
loc_822563C4:
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82240458
	ctx.lr = 0x822563E0;
	sub_82240458(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822563E4;
	sub_822B7F58(ctx, base);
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

__attribute__((alias("__imp__sub_822563FC"))) PPC_WEAK_FUNC(sub_822563FC);
PPC_FUNC_IMPL(__imp__sub_822563FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256400"))) PPC_WEAK_FUNC(sub_82256400);
PPC_FUNC_IMPL(__imp__sub_82256400) {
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
	// lis r30,640
	ctx.r30.s64 = 41943040;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,2047
	ctx.r31.s64 = 2047;
	// ori r30,r30,55299
	ctx.r30.u64 = ctx.r30.u64 | 55299;
	// bl 0x822bcba0
	ctx.lr = 0x8225642C;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82256438;
	sub_822BCBA0(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82256440;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82256450
	if (!ctx.cr6.eq) goto loc_82256450;
	// lis r30,128
	ctx.r30.s64 = 8388608;
	// ori r30,r30,6147
	ctx.r30.u64 = ctx.r30.u64 | 6147;
loc_82256450:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bcf70
	ctx.lr = 0x82256458;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8225647c
	if (!ctx.cr6.eq) goto loc_8225647C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bd050
	ctx.lr = 0x82256468;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bne cr6,0x8225647c
	if (!ctx.cr6.eq) goto loc_8225647C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82275970
	ctx.lr = 0x82256478;
	sub_82275970(ctx, base);
	// lhz r31,140(r3)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r3.u32 + 140);
loc_8225647C:
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822404b8
	ctx.lr = 0x82256494;
	sub_822404B8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822564c4
	if (!ctx.cr6.eq) goto loc_822564C4;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822c1d00
	ctx.lr = 0x822564AC;
	sub_822C1D00(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,3528(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3528);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x822564c4
	if (!ctx.cr6.lt) goto loc_822564C4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_822564C4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x822564D4;
	sub_822B7F58(ctx, base);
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

__attribute__((alias("__imp__sub_822564EC"))) PPC_WEAK_FUNC(sub_822564EC);
PPC_FUNC_IMPL(__imp__sub_822564EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822564F0"))) PPC_WEAK_FUNC(sub_822564F0);
PPC_FUNC_IMPL(__imp__sub_822564F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82256508;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82256514;
	sub_822BCBA0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r9,130
	ctx.r9.s64 = 8519680;
	// addi r5,r11,2404
	ctx.r5.s64 = ctx.r11.s64 + 2404;
	// ori r9,r9,17
	ctx.r9.u64 = ctx.r9.u64 | 17;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r8,2047
	ctx.r8.s64 = 2047;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822402c8
	ctx.lr = 0x8225653C;
	sub_822402C8(ctx, base);
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f0,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f4,f8,f0,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f3,f6,f0,f12
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f2,f5,f0,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82256584;
	sub_822B83D8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82256594"))) PPC_WEAK_FUNC(sub_82256594);
PPC_FUNC_IMPL(__imp__sub_82256594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256598"))) PPC_WEAK_FUNC(sub_82256598);
PPC_FUNC_IMPL(__imp__sub_82256598) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x822565B0;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x822565BC;
	sub_822BCBA0(ctx, base);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// lis r9,130
	ctx.r9.s64 = 8519680;
	// addi r6,r11,25888
	ctx.r6.s64 = ctx.r11.s64 + 25888;
	// addi r5,r10,25876
	ctx.r5.s64 = ctx.r10.s64 + 25876;
	// ori r9,r9,17
	ctx.r9.u64 = ctx.r9.u64 | 17;
	// li r8,2047
	ctx.r8.s64 = 2047;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822402c8
	ctx.lr = 0x822565E8;
	sub_822402C8(ctx, base);
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f0,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f4,f8,f0,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmadds f3,f6,f0,f12
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f2,f5,f0,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82256630;
	sub_822B83D8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82256640"))) PPC_WEAK_FUNC(sub_82256640);
PPC_FUNC_IMPL(__imp__sub_82256640) {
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
	// bl 0x822bc378
	ctx.lr = 0x82256654;
	sub_822BC378(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgt cr6,0x8225668c
	if (ctx.cr6.gt) goto loc_8225668C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,14316
	ctx.r4.s64 = ctx.r11.s64 + 14316;
	// bl 0x8229a258
	ctx.lr = 0x82256670;
	sub_8229A258(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,14272
	ctx.r3.s64 = ctx.r10.s64 + 14272;
	// bl 0x822b85a0
	ctx.lr = 0x8225667C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8225668C:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227b818
	ctx.lr = 0x82256698;
	sub_8227B818(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8225669C;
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

__attribute__((alias("__imp__sub_822566AC"))) PPC_WEAK_FUNC(sub_822566AC);
PPC_FUNC_IMPL(__imp__sub_822566AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822566B0"))) PPC_WEAK_FUNC(sub_822566B0);
PPC_FUNC_IMPL(__imp__sub_822566B0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x822566C4;
	sub_822BC6D8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// lfs f1,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8227b7c8
	ctx.lr = 0x822566D4;
	sub_8227B7C8(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x822566D8;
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

__attribute__((alias("__imp__sub_822566E8"))) PPC_WEAK_FUNC(sub_822566E8);
PPC_FUNC_IMPL(__imp__sub_822566E8) {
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
	// bl 0x822bc378
	ctx.lr = 0x82256704;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82256710;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpw cr6,r30,r31
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, ctx.xer);
	// bgt cr6,0x82256740
	if (ctx.cr6.gt) goto loc_82256740;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r11,14388
	ctx.r4.s64 = ctx.r11.s64 + 14388;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a258
	ctx.lr = 0x82256734;
	sub_8229A258(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,14340
	ctx.r3.s64 = ctx.r10.s64 + 14340;
	// bl 0x822b85a0
	ctx.lr = 0x82256740;
	sub_822B85A0(ctx, base);
loc_82256740:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b818
	ctx.lr = 0x8225674C;
	sub_8227B818(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82256750;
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

__attribute__((alias("__imp__sub_82256768"))) PPC_WEAK_FUNC(sub_82256768);
PPC_FUNC_IMPL(__imp__sub_82256768) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82256784;
	sub_822BC6D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82256790;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// fcmpu cr6,f30,f31
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// bgt cr6,0x822567d0
	if (ctx.cr6.gt) goto loc_822567D0;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,14472
	ctx.r4.s64 = ctx.r11.s64 + 14472;
	// bl 0x8229a258
	ctx.lr = 0x822567C4;
	sub_8229A258(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,14420
	ctx.r3.s64 = ctx.r10.s64 + 14420;
	// bl 0x822b85a0
	ctx.lr = 0x822567D0;
	sub_822B85A0(ctx, base);
loc_822567D0:
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8227b7c8
	ctx.lr = 0x822567DC;
	sub_8227B7C8(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x822567E0;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822567F8"))) PPC_WEAK_FUNC(sub_822567F8);
PPC_FUNC_IMPL(__imp__sub_822567F8) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225680C;
	sub_822BC6D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8225681C;
	sub_825A91A0(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x82256824;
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

__attribute__((alias("__imp__sub_82256834"))) PPC_WEAK_FUNC(sub_82256834);
PPC_FUNC_IMPL(__imp__sub_82256834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256838"))) PPC_WEAK_FUNC(sub_82256838);
PPC_FUNC_IMPL(__imp__sub_82256838) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225684C;
	sub_822BC6D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x825a9280
	ctx.lr = 0x8225685C;
	sub_825A9280(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x82256864;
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

__attribute__((alias("__imp__sub_82256874"))) PPC_WEAK_FUNC(sub_82256874);
PPC_FUNC_IMPL(__imp__sub_82256874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256878"))) PPC_WEAK_FUNC(sub_82256878);
PPC_FUNC_IMPL(__imp__sub_82256878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82256894;
	sub_822BC6D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,6436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f1,f0
	ctx.f31.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a91a0
	ctx.lr = 0x822568A8;
	sub_825A91A0(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a9280
	ctx.lr = 0x822568B4;
	sub_825A9280(ctx, base);
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bne cr6,0x822568d4
	if (!ctx.cr6.eq) goto loc_822568D4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,14508
	ctx.r3.s64 = ctx.r11.s64 + 14508;
	// bl 0x822b85a0
	ctx.lr = 0x822568D4;
	sub_822B85A0(ctx, base);
loc_822568D4:
	// fdivs f1,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f30.f64 / ctx.f31.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822568DC;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822568F4"))) PPC_WEAK_FUNC(sub_822568F4);
PPC_FUNC_IMPL(__imp__sub_822568F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822568F8"))) PPC_WEAK_FUNC(sub_822568F8);
PPC_FUNC_IMPL(__imp__sub_822568F8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82256910;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9168(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x82256934
	if (ctx.cr6.lt) goto loc_82256934;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82256950
	if (!ctx.cr6.gt) goto loc_82256950;
loc_82256934:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,14520
	ctx.r3.s64 = ctx.r11.s64 + 14520;
	// bl 0x822eba78
	ctx.lr = 0x8225694C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82256950;
	sub_822B85A0(ctx, base);
loc_82256950:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a9c40
	ctx.lr = 0x82256958;
	sub_825A9C40(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,404(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x8225696C;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82256980"))) PPC_WEAK_FUNC(sub_82256980);
PPC_FUNC_IMPL(__imp__sub_82256980) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82256998;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9168(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x822569bc
	if (ctx.cr6.lt) goto loc_822569BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x822569d8
	if (!ctx.cr6.gt) goto loc_822569D8;
loc_822569BC:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,14520
	ctx.r3.s64 = ctx.r11.s64 + 14520;
	// bl 0x822eba78
	ctx.lr = 0x822569D4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822569D8;
	sub_822B85A0(ctx, base);
loc_822569D8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a9d08
	ctx.lr = 0x822569E0;
	sub_825A9D08(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,404(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822569F4;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82256A08"))) PPC_WEAK_FUNC(sub_82256A08);
PPC_FUNC_IMPL(__imp__sub_82256A08) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82256A1C;
	sub_822BC6D8(ctx, base);
	// bl 0x825a9930
	ctx.lr = 0x82256A20;
	sub_825A9930(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,404(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x82256A34;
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

__attribute__((alias("__imp__sub_82256A44"))) PPC_WEAK_FUNC(sub_82256A44);
PPC_FUNC_IMPL(__imp__sub_82256A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256A48"))) PPC_WEAK_FUNC(sub_82256A48);
PPC_FUNC_IMPL(__imp__sub_82256A48) {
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
	// bl 0x822bcf70
	ctx.lr = 0x82256A5C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x82256ae8
	if (ctx.cr6.eq) goto loc_82256AE8;
	// cmpwi cr6,r3,5
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 5, ctx.xer);
	// beq cr6,0x82256ac0
	if (ctx.cr6.eq) goto loc_82256AC0;
	// cmpwi cr6,r3,6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x82256aa8
	if (ctx.cr6.eq) goto loc_82256AA8;
	// bl 0x822bcfd8
	ctx.lr = 0x82256A7C;
	sub_822BCFD8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,14536
	ctx.r3.s64 = ctx.r11.s64 + 14536;
	// bl 0x822eba78
	ctx.lr = 0x82256A8C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82256A98;
	sub_822B86D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82256AA8:
	// bl 0x822bc378
	ctx.lr = 0x82256AAC;
	sub_822BC378(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82256AB0;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82256AC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82256AC8;
	sub_822BC6D8(ctx, base);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822b7f58
	ctx.lr = 0x82256AD8;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82256AE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82256AF0;
	sub_822BC9B8(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x82256AF4;
	sub_825A9460(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82256AF8;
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

__attribute__((alias("__imp__sub_82256B08"))) PPC_WEAK_FUNC(sub_82256B08);
PPC_FUNC_IMPL(__imp__sub_82256B08) {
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
	// bl 0x822bc6d8
	ctx.lr = 0x82256B1C;
	sub_822BC6D8(ctx, base);
	// fabs f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// bl 0x822b7fd8
	ctx.lr = 0x82256B24;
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

__attribute__((alias("__imp__sub_82256B34"))) PPC_WEAK_FUNC(sub_82256B34);
PPC_FUNC_IMPL(__imp__sub_82256B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256B38"))) PPC_WEAK_FUNC(sub_82256B38);
PPC_FUNC_IMPL(__imp__sub_82256B38) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82256B50;
	sub_822BC6D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82256B5C;
	sub_822BC6D8(ctx, base);
	// fsubs f0,f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f1.f64));
	// fsel f1,f0,f1,f31
	ctx.f1.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82256B68;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82256B7C"))) PPC_WEAK_FUNC(sub_82256B7C);
PPC_FUNC_IMPL(__imp__sub_82256B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82256B80"))) PPC_WEAK_FUNC(sub_82256B80);
PPC_FUNC_IMPL(__imp__sub_82256B80) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82256B98;
	sub_822BC6D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82256BA4;
	sub_822BC6D8(ctx, base);
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// fsel f1,f0,f1,f31
	ctx.f1.f64 = ctx.f0.f64 >= 0.0 ? ctx.f1.f64 : ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82256BB0;
	sub_822B7FD8(ctx, base);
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

